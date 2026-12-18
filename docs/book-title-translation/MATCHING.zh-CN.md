# 书名匹配、消歧与接入

[返回算法总览](README.zh-CN.md) · [中英模板](patterns.tsv) · [主题来源](subject-routes.tsv)

## 输入与输出

下列字段是算法所需的信息。已有调用方可以只传题名。没有采集到的字段保留为未知。

| 字段 | 内容与边界 |
|---|---|
| `text`、`display` | 原文及显示方式。区分作品原题、列表词首大写、叙述中的 ASCII 转写、已知折叠空格和裁切。保留原字节及源区间。 |
| `owner` | 作品字段、书册独立题名、附加项引用、历史链接、物品或未定。确认非作品时直接交还调用方。 |
| `world`、`work_id`、`type` | 世界身份、作品 ID 和实际文体。ID 只在同一世界、同一对象类别内比较。 |
| `refs[]` | 按原顺序保留角色、引用类、主键、副键、必要字段和可用的名称词位。区分完整空数组和读取不全。 |
| `protected[]` | 用户命名、昵称、已有中文等有来源的不可改写片段。每段保存原始范围和内容，随整个槽位移动。 |
| `context` | 可读快照、原文编码、当前词库和名称设置。纯文本路径不要求能读世界。 |

题名内部保存 `(模板集, 行号, 各槽范围, 提供者, 来源键, 英文词形, 中文片段, 依据)`。中文结果保留片段与原文的对应关系，支持链接和颜色随语序移动。不要把中文翻译写回作品记录。

## 索引应保留什么

| 索引 | 键 | 返回值 |
|---|---|---|
| 模板 | 集合与固定前缀、后缀或内部锚点 | 可能的多行模板，以及未带固定字面的各行 |
| 主题 | 槽类型与实际英文 | 全部来源、条件、`NAME` 和 `NO_ART_NAME` 对、译义或专门译器 |
| 随机词 | 词性与完整插入词形 | WORD 标识、数、中文义。另建首端和末端匹配索引 |
| 短句 | 整句英文 | 译句及四个因子。可由同一张表提供反向后缀匹配 |
| 时代 | 原题中的时代全称、基础名及序数 | 固定词或符合世界资料的动态分支 |
| 世界对象 | 对象类别与 ID，或英语全名与输出形式 | 名称词位、别称及全部相符对象。复合主键要完整 |
| 作品 | 世界和作品 ID，或完整原题、界面投影 | 同名作品集合，含各自的文体和引用来源 |

固定数据源均相对于[提取目录](../../data/extracted/book-title-generation/README.zh-CN.md)。`subject-routes.tsv` 末列给出来源。先按 `providers.tsv` 中的 `implementation` 归类，再读取相应条件表。`subject-index.tsv` 适合反查，多来源的条目需回到条件表分开保存。查表用的折叠键只定位候选，不替代英文原文。

**主题词对的方向很重要。** 先从每一条记录取译义，再把两种英语形式分别登记到两个索引。事件 93 的 `the Composition` 要先取得“创作”，随后把这条记录也放进第二槽 `Composition` 的候选。若先删冠词再查中文，就会误用学科中的“物质组成”。两条候选的键分别是 `(event, 93, NO_ART_NAME, Composition)` 和 `(knowledge, 7, 0x10, NO_ART_NAME, Composition)`。同一作用域有异义时保留多项。

空串不登记到普通词典。只有准备了该种空槽来源的模板才允许零长度捕获。解析空槽仍向前推进一个模板符号。`clear` 是直接返回空题的路径，不能与合法的空槽混用。

## 匹配流程

下面是描述数据流的伪代码。`explain` 只接收题名正文。`bindings` 按原题求出可能的槽值，不调用游戏随机数函数。

```text
translate(field, ctx):
    body, decorations = separate_by_owner(field, ctx)
    if body is not a book field: return NotBook
    if no complete body can be recovered: return Preserve(field)
    if stored title is empty: return Untitled
    if body is an authored literal: return Preserve(field)

    records = compatible_records(body, ctx)
    if records is empty: records = [text_context(ctx)]
    answers = [explain(body, r) for r in records]
    if any equally plausible record remains unresolved: return Preserve(field)
    if all best results agree on one rendering:
        return Translated(attach_once(rendering, decorations))
    return Preserve(field)

explain(body, record):
    if explicit work-specific translation applies: return that translation
    plans = source_plans(record)
    results = empty candidate set
    for plan in plans:
        for row in anchored_rows(plan.template_set, body):
            for slots in bindings(row, body, plan):
                if a slot contradicts its type or the known source: continue
                for reading in compatible_readings(slots, plan):
                    english = expand_in_native_order(row, reading)
                    if projected(english, record.display) != body: continue
                    add (evidence(reading), render_zh(row, reading)) to results
    if no candidate explains body and record is incomplete or outdated:
        try the independent text path once, keeping confirmed field boundaries
    if no candidate explains body: return unresolved
    keep all readings of the highest evidence tier
    if any of these has an unresolved meaning: return unresolved
    return the unique Chinese rendering, or unresolved on disagreement
```

