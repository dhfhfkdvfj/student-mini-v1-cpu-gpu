# -*- coding: utf-8 -*-
"""verdict_md / measure_md / open_md 的勘误：ROM abstract 随包发布，缺的只是 12 个 SRAM。"""
p = "/mnt/c/1/course-plan/run/py/build_signoff.py"
s = open(p, encoding="utf-8").read()

pairs = [
(
"""            "2. **宏内部时序不可复核**：包内没有 25 个 ROM bank / 12 个 SRAM 的时序 Liberty，我们的独立 STA 只能把宏当黑盒，"
            "setup 读数比声明乐观 1.08 ns ⇒ 声明本身无法被独立确认。\\n\"""",
"""            "2. **12 个 SRAM 的内部时序不可复核**：25 个 ROM bank 的 abstract Liberty 随包发布、已用上；"
            "但 12 个 OpenRAM SRAM 只有单比特桩（真 `vortex_sp_32x1024_w4_TT_1p8V_25C.lib` 不在包内也不在本机），"
            "而包内自己的最差路径终点正是 `data_mem_quad0.0.0.storage/wmask0[3]` ⇒ 我们的 setup 读数 +1.14 ns 是乐观上界，"
            "声明 +0.0648 ns 无法逐位复现（原因明确，非引擎差异）。\\n\""""
),
(
"""            f"OpenSTA 2.3.1 顶层复算：setup WNS {f4(st['cpu']['wns_setup_ns'])} ns、hold WNS {f4(st['cpu']['wns_hold_ns'])} ns、\"""",
"""            f"OpenSTA 2.3.1 顶层复算（包内 25 个 ROM abstract Liberty + SRAM 单比特桩）：setup WNS {f4(st['cpu']['wns_setup_ns'])} ns、hold WNS {f4(st['cpu']['wns_hold_ns'])} ns、\""""
),
(
"""            f"setup：声明 {f4(rep['cpu']['setup_ws'])} ns vs 我们 {f4(st['cpu']['wns_setup_ns'])} ns（宏 Liberty 缺失导致乐观，不是引擎问题）。\"""",
"""            f"setup：声明 {f4(rep['cpu']['setup_ws'])} ns vs 我们 {f4(st['cpu']['wns_setup_ns'])} ns"
            "（乐观 1.076 ns，原因是 12 个 SRAM 宏模型缺失，且包内最差路径终点就是 SRAM 宏数据脚）。\""""
),
(
"""            "缺 25 个 ROM bank 与 12 个 SRAM 的时序 Liberty（包内只有 abstract 宏的 .lib.gz，含内部时序？未包含在 top 视图里）。",""",
"""            "缺 12 个 OpenRAM SRAM 的时序 Liberty（vortex_sp_32x1024_w4_TT_1p8V_25C.lib；25 个 ROM bank 的 abstract 随包发布且已使用）。","""
),
(
"""            "**签核不通过（时序）**：预算场景 setup WNS −0.0414961 ns、1 条违例路径，我们独立复算 −0.04149925 ns（差 3.15 fs），\"""",
"""            "**签核不通过（时序）**：预算场景 setup WNS −0.0414961 ns、1 条违例路径，我们用包内 4 个象限 abstract Liberty 独立复现 −0.0415 ns（差 3.9 fs），\""""
),
(
"""            f"OpenSTA 顶层复算：setup {f4(st['gpu']['wns_setup_ns'])} ns、hold {f4(st['gpu']['wns_hold_ns'])} ns、\"""",
"""            f"OpenSTA 顶层复算（包内 4 个象限 abstract Liberty）：setup {f4(st['gpu']['wns_setup_ns'])} ns、hold {f4(st['gpu']['wns_hold_ns'])} ns、\""""
),
]
for old, new in pairs:
    assert old in s, old[:60]
    s = s.replace(old, new, 1)
open(p, "w", encoding="utf-8").write(s)
print("patched verdict/measure/open md:", len(s))
