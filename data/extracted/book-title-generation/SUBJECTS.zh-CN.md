# 从主题引用查书名用词

从[主题反查表](subject-index.tsv)可以查一个英文词在不同题材中的来源。第一、二列是一对输入值，分别替换 `[NAME]` 和 `[NO_ART_NAME]`。第三列是项目已有释义，末列是来源文件和行号。比如搜索 `Peace` 可以找到价值、事件、领域和地表区域。前几种给出 `Peace / Peace`，地表区域给出 `Peace / 空串`。

本表合并学术、价值观、事件、通称、领域、秘术及已绑定语言，另计后备值。共有 **1,030 对**，其中 1,028 种原词、987 种非空去冠词形式。空串是一个实际值。词对按大小写区分。这里包括虚表支持、普通创作未必会直接构造的引用，也包括 `No Sphere` 等异常输入的后备。人物、种族、职位、物品、材料和现成作品另循下面的动态路径，不把这些来源的笛卡尔积计为固定主题。

## 引用从哪里来

[创作函数](pe/create.asm)在 `0x140c43555` 检查主引用，非空时在 `0x140c43569` 调用其虚表 `+0x88`。引用为空才用两个 `[NOUN]`。有引用但该方法没有写出题名时，不会回到无引用路径。具体类型先看[创作选题表](creation.tsv)，再查[虚表绑定](providers.tsv)。

本机映像中有 69 个 `general_ref…st` 类绑定到此槽。43 个共用 [clear](pe/clear.asm)，将输出长度和首字节清零后返回。其他 26 个绑定有 22 个不同实现。其中实体、物品所有权等四个类共享 entity，两个神器相关类共享 artifact。可由该槽调用的实现范围大于某一创作函数实际构造的引用范围。

