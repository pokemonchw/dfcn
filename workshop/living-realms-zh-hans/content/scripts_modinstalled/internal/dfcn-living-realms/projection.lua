--@ module = true
-- A display projection, keyed by the English the mod actually produced.
-- No translated string is returned to the simulation or stored on a widget.
local function plain(text)
    return (text:gsub('{%l+:([^{}]+)}', '%1'))
end

function new(catalog, vocabulary, report)
    local fixed, current, previous, count = {}, {}, {}, 0
    local misses, nmisses = {}, 0
    for _, section in pairs(catalog) do
        for source, target in pairs(section) do
            fixed[source], fixed[plain(source)] = target, target
        end
    end
    for source, target in pairs(vocabulary.controls) do fixed[source] = target end
    local api = {rows=setmetatable({}, {__mode='k'}), terms={}}
    function api.remember(source, target)
        if not target or source == target or source == '' then return end
        if not current[source] then count = count + 1 end
        if count > 4096 then previous, current, count = current, {}, 1 end
        current[source] = target
    end
    function api.lookup(source)
        if not source or source == '' then return end
        local target = fixed[source] or current[source] or previous[source]
        if target then return target end
        if misses[source] then return end
        local message = report(source)
        if message ~= source then api.remember(source,message); return message end
        if nmisses >= 2048 then misses,nmisses={},0 end
        misses[source],nmisses=true,nmisses+1
    end
    -- Typed interpolation preserves names and IDs from the save, even if
    -- their English spelling is also an authored label.
    local names = {site=true, realm=true, house=true, person=true, fort=true,
        origin=true, destination=true, civilization=true, name=true, town=true,
        buyer=true, taker=true, teller=true, from=true, to=true}
    function api.formatted(fill, template, values, source)
        local target = fixed[template]
        if not target then return end
        local translated = {}
        for key, value in pairs(values) do
            if type(value) == 'string' then
                local target_value
                if not names[key] then
                    target_value = api.lookup(value) or api.type_name(value)
                    if type(target_value)=='table' then target_value=target_value.text end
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
    function api.distribute(lines, first, last, target)
        if not target or last < first then return end
        local glyphs, pens = api.glyphs(target)
        local total, used, next_glyph = 0, 0, 1
        for i=first,last do total = total + #api.line_text(lines[i]) end
        if total == 0 then return end
        for i=first,last do
            local source = api.line_text(lines[i])
            used = used + #source
            local stop = math.floor(#glyphs * used / total + 0.5)
            local projected = {text=table.concat(glyphs,'',next_glyph,stop),
                colors=table.concat(pens,'',next_glyph,stop), prose=true}
            if type(lines[i]) == 'table' then api.rows[lines[i]] = projected end
            api.remember(source, projected)
            next_glyph = stop + 1
        end
    end
    function api.type_name(source)
        return vocabulary.goods[source] or vocabulary.activities[source] or
            vocabulary.needs[source] or vocabulary.materials[source]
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
