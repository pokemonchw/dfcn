R"lua(
if not dfhack.internal.dfcn_dwarftalk_input then
    local gui = require('gui')
    local paint_string = dfhack.screen.paintString
    local attached = setmetatable({}, {__mode='k'})

    local function composing(screen)
        return screen:hasFocus() and screen.editor.focus and screen.editor.visible()
    end

    local function attach(screen)
        if not screen or attached[screen] or screen.focus_path ~= 'dwarf-talk/player' or
                not screen.editor or not screen.dialogue or
                type(screen.dialogue.clean_input) ~= 'function' or
                type(screen.player_text_atlas) ~= 'function' then return end
        local on_input, on_render = screen.onInput, screen.onRender
        screen.onInput = function(self, keys)
            local text = composing(self) and committed_text(keys)
            if not text then return on_input(self, keys) end
            local draft = self.utf8_draft or self.editor.text
            local from = self.utf8_draft and #draft + 1 or self.editor.cursor or #draft + 1
            local cleaned = self.dialogue.clean_input(
                draft:sub(1, from - 1) .. text .. draft:sub(from))
            if cleaned then
                self.utf8_draft = cleaned
                if self.editor.text ~= '' then self.editor:setText('') end
                self.input_error = nil
            else
                self.input_error = 'Keep your message short.'
            end
            return true
        end
        screen.onRender = function(self)
            on_render(self)
            if self:isDismissed() or not self.utf8_draft or not composing(self) then return end
            -- DwarfTalk hides the standard EditField while its UTF-8 draft is
            -- painted. The visible composer still owns the input method.
            local box = self.editor.frame_body
            if box then paint_string(COLOR_WHITE, box.x1, box.y1, '', false, true) end
        end
        attached[screen] = true
    end

    local show = gui.Screen.show
    function gui.Screen:show(parent)
        attach(self)
        return show(self, parent)
    end
    local env = script_environment('dwarf-talk')
    if env then attach(env.player_view) end
    dfhack.internal.dfcn_dwarftalk_input = true
end
)lua"
