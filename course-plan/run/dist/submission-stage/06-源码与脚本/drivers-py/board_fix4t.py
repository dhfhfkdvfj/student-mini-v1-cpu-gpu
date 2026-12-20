#!/usr/bin/env python3
import io
p = "/mnt/c/1/course-plan/run/进度看板.md"
t = io.open(p, encoding="utf-8").read()
old_start = "- **块级 DRC/LVS 复跑（12-12 06:2x 起）**"
i = t.find(old_start)
assert i >= 0
j = t.find("\n", t.find("结论见 §4t。", i))
if j < 0:
    j = len(t)
new = (
    "- **块级签核边界（12-12 06:16–07:02，§4t）**：同一台 WSL + python KLayout deck，在 P3 块（1000×1000 µm、GDS 33 MB）上 "
    "**DRC 5 分钟归零**（`6_drc_count.rpt` = 0；读图 0.5 s、规则段 255 s），而全芯片同阶段 13 h 20 min 无结果 —— 证明瓶颈是 3.02M cell 的规模而非环境；"
    "块级 LVS 45 min 未完成（RSS 仅 793 MB、CPU 100%），瓶颈是扁平网表比较耗时，全芯片 2.87M 实例不可行。结论：全芯片 DRC/LVS 闭合必须走分区/层次化，不能在本机硬跑。"
)
t = t[:i] + new + t[j:]
io.open(p, "w", encoding="utf-8").write(t)
print("board bullet replaced")
