# 万邦生息 · Living Realms 简体中文扩展包

本包对应 Render 的 Living Realms 0.4.0（工坊项目 3848401900，数字版本 4）。中文页面包括模组设置、世界新闻、各邦货币、商路、联络员会谈、要塞账本、交易员手记、交货订单、运输委托和在途任务。悬停词条解释沿用原模组的界面。聚落与邦国的生成名按存档中的构词和 DFCN 名称词表显示中文。商行以所在地命名时沿用该地的译名。

运行需要 DFHack、DFCN 汉化核心，以及在世界模组列表中启用的 Living Realms。安装 ZIP 时，将其中完整的 `dfcn_living_realms_zh_hans` 文件夹解压到游戏使用的用户数据目录的 `mods` 下。汉化包本身无需加入世界模组列表。[Living Realms 原模组](https://steamcommunity.com/sharedfiles/filedetails/?id=3848401900) · [DFCN 汉化核心](https://steamcommunity.com/sharedfiles/filedetails/?id=3811193379)

`dfcn/translations.tsv` 提供模组信息与 DFHack 命令文本。`dfcn/living-realms.zh-Hans.json` 保存各页译文，保留原模组的动态字段和着色标签。随包的 `scripts_modinstalled` 适配原模组按字节绘制的界面，由 DFHack 在游戏中读取，汉字由 DFCN 显示。

本包需要支持独立提示框图层的 DFCN 核心。模组始终用英文排布控件，扩展包在绘制时提供译文。关闭汉化后，模组页签、设置项、帮助和正文随原版界面一起显示英文。开启汉化时，原版页签沿用 DFCN 的译名。术语提示框、帮助窗口及其折叠栏各自绘制边框、底色和文字，再按控件顺序叠到正文上。提示框的位置和内容直接来自控件，开合或移动都保留底下整行正文的位置。
