# 图书馆专名怎么译

**截图中“戴头盔国库”建议译作“盔饰宝书楼”。** 两个英文词对应两个中文成分，名称到此结束。

| 原名中的位置 | 按原版反推 | 馆名用词 | 依据 |
|---|---|---|---|
| 第 2 槽 A1 | HELM · Adjective · Helmed | 盔饰 | 以盔为外观意象，省去“戴”的动作。这里有意译成分 |
| 第 5 槽 N | TREASURY · Noun · Treasury | 宝书楼 | 宁波天一阁有此实称，兼有珍宝与藏书二义 |

第一行专名为 **盔饰宝书楼**。第二行的“图书馆”是游戏自己画的地点类别。上面的“未命名集会区”属于区域。三个字段彼此独立。截图未给出英文记录，`The Helmed Treasury` 是根据[原版词形和当前汉化](ANALYSIS.zh-CN.md)反推的结果。

**核心约束**　识别图书馆靠中心词本身。每种中心词的整词译名都含“书”，单看名称就有藏书或阅读场所的线索。输出只取原有词槽的译文，不给专名添加任何前缀、后缀、括注或类别。只有 `LIBRARY` 本身译作“图书馆”。

[11 个中心词形](library-head-design.zh-CN.tsv) · [444 项修饰词拟译](library-modifier-design.zh-CN.tsv) · [39 条传说馆名对照](library-legends.zh-CN.tsv) · [原版生成机制](ANALYSIS.zh-CN.md)

## 一、九个中心词如何分工

每行是一个独立词义。查表时用第 5 槽的 `WORD` 和原生词性，直接得到整词。保留英文单复数身份，中文通常不标数。示例均来自本机[传说导出](library-legends.tsv)。

| 第 5 槽英文 | 中文整词 | 原名 | 拟译 | 取舍 |
|---|---|---|---|---|
| Home / Homes | **图书室** | The Home of Genius | 才智图书室 | 取居处的亲近感，落在“室” |
| House / Houses | **藏书馆** | The Houses of Genius | 才智藏书馆 | 取独立馆舍义，与同一意象的 Home 区分 |
| Library | **图书馆** | The Library of Truth | 真理图书馆 | 保留原来直接指明的类别 |
| Sanctuary | **藏书阁** | The True Sanctuary | 求真藏书阁 | 取庇护、珍护之义，弱化宗教色彩 |
| Mansion | **藏书楼** | The Mansion of Savants | 硕学藏书楼 | 用楼宇体现大宅的规模 |
| Palace | **书殿** | The Palace of Teaching | 授业书殿 | 保留宫殿意象，采用有文献依据的旧称 |
| Bastion | **藏书堡** | The Bastion of Scholars | 学人藏书堡 | 保留筑垒意象。为游戏拟译 |
| Vault | **书库** | The Knowing Vault | 博识书库 | 取收贮义，库中所藏为书 |
| Treasury | **宝书楼** | The Treasury of Pondering | 沉思宝书楼 | 取珍视所藏之义，保留与 Vault 的区别 |

`HOME`、`HOUSE` 各占矮人正常取名结果的约 16%，合起来近三分之一。第一、二行恰好是两座真实地点共用 Genius，保留“室、馆”之别有实际辨识价值。其余七项各约占 9.7%。概率见[中心词原表](library-heads.tsv)。这些词传达的是名字中的意象，不能据此推断馆舍规模、藏书质量、开放权限或实际楼层。

## 二、从史料和现实馆名中借什么

### 名字可以短，藏书用途要看得见

