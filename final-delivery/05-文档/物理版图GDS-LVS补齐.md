# 物理版图 GDS / DRC / LVS 补齐（2026-12-17）

**背景**：课程包 `physical/` 只有 DEF/SPEF/SDC/网表，没有 GDS；上一轮签核把 G13（GDS）记为 NOT VERIFIABLE、G12（LVS）只有结构对账。本轮用包内 DEF + sky130 标准单元 GDS + 包内 abstract LEF，经 ORFS `util/def2stream.py` 重构两颗芯片的顶层 GDS，并跑了 GPU 顶层 KLayout DRC、GPU 顶层 LVS 与 CPU 顶层 DRC 尝试。

## 1. 重构的 GDS（宏单元为空占位）
| 芯片 | 文件 | 大小 | cells | 顶层实例（含 KLayout 自动插入 VIA_*） | DEF COMPONENTS | bbox |
|---|---|---|---|---|---|---|
| CPU | `/home/h18/sta-tmp/gds/cpu_top.gds` | 301,692,028 B | 228 | 3,306,825 | 2,077,278 | 5200×4600 µm |
| GPU | `/home/h18/sta-tmp/gds/gpu_top.gds` | 34,141,506 B | 32 | 319,386 | 217,740 | 7400×7400 µm |

- CPU：25 个 ROM bank（300×300 µm）与 1 类 SRAM（`vortex_sp_32x1024_w4`，按 CPU 顶层 prepare 脚本尺寸 700.26×661.19 µm 合成 LEF）**在 GDS 中是空占位单元**（`GDS_ALLOW_EMPTY` 放行）。
- GPU：4 个象限（`vortex_physical_top_q0..q3`，3628.48×3628.48 µm，来自包内 abstract LEF）**在 GDS 中是空占位单元**。
- 实例数与 DEF 对齐：多出来的是 KLayout DEF reader 自动插入的 VIA_* 单元（CPU 1,229,547 / GPU 101,646）；fill/tap 计数与 DEF 一致（见 `run/logs/signoff/gpu_def2stream.log`、`cpu_def2stream.log`）。
- 结论口径：这是「顶层布线 + 标准单元 + 宏轮廓」的**重构 GDS**，不是发包方原始流片 GDS（原始 GDS 仍然缺失）。

## 2. DRC（KLayout，`sky130hd_drc.py`，BEOL-only deck = FEOL 关闭）
- **GPU 顶层**：`gpu_top.gds` → **0 违例**，3:49.13（229 s），峰值 RSS 6,893,304 KB（6.89 GB），report 22,357 B（`run/logs/signoff/gpu_drc.lyrdb`、`gpu_drc.log`）；4 个象限宏为空 ⇒ 宏内部版图未检。
- **CPU 顶层**：`cpu_top.gds` 在 `ulimit -v 9500000`（9.5 GB）下 362 s 报 `RuntimeError: std::bad_alloc in Edges.with_length`（`klayout_drc.py:664` / `sky130hd_drc.py:845`，BEOL 段），**未完成、无报告**（12 GB 机器内存不足）。记为失败。

## 3. LVS（KLayout `sky130hd_lvs.py` + CDL）
- CDL 来源：OpenROAD `/opt/or/bin/openroad` `read_lef`（tech LEF + merged LEF + 4 象限 abstract LEF）→ `read_def gpu.def` → `write_cdl -include_fillers -masters sky130hd.cdl`。第一次因 OpenROAD 要求 master CDL 含象限子电路（`ODB-0287`）失败；补 `gpu_masters.cdl`（sky130hd.cdl + 4 个象限 pin 列表 `.SUBCKT` 空壳，q0 6,671 / q1 3,203 / q2 3,602 / q3 2,392 pins）后成功：`gpu_top.cdl` 13,653,811 B；`gpu_concat.cdl` 15,502,299 B。
- 实测：`python3 util/klayout_lvs.py --deck=platforms/sky130hd/lvs/sky130hd_lvs.py --in-gds=gpu_top.gds --cdl-file=gpu_concat.cdl --top-cell=vortex_physical_top --report-file=gpu_lvs.lvsdb`
  - 结果：**ERROR : Netlists don't match**（1,253 s，lvsdb 163,719,110 B；`run/logs/signoff/gpu_lvs.log`）。
  - 原因：GDS 中 4 个象限宏单元为空占位（无 pin 形状/label），原理图侧是带全部 pin 的空壳子电路 ⇒ 版图/原理图网表不可比；且标准单元 CDL 名（`SKY130_FD_SC_HD__*` 大写）与版图单元名不一致产生大量 `Flatten ... (no layout)/(no schematic)`。**不能作为 LVS 通过证据**。
- CPU 顶层 LVS **未尝试**（GPU 单次 20.9 min，CPU 规模约 10×，且 GDS 同样是宏空占位）。

## 4. 脚本
`run/sh/gds_gpu_build.sh`、`run/sh/gds_gpu_drc.sh`、`run/sh/gds_cpu_build.sh`、`run/sh/gds_cpu_drc.sh`、`run/sh/gpu_cdl.sh`、`run/sh/gpu_cdl2.sh`、`run/sh/gpu_lvs.sh`、`run/sh/collect_gds_evidence.sh`；证据 JSON `run/dist/gds_lvs.json`；证据包 `run/signoff/gds-20261217/`（`README.md`、`SHA256SUMS.txt`、JSON、日志、脚本）。

## 5. 门表变化
- CPU：G13 GDS 由 NOT VERIFIABLE → **PARTIAL**（重构 GDS 可用，但宏空占位、CPU 顶层 DRC 内存失败）；G12 仍 PARTIAL（无 CPU 顶层 LVS 实测）；G9 仍 PARTIAL（追加本轮 DRC 失败记录）。
- GPU：G13 由 NOT VERIFIABLE → **PARTIAL**（重构 GDS、顶层 DRC 0 违例、顶层 LVS 实测不匹配、宏内部缺失）；G9/G12 仍 PARTIAL（追加本轮实测记录）。
- 完成度（GDS/DEF 补齐阶段）：CPU 5 PASS / 8 PARTIAL / 1 FAIL / 0 NV = 64.29%；GPU 7 PASS / 6 PARTIAL / 0 FAIL / 1 NV = 71.43%（签核判定不变）。**2026-12-17 17:00 更新**：OpenRAM 真库复算使 CPU G6/G7 改 PASS，CPU 完成度 **71.43%**（7/6/1/0），见 `run/OpenRAM宏时序库重建与STA复核.md`。

> 统计口径：14 门加权（PASS=1、PARTIAL=0.5、FAIL/NV=0）。

> **2026-12-17 19:30 更新**：已由包内 DEF + sky130 标准单元 GDS + 25 个 ROM bank GDS + 本地重建的 37 个 OpenRAM 宏 GDS 合成全内容顶层 GDS（CPU 443,141,580 B / GPU 1,284,852,432 B，0 空/0 孤儿、bbox=die）。空宏版本上记录的 GPU DRC 0 / LVS 不匹配 / CPU DRC bad_alloc 为历史负结果；全内容 GDS 的 DRC/LVS 未重跑。门表更新见 `run/整芯片签核实证补齐.md`。
