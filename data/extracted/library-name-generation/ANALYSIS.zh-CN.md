# 图书馆怎样取名

截图中的「戴头盔国库」最符合 **The Helmed Treasury**。按原版矮人语拼作 **Zonzutthan**。游戏确实允许用 Treasury 给图书馆取名。这个名字没有说明建筑里有金银，也没有说明馆藏与头盔有关。

最影响词表的因素是**谁在何时创建这座图书馆**。玩家新建时，修饰词来自建造方文明。世界生成时，修饰词来自学术领域。两条路径共用 9 个中心词条、11 个中心词形，只有一个词形直写 Library。

| 创建途径 | 修饰词来源 | 可用修饰词条 | 形容词 A | 连字符前项 H | of 补语 Q | 正常可生成的不同英文全名 |
|---|---|---:|---:|---:|---:|---:|
| 玩家新建，原版矮人 | 工艺与大地 | 175 | 30 | 127 | 218 | 161,536,501 |
| 世界生成，普通词表分支 | 学术领域的思想主题 | 41 | 11 | 24 | 55 | 1,113,674 |

「词条」按原版 `WORD` 标识去重。A、H、Q 按位置里的「词条、词性」分别计数。英文全名计入大小写规范、空格、连字符和形容词顺序，合并同拼写，排除通常会触发重抽的组合。数量由词表和算法推算，未枚举随机种子。两行有 996 个英文全名重合。

## 资料入口

中文馆名的取义和组装另见[图书馆译名设计](TRANSLATION-DESIGN.zh-CN.md)。下表保留原始词形及项目通义，专用拟译单独列出。

| 文件 | 内容 |
|---|---|
| [中心词](library-heads.tsv) | 9 个词条，含原始单复数、实际可用词形、各途径的初抽及接受后概率、四种语言词根 |
| [完整词形表](library-words.tsv) | 4,746 行候选。筛选 `MOUNTAIN=1` 得到玩家矮人路径的 386 项，筛选 `WORLDGEN=1` 得到世界生成的 101 项。均计入 11 个中心词形 |
| [修饰词的取舍](library-modifiers.tsv) | 先列矮人文明的 228 个源词条，再列思想主题的 43 个。逐词保留纳入、排除理由及行号，按 A、H、Q 横向排列 |
| [句式和概率](library-patterns.tsv) | 六套选词条件各 10 行，区分抽取次序、排序后的结构、英文拼写和概率 |
| [传说原名](library-legends.tsv) | 本机两份已有传说导出的 39 条图书馆记录，保留英文、族语名、出处和词槽拆解 |
| [关键汇编](pe-library.asm) · [Ghidra 反编译摘录](pe-library-excerpts.c) | 新建菜单、地点分派、世界生成、主题选择、抽选、重抽及显示 |
| [族语拼写](pe-native-format.c) · [随机数](pe-rng.c) · [拟声分支](pe-utterance.c) | 对应函数的反编译全文 |

## 1. 拆开截图中的三个字段

上方「未命名集会区」是区域名。书架旁第一行是关联地点的专名，第二行「图书馆」是地点类别。游戏在 `0x1403ba882` 取名称记录，`0x1403ba8dc` 调用英文格式化器，`0x1403badea` 单独引用类别字符串 `Library`。所以同一张卡片可以同时出现 Treasury 和 Library。

| 位置 | 原版词条与词性 | 英文 | 矮人语 | 项目中对应的词义 | 证据 |
|---|---|---|---|---|---|
| 第 2 槽 A1 | `HELM` · Adjective | Helmed | zon | 戴头盔 | `language_words.txt` 第 3740、3751–3752 行，`language_SYM.txt` 第 1641 行 |
| 第 5 槽 N | `TREASURY` · Noun | Treasury | zutthan | 国库 | `language_words.txt` 第 19749–19752 行，`language_SYM.txt` 第 3354 行 |