| 引用或入口 | 输出及选择依据 |
|---|---|
| [knowledge](pe/knowledge.asm)、[values](pe/values.asm) | 查[学科、价值观规则](KNOWLEDGE.zh-CN.md)。未匹配时有 `Knowledge`、`Values` 后备。 |
| [event](pe/event.asm) | 先选事件题词，再决定是否交给相关对象。详见[历史事件](EVENTS.zh-CN.md)。 |
| [interaction](pe/interaction.asm) | 按配置分别抽模板和主题，直接展开。详见[总说明](README.zh-CN.md#秘术书)。 |
| [figure](pe/figure.asm)、[entity](pe/entity.asm)、[artifact](pe/artifact.asm) | [人物、团体和神器](raw/README.zh-CN.md)说明名字、职位、种族、领域、物品与材料的优先次序。 |
| [sphere](pe/sphere.asm) | 取引用 `+8` 的 16 位编号，查[领域名称表](spheres.tsv)并大写词首，两个槽使用同一值。 |
| [language](pe/language.asm) | 用[语言标识](raw/languages.tsv)拼出 `the Elf Language` 一类短语。 |
| [written](pe/written.asm) | 取已存在作品的题名。以 `The ` 开头时仅将第一个 T 改成 t，得到 NAME，复制后再做去冠词处理。该步骤不再运行旧作的创作过程。 |
| [poetry](pe/poetry.asm)、[music](pe/music.asm)、[dance](pe/dance.asm) | 引用的是艺术形式时，首抽下标 1 取形式本名，0 取通称，各约一半。作品自己的 `form_id` 并不自动成为这个引用。 |
| [site](pe/site.asm)、[building](pe/building.asm)、[region](pe/region.asm)、[layer](pe/layer.asm) | 已找到对应对象且有本名时，先给本名约 1/3 的机会。剩余路径按下文选择。 |
| [art-image](pe/art-image.asm)、[coins](pe/coins.asm)、[creature](pe/creature.asm)、[population](pe/population.asm)、[item-type](pe/item-type.asm) | 分别固定写入 `the Art`、`the Coins`、`the Creature`、`the Creatures`、`the Treasure`。另一槽没有起始冠词。 |

普通提供者把主题词对交给 [select](pe/select.asm)。交给其他对象的分支保留原作品类型。调用目标在 [calls.tsv](pe/calls.tsv) 中，表内仅列直接调用。对程序内的直接调用作静态追踪，有 21 个主题实现及创建函数的无引用分支调用普通选择器，选择器和互动实现各有一处调用 [expand](pe/expand.asm)。

## 怎样读通称表

[aliases.tsv](aliases.tsv) 有 164 行，覆盖 15 种实现。先确定 `role`、类型和条件，再在同一组内按下标抽取。表内的分数只作用于该组，不包括进入该组之前的门槛。多个分支复用同一取词指令时保留各自的行。以下地址为 RVA。

### 地点与建筑

地点的类型取自 `site +0x80`。11 个类型合计 47 行。0 与 3 共用 `the Mountain Halls | the Mountainhome`，2 在六个洞穴称呼中选，4 在四个森林称呼中选，6 为 `the Place`，9 为 `the Camp`。超出 0 至 10 的类型也到 `the Place`。

- 1 和 5 读取标志数组。若 `+0x2a8 > 0` 且 `+0x2a0` 所指首字节与 8 按位与非零，表中选 `flag3=1`。类型 1 对应 Fortress / Dark Fortress，否则是 Pits / Trenches / Gutter。类型 5 对应 City / Town / Market，否则是 Farm / Village / Hamlet。
- 7、8、10 分别先取 `+0x310` 的指针，再读该结构的 `+4`、`+0`、`+2`。指针为空时没有通称，不能使用表中的 other。编号 7 的 lair 子类型 2 为迷宫组，3 为 Shrine，其他为 Lair / Burrow。编号 8 的 fortress 子类型 1、2、3 分别为 Tower、Monastery、Fort，其余为 Fortress / Castle / Keep。编号 10 的 monument 子类型 0、1、2 分别为墓葬组、Vault、神话组，其余为 Monument。
- 建筑引用用地点 ID 和建筑 ID 成对查找，以建筑虚表 `+0x10` 取得名字指针。改用通称时以建筑虚表首槽返回值选 14 个类型，共 16 行。3 和 12 都用 `the Tower`。6 再读建筑 `+0x130`，0、1、2 分别为 Dungeon、Sewers、Catacombs。

### 地表区域与地下层

地表区域依次考虑本名、邪恶、善良、通用和地貌。先命中的分支结束选择。所有分数都以已经进入该步为前提。

| 步骤 | 进入条件 | 候选 |
|---|---|---|
| 本名 | 名称有效，约 1/3 | 现存英语名 |
| evil | `+0x248` 非零，约 1/3 | Evil、the Darkness、the Horror |
| good | `+0x249` 非零，约 1/3 | Goodness、Peace、the Joy |
| generic | 约 1/10 | the World、the Region、the Universe |
| type | 前面未取词 | 依 `+0x7c` 的 10 类地貌查表，从沼泽六选一到丘陵固定词，共 31 行 |

**这三组共九个短语的 NO_ART_NAME 为空。** 在 [region.asm](pe/region.asm) 中，`0xf0e2b4` 起第二个字符串初始化为长度 0，容量 15。evil、good、generic 只给第一个字符串赋值，直接或经 `0xf0e5a7` 跳到 `0xf0eda9`，跳过 `0xf0ed8e–0xf0eda4` 的复制。去冠词函数收到空串。地貌组执行复制，本名组则提前复制。因此同样是 `the Darkness`，地下层的另一槽是 `Darkness`，地表区域 evil 的另一槽为空。模板周围的固定空格仍保留。

地下层读取对象开头的 16 位类别。0 为 Depths / Underground / Darkness / Caverns，1 为 Fire / Flames / Magma / Fiery Depths，2 为 Underworld / Hell。原文的冠词以表内 NAME 为准。

### 其他通称

- 三种形式各有四项。诗歌依次为 Words、Verse、Poem、Poetry，音乐为 Music、Notes、Rhythm、Voice，舞蹈为 Dance、Steps、Moves、Rhythm。若抽到形式名路径，就按对象 `+8` 的语言名称输出。
- 团体按 0–10 的类别选择，共 27 行，普通团体与游牧团体可以复用同一个词。编号 4 的两个跳转复用了 3 的 Journey 和 0 的 People。特殊人物状态 5 行，神器通称 2 行，固定引用 5 行。
- [sphere-name.asm](pe/sphere-name.asm) 以 `0x773224` 为跳表，覆盖 0–129。超出范围走 `0x77320f` 的 `no sphere`。保留原拼写，如 `volcanos`。这里读取的是领域英文名，与为世界对象生成新名字时的领域词池用途不同。

## 世界专名如何进入书名

[英语格式化](pe/format.c) 的调用参数为 `1, 0`，从已有 `language_name` 读取名称。它先看 `+0x72` 的有效标志。首名和昵称取自字符串字段，昵称显示随当前模式设置变化。已有昵称时，设置 0 用昵称代替首名，1 保留首名并加昵称，2 只显示昵称。昵称两侧分别是反引号和单引号。

其余部分按七个词位读取。词 ID 从 `+0x40` 起每项 4 字节，词性从 `+0x5c` 起每项 2 字节。词形查[九种词性](name-parts.tsv)和[完整英语词表](name-words.tsv)。[取词函数](pe/english.asm)遇到越界 ID 或词性就不追加内容。

| 词位 | 输出顺序 |
|---|---|
| 0、1 | 先把前后两部分无空格拼成一个复合词，再处理词首。 |
| 2、3、4、5 | 依次取非空成分。此组首个成分在全名开头带 `The `，前面已有文字则带 `the `。第 4 位后加连字符，与第 5 位相接。进入此组的判断读取第 2、3、5 位是否有词。 |
| 6 | 前置 `of `，若此前完全为空则用 `Of `。 |

此处读取世界中已经存好的词位，不为每本书重抽人物、聚落或艺术形式的名字。前缀和五种动词词形可以随专名进入书名，但不会被 `[ADJ]` 或 `[NOUN]` 直接抽取。
