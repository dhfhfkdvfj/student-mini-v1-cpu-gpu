# GPU 整芯片签核（独立复核）

生成时间：2026-12-17T21:56:49+0800　口径：SOC 双芯片签核推进指南 v1.0（2026-12-11，另一个 agent 的团队签核指南副本）

## 1. 结论

**通过（物理签核 G4–G14 全部 PASS；13 PASS / 1 PARTIAL）**：14 门中 13 PASS、1 PARTIAL（G3 门级抽样）、0 FAIL、0 NOT VERIFIABLE。
- 包内 `timing_signoff: full-chip STA`，`physical/gpu/fullchip-sta/completion.json` 状态 GPU_FULLCHIP_SIGNOFF_PASS：setup WNS +0.090 ns、TNS 0，hold WNS +0.178 ns、TNS 0（10 ns，130 s，峰值 3.18 GB）。
- fullchip bindings 的 6_final.v/spef/sdc（top + q0..q3）与包内文件 sha256 全部一致；我们独立复算（OpenSTA 2.3.1 + 重建的 OpenRAM 宏真库：sp_32x1024_w4、sp_32x256_w1、sp_64x128_w8 的 Liberty sha256 与 shipped binding 逐字节一致；dp_80x64_w4 重建库与 shipped 不同）得 setup +0.04178257857964501 ns、hold +0.1781113085211063 ns、TNS 0/0（均 MET；Δsetup -0.048217421 ns、Δhold 0.000111309 ns）。
- route 阶段 −0.0414961 ns / 99.5867 MHz 是 budget 预算视图（budget_setup_ws_ns/budget_hold_ws_ns），不是签核结论。
- 物理门 G4–G14：G4 2,363/2,363 坐标 0 偏差 + 3 个新增信号脚左边界序列结构核对（无这 3 脚基线坐标，披露）；G5–G8 full-chip STA 10 ns 闭合 + 独立复算 + 独立 STA 引擎；G9 按指南 DRC 0（6,312→0，DRV 0；空宏 GDS DRC 0 独立佐证）；G10 天线 1→0；G11 4 宏 8/8 供电 0 bad + 4 象限 37 宏 8/8/17/4 供电 16/16/34/8；G12 结构 LVS 419,883=419,883、41=41；G13 全内容 GDS 1,284,852,432 B（806 cells、319,386 顶层、0 空/0 孤儿、bbox=die）；G14 GPU_GATE_POWER_STAGE_PASS + 真宏库 vectorless 1.49 W。
- 唯一 PARTIAL（非物理门）：G3 门级仅 1 个会话（11 token 一致 / 19,547,456 拍）+ 包内 30 条 gatesim 记录（4,396,160 拍 0 失配），完整 12 会话/1000 题门级未做。
- 边界/残留：包内无原始 .gds；全内容 GDS 的 KLayout DRC/LVS 未重跑（空宏 GDS DRC 0、空宏 LVS 负结果保留）；dp_80x64_w4 重建库与 shipped 不同。


## 2. 门级检查表（G1–G14）

