import io
import re

p = "/mnt/c/1/course-plan/run/进度看板.md"
s = open(p, encoding="utf-8").read()

entry = (
    "- **指南 G1–G14 逐门补齐（12-12 20:00–23:10，§4y）**：新增可复现判定 6 项 —— "
    "G2 功能 **1000/1000 位精确 + 1000/1000 status**（actcache 与 pow2 两版各一遍）、"
    "G4 引脚 22 信号 + VDD/VSS 全在、G8 独立 OpenSTA 复核 **−25.57 / −90,521.81**（对照 −25.57 / −90,519.54）、"
    "G9 布线 DRC **0**、G12 结构 LVS **502,037/502,037 MATCH**、G13 GDS 237 结构 / **0 空结构**；"
    "G10 天线 3,696→插 7,505 二极管后 **0**→重布回弹 491（未收敛）、G11 PDN 连通 **PSM-0040 PASS**（IR-drop 无实例功耗不作数）；"
    "G6/G7 仍 FAIL（WNS −25.57 ns、291 hold 违例），G3 门级等价与 G14 的 SAIF 口径未做。"
)

# insert the new entry right after the leading bullet block (file starts with "- **" lines)
lines = s.split("\n")
idx = 0
while idx < len(lines) and lines[idx].startswith("- **"):
    idx += 1
lines.insert(idx, entry)
s = "\n".join(lines)
s = s.replace("更新：2026-12-12 19:45", "更新：2026-12-12 23:10", 1)
open(p, "w", encoding="utf-8").write(s)
print("board updated:", len(s), "bytes; entry_at_line", idx + 1)
