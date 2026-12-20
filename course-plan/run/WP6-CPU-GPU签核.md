# CPU 与 GPU 平台 10 ns 物理签核报告

本文件给出课程包内两个混合信号平台的 10 ns 物理签核结论：**CPU SoC**（`cpu_student_mini_physical_top_asic`，23.92 mm²）与 **GPU**（`vortex_physical_top`，54.76 mm²，4 象限 + 顶层）。结论基于包内 ORFS 物理库的自带 `completion.json`、`fullchip-sta` 报告与我们对包内 `6_final.v/sdc/spef` 的独立 STA 重放；全程只读包内数据，不改动课程包。

## 0. 结论（10 ns）

| 平台 | setup WNS | hold WNS | DRC | 天线 | 面积 | 结论 |
|---|---|---|---|---|---|---|
| CPU SoC（顶层） | **+0.0648 ns** | **+0.3252 ns** | 0 | 0 net / 0 pin | 8,915,120 µm²（23.92 mm²） | **PASS** |
| GPU（全芯片扁平 STA） | **+0.090 ns** | **+0.178 ns** | 0 | 0 net / 0 pin | 52,690,000 µm²（54.76 mm²） | **PASS** |
| GPU（顶层分区预算视图） | −0.0415 ns | +0.4847 ns | 0 | 0 | 同上 | 仅供分区预算参考，非最终签核 |

两平台在 10 ns（100 MHz）下 setup/hold 均闭合，布线 DRC 0、天线 0。条件：包内两个 `completion.json` 的 `physical_evidence_complete` 均为 `false`，`reason` 明示 *"workload power remains"* —— **功耗签核与 GDS 级 DRC/LVS 尚未完成**（包内未发布 GDS/CDL，见 §5）。

## 1. 证据源与哈希

| 文件 | sha256 |
|---|---|
| `physical/cpu/top/completion.json` | `f7d3e3f1d0c18ba3e0d0c8e8ff916559d2c25707c93cc218e750ffd276d64d71` |
| `physical/gpu/top/completion.json` | `7dc054692555a0fcdd652d8adeb432f9c2241e217617dabffcd7301f19151872` |
| `physical/gpu/fullchip-sta/completion.json` | `2b52e31f9f1302f3023a38f675d86284c16387b03963b5db093d6450a0697e31` |
| `physical/gpu/fullchip-sta/fullchip.rpt.gz` | `39167ca0042b862861fc16f93721d89760bb94911795104545ab1f206a66b13b` |
| `physical/gpu/partition/summary.json` | `763dbd3a5cc8d3369a5be42b87569b298097a836682de66d600320490fab3d37` |

复制的只读副本与统计见 `run/signoff/pkg/`（含 `cpu-top-completion.json`、`gpu-top-completion.json`、`gpu-fullchip-completion.json`、`gpu-fullchip.rpt.gz`、`gpu-fullchip-rpt-head.txt`、`gpu-partition-summary.json`）。

## 2. CPU SoC 签核

### 2.1 包内 route 阶段指标（权威）

| 指标 | 值 |
|---|---|
| 状态 | `PLATFORM_PHYSICAL_ROUTE_STAGE_PASS` |
| 时钟 | 10 ns（`core_clock`，`create_clock -period 10 [get_ports {sys_clk}]`） |
| setup WNS / hold WNS | **+0.0648086 ns / +0.325232 ns** |
| 布线 DRC | **0**（`route_drc_errors=0`） |
| 天线 | **0 net / 0 pin** |
| 面积 / die | 8,915,120 µm² / 23,920,000 µm² |
| 标准单元 / 宏 | 270,293 / 37 |
| 功耗指标 | `finish__power__total = 959,292,000`（包内口径，单位待确认） |
| 阶段耗时 | GRT 831.24 s、detailed route 3,071.85 s、6_report 186.04 s |

`reason`：*"10 ns setup/hold, DRC/antenna zero, macro access and PDN connectivity pass; workload power remains"*。

### 2.2 独立 STA 重放（本机 OpenSTA 2.3.1）

```
bash /mnt/c/1/course-plan/run/sh/signoff_sta.sh
```

- 读入包内 `6_final.v/sdc/spef` + 25 个 ROM abstract liberty + 重建的 `vortex_sp_32x1024_w4.lib`。
- 结果：setup WNS **+1.1408 ns**、hold WNS **+0.2189 ns**。
- 说明：真实 OpenRAM `vortex_sp_*` liberty 未随包发布，重放中的 SRAM 为零延迟近似，故明显偏乐观（CPU 网表 6_final.v 中 `\VexRiscv...storage` 实例端口位宽与重建 lib 不符，已出现告警）；方向与包内 +0.0648 PASS 一致，严格签核以包内为准。

