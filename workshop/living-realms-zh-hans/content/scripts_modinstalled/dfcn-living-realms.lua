--@ module = true
local folder = debug.getinfo(1,'S').source:gsub('^@',''):gsub('\\','/'):match('^(.*)/scripts_modinstalled/')
if not folder then return end
local json = require('json')
local function read(name) return json.decode_file(folder..'/dfcn/'..name..'.zh-Hans.json') end
local vocabulary = read('vocabulary')
local report = reqscript('internal/dfcn-living-realms/messages').translator(read('messages'), read('status'), vocabulary)
local project = reqscript('internal/dfcn-living-realms/projection').new(read('living-realms'), vocabulary, report)
local name_translation = reqscript('internal/dfcn-living-realms/names').translated
local render = reqscript('internal/dfcn-living-realms/painter').recorder(project)
local prefix = 'internal/living-realms/'
local pages = {settings_page=true, ledger_page=true, world_page=true, world_helpers_page=true, trade_page=true,
    convoy_page=true, meeting_page=true, orders_page=true, farm_page=true}

-- Retire the previous package's accessor wrappers, including those already
-- installed in the save's selected script namespace.
local legacy = realm_compat and realm_compat.wrapped and not realm_compat.display_only
local previous_display=realm_compat and realm_compat.display_only
local replacements={}
local function upvalue(fn,key)
    for i=1,64 do
        local name,value=debug.getupvalue(fn,i)
        if not name then break end
        if name==key then return value end
    end
end
local function originals(env)
    for key,fn in pairs(env) do
        local wrapped=legacy and realm_compat.wrapped or realm_compat.installed
        if wrapped and wrapped[fn] then
            for _,name in ipairs({'original','fill','wrap_text','clip','description','init','draw','listed'}) do
                local original=upvalue(fn,name)
                if type(original)=='function' then
                    if key~='init' and key~='render' then replacements[fn]=original end
                    env[key]=original
                    break
                end
            end
        end
    end
end
local function migrate(name,env)
    originals(env)
    if env.Page then originals(env.Page) end
    if env.RoadPage then originals(env.RoadPage) end
    if not legacy then return end
    if name=='goods' or name=='recipes' then env.load() end
    if name=='page_parts' then
        env.HELP,env.BACK,env.OKAY,env.DONT_SHOW_AGAIN='Help','Back','Okay',"Don't show again"
    end
end
if legacy or previous_display then
    for path,entry in pairs(dfhack.internal.scripts) do
        local name=path:gsub('\\','/'):match('/internal/living%-realms/([^/]+)%.lua$')
        if entry.env and (name or path:gsub('\\','/'):match('/living%-realms%.lua$')) then
            migrate(name,entry.env)
        end
    end
end
realm_compat=realm_compat or {}
local state=realm_compat
state.display_only=true
state.installed=state.installed or setmetatable({}, {__mode='k'})
local function wrap(env,key,decorate)
    local old=env[key]
    if type(old)~='function' or state.installed[old] then return end
    local new=decorate(old)
    state.installed[new]=true
    if key~='init' and key~='render' then replacements[old]=new end
    env[key]=new
end
local function translated(source)
    local t=project.lookup(source)
    return type(t)=='table' and t.text or t
end
local description_rows
local function register_texts(env)
    wrap(env,'terms',function(original)
        local known
        return function(...)
            local terms=original(...)
            if terms~=known then project.register_terms(terms); known=terms end
            return terms
        end
    end)
    wrap(env,'fill',function(fill)
        return function(template,values)
            local english=fill(template,values)
            project.formatted(fill,template,values,english)
            return english
        end
    end)
    wrap(env,'wrap',function(wrap_text)
        return function(paragraphs,width)
            local lines=wrap_text(paragraphs,width)
            local first=1
            for _,paragraph in ipairs(paragraphs) do
                local last=first
                while lines[last] and #lines[last]>0 do last=last+1 end
                project.distribute(lines,first,last-1,translated(paragraph),true)
                first=last+1
            end
            if description_rows then
                for i,row in ipairs(lines) do description_rows[i]=project.rows[row] end
            end
            return lines
        end
    end)
end
local seen_names={site_name={},group_name={}}
dfhack.onStateChange['dfcn-living-realms/names']=function(code)
    if code==SC_WORLD_UNLOADED then
        seen_names={site_name={},group_name={}}
        project.clear_world()
    end