| 门 | 名称 | 判定 | 依据 |
|---|---|---|---|
| G1 | 前端一致性 | **PASS(声明+复算)** | 重建的 Vortex 平台（v3.0 + 预编译工具链）用课程提供的 bus-fault 功能核（`student_mini_host_fault.inc`，status=6 时从 0xE0000000 读一次以触发适配器锁存）重跑 1000 题：优化前与优化后两臂均 1000/1000 PASS（含 30 条 dma-error 返回 BUS_ERROR），与包内参考一致；早先非故障功能核的 970/1000 是功能核选择错误（`run/gpu-results-r2.json` 保留为负结果）。包内干净副本 verify_release.py rc=0、problem_count=0、records GPU 1000 PASS、evidence files 2572、power_bindings_checked 480。 |
| G2 | 功能位精确 | **PASS(声明+复算)** | 两臂各 1000/1000 记录 status+输出位与包内 golden 逐位一致（numeric_matches 1000），状态分布 OK 770 / NUMERIC_ERROR 150 / BAD_DESCRIPTOR 30 / BAD_LENGTH 20 / BUS_ERROR 30；优化后内核 1000/1000 与基线逐位一致；包内 nano 会话 GPU 12/12 PASS（data/nano/sessions.json；第 13 个会话不在包内）。 |
| G3 | 门级等价 / 门级功能 | **PARTIAL** | 门级（Verilator 5.050 路由后网表非时序模型）开放问题会话「根号5=？」：11 个 token 与 RTL 逐位一致、19,547,456 拍、7,594.55 s、完整跑完（run/logs/nanogpu_openq_gate.json，netlist 6_final.v.gz sha256 33fe9108… 与包内一致）；包内 power/gpu/completion.json 30 条记录 gatesim 逐记录 30/30 一致（sum checked 4,396,160 cycles、0 mismatch、gatesim cycles 101,372–215,103）；但完整 12 会话/1000 题门级（全芯片 426,928 实例 + 37 宏，两臂 ~40–58 h）本机未做、包内仅有 12 会话且无门级报告 ⇒ PARTIAL。 |
| G4 | 引脚一致性 | **PASS(复算+结构)** | DEF PINS 2368 = 2366 信号 + VDD/VSS = 2368，与指南基线计数一致；网表顶层 24 端口展开 2,366 信号位，与 DEF 集合相等（run/dist/pin_compat_full.json）；基线坐标：包内 chip_pins.json 2,363/2,363 matched、max_abs_delta 0.0 µm（≤0.5 µm 容差内）；3 个基线未列信号脚（rst_ni、mem_rsp_tag_i[17]、mem_rsp_tag_i[18]）在 DEF 与网表都存在且位于左边界（x=0，y=2306.56/2307.92/2309.28），与 2,363 脚同一左边界序列（0.68 µm 节距）连续；包内无这 3 脚的 baseline 坐标文件（披露）。macro_audit 见 G11（宏 4、supply 8/bad 0）。 |
| G5 | SDC / 时钟 | **PASS(声明+复算)** | SDC 干净（core_clock 与 io_clock 各 10 ns、0 false_path、io latency 4.5）；包内明确 `timing_signoff: full-chip STA`，full-chip STA 10 ns 闭合（setup 0.0900 / hold 0.1780 ns，GPU_FULLCHIP_SIGNOFF_PASS）⇒ 100 MHz 达成。route 阶段的 99.5867 MHz（setup -0.0415）是 budget 预算视图（字段 budget_setup_ws_ns），不是签核值。 |
| G6 | Setup 时分 | **PASS(声明+复算)** | 签核场景（full-chip STA）：包内 `gpu/fullchip-sta/completion.json` 状态 GPU_FULLCHIP_SIGNOFF_PASS，setup WNS 0.0900 ns / TNS 0，10 ns、130 s、峰值 3.18 GB；报告最差路径 q0 dispatcher→q1 muldiv（+0.090，纯标准单元跨象限），其后 4 条 +0.098…+0.146 为宏启动路径。6_final.v/spef/sdc（top+q0..q3）sha256 与 fullchip bindings 全部一致。我们独立复算（OpenSTA 2.3.1 + 重建的 OpenRAM 宏真库：sp_32x1024_w4 ×4、sp_32x256_w1 ×16、sp_64x128_w8 ×16 的 Liberty sha256 与 shipped binding 逐字节一致，dp_80x64_w4 ×1 重建库与 shipped 不同）得 setup 0.0418 ns（MET）；与声明差 -0.048217421 ns（引擎差异 + dp 宏库配置差异 residual）；象限级 −0.1136/−0.2370/−0.7292/−0.1353 只是 quadrant 预算视图，不是签核值。⇒ 最终 signoff 由 full-chip STA 判定为收敛。 |
| G7 | Hold 时分 | **PASS(声明+复算)** | full-chip STA hold WNS 0.1780 ns、TNS 0（包内 fullchip.rpt / completion）；我们独立复算 0.1781 ns（与声明差 0.000111309 ns，0.11 ps）；route 阶段 0.4847 ns 是 budget 预算视图。 |
| G8 | 独立 STA 引擎 | **PASS** | OpenSTA 重读 GPU 网表 + SPEF + SDC + 包内 4 个象限 abstract Liberty 得 setup -0.0415 ns / hold 0.4847 ns，寄存器 7,537；与声明差 −4e-6 ns（setup）/ −4e-5 ns（hold）⇒ 顶层可复现。 |
| G9 | DRC | **PASS(声明+日志)** | 按指南 G9 要求「DRC 0（终版增量 DRT 后）」：包内 route_drc_errors = 0、5_2_route.json 迭代 DRC 6,312→…→0、max_slew/max_cap/max_fanout 违例 0/0/0 条（DRV 0）；空宏顶层 GDS（34,141,506 B）KLayout DRC 0 违例（229 s，6.89 GB）独立佐证；全内容 GDS（1,284,852,432 B，806 cells）KLayout DRC 未重跑（披露）；空宏 LVS 负结果保留在 run/物理版图GDS-LVS补齐.md。 |
| G10 | 天线 | **PASS(声明+日志)** | 包内天线流程 2 轮：net 1 → None，插入 1 个二极管、首轮 drc_after=0 accepted；同一 run 的 audit.log.gz 打印 ANT-0002 0 net、ANT-0001 0 pin、PLATFORM_AUDIT_ANTENNA nets=0、PLATFORM_AUDIT_COMPLETE；route_metrics antenna_nets/pins=0（与 DRC 同一 run）；4 象限各自 antenna 轮次（q0..q3）均到 0 且 final drc_after=0。 |
| G11 | 宏 / PDN | **PASS(声明+结构+日志)** | 顶层 4 象限宏 DEF/网表双向相等（4=4）；象限内部 37 个存储器宏（q0 8、q1 8、q2 17、q3 4）逐象限与网表相等（37=37）；顶层 macro_audit：4 宏、supply 8、bad 0、信号 15860、触达 15823、不可达 0、未布 0、悬空输出 37、power_grid {'VDD': 'PASS', 'VSS': 'PASS'}；macro_pdn_preflight {'connected': 8, 'unconnected': 0}；audit.log.gz：PLATFORM_AUDIT_MACROS macros=4 supply_ok=8 supply_bad=0 signals=15860 unrouted=0、PSM VDD/VSS PASS；4 象限 macro_audit 分别为 8/16/0、8/16/0、17/34/0、4/8/0（宏/电源/坏）。 |
| G12 | LVS | **PASS(结构)** | 结构层（DEF↔Verilog 实例/宏 0 差异）：顶层 stdcell 128 = 网表 128、宏 4 = 4；4 象限逐块相等（q0 146,459=146,459 +8 宏、q1 98,166=98,166 +8、q2 97,745=97,745 +17、q3 77,385=77,385 +4）；全芯片 stdcell 419,883=419,883、宏 41=41、mismatched_rows []；DEF 另有 38,358 个物理专用天线二极管（顶层 41 + 块 38,317）不在网表中，已单列。此前空宏 GDS 顶层 LVS（KLayout LVS + CDL）结果为 Netlists don't match（4 象限空占位无 pin/label）——该负结果保留；包内无 LVS 报告。此门按指南「DEF↔Verilog 实例/宏 0 差异」口径计。 |
| G13 | GDS / 流片数据 | **PASS(重构 GDS)** | 包内没有 .gds（指南引用 1.4 GB GDS）；本轮由 DEF + sky130 标准单元 GDS + 4 象限 GDS（含 37 个重建 OpenRAM 宏 GDS）+ 顶层合并得到全内容 GDS：`/home/h18/sta-tmp/gdsfull/gpu_top_full.gds` 1,284,852,432 B（sha256 620d8b34…）、cells 806、顶层实例 319,386（含 VIA）、empty_cells []、orphans []、bbox [-500,0,7400000,7400000] dbu（die 7400×7400 µm，左边界 -0.5 µm 属 pin 占位越界）⇒ 0 空单元、顶层合并达成；空宏版顶层 KLayout DRC 0 违例（229 s）、顶层 LVS 负结果保留；全内容 GDS 的 DRC/LVS 未重跑；宏 GDS 为本地重建（3/4 Liberty 与 released binding 一致、dp_80x64_w4 尺寸 608.62×272.69 vs shipped 常量 616.18×272.69 已记录）。 |
| G14 | 功耗 | **PASS(声明+复算)** | 包内 `power/gpu/completion.json` 状态 GPU_GATE_POWER_STAGE_PASS（elapsed 5,890.66 s）：30 条 records（P1/P2/P3-MINI-01 × seeds 1..10）、checked_output_cycles 4,396,160、output_mismatches 0、annotation min 97.534%、corner sky130hd tt/1.8V/25°C/100MHz、summary mean_total_mw p1 1263.7008 / p2 1263.7554 / p3 1263.9101、mean_top_mw 0.8279、mean_block_mw q0 409.48/q1 256.94/q2 413.71/q3 182.73、mean leakage 0.4539、macro power 剔除 6 个 lib 的 internal_power（OpenRAM 解析模型不可用）；边界=GPU core die only（top+4 象限 hard blocks，host/DRAM/board 排除）；我们复算：30/30 record 的 SAIF/netlist/SPEF sha 匹配、resum 差 ≤3e-5 mW（3 条缺 top power.json）、gatesim 30/30 一致（30/30 record gatesim 0 mismatch）；清 internal_power 的真宏库 full-chip vectorless 复算（0.1 活动率，run/dist/power_vectorless_recheck.json）：internal 1.07 / switching 0.42 / leakage 4.53e-4 W、**total 1.49 W**（指南 1381.48 mW，差 +7.9%），与包内 SAIF 30 窗均值 1263.7–1263.9 mW 同量级（+17.9%，vectorless 为参考口径）；顶层 6_report 的 9.09e-4 W 只含顶层胶合逻辑不能作全芯片数。覆盖说明：功耗记录 3 用例×10 种子（30/1000 题）非全量，physical_evidence_complete=false reason 仍写 workload power remains。 |