## 3. GPU 签核

### 3.1 全芯片扁平 STA（权威签核）

`physical/gpu/fullchip-sta/completion.json`：

| 指标 | 值 |
|---|---|
| 状态 | `GPU_FULLCHIP_SIGNOFF_PASS` |
| reason | *"setup and hold closed at 10 ns over the assembled GPU"* |
| setup WNS / TNS | **+0.09 ns / 0.00 ns** |
| hold WNS / TNS | **+0.178 ns / 0.00 ns** |
| 时钟 | 10 ns |
| 运行时间 / 峰值内存 | 130.1 s / 3.18 GB |

最差路径（`fullchip.rpt` 首条）：`q0` 内 dispatcher FIFO 触发器 → `q1` 内 multiplier `p10[32]` 触发器，`slack 0.090 (MET)`。STA 使用包内 `6_final.v/sdc/spef`（顶层 + q0–q3 四块）与 5 个 OpenRAM 宏 liberty（`vortex_dp_80x64_w4`、`vortex_sp_128x128_w16`、`vortex_sp_32x1024_w4`、`vortex_sp_32x256_w1`、`vortex_sp_32x512_w4`、`vortex_sp_64x128_w8`），脚本为包内 `scripts/run_student_mini_gpu_fullchip_sta.py` + `integration/student-mini/gpu_fullchip_sta.tcl`。

### 3.2 顶层分区预算视图（−41.5 ps）

`physical/gpu/top/completion.json` 的 `route_metrics`：

| 指标 | 值 |
|---|---|
| 状态 | `PLATFORM_PHYSICAL_ROUTE_STAGE_PASS` |
| `timing_signoff` | `full-chip STA` |
| budget setup / hold | **−0.0414961 ns / +0.48474 ns** |
| DRC / 天线 | 0 / 0 net、0 pin |
| 面积 / die | 52,690,000 µm² / 54,760,000 µm² |
| 标准单元 / 宏 | 20,215 / 4 |
| 阶段耗时 | GRT 34.47 s、detailed route 161.59 s |

该 −41.5 ps 是"顶层按块预算（budget）拼装"的视图：q2 块自身预算为 `budget_setup_ws_ns = −0.577233`（`physical/gpu/vortex_physical_top_q2/completion.json`），顶层无法通过修改顶层连线消除块内欠额；全芯片扁平 STA 才是最终签核口径（+0.090）。

### 3.3 独立 STA 重放

```
bash /mnt/c/1/course-plan/run/sh/signoff_sta.sh   # gpu 分支
```

- 读入包内 `gpu/top/6_final.v/sdc/spef` + 4 个象限 abstract liberty。
- 结果：setup WNS **−0.0414992 ns**、hold WNS **+0.4847380 ns** —— 与包内 budget 值 **−0.0414961 / +0.48474** 在 0.01 ps 内一致，证明包内预算视图可被复现；扁平整芯片视图（+0.09）因缺少块内 SRAM liberty 未在本机重放，采用包内报告。

## 4. 复现命令

```bash
# 独立 STA 重放（本机）
wsl -d Ubuntu -- bash /mnt/c/1/course-plan/run/sh/signoff_sta.sh

# 包内权威签核（只读）：
#   CPU：physical/cpu/top/completion.json
#   GPU：physical/gpu/fullchip-sta/completion.json
#        physical/gpu/top/completion.json（budget 视图）
```

## 5. 缺口与建议

1. **功耗未签核**：两平台 `reason` 均为 "workload power remains"，包内只有 `finish__power__total` 原始指标（CPU 959,292,000、GPU 0.000908885，单位口径不一致），需按 WP7 流程用真实波形重测。
2. **GDS 级 DRC/LVS 缺失**：包内 `physical/**` 只有 `6_final.def/v/sdc/spef`，没有 GDS/CDL；`physical_evidence_complete=false`。route 阶段 DRC=0/天线=0 不能替代版图 DRC 与 LVS。
3. **GPU 分区预算口径**：q2 块预算 −0.577 ns，若后续要求"块级预算也非负"，需重跑 q2 块的 place/route 或调整分区预算分配；不影响全芯片 +0.09 ns 的签核结论。
4. **CPU 重放精度**：SRAM liberty 缺失导致重放偏乐观，若要独立复核 CPU 需补 OpenRAM 宏 liberty。

## 6. 与本次 P3 优化的关系

本文签核对象是课程包原有 CPU/GPU 平台（未改动）。我们自己的 P3 算子优化核（`p3_dma_operator_actcache_pow2`）的 10 ns 签核见 [WP6-物理实现与10ns分析.md](WP6-物理实现与10ns分析.md)：WNS +0.49 ns、DRC 0、LVS `Netlists match`、35.1 mW。
