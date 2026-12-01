--@ module = true
local folder = debug.getinfo(1,'S').source:gsub('^@',''):gsub('\\','/'):match('^(.*)/scripts_modinstalled/')
if not folder then return end
if realm_compat and realm_compat.display_only==4 then return end
local json = require('json')
local function read(name) return json.decode_file(folder..'/dfcn/'..name..'.zh-Hans.json') end
local vocabulary = read('vocabulary')
local report = reqscript('internal/dfcn-living-realms/messages').translator(read('messages'), read('status'), vocabulary)
local project = reqscript('internal/dfcn-living-realms/projection').new(read('living-realms'), vocabulary, report)
local render = reqscript('internal/dfcn-living-realms/painter').recorder(project)
local prefix = 'internal/living-realms/'
local pages = {settings_page=true, ledger_page=true, world_page=true, trade_page=true,
    convoy_page=true, meeting_page=true, orders_page=true}

-- Retire the previous package's accessor wrappers, including those already
-- installed in the save's selected script namespace.
local legacy = realm_compat and realm_compat.wrapped and not realm_compat.display_only
local previous_display=realm_compat and realm_compat.display_only==3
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
                if type(original)=='function' then env[key]=original; break end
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
state.display_only=4
state.installed=state.installed or setmetatable({}, {__mode='k'})
local function wrap(env,key,decorate)
    local old=env[key]
    if type(old)~='function' or state.installed[old] then return end
    local new=decorate(old)
    state.installed[new]=true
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
                project.distribute(lines,first,last-1,translated(paragraph))
                first=last+1
            end
            if description_rows then
                for i,row in ipairs(lines) do description_rows[i]=project.rows[row] end
            end
            return lines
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
            if english~=text then project.remember(english,translated(text)) end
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
function attach_realms(name,env)
    if type(env)~='table' or name:sub(1,#prefix)~=prefix then return end
    local key=name:sub(#prefix+1)
    if key=='texts' then register_texts(env)
    elseif key=='layout' then register_layout(env)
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
    local name=path:gsub('\\','/'):match('/(internal/living%-realms/[^/]+)%.lua$')
    if name and entry.env then attach_realms(name,entry.env) end
end
