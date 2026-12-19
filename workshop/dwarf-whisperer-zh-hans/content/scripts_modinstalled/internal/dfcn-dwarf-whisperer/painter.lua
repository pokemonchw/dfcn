--@module = true
local gui = require('gui')
local screen = dfhack.screen
local paint_string = screen.paintString
local marker_pen = dfhack.pen.parse{fg=COLOR_WHITE}
local fitted_left, fitted_center, fitted_two_rows = 3, 4, 5
local painter_path = '/scripts_modinstalled/internal/dfcn-dwarf-whisperer/painter.lua'

local function submit(display_list)
    -- DFCN copies the display list at this zero-glyph paint boundary.
    paint_string(marker_pen, 0, 0, '', false)
end

function lookup(source, operation, name)
    local request = {operation or 'translate', source, name}
    paint_string(marker_pen, 0, 0, '', false, request)
    return request.result
end

local function unicode_available()
    if not dfhack.internal.dfcn_unicode_widgets then return false end
    local request = {'match', 'Dwarf Whisperer', '矮人低语者'}
    paint_string(marker_pen, 0, 0, '', false, request)
    return request.result == '1'
end

local function fitted_fields_available()
    local binding = dfhack.internal.dfcn_whisperer_bind
    local request = {'fields', type(binding) == 'table' and binding.unit_name or nil}
    paint_string(marker_pen, 0, 0, '', false, request)
    return request.result == '1'
end

