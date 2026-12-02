--@ module = true
-- Resolve only the language_name records used by news.site_name/group_name.
-- The mod still receives the exact spelling produced by DFHack.
local function read_lexicons()
    local root=dfhack.getDFPath()
    local directories={}
    local ini=io.open(root..'/dfhooks_dfcn.ini','r')
    if ini then
        local library=(ini:read('*l') or ''):gsub('^\239\187\191',''):gsub('\\','/'):match('^%s*(.-)%s*$')
        ini:close()
        local dir=library:match('^(.*)/[^/]+$')
        if dir then
            if not dir:match('^/') and not dir:match('^%a:/') then dir=root..'/'..dir end
            directories[#directories+1]=dir
        end
    end
    directories[#directories+1]=root..'/dfcn'
    directories[#directories+1]=root..'/../../workshop/content/975370/3811193379/DFCN/dfcn'
    local function rows(filename, add)
        for _,dir in ipairs(directories) do
            local file=io.open(dir..'/data/runtime/'..filename,'r')
            if file then
                for line in file:lines() do
                    if line~='' and line:sub(1,1)~='#' then
                        local fields={}
                        for cell in (line:gsub('\r$','')..'\t'):gmatch('(.-)\t') do fields[#fields+1]=cell end
                        add(fields)
                    end
                end
                file:close()
                return
            end
        end
    end
    local senses,sites,realms,governments={},{},{},{}
    rows('procedural-word-senses.tsv',function(f) senses[f[1]..':'..f[2]]=f[4] end)
    rows('site-name-imagery.tsv',function(f) sites[f[1]..':'..f[2]]={head=f[4],modifier=f[5]} end)
    rows('civilization-name-terms.tsv',function(f) realms[f[1]..':'..f[2]]=f[3] end)
    rows('site-government-name-terms.tsv',function(f) governments[f[1]..':'..f[2]]=f[3] end)
    return {senses=senses,sites=sites,realms=realms,governments=governments}
end

local pos={[0]='NOUN','NOUN','ADJ','PREFIX','VERB','VERB','VERB','VERB','VERB'}
local lexicons
function translated(record,is_site,entity_type)
    if not record or not record.has_name or record.first_name~='' or record.nickname~='' then return end
    lexicons=lexicons or read_lexicons()
    local roles
    if not is_site then
        if entity_type==df.historical_entity_type.Civilization then roles=lexicons.realms
        elseif entity_type==df.historical_entity_type.SiteGovernment then roles=lexicons.governments end
    end
    local words=df.global.world.raws.language.words
    local parts={}
    for slot=0,6 do
        local index=record.words[slot]
        parts[slot]=''
        if index>=0 then
            local raw=words[index]
            local form=pos[record.parts_of_speech[slot]]
            if not raw or not form then return end
            local key=raw.word..':'..form
            local target
            if roles then
                local role=slot==5 and 'HEAD' or slot==6 and 'OF' or 'ADJ'
                target=roles[raw.word..':'..role]
            elseif is_site then
                local image=lexicons.sites[key]
                if image then target=(slot==1 or slot==5) and image.head or image.modifier end
            end
            if not target or target=='-' then target=lexicons.senses[key] end
            if not target then return end
            parts[slot]=target
        end
    end
    local compound=parts[0]..parts[1]
    local title=parts[2]..parts[3]..parts[5]
    if title~='' then title=parts[2]..parts[3]..parts[4]..parts[5] end
    if parts[6]~='' then title=parts[6]..(title~='' and '之' or '')..title end
    local result=compound..(compound~='' and title~='' and '·' or '')..title
    if result~='' then return result end
end