`compatible_records` 的顺序是绑定作品 ID、原题逐字相等、确认过的界面变形相等。取最强的有效一组，再用能确定的文体或链接过滤。原题未显示完整时必须能证明补全的内容属于该字段。来自书册自身的标题不能仅凭某一书页里有一篇文字就绑定到它。普通列表中同名多书缺乏唯一归属时，分别求译并取共识，避免内容恰好相同的两篇作品互相抢占缓存。

`source_plans` 同时包含“允许的模板”和“允许的主题”。例如无主引用时，I7 的主题是独立名词。A15 的普通名词与主题名词来自两个抽签位置，用两个独立词位保存。A8 不消费主题，主引用的存在不会要求把主题补进短句。已确认走互动专用文本集时按该文本集处理。信件跳过普通模板，非空外来标题只有在来源、专用译名或自定义语法明确时处理。

## 各类模板怎样找边界

| 模板 | 具体做法 |
|---|---|
| I7、A7 | 将整个字段交给一次主题解析。无主引用时只匹配完整名词。有明确旧作引用时可以切换到被引作品。不能用同一段文字再次调用自身尝试 I7 或 A7。 |
| I8–126、I128–161、A17–23 | 固定首尾都必须相符，中间仅取剩余的完整主题。`The [NO_ART_NAME] Book` 同时要求首尾。`[NAME]: A Brief History` 从最右端锁定完整后缀。 |
| I127 | 从每一个合法的 ` In ` 边界取到末尾，右侧必须是完整时代，左侧必须是完整主题。某个边界失败只淘汰该候选。 |
| A8、A16 | A8 必须是整句。A16 从末端匹配完整短句及它前面的 `: `，左侧可含自己的冒号。 |
| A9、A10、A11 | A9、A10 从左提取完整形容词，A10 还要求固定开头 `The `。A11 从右提取形容词。余部按各自的主题槽解析。 |
| A12、A13 | 从右匹配完整名词，A13 在名词前再匹配形容词，继续向左要求字面量 ` and the `，余下的左侧才是主题。 |
| A14、A15 | 锁定开头 `The `，A15 多读一个形容词。匹配完整名词和 ` and ` 后，余下的右侧才是主题。 |
| A24 | 固定 `And `、七个代词之一、` Sang '` 和最后的 `!'`。所有格、昵称和内层引号留在中间。 |

固定内部空格、标点也属于模板。按本原题的编码记下实际字节区间，不能在多字节字符中间断开。优先看长词可以减少工作量，但相同起点或终点的其他可行词形也要保留。遇见 `Rainfall and Rivers`、`Spirit of Niter`、`God-forsaken` 等完整成分时，槽边界以内的标点和连接词由该槽解释。

## 英文重组的用途

原题是已发生的随机结果。匹配只用它约束可行的生成过程。把候选映射回英文是翻译时判定匹配是否成立的步骤。

1. 用该提供者的原词与第二词形填入 `NAME`、`NO_ART_NAME`。无主引用时在实际出现处填入名词槽。互动使用具体抽中的主题行。
2. 按[原生展开顺序](../../data/extracted/book-title-generation/tokens.tsv)继续处理代词、时代、形容词、名词和短句。每次都取已经对齐的英语片段。游戏先插入而后展开的标记也要按相同次序处理。不得把用户输入的普通方括号直接解释为模板指令。
3. 用原生题首处理方式生成已存书名。随机形容词和名词采用 `inserted` 列。涉及扩展字节时按 [CP437 映射](../../data/extracted/book-title-generation/case-mapping.tsv)处理。
4. 在已知界面才应用相应的词首大写、空白折叠或 ASCII 转写。尽量直接与存储题名比较。列表显示的 `Rainfall And Rivers` 可以匹配 `Rainfall and Rivers`，不允许借这一规则小写人名、删除昵称标点或改变保护片段。
5. 若输入仅有折叠后的 `The Book`，缺少原串或空槽证据时不能据此猜测原题是 `The  Book`。若明确知道原题是两空格且主题第二槽为空，则按 I160 的空值列输出“书”。

## 消歧时怎样比较候选

