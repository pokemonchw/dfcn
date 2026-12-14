# 《矮人要塞》池塘、洞穴水域与可捕种群

[手机长图](../docs/df-fishing-guide.png) · [DFHack 只读查询](fish-stock.lua) · [Ghidra 反编译摘录](../data/extracted/fishing-populations/fishing-ghidra.c) · [关键汇编](../data/extracted/fishing-populations/fishing.asm)

**每 7 天结算一次增长。换季会解除临时停钓，耗尽的种群不会因此补满。** 把水引到普通岩层可以增设钓点。能钓到哪些物种、还剩多少，取决于下钩水格对应的本地种群。

本文分析 Steam Windows x64 版《矮人要塞》53.17 的要塞模式。用 Ghidra 反编译磁盘上的 `Dwarf Fortress.exe`，再用 x64 汇编核对分支、字段和常量。文中地址均为默认映像基址 `0x140000000` 下的静态虚拟地址。字段名称取自 DFHack，伪代码按行为整理。未运行游戏或读取存档，文中数字为计算示例。

## 每周长多少

游戏给每条本地种群记录保存当前量 `quantity` 和上限 `quantity_max`。这三种原版生物都有雌雄两个种姓，加载定义时会获得 `MATES_TO_BREED`。每周的增长计算只看这个物种标志和数量，不去水里寻找一雌一雄。

| 结算前数量 N | 每次结算的变化，假设上限仍有余量 |
| --- | --- |
| 0 或 1 | 不增长 |
| 2 至 99 | 约有 N% 的概率加 1，否则不变 |
| 100 及以上 | 增加 N 除以 100 的整数部分，最多到上限 |
| 已达上限或数量为无限标记 | 跳过 |

例如，剩 50 只时每周约一半概率添 1 只。剩 250 只且上限至少 274 时，静置一整季、没有其他增减，12 次结算后为 274 只。只剩 2 只时，等到第 3 只平均需要约 50 周。一次普通捕鱼可能抓走多只，留两只非常容易再次耗尽。

