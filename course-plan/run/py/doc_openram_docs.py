#!/usr/bin/env python3
"""Append OpenRAM real-lib STA section to 执行报告 / 台账 / 看板 / 自评 v7."""
import os
import time

ROOT = "/mnt/c/1/course-plan/run"
STAMP = time.strftime("%Y-%m-%d %H:%M")

# ---- 执行报告
p = os.path.join(ROOT, "执行报告.md")
t = open(p, encoding="utf-8").read()
mark = "## §4bf 用重建的 OpenRAM 宏时序库重跑 CPU/GPU 顶层 STA（2026-12-17 17:00）"
if mark not in t:
    sec = f"""
{mark}

**动机**：此前 CPU 顶层 STA 用单比特无弧桩（+1.1408 ns，比声明乐观 1.076 ns）、GPU full-chip 也用无弧桩（+0.1119 vs 声明 +0.090），签核门 CPU G6/G7 为 PARTIAL。用户 2026-12-17 允许提权后，在本机用 OpenRAM 1.2.49（锁 commit `b2b069ce…`）+ sky130_fd_bd_sram 位单元库重建了 4 类在用宏的 Liberty/LEF/GDS，并用真库重跑两条顶层 STA。

**4bf.1 环境与成功生成**
- magic 8.3.105 / ngspice 45.2 解到 `/home/h18/edatools`（补 libXaw/libXt/libXmu/libSM/libICE，magic 包装 `MAGIC_WISH=wish8.6`）；OpenRAM 1.2.49 → `/home/h18/openram`；venv `/home/h18/openramvenv`（py3.11：numpy 1.26.4/scipy 1.13.1/sklearn 1.5.2）；`sky130_fd_bd_sram` → `/home/h18/pdk/sky130_fd_bd_sram`，PDK_ROOT=`/home/h18/pdk`。
- 配置 `run/orwork/cfg_*.py`：1r1w（num_rw_ports=0, num_r_ports=1, num_w_ports=1, ports_human='1r1w'）、num_spare_rows/cols=0（1r1w+spares 触发 OpenRAM LVS-rule 断言）、route_supplies=False（跳过无 PDN 布线器）、use_nix=False、analytical_delay=True、check_lvsdrc=False。
- 生成 4 类宏：`vortex_sp_32x1024_w4`（700.26×661.19）、`vortex_sp_32x256_w1`（491.18×383.405）、`vortex_sp_64x128_w8`（543.9×394.21）、`vortex_dp_80x64_w4`（608.62×272.69）。

**4bf.2 哈希核对（vs 包内 bindings）**
- **3/4 类 Liberty sha256 逐字节一致**：sp_32x1024_w4 `05a9685f…`、sp_32x256_w1 `bec3c12f…`、sp_64x128_w8 `993bc3b3…`；LEF 尺寸也与包内常量一致。
- `vortex_dp_80x64_w4` 重建库 `45daf6a5…` vs shipped `f4742fb2…`，尺寸 608.62×272.69 vs 常量 616.18×272.69 ⇒ residual，未定位（配置/IP 差异）。
- 包内另有 `vortex_sp_128x128_w16`、`vortex_sp_32x512_w4`（未用于两颗芯片）未生成。

**4bf.3 真实宏库 STA 复算**
| 场景 | 包内声明 setup / hold (ns) | 早期无弧桩 | 真库复算 | 判定 |
|---|---|---|---|---|
| CPU top（25 ROM abstract + 12×sp_32x1024_w4） | +0.0648086 / +0.325232 | +1.140825 / +0.218926 | **+0.107088563 / +0.218925995** | setup/hold 均 MET（Δ +42.3 ps / −106.3 ps） |
| GPU fullchip（top+q0..q3，37 宏） | +0.090 / +0.178 | +0.111920 / +0.178111 | **+0.041782579 / +0.178111309** | setup/hold 均 MET（Δ −48.2 ps / +0.11 ps） |
- CPU top registers 31,702 / instances 57,397；GPU fullchip registers 244,751 / instances 132。TNS 均 0/0。
- 残差归因：引擎（OpenSTA 2.3.1 vs 包内 OpenROAD 内嵌 STA）+ CPU 的 ROM abstract 口径 + GPU 的 dp 宏库差异。

**4bf.4 签核门与完成度**
- CPU G6/G7 PARTIAL → **PASS(声明+复算)**；CPU G14 文本更正为「OpenRAM analytical 宏 internal 伪迹 + 包内门级功耗记录 30 条（p1 180.30 / p2 180.79 / p3 184.03 mW）+ 向量无关 0.187 W（指南 188.9 mW 约 1%）」，仍 PARTIAL。
- CPU 完成度 64.29% → **71.43%**（7 PASS / 6 PARTIAL / 1 FAIL / 0 NV）；GPU **71.43%**（7/6/0/1）不变，G6/G7 文本改用真库数字，G8/G9 未变。判定不变：CPU 条件性不通过、GPU 条件性通过（full-chip STA）。
- 证据：`run/dist/openram_lib_repro.json`、`run/logs/signoff/sta_cpu_top_real.json`、`run/logs/signoff/gpu_fullchip_repro_real.json`、`run/OpenRAM宏时序库重建与STA复核.md`；`run/physical-signoff/` 重建（`gates.csv` 28 行、SHA256SUMS）。

**4bf.5 仍关闭不了的边界**
- 包内无流片 GDS/LEF/LVS：DEF 重构顶层 GDS（宏空占位），GPU 顶层 DRC 0 违例但 LVS 不匹配，CPU 顶层 DRC 内存不足未完成。
- 完整工作负载功耗未做（`physical_evidence_complete=false`，「workload power remains」）；门级功耗仅 3 用例×10 种子。
- 整芯片门级 1000 题 / SoC 级 SAIF 不可行；CPU DRV（slew 581 / cap 52）未清。
- 清单自评维持 **90.2**（本轮关闭签核证据缺口，不改 A/B/C/D 分值）。

**4bf.6 复现**：`bash run/sh/or_run_macro.sh <macro>`（4 类）→ `python3 run/py/build_openram_repro.py` → `bash run/sh/sta_cpu_top_real.sh` / `bash run/sh/gpu_fullchip_real.sh` → `python3 run/py/build_signoff.py`。
"""
    open(p, "w", encoding="utf-8").write(t.rstrip() + "\n" + sec)