**先排除不可能的解释，再比较仍然可能的解释。** 不能覆盖整题、违反已知槽类型、违背已证实的主引用或与原始题名不合的候选先出局。现今的职位、名称与时代序号会变，当前快照查不到旧称本身不能证明它从来没有出现过。

对同一作品按下表从上至下比较，每一项只保留当前最优的一组。无可区分信息时保持并列。分数不累加，长标题不会因为包含更多词而获益。

| 顺序 | 比较内容 | 取舍 |
|---|---|---|
| 1 | 提供者依据 | 已知主引用及分支字段、直接命中的对象词位或明确无主引用优先。其次是根据角色顺序重建的来源，再次是仅由文本提出的来源。委派对象与事件自身题词都能成立时不偏向其中一方。 |
| 2 | 文体与创作方式 | 在没有更强证据时，与该文体常规创作路径相符者优先。已知存在指定学科、互动或自定义生成路径时使用相应路径，停用冲突的常规偏好。 |
| 3 | 原文对应 | 已存题名逐字相符优先于只能由已知界面变形解释的拼写。界面本身确定执行变形时，对所有候选先应用同一变形再比较。 |
| 4 | 词义依据 | 确切来源或明确按槽审定的用词优先。固定主题整词、完整短句、确切时代和完整 WORD 词形均属于有来源的词。仅靠名称构词规律拆出的专名、缺乏引用证据的旧题嵌套排在后面。 |
| 5 | 译文共识 | 对并列候选分别渲染。译文及受保护片段相同就合并，来源可以不同。如果词义互斥、缺译或保护范围冲突，保留原题。 |

**槽内先择义。** 确有 WORD 标识时先取对应词性。没有标识且同一词性存在多个中文义时，适用的书名专用默认义代表该槽的既定取舍。无此默认义就保留并列义。不同槽不能借用彼此的默认义。例如 `the Spirit` 可指幽魂，随机名词 `Spirit` 是精神，学科整词 `Spirit of Niter` 是硝酸。`Justice` 在职位中是大法官，在领域中是正义。UI 里的“司法”不参与这两个分支。

**没有译义与没有匹配要分开。** 已确定是某个物种或职位而中文词表缺失时，保留该候选的“未译”状态，防止另一个较弱的通用词或姓氏抢走它。若是有可靠边界的用户原名，原样保留本身就是完成的译法，外围仍可正常翻译。只有语法完全没能解释原题时，才可在不放弃确定信息的前提下另找文本依据。已确认冲突的多义结果不能通过降级重新选第一项。

## 引用旧作与嵌套标点

[旧作提供者](../../data/extracted/book-title-generation/pe/written.c)从被引记录取得原题。若以 `The ` 开头，先把开头的 T 改为小写，再按原生规则生成第二词形。在外层先匹配这个结果，翻译内层时回到被引用作品的完整原题及其自身上下文。不能把丢掉冠词的片段当作一部独立新书，也不能把引用它的作品类型传给它。

以外层使用 `Commentary on [NAME]`、被引原题为 `The World of the Village` 为例。外题会写成 `Commentary on the World of the Village`。有被引作品身份时，先得到“村庄的世界”，再得到“《村庄的世界》评注”。如果界面本身在外面加书名号，则显示为“《〈村庄的世界〉评注》”。当外层整题只有一个主题槽时直接使用内题正文，避免重复标记。书名号和引号按嵌套层级在最后排出，原样片段内部的标点不动。

只有文字时，先寻找符合原题两种投影的已知旧作。没有对象证据时，只有独立可识别且严格缩短的内题才允许作为弱候选，例如内层有完整的专用模板及可确定的词槽。单个名词、孤立的 `and` 或冒号均不足以确认旧作身份。缺乏身份时不擅自给主题加内层书名号。

- 有作品 ID 时用当前路径上的 `(世界, 作品 ID)` 防环。引用链切换作品时可以保持原题长度不变。
- 纯文本递归只允许进入严格更短的源区间，用 `(原文区间, 槽类型, 当前来源)` 记录活跃状态。重复进入同一状态时终止该候选。
- 复用项目的翻译工作量限制和记忆表。若预算耗尽且未完成消歧，保留原文。循环或暂时缺少世界资料导致的失败不写入跨请求的缓存。

## 动态来源的边界