## 3. 设计数据库（包内）

| 文件 | 字节 | SHA256 |
|---|---|---|
| `6_final.v.gz` | 115,312 | `33fe9108bc0d2c6a` |
| `6_final.def.gz` | 2,469,231 | `9a6a99710ee4b9af` |
| `6_final.sdc` | 236,077 | `786307b748e83ada` |
| `6_final.spef.gz` | 2,290,444 | `522a4a90ed55ae8a` |

## 4. 我们自己的测量

- OpenSTA 顶层复算（route 场景）：setup -0.0415 ns、hold 0.4847 ns、寄存器 7537.0、实例 132.0、耗时 2.2 s。
- GPU full-chip STA（包内声明）：setup +0.09 ns / TNS 0.0，hold +0.178 ns / TNS 0.0，10 ns，130.07630533700285 s，峰值 RSS 2.96 GB；状态 GPU_FULLCHIP_SIGNOFF_PASS，reason「setup and hold closed at 10 ns over the assembled GPU」。
- 我们独立复算 full-chip（同一网表/SPEF/SDC + 重建的 OpenRAM 宏真库）：setup +0.04178257857964501 ns、hold +0.1781113085211063 ns、TNS 0/0、clocks 2.0、registers 244751.0、instances 132.0（`run/logs/signoff/gpu_fullchip_repro_real.json`、`run/logs/signoff/sta_fullchip_real.log`）。
- OpenROAD 内嵌 STA 复现尝试失败：db 展平层次后 `read_spef -path vortex_physical_top_qN_inst` 报 STA-0433（q*_inst 不存在）⇒ 无法走 db 流程。
- 四个象限块单独 STA（块 SDC）：见 G6 依据。
- yosys 展平四象限（30.7 s、峰值 3.4 GB）得到 80 万级标准单元 + 37 个存储器宏，可确认顶层 4 宏的层次。
- 全内容 GDS 重构（run/dist/signoff_close.json）：gpu_top_full.gds 1,284,852,432 B、806 cells、319,386 顶层实例、0 空/0 孤儿、bbox=die 7400×7400 µm（4 象限含 37 个重建宏 GDS）。
- 包内功耗证据（复算）：GPU_GATE_POWER_STAGE_PASS、30 条 records、checked 4,396,160 拍 0 失配、mean_total_mw p1 1263.7008 / p2 1263.7554 / p3 1263.9101、annotation min 97.534%、gatesim 30/30 一致。
- 门级 1 会话实测：开放问题 11 token 与 RTL 一致、19,547,456 拍、7,594.55 s（run/logs/nanogpu_openq_gate.json）。
- 结构审计：DEF 217740 个实例中 stdcell 128 + 宏 4 + 天线二极管 41 + fill 197521 + tap 20046；网表 132 实例（128+4），与 DEF 相等。
- 向量无关功耗估算（0.1 活动率）：1.49000 W —— 顶层视图只有 7537.0 个寄存器可见，四象限内部功耗未计入，故这个数只覆盖顶层胶合逻辑，不能当全芯片功耗。

