-- Read-only DFHack query for fortress-mode fishing populations.
-- lua -f dfcn/outputs/fish-stock.lua           (revealed water on Z and Z-1)
-- lua -f dfcn/outputs/fish-stock.lua X Y Z     (DFHack coordinates of water)
-- Output is ASCII for the DFHack console. No game data is written.
if not dfhack.isMapLoaded() or not dfhack.world.isFortressMode() then
    qerror('A fortress map is required.')
end

local args = {...}
local world, plot = df.global.world, df.global.plotinfo
local season, tick = df.global.cur_season, df.global.cur_season_tick
local no_season = {[0]='NO_SPRING', 'NO_SUMMER', 'NO_AUTUMN', 'NO_WINTER'}
local unlimited = 10000001
local groups, order = {}, {}

local function key(rx, ry, feature, cave)
    return ('region=(%d,%d) feature=%d cave=%d'):format(rx, ry, feature, cave)
end

-- Local features use unshifted world coordinates. Other water, including
-- cavern water, uses the biome offset encoded in the water tile.
local function water(x, y, z, block, d)
    if d.hidden or d.flow_size < 2 or d.liquid_type == true
        or d.liquid_type == df.tile_liquid.Magma then return end
    local feature = d.feature_local and block.local_feature or -1
    local cave = d.feature_global and block.global_feature or -1
    local rx, ry
    if d.feature_global or feature == -1 then
        rx, ry = dfhack.maps.getTileBiomeRgn(x, y, z)
    else
        rx = (world.map.region_x + x // 48) // 16
        ry = (world.map.region_y + y // 48) // 16
    end
    if not rx or not ry or rx < 0 or ry < 0 then return end
    local k = key(rx, ry, feature, cave)
    if not groups[k] then
        groups[k] = {sample=('%d,%d,%d'):format(x,y,z), rows={}, total=0, tiles=0}
        order[#order+1] = k
    end
    groups[k].tiles = groups[k].tiles + 1
end

local width, height, levels = dfhack.maps.getTileSize()
if #args == 0 then
    local layer = df.global.window_z
    print(('Revealed water on Z=%d and Z=%d, depth >= 2/7'):format(layer, layer-1))
    for z=layer,math.max(0,layer-1),-1 do
        for bx=0,width-1,16 do
            for by=0,height-1,16 do
                local block = dfhack.maps.getTileBlock(bx, by, z)
                if block then
                    for dx=0,15 do
                        local col = block.designation[dx]
                        for dy=0,15 do
                            water(bx+dx, by+dy, z, block, col[dy])
                        end
                    end
                end
            end
        end
    end
else
    local x, y, z = tonumber(args[1]), tonumber(args[2]), tonumber(args[3])
    if #args ~= 3 or not x or not y or not z or x%1~=0 or y%1~=0 or z%1~=0
        or x<0 or y<0 or z<0 or x>=width or y>=height or z>=levels then
        qerror('Use no arguments, or supply the water tile X Y Z in DFHack coordinates.')
    end
    local block = dfhack.maps.getTileBlock(x,y,z)
    if block then water(x,y,z,block,block.designation[x%16][y%16]) end
end
if #order == 0 then
    print('No revealed water of depth >= 2/7 in the selection.')
    return
end

for i,rx in ipairs(plot.no_fishing_feature_x) do
    local group = groups[key(rx, plot.no_fishing_feature_y[i],
        plot.no_fishing_feature_idx[i], plot.no_fishing_feature_layer[i])]
    if group then group.blocked = true end
end

local function eligibility(raw)
    local fishable = false
    for _,caste in ipairs(raw.caste) do
        local flags = caste.flags
        if not flags.VERMIN_NOFISH then
            fishable = true
            if not flags[no_season[season]] and
                (tick <= 9072 or not flags[no_season[(season+1)%4]]) then
                return 'eligible'
            end
        end
    end
    return fishable and 'out of season' or 'NOFISH'
end

local function count(n)
    return n == unlimited and 'unlimited' or tostring(n)
end

local function weekly(raw, n, cap)
    if n == unlimited or not raw.flags.MATES_TO_BREED or n<2 or n>=cap then return '0' end
    if n<100 then return ('~%d%% for +1'):format(n) end
    return ('+%d'):format(math.min(n//100, cap-n))
end

for _,p in ipairs(world.populations.all) do
    if p.type == df.world_population_type.Vermin and p.population.site_id == -1 then
        local r = p.population
        local group = groups[key(r.region_x, r.region_y, r.feature_idx, r.cave_id)]
        if group and p.race >= 0 then
            local raw = df.creature_raw.find(p.race)
            if raw and raw.flags.VERMIN_FISH then
                local n, cap = p.quantity, p.quantity_max
                local status = eligibility(raw)
                if p.flags.extinct or p.flags.need_offload then status = 'inactive'
                elseif n == 0 then status = 'empty'
                elseif raw.frequency <= 0 then status = 'zero frequency' end
                if status == 'eligible' then
                    if n == unlimited then group.infinite = true
                    else group.total = group.total + n end
                end
                group.rows[#group.rows+1] = ('  %s  %s/%s  %s  weekly=%s'):format(
                    raw.creature_id, count(n), count(cap), status, weekly(raw, n, cap))
            end
        end
    end
end

table.sort(order)
for _,k in ipairs(order) do
    local g = groups[k]
    print(('%s  sample=(%s)  water tiles=%d'):format(k, g.sample, g.tiles))
    table.sort(g.rows)
    for _,row in ipairs(g.rows) do print(row) end
    if #g.rows == 0 then print('  No matching VERMIN_FISH population.') end
    local available = g.infinite and 'unlimited' or tostring(g.total)
    print(('  Rod stock now = %s%s'):format(g.blocked and '0' or available,
        g.blocked and (' (seasonal fishing stop, otherwise '..available..')') or ''))
end
print('Shared stock per group. Bank access, obstructions and fishing orders are not evaluated.')
