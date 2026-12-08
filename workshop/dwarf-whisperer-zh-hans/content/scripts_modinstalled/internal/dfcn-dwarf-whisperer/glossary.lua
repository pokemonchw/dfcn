--@module = true
local words

local function runtime_directory()
    local game = dfhack.getDFPath()
    local file = io.open(game .. '/dfhooks_dfcn.ini', 'r')
    if not file then return game .. '/dfcn/data/runtime/' end
    local line = file:read('*l') or ''
    file:close()
    local loader = line:gsub('^\239\187\191', ''):match('^%s*"?([^"]-)"?%s*$'):gsub('\\', '/')
    local directory = loader:match('^(.*)/[^/]+$')
    if not directory then return game .. '/dfcn/data/runtime/' end
    if not directory:match('^%a:/') and directory:sub(1, 1) ~= '/' then
        directory = game .. '/' .. directory
    end
    return directory .. '/data/runtime/'
end

local function load_words()
    local directory = runtime_directory()
    local result = {}
    for _, name in ipairs({'translations.tsv', 'dfhack-output-translations.tsv'}) do
        local file = io.open(directory .. name, 'r')
        if file then
            for line in file:lines() do
                local source, target = line:match('^([^#\t][^\t]*)\t([^\t\r]+)')
                if source and #source <= 120 and #target <= 180
                    and not source:find('[{}]') and not target:find('[{}%[]') then
                    result[source] = result[source] or target
                    local folded = source:lower()
                    result[folded] = result[folded] or target
                end
            end
            file:close()
        end
    end
    return result
end

function get(source)
    words = words or load_words()
    return words['Skill name: ' .. source] or words['DFHack output: ' .. source]
        or words[source] or words[source:lower()]
end
