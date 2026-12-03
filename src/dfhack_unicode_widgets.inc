R"lua(
if dfhack.internal.dfcn_unicode_widgets then return end

local gui = require('gui')
local dialogs = require('gui.dialogs')
local utils = require('utils')
local EditField = require('gui.widgets.edit_field')
local TextArea = require('gui.widgets.text_area')
local Content = require('gui.widgets.text_area.text_area_content')
local WrappedText = require('gui.widgets.text_area.wrapped_text')
local History = require('gui.widgets.text_area.history_store').HISTORY_ENTRY
local paint_string = dfhack.screen.paintString
local parse_pen = dfhack.pen.parse

-- Lua text keeps DFHack's byte offsets and accepts legacy CP437 alongside UTF-8.
local function next_char(text, at)
    local lead = text:byte(at)
    if not lead or lead < 194 or lead > 244 then return at + 1 end
    local ok, codepoint = pcall(utf8.codepoint, text, at)
    if not ok or codepoint > 0x10ffff or
            (codepoint >= 0xd800 and codepoint <= 0xdfff) then return at + 1 end
    return at + (lead < 224 and 2 or (lead < 240 and 3 or 4))
end

local function char_start(text, at)
    if at <= 1 or at > #text then return math.max(at, 1) end
    local first = at
    while first > 1 and at - first < 3 do
        local byte = text:byte(first)
        if byte < 128 or byte >= 192 then break end
        first = first - 1
    end
    return next_char(text, first) > at and first or at
end

local function has_unicode(text)
    for at in text:gmatch('()[\194-\244]') do
        if next_char(text, at) > at + 1 then return true end
    end
    return false
end