end
local function register_world_names(env,method,is_site)
    wrap(env,method,function(original)
        return function(id)
            local english=original(id)
            if english and seen_names[method][id]~=english then
                local owner
                if is_site then owner=df.world_site.find(id) else owner=df.historical_entity.find(id) end
                if owner then
                    local target=name_translation(owner.name,is_site,owner.type)
                    project.remember_name(english,target)
                    seen_names[method][id]=english
                end
            end
            return english
        end
    end)
end
local function register_layout(env)
    wrap(env,'wrapped',function(wrap_text)
        return function(text,width)
            local lines=wrap_text(text,width)
            project.distribute(lines,1,#lines,translated(text))
            return lines
        end
    end)
    wrap(env,'clipped',function(clip)
        return function(text,width)
            local english=clip(text,width)
            if english~=text then
                local name=project.name(text)
                if name then project.remember(english,name)
                else project.remember(english,translated(text)) end
            end
            return english
        end
    end)
    wrap(env,'description',function(description)
        return function(...)
            local outer, by_index=description_rows,{}
            description_rows=by_index
            local ok,lines=pcall(description,...)
            description_rows=outer
            if not ok then error(lines,0) end
            for i,line in ipairs(lines) do project.rows[line]=by_index[i] end
            return lines
        end
    end)
end
local function register_names(env, method, names)
    wrap(env,method,function(original)
        local known=setmetatable({}, {__mode='k'})
        return function(...)
            local entries=original(...)
            if entries and not known[entries] then
                known[entries]=true
                for _,entry in ipairs(entries) do project.remember(entry.name,names[entry.name]) end
            end
            return entries
        end
    end)
end
local function register_page(class)
    local fresh=setmetatable({}, {__mode='k'})
    wrap(class,'init',function(init)
        return function(view,...)
            fresh[view]=true
            return init(view,...)
        end
    end)
    wrap(class,'render',function(draw)
        return function(view,dc)
            if (legacy or previous_display) and not fresh[view] then
                -- An already open v2 page can still hold Chinese in its
                -- TabBar, HelpBox and cached rows. Recreate its view only.
                local opened, open, intro=view.page_open, view.open, view.intro
                local function removed(node)
                    while node and node~=view do node=node.parent_view end
                    return node==view
                end
                local group=view.focus_group
                for i=#group,1,-1 do
                    if group[i]~=view and removed(group[i]) then table.remove(group,i) end
                end
                if group.cur and group.cur~=view and removed(group.cur) then group.cur=nil end
                view.subviews={}
                class.init(view)
                local subclass_init=getmetatable(view)~=class and rawget(getmetatable(view),'init')
                if subclass_init then subclass_init(view) end
                if opened~=nil then view.page_open=opened end
                if type(open)=='boolean' then view.open=open end
                if intro and view.intro then view.intro.open,view.intro.folded=intro.open,intro.folded end
                view:updateLayout()
                fresh[view]=true
            end
            return render(draw,view,dc)
        end
    end)
end
local function register_finder(class)
    wrap(class,'find',function(original)
        return function(view,text)
            original(view,text)
            for i,match in ipairs(view.found) do
                local source=view.lines[i].spans[2].text:sub(3)
                local name=match.name
                local prefix=name..', '
                local shown,details
                if source:sub(1,#prefix)==prefix then
                    shown,details=name,source:sub(#prefix+1)
                else
                    shown,details=source:match('^(.-), (.+)$')
                end
                if shown then
                    local detail=translated(details)
                    if not detail then
                        local kind,distance=details:match('^(.-), (.+)$')
                        local first,last=translated(kind),translated(distance)
                        if first and last then detail=first..'，'..last end
                    end
                    if detail then
                        local label=project.name(match.entry.names[1]) or translated(shown) or shown
                        if not utf8.len(label) then label=dfhack.df2utf(label) end
                        project.remember(source,label..'，'..detail)
                    end
                end
            end
        end
    end)
end
local function register_farm(class)
    local known=setmetatable({}, {__mode='k'})
    wrap(class,'refresh',function(original)
        return function(view,...)
            local complete=original(view,...)
            local lines=view.open_lines
            if complete and lines and not known[lines] then
                known[lines]=true
                for _,line in ipairs(lines) do
                    local spans=line.spans
                    local label=spans and spans[1] and spans[1].text:match('^(%a+)%s+$')
                    if label=='Water' or label=='Sun' or label=='Soil' then
                        local parts={}
                        for i=2,#spans do parts[#parts+1]=spans[i].text end
                        -- The soil row splits Rich/Tired from the rest to
                        -- highlight its term. Translate the complete value.
                        local value=project.row_lookup(table.concat(parts))
                        if value then
                            local text=translated(label)..'：'..(type(value)=='table' and value.text or value)
                            project.distribute({line},1,1,text)
                        end
                    end
                end
            end
            return complete
        end
    end)
end
function attach_realms(name,env)
    if type(env)~='table' then return end
    if name=='living-realms' then
        local widgets=env.OVERLAY_WIDGETS
        if widgets and widgets.world then register_page(widgets.world) end
        if widgets and widgets.world_helpers then
            register_page(widgets.world_helpers)
            register_finder(widgets.world_helpers)
        end
        return
    end
    if name:sub(1,#prefix)~=prefix then return end
    local key=name:sub(#prefix+1)
    if key=='texts' then register_texts(env)
    elseif key=='layout' then register_layout(env)
    elseif key=='news' then
        register_world_names(env,'site_name',true)
        register_world_names(env,'group_name',false)
    elseif key=='goods' then register_names(env,'all',vocabulary.goods)
    elseif key=='recipes' then
        register_names(env,'all',vocabulary.activities)
        register_names(env,'all_needs',vocabulary.needs)
    elseif key=='game' then
        for _,method in ipairs({'metal_name','mineral_name','creature_name'}) do
            wrap(env,method,function(original)
                return function(...)
                    local english=original(...)
                    if english then project.remember(english,vocabulary.materials[english]) end
                    return english
                end
            end)
        end
    elseif key=='phrases' then
        wrap(env,'listed',function(listed)
            return function(words,items)
                local english=listed(words,items)
                local labels={}
                for i,item in ipairs(items) do labels[i]=translated(item) or project.type_name(item) or item end
                if #labels>=2 then
                    project.remember(english,table.concat(labels,'、',1,#labels-1)..'和'..labels[#labels])
                end
                return english
            end
        end)
    elseif pages[key] and env.Page then
        register_page(env.Page)
        if key=='world_helpers_page' then register_finder(env.Page) end
        if key=='farm_page' then register_farm(env.Page) end
        if env.RoadPage then register_page(env.RoadPage) end
    end
end
if not state.lookup then
    local original=dfhack.script_environment
    state.lookup=function(name,...)
        local env=original(name,...)
        attach_realms(name,env)
        return env
    end
    dfhack.script_environment=state.lookup
end
for path,entry in pairs(dfhack.internal.scripts) do
    local source=path:gsub('\\','/')
    local name=source:match('/(internal/living%-realms/[^/]+)%.lua$') or source:match('/(living%-realms)%.lua$')
    if name and entry.env then attach_realms(name,entry.env) end
end

-- Some modules take local copies of fill, wrapped and listed as they load.
-- When installing after them, their private helpers must see the same
-- observers as calls through the module table. Only visit mod-owned Lua.
local visited={}
local function reconnect(fn)
    if type(fn)~='function' or visited[fn] then return end
    visited[fn]=true
    if not debug.getinfo(fn,'S').source:gsub('\\','/'):find('/internal/living-realms/',1,true) then return end
    for index=1,math.huge do
        local key,value=debug.getupvalue(fn,index)
        if not key then break end
        if type(value)=='function' then
            local replacement=replacements[value]
            if replacement then
                debug.setupvalue(fn,index,replacements[replacement] or replacement)
            end
            reconnect(value)
        end
    end
end
for path,entry in pairs(dfhack.internal.scripts) do
    if entry.env and path:gsub('\\','/'):find('/internal/living-realms/',1,true) then
        for _,fn in pairs(entry.env) do reconnect(fn) end
        for _,class in ipairs({entry.env.Page,entry.env.RoadPage}) do
            for _,fn in pairs(class) do reconnect(fn) end
        end
    end
end
for original in pairs(replacements) do reconnect(original) end
