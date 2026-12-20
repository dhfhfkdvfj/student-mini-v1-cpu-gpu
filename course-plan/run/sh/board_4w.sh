#!/bin/bash
set -u
B=/mnt/c/1/course-plan/run/进度看板.md
python3 - "$B" <<'PY'
import sys, io
p = sys.argv[1]
s = io.open(p, encoding='utf-8').read()
s = s.replace("更新：2026-12-12 12:27", "更新：2026-12-12 13:25", 1)
bullet = ("- **padding 四轮收尾（12-12 13:14，§4w）**：同一几何（6600×5850、密度 0.25、end_iter=1）pad 0/1/2/3 → DRT **91,138 → 77,605 → 71,411 → 68,301**（边际 −14.8%/−8.0%/−4.4%，"
          "耗时 2h25m/3h00m/3h00m/2h41m，峰值 8.66 GB）；单调但快速衰减 ⇒ pad 2–3 是性价比右端；真实 DRC 能力由 N7（pad3 + 4 次迭代，13:19 起跑）分离。")
anchor = "- **padding 扫描单调下降（12-12 09:26）**"
i = s.find(anchor)
if i == -1:
    s = s.rstrip() + "\n" + bullet + "\n"
else:
    j = s.find("\n", i)
    s = s[:j+1] + bullet + "\n" + s[j+1:]
io.open(p, 'w', encoding='utf-8').write(s)
print("BOARD_OK")
PY
grep -c 'padding 四轮收尾' $B
