书籍抄本估价与单笔、分笔交易的静态研究资料

资料范围
--------
本目录保存本机 Windows x64 Dwarf Fortress.exe 的实际 Ghidra 反编译，
以及按 PE 异常展开信息归并 CHAININFO 片段后取得的原始反汇编。
source-image.txt 记录映像路径、SHA-256 和默认映像基址。
函数名是分析时按用途赋予的标签，不是游戏公开符号。
所有地址为默认映像基址下的静态 VA；functions.tsv 的结束地址不包含在范围内。
未操作游戏窗口、修改游戏或存档，也未进行游戏内实测。

计价路径
--------
item_value.c，VA 0x140c7e920：
  先算本体材料与品质，再把 +0x6a8、+0x600 虚方法返回的附加价值相加；
  随后处理磨损、魔法、神器标志、贸易协议报价与物品堆叠数量。
  这里没有接收本次交易的书本总数，也没有按同名作品的副本数量分摊价值。
  因此每本抄本独立计价，不会直接继承原作整本价格或自动共享一份作品价格。

sum_improvements.c，VA 0x1400fe470：
  遍历物品 +0xd0 的附加项容器，逐项调用 improvement_value 并相加。
improvement_value.c，VA 0x140cb78e0：
  按附加项自身材料、品质及商队相关修正计算价值，最后调用 +0x40 虚方法。
  在此保留的文字/书页计价路径中，没有按书名、题材或内容 ID 查询原作价格。
vtables.tsv 保留 item_toolst、item_bookst 与文字/书页附加项的相关虚表槽。
文字和书页附加项的 +0x40 均指向返回 0 的 0x1400684c0；
对应两条机器指令保存在 improvement_special_value_zero.asm。

value_with_contents.c，VA 0x140c7dd10：
  先取物品自身价值，再递归累加其中物品、笼中生物的价值。
  这是容器连内容计价，不是按出售数量施加批发折扣。
trade_goods_inventory.c，VA 0x140374b30：
  保留交易货物列表的组织路径及其单件含内容估价调用。
  该函数主要整理货物列表，不能仅凭文件名将其解释为成交总价公式。

base_value.c，VA 0x140c778a0：
  读取物品类型、子类及材料后，尾调用 0x140c7e340。
  Ghidra 可能把尾调用目标内联到该 C 输出中；原始函数边界以 .asm 为准。
  base_value_by_type.asm 另保留尾调用目标的完整原始范围。

交易条件
--------
trade_counteroffer.c，VA 0x140372390：
  以传入的两侧交易价值计算整笔利润百分比，处理接受或还价。
  成交后清零商队 +0x211c 的连续还价计数，并更新 +0x2118 的心情。
  心情增量还受交易绝对价值的上限约束，不能只用利润百分比描述全部行为。
  因此，在物品状态与商队报价相同时，批量与逐本出售的物品价值可以直接相加；
  拆成多笔成交可能改变后续心情、技能和还价条件，最终能换到的货物未必相同。

Wiki 对照
---------
https://dwarffortresswiki.org/index.php/Book
  原作与抄本的区别；抄本不属于神器；装订存在损失部分属性和价值的问题。
https://dwarffortresswiki.org/index.php/Item_value
  本体材料、品质与附加项共同决定物品价值。
https://dwarffortresswiki.org/index.php/Trading#Merchant_mood
  商人心情、还价及先做小额交易改善后续交易条件的说明。

这些 Wiki 内容用于对照；本机二进制中的整数运算与附加限制以保留的指令为准。
vanilla-book-raws.txt 是本机原版书帖、卷轴、装订反应及物品定义的有限摘录。

提取文件
--------
functions.tsv：无表头，三列依次为分析标签、起始 VA、结束 VA。
BookValueDecompile.java：从已导入的 PE 映像提取上述函数；参数为本目录。
  使用 Ghidra headless 的 -noanalysis 和 -postScript 执行，不接触运行中的游戏。
*.c：实际反编译结果，保留未知类型、未命名全局和 Ghidra 警告。
*.asm：对应磁盘映像的 objdump 指令，保留机器码。
本目录不包含游戏可执行文件、整个 Ghidra 工程或第三方 Items.cpp 副本。
