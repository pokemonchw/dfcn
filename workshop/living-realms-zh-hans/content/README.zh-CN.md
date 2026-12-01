# 万邦生息 · Living Realms 简体中文扩展包

本包对应 Render 的 Living Realms 0.4.0（工坊项目 3848401900，数字版本 4）。中文页面包括模组设置、世界新闻、各邦货币、商路、联络员会谈、要塞账本、交易员手记、交货订单、运输委托和在途任务。悬停词条解释沿用原模组的界面。世界中的地名、人名和商行名沿用存档。

运行需要 DFHack、DFCN 汉化核心，以及在世界模组列表中启用的 Living Realms。安装 ZIP 时，将其中完整的 `dfcn_living_realms_zh_hans` 文件夹解压到游戏使用的用户数据目录的 `mods` 下。汉化包本身无需加入世界模组列表。[Living Realms 原模组](https://steamcommunity.com/sharedfiles/filedetails/?id=3848401900) · [DFCN 汉化核心](https://steamcommunity.com/sharedfiles/filedetails/?id=3811193379)

`dfcn/translations.tsv` 提供模组信息与 DFHack 命令文本。`dfcn/living-realms.zh-Hans.json` 保存各页译文，保留原模组的动态字段和着色标签。随包的 `scripts_modinstalled` 适配原模组按字节绘制的界面，由 DFHack 在游戏中读取，汉字由 DFCN 显示。

第 2 版的设置页排版需要配套的 DFCN 核心。扩展包提供宽、窄两种界面的页签名称，核心将设置项和说明沿原控件左边缘绘制，并在模组重绘原版页签时使用原版汉化词条。
