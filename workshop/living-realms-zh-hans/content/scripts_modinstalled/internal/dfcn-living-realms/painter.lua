--@ module = true
-- Publish the source, origin and visible slices of actual widget draws.
-- DFHack always paints the original English, including both tab halves.
local popup = {intro=true, intro_bar=true, term_box=true, helper=true, tip=true}
local pen = dfhack.pen.parse{fg=COLOR_WHITE}

local function submit(display_list)
    -- DFCN observes this empty DFHack paint and copies display_list for the
    -- current frame. Without DFCN the operation paints zero characters.
    dfhack.screen.paintString(pen, 0, 0, '', false)
end
local function publish_fields(fields,id)
    local packed={'D4',string.pack('<I2',id)}
    for _,f in ipairs(fields) do
        if f.left<f.right then
            packed[#packed+1]=string.pack('<i2i2I2I2BBs2s2s2',f.x,f.y,f.left,f.right,
                f.mode,f.ink,f.source,f.target,f.colors)
        end
    end
    if #packed>2 then submit(table.concat(packed)) end
end

local function color(p)
    if type(p) == 'number' then return p end
    return p and p.fg and ((p.bold and p.fg < 8) and p.fg+8 or p.fg) or 255
end

local function cover(fields, rect)
    local left,right=math.max(rect.x1,rect.clip_x1),math.min(rect.x2,rect.clip_x2)
    local top,bottom=math.max(rect.y1,rect.clip_y1),math.min(rect.y2,rect.clip_y2)
    if left>right or top>bottom then return end
    local count = #fields
    for i=1,count do
        local f = fields[i]
        if f.y >= top and f.y <= bottom and f.left <= right and f.right > left then
            if f.right > right+1 and f.left < left then
                local tail = {}
                for k,v in pairs(f) do tail[k]=v end
                tail.left = right+1
                fields[#fields+1] = tail
            end
            if f.left < left then f.right = left
            else f.left = right+1 end
        end
    end
end

function recorder(projection)
    local installed = setmetatable({}, {__mode='k'})
    local active
    local next_popup=0
    local function reserve(left,y,right)
        if left<right then
            active[#active+1]={x=left,y=y,left=left,right=right,mode=4,ink=0,source='',target='',colors=''}
        end
    end
    local function body(view, dc, original)
        if not active then return original(view,dc) end
        if view.frame_background then
            cover(active,dc)
            local left,right=math.max(dc.x1,dc.clip_x1),math.min(dc.x2,dc.clip_x2)+1
            for y=math.max(dc.y1,dc.clip_y1),math.min(dc.y2,dc.clip_y2) do
                reserve(left,y,right)
            end
        end
        local rows = {}
        local base_string, base_char = dc.string, dc.char
        local function remember(x,y,text,ink,tab)
            if type(text)~='string' or #text==0 or #text>2000 or
                y<dc.clip_y1 or y>dc.clip_y2 or x+#text<=dc.clip_x1 or x>dc.clip_x2 then return end
            local row=rows[y]
            if not row then row={highlights={}}; rows[y]=row end
            -- light_terms repaints a word in a previously written run.
            if ink==COLOR_LIGHTCYAN then
                for _,run in ipairs(row) do
                    if x>=run.x and x+#text<=run.stop then
                        row.highlights[#row.highlights+1]={text=text,x=x}
                        return
                    end
                end
            end
            local run=row[#row]
            if not run or run.stop~=x or run.mode~=tab then
                run={x=x,stop=x,mode=tab,ink=ink,words={},parts={}}
                row[#row+1]=run
            end
            run.words[#run.words+1]=text
            run.parts[#run.parts+1]={x=x,text=text,ink=ink}
            run.stop=x+#text
        end
        dc.string = function(p,text,ink,...)
            local tab=view.id and view.on_select and view.label==text
            remember(p.x,p.y,text,color(ink or p.cur_pen),tab and 1 or nil)
            return base_string(p,text,ink,...)
        end
        dc.char = function(p,ch,ink,...)
            -- TabMask uses numeric character codes, TabBar uses strings.
            if ink and type(ink) ~= 'number' and (ink.top_of_text or ink.bottom_of_text) then
                local symbol=ch
                if type(ch)=='number' and ch>0 and ch<128 then symbol=string.char(ch) end
                if type(symbol)=='string' and #symbol==1 and symbol:byte()>=32 then
                    remember(p.x,p.y,symbol,color(ink),view.label and 1 or 2)
                end
            end
            return base_char(p,ch,ink,...)
        end
        local ok, err = pcall(original, view, dc)
        dc.string, dc.char = base_string, base_char
        if not ok then error(err,0) end

        local function emit(x,y,source,target,mode,ink)
            if not target and mode ~= 2 then return false end
            if source:match('^%s*$') then return false end
            local left, right = math.max(x,dc.clip_x1), math.min(x+#source,dc.clip_x2+1)
            if left >= right then return false end
            local text, colors
            if type(target)=='table' then
                text,colors=target.text,target.colors
                if target.prose then ink=COLOR_GREY end
            elseif target then
                local glyphs, pens = projection.glyphs(target)
                text,colors=table.concat(glyphs),table.concat(pens)
            end
            if text then
                for _,mark in ipairs(rows[y].highlights) do
                    if mark.x>=x and mark.x+#mark.text<=x+#source then
                        for _,word in ipairs(projection.terms[mark.text:lower()] or {}) do
                            local a,b=text:find(word,1,true)
                            if a then
                                local offset=utf8.len(text:sub(1,a-1))
                                local length=utf8.len(word)
                                if offset and length then
                                    colors=colors:sub(1,offset)..string.rep(string.char(COLOR_LIGHTCYAN),length)
                                        ..colors:sub(offset+length+1)
                                end
                                break
                            end
                        end
                    end
                end
            end
            active[#active+1]={x=x,y=y,left=left,right=right,source=source,target=text or '',
                colors=colors or '',mode=mode or 0,ink=ink}
            return true
        end
        local function line_hint(y,source)
            local line
            if view.get_lines and view.get_scroll then
                line=view.get_lines()[view.get_scroll()+y-dc.y1+1]
            elseif view.lines then
                -- TermBox has a one-row border; HelpBox stores its actual
                -- English row strings alongside its original piece arrays.
                if view.view_id=='term_box' then line=view.lines[y-dc.y1]
                elseif view.letters then
                    for i,letters in ipairs(view.letters) do
                        if letters==source then line=view.lines[i]; break end
                    end
                end
            end
            if line and projection.line_text(line)==source then return projection.rows[line] end
        end
        local function emit_run(y,run)
            local source=table.concat(run.words)
            local lead,trimmed=source:match('^(%s*)(.-)%s*$')
            if trimmed=='' then return end
            local first=run.x+#lead
            local target=line_hint(y,source) or projection.row_lookup(trimmed)
            if not target and rawget(view,'get_note') then
                local note=view.get_note()
                if note and note:sub(1,#trimmed)==trimmed then target=projection.lookup(note) end
            elseif not target and rawget(view,'get_text') then
                local label=view.get_text()
                if type(label)=='string' and label:sub(1,#trimmed)==trimmed then target=projection.lookup(label) end
            end
            if emit(first,y,trimmed,target,run.mode,run.ink) then return end
            -- A table row can contain several independent labels and values.
            -- Leave an unknown value (in particular a name) in the game's font.
            local cursor=first
            local function retain(stop)
                reserve(math.max(cursor,dc.clip_x1),y,math.min(stop,dc.clip_x2+1))
            end
            for _,part in ipairs(run.parts) do
                local pad,word=part.text:match('^(%s*)(.-)%s*$')
                local x=part.x+#pad
                -- action_lines and action_line put CP437's triangle and its
                -- following space in the same span as the clickable label.
                if word:sub(1,2)==string.char(16)..' ' then
                    x,word=x+2,word:sub(3)
                end
                local function field(at,english,value)
                    if value and at>=cursor and emit(at,y,english,value,nil,part.ink) then
                        retain(at)
                        cursor=at+#english
                    end
                end
                local value=projection.row_lookup(word)
                if value then
                    field(x,word,value)
                elseif word:match('^[%a%d ]+$') then
                    -- The chart builds one padded string for all columns.
                    -- Paint each dated tick at its own original x coordinate.
                    for offset,season,year in word:gmatch('()(%u%l%l) (%d+)') do
                        if season=='Spr' or season=='Sum' or season=='Aut' or season=='Win' then
                            field(x+offset-1,season..' '..year,year..'年'..projection.lookup(season))
                        end
                    end
                end
            end
            retain(first+#trimmed)
        end
        for y,row in pairs(rows) do
            for _,run in ipairs(row) do emit_run(y,run) end
        end
    end
    local function install(view)
        if not installed[view] then
            installed[view]=true
            local original=view.onRenderBody
            -- v3 installed its observer on individual widgets. Keep exactly
            -- one painter on an already open page when DFHack updates us.
            local source=debug.getinfo(original,'S').source:gsub('\\','/')
            if source:match('/dfcn%-living%-realms/painter%.lua$') then
                for i=1,32 do
                    local key,fn=debug.getupvalue(original,i)
                    if not key then break end
                    if key=='original' then original=fn; break end
                end
            end
            view.onRenderBody=function(self,dc) return body(self,dc,original) end
            if popup[view.view_id] then
                next_popup=next_popup%65535+1
                local id,draw=next_popup,view.render
                view.render=function(self,dc)
                    if not active then return draw(self,dc) end
                    local r=self.frame_body
                    local x,y=math.max(0,r.x1,dc.clip_x1),math.max(0,r.y1,dc.clip_y1)
                    local w,h=math.min(r.x2,dc.clip_x2)-x+1,math.min(r.y2,dc.clip_y2)-y+1
                    if w<=0 or h<=0 then return draw(self,dc) end
                    local outer=active
                    active={}
                    submit('B4'..string.pack('<I2I2I2I2I2',id,x,y,w,h))
                    local ok,err=pcall(draw,self,dc)
                    local fields=active
                    active=outer
                    submit('E4'..string.pack('<I2',id))
                    if not ok then error(err,0) end
                    publish_fields(fields,id)
                end
            end
        end
        for _,child in ipairs(view.subviews or {}) do
            if child~=view.text_area then install(child) end
        end
    end
    return function(original,view,dc)
        install(view)
        local outer=active
        active={}
        local ok,err=pcall(original,view,dc)
        local fields=active
        active=outer
        if not ok then error(err,0) end
        publish_fields(fields,0)
    end
end
