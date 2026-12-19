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
    images['whisperer_jobview_list_v6.png'] = images['whisperer_jobview_list_v5.png']
    images['whisperer_mil_banners_v4.png'] = function(draw, caption, dc, x, y, file, cols, cx, cy)
        local title = cy < 8 and 'Military Overview' or 'Squads'
        strip(draw, dc, x + 12, y + 1, file, cols, 11, cy + 1, 23, 2)
        caption(dc, x + 12, y + 1, 23, title, cy % 8 == 0 and gold or dim, true)
    end

    -- Only replace the middle row. The first and last rows carry the
    -- selection border, and the leftmost cells may contain an icon.
    local function plate(titles, inset, selected_row, sample)
        return function(draw, caption, dc, x, y, file, cols, cx, cy, w)
            local title = titles[cx // w + 1]
            if not title then return end
            local width = w - inset - 1
            if sample then
                strip(draw, dc, x + inset, y + 1, file, cols, sample, cy + 1, width, 1)
            else
                -- The icon and text leave no blank tile on these buttons.
                strip(draw, dc, x + inset, y + 1, 'whisperer_mil_tabs_v10.png', 56, 43, 1, width, 1)
            end
            caption(dc, x + inset, y + 1, width, title, cy == selected_row and gold or dim)
        end
    end
    images['whisperer_mil_tabs_v10.png'] = plate({'Recruitment', 'Attributes', 'Psychology'}, 3, 3, 43)
    images['whisperer_mil_squadbtn_v4.png'] = plate({'No squad', 'With squads', 'Squads only'}, 1, 0, 10)
    images['whisperer_mil_potential_v10.png'] = plate({'Melee', 'Ranged'}, 3, 0)
    images['whisperer_mil_modes_v5.png'] = plate({'Current', 'Potential'}, 1, 0, 8)
    images['whisperer_mil_colours_v5.png'] = plate({'Colours & stats'}, 3, 0)
    images['whisperer_mil_markread_v1.png'] = plate({'[Mark all read]'}, 1, 0, 1)
    local alert_pens = {dim, dfhack.pen.parse{fg=COLOR_LIGHTRED}, dfhack.pen.parse{fg=COLOR_RED}, gold}
    images['whisperer_mil_alerts_v2.png'] = function(draw, caption, dc, x, y, file, cols, cx, cy)
        local group = cy // 30
        local count = cy // 3 % 10 * 10 + cx // 16
        local label = group == 3 and 'Alerts only: ' or 'Alerts: '
        strip(draw, dc, x + 1, y + 1, file, cols, 1, cy + 1, 14, 1)
        caption(dc, x + 1, y + 1, 14, label .. (count == 99 and '99+' or count), alert_pens[group + 1])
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
