--@module = true
-- Each caption uses the same atlas slice and origin that the mod just drew.
-- Only repeat unlettered columns; keep the frame, state, icon and hit box.
local bright = dfhack.pen.parse{fg=COLOR_WHITE}
local gold = dfhack.pen.parse{fg=COLOR_YELLOW}
local dim = dfhack.pen.parse{fg=COLOR_GREY}

local function strip(draw, dc, x, y, file, cols, from, row, width, height)
    for dx = 0, width - 1 do
        draw(dc, x + dx, y, file, cols, from, row, 1, height)
    end
end

function handlers(rows)
    local images, headings = {}, {}
    for title, row in pairs(rows or {}) do headings[row] = title end

    local function banner(draw, caption, dc, x, y, file, cols)
        local left, width = cols == 76 and 19 or 13, cols == 76 and 38 or 34
        strip(draw, dc, x + left, y, file, cols, left - 1, 0, width, 5)
        caption(dc, x + left, y + 1, width, 'Dwarf Whisperer', gold, true)
        caption(dc, x + left, y + 3, width, "The one who whispers in dwarves' ears.", bright)
    end
    images['banniere_v13_large.png'] = banner
    images['banniere_v13_compact.png'] = banner

    local labels = {'Jobs', 'Military', 'Social'}
    local function tab(draw, caption, dc, x, y, file, cols, cx, cy)
        local title = cols == 14 and 'Health' or labels[cx // 14 + 1]
        if not title then return end
        local sample = title == 'Military' and cx + 4 or cx + 12
        strip(draw, dc, x + 4, y, file, cols, sample, cy, 9, 3)
        caption(dc, x + 4, y + 1, 9, title, cy == 0 and dim or bright)
    end
    images['plaques_v10.png'] = tab
    images['whisperer_health_plate.png'] = tab

    local summary = {'Jobs', 'Military', 'Other'}
    images['whisperer_summary_tabs_v2_nb.png'] = function(draw, caption, dc, x, y, file, cols, cx, cy)
        local title = summary[cx // 12 + 1]
        if not title then return end
        strip(draw, dc, x + 4, y + 1, file, cols, 9, cy + 1, 7, 2)
        caption(dc, x + 4, y + 1, 7, title, cy == 0 and bright or dim)
    end

    images['whisperer_job_headings_wide_v1.png'] = function(draw, caption, dc, x, y, file, cols, cx, cy)
        local title = headings[cy // 2]
        if not title then return end
        strip(draw, dc, x + 12, y, file, cols, 11, cy, 18, 2)
        if dc.y1 + y < dc.clip_y1 then
            caption(dc, x + 12, y + 1, 18, title, bright)
        else
            caption(dc, x + 12, y, 18, title, bright, dc.y1 + y < dc.clip_y2)
        end
    end

    images['whisperer_jobview_list_v5.png'] = function(draw, caption, dc, x, y, file, cols)
        strip(draw, dc, x + 13, y + 1, file, cols, 31, 1, 18, 2)
        caption(dc, x + 13, y + 1, 18, 'Job Overview', gold, true)
    end
    images['whisperer_jobview_head_v3.png'] = function(draw, caption, dc, x, y, file, cols)
        strip(draw, dc, x + 27, y + 2, file, cols, 51, 2, 24, 3)
        caption(dc, x + 27, y + 2, 24, 'Job Overview', gold, true)
    end
    images['whisperer_new.png'] = function(_, _, dc, x, y)
        local px, py = dc.x, dc.y
        dc:seek(x, y):string('NEW', dfhack.pen.parse{fg=COLOR_BLACK, bg=COLOR_LIGHTCYAN})
        dc.x, dc.y = px, py
    end
    return images
end