[苏州市地方志《苏州藏书楼》](https://dfzb.suzhou.gov.cn/dfzb/fzxh/201001/aa8c2839af1048d3b6e2b5bfe34fe095.shtml)连续列举了两组藏书处。取吴县段“有竹居”至“过云楼”、常熟段“城南佳趣”至“铁琴铜剑楼”，仅数列出的名称，剔除人名、标点以及随后引文里的重提。

| 段落 | 明列名称 | 三字 | 四字 | 五字 | 末字为楼 | 末字为堂 | 末字为阁 |
|---|---:|---:|---:|---:|---:|---:|---:|
| 吴县 | 37 | 26 | 9 | 2 | 12 | 8 | 1 |
| 常熟 | 16 | 9 | 6 | 1 | 6 | 1 | 1 |
| 合计 | 53 | 35 | 15 | 3 | 18 | 9 | 2 |

这批地方志例名里，50 个只有三四字。末字三列只列部分字。样本集中在苏州私家藏书，不能外推为中国馆名的普遍分布。对游戏有用的部分是**一个鲜明意象足以构成专名**。现实中“汲古阁”可凭历史背景让人知道用途，玩家看到一条陌生的访问消息时没有这层背景。故本方案保留短意象，给中心词留足两三个字。典型结果为四五字，不硬凑字数。

### 为什么“盔”可以留下，为什么 Treasury 值得单独译

- [常熟市公布的铁琴铜剑楼资料](https://www.changshu.gov.cn/zgcs/c100290/202311/bc4a9f88d4ed4c5685371e29467251a7.shtml)说明，楼名取自主人的两件所藏器物。英国赫里福德座堂的 [Chained Library](https://www.herefordcathedral.org/chained-library?nl=cooking&te=1) 则用实际的锁链藏书方式命名。器物、工艺和外观都能给馆名提供意象。矮人抽到盔、齿轮、岩石时保留这些词，不一律改成“博学”“求知”。游戏没有提供这座馆的得名故事。
- [浙江省社科联的天一阁资料](https://www.zjskw.gov.cn/art/2021/9/14/art_1229536557_44444.html)把“宝书楼”列为天一阁主要建筑，明确其为藏书楼。另据 Olly Akkerman 的 [《A Neo-Fatimid Treasury of Books》第 120 页](https://edinburghuniversitypress.com/pub/media/ebooks/9781474479585.pdf#page=143)，法蒂玛王朝文书以 `khizānat al-kutub` 指宫廷藏书机构，英文研究用书之宝库来表达。前者提供中文实称，后者支持 Treasury 的藏书隐喻。用“宝书楼”不需要假定存在国库、金银或特定善本。
- [《宋史》卷一六四“秘书省”“秘阁”](https://zh.wikisource.org/wiki/宋史/卷164)记载了秘阁在图籍收藏中的位置。单看“秘阁”仍可能理解为秘密处所。[文溯阁《四库全书》藏书馆的报道](https://www.gswbj.gov.cn/a/2024/05/31/20671.html)同时明确使用“藏书馆”和“书库”。据此让 House 偏向馆舍，Vault 偏向保藏。`VAULT PLACE` 在这里是词条，不能据此把图书馆识别为地图上的秘库。

### 馆舍、机构、题名各有自己的用途

| 实例和来源 | 可以借用的命名方式 | 在游戏中的选择 |
|---|---|---|
| [社区图书室](https://www.bjwmb.gov.cn/wmdt/dxq/10038484.html)、[国家图书馆馆史](https://www.nlc.cn/web/dsb_footer/gygt/lsyg/index_1.shtml) | 室、馆均可直接传达阅读场所。地名和机构名有事实依据 | Home 用图书室，Library 用图书馆。原槽没有地名时不借用所在要塞名 |
| [书院的藏书阁与藏书楼](https://www.gqb.gov.cn/news/2026/0424/62119.shtml)、[上海图书馆徐家汇藏书楼](https://www.library.sh.cn/article/93158) | 完整馆舍名能同时说明功能和建筑形象 | Sanctuary 与 Mansion 分别落在藏书阁、藏书楼 |
| [《全唐诗》卷一〇八陆坚诗](https://zh.wikisource.org/wiki/全唐詩/卷108)、[有关“书殿”指集贤院的考述](https://iscs.org.hk/Template/Shared/Books/PeviewFile/LPJ046/LPJ046_06.pdf#page=9)、[故宫昭仁殿](https://www.dpm.org.cn/explore/building/236581.html) | 唐人有书殿之称，清宫也有在殿中藏书、读书的实例 | Palace 定为书殿，不加“皇家”“御”等身份 |
| [墨西哥城 La Ciudadela](https://www.mexicocity.cdmx.gob.mx/venues/la-ciudadela/?lang=zh) | 带城堡形象的建筑也能容纳图书馆 | 支持堡垒与藏书并存的意象。“藏书堡”是为 BASTION 拟的中文名，未把它当作史称 |
| [开罗 Dār al-Ḥikma](https://www.iis.ac.uk/glossary/dar-al-%E1%B8%A5ikma/) | 智慧可以成为学术机构的题名。该机构兼有图书馆和阅览空间 | 采用智慧、问学、沉思这样的短语。只在源词支持时才用 |
| [牛津大学博德利图书馆馆史](https://visit.bodleian.ox.ac.uk/plan-your-visit/history-bodleian)、[商务印书馆涵芬楼史料](https://www.cp.com.cn/Content/2014/08-01/1742376811.html) | 有的馆名纪念捐赠者，有的随机构改组而改名 | 原版图书馆普通命名没有创办人槽，不从馆员、文明或访客中虚构题名人 |

## 三、游戏规则决定哪些内容能译

[DF Wiki 的 Library](https://dwarffortresswiki.org/index.php/Library)说明新建会随机得到馆名。[Location](https://www.dwarffortresswiki.org/index.php/Locations)区分地点和活动区，[Occupation](https://dwarffortresswiki.org/index.php/Occupation)说明学者与抄写员的职责。学者和抄写员可以在馆内工作，他们的在职情况不参与这次命名。只有原词就是 `SCHOLAR` 或 `SCRIBE` 等词条时，才把相应意象放入名字。

[Language token](https://dwarffortresswiki.org/index.php/Language_token)解释单复数、复合词、形容词和 `of` 补语的原始标记。[Entity token](https://dwarffortresswiki.org/index.php?title=Entity_token#Language)与 [THOUGHT 主题页](https://www.dwarffortresswiki.org/index.php/Language_SYM.txt/Thought)说明主题和选词的背景。九个中心词、两条生成路径、槽位和比例采用本机[反编译结果](pe-library-excerpts.c)及[原始数据整理](ANALYSIS.zh-CN.md)，中文选词均为本方案的编辑决定。

| 路径 | 典型词源 | 可用修饰词条 | A | H | Q | A1 N 或 N of Q 合计 |
|---|---|---:|---:|---:|---:|---:|
| 玩家矮人新建 | 工艺、大地 | 175 | 30 | 127 | 218 | 97.8877% |
| 世界生成普通分支 | 学术领域的思想主题 | 41 | 11 | 24 | 55 | 97.9447% |
| 两路合并去重 | 共同词条有 8 个 | 208 | 41 | 140 | 263 | 各按来源计算 |

最后一列为[正常接受结果中的理论概率](library-patterns.tsv)，并非由 39 条传说记录估算。两路交集是 ABBEY、BOOK、LENS、LETTER、ORB、PAGE、PAPER、TOME。`The Library of Books` 既可能由矮人新建，也可能来自世界生成。两个来源同样译作“群籍图书馆”。翻译无须推断抽词途径，切换玩家文明也不会改变旧馆名。

### 和医院、要塞共用什么

| 现有实现 | 可直接沿用的思想 | 馆名需另作处理的部分 |
|---|---|---|
| [医院词表和识别](../../../src/history_names.inc#L234)、[写入中心槽](../../../src/history_names.inc#L620) | 确认地点身份，再按第 5 槽原词和词性给出专用整词。既有医院将 Home、House、Sanctuary 分别译为疗养院、医舍、救护所 | 图书馆的同源三词依次取图书室、藏书馆、藏书阁。其他槽同样出现这些词时不触发 |
| [要塞英文名匹配](../../../src/site_names.inc#L513)、[按词槽本地化](../../../src/site_names.inc#L228)、[语义绑定](../../../src/river_names.inc#L8) | 完整名称身份优先，原生 WORD 和 POS 决定词义。保留族语原文、英文释名之间的区别 | [要塞的“堡”](../../../src/site_names.inc#L87)来自站点类型。图书馆没有这一步。只有抽到 BASTION 时，第 5 槽才会译成“藏书堡” |
| [复合词与补语选义](../../../src/river_name_composition.inc#L70)、[要塞显示](../../../src/river_names.h#L90) | 能分辨 H 与 N 的关系，Q 可结合中心词消歧，A1、A2 顺序有依据 | 馆名保留五个独立槽译文。避开整条站点的显示格式和额外通名，也不从已经拼好的字符串末尾截字换词 |

医院已有按英文末词处理部分缺少身份的标题的路径。图书馆与医院、神殿共用部分词源，馆名采用更明确的入口。只出现 `The … Home`、`The … Sanctuary` 或单独 `Library` 这串字，都不足以确定自动生成的图书馆专名。

## 四、翻译算法

### 1. 明确谁拥有这条名字

- 优先取当前地点对象所带的 `language_name`。名称类型 `43` 与[图书馆建筑类型 `9`](../../../src/native_history_data.h#L54)是两个字段。名称类型为 43 可直接表明用途，类型缺失时可用确实拥有这条名称的图书馆对象补足。已有身份互相矛盾时不套用专表。
- 明确的自定义文本保持原样。非空的 `first_name`、`nickname`、未命名状态、明确的别名或只有未归属的字符串都不参与重组。没有可用槽的拟声分支保留已有原文显示。玩家用原生选词器组成且只留下标准词槽的名字，若没有手动来源标记，无法靠拼写辨别，照词槽含义处理。
- 取 `words[2..6]`。第 5 槽必须有有效词形且在中心表中。单数 POS 0 适用于九项，复数 POS 1 只适用于 HOME、HOUSE。第 0、1 槽在普通馆名中为空。A2 依赖 A1，A1 和 Q 至少有一项。遇到陌生结构保留原显示，不删除陌生部分以套入短句式。
- 生成器的重抽逻辑不参与翻译。原版最多重抽到第 100 轮，最后一轮仍可能留有冲突。译名不得因为重复 WORD 或 N、Q 同为复数而重抽、改名或丢弃一项。

### 2. 按位置和词性找中文

查找键为 `(slot, WORD, pos_id)`。A1 与 A2 查表时都用 A，输出时仍保留各自的位置。`VAULT PLACE` 的空格属于词条本身。原生 POS 0、1、2、3、8 分别表示单数名词、复数名词、形容词、前缀和动名词。原生的 `Prefix` 若确实占有 H 槽，仍是有来源的原词，不能借此另外加类别词缀。

| 槽 | 怎么取词 | 体现差异的词条 |
|---|---|---|
| N · 5 | [中心表](library-head-design.zh-CN.tsv)的 `head_zh`，唯一值，整词不可拆 | TREASURY 在这里取宝书楼。Q 中的 Treasuries 取宝库 |
| A1、A2 · 2、3 | [修饰表](library-modifier-design.zh-CN.tsv)的 `name_zh`，通常用二字意象。直接读游戏已排好的次序 | Helmed → 盔饰，Inky → 墨染，Poetic → 诗韵，Knowing → 博识 |
| H · 4 | 连字符前项，保留原词性。H 在 N 左边，不把 H 当成第二个馆名中心 | Helm → 头盔，Book → 卷帙。Mind 与 Mindful 分别取心思、专心 |
| Q · 6 | 名词取事物、人物或概念。动名词常取动作。补语移到整个专名的最前面 | Teachers → 群师，Teaching → 授业。Reason → 缘由，Reasoning → 推理 |

词表中的 `gloss_zh` 是项目原有通义，`name_zh` 是这里为馆名拟定的译文。`MOUNTAIN`、`WORLDGEN` 只标来源。`HELM` 的形容词“盔饰”借外观取名，损失了原文佩戴的动作，名词“头盔”仍直译。`ORACLE` 的神谕意象有原词支撑，`SANCTUARY` 自身不会使图书馆变成神殿。`True` 取“求真”用于题名，名词 `Truth` 取“真理”。这种意译限制在对应槽位。

### 3. 处理邻接，再按固定次序读出

**仅在 A 和 H 并存时**，让紧挨 H 的最后一个形容词和 H 本身各自优先取表中的 `bound_zh`。该列为空时用自己的 `name_zh`。例如 Golden 独用为“金辉”，Book 独用为“卷帙”，Golden Book- 相邻时取“金卷”。若同时有 A1、A2，只允许 A2 用这个短形。Q、N 从不因此缩短。其他位置没有任意截取首字或末字的规则。

单独作 Q 的 Books 采用“群籍”，兼顾复数和书义，避免“书书库”一类重叠。不同原词仍可能译出相同汉字，不能全局消重，否则会破坏本来完整的词。遇到同名保留同名，身份靠站点与建筑编号区分。

**最终读出次序为 Q → A1 → A2 → H → N，空槽跳过。** `of` 的关系由 Q 前置体现。保留原版 A1、A2 顺序，同值不二次排序。所有中文字符都有原词槽来源，模板不另插“的”“之”“与”、分隔点或类别字样。

| 原版结构，省略 The | 中文顺序 | 组合说明 |
|---|---|---|
| A1 N | A1 N | 盔饰 + 宝书楼 |
| N of Q | Q N | 沉思 + 宝书楼 |
| A1 N of Q | Q A1 N | Q 管整个 A1 N |
| A1 H-N | A1 H N | A1 与 H 可用短形 |
| A1 A2 N | A1 A2 N | 两个形容词均用常形 |
| H-N of Q | Q H N | H 用常形 |
| A1 H-N of Q | Q A1 H N | A1 与 H 可用短形 |
| A1 A2 N of Q | Q A1 A2 N | Q 前置，A1、A2 不交换 |
| A1 A2 H-N | A1 A2 H N | A2 与 H 可用短形 |
| A1 A2 H-N of Q | Q A1 A2 H N | 五个原槽全部保留 |

例如按原版许可词形组合的长名 `The Helmed Golden Book-Treasury of Mirrors`，依次取明镜、盔饰、金、卷、宝书楼，得到 **明镜盔饰金卷宝书楼**。这是句式说明，和传说原名分开。长名保留完整信息，代价是中文读者不一定能单凭字面恢复每个语法边界。完整英文和原词槽仍应留作身份依据。

~~~text
馆名(名称记录, 所属对象, 显示字段)
    若为族语字段                   → 沿用族语显示
    若有自定义字面文本             → 原样返回
    若不能确定图书馆身份或结构     → 不接管原字段
    N = 中心表[第 5 槽的 WORD, POS]
    若没有 N                       → 不接管原字段
    依原生词性分别取 A1、A2、H、Q 的常形
    若任一非空槽仍缺义             → 保留完整原名
    若 H 存在且 A1 存在
        最近形容词 = 有 A2 时取 A2，否则取 A1
        最近形容词、H 各自有短形时改用短形
    返回 连接非空项(Q, A1, A2, H, N)
~~~

### 4. 专表以外的词

两个主要来源的 208 个修饰词条在[拟译表](library-modifier-design.zh-CN.tsv)中展开为 444 条位置和词性组合。另有 11 条中心词形。原版[全词形表](library-words.tsv)共 4,746 行，其余 4,291 行来自其他文明可用的扩展范围，沿用已有通义和选义机制，未逐项拟定专用短名。

1. 先查馆名精确键。缺项才按原生词性查 [procedural-word-senses.tsv](../../runtime/procedural-word-senses.tsv) 和[原生词义解析](../../../src/river_names.inc#L8)。名词单复数共用 NOUN 通义，形容词用 ADJ，动名词用 VERB，前缀用 PREFIX。
2. 需要借上下文消歧时，以 N 的原始 WORD 和词性作为语义条件。复合词参考 `FullSurname` 的结构化选择，取归属于 H 的那一项。若结果标了 `reversed`，H 对应右项。补语参考 `Title22z` 的左项。不得用组合结果覆盖已确定的中文 N，也不把“宝书楼”这种新译名硬塞回原有单字、双字选义接口。
3. 上下文无法定夺时，优先保留原 WORD、POS 可确定的完整通义。缺少词形、整项无法解释或几种解释会得出不同名字而没有可靠身份时，保留完整原文。避免只留下半个中文名。
4. 同拼写不足以还原词性。`Learning` 在现有两条传说馆名中都可能是 `LEARN` 的名词或动名词。这里两义收束为“问学”，在[对照表](library-legends.zh-CN.tsv)保留 `Noun|VerbGerund`，不虚构原始词性。`Knowing` 作 A 译博识，作 Q 动名词译致知，仍按位置区分。

## 五、同一座馆在不同界面如何保持一致

[馆名翻译函数](../../../src/library_names.inc)通过[历史名称入口](../../../src/history_names.inc#L254)共用。实际加载的[运行词表](../../runtime/library-name-terms.tsv)以位置、WORD、词性编号为键。修改显示用词时编辑运行词表，本目录内的表保留出处和设计说明。

| 出现位置 | 现有入口 | 采用的身份与处理 |
|---|---|---|
| 区域卡片、地点详情 | [区域名称](../../../src/fortress_zones.inc#L218)、[详情](../../../src/fortress_zones.inc#L963)、[位置标题](../../../src/fortress_zones.inc#L1031) | 直接传地点的词槽。区域名、类别行分开处理 |
| 地点快照 | [读取建筑名称](../../../src/native_history_structures.inc#L33)、[历史名称分派](../../../src/history_names.inc#L256) | 保留建筑类型，在进入普通标题拼接前按名称类型 43 或明确的图书馆所有者处理 |
| 选择列表、只剩英文的短标题 | [地点引用](../../../src/site_references.inc#L105) | 优先用建筑身份，否则在当前站点查回完整英文和词槽。带有 Library 类别的截短标题，只在图书馆候选之间比对，所有匹配项必须得到相同完整译名。有歧义就保留原文 |
| 访客、行程、历史引用 | [站点与建筑编号](../../../src/site_references.inc#L215) | 用事件自己的站点和建筑编号取原记录，核对其完整英文。不能改用玩家当前文明的词池过滤历史馆名 |
| 英文释名和族语原名并列 | [要塞原名策略](../../../src/site_names.inc#L342) | 只将英文意义栏交给本算法。族语沿用当前的原文或音译偏好。`Zonzutthan` 不能仅凭拼写倒推出是某一座图书馆 |

这套规则允许同名。两条 `The Vault of Teachers` 对应不同地点记录，均译“群师书库”。检索时可同时保留中文全名、完整英文、族语原名和原有对象标识，显示时不靠编号、追加地名或临时换词来区别。

翻译只作用于显示。[原版生成分析](ANALYSIS.zh-CN.md)保留游戏的抽取事实和原有通义。存档内的原名、词槽和随机取名过程均保持不变。
