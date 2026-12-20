#!/bin/bash
set -u
B=/mnt/c/1/course-plan/run/进度看板.md
python3 - "$B" <<'PY'
import sys, io
p = sys.argv[1]
s = io.open(p, encoding='utf-8').read()
s = s.replace("更新：2026-12-12 10:05", "更新：2026-12-12 11:12", 1)
bullet = ("- **块级签核第一次尝试（12-12 10:04–11:07，§4u）**：当前 RTL 变体（`p3_dma_operator_actcache` + 内嵌 pow2 子模块，25 ns、1000×1000 µm）"
          "5 min 内跑完 place→CTS→GRT→有界 DRT，GDS 36.9 MB，**DRC 可完成：1,518 处**（`m1.2` 1,079 / `m2.2` 380 / `m1.7` 23 / `m3.2` 21 / `ct.2` 14 / `m2.7` 1，100% 利用率下的 met1 局部 spacing，可分类可修）；"
          "**LVS 仍不可用**：schematic 71 s 后沉默 54 min（RSS 250 MB 单核），11:07 终止 ⇒ 与本机全芯片同一病理，KLayout `klayout_lvs.py` 对扁平网表的器件提取在这套环境下不可用。")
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
grep -c '块级签核第一次尝试' $B