-- Build a one-byte-per-cell projection for the existing wrapping algorithm.
-- Leave whitespace and old single-byte characters in their original positions.
local function cells(text)
    local projected, offsets = {}, {}
    local at = 1
    while at <= #text do
        offsets[#offsets + 1] = at
        local following = next_char(text, at)
        projected[#projected + 1] = following == at + 1 and text:sub(at, at) or 'x'
        at = following
    end
    offsets[#offsets + 1] = at
    return table.concat(projected), offsets
end

local wrap = WrappedText.update
function WrappedText:update(text, width)
    if not has_unicode(text) then return wrap(self, text, width) end
    local projected, offsets = cells(text)
    wrap(self, projected, math.max(1, width or self.wrap_width))
    local at = 1
    for y, line in ipairs(self.lines) do
        local after = at + #line
        self.lines[y] = text:sub(offsets[at], offsets[after] - 1)
        at = after
    end
end

local index_to_coords = WrappedText.indexToCoords
function WrappedText:indexToCoords(index)
    local x, y = index_to_coords(self, index)
    local line = self.lines[y]
    if not has_unicode(line) then return x, y end
    return #cells(line:sub(1, char_start(line, x) - 1)) + 1, y
end

local coords_to_index = WrappedText.coordsToIndex
function WrappedText:coordsToIndex(x, y)
    y = math.max(1, math.min(y, #self.lines))
    local line = self.lines[y]
    if not has_unicode(line) then return coords_to_index(self, x, y) end
    local projected, offsets = cells(line)
    local limit = #projected + (y == #self.lines and 1 or 0)
    return coords_to_index(self, offsets[math.max(1, math.min(x, limit))], y)
end

local set_cursor = Content.setCursor
function Content:setCursor(at)
    return set_cursor(self, char_start(self.text, at))
end

local set_selection = Content.setSelection
function Content:setSelection(from, to)
    return set_selection(self, from, to and char_start(self.text, to))
end

local function selection(self)
    local first, last = math.min(self.cursor, self.sel_end), math.max(self.cursor, self.sel_end)
    return first, next_char(self.text, last) - 1
end

local erase_selection = Content.eraseSelection
function Content:eraseSelection()
    if not self.sel_end or not has_unicode(self.text) then return erase_selection(self) end
    local first, last = selection(self)
    self:setText(self.text:sub(1, first - 1) .. self.text:sub(last + 1))
    self:setCursor(first)
end

local cursor_input = Content.onCursorInput
function Content:onCursorInput(keys)
    if keys.KEYBOARD_CURSOR_RIGHT and not self:hasSelection() and
            next_char(self.text, self.cursor) > self.cursor + 1 then
        self:setCursor(next_char(self.text, self.cursor))
        return true
    end
    return cursor_input(self, keys)
end

local edit_input = Content.onTextManipulationInput
function Content:onTextManipulationInput(keys)
    if keys.CUSTOM_DELETE and not self:hasSelection() then
        local following = next_char(self.text, self.cursor)
        if following > self.cursor + 1 then
            self.history:store(History.DELETE, self.text, self.cursor)
            self:setText(self.text:sub(1, self.cursor - 1) .. self.text:sub(following))
            return true
        end
    end
    return edit_input(self, keys)
end

local function clipboard(op, text)
    local request = {op, text}
    paint_string(COLOR_WHITE, 0, 0, '', false, request)
    return request.result
end

local copy = Content.copy
function Content:copy()
    if not has_unicode(self.text) then return copy(self) end
    local first, last
    if self.sel_end then first, last = selection(self)
    else first, last = self:lineStartOffset(), self:lineEndOffset() end
    local text = self.text:sub(first, last)
    local from, to = copy(self)
    if not self.one_line_mode and not self.sel_end and text:sub(-1) ~= '\n' then
        text = text .. '\n'
    end
    if has_unicode(text) then clipboard('copy', text) end
    return from, to
end

local function validator_for(field)
    local parent = field.parent_view
    if (parent and parent.edit == field) or
            (field.view_id == 'search' and field.label_text == 'Search: ') then
        return nil
    end
    return field.on_char
end

local function validate_text(area, text, validator)
    if not validator then return text end
    local at, accepted = 1, {}
    local old, insert_at = area.text, area.cursor
    while at <= #text do
        local following = next_char(text, at)
        local char = text:sub(at, following - 1)
        if validator(char, old) then
            accepted[#accepted + 1] = char
            old = old:sub(1, insert_at - 1) .. char .. old:sub(insert_at)
            insert_at = insert_at + #char
        end
        at = following
    end
    return table.concat(accepted)
end

local function insert_commit(area, keys, text, validator)
    if not area.cursor then return false end
    for _, key in ipairs(area.ignore_keys) do
        if keys[key] then return false end
    end
    text = validate_text(area, text, validator)
    if text ~= '' then
        area.history:store(History.OTHER, area.text, area.cursor)
        area:insert(text)
    end
    return true
end

local paste = Content.paste
function Content:paste()
    local text = clipboard('paste')
    if not text then return paste(self) end
    text = text:gsub('\r\n', '\n'):gsub('\r', '\n'):gsub('\t', '    ')
    if self.one_line_mode then text = text:match('^[^\n]*') end
    local area = self.parent_view
    local field = area.parent_view
    local validator = area.on_char
    if field and field.text_area == area then validator = validator_for(field) end
    text = validate_text(self, text, validator)
    if text ~= '' then self:insert(text) end
end

local field_input = EditField.onInput
function EditField:onInput(keys)
    local text = self.focus and committed_text(keys)
    if text then return insert_commit(self.text_area.text_area, keys, text, validator_for(self)) end
    return field_input(self, keys)
end

local area_input = TextArea.onInput
function TextArea:onInput(keys)
    local text = self:hasFocus() and not self.scrollbar.is_dragging and committed_text(keys)
    if text then return insert_commit(self.text_area, keys, text, self.on_char) end
    return area_input(self, keys)
end

local input_box_keys = dialogs.InputBox.onInput
function dialogs.InputBox:onInput(keys)
    if keys.SELECT and committed_text(keys) and self:inputToSubviews(keys) then return true end
    return input_box_keys(self, keys)
end

local function paint(pen, x, y, text, map)
    local at, column, first = 1, x, 1
    while at <= #text do
        local following = next_char(text, at)
        if following > at + 1 then
            if first < at then paint_string(pen, column, y, text:sub(first, at - 1), map) end
            column = column + at - first
            paint_string(pen, column, y, ' ', map)
            paint_string(pen, column, y, '', map, text:sub(at, following - 1))
            column = column + 1
            first = following
        end
        at = following
    end
    if first <= #text then paint_string(pen, column, y, text:sub(first), map) end
end

local painter_string = gui.Painter.string
function gui.Painter:string(text, pen, ...)
    if self.to_map or not has_unicode(text) then return painter_string(self, text, pen, ...) end
    local projected, offsets = cells(text)
    if self.y >= self.clip_y1 and self.y <= self.clip_y2 then
        local first = math.max(1, self.clip_x1 - self.x + 1)
        local last = math.min(#projected, self.clip_x2 - self.x + 1)
        if first <= last then
            paint(parse_pen(self.cur_pen, pen, ...), self.x + first - 1, self.y,
                text:sub(offsets[first], offsets[last + 1] - 1), false)
        end
    end
    return self:advance(#projected)
end

local function focused_editor(content)
    if not content.parent_view:hasFocus() then return false end
    local root = content
    while root.parent_view do
        if not utils.getval(root.visible) or not utils.getval(root.active) then return false end
        root = root.parent_view
    end
    return not root.defocused and utils.getval(root.active) and
        (not root._native or dfhack.gui.getCurViewscreen(true) == root._native)
end

local render_content = Content.onRenderBody
function Content:onRenderBody(dc)
    if not self.cursor then return render_content(self, dc) end
    local x, y = self.wrapped_text:indexToCoords(self.cursor)
    local px, py = dc.x1 + x - 1, dc.y1 + y - 1
    if focused_editor(self) and px >= dc.clip_x1 and px <= dc.clip_x2 and
            py >= dc.clip_y1 and py <= dc.clip_y2 then
        paint_string(self.main_pen, px, py, '', false, true)
    end
    if not has_unicode(self.text) then return render_content(self, dc) end

    local first, last
    if self.sel_end then first, last = selection(self) end
    local at = 1
    for line_y, line in ipairs(self.wrapped_text.lines) do
        local after = at + #line
        if dc.y1 + line_y - 1 > dc.clip_y2 then break end
        if dc.y1 + line_y - 1 >= dc.clip_y1 then
            dc:seek(0, line_y - 1):pen(self.main_pen)
            if first and first < after and last >= at then
                local start = math.max(1, first - at + 1)
                local finish = math.min(#line, last - at + 1)
                dc:string(self:normalizeLine(line:sub(1, start - 1)))
                dc:pen(self.sel_pen):string(self:normalizeLine(line:sub(start, finish)))
                dc:pen(self.main_pen):string(self:normalizeLine(line:sub(finish + 1)))
            else
                dc:string(self:normalizeLine(line))
            end
        end
        at = after
    end
    if not first and (not self.enable_cursor_blink or
            (self.parent_view:hasFocus() and gui.blink_visible(530))) then
        dc:pen(self.main_pen):seek(x - 1, y - 1):char('_')
    end
end

local search_text = utils.search_text
function utils.search_text(text, tokens)
    if type(tokens) == 'table' then
        local unicode = false
        for _, token in ipairs(tokens) do
            if has_unicode(token) then
                unicode = true
                break
            end
        end
        if not unicode then return search_text(text, tokens) end
    elseif not has_unicode(tokens) then
        return search_text(text, tokens)
    end
    tokens = type(tokens) == 'table' and tokens or tokens:split()
    local ascii_tokens = {}
    for _, token in ipairs(tokens) do
        if not has_unicode(token) then
            ascii_tokens[#ascii_tokens + 1] = token
        elseif not text:find(token, 1, true) then
            local query = {'match', text, token}
            paint_string(COLOR_WHITE, 0, 0, '', false, query)
            if not query.result then return false end
        end
    end
    return search_text(text, ascii_tokens)
end

local function patch_load_screen()
    local env = script_environment('gui/load-screen')
    local screen = env and env.load_screen
    if not screen or screen.dfcn_unicode then return end
    local on_input, on_render = screen.onInput, screen.onRender
    local draw_string = env.paintString
    env.paintString = function(pen, x, y, text, ...)
        if has_unicode(text) then return paint(pen, x, y, text, false) end
        return draw_string(pen, x, y, text, ...)
    end
    function screen:onInput(keys)
        if self.search_active and not keys._MOUSE_L_DOWN then
            local text = committed_text(keys)
            if text then
                self.opts.filter = self.opts.filter .. text
                return true
            elseif keys.STRING_A000 and has_unicode(self.opts.filter) then
                local filter = self.opts.filter
                self.opts.filter = filter:sub(1, char_start(filter, #filter) - 1)
                return true
            end
        end
        return on_input(self, keys)
    end
    function screen:onRender()
        on_render(self)
        if not self.search_active then return end
        local _, rows = dfhack.screen.getWindowSize()
        local filter = self.opts.filter
        local cell_text, offsets = cells(filter)
        if has_unicode(filter) then
            paint_string(COLOR_WHITE, 1, rows - 1, string.rep(' ', 25), false)
            local start = math.max(1, #cell_text - 18)
            local label = (start > 1 and '\027' or '') .. filter:sub(offsets[start])
            env.paintKeyString(1, rows - 1, 'CUSTOM_S', label, {key_color=COLOR_RED})
            paint_string(COLOR_LIGHTGREEN, env.keyStringLength('CUSTOM_S', cells(label)) + 1,
                rows - 1, '_', false)
        end
        local x = env.keyStringLength('CUSTOM_S', cell_text) + 1
        paint_string(COLOR_WHITE, math.min(x, 24), rows - 1, '', false, true)
    end
    screen.dfcn_unicode = true
end

local function patch_embark_rename()
    local env = script_environment('gui/rename')
    local widget = env and env.UnitEmbarkRenameOverlay
    if not widget or widget.dfcn_unicode then return end
    local on_input = widget.onInput
    function widget:onInput(keys)
        local editing = df.global.game.main_interface.view_sheets
        local text = committed_text(keys)
        if editing.unit_overview_customizing and (text or keys._STRING == 0) then
            local screen = dfhack.gui.getDFViewscreen(true)
            local unit = screen and df.viewscreen_setupdwarfgamest:is_instance(screen) and
                screen.s_unit[screen.selected_u]
            if unit then
                local nickname = editing.unit_overview_entering_nickname
                if nickname or editing.unit_overview_entering_profession_nickname then
                    local old = nickname and unit.name.nickname or unit.custom_profession
                    if text or has_unicode(old) then
                        local changed = text and old .. text or old:sub(1, char_start(old, #old) - 1)
                        if nickname then
                            unit.name.nickname = changed
                            local figure = df.historical_figure.find(unit.hist_figure_id)
                            if figure then figure.name.nickname = changed end
                        else
                            unit.custom_profession = changed
                        end
                        return true
                    end
                end
            end
        end
        return on_input(self, keys)
    end
    widget.dfcn_unicode = true
end

local function patch_script_inputs()
    patch_load_screen()
    patch_embark_rename()
end
dfhack.onStateChange.dfcn_unicode_widgets = patch_script_inputs
patch_script_inputs()

dfhack.internal.dfcn_unicode_widgets = true
)lua"
