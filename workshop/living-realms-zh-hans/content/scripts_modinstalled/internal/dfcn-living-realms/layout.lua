--@ module = true
-- DFHack paints one source byte per grid cell. Keep that coordinate system for
-- the mod's pens, mouse hitboxes and charts, but never split a UTF-8 character.
local function char_size(text, at)
    local first = text:byte(at)
    if first < 0xc2 or first > 0xf4 then return 1 end
    local count = first < 0xe0 and 2 or first < 0xf0 and 3 or 4
    for i = at + 1, at + count - 1 do
        local byte = text:byte(i)
        if not byte or byte < 0x80 or byte > 0xbf then return 1 end
    end
    return count
end

local function byte_prefix(text, width)
    local at = 1
    while at <= #text do
        local after = at + char_size(text, at)
        if after - 1 > width then break end
        at = after
    end
    return text:sub(1, at - 1)
end

-- Preserve glossary hotspots across line breaks. The upstream term finder
-- rejoins English lines with a space, which would split Chinese phrases.
local glossary = {}
local closing = {}
for mark in ('， 。 ； ： ！ ？ 、 ） 》 】 」 』 ” ’'):gmatch('%S+') do closing[mark] = true end
function set_terms(terms)
    glossary = {}
    for _, term in pairs(terms) do
        local title = term.title
        if title and #title > 3 then
            local head = title:sub(1,3)
            glossary[head] = glossary[head] or {}
            table.insert(glossary[head], title)
        end
    end
    for _, group in pairs(glossary) do
        table.sort(group, function(a,b) return #a > #b end)
    end
end

function clipped(text, width)
    if #text <= width then return text end
    local mark = width >= 6 and '...' or ''
    return byte_prefix(text, width - #mark) .. mark
end

-- Clip an already shortened label at the last complete codepoint. The mod
-- also uses individual CP437 symbols for its chart and status marks.
function remove_partial(text)
    if type(text) ~= 'string' then return text end
    local head = text:find('[\194-\244][\128-\191]*$')
    if not head or head == 1 and #text == 1 then return text end
    local first = text:byte(head)
    local expected = first < 0xe0 and 2 or first < 0xf0 and 3 or 4
    if #text - head + 1 < expected then return text:sub(1, head-1) end
    return text
end

-- Each returned piece is a span of one pen. ASCII words (including names)
-- stay together when they fit, and an unbroken Chinese paragraph can wrap.
function wrap(paragraphs, width, markup)
    local lines = {}
    for index, paragraph in ipairs(paragraphs) do
        if index > 1 then table.insert(lines, {}) end
        local line, used = {}, 0
        local function finish()
            table.insert(lines, line)
            line, used = {}, 0
        end
        local function put(word, kind)
            if used > 0 and used + #word > width then finish() end
            if used == 0 and word == ' ' then return end
            -- A field narrower than one encoded character has no room for it.
            if #word > width then return end
            local last = line[#line]
            if last and last.kind == kind then last.text = last.text .. word
            else table.insert(line, {text=word, kind=kind}) end
            used = used + #word
        end
        local function segment(text, kind)
            local pos = 1
            while pos <= #text do
                local word = text:match('^[%w_./+-]+', pos)
                if not word then
                    local group = glossary[text:sub(pos, pos+2)]
                    if group then
                        for _, term in ipairs(group) do
                            if #term <= width and text:sub(pos, pos+#term-1) == term then
                                word = term
                                break
                            end
                        end
                    end
                end
                if not word or #word > width then
                    word = text:sub(pos, pos + char_size(text, pos) - 1)
                end
                pos = pos + #word
                -- Move the preceding word with its punctuation when a line
                -- ends here. Keep the glossary's unbroken word and pen.
                while pos <= #text do
                    local mark = text:sub(pos, pos + char_size(text, pos) - 1)
                    if not closing[mark] or #word + #mark > width then break end
                    word, pos = word .. mark, pos + #mark
                end
                put(word, kind)
            end
        end
        local pos = 1
        if markup then
            for first, kind, content, after in paragraph:gmatch('(){(%l+):([^{}]+)}()') do
                segment(paragraph:sub(pos, first-1), nil)
                segment(content, kind)
                pos = after
            end
        end
        segment(paragraph:sub(pos), nil)
        finish()
    end
    return lines
end

function wrapped(text, width)
    local lines = {}
    for i, line in ipairs(wrap({text}, width, false)) do
        lines[i] = line[1] and line[1].text or ''
    end
    return lines
end
