--@module = true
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
local draw_cells, misc_columns, wrap, presets
local dialog_names, dialog_people
local profile_labels = {}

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
    if names[source] then return utf(source) end
    if catalog.words[source] then return catalog.words[source] end
    local items, changed = {}, false
    for item in source:gmatch('[^,]+') do
        item = item:match('^%s*(.-)%s*$')
        local name, count = item:match('^(.-)( %d+)$')
        local translated = not names[item] and (catalog.text[name or item] or term(name or item))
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
    -- Confirmations only receive formatted lines, so use the model from
    -- the window painted underneath them in the same screen stack.
    if view.lines and dialog_names then return dialog_names, dialog_people end
    local names, people = {}, {[profile_labels]={}}
    local function remember(key, rec)
        local other = people[key]
        if other == nil then
            people[key] = rec
        elseif other and other.id ~= rec.id then
            people[key] = false
        end
    end
    local function add(rec)
        names[rec.name] = true
        remember(rec.name, rec)
        if rec.unit and rec.unit.custom_profession ~= '' then names[rec.prof] = true end
    end
    local grid = view.subviews and view.subviews.grid
    local model = view.model or (grid and grid.model)
    for _, rec in ipairs(model and model.recs or {}) do add(rec) end
    if view.rec then add(view.rec) end
    for _, rec in ipairs(view.targets or {}) do
        add(rec)
        remember(rec.name:match('^%S+') or rec.name, rec)
    end
    local jobs = model and model.lists and model.lists.jobs
    for _, job in ipairs(jobs and jobs.jobs or {}) do
        if job.kind == 'wd' and not job.wd.flags.no_modify then names[job.name] = true end
    end
    -- Keep user-created profiles intact, even when named after a profession.
    -- A built-in preset has both its original name and its original job list.
    local roster = view.subviews and view.subviews.table
    for _, profile in ipairs(view.profiles or (roster and roster.profiles) or {}) do
        if presets and presets[profile.name] == table.concat(profile.jobs, ',') then
            people[profile_labels][profile.name] = catalog.profiles[profile.name]
        end
    end
    if roster or view.profiles then dialog_names, dialog_people = names, people end
    return names, people
end

function project.unit_name(rec)
    if not rec or not rec.unit then return end
    local saved = name_targets[rec.id]
    if not saved or saved.source ~= rec.name then
        local unit = df.unit.find(rec.id)
        local name = unit and dfhack.units.getVisibleName(unit)
        saved = {source=rec.name, target=name and painter.lookup(rec.name, 'unitname', name)}
        name_targets[rec.id] = saved
    end
    return saved.target
end

-- Source order is one squad title, one supplies row, the members and two
-- empty lines. Match by row and id, including when two names are identical.
local function squad_row(view, y)
    local row = y - 5 + view.ytop
    for _, squad in ipairs(view.data or {}) do
        if row == 0 then return squad end
        if row < #squad.members + 4 then return nil, squad.members[row - 1] end
        row = row - #squad.members - 4
    end
end

local function squad_name(id, source)
    local squad = id and id >= 0 and df.squad.find(id)
    if not squad or squad.alias ~= '' then return utf(source) end
    if dfhack.translation.translateName(squad.name, true) ~= source then return utf(source) end
    return painter.lookup(source, 'squadname', squad.name) or utf(source)
end

function project.squad_title(view, y, source)
    local row = squad_row(view, y)
    return squad_name(row and row.name == source and row.id, source)
end

function project.summary_squad(view, source)
    local rec = view.rec
    local unit = rec and rec.id and rec.id >= 0 and df.unit.find(rec.id)
    if not unit then return utf(source) end
    local id = unit.military.squad_id
    if id < 0 then return rec.military and '已入队' or '未入队' end
    return squad_name(id, source)
end

