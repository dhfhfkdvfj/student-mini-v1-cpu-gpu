#!/usr/bin/env python3
"""Insert §4l (CPU P3 accelerator integration) into the execution report."""
from pathlib import Path

doc = Path("/mnt/c/1/course-plan/run/执行报告.md")
text = doc.read_text(encoding="utf-8")
marker = "\n## 5. "
idx = text.find(marker)
assert idx > 0, "section 5 marker not found"
entry = """
## 4l. CPU P3 加速器集成（步骤 1，2026-12-09 19:45）

- **RTL 验收**：`p3_dma_operator_actcache` 在 Verilator 测试台上对 330 条 P3 用例 **330/330 逐位一致**，status 全对；
  加速器周期合计 1,603,100 拍（P3 算子 15.42×）。证据 `wp3-p3/accel-p3-batch.json`。
- **平台投影**：基线 42,654,447 拍（p1 6,652,053 / p2 11,282,879 / p3 24,719,515）；
  P3 走加速器后 19,538,032 拍 = **2.183×**；每案例再加 2,000 拍 CPU 开销仍有 **2.11×**。
  口径：加速器周期为 RTL 实测，CPU 侧描述符/轮询开销为扫描上界（BIOS 会话未接线）。证据 `wp5-cpu-integrated.json`。
- **SoC 接线**：新增 `shared/rtl/p3_dma_operator_actcache.sv` 与 `shared/rtl/litex_p123_actcache_top.sv`，
  `soc.py` 增加候选 `p3-actcache`；yosys `hierarchy -check -top litex_p123_actcache_top` 通过（6,109 cells）。
- **面积**：加速器 ORFS 签核 247,554 µm²，占 CPU top 实例面积 8,915,120 µm² 的 **+2.78%**，
  超计划预算 +0.59%（≈52,600 µm²）4.7 倍 → 需要面积约 1/5 的算子变体或重基线化预算。
- **剩余**：BIOS 加速器会话 + SoC 构建（包内缺 `integration/litex/toolchain.lock.json`，需直接调 `build_soc()`）
  + 1000 条平台级回归；面积变体待定。
"""
doc.write_text(text[:idx] + entry + text[idx:], encoding="utf-8")
print("inserted at", idx, "; total", len(doc.read_text(encoding='utf-8')))
