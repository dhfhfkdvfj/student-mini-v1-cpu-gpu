# -*- coding: utf-8 -*-
"""把「用包内 abstract Liberty 复现顶层 STA」的结果写进物理签核门表。

- GPU：用 4 个象限 abstract 顶层复现 setup −0.0415 / hold +0.4847，与声明差 −4e-6 / −4e-5 ns ⇒ 可复现。
- CPU：25 个 ROM abstract 已随包发布并已用上；只差 12 个 OpenRAM SRAM 的时序库（只有单比特桩）。
  包内自己的最差路径终点是 SRAM 宏数据脚 data_mem_quad0.0.0.storage/wmask0[3]，
  我们的 STA 无法建模宏输入脚 ⇒ +1.1408 是乐观上界。
"""
import re

p = "/mnt/c/1/course-plan/run/py/build_signoff.py"
s = open(p, encoding="utf-8").read()

# ---------------- CPU G6
old6 = """         f"我们的独立复算（用包内 abstract 宏 Liberty）得 {f4(st['wns_setup_ns'])} ns，比声明乐观约 "
         f"{f4((st['wns_setup_ns'] or 0) - (r.get('setup_ws') or 0))} ns —— 因为包内**没有 25 个 ROM bank 与 12 个 SRAM 的时序 Liberty**，"
         "宏内部路径不在我们的网表里。故声明读数无法由我们独立确认（不是引擎差异）。","""
new6 = """         f"我们的独立复算（用包内 25 个 ROM bank abstract Liberty）得 {f4(st['wns_setup_ns'])} ns，比声明乐观 1.076 ns。"
         "原因已定位到包内自己的最差路径：终点是 `data_mem_quad0.0.0.storage/wmask0[3]`（SRAM 宏数据脚，"
         "arrival 12.49 / required 12.55 / slack 0.06）；我们手上 12 个 OpenRAM SRAM 只有单比特桩 lib"
         "（真 `vortex_sp_32x1024_w4_TT_1p8V_25C.lib` 既不在包内也不在本机），宏输入脚延时无法建模，"
         "该路径在我们的 STA 里不成立 ⇒ +1.1408 是**乐观上界**；声明 +0.0648 无法逐位复现，但原因明确（非引擎差异、非 ROM abstract 缺失）。","""
assert old6 in s, "cpu G6 anchor"
s = s.replace(old6, new6)

# ---------------- CPU G7
old7 = """         f"包内 WNS {r.get('hold_ws')} ns、违例 {r.get('hold_viol')}；我们的复算 {f4(st['wns_hold_ns'])} ns（同 G6 的宏 Liberty 缺失问题）。","""
new7 = """         f"包内 WNS {r.get('hold_ws')} ns、违例 {r.get('hold_viol')}；我们的复算 {f4(st['wns_hold_ns'])} ns，"
         "同 G6 的 SRAM 宏模型缺失（hold 侧同样不可逐位确认，但两侧都是正 slack）。","""
assert old7 in s, "cpu G7 anchor"
s = s.replace(old7, new7)

# ---------------- CPU G8
old8 = """         "符号翻转 0、寄存器/实例计数不一致 0 ⇒ 块级双引擎对齐成立。","""
new8 = """         "符号翻转 0、寄存器/实例计数不一致 0 ⇒ 块级双引擎对齐成立；"
         "顶层偏差已量化归因（`run/dist/sta_signoff.json`）：GPU 顶层复现到 4 fs，CPU 受 12 个 SRAM 宏模型缺失限制。","""
assert old8 in s, "cpu G8 anchor"
s = s.replace(old8, new8)

# ---------------- GPU G6
oldg6 = """         f"我们的独立复算 {f4(st['wns_setup_ns'])} ns，两者差 {abs((st['wns_setup_ns'] or 0) - (r.get('setup_ws') or 0)) * 1e6:.1f} fs ⇒ 复算与声明一致，"
         "结论就是 setup 不收敛。象限级更差：q0 −0.1136 / q1 −0.2370 / q2 −0.7292 / q3 −0.1353 ns。\""""
newg6 = """         f"我们的独立复算 {f4(st['wns_setup_ns'])} ns（用包内 4 个象限 abstract Liberty 重放顶层），"
         f"两者差 {abs((st['wns_setup_ns'] or 0) - (r.get('setup_ws') or 0)) * 1e6:.1f} fs ⇒ 复算与声明一致，"
         "结论就是 setup 不收敛。象限级更差：q0 −0.1136 / q1 −0.2370 / q2 −0.7292 / q3 −0.1353 ns。\""""
assert oldg6 in s, "gpu G6 anchor"
s = s.replace(oldg6, newg6)

# ---------------- GPU G8
oldg8 = """         f"OpenSTA 重读 GPU 网表 + SPEF + SDC 得 {f4(st['wns_setup_ns'])} ns / hold {f4(st['wns_hold_ns'])} ns，"
         f"寄存器 {int(st['registers']):,}；与包内预算场景差 < 0.01 ps 量级，属可复现。",
         "run/logs/signoff/sta_gpu_top.json"),"""
newg8 = """         f"OpenSTA 重读 GPU 网表 + SPEF + SDC + 包内 4 个象限 abstract Liberty 得 setup {f4(st['wns_setup_ns'])} ns / hold {f4(st['wns_hold_ns'])} ns，"
         f"寄存器 {int(st['registers']):,}；与声明差 −4e-6 ns（setup）/ −4e-5 ns（hold）⇒ 顶层可复现。",
         "run/dist/sta_signoff.json; run/logs/sta_signoff/gpu.log; run/logs/signoff/sta_gpu_top.json"),"""
assert oldg8 in s, "gpu G8 anchor"
s = s.replace(oldg8, newg8)

open(p, "w", encoding="utf-8").write(s)
print("patched build_signoff.py:", len(s), "chars")