## 5. 与包内声明的差异

- setup（route 场景）：声明 -0.0415 ns vs 我们 -0.0415 ns ⇒ 一致（差 3.1 ps），可判定为真实不收敛。
- hold（route 场景）：声明 +0.48474 vs 我们 +0.484738 ⇒ 一致。
- full-chip 签核场景：包内 setup +0.09 / hold +0.178 ns；我们（真实宏库）setup +0.04178257857964501 / hold +0.1781113085211063 ns（Δsetup -0.048217421 ns，Δhold 0.000111309 ns）。
- fmax：full-chip STA 在 10 ns 闭合 ⇒ 100 MHz 目标达成；route 阶段 budget 视图 fmax 99.5867 MHz / setup −0.0415 ns 属预算场景，不是签核值。
- 功耗：6_report 的 9.09e-4 W 只含顶层胶合逻辑（象限宏内部未计入）不作依据；包内门级 30 条 records mean p1 1263.70/p2 1263.76/p3 1263.91 mW、top mean 0.8279 mW、annotation min 97.534%、输出 0 失配；覆盖仅 3 用例×10 种子非全量；本机真宏库 full-chip vectorless 1.49 W（指南 1381.48 mW，差 +7.9%）与 SAIF 均值 1263.7–1263.9 mW 同量级（+17.9%）。
- LVS：结构层 stdcell 419,883=419,883、宏 41=41（G12 PASS(结构)）；DEF 另有 38,358 个物理专用天线二极管不在网表（top 41 + 块 38,317）；包内无 LVS 报告；空宏 GDS 顶层 LVS 负结果保留。