原版 `HELM` 经 `ARTIFICE` 进入矮人修饰词池。它还能提供 H 的 Helm、Helms 和 Q 的 Helms。这三种名词均对应「头盔」。只有形容词 Helmed 对应「戴头盔」。`TREASURY` 的复数 Treasuries 只能作补语，不能作中心。以上两条矮人语词根见 `language_DWARF.txt` 第 400、2195 行。[Wiki 语言词典](https://www.dwarffortresswiki.org/index.php/Language)也列有这些跨语言对应关系。

汉化侧，[区域卡片](../../../src/fortress_zones.inc#L218)在有名称记录时会调用 `translate_history_name`。[按词条取义](../../../src/history_names.inc#L630)使用 [procedural-word-senses.tsv](../../runtime/procedural-word-senses.tsv) 第 526、3293 行，[标题组装](../../../src/history_names.inc#L709)把形容词放在中心词之前。英语冠词 The 不占词槽。因此这两个词义能逐字解释截图。截图未展示英文或底层名称记录，英文和族语拼写均为原版自动取名条件下的反推。

## 2. 两条创建路径

研究对象为本机 Steam 安装的 `D:/program/steam/steamapps/common/Dwarf Fortress/Dwarf Fortress.exe`，Windows x64 PE，基址 `0x140000000`。以下地址均为该映像的 VA。SHA-256 为 `3436f0553d6fa17b25716f8b1f034b52e3d9dc30be7f3ddac67cd0ff731d7b16`。原版语言文件均位于同一安装的 `data/vanilla/vanilla_languages/objects/`，文明配置位于 `data/vanilla/vanilla_entities/objects/entity_default.txt`。

### 玩家在区域里新建图书馆

[Wiki 的建馆说明](https://dwarffortresswiki.org/index.php/Library#Setting_up_a_library)提到新建后会随机取名。沿菜单文字 `New library` 可以追到以下调用。

1. `0x1403c45d9` 分派菜单索引，索引 2 到 `0x1403c4668`，从 `0x141648850` 复制文字。处理点击的 `0x140338d85` 同样比较索引 2。
2. `0x140338dbf` 调用 `0x1403110f0` 分配图书馆对象。`0x140338ee2` 把它加入站点，`0x140338f17` 查当前文明实体。若查不到实体，跳过本次命名。
3. `0x140338f4d` 调用 `0x1409aa010(文明, 图书馆 + 0xb8, 0x2b)`。第二项是 `language_name` 的写入地址，第三项是名称类型 43。
4. 地点分派从文明 raw 的 `+0x3b0` 取语言标识。跳表 `0x1409aa3c4` 使用索引 `43 − 21 = 22`，在 `0x1409aa189` 准备两个选词器，`0x1409aa1a6` 进入通用生成器。

~~~text
generate(地点.name, 文明语言, 43, 全局主要表[60], 文明主要表[0])
~~~

这里的 43 是名称类型，60 是全局选词类别，0 是文明通用类别 MAIN。全局指针为 `0x14250fc38 + 60 × 0x120 = 0x142513fb8`，文明通用表为 `entity_raw + 0x3d0`。书籍、书柜、抄写员、学者、地点价值和区域标题均未作为这次取名的输入。

### 世界生成时建立图书馆

世界生成代码在 `0x140f8b0a2` 逐站点调用 `0x140975a40`。其中建馆分支在 `0x14098371d` 调用相同的分配函数，却自行准备修饰词表，直接调用通用名称生成器。

| 指令地址 | 作用 |
|---|---|
| `0x14098244b`、`0x140982c85`、`0x140983002` | 在进入建馆区段的控制流中将 R13D 设为 `0x2b`，随后用作名称类型 |
| `0x140983817`、`0x14098382a` | 传入领域编号 `0x61`，调用 `0x14076ca80`。编号 97 在 `0x1400481c4` 登记为 `SCHOLARSHIP` |
| `0x14076caca`、`0x14076b7ce` | 保留 CX，进入领域到符号组的跳表。表项 `0x14076c878 + 97 × 4` 指向 `0x14076c403`，加入 `THOUGHT` |
| `0x14076c58c` 起 | 追加通用排除组，返回包含和排除列表 |
| `0x140983850` 至 `0x1409838dd` | 从排除列表中删掉同时被明确包含的组，再把包含、次选、排除列表交给 `0x140d4eb70` 建表 |
| `0x1409838f5`、`0x140983920` | 解析文明语言，传入相同的全局中心表与栈上 `rbp + 0x1110` 的临时主要表 |

~~~text
generate(地点.name, 文明语言, 43, 全局主要表[60], 学术领域临时主要表)
~~~

世界生成仍用文明的语言决定各词的族语拼写。思想主题决定可选的词义。这就解释了为什么世界生成的矮人图书馆能叫 **The Oracular Treasury**，玩家新建的普通矮人图书馆则能叫 **The Helmed Treasury**。前者的 Oracular 来自 `ORACLE`，后者的 Helmed 来自 `HELM`，两条路径的形容词没有交集。

## 3. 完整中心词表

`0x140d44930` 构建全局类别表。循环每次先清空包含、次选、排除三个列表。类别 60 在 `0x140d49e2d` 仅将 `NAME_BUILDING_LIBRARY` 加到主要包含列表。原版 `language_SYM.txt` 第 3345–3354 行定义以下九项。各词条即使能构造英语复数，也要有 `THE_NOUN_PLUR` 才能抽到该复数中心。

| 原版 WORD | 可用中心词形 | 现有通用词义 | 矮人语 | 单轮初抽 | 矮人新建接受后 | 世界生成接受后 |
|---|---|---|---|---:|---:|---:|
| HOME | Home、Homes | 家 | bom | 18.182% | 16.027% | 16.583% |
| HOUSE | House、Houses | 房子 | zoden | 18.182% | 16.027% | 16.583% |
| LIBRARY | Library | 图书馆 | koshosh | 9.091% | 9.719% | 9.469% |
| SANCTUARY | Sanctuary | 圣所 | rovol | 9.091% | 9.719% | 9.561% |
| MANSION | Mansion | 豪宅 | mûthkat | 9.091% | 9.697% | 9.561% |
| PALACE | Palace | 宫 | kosoth | 9.091% | 9.697% | 9.561% |
| BASTION | Bastion | 堡垒 | bërûl | 9.091% | 9.719% | 9.561% |
| VAULT PLACE | Vault | 秘库 | ubbul | 9.091% | 9.697% | 9.561% |
| TREASURY | Treasury | 国库 | zutthan | 9.091% | 9.697% | 9.561% |

`VAULT PLACE` 的空格属于标识符。词义列来自当前汉化通用词义表，仅描述现有数据。数字按单复数合计，各词形初抽近似等概率。复数中心遇到复数补语会重抽，导致 Home 和 House 的总权重下降。矮人修饰词池还含 Mansions、Palaces、Vaults、Treasuries，它们与对应中心词同源时触发重抽。世界生成池的 Library 也有类似影响。

## 4. 修饰词如何入池

### 玩家矮人

[Wiki 的实体标记页](https://dwarffortresswiki.org/index.php?title=Entity_token#Language)介绍了文明怎样选择和剔除主题。此处有一个容易误读的地方。矮人配置第 93 行确实写有 `[SELECT_SYMBOL:LIBRARY:NAME_BUILDING_LIBRARY]`。但地点调用传入的是全局第 60 表与文明通用表。若对全部中心词直接应用矮人文明的剔除条件，就会错误删掉 HOME、HOUSE。

矮人的 MAIN 没有单独的选择项。第 97–98 行让剩余类别接收 `ARTIFICE` 的 198 个词及 `EARTH` 的 33 个词。CRYSTAL、IRON、STEEL 同属两组，合并后有 228 个不同词条。第 99–105 行为所有类别剔除 `DOMESTIC, SUBORDINATE, EVIL, FLOWERY, NEGATIVE, UGLY, NEGATOR`，去重后共排除 53 个词条，留下 175 个。

程序在 `0x140946d90` 处理 REMAINING，`0x140947033` 处理 CULL 的 ALL，`0x14094d982` 为文明调用建表函数。建表时 `0x1403d06d0` 合并词条编号，`0x140d539c0` 剔除禁用编号，`0x140d4d220` 逐项展开可用词性。包含列表未提供有效成员时，先取全部 WORD，再应用排除组。

### 世界生成

原版 `language_SYM.txt` 第 2515–2558 行的 `THOUGHT` 有 43 项。[Wiki 的 THOUGHT 词组页](https://new.dwarffortresswiki.org/index.php/Language_SYM.txt/Thought)也将其与学术、写作等领域关联。程序给这个分支追加 `DOMESTIC, SUBORDINATE, NEGATIVE, UGLY, NEGATOR, EVIL, DEATH, VIOLENT`。实际只排掉 CLOCK（DOMESTIC）和 INSANITY（NEGATIVE），保留 41 项。学术主题的选择和剔除来自可执行文件，单看文明配置看不到这一步。

两条路径共用的修饰词条只有 ABBEY、BOOK、LENS、LETTER、ORB、PAGE、PAPER、TOME。它们贡献 11 种重合的 H 拼写、10 种重合的 Q 拼写。由于 A 没有交集，重合的完整名称只出现在 `The N of Q`（94 种）和 `The H-N of Q`（902 种）。例如 **The Library of Books** 两种来源都可生成。仅靠英文拼写不总能确定来源。

### 各位置的准入条件

[Wiki 的词形标记说明](https://dwarffortresswiki.org/index.php/Language_token)可用来读原始定义。下表结合 [实际位置展开函数](../volcano-name-generation/pe-fill-word-slots.c) 整理。选词器中的池编号和名称结构中的输出槽编号分别计数。

| 位置 | 池编号 | 写入槽 | 词形准入条件 | 矮人 | 世界生成 |
|---|---:|---:|---|---:|---:|
| N | 2 | 5 | `THE_NOUN_SING`、`THE_NOUN_PLUR` | 9 + 2 | 9 + 2 |
| A1、A2 | 3 | 2、3 | 非空 `ADJ`，不要求复合词标记 | 30 | 11 |
| H | 4 | 4 | `THE_COMPOUND_NOUN_SING`、`THE_COMPOUND_NOUN_PLUR`、`THE_COMPOUND_ADJ`、`THE_COMPOUND_PREFIX` | 97 + 19 + 11 + 0 | 18 + 4 + 2 + 0 |
| Q | 5 | 6 | `OF_NOUN_SING`、`OF_NOUN_PLUR`、`VERB` 的非空动名词形 | 35 + 152 + 31 | 14 + 29 + 12 |

例如 `BOOK` 可给两条路径提供 H 的 Book 和 Q 的 Books。它自身有 `THE_NOUN_SING` 和 `THE_NOUN_PLUR`，但不属于图书馆中心组，所以不会在此处成为 N。动名词进入 Q 无须 `STANDARD_VERB`。

### 两套形容词全文

| ADJ_DIST | 玩家矮人 | 世界生成 |
|---:|---|---|
| 7 | — | true |
| 5 | helmed | — |
| 4 | silvery, fenced, barricaded | watchful, oracular, strategic |
| 2 | armored, geared, gloved, golden, inky, rough, earthen, mountainous, laborious, constructive, gilded, oily, blockaded, mechanical, creative | mindful, insightful, scholarly, poetic, learned, wise, knowing |
| 1 | crystalline, diamond, tin, copper, bronze, granite, walled, brass, cobalt, ochre, turquoise | — |

H 和 Q 的逐词原文、中文义、来源和词性见[词形表](library-words.tsv)。同一形容词在 A 和 H 的资格相互独立。例如 Golden 可在两处出现，Helmed 只能作 A。

### 其他文明调用玩家建馆入口时

以下描述相应文明 raw 在普通入口能提供的词表。能否实际建馆还受独立的游戏条件限制。各行固定使用相同的 11 个中心词形。

| 文明 | 初始包含组 | 剔除后词条 | 有修饰位置的词条 | A | H | Q | 不同英文全名 |
|---|---|---:|---:|---:|---:|---:|---:|
| MOUNTAIN 矮人 | ARTIFICE、EARTH | 175 | 175 | 30 | 127 | 218 | 161,536,501 |
| FOREST 精灵 | NATURE、FLOWERY | 272 | 272 | 94 | 173 | 299 | 2,980,761,985 |
| PLAINS 人类 | 全部 | 1,648 | 1,643 | 624 | 898 | 2,042 | 4,806,007,690,007 |
| EVIL 地精 | EVIL | 62 | 62 | 31 | 43 | 60 | 18,613,885 |
| SUBTERRANEAN_ANIMAL_PEOPLES 地下动物人 | 全部 | 2,196 | 2,191 | 849 | 1,228 | 2,658 | 16,286,553,020,563 |

精灵配置第 1044–1051 行的排除组与矮人相比少了 FLOWERY。人类第 1400–1404 行排除 SUBORDINATE、EVIL、NEGATIVE、UGLY、NEGATOR。地精第 1784–1790 行包含 EVIL，排除 DOMESTIC、FLOWERY、HOLY、PEACE、NEGATOR、GOOD。地下动物人没有这些筛选。ARM、BACK、ONE、DEARTH、COSMOS 均没有适用于 A、H、Q 的词形，解释了人类和地下动物人两列词条数相差 5 的原因。

## 5. 从随机数到完整名称

名称生成器 `0x140aac300` 在 `0x140aac641` 读取重映射字节。第 43 项为 2，跳到 `0x140aad227`。下列伪代码保留了普通分支的抽取次序，包括偶尔被后续抽取覆盖的第一次模式选择。major 是中心池，modifier 是对应来源的修饰池。

~~~text
重复至多 100 轮
    清空七个词槽，设置语言和名称类型 43
    N = pick(major, 2)
    mode = rand(3)
    如果 rand(50) != 0
        mode = rand(2)
    如果 mode 为 0 或 2
        Q = pick(modifier, 5)
    如果 mode 为 1 或 2
        A1 = pick(modifier, 3)
        如果 rand(100) == 0
            A2 = pick(modifier, 3)
    如果 rand(100) == 0
        H = pick(modifier, 4)
    如果两个形容词都有值，且 A1.dist < A2.dist
        交换 A1 和 A2 的词条及词性
    如果所有已填词条互异，且 N 和 Q 没有同时取复数名词
        返回本轮名称
返回第 100 轮名称
~~~

**抽取单位。** [选词函数](../volcano-name-generation/pe-select-word.c) `0x140d4dbd0` 在选词器的 `+0x18 × 池编号` 和 `+0x90 + 0x18 × 池编号` 分别取词条和词性数组，按同一随机下标读取。每个词形有一次初抽机会。单元素池直接取下标 0。若模组等导致某个位置的池为空，函数会走 `Impoverished Word Selector` 分支，从全体词条和九种词性中抽取，常规统计不含这种退路。

**随机数。** [随机函数](pe-rng.c) `0x140ece790` 按当前随机流读取 624 个 32 位状态字，使用跨度 397、常数 `0x9908b0df` 的 MT19937 递推。入口直接返回状态字，未见标准库常用的输出扰动步骤。设原始无符号返回值为 u，M 为 2,147,483,647。对 n ≥ 2，`rand(n) = floor((u mod M) / (floor(M / n) + 1))`。整数缩放带来极小偏差。下面概率均按各次独立、候选等概率近似，不依赖模拟抽样。

**模式。** 保留三选一的机会约 1/50，其余改用二选一。因此只要求 Q、只要求 A、同时要求 A 和 Q 的初抽概率分别约为 149/300、149/300、1/150。A2 仅在有 A1 时约有 1% 机会出现，H 对每种模式另有约 1% 机会。

**排序方向。** [Wiki 的 language_words.txt 页](https://www.dwarffortresswiki.org/index.php/Language_words.txt)把较小的 ADJ_DIST 写作靠前，并将同值情况列为未知。本机程序在 `0x140d51dd6` 把解析值直接写入 WORD 的 `+0x140`。`0x140aaca0e` 比较第一项与第二项，`0x140aaca14` 在第一项大于等于第二项时跳过交换。[英文格式化器](../volcano-name-generation/pe-english-format.c)先读第 2 槽再读第 3 槽。因此此处按**降序，同值保持抽取次序**计算。Helmed（5）与 Golden（2）无论先抽哪个都显示为 Helmed Golden。

**冲突。** 逐对比较的是 WORD 编号。词性或拼写有差别也可能冲突。例如 `The Treasury of Treasuries` 重复 TREASURY，`The Helmed Helm-House` 重复 HELM。`The Houses of Books` 的 N、Q 都是复数名词，也要整名重抽。H 的复数不受这条双复数规则约束。第 100 轮用尽时保留末轮，故这里的「正常」专指通过冲突筛选。

## 6. 同一份记录怎样显示成两种名字

[Wiki 的命名结构](https://dwarffortresswiki.org/index.php/Names_and_symbols)描述了通用的复合词、形容词、中心名词和补语位置。图书馆普通分支只用其中五个位置。每轮清空槽 0、1，不填前后连写的复合词，也不写人物的名或昵称。

| `language_name` 位置 | 词条偏移 | 词性偏移 | 用途 |
|---|---|---|---|
| 0、1 | +0x40、+0x44 | +0x5c、+0x5e | 空，词条编号 −1 |
| 2、3 | +0x48、+0x4c | +0x60、+0x62 | A1、A2 |
| 4 | +0x50 | +0x64 | H |
| 5 | +0x54 | +0x66 | N |
| 6 | +0x58 | +0x68 | Q |

语言索引、名称类型和有名标记分别位于 +0x6c、+0x70、+0x72。英语按词性取词形。0 是单数，1 是复数，2 是形容词，3 是前缀，8 是动名词。英语输出为 **The [A1] [A2] [H-]N [of Q]**，其中 A1 与 Q 至少有一项，A2 依赖 A1。连字符只连接 H 和 N。The、of、空格及连字符由程序补上。

[族语格式化器](pe-native-format.c) `0x140aadad0` 按相同的 WORD 编号查 `T_WORD`。顺次连写 A1、A2、H、N 的词根，首字母大写。若有 Q，追加空格和首字母大写的 Q 词根。族语没有额外的 The、of、连字符，单复数也共用词根。于是 `The Helmed Treasury` 对应 `zon + zutthan → Zonzutthan`。同样，`The Helmed Home` 与 `The Helmed Homes` 都会写成 `Zonbom`。

文明已指定 DWARF、ELF、HUMAN 或 GOBLIN 时，普通路径使用指定语言。若传入语言索引 −1，通用生成器最多收集前 20 个没有 generated 标记的语言并随机选一项，无候选时取索引 0。原版玩家矮人的语言已在 `entity_default.txt` 第 9 行指定为 DWARF。

## 7. 十种句式有多常见

下表给出正常通过冲突筛选的不同英文拼写数，以及这些句式在接受结果中的概率。两列概率按抽取过程计算。越长的句式能容纳越多英文全名，但抽中它的机会往往越小。

| 英文句式 | 矮人新建拼写数 | 矮人新建占比 | 世界生成拼写数 | 世界生成占比 |
|---|---:|---:|---:|---:|
| The A1 N | 330 | 52.057848% | 121 | 51.237148% |
| The N of Q | 2,081 | 45.829817% | 535 | 46.707543% |
| The A1 N of Q | 62,000 | 0.604837% | 5,743 | 0.604866% |
| The A1 H-N | 41,283 | 0.522110% | 2,838 | 0.505785% |
| The A1 A2 N | 6,578 | 0.508309% | 869 | 0.470497% |
| The H-N of Q | 260,594 | 0.460065% | 12,467 | 0.458328% |
| The A1 H-N of Q | 7,708,251 | 0.006028% | 131,206 | 0.005819% |
| The A1 A2 N of Q | 1,227,058 | 0.005865% | 40,273 | 0.005409% |
| The A1 A2 H-N | 816,761 | 0.005062% | 19,941 | 0.004554% |
| The A1 A2 H-N of Q | 151,411,565 | 0.000058% | 899,681 | 0.000051% |
| **合计** | **161,536,501** | **100%** | **1,113,674** | **100%** |

矮人单轮接受率约 93.5081%，世界生成约 95.0059%。矮人最短两种句式合计约 97.89%。**The Helmed Treasury 的条件概率约为 0.15775%，约每 634 个普通矮人新建名称中有一个。** 这是长期平均量级。单个世界不会按固定间隔出现这个名字。其计算为 `(149/300) × 0.99 × 0.99 ÷ 30 ÷ 11 ÷ 0.9350809134`。其中两次 0.99 分别表示没有 A2 和没有 H。

### 计数方法

1. 先固定 N 和是否启用 A2、H、Q。概率要保留初抽次序。若句式有 k 个形容词，则初抽总数等于 11 乘以 A 池大小的 k 次方，再乘启用的 H、Q 各池大小。
2. 排除已用 WORD，N 为复数时先移除 Q 中的复数项。H、Q 同时出现时，用剩余两池大小相乘，再减去每个词条在两池中候选数乘积的总和，消除 H 和 Q 同源的组合。
3. 对每个句式，用初抽模式概率和可选位置的开关概率乘以有效抽法占比，最后除以各句式之和，得到接受后的占比。排序值不同的形容词可以由两种抽取次序得到同一排列，概率保留两种抽法。
4. 统计结构时按降序合并形容词排列。矮人形容词按值分成 11、15、3、1 项。两形容词的不同排列为 `C(30,2) + C(11,2) + C(15,2) + C(3,2) = 598`，同值允许两个顺序。乘 11 个中心得 6,578 种 `The A1 A2 N`。
5. 统计英文拼写时，在各位置按可见词形合并，保留同一拼写所有可用 WORD 的集合。H 和 Q 各至少有一个可选编号，且二者可用编号的并集至少有两个，才存在不冲突的配对。若形容词有同形异义，也对能得到同一形容词序列的合法候选取并集。这样处理了人类池中的 fair、matched 等多义词。

矮人池中，TONGS 的单数和复数都拼成 tongs。单数中心可接 217 种不同 Q 拼写，其中四个中心须再扣掉与自己同源的补语。两个复数中心各可接 66 种。因此 `The N of Q` 有 `9 × 217 − 4 + 2 × 66 = 2,081` 种。世界生成池中，LEARN 的名词与动名词均写作 learning，词义表分别是「学问」与「学习」。两种抽法会产生同一串英文，不能简单从英文恢复词性。

仅按排序后的词条和词性区分，矮人有 163,530,799 种结构，世界生成有 1,133,158 种。若连第 100 轮冲突也保留，解除同源和双复数限制、仍执行排序，两个英文拼写上界分别是 200,694,417 和 1,542,475。以上均不含手动改名、模组替换 raw 或界面裁短。

## 8. 本机传说导出里出现过的图书馆

仅取既有 `legends_plus.xml` 文件中 `sites → site → structures → structure` 下的 `type=library` 记录，用同名普通 `legends.xml` 的站点 ID 补充站点名和类型。两份导出分别有 17 条和 22 条记录，共 38 种不同英文名。两份文件都出现过 The Vault of Teachers。保留文件名、站点编号和站内建筑编号，避免仅按名字合并地点。

| 已有英文原文 | 导出的族语名 | 词槽 | 出处，按文件名中的年份和 structure 起始行 |
|---|---|---|---|
| The Oracular Treasury | Somzutthan | ORACLE + TREASURY | 00100，第 105657 行 |
| The Poetic Treasury | Saquarsomlis | POETRY + TREASURY | 00100，第 108928 行 |
| The Library of Learning | Koshosh Turel | LIBRARY + LEARN | 00500，第 212200 行 |
| The Treasury of Pondering | Somlis Atem | TREASURY + PONDER | 00500，第 216235 行 |
| The Treasury of Orbs | Zutthan Vabôk | TREASURY + ORB | 00500，第 232082 行 |

英文与族语两列直接来自 XML 的 `name`、`name2`。词槽与语言依据词表反推，14 条拼写对应矮人语，25 条对应人类语。对 Learning 保留两种词性解释。导出只代表已有资料，未把这些记录当作随机抽样或截图中地点的存档证据。

## 9. 例外和适用边界

**拟声命名。** 地点分派在没有翻译标识且种族具有拟声能力时走 `0x14094b310 → 0x14094a690`。原版 SKULKING 绑定 KOBOLD，见 `entity_default.txt` 第 2015–2016 行和 `vanilla_creatures/objects/creature_standard.txt` 第 1290、1298 行。[Wiki 的狗头人语言页](https://dwarffortresswiki.org/index.php/Kobold_language)也描述了这种音节构词方式。下面是[拟声函数](pe-utterance.c)能为此特殊入口提供的拼写规则，不表示原版狗头人必定建馆。世界生成的直接调用不经过此地点分派。

- 先抽 1–4 段，再抽一个供非末段共用的元音 `a i o u`。最后一段改抽 `a o u ay ee i` 之一。
- 首段和末段从 41 个起始片段中选取。只有一段时也用这张表。全部片段为 `b br bl d dr dl st str stl sh shr shl s sr sl t tr tl th thr thl ch chr chl l lr f fr fl g gr gl k kr kl p pr pl j jr jl`。中间各段从 `b d l f g k` 选一个。每段把起始片段和本段元音连写。
- 随后抽取 `m r ng b rb mb g lg l lb lm k nk ld d rsn` 之一。再作四选一，前两项为 `is`、`us`。末段元音为 `o ay u a` 时后两项为 `er`、`in`，否则后两项仍为 `is`、`us`。外层将首字母转成大写。这条路径不使用普通图书馆中心词表。

**给汉化使用时。** 如需区分馆名和其他地名，可依据地点身份、名称类型 43 和第 5 槽的原始 WORD 识别中心词，并保留单复数资格。比如 HOUSE 同样出现在医院中心组，TREASURY 也能当 Q 的 Treasuries。仅按英文单词替换会影响别的名称。原版两条路径的修饰词不同，限制为学术词会漏掉截图这种玩家新建馆名。

## 10. 数据字段与反编译依据

- TSV 使用 UTF-8，第一行为字段名。原版语言文件按 CP437 解读。词形表按位置、WORD、词性保留候选，每行可属于多个来源。文明列表示该文明走玩家地点入口，WORLDGEN 列表示世界生成临时表。四个大写语言列是原始词根。行序便于查找，不表示游戏内部的随机下标。
- `word_line`、`form_line`、`eligibility_line` 分别指向 `language_words.txt` 的 WORD、词形和准入标记。`symbol_memberships` 与 `symbol_lines` 按相同次序对应 `language_SYM.txt`。`gloss_zh` 来自项目的通用词义。动名词使用同一 WORD 的动词义。修饰词表里的 `N_global` 单独表示中心资格，独立于该行的排除结果。
- 句式表的 `ordered_draws`、`valid_ordered_draws` 分别保留全部和有效的有序抽法。`sorted_structures`、`english_spellings` 分别合并排序后的同结构和同英文拼写。`initial_pct` 是开关选中该句式的初始概率，`valid_within_pattern_pct` 是此句式内部单轮通过冲突筛选的比例，`accepted_pct` 是此句式在正常接受结果中的占比。
- [反编译摘录](pe-library-excerpts.c)中的两个创建区段取自大型函数内部。Ghidra 无法仅凭截取的区段还原所有寄存器与栈参数。世界生成建表函数的第六参以 [汇编](pe-library.asm) 中 `0x1409838b0` 写入的 `rbp + 0xbc8` 为准。多个领域共用 THOUGHT 分支，领域编号以真实跳表为准。函数标签为分析时添加，摘录不参与项目构建。
- 同一映像的共用函数全文可查 [全局类别](../volcano-name-generation/pe-word-tables.c)、[合并和剔除](../volcano-name-generation/pe-build-selector.c)、[词形展开](../volcano-name-generation/pe-fill-word-slots.c)、[按位抽词](../volcano-name-generation/pe-select-word.c)、[通用生成器](../volcano-name-generation/pe-name-generate.c)、[原始跳表](../volcano-name-generation/pe-switches.tsv)、[英文显示](../volcano-name-generation/pe-english-format.c)及[特殊实体分派](../hospital-name-generation/pe-entity-name-dispatch.c)。这些文件保存的是共用函数，图书馆独有的输入来自本文追踪的两个建馆区段。