local care_titles = {'Diagnosis', 'Surgery', 'Bone setting', 'Suturing', 'Wound dressing'}
function project.care_header(view, x, width)
    local start, stride = view:layout_cols(width)
    local title = care_titles[(x - start) // stride + 1]
    return title and catalog.text[title]
end

function project.name_field(kind, view, x, y, source)
    local rec
    if kind == 'table' and view:header_key_at(x) == 'name' then
        local row = view:row_index_at(y)
        if row then rec = view:rows()[row].rec end
    elseif kind == 'misc' and x == 3 and y > 0 then
        rec = view:rows()[view.ytop + y]
    elseif kind == 'health' and view.data then
        if x == 1 and y >= 9 then
            rec = view.data.patients[view.ytop + y - 8]
        elseif x == 2 and y == view.frame_body.height - 9 then
            for _, p in ipairs(view.data.patients) do
                if p.id == view.sel then rec = p; break end
            end
        end
    elseif kind == 'squads' and x == 2 and y >= 5 then
        local _, member = squad_row(view, y)
        if member then
            return project.unit_name{id=member.id, unit=member.unit, name=source}
        end
    elseif (kind == 'summary' and (x == 2 or x == 13) and y == 0)
            or (kind == 'sheet' and x == 1 and y + view.ytop == 0) then
        rec = view.rec
    end
    if rec and rec.name == source then return project.unit_name(rec) end
end

-- ConfirmWindow wraps the English text before painting. Recover the original
-- message so long names and job titles cannot split a translation key.
function project.wrapped(view, names, people)
    if not wrap or not view.lines or (not view.on_yes and not view.choices) then return end
    local pieces = {}
    for _, line in ipairs(view.lines) do
        local parts = wrap(line.text, 82)
        if #parts > 1 then
            local target = project.text(line.text, 'confirm', names, false, people)
            if target then
                pieces[parts[1]] = target
                for i = 2, #parts do pieces[parts[i]] = ' ' end
            end
        end
    end
    return pieces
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

local function overview_line(text, names)
    local job, skill, mode = text:match('^(.+)  %-  (.-)  %-  (.+)$')
    if not job then return end
    local skilled = skill:match('^(%d+) with the skill$')
    local reserved = mode:match('^reserved to (%d+)$')
    local assigned = mode:match('^(%d+) doing it$')
    if not skilled and skill ~= 'no skill needed' then return end
    local title = not names[job] and (catalog.text[job] or term(job))
    return (title or utf(job)) .. ' · ' .. (skilled and skilled .. ' 人掌握技能' or '无需技能')
        .. ' · ' .. (assigned and assigned .. ' 人在做' or reserved and '仅限 ' .. reserved .. ' 人' or '人人可做')
end

local function selected_people(source, people)
    local result = {}
    for item in source:gmatch('[^,]+') do
        local name = item:match('^%s*(.-)%s*$')
        result[#result+1] = project.unit_name(people and people[name]) or utf(name)
    end
    return table.concat(result, '、')
end

local grades = {Poor=true, Low=true, Average=true, High=true, Exceptional=true, Legendary=true}
local function potential(text)
    local sign, label = text:match('^([+%-] )(.+)$')
    if not sign then
        label = text:match('^(.+) potential$')
        if not label then return end
    end
    if sign and catalog.text[label] then return sign .. catalog.text[label] end
    local grade, stat = label:match('^(%a+) (.+)$')
    if grades[grade] and catalog.text[stat] then
        return (sign or '') .. catalog.text[stat] .. '潜力' .. catalog.text[grade]
    end
end

function project.text(text, kind, names, activity, people)
    if activity then
        return catalog.words[text] or painter.lookup(text, 'activity') or term(text)
    end
    if names[text] then return end
    local clean = text:gsub('%s*[\030\031]$', '')
    clean = clean:gsub('%s*\217\217$', '')
    clean = clean:gsub('\251', '✓'):gsub('\015', '☼'):gsub('^\250 ', '· '):gsub('^\254 ', '■ ')
    if clean == 'Misc' and kind == 'jobs' then return '其他' end
    if catalog.text[clean] then return catalog.text[clean] end
    if not clean:find('%a') then return end
    if kind == 'summary' or kind == 'table' then
        local rating = potential(clean)
        if rating then return rating end
        local day, month, year = clean:match('^(%d+) (%a+) (%d+)$')
        if month and catalog.months[month] then
            return year .. '年' .. catalog.months[month] .. day .. '日'
        end
    end
    if kind == 'display' and #clean > 26 then
        local key = clean:sub(1, 26):gsub('%s+$', '')
        local label, value = catalog.settings[key], clean:sub(27)
        if label then return label .. '：' .. (catalog.values[value] or utf(value)) end
    elseif kind == 'overview' then
        local info = overview_line(clean, names)
        if info then return info end
    elseif kind == 'jobs' and clean:sub(1, 2) == '\018 ' then
        local title = clean:sub(3)
        if names[title] then return end
        return '↕ ' .. (catalog.text[title] or term(title) or utf(title))
    elseif kind == 'health' and clean:find(', ', 1, true) then
        if not clean:find('^Wounds:') then return list(clean, names) end
    elseif kind == 'profile-preview' then
        local selected = clean:match('^Selected: (.+)$')
        if selected then return '已选：' .. selected_people(selected, people) end
        if people and people[clean:match('^[^,]+')] ~= nil then return selected_people(clean, people) end
        local added = clean:match('^%+ (.+)$')
        if added then return '+ ' .. (list(added, names) or utf(added)) end
    elseif kind == 'colors' then
        local color = clean:match('^Selected: (.+)$')
        if color then return '已选：' .. (catalog.colors[color] or utf(color)) end
    elseif kind == 'profiles' and catalog.colors[clean] then
        return catalog.colors[clean]
    end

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
                if role == 'profile' then return people and people[profile_labels][value] or utf(value) end
                if role == 'word' and not names[value] then
                    return catalog.text[value] or term(value) or utf(value)
                end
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
        or kind == 'jobs' or kind == 'profile-preview' or kind == 'overview' or kind == 'banner' then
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
    if not project.artwork and draw_cells and kind == 'banner' then return banner end
    if not project.artwork and draw_cells and kind == 'tabs' then return tabs end
    if type(view.label) == 'string' and view.get_pens and view.on_select then return fallback_tab end
end

local render = painter.recorder(project)
local bound = setmetatable({}, {__mode='k'})
local window_ids = {
    Whisperer=32768, SheetWindow=32769, ProfileWindow=32770,
    ProfileEditWindow=32771, ConfirmWindow=32772,
}

local function bind(class, kinds, id)
    if type(class) ~= 'table' or (bound[class] and bound[class] == class.render) then return end
    local original = painter.unwrap(class.render,
        '/scripts_modinstalled/internal/dfcn-dwarf-whisperer/renderer.lua', 'original')
    original = painter.unwrap(original, '/scripts_modinstalled/dfcn-dwarf-whisperer.lua', 'original')
    class.render = function(view, dc) return render(original, view, dc, kinds, id) end
    bound[class] = class.render
end

local function original_script(name, drawing_path)
    local path = drawing_path or dfhack.findScript(name)
    if not path then return end
    local root = path:gsub('\\', '/'):match('^(.*)/scripts_modinstalled/')
    if not root then return end
    local f = io.open(root .. '/info.txt', 'r')
    if not f then return end
    local info = f:read('*a')
    f:close()
    if not info:find('[ID:dwarf_whisperer]', 1, true) then return end
    -- A window can still belong to an earlier script environment after
    -- DFHack changes its search paths. Use the actual producer when known.
    if drawing_path then
        local entry = dfhack.internal.scripts[drawing_path]
        if entry and entry.env then return entry.env end
        if drawing_path ~= dfhack.findScript(name) then return end
    end
    return reqscript(name)
end

local function upvalue(fn, wanted)
    if type(fn) ~= 'function' then return end
    for i = 1, math.huge do
        local name, value = debug.getupvalue(fn, i)
        if not name then return end
        if name == wanted then return value end
    end
end

-- These screens own a plain widgets.Window. Bind just that instance, after
-- ZScreen has painted its parent, so other DFHack windows stay untouched.
local function bind_dialog(screen, kinds, id, kind)
    if not screen or (bound[screen] and bound[screen] == screen.render) then return end
    local original = painter.unwrap(screen.render,
        '/scripts_modinstalled/internal/dfcn-dwarf-whisperer/renderer.lua', 'original')
    screen.render = function(self, dc)
        local window = self.subviews[1]
        if window and bound[window] ~= window.render then
            local local_kinds = setmetatable({[getmetatable(window)]=kind}, {__index=kinds})
            bind(window, local_kinds, id)
        end
        return original(self, dc)
    end
    bound[screen] = screen.render
end

local function attach(drawing_path)
    local env = original_script('gui/whisperer', drawing_path)
    if env and env.Whisperer and env.JobList and env.DwarfTable then
        draw_cells = upvalue(env.Banner and env.Banner.onRenderBody, 'draw_cells')
        misc_columns = upvalue(env.MiscTable and env.MiscTable.onRenderBody, 'misc_cols')
        wrap = env.WRAP
        presets = {}
        for _, profile in ipairs(upvalue(env.load_profiles, 'DEFAULT_PROFILES') or {}) do
            presets[profile.name] = table.concat(profile.jobs, ',')
        end
        if env.HealthPage and env.OverviewGrid then
            local rows = upvalue(env.JobList.onRenderBody, 'JOB_HEADING_ROWS')
            project.artwork = sibling('artwork').handlers(rows)
        else
            project.artwork = nil
        end
        local kinds = {}
        for key, kind in pairs{
            Banner='banner', PlateTabs='tabs', JobList='jobs', DwarfTable='table',
            MiscTable='misc', Summary='summary', SheetView='sheet',
            HealthPage='health', SquadPage='squads', OverviewGrid='overview',
            ProfileWindow='profiles', ProfileEditWindow='profiles', CustomColorWheel='colors',
        } do
            if env[key] then kinds[env[key]] = kind end
        end
        for key, id in pairs(window_ids) do bind(env[key], kinds, id) end
        bind_dialog(env.OverviewScreen, kinds, 32773, 'overview')
        bind_dialog(env.CustomColorScreen, kinds, 32774, 'colors')
        bind_dialog(env.WhispererDisplay, kinds, 32775, 'display')
        bind_dialog(env.ColourHelpScreen, kinds, 32776, 'colour-help')
        bind(env.GhostBar, kinds)
        dfhack.internal.dfcn_whisperer_bind = {
            unit_name=project.unit_name, attach=attach, render=bound[env.Whisperer],
        }
    end
    local launcher = original_script('whisperer')
    if launcher then
        bind(launcher.IconButton, {})
    end
end

dfhack.onStateChange['dfcn-dwarf-whisperer'] = function(code)
    if code == SC_WORLD_UNLOADED then dialog_names, dialog_people = nil, nil end
    if code == SC_WORLD_LOADED then
        terms, name_targets = {}, {}
        names_until = 0
        attach()
    end
end
attach(...)
