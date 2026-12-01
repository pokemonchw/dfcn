--@ module = true
-- DFHack automatically visits scripts_modinstalled modules. Decorate only
-- Living Realms' script environments, including the copy selected by a save.
local folder = debug.getinfo(1, 'S').source:gsub('^@', ''):gsub('\\', '/'):match('^(.*)/scripts_modinstalled/')
if not folder then return end
local json = require('json')
local layout = reqscript('internal/dfcn-living-realms/layout')
local messages = reqscript('internal/dfcn-living-realms/messages')
local function read(name)
    return json.decode_file(folder .. '/dfcn/' .. name .. '.zh-Hans.json')
end
local words, vocabulary = {}, read('vocabulary')
for _, section in pairs(read('living-realms')) do
    for source, target in pairs(section) do words[source] = target end
end
local report = messages.translator(read('messages'), read('status'), vocabulary)
local controls = vocabulary.controls
local prefix = 'internal/living-realms/'

-- Retain function identities if DFHack reuses this script's environment.
realm_compat = realm_compat or {wrapped=setmetatable({}, {__mode='k'})}
local state = realm_compat
local function wrap(env, key, decorate)
    local old = env[key]
    if type(old) ~= 'function' or state.wrapped[old] then return end
    local new = decorate(old)
    state.wrapped[new] = true
    env[key] = new
end

