# 万邦生息 · Living Realms 简体中文扩展包

本包为 Render 的 Living Realms 提供简体中文。可以用中文查看世界见闻、贸易情报、要塞声誉、各邦货币和商路，使用世界地图助手，翻阅要塞账本和交易员手记，处理交货订单与运输委托。农务助手中的水分、光照、土壤、生长速度和农事建议，以及聚落的灌溉与收成信息、农田警报也有译文。模组设置、联络员会谈、术语解释和帮助均提供中文。聚落与邦国的生成名按存档中的构词和 DFCN 名称词表显示中文，商行以所在地命名时沿用该地译名。

运行需要 DFHack、DFCN 汉化核心，以及在世界模组列表中启用的 Living Realms。安装 ZIP 时，将其中完整的 `dfcn_living_realms_zh_hans` 文件夹解压到游戏使用的用户数据目录的 `mods` 下。汉化包本身无需加入世界模组列表。[Living Realms 原模组](https://steamcommunity.com/sharedfiles/filedetails/?id=3848401900) · [DFCN 汉化核心](https://steamcommunity.com/sharedfiles/filedetails/?id=3811193379)

`dfcn/translations.tsv` 提供模组信息与 DFHack 命令文本。`dfcn/living-realms.zh-Hans.json` 保存各页译文，保留原模组的动态字段和着色标签。随包的 `scripts_modinstalled` 适配原模组按字节绘制的界面，由 DFHack 在游戏中读取，汉字由 DFCN 显示。

本包需要支持独立提示框图层的 DFCN 核心。模组始终用英文排布控件，扩展包在绘制时提供译文。关闭汉化后，模组页签、设置项、帮助和正文随原版界面一起显示英文。开启汉化时，原版页签沿用 DFCN 的译名。术语提示框、帮助窗口及其折叠栏各自绘制边框、底色和文字，再按控件顺序叠到正文上。提示框的位置和内容直接来自控件，开合或移动都保留底下整行正文的位置。
