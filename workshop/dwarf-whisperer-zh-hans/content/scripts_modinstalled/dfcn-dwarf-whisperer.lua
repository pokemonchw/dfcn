--@module = true
local folder = debug.getinfo(1, 'S').source:gsub('^@', ''):gsub('\\', '/')
    :match('^(.*)/scripts_modinstalled/')
if not folder then return end

local painter = reqscript('internal/dfcn-dwarf-whisperer/painter')
local glossary = reqscript('internal/dfcn-dwarf-whisperer/glossary')
local catalog = require('json').decode_file(folder .. '/dfcn/whisperer.zh-Hans.json')
local project = {}
local terms = {}

local function term(source)
    source = source:match('^%s*(.-)%s*$')
    if catalog.words[source] then return catalog.words[source] end
    if not source:find('%a') then return end
    if terms[source] == nil then
        terms[source] = painter.lookup('Skill name: ' .. source)
            or painter.lookup('DFHack output: ' .. source)
            or painter.lookup(source)
            or glossary.get(source)
            or false
    end
    return terms[source] or nil
end

local function utf(source)
    return utf8.len(source) and source or dfhack.df2utf(source)
end

local function list(source, names)
    local items, changed = {}, false
    for item in source:gmatch('[^,]+') do
        item = item:match('^%s*(.-)%s*$')
        local name, count = item:match('^(.-)( %d+)$')
        local translated = not names[item] and term(name or item)
        changed = changed or not not translated
        items[#items+1] = translated and (translated .. (count or '')) or utf(item)
    end
    return changed and table.concat(items, '、') or nil
end

function project.names(view)
    local names = {}
    local function add(rec)
        names[rec.name] = true
        if rec.unit and rec.unit.custom_profession ~= '' then names[rec.prof] = true end
    end
    for _, rec in ipairs(view.model and view.model.recs or {}) do add(rec) end
    if view.rec then add(view.rec) end
    for _, job in ipairs(view.model and view.model.lists.jobs.jobs or {}) do
        if job.kind == 'wd' and not job.wd.flags.no_modify then names[job.name] = true end
    end
    return names
end

function project.text(text, kind, names)
    if names[text] then return end
    local clean = text:gsub('%s*[\030\031]$', '')
    clean = clean:gsub('%s*\217\217$', '')
    clean = clean:gsub('\251', '✓'):gsub('\015', '☼')
    if catalog.text[clean] then return catalog.text[clean] end

    if kind == 'sheet' and clean:find(', ', 1, true) then
        local target = list(clean, names)
        if target then return target end
    end

    for _, entry in ipairs(catalog.patterns) do
        local values = {clean:match(entry[1])}
        if values[1] then
            return (entry[2]:gsub('%$(%d)', function(index)
                local at = tonumber(index)
                local value = values[at]
                local role = entry[at + 2]
                if value == nil then return '' end
                if role == 'word' and not names[value] then return term(value) or utf(value) end
                if role == 'list' then return list(value, names) or utf(value) end
                if role == 'count' then
                    local n = value:match('^(%d+) dwarves$')
                    if n then return n .. ' 名矮人' end
                end
                return utf(value)
            end))
        end
    end

    if kind == 'misc' or kind == 'sheet' or kind == 'summary' or kind == 'table'
        or kind == 'jobs' or kind == 'profile-preview' then
        return term(clean) or (kind ~= 'jobs' and list(clean, names) or nil)
    end
end

local title_pen = dfhack.pen.parse{fg=COLOR_YELLOW, bg=COLOR_BLACK}
local subtitle_pen = dfhack.pen.parse{fg=COLOR_GREY, bg=COLOR_BLACK}
local tab_on = dfhack.pen.parse{fg=COLOR_YELLOW, bg=COLOR_BROWN}
local tab_off = dfhack.pen.parse{fg=COLOR_GREY, bg=COLOR_DARKGREY}
local tab_labels = {'Jobs', 'Combat', 'Social', 'Misc'}

local function banner(view, dc)
    getmetatable(view).onRenderBody(view, dc)
    dc:seek(17, 0):string((' '):rep(26), title_pen)
    dc:seek(17, 1):string(' Dwarf Whisperer          ', title_pen)
    dc:seek(17, 2):string(' The one who whispers     ', subtitle_pen)
end

local function tabs(view, dc)
    getmetatable(view).onRenderBody(view, dc)
    local current = view.get_cur_page()
    for i, hit in ipairs(view:hits()) do
        local pen = current == i and tab_on or tab_off
        dc:seek(hit.x + 3, 0):string('      ', pen)
        dc:seek(hit.x + 3, 1):string(tab_labels[i] .. (' '):rep(6 - #tab_labels[i]), pen)
    end
end

local function fallback_tab(view, dc)
    local pen = view.get_pens().text_mode_label_pen
    dc:seek(1, 0):string((' '):rep(dc.width - 2), pen)
    dc:seek(1, 1):string(view.label .. ' ', pen)
end

function project.body(kind, view)
    if kind == 'banner' then return banner end
    if kind == 'tabs' then return tabs end
    if type(view.label) == 'string' and view.get_pens and view.on_select then return fallback_tab end
end

local render = painter.recorder(project)
local bound = setmetatable({}, {__mode='k'})
local window_ids = {
    Whisperer=32768, SheetWindow=32769, ProfileWindow=32770,
    ProfileEditWindow=32771, ConfirmWindow=32772,
}

local function bind(class, kinds, id)
    if type(class) ~= 'table' or bound[class] then return end
    bound[class] = true
    local original = class.render
    class.render = function(view, dc) return render(original, view, dc, kinds, id) end
end

local function original_script(name)
    local path = dfhack.findScript(name)
    if not path then return end
    local root = path:gsub('\\', '/'):match('^(.*)/scripts_modinstalled/')
    if not root then return end
    local f = io.open(root .. '/info.txt', 'r')
    if not f then return end
    local info = f:read('*a')
    f:close()
    if not info:find('[ID:dwarf_whisperer]', 1, true) then return end
    return reqscript(name)
end

local function attach()
    local env = original_script('gui/whisperer')
    if env then
        local kinds = {}
        for key, kind in pairs{
            Banner='banner', PlateTabs='tabs', JobList='jobs', DwarfTable='table',
            MiscTable='misc', Summary='summary', SheetView='sheet',
        } do
            if env[key] then kinds[env[key]] = kind end
        end
        for key, id in pairs(window_ids) do bind(env[key], kinds, id) end
    end
    local launcher = original_script('whisperer')
    if launcher then
        bind(launcher.IconButton, {})
    end
end

if not dfhack.onStateChange['dfcn-dwarf-whisperer'] then
    dfhack.onStateChange['dfcn-dwarf-whisperer'] = function(code)
        if code == SC_WORLD_LOADED then
            terms = {}
            attach()
        end
    end
end
attach()