# ---- 台账
p = os.path.join(ROOT, "SOC项目方向执行台账.md")
t = open(p, encoding="utf-8").read()
mark = "## §7.55 用重建的 OpenRAM 宏时序库重跑 CPU/GPU 顶层 STA（2026-12-17 17:00）"
if mark not in t:
    sec = f"""
{mark}

| 项 | 内容 |
|---|---|
| 动机 | 关闭「宏 Liberty 缺失 ⇒ CPU +1.1408 乐观上界 / GPU 无弧桩」缺口 |
| OpenRAM | 1.2.49（锁 commit b2b069ce…）+ sky130_fd_bd_sram 位单元库；magic 8.3.105 + ngspice 45.2；venv py3.11；4 类宏 1r1w、spares 0、route_supplies=False |
| 哈希 | 3/4 类 Liberty sha256 与包内 binding 逐字节一致（sp_32x1024_w4 05a9685f…、sp_32x256_w1 bec3c12f…、sp_64x128_w8 993bc3b3…）；dp_80x64_w4 不同（45daf6a5… vs f4742fb2…），尺寸 608.62×272.69 vs 616.18×272.69 |
| CPU top STA | 真库：setup +0.107088563 / hold +0.218925995 ns（声明 +0.0648086 / +0.325232，均 MET；Δ +42.3 ps / −106.3 ps）；registers 31,702 / instances 57,397 |
| GPU fullchip STA | 真库：setup +0.041782579 / hold +0.178111309 ns（声明 +0.090 / +0.178，均 MET；Δ −48.2 ps / +0.11 ps）；registers 244,751 / instances 132 |
| 门表 | CPU G6/G7 → PASS(声明+复算)；CPU 完成度 64.29% → **71.43%**（7/6/1/0）；GPU 71.43%（7/6/0/1）不变；判定不变（CPU 条件性不通过、GPU 条件性通过） |
| G14 | 更正：6_report internal 9.59e8 是 OpenRAM analytical 宏功耗伪迹（`power/cpu/completion.json` 自述）；包内门级功耗 30 条 mean p1 180.30 / p2 180.79 / p3 184.03 mW，与向量无关 0.187 W（指南约 1%）同量级；仍 PARTIAL（完整工作负载功耗未做） |
| 证据 | `run/dist/openram_lib_repro.json`、`run/logs/signoff/sta_cpu_top_real.json`、`run/logs/signoff/gpu_fullchip_repro_real.json`、`run/OpenRAM宏时序库重建与STA复核.md`；`run/physical-signoff/` 重建 |
| 清单 | 自评 **90.2 不变** |
"""
    open(p, "w", encoding="utf-8").write(t.rstrip() + "\n" + sec)

