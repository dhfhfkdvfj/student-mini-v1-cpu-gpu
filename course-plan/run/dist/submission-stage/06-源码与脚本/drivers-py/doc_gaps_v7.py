# -*- coding: utf-8 -*-
"""Refresh gap table to v7 with round-1 antenna reroute measurements."""
import os, shutil

BASE = "/mnt/c/1/course-plan/"
P = BASE + "run/SOC双芯片签核指南-查漏补缺表.md"
s = open(P, encoding="utf-8").read()
bak = BASE + "run/SOC双芯片签核指南-查漏补缺表-v6-20261214.md"
if not os.path.exists(bak):
    shutil.copy(P, bak)

reps = [
    ("> 版本：**v6 · 2026-12-14 19:20**（第六轮刷新）",
     "> 版本：**v7 · 2026-12-14 21:45**（第七轮刷新）"),
    ("> 前五轮：v1（满 4 门 / 缺 7 门）→ v2（补 G4/G9/G12/G13 结构项）→ v4（G14 块级 SAIF）→ v5（红线 1 翻转、整芯片 vs 块级分列）",
     "> 前六轮：v1（满 4 门 / 缺 7 门）→ v2（补 G4/G9/G12/G13 结构项）→ v4（G14 块级 SAIF）→ v5（红线 1 翻转、整芯片 vs 块级分列）→ v6（整芯片签核包 + 阶梯 L1–L10）"),
    ("整芯片天线 repair 0/0（重布未闭合）",
     "整芯片天线 repair 0/0 → 重布 64.1 min 后复检 **194/215**（回弹 95%、未闭合；DRC 报告 0 字节）"),
    ("但天线 3,696/4,656（repair 后 0/0，重布未闭合）",
     "但天线 3,696/4,656 → repair 0/0 → 重布后 **194/215**（回弹，未闭合，L4 仍 PARTIAL）"),
    ("`release_gate.py` freeze **334 文件**（`manifest-20261214T110428Z.json`，fingerprint `d126820055384fd4…`）",
     "`release_gate.py` freeze **335 文件**（`manifest-20261214T134349Z.json`，fingerprint `0517aa9269e08f5d…`）"),
    ("整芯片 3,696/4,656 → repair 0/0（L4，重布未闭合）；GPU 包内 1 轮 1→0",
     "整芯片 3,696/4,656 → repair 0/0 → 重布后 194/215（回弹；round 2 运行中）；GPU 包内 1 轮 1→0"),
    ("| L4 | 整芯片天线修复 | **PARTIAL**（3,696/4,656 → 0/0；重布 ~5.4 h/次未闭合） |",
     "| L4 | 整芯片天线修复 | **PARTIAL**（3,696/4,656 → 0/0 → 重布 64.1 min 后回弹 194/215；round 2 运行中） |"),
    ("| **T1 整芯片天线重布闭合** | G10 | `repair_antennas` 后 0/0（3 次复现），但 `detailed_route` 需 ~5.4 h 且 RSS 12.6 GB（本机 13 GB，swap 2.6 GB） | 需独占机时；正由后台 `run/sh/ant_reroute.sh` 跑 |",
     "| **T1 整芯片天线重布闭合** | G10 | `repair_antennas` 后 0/0，但 `detailed_route`（实测 **64.1 min**，RSS 12.6 GB）后天线回弹 **194/215** | 按 ORFS `detail_route.tcl` 循环 repair→route；round 2 正在后台跑（`run/sh/ant_r2.sh`） |"),
    ("整芯片 repair 0/0，重布未闭合（L4，后台运行中）",
     "整芯片 repair 0/0 → 重布后 194/215（L4，round 2 运行中）"),
    ("天线 repair 0/0；重布未闭合；KLayout DRC 未完成",
     "天线 repair 0/0 → 重布后 194/215；KLayout DRC 未完成"),
    ("# 天线（后台，~12.6 GB / ≥5.4 h）",
     "# 天线（后台 round 2，实测 64.1 min/次、~12.6 GB）"),
]
for old, new in reps:
    assert old in s, old[:40]
    s = s.replace(old, new, 1)

s = s.replace("## 4. 仍未完成（T1–T7，按可补性排序）", "## 4. 仍未完成（T1–T8，按可补性排序）")

row = "| 2026-12-14 21:45 | **v7** | 整芯片天线重布实测：repair 0/0 → 194/215 回弹（64.1 min，DRC 报告 0 B）；round 2 已启（`ant_r2.sh`）；ladder L4 多轮聚合、G10 证据文本同步 |\n"
marker = "\n# 附录"
if "**v7**" not in s:
    if marker in s:
        s = s.replace(marker, "\n" + row + marker, 1)
    else:
        # append to change-log table lines near the end
        idx = s.rfind("| 2026-12-14 19:20 | **v6**")
        if idx != -1:
            end = s.index("\n", idx) + 1
            s = s[:end] + row + s[end:]
        else:
            s = s.rstrip("\n") + "\n" + row
open(P, "w", encoding="utf-8").write(s)
print("v7 chars:", len(s))
