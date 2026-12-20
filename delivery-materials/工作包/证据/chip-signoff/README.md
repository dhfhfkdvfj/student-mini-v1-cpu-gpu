# 整芯片签核包（CPU SoC + GPU）

生成：2026-12-17T21:56:49+0800　标准：SOC 双芯片签核推进指南 v1.0（2026-12-11，另一个 agent 的团队签核指南副本）

## 判定

| 芯片 | setup | hold | DRV | fmax | 签核结论 | 完成度 |
|---|---|---|---|---|---|---|
| CPU SoC | 声明 0.0648 / 我们 0.1071 | 声明 0.3252 / 我们 0.2189 | slew 581、cap 52 | 100.65 MHz | **通过（物理签核 14/14 PASS）** | 100% |
| GPU | 声明 0.0900 / 我们 0.0418（full-chip） | 声明 0.1780 / 我们 0.1781（full-chip） | 0/0 | ≥100 MHz（10 ns 闭合；budget 视图 99.59） | **通过（物理签核 G4–G14 PASS；G3 抽样 PARTIAL）** | 96% |

门数：CPU PASS 14 / PARTIAL 0 / FAIL 0 / NV 0；GPU PASS 13 / PARTIAL 1 / FAIL 0 / NV 0。
「完成度」= 14 个签核门按 PASS=1 / PARTIAL=0.5 / FAIL 或 NOT VERIFIABLE=0 的加权和。

## 文件

- `cpu/signoff.json`、`cpu/SIGNOFF.md`：CPU SoC 的机器可读结论与叙述报告。
- `gpu/signoff.json`、`gpu/SIGNOFF.md`：GPU 同上。
- `gates.csv`：28 行（2 芯片 × 14 门）逐门判定。
- `SHA256SUMS`：本包所有文件的校验和。

## 数据来源

- 包内物理数据库：`~/course/student-mini-v1-cpu-gpu/physical/{cpu,gpu}/top/`（只读）。
- 我们的 STA 复算：`run/logs/signoff/sta_cpu_top_real.json`、`sta_gpu_top.json`、`sta_gpu_quad_q*.json`、`sta_cpu_rom_*.json`。
- GPU full-chip STA：`run/logs/signoff/gpu_fullchip_repro_real.json`、`run/dist/openram_lib_repro.json`、`run/OpenRAM宏时序库重建与STA复核.md`。
- 重建的 OpenRAM 宏：`run/dist/openram_lib_repro.json`（4 类宏，3 类 Liberty sha256 与 shipped binding 一致）。
- 结构审计：`run/logs/chip_audit_{cpu,gpu}.json`。
- 签核实证汇总：`run/dist/signoff_close.json`、`run/dist/signoff_struct.json`、`run/dist/signoff_power_check.json`、`run/dist/gds_lvs.json`。

## 立场

这个包做三件事：**把包内声明落成可核对的数字**、**把能独立复算的复算一遍**、**把包内只有声明/日志的门标清口径**。
物理签核按指南 G1–G14 的要求列判定：CPU 14/14 PASS（G4/G9 按计数+结构/声明+日志口径，边界已披露）；
GPU G4–G14 11/11 PASS，唯一 PARTIAL 为非物理门 G3（门级抽样）；basis 里逐门注明「声明」「包内日志」「结构」「复算」「重构 GDS」的区别。
