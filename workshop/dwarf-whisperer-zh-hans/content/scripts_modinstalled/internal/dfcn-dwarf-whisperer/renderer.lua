--@module = true
local binding = dfhack.internal.dfcn_whisperer_bind
if type(binding) == 'table' and type(binding.unit_name) == 'function' then return end
local source = debug.getinfo(1, 'S').source:gsub('^@', ''):gsub('\\', '/')
local folder = source:match('^(.*)/scripts_modinstalled/')
if not folder then return end

local directory = source:match('^(.*)/[^/]+$')
local function sibling(name)
    local env = setmetatable({}, {__index=dfhack.BASE_G})
    assert(loadfile(directory .. '/' .. name .. '.lua', 't', env))()
    return env
end

local painter = sibling('painter')
local glossary = sibling('glossary')
local catalog = require('json').decode_file(folder .. '/dfcn/whisperer.zh-Hans.json')
local project = {}
local terms = {}
local name_targets, names_until = {}, 0
local draw_cells, misc_columns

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
    local now = dfhack.getTickCount()
    if now >= names_until then
        name_targets, names_until = {}, now + 1000
    end
    local names, people = {}, {}
    local function add(rec)
        names[rec.name] = true
        local other = people[rec.name]
        if other == nil then
            people[rec.name] = rec
        elseif other and other.id ~= rec.id then
            people[rec.name] = false
        end
        if rec.unit and rec.unit.custom_profession ~= '' then names[rec.prof] = true end
    end
    for _, rec in ipairs(view.model and view.model.recs or {}) do add(rec) end
    if view.rec then add(view.rec) end
    for _, rec in ipairs(view.targets or {}) do add(rec) end
    for _, job in ipairs(view.model and view.model.lists.jobs.jobs or {}) do
        if job.kind == 'wd' and not job.wd.flags.no_modify then names[job.name] = true end
    end
    return names, people
end

function project.unit_name(rec)
    if not rec or not rec.unit then return end
    if name_targets[rec] == nil then
        local unit = df.unit.find(rec.id)
        local name = unit and dfhack.units.getVisibleName(unit)
        name_targets[rec] = name and painter.lookup(rec.name, 'unitname', name) or false
    end
    return name_targets[rec] or nil
end

function project.name_field(kind, view, x, y, source)
    local rec
    if kind == 'table' and view:header_key_at(x) == 'name' then
        local row = view:row_index_at(y)
        if row then rec = view:rows()[row].rec end
    elseif kind == 'misc' and x == 3 and y > 0 then
        rec = view:rows()[view.ytop + y]
    elseif (kind == 'summary' and x == 2 and y == 0)
            or (kind == 'sheet' and x == 1 and y + view.ytop == 0) then
        rec = view.rec
    end
    if rec and rec.name == source then return project.unit_name(rec) end
end

function project.misc_column(view, x)
    if not misc_columns then return end
    local _, _, start = view:dims()
    if x < start then return end
    local index = view:col_at(x)
    if not index then return end
    local column = misc_columns().cols[index]
    return column, x - (start + column.x - view.xoff)
end

function project.activity_field(kind, view, x, y, column)
    if kind == 'misc' then
        return column and y > 0 and y < view.frame_body.height - 1 and column.title == 'Doing now'
    end
    if kind == 'table' then
        for _, col in ipairs(view.cols or {}) do
            if col.x == x and (col.key == 'doing' or col.c and col.c.title == 'Doing now') then
                return view:row_index_at(y) ~= nil
            end
        end
    end
end

function project.text(text, kind, names, activity, people)
    if activity then
        return catalog.words[text] or painter.lookup(text, 'activity') or term(text)
    end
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
                if role == 'person' then return project.unit_name(people and people[value]) or utf(value) end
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

local title_pen = dfhack.pen.parse{fg=COLOR_YELLOW}
local subtitle_pen = dfhack.pen.parse{fg=COLOR_GREY}
local tab_labels = {'Jobs', 'Combat', 'Social', 'Misc'}

local function banner(view, dc, caption)
    getmetatable(view).onRenderBody(view, dc)
    -- Replace the baked lettering with a blank strip from the same atlas.
    for x = 18, 41 do
        draw_cells(dc, x, 0, 'banniere_v10.png', 60, 43, 0, 1, 3)
    end
    caption(dc, 18, 0, 24, 'Dwarf Whisperer', title_pen, true)
    caption(dc, 18, 2, 24, 'The one who whispers', subtitle_pen)
end

local function tabs(view, dc, caption)
    getmetatable(view).onRenderBody(view, dc)
    local current = view.get_cur_page()
    for i, hit in ipairs(view:hits()) do
        local atlas_x = (i - 1) * hit.w + hit.w - 2
        local atlas_y = current == i and 2 or 0
        for x = hit.x + 3, hit.x + hit.w - 3 do
            draw_cells(dc, x, 0, 'plaques_v08.png', 40, atlas_x, atlas_y, 1, 2)
        end
        caption(dc, hit.x + 3, 0, hit.w - 4, tab_labels[i],
            current == i and title_pen or subtitle_pen, true)
    end
end

local function fallback_tab(view, dc, caption)
    getmetatable(view).onRenderBody(view, dc)
    if not dfhack.screen.inGraphicsMode() then return end
    local pens = view.get_pens()
    for x = 2, dc.width - 3 do
        dc:seek(x, 0):char(' ', pens.t)
        dc:seek(x, 1):char(' ', pens.b)
    end
    caption(dc, 2, 0, dc.width - 4, view.label, pens.b, true)
end

function project.body(kind, view)
    if draw_cells and kind == 'banner' then return banner end
    if draw_cells and kind == 'tabs' then return tabs end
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
    local original = painter.unwrap(class.render,
        '/scripts_modinstalled/internal/dfcn-dwarf-whisperer/renderer.lua', 'original')
    original = painter.unwrap(original, '/scripts_modinstalled/dfcn-dwarf-whisperer.lua', 'original')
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

local function render_helper(class, wanted)
    if not class then return end
    for i = 1, math.huge do
        local name, value = debug.getupvalue(class.onRenderBody, i)
        if not name then return end
        if name == wanted then return value end
    end
end

local function attach()
    local env = original_script('gui/whisperer')
    if env then
        draw_cells = render_helper(env.Banner, 'draw_cells')
        misc_columns = render_helper(env.MiscTable, 'misc_cols')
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

attach()
dfhack.internal.dfcn_whisperer_bind = {unit_name=project.unit_name}
dfhack.onStateChange['dfcn-dwarf-whisperer'] = function(code)
    if code == SC_WORLD_LOADED then
        terms = {}
        name_targets, names_until = {}, 0
        attach()
    end
end
