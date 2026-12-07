# 生物页活动详情

本机 Steam 和官网版 Windows 映像使用同一套活动正文分派。Steam 的两个选择器在 `0x1441078` 和 `0x14418e4` 调用 `0x26f730`，共享正文框 `0x18c8550`。官网版对应调用为 `0x143bdc8` 和 `0x143c634`，正文框为 `0x18c2520`，正文生成函数位于 `0x26d0d0`。坐标均为 RVA。

标题由活动对象虚表 `+0xb0` 生成。正文从活动类型分派，使用 `[B]` 建立段落。标题虚表入口收录于 [captions.tsv](captions.tsv)，两份映像的反编译收录于 [Steam](steam-decompiled.c) 和 [官网版](classic-decompiled.c)。

| 活动类型 | 正文来源 |
| --- | --- |
| 12、13、23 | 组织活动分别安排社交、宗教和娱乐活动 |
| 14 | 按表演种类分派。故事调用历史事件正文，诗歌、音乐和舞蹈使用作品、形式与进度。舞蹈可附带伴奏及其进度 |
| 16、17、22 | 思考、讨论和讲授的主题，包含主题缺失的句式 |
| 18、21 | 阅读、抄写使用关联物品的完整说明。物品缺失时显示通用提示 |
| 20 | 撰写的主题。非主题写作使用通用提示 |
| 其他类型或资料不足 | `There is no specific information for this activity.` |

## 讲故事

表演种类 `0` 从活动的 `+0xb4` 读取事件 ID。查找失败走通用提示。查找成功后，正文调用事件虚表 `+0xd0`，使用默认历史上下文及参数 `true, false`。原文接在 `[B]` 后追加到活动正文框。Steam 的格式化和追加位置为 `0x270edc`、`0x270eff`，官网版对应 `0x26e87c`、`0x26e89f`。

两份映像各有 133 个具体事件类型，按事件 ID 查找成功即可分派。任职属于 `history_event_add_hf_entity_linkst`，其中包括组织成员、雇佣、囚禁、奴役、职位与宣称，以及任命人和履行承诺等分支。历史日期、人物、政权、地点和职位均由原生字段提供。事件类型与正文入口记录在 [story-event-dispatch.tsv](story-event-dispatch.tsv)。

[branches.tsv](branches.tsv)、[switches.tsv](switches.tsv)、[literals.tsv](literals.tsv) 和 [calls.tsv](calls.tsv) 保存本机映像的分派、字面量及文本调用。共享事件正文的完整语法和语义供应者见 [历史正文反编译](../../adventure-story-narrative/native-source-notes.txt)。

活动详情在原生正文追加时关联实际事件与文本对象，渲染时使用共享历史正文翻译。其余活动正文沿用 [活动语法](../display-productions.tsv)、物品说明及诗歌、音乐和舞蹈形式翻译。
