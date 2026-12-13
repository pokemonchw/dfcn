--@ module = true
-- A display projection, keyed by the English the mod actually produced.
-- No translated string is returned to the simulation or stored on a widget.
local function plain(text)
    return (text:gsub('{%l+:([^{}]+)}', '%1'))
end

function new(catalog, vocabulary, report)
    local fixed, current, previous, count = {}, {}, {}, 0
    local slices, old_slices, slice_count = {}, {}, 0
    local misses, nmisses = {}, 0
    local named = {}
    for _, section in pairs(catalog) do
        for source, target in pairs(section) do
            fixed[source], fixed[plain(source)] = target, target
        end
    end
    for source, target in pairs(vocabulary.controls) do fixed[source] = target end
    local api = {rows=setmetatable({}, {__mode='k'}), terms={}}
    function api.clear_world()
        named, current, previous, misses = {}, {}, {}, {}
        count, nmisses = 0, 0
        slices,old_slices,slice_count={},{},0
        api.rows=setmetatable({}, {__mode='k'})
    end
    function api.remember_name(source,target)
        if source and target then named[source]=target end
    end
    function api.name(source)
        return named[source]
    end
    function api.remember(source, target)
        if not target or source == target or source == '' then return end
        if not current[source] then count = count + 1 end
        if count > 4096 then previous, current, count = current, {}, 1 end
        current[source] = target
    end
    local function value_of(target)
        return type(target)=='table' and target.text or target
    end
    local function material(key)
        if vocabulary.materials[key] then return vocabulary.materials[key] end
        local base,tags=key:match('^(.-)( %[%a+%].*)$')
        if base and vocabulary.materials[base] and tags:gsub(' %[%a+%]','')=='' then
            return vocabulary.materials[base]..tags:gsub('%[(%a+)%]',function(tag)
                return '['..(vocabulary.material_tags[tag] or tag)..']'
            end)
        end
    end
    function api.type_name(source)
        if #source>100 then return end
        local key=source:lower()
        local target=vocabulary.goods[key] or vocabulary.activities[key] or vocabulary.needs[key] or material(key)
        if target then return target end
        -- Cached stock rows can predate the observer of phrases.good_name.
        -- Require both a known material/grade and a goods-list noun.
        for split in key:gmatch('() ') do
            local noun=key:sub(split+1)
            local kind=noun=='bars' and '锭' or vocabulary.goods[noun]
            if kind then
                local made_of=material(key:sub(1,split-1))
                if made_of then return made_of..kind end
            end
        end
    end
    local function exact(source)
        return fixed[source] or named[source] or current[source] or previous[source] or api.type_name(source)
    end
    local function sentence(source)
        local target=exact(source) or exact((source:gsub('^%u',string.lower)))
            or exact((source:gsub('^%l',string.upper)))
        if target then return value_of(target) end
        local body=source:match('^(.-)%.$')
        if body then
            target=exact(body) or exact((body:gsub('^%u',string.lower)))
            if target then return value_of(target)..'。' end
        end
    end
    function api.lookup(source)
        if not source or source == '' then return end
        local target = exact(source)
        if target then return target end
        target=sentence(source)
        if target then return target end
        local date,age=source:match('^(.-) (%([^()]+%))$')
        if date then
            local first,last=exact(date),exact(age)
            if first and last then return value_of(first)..value_of(last) end
        end
        -- The overview appends full sentences. ways_view.road_text joins its
        -- already formatted counts with "; " before layout wraps the value.
        if source:find('[.;] ') then
            local start,parts=1,{}
            while true do
                local stop,after,separator=source:find('([.;]) ',start)
                local last=separator==';' and stop-1 or stop or #source
                local part=sentence(source:sub(start,last))
                if not part then break end
                parts[#parts+1]=part
                if not stop then
                    target=table.concat(parts)
                    api.remember(source,target)
                    return target
                end
                if separator==';' then parts[#parts+1]='，' end
                start=after+1
            end
        end
        if misses[source] then return end
        local message = report(source)
        if message ~= source then api.remember(source,message); return message end
        if nmisses >= 2048 then misses,nmisses={},0 end
        misses[source],nmisses=true,nmisses+1
    end
    function api.row_lookup(source)
        return exact(source) or slices[source] or old_slices[source] or api.lookup(source)
    end
    -- Typed interpolation preserves names and IDs from the save, even if
    -- their English spelling is also an authored label.
    local names = {site=true, realm=true, house=true, person=true, fort=true,
        origin=true, destination=true, civilization=true, name=true, town=true,
        buyer=true, taker=true, teller=true, from=true, to=true, camp=true,
        group=true, holder=true, whose=true}
    function api.formatted(fill, template, values, source)
        local target = fixed[template]
        if not target then return end
        local translated = {}
        for key, value in pairs(values) do
            if type(value) == 'string' then
                local target_value
                if names[key] and not (key=='name' and (template=='{material} {name}'
                    or template=='its people live by the standard {name}')) then
                    target_value=named[value]
                else
                    target_value=value_of(api.lookup(value))
                end
                if key=='where' and value:sub(1,2)==', ' then
                    local distance=value_of(api.lookup(value:sub(3)))
                    if distance then target_value='，'..distance end
                end
                translated[key] = target_value or (utf8.len(value) and value or dfhack.df2utf(value))
                if key == 'day' then translated[key] = value:match('^(%d+)[a-z]+$') or value end
            end
        end
        api.remember(source, fill(target, setmetatable(translated, {__index=values})))
    end
    -- Keep markup with its glyphs while distributing a complete translation
    -- over the existing English rows. This also preserves scroll positions.
    function api.glyphs(text)
        local glyphs, palette = {}, {}
        local kinds = {task=COLOR_LIGHTCYAN, building=COLOR_BROWN, office=COLOR_MAGENTA, zone=COLOR_CYAN}
        local function add(part, pen)
            for glyph in part:gmatch('[%z\1-\127\194-\244][\128-\191]*') do
                glyphs[#glyphs+1], palette[#palette+1] = glyph, string.char(pen or 255)
            end
        end
        local at = 1
        for first, kind, part, after in text:gmatch('(){(%l+):([^{}]+)}()') do
            add(text:sub(at,first-1))
            add(part,kinds[kind])
            at = after
        end
        add(text:sub(at))
        return glyphs, palette
    end
    function api.line_text(line)
        if type(line) == 'string' then return line end
        local parts = {}
        for _, span in ipairs(line.spans or line) do
            if not span.text then return end
            parts[#parts+1] = span.text
        end
        return table.concat(parts)
    end
    function api.distribute(lines, first, last, target, prose)
        if not target or last < first then return end
        local glyphs, pens = api.glyphs(target)
        local total, used, next_glyph = 0, 0, 1
        for i=first,last do total = total + #api.line_text(lines[i]) end
        if total == 0 then return end
        for i=first,last do
            local source = api.line_text(lines[i])
            used = used + #source
            local stop = math.max(next_glyph-1,math.floor(#glyphs * used / total + 0.5))
            -- Keep decimal prices, percentages and years readable across rows.
            while stop>0 and stop<#glyphs and glyphs[stop]:match('^[%d.,]$')
                    and glyphs[stop+1]:match('^[%d.,%%]$') do stop=stop+1 end
            while stop>=next_glyph and stop<#glyphs and ('。！？；：，、）》】」'):find(glyphs[stop+1],1,true) do
                stop=stop+1
            end
            local projected = {text=table.concat(glyphs,'',next_glyph,stop),
                colors=table.concat(pens,'',next_glyph,stop), prose=prose}
            if type(lines[i]) == 'table' then api.rows[lines[i]] = projected end
            -- A wrapped fragment can itself spell a complete field. It is
            -- only a draw hint and must never enter another sentence's fill.
            if not slices[source] then slice_count=slice_count+1 end
            if slice_count>4096 then old_slices,slices,slice_count=slices,{},1 end
            slices[source]=projected
            next_glyph = stop + 1
        end
    end
    function api.register_terms(terms)
        for _, term in pairs(terms or {}) do
            local title = fixed[term.title]
            if title then
                local candidates = {title, table.unpack(vocabulary.term_aliases[term.title] or {})}
                for _, word in ipairs(term.words or {}) do api.terms[word:lower()]=candidates end
                api.terms[term.title:lower()]=candidates
            end
        end
    end
    return api
end