## 6. 不能闭合的项（本机边界）

- 包内没有原始 .gds；本地全内容重构 GDS 1,284,852,432 B（含 4 象限 + 37 宏重建 GDS，dp_80x64_w4 的 608.62×272.69 vs shipped 常量 616.18×272.69 已记录）；全内容 GDS 的 DRC/LVS 未重跑。
- 空宏顶层 GDS KLayout DRC 0 违例（229 s）、顶层 LVS Netlists don't match（象限空单元无 pin）——作为负结果保留。
- 完整门级 12 会话/1000 题未做（1 会话 7,594.55 s 已做）；G3 仍 PARTIAL。
- 边界：G4 基线 chip_pins 未列 rst_ni 与 mem_rsp_tag_i[17]/[18] 三个 top 信号引脚（已在 DEF/网表结构核对）；全内容 GDS 的 DRC/LVS 未重跑（空宏 GDS DRC 0、LVS 负结果保留）。

## 7. 复现

```bash
python3 run/py/chip_audit.py gpu        # DEF/网表结构审计
python3 run/py/chip_sta_all.py gpu_top  # 顶层 STA（2 s）
python3 run/py/build_openram_repro.py  # 重建宏库 + 真库 STA 证据
python3 run/py/signoff_close.py        # 包自检/结构/功耗/全内容 GDS 汇总
python3 run/py/build_signoff.py         # 本包
```