**时间依据**　要塞更新在 `0x1408CF9C4` 附近按年计时器的 10 倍数进入 `0x1408D7BB0`，再从 `0x1408D7CC9` 调用共享调度。季节计时器每 10 个模拟刻推进一次，一天有 120 个季节计时单位。调度在 `0x1414631FA–0x14146320D` 判断 `cur_season_tick % 840 == 30`。每月 28 天，对应每月第 1、8、15、22 日。参见 [Wiki 的时间换算](https://dwarffortresswiki.org/index.php/Time)。

**增长依据**　`0x1406E203D` 读取种姓性别，`0x1406E339B–0x1406E33C0` 在雌雄都有时设置物种标志 66、67。周更新函数 `0x1415242A0` 中的 `0x141524544–0x141524636` 直接遍历和捕鱼扣数相同的 `world.populations.all`。下列伪代码只保留这一段。

```text
for p in world.populations.all:
    n = p.quantity
    if n == 10000001 or not valid_race(p) or not p.race.MATES_TO_BREED:
        continue
    if 2 <= n < p.quantity_max:
        add = int(random_0_to_99() < n) if n < 100 else floor(n / 100)
        p.quantity = min(p.quantity_max, n + add)
```

**换季依据**　没有候选种群时，`0x14135C3FD` 起把区域坐标、局部地形编号和地下区域编号写入四列停钓记录。季节计时满 10080 时，`0x141463AC8` 起清空四列。下一季渔夫可以重试。数量为 0 或 1 的记录无法靠上述周增长自行恢复，换季也不会把它填满。[Wiki 的渔夫条目](https://www.dwarffortresswiki.org/index.php/Fisherdwarf)描述了换季后重试和长期耗尽的现象。

## 水流到哪里，能钓到什么

游戏先按目标水格求出 `region_x, region_y, feature_idx, cave_id`，再用四个值匹配当地记录。每个物种有自己的数量。同组水格都从匹配记录扣数。水格本身、整个连通水面和玩家画的捕鱼区都没有单独的鱼数。

| 水格 | 归属 |
| --- | --- |
| 普通水格 | 使用水格的生物群落偏移求世界地图格坐标。通常两个特征编号均为 −1。普通陆地上的水池可能有池龟，湖泊和海洋区域可能是其各自的物种。 |
| 有河流等局部地形标记 | 还匹配该世界地图格的局部地形编号。将河水抽离原河道不会复制这个编号。 |
| 有地下区域标记 | 还匹配地下区域编号。普通岩层蓄水不会因为位于地下而得到洞穴种群。 |

这里的“世界地图格”大于启程时选的 48×48 小格，也大于 16×16 的地图数据块。普通水格和洞穴水格还要应用地形生成时的生物群落偏移。两池断开、相隔多个高度层，仍可能共享库存。同一水池跨越归属边界时，两边可能使用不同种群。对比两个水格时看四个字段，不要只看“西南沼泽”等公告文字。

例如，地表池与地下池的四项归属相同，共用一条有 300 只池龟的记录。在地表累计捕走 100 只，期间没有其他增减，两处查到的余量都会是 200 只。两处的数量不能相加。

**地下建池**　普通岩层留一个可达的岸边站位，让旁边敞口的下一层有水。取水格函数要求水深至少 2/7，且上面能下钩。给岸边划捕鱼区即可利用当地合适的种群。若要钓洞穴鱼，优先使用已有洞穴水域上方的岸边。无论引水来自何处，扩大面积主要能提供更多作业位置。钓鱼取数路径没有沿着水流追溯源头，也没有要求水体一直连接地图边缘。参见 [池龟](https://www.dwarffortresswiki.org/index.php/Pond_turtle)、[浑水池](https://www.dwarffortresswiki.org/index.php/Murky_pool)和[捕鱼区](https://dwarffortresswiki.org/index.php/Zone#Fishing)。

**定位依据**　`0x1414BDB90` 从工作点周围八个方向寻找可下钩位置，取相邻位置往下一层的水格，跳过本季停钓的组。若周围有多种水格，实际用的是搜索顺序中先满足条件的一格。`0x1414BBA50` 读该格的局部和地下特征位，`0x14007F300` 与 `0x140558F80` 解析生物群落偏移。

**数量来源**　`0x140A62150` 在物种定义的范围内抽取基础值。区域及地形生成函数 `0x140FB2170`、`0x140A65F10` 会按覆盖范围计算总数。`0x140F66930` 为加载的世界地图格分配种群。地表和地下区域存在按覆盖格数分配、受剩余量限制的步骤，局部地形另有取数路径。新建本地记录时会将分到的数量写入上限。因此三个物种都有的 `[POPULATION_NUMBER:250:500]` 不能直接用作每池存量或上限。

## 三种生物的捕获区别

| 原版物种 | 普通捕鱼 | 关键条件 |
| --- | --- | --- |
| [池龟](https://www.dwarffortresswiki.org/index.php/Pond_turtle) `POND_TURTLE` | 可以 | `ANY_POOL`、`NO_WINTER`。秋季最后约 8.4 天和冬季排除。室内不结冰也会受限。周增长本身没有这一季节限制。 |
| [洞穴鱼](https://www.dwarffortresswiki.org/index.php/Cave_fish) `FISH_CAVE` | 可以 | 地下水域，原版深度 1–2。带 `VERMIN_NOTRAP`，排除动物陷阱。 |
| [洞穴龙虾](https://dwarffortresswiki.org/index.php/Cave_lobster) `LOBSTER_CAVE` | 不可以 | 同样是地下水域，原版深度 1–2。带 `VERMIN_NOFISH`。使用带鱼饵或肉饵的动物陷阱，目标为洞穴水面上方、紧邻能走的岸边的位置。 |

**捕鱼依据**　`0x14135C1DF–0x14135C2F6` 要求记录未被标记为失效或待卸载、四项归属相符、`site_id == -1`、数量非零、类型为 `Vermin`、物种有 `VERMIN_FISH`，并至少有一个种姓通过季节和 `VERMIN_NOFISH` 筛选。`0x14071BC20` 在秋季计时大于 9072 时开始检查 `NO_WINTER`。`0x14135CE68–0x14135CE82` 从选中记录扣除实际捕获数，有限种群最多扣到零。鱼量还参与工作耗时计算。地图上偶尔出现的害虫图标无法用来数鱼。

**陷阱依据**　`building_animaltrapst` 的处理函数 `0x140582120` 另看陷阱所在格的特征、地下标记和正下方的水，洞穴记录按地下区域编号匹配。它筛掉 `VERMIN_NOTRAP`，成功时在 `0x140583245–0x140583251` 对有限记录扣 1。陷阱匹配范围与渔夫有所不同，不能把某个水格的龙虾数当成该陷阱的捕获承诺。参见 [Wiki 的动物陷阱条目](https://dwarffortresswiki.org/index.php/Animal_trap)。

原版生物定义位于游戏目录下的 `data/vanilla/vanilla_creatures/objects/`。池龟见 `creature_riverlakepool_new.txt` 第 1034 行，洞穴鱼与洞穴龙虾分别见 `creature_subterranean.txt` 第 1185 和 1283 行。改变生物定义的模组可能改变以上结果。

## 读出存量

原版库存界面显示已经取得的物品。DFHack 自带的 [region-pops](https://docs.dfhack.org/en/stable/docs/tools/region-pops.html) 可以粗查已加载区域的物种总数。以下命令使用精确匹配，以免把动物人等物种也列出来。

```text
region-pops list-all ^POND_TURTLE$
region-pops list-all ^FISH_CAVE$
region-pops list-all ^LOBSTER_CAVE$
```

[命令源码](https://github.com/DFHack/scripts/blob/master/region-pops.lua)按物种合计多条记录，未按下钩水格和禁钓情况筛选。`innumerable` 表示汇总中有无限标记，不能推出每个水池都无限。

若游戏目录下的 `dfcn` 指向本仓库，DFHack 可通过 [lua -f](https://docs.dfhack.org/en/stable/docs/tools/lua.html) 直接读取[随附的只读查询](fish-stock.lua)。单独使用时，将脚本保存到游戏目录下的 `dfcn/outputs/fish-stock.lua` 即可。脚本默认按当前显示层及下一层已揭露、深度至少 2/7 的水格分组。也可以在命令末尾加上空格分开的三个整数，指定水格自身的 DFHack 地图坐标 X Y Z。Z 是内部层号，和界面海拔可能不同。

```text
lua -f dfcn/outputs/fish-stock.lua
```

- `region`、`feature`、`cave` 相同的一组只计一次。`sample` 为其中一个水格坐标，`water tiles` 是所查范围内的水格数。
- 物种后为当前量/上限。`weekly` 按当前量给出下次自然增长值或概率，假设期间没有捕捞或其他变化。
- `eligible` 可进入普通捕鱼候选，`out of season` 受季节限制，`NOFISH` 禁止普通捕鱼，`empty` 已空，`inactive` 已失效或待卸载。
- `Rod stock now` 是按物种、季节及停钓记录筛过的共享余量。`seasonal fishing stop` 表示该组暂时停钓。查询不判断岸边路径、遮挡和劳动安排，水底深层也可能在范围内。数字表示水格关联的种群，用于判断资源余量，无法保证全部捕获。

字段可对照 DFHack 的[本地种群](https://github.com/DFHack/df-structures/blob/master/df.wilderpop.xml)、[归属记录](https://github.com/DFHack/df-structures/blob/master/df.regionpop.xml)和[水格生物群落坐标算法](https://github.com/DFHack/dfhack/blob/develop/library/modules/Maps.cpp#L902-L934)。查询脚本未在游戏内运行。
