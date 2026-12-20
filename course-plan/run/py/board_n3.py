#!/usr/bin/env python3
import io, re, sys
p = "/mnt/c/1/course-plan/run/进度看板.md"
text = io.open(p, encoding="utf-8").read()
marker = "- **降密度实验（12-11 20:21/22:09）**"
i = text.find(marker)
assert i >= 0, "marker not found"
# find end of this bullet: next line that starts with "- **" after i (else end of file)
j = text.find("\n- **", i + len(marker))
if j < 0:
    j = len(text)
block = (
    "\n- **几何攻坚三连（12-12 06:13 收尾）**：N1 核心放大（6600×5850，利用率 22%）把 DRT 违例 105,597→**91,138**（−13.7%）；"
    "N2 禁用 met1（`MIN_ROUTING_LAYER=met2`）使 GRT 拥塞 1.43→**226.74**，结构上不可行；"
    "N3 在 N1 上加 `CELL_PAD_IN_SITES_DETAIL_PLACEMENT=1`（每侧留 1 site）后 GRT 拥塞 **0.00**、DRT 终值 **77,605**（−26.5% / 对 N1 −14.8%），"
    "**首次越过 80k 门槛**，证明违例主因是 met1 引脚访问间距而非全局拥塞；下一步 N5（padding=2）检验是否继续收益。详见 `执行报告 §4s.1` 与 `SOC项目方向执行台账 §7.13.1`。"
    "\n- **块级 DRC/LVS 复跑（12-12 06:2x 起）**：在既有 P3 加速器块（1000×1000 µm、GDS 33 MB）上重跑 KLayout DRC/LVS，"
    "DRC 读 GDS 1.5 s、rule 段秒级（对照全芯片同阶段 13 h 20 min 未完成），用于界定"
    "「环境/工具链可完成块级签核」与「全芯片规模超限」的边界；结论见 §4t。"
)
text = text[:j] + block + text[j:]
io.open(p, "w", encoding="utf-8").write(text)
print("board updated, len", len(text))
