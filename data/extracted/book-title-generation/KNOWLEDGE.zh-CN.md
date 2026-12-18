# 学术知识和价值观怎样成为书名

书名里的 `Reason`、`Reasoning` 或 `Proof` 都可能来自“形式推理”。游戏先根据作品引用找到一组候选词，再选出一个主题，把原文和去冠词形式交给同一张标题模板。反过来，同一个词可能来自多个知识点，单凭书名通常无法反推出唯一的研究内容。

| 要查的内容 | 表格 | 读法 |
|---|---|---|
| 一个知识点能用哪些词 | [knowledge-topics.tsv](knowledge-topics.tsv) | 312 个知识点各占一行。最后两列的英文原词与中文释义按下标从零开始一一对应。 |
| 每个词的选择条件和权重 | [knowledge.tsv](knowledge.tsv) | 按 `flag_type` 和 `flag` 找到知识点，再按 `draw_index` 查原词、去冠词形式及其指令。 |
| 价值观和强度的影响 | [values.tsv](values.tsv) | 按 `value_type_id` 筛选。保留 `level` 为 `any` 和满足指定强度的行。 |

## 学术知识

[主题函数](pe/knowledge.c) 位于 `0x140f02770`。它从引用对象的 `+0x08` 读组号，从 `+0x0c` 读 32 位标志值。组号通过 `0x140f07094` 处的跳转表分派。各组用整数比较、减法、字节重映射和跳转表识别具体知识点。`bit` 是从 0 开始的位序，`flag` 是实际参与分派的数值，即 `1 << bit`。程序不会把数值中所有置位的知识点逐个拼起来。组号越界、未命中分支或产生空字符串时，`0x140f06ec7` 处写入 `Knowledge`。

| 学科 | 组号 | 各组知识点数 | 各组取词结果数 |
|---|---|---:|---:|
| 哲学 | 0、1 | 32、5 | 99、11 |
| 数学 | 2、3 | 32、17 | 94、40 |
| 历史学 | 4 | 20 | 46 |
| 天文学 | 5 | 20 | 43 |
| 博物学 | 6 | 13 | 25 |
| 化学 | 7 | 24 | 44 |
| 地理学 | 8 | 22 | 53 |
| 医学 | 9、10、11 | 32、32、1 | 57、53、2 |
| 工程学 | 12、13 | 32、30 | 64、61 |

50 个知识点直接给出固定词。其余知识点中，190 个有 2 个下标，40 个有 3 个，19 个有 4 个，12 个有 5 个，1 个有 6 个。合计 692 行，按完整 `NAME` 区分大小写去重后有 548 种。这里保留了不同知识点复用的分支。例如哲学组 0 的前五位都使用 `Reason | Reasoning | Logic | Proof | Method`。唯一有 6 个下标的是组 0 的 `0x00200000`，对应因果关系。

### 二次方程求根公式的特殊分支

组 3 的 `0x00000100` 在[汇编](pe/knowledge.asm#L1054)里有一个容易误读的分支。随机选择的范围是 0 到 2，实际结果如下。

| 下标 | NAME | NO_ART_NAME | 取词指令 |
|---:|---|---|---|
| 0 | the Quadratic Equation | Quadratic Equation | `0x140f03a57` |
| 1 | the Solution | Solution | `0x140f03981` |
| 2 | Knowledge | Knowledge | `0x140f06ec7` |

`0x140f03a39` 先将下标减 1，`0x140f03a42` 再和 2 比较。因此要到达 `0x140f03a4b` 处的 `the Quadratic Formula`，原始下标必须是 3。该字面量在映像中存在，但这个分支选不到。下标 2 走空串后备，详表用 `selection=fallback` 标出。

## 价值观

[主题函数](pe/values.c) 位于 `0x140f00ca0`。它按引用对象 `+0x08` 的类型经 `0x140f026e0` 处分派，共 33 类、85 个随机下标。只有下列两种情况还读取 `+0x0c` 的有符号强度。它们各让同一个下标多出一条条件记录，合计 87 行、86 种 `NAME`。

| 类型 | 下标 0 | 下标 1 | 下标 2 且 level < −10 | 下标 2 且 level ≥ −10 | 比较指令 |
|---|---|---|---|---|---|
| 4 POWER | Power | Might | Tyranny | Mastery | `0x140f010ce` |
| 6 CUNNING | Cunning | Strategems | Schemes | Plans | `0x140f0121b` |

强度恰为 −10 时取右侧词。其他 31 类的正反含义可能出现在同一组中，例如 `PEACE` 可得到 `Peace` 或 `War`。类型越界或分支留下空串时，`0x140f024d9` 写入 `Values`。

[指令](pe/values.asm) 还直接写入了几个小端整数。把 `0x7373656e72696146`、`0x7974696c61757145`、`0x65766f4c` 还原为字符可得 `Fairness`、`Equality`、`Love`。直接搜索字符串指针会漏掉这些词。两张表保留游戏原拼写，包括 `Strategems`、`Stubborness` 和 `Isoceles Triangles`。

## 权重、冠词和证据字段

两张详表的 `draw_n` 是当前组的候选下标数，`draw_index` 从 0 开始。固定词以 `n=1`、下标 0 表示，不消耗这一步的随机数。其余分支调用 [0x1400734f0](pe/roll.asm)，或直接调用 `0x140ed1c30` 后用乘法和移位内联相同的取余与分档运算。

令 `U` 为随机函数返回的无符号 32 位数，`M = 2147483647`，`B = floor(M / n) + 1`。当 `n > 1` 时，实际下标为 `floor((U % M) / B)`。因此各下标的机会接近 `1/n`，但有微小差别。余数 0 和 1 各有三个原像，其他余数各有两个。表中 `weight_of_2pow32` 记录映射到此下标的 32 位输入个数。若输入等可能，除以 4,294,967,296 就是给定知识点或价值类型及强度后的条件概率。以三选一为例，三个权重依次为 1,431,655,768、1,431,655,766、1,431,655,762。作品获得哪个主题、模板是否使用该主题以及其他词槽的选择都会影响最终书名概率。

两条路径各自复制所选主题，调用[去冠词函数](pe/article.c)处理副本，再分别于 `0x140f07019` 和 `0x140f02621` 把这两个字符串传给 `0x140effbf0`。若以小写 `the ` 开头，先反复删除所有小写的同一子串，然后按大写 `The ` 再做一遍判断。因而 `the Anatomy of the Eye` 的副本是 `Anatomy of Eye`，而 `Animals and the Climate` 保留原文。不同下标也可能在这一步合并，例如 `the Truth` 和 `Truth` 都能给出 `Truth`。

详表的地址均为本机 Steam 映像的 RVA，加上 `0x140000000` 可定位到汇编所示的地址。`group_entry_rva` 指向类型或组入口，`draw_call_rva` 标记随机调用，`level_cmp_rva` 只在价值观的强度判断处填写。`name_load_rva` 是读取词串或装入立即数的指令，`name_rva_or_immediate` 表示词串地址或立即数宽度。

`flag_key`、`value_type` 取自项目收录的 [df.d_basics.xml](../../upstream/df-structures/df.d_basics.xml)，字段含义见 [df.reference.xml](../../upstream/df-structures/df.reference.xml)。知识点的英文说明取自 [history_knowledge_keys.inc](../../../src/history_knowledge_keys.inc)。中文索引沿用 [知识术语](../../runtime/legends-events.tsv) 和 [书名主题译表](../../runtime/book-title-translations.tsv)。游戏取词以详表 `NAME`、`NO_ART_NAME` 两列为准，中文列供查找含义。
