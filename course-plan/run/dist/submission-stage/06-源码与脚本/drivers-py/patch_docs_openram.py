#!/usr/bin/env python3
"""Sync docs with the OpenRAM real-lib STA results (2026-12-17 17:00)."""
import io, os, sys

ROOT = "/mnt/c/1/course-plan"
def rd(p): return open(p, encoding="utf-8").read()
def wr(p, s): open(p, "w", encoding="utf-8").write(s)
def rep(t, old, new, label):
    if new in t:
        print("already:", label); return t
    if old not in t:
        print("MISSING:", label); return t
    print("patched:", label); return t.replace(old, new, 1)

# ---- run/README.md
p = ROOT + "/run/README.md"
t = rd(p)
t = rep(t,
    "独立复算（OpenSTA 2.3.1 + 无弧桩 Liberty）**+0.1119 / +0.1781** ns（Δhold 0.11 ps，Δsetup +21.9 ps，同号 MET） | `run/dist/gpu_fullchip_sta.json`、`run/GPU整芯片STA复核.md`、`run/logs/signoff/gpu_fullchip_repro.json` |",
    "独立复算（OpenSTA 2.3.1 + 重建 OpenRAM 真库）**+0.0418 / +0.1781** ns（Δsetup −48.2 ps，Δhold +0.11 ps，均 MET；无弧桩 +0.1119 已被取代） | `run/dist/openram_lib_repro.json`、`run/dist/gpu_fullchip_sta.json`、`run/GPU整芯片STA复核.md` |",
    "README gpu fullchip row")
t = rep(t,
    "门表 CPU 64.29%（5/8/1/0）、GPU 71.43%（7/6/0/1） | `run/dist/gds_lvs.json`、`run/物理版图GDS-LVS补齐.md`、`run/signoff/gds-20261217/` |",
    "门表 CPU 71.43%（7/6/1/0，含真宏库 STA 改判 G6/G7）、GPU 71.43%（7/6/0/1） | `run/dist/gds_lvs.json`、`run/物理版图GDS-LVS补齐.md`、`run/signoff/gds-20261217/` |",
    "README gds completeness")
if "OpenRAM 宏库重建（新）" not in t:
    anchor = "| 物理版图 GDS/LVS 补齐（新） |"
    i = t.index(anchor)
    j = t.index("\n", i)
    row = ("\n| OpenRAM 宏库重建（新） | OpenRAM 1.2.49 + sky130_fd_bd_sram 重建 4 类在用宏；3/4 类 Liberty sha256 与包内 binding 逐字节一致（"
           "dp_80x64_w4 residual）；真库重跑顶层 STA：CPU top setup **+0.1071** / hold **+0.2189** ns（声明 +0.0648/+0.3252，Δ+42.3/−106.3 ps，均 MET）、"
           "GPU fullchip **+0.0418** / **+0.1781** ns（声明 +0.090/+0.178，均 MET）；CPU 签核完成度 71.43% | "
           "`run/dist/openram_lib_repro.json`、`run/OpenRAM宏时序库重建与STA复核.md`、`run/physical-signoff/` |")
    t = t[:j] + row + t[j:]
    print("patched: README openram row")
wr(p, t)

# ---- 交付说明.md
p = ROOT + "/交付说明.md"
t = rd(p)
t = rep(t,
    "- 门表：CPU G13 NV→PARTIAL（5/8/1/0 = 64.29%）、GPU G13 NV→PARTIAL（7/6/0/1 = 71.43%）；签核判定不变；清单自评 **90.2 不变**（物理证据增强，不改清单分值）。",
    "- 门表：CPU G13 NV→PARTIAL（当时 5/8/1/0 = 64.29%；随后 OpenRAM 真库复算使 CPU G6/G7 改 PASS，CPU 完成度 71.43%，见 §27）、GPU G13 NV→PARTIAL（7/6/0/1 = 71.43%）；签核判定不变；清单自评 **90.2 不变**（物理证据增强，不改清单分值）。",
    "jf note gds")
if "## 27. OpenRAM 宏时序库重建" not in t:
    t = t.rstrip() + """

## 27. OpenRAM 宏时序库重建与真实 STA 复算（2026-12-17 17:00）

- 用 OpenRAM 1.2.49（锁 commit `b2b069ce…`，Python 3.11 venv `/home/h18/openramvenv`）+ `sky130_fd_bd_sram` 位单元库 + magic 8.3.105 / ngspice 45.2 重建 4 类在用宏（1r1w、spares 0、route_supplies=False、check_lvsdrc=False、analytical_delay=True）。
- 哈希：3/4 类 Liberty sha256 与包内 fullchip-sta binding 逐字节一致（sp_32x1024_w4 `05a9685f…`、sp_32x256_w1 `bec3c12f…`、sp_64x128_w8 `993bc3b3…`）；`vortex_dp_80x64_w4` 为 `45daf6a5…` vs shipped `f4742fb2…`（residual，尺寸 608.62×272.69 vs 616.18×272.69）；LEF 尺寸其余三类与常量一致。
- 真库 STA：CPU top setup **+0.1071** / hold **+0.2189** ns（声明 +0.0648/+0.3252，Δ+42.3/−106.3 ps；registers 31,702 / instances 57,397）；GPU fullchip setup **+0.0418** / hold **+0.1781** ns（声明 +0.090/+0.178，Δ−48.2 ps/+0.11 ps；registers 244,751 / instances 132）；均 MET、TNS 0。
- 门表：CPU G6/G7 PARTIAL→PASS(声明+复算)，CPU 完成度 64.29%→**71.43%**（7/6/1/0）；GPU 71.43%（7/6/0/1）不变；判定不变（CPU 条件性不通过、GPU 条件性通过）。清单自评 **90.2 不变**。
- 证据：`run\\dist\\openram_lib_repro.json`、`run\\OpenRAM宏时序库重建与STA复核.md`、`run\\logs\\signoff\\sta_cpu_top_real.json`、`run\\logs\\signoff\\gpu_fullchip_repro_real.json`；最终交付文件夹 `C:\\1\\course-plan\\最终交付\\`。
"""
    print("patched: jf §27")
wr(p, t)

# ---- 物理版图 GDS-LVS 补齐
p = ROOT + "/run/物理版图GDS-LVS补齐.md"
t = rd(p)
t = rep(t,
    "- 完成度：CPU 5 PASS / 8 PARTIAL / 1 FAIL / 0 NV = **64.29%**；GPU 7 PASS / 6 PARTIAL / 0 FAIL / 1 NV = **71.43%**（签核判定不变：CPU 条件性不通过、GPU 条件性通过（full-chip STA））。",
    "- 完成度（GDS/DEF 补齐阶段）：CPU 5 PASS / 8 PARTIAL / 1 FAIL / 0 NV = 64.29%；GPU 7 PASS / 6 PARTIAL / 0 FAIL / 1 NV = 71.43%（签核判定不变）。**2026-12-17 17:00 更新**：OpenRAM 真库复算使 CPU G6/G7 改 PASS，CPU 完成度 **71.43%**（7/6/1/0），见 `run/OpenRAM宏时序库重建与STA复核.md`。",
    "gds doc note")
wr(p, t)
print("done")