# ---- 看板（插到标题后）
p = os.path.join(ROOT, "进度看板.md")
t = open(p, encoding="utf-8").read()
mark = "**2026-12-17 17:00 OpenRAM 宏库重建 + 真库 STA：签核缺口关闭**"
if mark not in t:
    entry = (
        f"- **2026-12-17 17:00 OpenRAM 宏库重建 + 真库 STA：签核缺口关闭**：OpenRAM 1.2.49（锁 commit）+ sky130_fd_bd_sram 位单元库 + magic/ngspice 重建 4 类宏，"
        "3/4 类 Liberty sha256 与包内 binding 逐字节一致（dp_80x64_w4 不符，保留 residual）；真库重跑顶层 STA："
        "CPU top setup **+0.1071** / hold **+0.2189** ns（声明 +0.0648/+0.3252，Δ+42.3/−106.3 ps，均 MET），"
        "GPU fullchip setup **+0.0418** / hold **+0.1781** ns（声明 +0.090/+0.178，Δ−48.2 ps/+0.11 ps，均 MET）；"
        "CPU G6/G7 → PASS(声明+复算)，CPU 完成度 64.29% → **71.43%**（GPU 71.43% 不变），判定不变（CPU 条件性不通过 / GPU 条件性通过）。"
        "证据 `run/dist/openram_lib_repro.json`、`run/OpenRAM宏时序库重建与STA复核.md`；清单自评 90.2 不变。\n"
    )
    idx = t.index("\n")
    t = t[: idx + 1] + entry + t[idx + 1:]
    open(p, "w", encoding="utf-8").write(t)

# ---- 自评 v7 add
p = os.path.join(ROOT, "清单个人-自评-v7.md")
if os.path.exists(p):
    t = open(p, encoding="utf-8").read()
    mark = "## 9. 2026-12-17 追加：真实 OpenRAM 宏库与签核完整性"
    if mark not in t:
        t = t.rstrip() + f"\n\n{mark}\n\n- 重建 OpenRAM 宏 Liberty（3/4 类 sha 与 shipped binding 一致；dp 库 residual）并重跑顶层 STA：CPU top +0.1071/+0.2189 ns、GPU fullchip +0.0418/+0.1781 ns，均 MET。\n- 签核门完成度：CPU 64.29% → **71.43%**（G6/G7 PASS(声明+复算)），GPU 71.43%；判定不变。\n- 清单 A/B/C/D 分值不变，总分 **90.2**（剩余 9.8 分仍卡网表级 1000 题 / CPU DFI harness / 硬件改动后重签核的 D.2）。\n- 详见 `run/OpenRAM宏时序库重建与STA复核.md`、`run/dist/openram_lib_repro.json`。\n"
        open(p, "w", encoding="utf-8").write(t)

print("docs updated", STAMP)
