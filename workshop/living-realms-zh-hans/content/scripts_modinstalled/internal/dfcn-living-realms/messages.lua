--@ module = true
-- Only the mod's own reports and notices use this formatter.
local function quote_pattern(text)
    return (text:gsub('(%W)', '%%%1'))
end

local function format_pattern(source)
    local pos, parts = 1, {'^'}
    for first, field, after in source:gmatch('()(%%[-%d.]*[sdgf])()') do
        table.insert(parts, quote_pattern(source:sub(pos, first-1)))
        local kind = field:sub(-1)
        if kind == 's' then table.insert(parts, '(.-)')
        elseif kind == 'd' then table.insert(parts, '%s*(%-?%d+)')
        else table.insert(parts, '%s*([%d.+eE-]+)') end
        pos = after
    end
    table.insert(parts, quote_pattern(source:sub(pos)) .. '$')
    return table.concat(parts)
end

function translator(catalog, reports, vocabulary)
    local fixed, templates = {}, {}
    for _, section in ipairs({catalog.messages, catalog.systems, vocabulary.controls, reports}) do
        for source, target in pairs(section) do
            if source:find('%', 1, true) then
                table.insert(templates, {pattern=format_pattern(source), target=target, source=source})
            else fixed[source] = target end
        end
    end
    table.sort(templates, function(a,b) return #a.source > #b.source end)

    local function convert(text, depth)
        if fixed[text] then return fixed[text] end
        if depth > 3 then return text end
        local number, noun = text:match('^(%d+) (.+)$')
        local unit = noun and (catalog.units[noun] or catalog.units[noun:gsub('s$', '')])
        if unit then return number .. unit end
        local left, right = text:match('^(site %d+ for civilization %d+), (.+)$')
        if left then return convert(left,depth+1) .. '、' .. convert(right,depth+1) end
        -- Preserve both complete reports when the winter figures follow the summer ones.
        local summer, winter = text:match('^(Routes: .-%.%s*)(In winter: .+)$')
        if summer then return convert(summer:match('^(.-)%s*$'), depth+1) .. convert(winter, depth+1) end
        for _, entry in ipairs(templates) do
            local values = {text:match(entry.pattern)}
            if #values > 0 then
                return (entry.target:gsub('%$(%d+)', function(i)
                    local value = values[tonumber(i)]
                    return convert(value:match('^%s*(.-)%s*$'), depth+1)
                end))
            end
        end
        return text
    end
    return function(text)
        if type(text) ~= 'string' then return text end
        local indent, body = text:match('^(%s*)(.*)$')
        return indent .. convert(body, 0)
    end
end
