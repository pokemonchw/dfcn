# 53.17 人物标题区关系字段来源

当前 Steam Windows x64 映像的 SHA-256 为 `3436f0553d6fa17b25716f8b1f034b52e3d9dc30be7f3ddac67cd0ff731d7b16`。`steam-header-status.asm` 是该映像中人物标题状态与关系区域的原始反汇编，地址为 VA；本区域属于从 `0x140150630` 开始的大型人物面板函数，并非独立函数。

`0x14015ea24..0x14015ea33` 判断人物 `+0x11c` 的 `0x800` 位，`0x14015ea50` 引用 `Creator of `。`0x14015ea7a` 绘制前缀，`0x14015eab5` 将人物 `+0xa08` 的 `language_name` 交给 `0x140aadad0`，`0x14015eacf` 绘制结果。前缀和名字是同一行的两个绘制；名称可以为空。这个名称格式器的当前映像完整 Ghidra 反编译见 [native-name.c](../civilization-detail/reference/native-name.c)：它先处理名称本体和昵称，再按实际词项组合生成名称。

状态的优先链、全部固定句、异常枚举和拆分绘制的原生来源见 [状态生产式](../character-header-status/native-status-productions.tsv)、[跳转表](../character-header-status/native-status-switches.tsv) 和 [完整 Ghidra 来源说明](../character-header-status/native-source-notes.txt)。这些完整反编译与跳转表属于 53.16 两版映像；本目录的 53.17 汇编不应误称为 53.17 完整反编译。当前人物关系区域的反编译切片尝试未完成。

书名并非固定字符串：安装文本集的模板和各 token 来源已记录于 [书名模板](../book-title-template-sources.tsv) 和 [书名主题](../book-title-subject-sources.tsv)。运行时对完整匹配的书名生成式复用既有语法；生成名、作者输入、未知主题和其他动态内容不能通过枚举所有完整句来穷尽。