-- Views and the original script's shared fit function can retain their old
-- wrappers. Recover the callback that existed before Whisperer translated it.
function unwrap(callback, suffix, upvalue)
    while type(callback) == 'function' do
        local source = debug.getinfo(callback, 'S').source:gsub('\\', '/')
        if source:sub(-#suffix) ~= suffix then break end
        local found
        for i = 1, math.huge do
            local name, value = debug.getupvalue(callback, i)
            if not name then break end
            if name == upvalue then
                callback, found = value, true
                break
            end
        end
        if not found then break end
    end
    return callback
end

local function draw_unicode_field(y, field)
    local dc = gui.Painter.new_wh(field.left, y, field.right - field.left, 1)
    dc:string((' '):rep(dc.width), field.pen)
    local x = field.x
    for _, codepoint in utf8.codes(field.target) do
        local width = codepoint >= 0x2e80 and 2 or 1
        if x + width > field.right then break end
        if x >= field.left then
            dc:seek(x - field.left, 0):string(utf8.char(codepoint), field.pen)
        end
        x = x + width
    end
end

local function bounds(dc, rect)
    local x = math.max(0, dc.clip_x1, dc.x1 + rect.x1)
    local y = math.max(0, dc.clip_y1, dc.y1 + rect.y1)
    local right = math.min(dc.clip_x2, dc.x1 + rect.x2) + 1
    local bottom = math.min(dc.clip_y2, dc.y1 + rect.y2) + 1
    if x < right and y < bottom then return x, y, right, bottom end
end

local function color(pen)
    if type(pen) == 'number' then return pen end
    if not pen or not pen.fg then return COLOR_WHITE end
    return pen.bold and pen.fg < 8 and pen.fg + 8 or pen.fg
end

function recorder(project)
    local context
    local installed = setmetatable({}, {__mode='k'})
    local fit_observed = setmetatable({}, {__mode='k'})

    -- The original fit still supplies every byte used by layout and sorting.
    -- Remember its input only until the next draw so a clipped caption can
    -- be translated with its full spelling.
    local function observe_draw(draw)
        if fit_observed[draw] then return end
        fit_observed[draw] = true
        for i = 1, math.huge do
            local name, fit = debug.getupvalue(draw, i)
            if not name then break end
            if (name == 'fit' or name == 'fit_dots') and not fit_observed[fit] then
                fit = unwrap(fit, painter_path, 'fit')
                local function observed(text, width)
                    local source = fit(text, width)
                    if context then context.fit = {tostring(text), source} end
                    return source
                end
                fit_observed[observed] = true
                debug.setupvalue(draw, i, observed)
            elseif name == 'draw_cells' and project.artwork and not fit_observed[fit] then
                -- The atlas painter is shared by all of Whisperer's views. Use
                -- its actual tile and viewport, including partially scrolled rows.
                local draw_cells = unwrap(fit, painter_path, 'draw_cells')
                local function observed(dc, x, y, file, ...)
                    local drawn = draw_cells(dc, x, y, file, ...)
                    if drawn and context and context.caption and project.artwork then
                        local decorate = project.artwork[file]
                        if decorate then
                            decorate(draw_cells, context.caption, dc, x, y, file, ...)
                        elseif file == 'whisperer_jobs_huge18.png' or file == 'whisperer_jobs_huge20.png'
                                or file == 'whisperer_skill_ui_nb.png' then
                            -- These tiles are painted directly over earlier text
                            -- (hovered portrait and the current sort arrow).
                            local _, _, _, w, h = ...
                            local left = math.max(dc.x1 + x, dc.clip_x1)
                            local right = math.min(dc.x1 + x + w, dc.clip_x2 + 1)
                            if left < right then
                                for row = math.max(dc.y1 + y, dc.clip_y1), math.min(dc.y1 + y + h - 1, dc.clip_y2) do
                                    context.cover(row, left, right)
                                end
                            end
                        end
                    end
                    return drawn
                end
                fit_observed[observed] = true
                debug.setupvalue(draw, i, observed)
            end
        end
    end

    local function install(view, kinds, input)
        if view.view_id == 'name' and view.text_area then input = view.text_area end
        local editing = input == view or input == true
        if not installed[view] then
            installed[view] = true
            local class = getmetatable(view)
            local instance_draw = unwrap(rawget(view, 'onRenderBody'), painter_path, 'instance_draw')
            local kind = editing and 'profile-name' or kinds[class]
                or (view.view_id == 'preview' and 'profile-preview')
            view.onRenderBody = function(self, dc)
                if not context then return (instance_draw or class.onRenderBody)(self, dc) end
                local draw = instance_draw or class.onRenderBody
                local previous_kind, previous_view = context.kind, context.view
                context.kind, context.view, context.fit = kind or previous_kind, self, nil
                context.activity_x = nil
                observe_draw(draw)
                if kind == 'summary' and self.render_profile then observe_draw(self.render_profile) end
                local replacement = context.caption and project.body(kind, self)
                local result = (replacement or draw)(self, dc, context.caption)
                context.kind, context.view, context.fit = previous_kind, previous_view, nil
                context.activity_x = nil
                return result
            end
        end
        for _, child in ipairs(view.subviews or {}) do install(child, kinds, editing or input) end
    end

    return function(original, view, dc, kinds, popup_id)
        local fitted = fitted_fields_available()
        local display_fields = fitted or lookup('Dwarf Whisperer')
        if not display_fields and not unicode_available() then return original(view, dc) end
        if not display_fields then popup_id = nil end
        install(view, kinds)
        local x1, y1, x2, y2 = bounds(dc, view.frame_rect)
        if not x1 then return original(view, dc) end

        local fields = {}
        local names, people = project.names(view)
        local wrapped = project.wrapped(view, names, people)
        local function cover(y, left, right)
            local row = fields[y]
            if not row then return end
            local count = #row
            for i = 1, count do
                local f = row[i]
                if f.left < right and left < f.right then
                    if f.left < left and right < f.right then
                        row[#row + 1] = {x=f.x, left=right, right=f.right,
                            pen=f.pen, source=f.source, target=f.target, mode=f.mode}
                    end
                    if f.left < left then f.right = left
                    else f.left = right end
                end
            end
        end

        local function add_field(x, y, left, right, source, target, pen, mode)
            if left >= right then return end
            local row = fields[y]
            if not row then row = {}; fields[y] = row end
            row[#row+1] = {x=x, left=left, right=right, pen=pen, target=target,
                           source=source:sub(1, right - x), mode=mode}
        end

        local function caption(p, x, y, width, source, pen, two_rows)
            x, y = p.x1 + x, p.y1 + y
            if y < math.max(y1, p.clip_y1) or y + (two_rows and 1 or 0) >= math.min(y2, p.clip_y2 + 1) then
                return
            end
            local left, right = math.max(x1, p.clip_x1, x), math.min(x2, p.clip_x2 + 1, x + width)
            local target = project.text(source, context.kind, {})
            if target then
                cover(y, left, right)
                add_field(x, y, left, right, (' '):rep(width), target, pen,
                    two_rows and fitted_two_rows or fitted_center)
            end
        end

        local function record(x, y, left, right, source, pen, p)
            local fit = context.fit
            context.fit = nil
            if y < y1 or y >= y2 or #source == 0 or #source > 2000 then return end
            left, right = math.max(x1, left, x), math.min(x2, right, x + #source)
            -- The padded need strings share their last columns with the
            -- urgency legend that the profile draws first.
            if p and context.kind == 'summary' and context.view.render_profile
                    and x - p.x1 == 20 and (y - p.y1 == 6 or y - p.y1 == 7) then
                right = math.min(right, p.x1 + 43)
            end
            if left >= right then return end
            cover(y, left, right)
            local full = source
            local column, offset
            if p and context.kind == 'misc' then
                column, offset = project.misc_column(context.view, p.x - p.x1)
            end
            if fit and fit[2] ~= '' then
                local sl = source:gsub('\179$', '')
                local at = (offset or 0) + 1
                if sl == fit[2]:sub(at, at + #sl - 1) then
                    full, x = fit[1], x - at + 1
                    source = fit[2]
                    right = math.min(right, x + #source)
                end
            end
            local kind = context.kind
            -- The military summary draws the label and the fitted squad name
            -- separately. Do not send the name through ordinary UI lookup.
            if p and kind == 'summary' then
                local squad_value = context.squad_x == x and context.squad_y == y
                context.squad_x = full == 'Squad: ' and x + #source or nil
                context.squad_y = y
                if squad_value then
                    add_field(x, y, left, right, source, project.summary_squad(context.view, full), pen, fitted_left)
                    return
                end
            end
            if p and kind == 'squads' and x == p.x1 and y - p.y1 >= 5 and
                    not context.view.err and #(context.view.data or {}) > 0 then
                -- This column belongs to the squad itself. Never feed an
                -- alias, even one identical to a UI label, to the text catalog.
                local target = project.squad_title(context.view, y - p.y1, full)
                add_field(x, y, left, right, source, target, pen, fitted_left)
                return
            end
            local lead, text = full:match('^(%s*)(.-)%s*$')
            if text == '' then return end
            if kind == 'profile-name' then return end
            local activity = p and project.activity_field(
                context.kind, context.view, p.x - p.x1, y - p.y1, column)
                or context.activity_x == x and context.activity_y == y
            context.activity_x = ((kind == 'sheet' and text == 'Now:') or
                (kind == 'summary' and text == 'Doing:')) and x + #source or nil
            context.activity_y = y
            local target = wrapped and wrapped[text]
            if not target and p and kind == 'health' and y - p.y1 == 8 then
                target = project.care_header(context.view, p.x - p.x1, p.width)
            end
            if not target and (names[text] or kind == 'health' or kind == 'squads') then
                if p then
                    target = project.name_field(context.kind, context.view, p.x - p.x1, y - p.y1, text)
                elseif y == y1 and text == view.frame_title and view.rec and view.rec.name == text then
                    target = project.unit_name(view.rec)
                end
            end
            target = target or project.text(text, context.kind, names, activity, people)
            if not target or target == text then return end
            if not p and y == y1 and text == view.frame_title then
                add_field(x, y, left, right, source, target, pen, fitted_center)
                return
            end
            x = x + #lead
            source = source:sub(#lead + 1)
            local sort = source:find('[\030\031]')
            if sort then source = source:sub(1, sort - 1) end
            local grip = source:find('\217\217%s*$')
            if grip then source = source:sub(1, grip - 1) end
            left, right = math.max(left, x), math.min(right, x + #source)
            add_field(x, y, left, right, source, target, pen, fitted_left)
        end

        local pp = gui.Painter
        local base_string, base_char, base_tile = pp.string, pp.char, pp.tile
        local base_paint = screen.paintString
        local from_painter = false
        local outer = context
        context = {caption=fitted and caption, kind=kinds[getmetatable(view)], view=view, cover=cover}
        pp.string = function(p, source, pen, ...)
            if not p.to_map and p.y >= p.clip_y1 and p.y <= p.clip_y2 then
                record(p.x, p.y, p.clip_x1, p.clip_x2 + 1, source,
                    dfhack.pen.parse(p.cur_pen, pen, ...), p)
            end
            from_painter = true
            local result = base_string(p, source, pen, ...)
            from_painter = false
            return result
        end
        local function cover_tile(p)
            if not p.to_map and p:isValidPos() then cover(p.y, p.x, p.x + 1) end
        end
        pp.char = function(p, ...)
            cover_tile(p)
            return base_char(p, ...)
        end
        pp.tile = function(p, ...)
            cover_tile(p)
            return base_tile(p, ...)
        end
        screen.paintString = function(pen, x, y, source, ...)
            if not from_painter and not (...) and #source > 0 then
                record(x, y, x1, x2, source, pen)
            end
            return base_paint(pen, x, y, source, ...)
        end

        if popup_id then
            submit('B4' .. string.pack('<I2I2I2I2I2', popup_id, x1, y1, x2-x1, y2-y1))
        end
        local ok, err = pcall(original, view, dc)
        pp.string, pp.char, pp.tile = base_string, base_char, base_tile
        screen.paintString = base_paint
        context = outer
        if popup_id then submit('E4' .. string.pack('<I2', popup_id)) end
        if not ok then error(err, 0) end

        local packet = {'D4', string.pack('<I2', popup_id or 0)}
        for y = y1, y2 - 1 do
            for _, f in ipairs(fields[y] or {}) do
                if f.left < f.right then
                    if display_fields then
                        local mode = fitted and f.mode or (f.mode == fitted_center and 1 or 0)
                        packet[#packet + 1] = string.pack('<i2i2I2I2BBs2s2s2',
                            f.x, y, f.left, f.right, mode, color(f.pen), f.source, f.target, '')
                    else
                        draw_unicode_field(y, f)
                    end
                end
            end
        end
        if #packet > 2 then submit(table.concat(packet)) end
    end
end
