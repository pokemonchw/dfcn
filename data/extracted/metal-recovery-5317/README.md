# DF 53.17 金属回炉与锻造用量

Steam Windows x64 版中，2 根钢锭做成 2 件护腿后，在同一座熔炉回收可得 3 根钢锭。精金铸币也能增产，每片铸成的一整堆 500 枚硬币可回收 1.1 片。以下数值来自对 `Dwarf Fortress.exe`（`PE:6aea05a1:02734000`）和原版物品定义的静态分析，未在存档中实测。文中地址为相对映像基址 `0x140000000` 的 RVA。

| 原料与制品 | 一次锻造消耗 | 回炉记账 | 净变化 |
|---|---:|---:|---:|
| 钢护腿（leggings） | 1 锭 | 1.5 锭 | +50% |
| 钢胫甲（greaves） | 2 锭 | 1.8 锭 | −10% |
| 钢制巨型斧刃（giant axe blade） | 1 锭 | 1.5 锭 | +50% |
| 钢制大型锯齿圆盘（large serrated disc） | 1 锭 | 1.2 锭 | +20% |
| 精金护腿 | 5 片 | 1.5 片 | −70% |
| 精金币（整堆 500 枚） | 1 片 | 1.1 片 | +10% |

## 锻炉如何计算用料

任务原料函数 `0xd21990` 根据任务类型和材料标记选择用量。普通金属的护腿分支（`0xd23429`）和陷阱部件分支（`0xd23330`）将材料尺寸除以 3，向下取整，最少用 1 锭。一根完整金属锭对应 150 个材料单位。精金带有 `WAFERS` 标记，其护腿分支（`0xd231fc`）直接使用材料尺寸。铸币在两条用料路径上都取 1，产物分支（`0xdc8d15`）指定硬币类型和每堆 500 枚。[锻造与铸币指令摘录](pe-reference-job-branches.asm)

原版尺寸来自 `data/vanilla/vanilla_items/objects/` 下的两个文件。`item_pants.txt` 第 28、44 行分别给出胫甲 6、护腿 5。`item_trapcomp.txt` 第 10、43 行分别给出巨型斧刃 5、大型锯齿圆盘 4。Wiki 的收益表与这些数值相符，同页后文把圆盘的净收益写成了 50%。精金的 `WAFERS` 标记见 `vanilla_materials/objects/inorganic_metal.txt` 第 1016 行。[Wiki 回炉收益表](https://dwarffortresswiki.org/index.php/Melt_item#Yield)

## 熔炉如何结算

回收量函数 `0xca8d10` 以十分之一锭为单位。腿甲（物品类型 `0x3c`）和陷阱部件（`0x44`）返回 `材料尺寸 × 堆叠数量 × 3`。虚表槽 `+0x618` 读取物品定义的材料尺寸，`+0x478` 读取堆叠数量。硬币（`0x4a`）有独立分支，返回 `floor(堆叠数量 / 50) + 1`，因而整堆 500 枚记 11 个单位。[Ghidra 反编译](pe-reference-ghidra-decompiled.c) · [物品虚方法定义](../../upstream/df-structures/df.item.xml) · [Wiki 铸币](https://dwarffortresswiki.org/index.php/Currency#Bugs)

熔炉结算函数 `0xdd04d0` 按原料的无机材料索引，把回收量加到本炉的 `melt_remainder`。每满 10 个单位生成一根同材质的锭，并扣除 10。第一件钢护腿产生一根钢锭并留下 5 个单位，第二件在同炉产生两根。不同熔炉、不同金属的余量各自累计。[熔炉余量字段](../../upstream/df-structures/df.building.xml) · [Wiki 回炉余量](https://dwarffortresswiki.org/index.php/Melt_item#Return)

## 原版订单与储物堆

`MeltMetalObject`（任务 90）的原料分支从 `0xd23c28` 开始，在 `0xd23c69` 给原料条件写入 `0x1400`，其中 `0x0400` 要求物品已指定熔化，`0x1000` 允许取用带熔化或丢弃标记的物品。把锻炉产物送进专用储物堆，再让熔炉从该堆取料，可以限定来源。新制品仍需指定熔化，随后重复订单才可将其回炉。[任务指令](pe-reference-job-branches.asm) · [原料标志定义](../../upstream/df-structures/df.d_basics.xml) · [Wiki 物品标记](https://dwarffortresswiki.org/index.php/Melt_item#Designating_items_to_melt)

常规炼钢另有两项原版配方。`PIG_IRON_MAKING` 消耗铁锭、助熔石和炭各一份，产出生铁一锭。`STEEL_MAKING` 消耗铁锭、生铁锭、助熔石和炭各一份，产出钢锭两根。两项均带 `FUEL`，普通熔炉每道工序另耗一份加热燃料。岩浆熔炉仍消耗配方中作为碳源的炭。[仓库收录的原版反应字段](../workshop-recipe-5317/raw-fields.tsv) · [Wiki 自动炼钢订单](https://dwarffortresswiki.org/index.php/Work_orders#Make_Steel_Bars_automatically)
