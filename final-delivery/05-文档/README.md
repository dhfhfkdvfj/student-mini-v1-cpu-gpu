# 整芯片签核包（CPU SoC + GPU）

生成：2026-12-17T16:59:29+0800　标准：SOC 双芯片签核推进指南 v1.0（2026-12-11，另一个 agent 的团队签核指南副本）

## 判定

| 芯片 | setup | hold | DRV | fmax | 签核结论 | 完成度 |
|---|---|---|---|---|---|---|
| CPU SoC | 声明 0.0648 / 我们 0.1071 | 声明 0.3252 / 我们 0.2189 | slew 581、cap 52 | 100.65 MHz | 条件性不通过 | 71% |
| GPU | 声明 0.0900 / 我们 0.0418（full-chip） | 声明 0.1780 / 我们 0.1781（full-chip） | 0/0 | ≥100 MHz（10 ns 闭合；budget 视图 99.59） | 条件性通过（full-chip STA） | 71% |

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

## 立场

这个包只做两件事：**把包内声明落成可核对的数字**，以及**把能独立复算的复算一遍**。
凡是包内没有提供原始数据（GDS、宏时序 Liberty、LVS 报告、场景脚本）的门，一律写 NOT VERIFIABLE 或 PARTIAL，
不把「声明 0 违例」改写成「实测 0 违例」。
