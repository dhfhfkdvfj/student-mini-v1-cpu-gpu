#!/bin/bash
set -u
B=/mnt/c/1/course-plan/run/进度看板.md
python3 - "$B" <<'PY'
import sys, io
p = sys.argv[1]
s = io.open(p, encoding='utf-8').read()
s = s.replace("更新：2026-12-12 11:12", "更新：2026-12-12 12:27", 1)
bullet = ("- **块级收敛证据（12-12 12:22，§4v）**：同一设计/同一 deck 四组实验 —— 有界 end_iter=1 时 DRC 1,518（pad0）/1,240（pad2）/1,702（1400² 低密度），"
          "而**无界布线（默认迭代上限 + 天线修复）14 min 收敛到 DRT 0 / GDS-DRC 0**。⇒ 工具链没问题，违例来自\"只允许一次迭代\"；密度留白在块级无效、在整芯片有效；"
          "整芯片要 DRC 0 需 ≈8 h + 64 GB 内存（块级峰值 <1 GB vs 整芯片 13 GB）。LVS 仍不可用（块级同样 54 min 无输出）。")
anchor = "- **块级签核第一次尝试（12-12 10:04–11:07，§4u）**"
i = s.find(anchor)
if i == -1:
    s = s.rstrip() + "\n" + bullet + "\n"
else:
    j = s.find("\n", i)
    s = s[:j+1] + bullet + "\n" + s[j+1:]
io.open(p, 'w', encoding='utf-8').write(s)
print("BOARD_OK")
PY
grep -c '块级收敛证据' $B
