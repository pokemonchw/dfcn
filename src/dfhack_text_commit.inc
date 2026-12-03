R"lua(
-- DFHack exposes the first byte as _STRING. During the same feed, the
-- game's text buffer still contains the complete SDL commit.
local function committed_text(keys)
    local first = keys._STRING
    if type(first) ~= 'number' or first < 32 or first > 244 or
            (first >= 127 and first < 194) then return end
    local enabler = df.global.enabler
    if not enabler then return end
    local input = enabler.last_text_input
    if input[0] ~= first or input[1] == 0 then return end
    local bytes = {}
    for i = 0, #input - 1 do
        local byte = input[i]
        if byte == 0 then break end
        bytes[#bytes + 1] = string.char(byte)
    end
    local text = table.concat(bytes)
    if text:find('[\128-\255]') and utf8.len(text) then return text end
end

local function script_environment(name)
    local path = dfhack.findScript(name)
    local script = path and dfhack.internal.scripts[path]
    return script and script.env
end
)lua"