- **事件委派。** 按[事件条件](../../data/extracted/book-title-generation/EVENTS.zh-CN.md)取得候选题词与可能的对象类别。只在对应事件的参与者中找具体对象。分支阈值为 100 且已确定参与者列表非空时排除事件原题词。列表为空时仍可用题词。若列表未知，保留两种可能。事件 19、20 的单列建筑信息不能用来编造地点配对。
- **人和地名。** 按已有 `language_name` 的姓名、昵称、七个词位及各自词性生成可能的英语全名，再用[名称词表](../../data/extracted/book-title-generation/name-words.tsv)和项目已有的专名译法。复合词、连字符与 `of` 短语都归属于同一个名字。只有确知人名时才允许音译首名。角色类型或昵称缺失时不根据大小写猜测玩家命名。
- **物品和材质。** 若标题主题是神器，允许其本名、通称、物品种类和材质等不同出口。[RAW 来源](../../data/extracted/book-title-generation/raw/README.zh-CN.md)包含类别、子类、材料前缀和固态名。`the Codex` 作为物品种类时只翻译种类。材料里的 `'s` 可能连接来源人物，按“所有者＋的＋完整材质”处理。
- **艺术形式。** 有相应形式引用时才尝试其本名和类别别称。`the Voice` 只译“声音”，不补充音乐形式全名。若书名本身为艺术类，不能因此把所有主题都当作形式名。
- **外来内容。** 模组有明确文本集、词源和译文时可按同样的槽位规则接入。未知标记、不可解释的字面量或任意自拟书名原样保留，不把未知部分当成任意可音译的词。两份导出的已有题名只供理解生成方式，不作为全局固定翻译表。

## 与现有项目的衔接

| 现有位置 | 设计中的职责 |
|---|---|
| [作品采集](../../src/native_history_written_content.inc) · `capture_native_history_written_content` | 复用 `.id`、`.title`、`.type`、`.purposes`、`.ref.i` 和身份资料。现有 `route` 服务于描述语义，不能直接视作新映像地址。以实际引用类和[取名槽绑定](../../data/extracted/book-title-generation/providers.tsv)区分来源，描述槽 `+0x90` 不能代替取名槽 `+0x88`。 |
| [阅读叙述](../../src/history_written_content_semantics.inc) · `written_reference` 所在文件 | 生成 `entitled {b}` 时把同一作品的已采集上下文传给标题译器。引用的描述句和题名各自渲染。 |
| [共用书名函数](../../src/legends_detail.inc) · `translate_legends_book` | 保留外部入口，接收可选上下文。内部按模板收集候选并择义。现有逐条返回首个结果的循环不足以处理有多个合法解释的题名。 |
| [规则加载](../../src/rule_catalog_loading.inc) · [现有外框译文](../../data/runtime/local-overrides.tsv) | 现有 `hbti` 书名规则只接受 `{b}` 捕获。本设计表是专用匹配器的输入规范，不能把表中 `{S}` 等直接放进原加载器。已有外围句式仍可用 `{b}` 代表一整本书的题名。 |
| [创作标题](../../src/dfcn.cpp) · `translate_creative_title` | 区分已确认作品、形式名和通用创作标题。明确的作品先调用书名分支，避免 UI 同名词条覆盖。结果为保留时停止通用姓名回退。 |
| [原题与 ASCII 转写](../../src/native_history_forms.inc) | 作品链接能给出 ID 和原题。可从同一世界按需补全类型与引用。ASCII 投影只在确实丢失扩展字符的入口使用，保留同形记录集合。 |
| [物品外框](../../src/fortress_item_captions.inc) · [作品列表](../../src/fortress_written_content.inc) · [传说标题](../../src/legends_books.inc) | 外层继续处理完整捕获、引号、物品描述、品质、编号和抄本。书册路径可显示“《题名》（抄本）”。避免把普通装备 `great axes` 识别为 `Great [NO_ART_NAME]`。 |
| [DFHack 书名归属](../../src/native_dfhack_sitemap_hooks.inc) · [传说搜索来源](../../src/native_legends_search_sources.inc) | 前者现有布尔值只证明当前显示的是题名，不能提供作品 ID。后者的作品列表可能给出神器 ID。只传递已经确认的对象类别与身份。 |

**开销控制。** 静态模板和词典按数据生命周期建立一次。普通模板只有一个主题槽或没有主题槽。把能从两端确定的固定串、整句和随机词先匹配，再将余下区间交给主题译器。按 `(模板位置, 英文区间, 槽类型, 来源)` 记忆结果。同一原题不需要枚举所有主题与形容词、名词、时代的笛卡尔积。仅当具体候选确有需要时读取被引用对象，不在每次绘制一条书名时遍历全世界。

缓存正文时至少区分世界、作品身份、实际类型、引用依据、原题和显示方式。仅凭文本得到的结果不能遮住后来补齐的作品身份。世界、资料或名称设置变化时沿用项目现有失效机制。搜索用的无标点形式单独派生，不能拿搜索键替换题名原文。