-- Keep source data intact for the author's schema and byte-length validation.
-- The same source table always gets the same localized display table (the
-- term index and page caches use identity). A new data load gets fresh copies.
local copies = setmetatable({}, {__mode='k'})
local function display(value)
    if type(value) == 'string' then return words[value] or value end
    if type(value) ~= 'table' then return value end
    if copies[value] then return copies[value] end
    local result = {}
    copies[value] = result
    for key, item in pairs(value) do
        if key == 'patterns' or key == 'words' then result[key] = item
        else result[key] = display(item) end
    end
    if value.title and (value.words or value.patterns) and result.title ~= value.title then
        result.words = {result.title}
        for _, alias in ipairs(vocabulary.term_aliases[value.title] or {}) do
            result.words[#result.words+1] = alias
        end
        for _, word in ipairs(value.words or {}) do
            result.words[#result.words+1] = word
        end
        if value.title == 'Times as much' then result.patterns = {'%d+%.%d%d倍', '%d+%.%d%dx'} end
    end
    return result
end

local function text_reader(original)
    return function(...) return display(original(...)) end
end

local function decorate_texts(env)
    for _, name in ipairs({'page','module','switch','news','world','fort','trade',
            'orders','dealings','convoy','ways','terms','term'}) do
        wrap(env, name, text_reader)
    end
    local last_terms
    wrap(env, 'wrap', function(original)
        return function(paragraphs, width)
            for _, text in ipairs(paragraphs) do
                if text:find('[\227-\239][\128-\191][\128-\191]') then
                    local current_terms = env.terms()
                    if current_terms and current_terms ~= last_terms then
                        layout.set_terms(current_terms)
                        last_terms = current_terms
                    end
                    return layout.wrap(paragraphs, width, true)
                end
            end
            return original(paragraphs, width)
        end
    end)
    wrap(env, 'fill', function(original)
        return function(line, values)
            -- Only these typed arguments are vocabulary. Site, house, realm,
            -- person and other identity arguments must pass through as supplied.
            local replacement = {}
            if values.day and line == words['{day} {month} {year}'] then
                replacement.day = tostring(values.day):match('^(%d+)[a-z]+$')
            end
            if values.material then replacement.material = vocabulary.materials[values.material] end
            if next(replacement) then values = setmetatable(replacement, {__index=values}) end
            return original(line, values)
        end
    end)
end

local function named(entries, dictionary)
    for _, item in ipairs(entries or {}) do item.name = dictionary[item.name] or item.name end
end

local function after_load(env, rename)
    wrap(env, 'load', function(original)
        return function(...)
            local problem = original(...)
            if not problem then rename() end
            return problem
        end
    end)
    rename()
end

local function translated_result(dictionary)
    return function(original)
        return function(...)
            local text = original(...)
            return dictionary[text] or text
        end
    end
end

local function decorate_phrases(env)
    wrap(env, 'listed', function(original)
        return function(shared, items)
            if shared.list_and ~= '和' then return original(shared, items) end
            if #items < 2 then return items[1] or '' end
            return table.concat(items, '、', 1, #items-1) .. shared.list_and .. items[#items]
        end
    end)
    -- Covers consumers which cached the original fill before our module loaded.
    wrap(env, 'date_text', function(original)
        return function(...) return (original(...):gsub('(%d+)[snrt][tdh]日', '%1日')) end
    end)
end

local function decorate_layout(env)
    for _, key in ipairs({'clipped','wrapped'}) do
        wrap(env, key, function(original)
            return function(text, width)
                if text:find('[\227-\239][\128-\191][\128-\191]') then return layout[key](text, width) end
                return original(text, width)
            end
        end)
    end
    wrap(env, 'span', function(original)
        return function(text, style) return original(layout.remove_partial(text), style) end
    end)
end

local function decorate_settings(env)
    local page = env.Page
    if not page then return end
    wrap(page, 'init', function(original)
        return function(self, ...)
            original(self, ...)
            for _, key in ipairs({'tab', 'short_tab'}) do
                local bar = self.subviews[key]
                local label = bar and bar.labels and controls[bar.labels[1]]
                if label then
                    local tab = bar:tabsElement().subviews[1]
                    bar.labels[1], tab.label = label, label
                    tab.frame.w, bar.frame.w = #label+4, #label+4
                end
            end
        end
    end)
    wrap(page, 'note_of', function(original)
        return function(self, id)
            local text, warns = original(self, id)
            if warns then text = report(text) end
            -- Setting:shown_note also uses these bytes for its glossary.
            -- Clip before it takes a substring that could end inside a glyph.
            local row = self.settings[1]
            if row and row.frame_body then
                local button_x = row:value_span()
                text = layout.clipped(text, button_x - 4 - 2)
            end
            return text, warns
        end
    end)
    wrap(page, 'description_of', function(original)
        return function(...)
            local paragraphs = original(...)
            if paragraphs[1] then
                local first = report(paragraphs[1])
                if first ~= paragraphs[1] then return {first, table.unpack(paragraphs, 2)} end
            end
            return paragraphs
        end
    end)
    wrap(page, 'switch', function(original)
        return function(self, ...)
            original(self, ...)
            self.message = report(self.message)
        end
    end)
end

local installers = {
    texts=decorate_texts, layout=decorate_layout, phrases=decorate_phrases, settings_page=decorate_settings,
    goods=function(env)
        after_load(env, function()
            named(env.all(), vocabulary.goods)
            named(env.standards(), words)
        end)
    end,
    recipes=function(env)
        after_load(env, function()
            named(env.all_needs(), vocabulary.needs)
            named(env.all(), vocabulary.activities)
        end)
    end,
    game=function(env)
        for _, key in ipairs({'metal_name','mineral_name','creature_name'}) do
            wrap(env, key, translated_result(vocabulary.materials))
        end
    end,
    page_parts=function(env)
        for _, key in ipairs({'HELP','BACK','OKAY','DONT_SHOW_AGAIN'}) do
            env[key] = controls[env[key]] or env[key]
        end
        wrap(env, 'write_on_art', function(original)
            return function(dc, x, y, text, ...)
                return original(dc, x, y, controls[text] or layout.remove_partial(text), ...)
            end
        end)
    end,
    host=function(env)
        for _, key in ipairs({'alert','note','warn'}) do
            wrap(env, key, function(original)
                return function(text) return original(report(text)) end
            end)
        end
    end,
}
local function decorate_control(env)
    wrap(env, 'print', function(original)
        return function(first, ...) return original(report(first), ...) end
    end)
end

-- reqscript resolves script_environment at call time. This also handles the
-- original mod redirecting later lookups to another installed world version.
local seen = setmetatable({}, {__mode='k'})
local exports = {texts='fill', layout='span', phrases='listed', goods='load',
    recipes='load', game='metal_name', page_parts='write_on_art', host='alert'}
local function exported(env, key)
    if key == 'settings_page' then return env.Page and env.Page.init end
    if not key then return env.print end
    return rawget(env, exports[key])
end
function attach_realms(name, env)
    if type(env) ~= 'table' then return end
    local key = name:sub(1,#prefix) == prefix and name:sub(#prefix+1)
    local install = name == 'living-realms' and decorate_control or installers[key]
    if not install then return end
    -- A script reload redefines its exported functions in the same table.
    local marker = exported(env, key)
    if seen[env] == marker then return end
    install(env)
    seen[env] = exported(env, key)
end

if not state.lookup then
    local original = dfhack.script_environment
    state.lookup = function(name, ...)
        local env = original(name, ...)
        if name == 'living-realms' or name:sub(1,#prefix) == prefix then attach_realms(name, env) end
        return env
    end
    dfhack.script_environment = state.lookup
end
local function existing(name)
    local path = dfhack.findScript(name)
    local entry = path and dfhack.internal.scripts[path]
    if entry and entry.env then attach_realms(name, entry.env) end
end
for module in pairs(installers) do existing(prefix .. module) end
existing('living-realms')
