--@module = true
local gui = require('gui')
local screen = dfhack.screen
local paint_string = screen.paintString
local marker_pen = dfhack.pen.parse{fg=COLOR_WHITE}

local function submit(display_list)
    paint_string(marker_pen, 0, 0, '', false)
end

function lookup(source)
    local request = {'translate', source}
    paint_string(marker_pen, 0, 0, '', false, request)
    return request.result
end

local function unicode_available()
    if not dfhack.internal.dfcn_unicode_widgets then return false end
    local request = {'match', 'Dwarf Whisperer', '矮人低语者'}
    paint_string(marker_pen, 0, 0, '', false, request)
    return request.result == '1'
end

local function draw_unicode_field(y, field)
    local dc = gui.Painter.new_wh(field.left, y, field.right - field.left, 1)
    dc:string((' '):rep(dc.width), field.pen)
    dc:seek(field.x - field.left, 0):string(field.target, field.pen)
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
    local function observe_fit(draw)
        if fit_observed[draw] then return end
        fit_observed[draw] = true
        for i = 1, math.huge do
            local name, fit = debug.getupvalue(draw, i)
            if not name then break end
            if name == 'fit' and not fit_observed[fit] then
                local function observed(text, width)
                    local source = fit(text, width)
                    if context then context.fit = {tostring(text), source} end
                    return source
                end
                fit_observed[observed] = true
                debug.setupvalue(draw, i, observed)
                break
            end
        end
    end

    local function install(view, kinds)
        if not installed[view] then
            installed[view] = true
            local class = getmetatable(view)
            local instance_draw = rawget(view, 'onRenderBody')
            local kind = kinds[class] or (view.view_id == 'preview' and 'profile-preview')
            view.onRenderBody = function(self, dc)
                if not context then return (instance_draw or class.onRenderBody)(self, dc) end
                local draw = instance_draw or class.onRenderBody
                local previous_kind = context.kind
                context.kind, context.fit = kind, nil
                observe_fit(draw)
                local replacement = project.body(kind, self)
                local result = (replacement or draw)(self, dc)
                context.kind, context.fit = previous_kind, nil
                return result
            end
        end
        for _, child in ipairs(view.subviews or {}) do install(child, kinds) end
    end

    return function(original, view, dc, kinds, popup_id)
        local display_fields = lookup('Dwarf Whisperer')
        if not display_fields and not unicode_available() then return original(view, dc) end
        if not display_fields then popup_id = nil end
        install(view, kinds)
        local x1, y1, x2, y2 = bounds(dc, view.frame_rect)
        if not x1 then return original(view, dc) end

        local fields, names = {}, project.names(view)
        local function cover(y, left, right)
            local row = fields[y]
            if not row then return end
            local count = #row
            for i = 1, count do
                local f = row[i]
                if f.left < right and left < f.right then
                    if f.left < left and right < f.right then
                        row[#row + 1] = {x=f.x, left=right, right=f.right,
                            pen=f.pen, source=f.source, target=f.target}
                    end
                    if f.left < left then f.right = left
                    else f.left = right end
                end
            end
        end

        local function record(x, y, left, right, source, pen, offset)
            if y < y1 or y >= y2 or #source == 0 or #source > 2000 then return end
            left, right = math.max(x1, left, x), math.min(x2, right, x + #source)
            if left >= right then return end
            cover(y, left, right)
            local full = source
            local fit = context.fit
            context.fit = nil
            if fit and fit[2] ~= '' then
                local sl = source:gsub('\179$', '')
                local at = (offset and #sl < #fit[2]) and (#fit[2] - #sl + 1) or 1
                if sl == fit[2]:sub(at, at + #sl - 1) then
                    full, x = fit[1], x - at + 1
                    source = fit[2]
                    right = math.min(right, x + #source)
                end
            end
            local lead, text = full:match('^(%s*)(.-)%s*$')
            if text == '' then return end
            local target = project.text(text, context.kind, names)
            if not target or target == text then return end
            x = x + #lead
            source = source:sub(#lead + 1)
            local sort = source:find('[\030\031]')
            if sort then source = source:sub(1, sort - 1) end
            local grip = source:find('\217\217%s*$')
            if grip then source = source:sub(1, grip - 1) end
            left, right = math.max(left, x), math.min(right, x + #source)
            if left >= right then return end
            local row = fields[y]
            if not row then row = {}; fields[y] = row end
            row[#row+1] = {x=x, left=left, right=right, pen=pen, source=source, target=target}
        end

        local pp = gui.Painter
        local base_string, base_char, base_tile = pp.string, pp.char, pp.tile
        local base_paint = screen.paintString
        local from_painter = false
        local outer = context
        context = {}
        pp.string = function(p, source, pen, ...)
            if not p.to_map then
                local partial_left = context.kind == 'misc' and p.x == p.x1 + 30
                    and p.y < p.y2 and p.x > p.x1
                record(p.x, p.y, p.clip_x1, p.clip_x2 + 1, source,
                    dfhack.pen.parse(p.cur_pen, pen, ...), partial_left)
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
                        packet[#packet + 1] = string.pack('<i2i2I2I2BBs2s2s2',
                            f.x, y, f.left, f.right, 0, color(f.pen), f.source, f.target, '')
                    else
                        draw_unicode_field(y, f)
                    end
                end
            end
        end
        if #packet > 2 then submit(table.concat(packet)) end
    end
end
