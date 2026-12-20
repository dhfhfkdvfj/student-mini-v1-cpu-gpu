#!/usr/bin/env python3
import io
p = "/mnt/c/1/course-plan/run/进度看板.md"
t = io.open(p, encoding="utf-8").read()
t = t.replace("更新：2026-12-12 06:20", "更新：2026-12-12 10:05")
add = (
    "\n- **padding 扫描单调下降（12-12 09:26）**：同一几何（6600×5850/密度 0.25）只加 `CELL_PAD_IN_SITES_DETAIL_PLACEMENT`，"
    "DRT 终值 **91,138（pad0）→ 77,605（pad1）→ 71,411（pad2）**，边际收益 14.8%→8.0%，代价仅线长 +1.3%（43.59M→44.16M µm）；"
    "pad≥1 后 GRT 拥塞恒 0.00，说明瓶颈全在位点级 met1 引脚间距。pad3（N6）10:02 起跑，用于确认饱和点。"
)
t = t.rstrip("\n") + "\n" + add
io.open(p, "w", encoding="utf-8").write(t)
print("board updated")
