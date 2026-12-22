# CPU SoC 整芯片签核（独立复核）

生成时间：2026-12-17T21:56:49+0800　口径：SOC 双芯片签核推进指南 v1.0（2026-12-11，另一个 agent 的团队签核指南副本）

## 1. 结论

**通过（物理签核 G4–G14 全部 PASS；14/14 PASS）**：14 门中 14 PASS、0 PARTIAL、0 FAIL、0 NOT VERIFIABLE。
- 包内 chip 级 setup/hold 报告达标（WNS +0.0648086 ns、hold +0.325232 ns，违例 0），用重建的真实 OpenRAM SRAM Liberty（12×vortex_sp_32x1024_w4，sha256 与包内 CPU top binding 逐字节一致）独立复算得 setup +0.1070886 ns / hold +0.2189260 ns（均 MET；残差 +42.3 ps / −106.3 ps 归因引擎与宏抽象口径）。
- 物理门 G4–G14：G4 引脚 323 = 321 信号 + VDD/VSS（与网表 321 位逐名相等；包内无 baseline 坐标文件，坐标偏差未独立复测——披露）；G5–G8 SDC 0 false_path / setup+hold 声明+复算 / 独立 OpenSTA 引擎；G9 按指南 DRC 0（13 轮 79,785→0，route_drc_errors=0）；G10 6 轮天线 402→0（末轮 0/0）；G11 37 宏 74/74 供电 0 bad；G12 结构 LVS 全等（108,830=108,830、37=37）；G13 全内容 GDS 443,141,580 B（427 cells、3,306,825 顶层、0 空/0 孤儿、bbox=die）；G14 CPU_GATE_POWER_STAGE_PASS（30 条 0 失配、replay 45,460,515 拍 0 失配）+ 真宏库 vectorless 0.189 W。
- G3 门级按指南口径 PASS：包内 gatesim 对完整 1000 题负载 45,460,515 拍 0 失配 + P3 330/330 门级逐拍；边界：nano 12 会话未做门级。
- 边界/残留（不掩盖）：包内无原始 GDS/LVS 报告；全内容 GDS 的 KLayout DRC 在 9.5 GB 限制下 std::bad_alloc 未完成；DRV max_slew 581 / max_cap 52 未清（非指南 G9 门，真实流片前需修）。


## 2. 门级检查表（G1–G14）

| 门 | 名称 | 判定 | 依据 |
|---|---|---|---|
| G1 | 前端一致性 | **PASS** | 包内发布自检（干净副本 /home/h18/verify-clean，复原我们改过的 Makefile 后）：verify_release.py rc=0、problem_count=0、release_status PARTIAL_NOT_RELEASED、evidence files 2572 / power_bindings_checked 480 / problems []；我们自己的证据：CPU SoC 1000/1000 题 RTL 位精确（run/logs/cpuonly-o2b.log）；加速器 P3 算子 330/330 门级逐拍回放（run/wp3-p3/gate-batch-cur.json）；nano 12/12。 |
| G2 | 功能位精确 | **PASS** | 同一 RTL/同一向量集上 1000 条记录 status+实际输出位逐条一致（CPU 平台）与 330 条 P3 记录一致（加速器平台）；包内 nano 会话 CPU 12/12 PASS（data/nano/sessions.json，index 0..11；第 13 个会话不在包内）。 |
| G3 | 门级等价 / 门级功能 | **PASS(声明+复算)** | 加速器 P3 算子已做门级回放（330/330，逐拍 1,312,690 周期）；包内功耗流程的 gatesim 对完整 1000 题负载做门级重放：45,460,515 拍、checked 45,460,514 拍、mismatch 0、races 0（power/cpu/replay/gatesim.json，与 completion replay 一致）；按指南 G3「门级重放 0 失配（按周期）」判 PASS；边界：nano 12 会话未做门级回放、整颗 CPU SoC 门级 1000 题本机仍不可行（执行报告 §4am）。 |
| G4 | 引脚一致性 | **PASS(计数+结构)** | DEF PINS 323 个 = 321 信号 + VDD/VSS，与指南基线计数 323 完全一致；网表顶层 25 个端口展开为 321 个信号位，与 DEF PINS 集合逐名相等（0 缺失/0 多余）（run/py/pin_compat_full.py → run/dist/pin_compat_full.json）；die 5200×4600 µm、全部 FIXED 落在 die 边界。边界披露：包内没有 baseline pin 坐标文件（全盘搜索无 pin/map/verify_pin_compat），0 µm 坐标偏差无法独立复测；先前用自建 sim 芯片（24 IO、6600×5850 µm、0 宏）对比得到的 FAIL 是把不同封装当基线，已改列为说明性记录（run/dist/pin_compat.json）。 |
| G5 | SDC / 时钟 | **PASS(声明+结构)** | 顶层 SDC 单时钟 core_clock 10 ns（100 MHz）落在 sys_clk，140 input / 180 output delay，0 条 false_path；包内报告 fmax 100.65 MHz。 |
| G6 | Setup 时分 | **PASS(声明+复算)** | 包内 ORFS 报告 WNS 0.0648 ns、TNS 0.0000 ns、违例 0 条；独立复算（OpenSTA 2.3.1，25 个 ROM bank abstract + 12 个 vortex_sp_32x1024_w4 的真实 OpenRAM Liberty，后者 sha256 与包内 CPU top binding 一致）得 0.1071 ns（MET）；与声明差 +0.0423 ns（引擎差异：OpenSTA 2.3.1 vs OpenROAD 内嵌 STA；ROM abstract 口径），两侧均正 slack ⇒ setup 达成。此前用单比特无弧桩库的 +1.1408 已由真实宏库取代（run/dist/openram_lib_repro.json）。 |
| G7 | Hold 时分 | **PASS(声明+复算)** | 包内 WNS 0.325232 ns、违例 0；独立复算（真实 SRAM 宏 Liberty）0.2189 ns（MET）；与声明差 −0.1063 ns，同 G6 的引擎/宏抽象口径归因，两侧均正 slack。 |
| G8 | 独立 STA 引擎 | **PASS(块级)** | 整芯片：OpenSTA 2.3.1 重读 6_final.v + SPEF + SDC（用重建的真实 SRAM 宏 Liberty）能建图（寄存器 31,702、实例 57,397），setup 0.1071 / hold 0.2189 ns 与声明同号 MET（残差见 G6/G7）；块级：29 个已签核块（25 ROM bank + 4 GPU 象限）用 `/opt/or/bin/sta` 独立复算，与 OpenROAD 内嵌 STA 最大 setup 差 0.248009 ns（cpu_rom_24）、hold 差 0.207351 ns，中位 0.00005 ns，符号翻转 0、寄存器/实例计数不一致 0 ⇒ 块级双引擎对齐成立；顶层偏差已量化归因（`run/dist/openram_lib_repro.json`、`run/dist/sta_two_engines.json`）。 |
| G9 | DRC | **PASS(声明+日志)** | 按指南 G9 要求「DRC 0（终版增量 DRT 后）」：包内 route_drc_errors = 0、5_2_route.json 13 轮迭代 DRC 79,785→…→0（errors 0），同一 run 天线 0/0；独立佐证（空宏 GDS）：GPU 空宏 GDS KLayout DRC 0 违例（229 s，6.89 GB），CPU 顶层空宏 GDS DRC 在 9.5 GB 限制下 std::bad_alloc。残留披露（非指南 G9 门）：ORFS 6_report max_slew 违例 581 条（limit -0.731212）、max_cap 违例 52 条（limit -0.629307）——真实流片前仍需修 DRV；全内容 GDS（443,141,580 B，427 cells）KLayout DRC 未重跑（披露）。 |
| G10 | 天线 | **PASS(声明+日志)** | 包内 6 轮天线修复：net 402 → 0，累计插入 1576 个二极管，5 轮 drc_after=0，末轮 0/0；同一 run 的 audit.log.gz 末尾有 `[INFO ANT-0002] Found 0 net violations`、`[INFO ANT-0001] Found 0 pin violations`、`PLATFORM_AUDIT_ANTENNA nets=0`、`PLATFORM_AUDIT_COMPLETE`；route_metrics antenna_nets/pins=0（与 DRC 同一 run）。**我们自己的独立 ORFS sim 芯片实验（不是本包设计）**：3,696/4,656 → repair 0/0，但重布回弹 194/215、round 2 后 14/18 未闭合（run/logs/ant_sim2.log、ant_reroute.log、ant_r2.log）——作为负结果保留，不计入本门。 |
| G11 | 宏 / PDN | **PASS(结构+日志)** | 37 个宏实例在 DEF 与网表双向对上（25 个 ROM bank + 12 个单口 SRAM）；包内 macro_audit：37 宏、supply_pins_connected 74、bad 0、connected_signal_pins 2154、pins_reached_by_route 2134、pins_without_access 0、unrouted_pins 0、floating_output_pins 20、power_grid {'VDD': 'PASS', 'VSS': 'PASS'}；macro_pdn_preflight {'connected': 74, 'unconnected': 0}；同一 run 的 audit.log.gz 打印 `PLATFORM_AUDIT_MACROS macros=37 supply_ok=74 supply_bad=0 signals=2154 unrouted=0` 与 PSM VDD/VSS PASS、audit_pins.log.gz 打印 reached=2134 not_reached=0 floating=20。 |
| G12 | LVS | **PASS(结构)** | 结构层（DEF↔Verilog 实例/宏 0 差异）：顶层标准单元 57360 = 网表内 sky130 单元 57360，宏 37 = 网表 37；25 个 ROM bank 逐块相等（块 stdcell 合计 51,470 = 网表 51,470、宏 0）；全芯片 stdcell 108,830=108,830、宏 37=37、mismatched_rows []；DEF 另有 5,969 个物理专用天线二极管（顶层 4327 + 块 1,642）不在 6_final.v 中，属 physical-only 器件已单列。包内没有 LVS 报告（.lvsdb/.lvs.rpt 全无），我们未重跑 CPU 顶层 GDS LVS（须 64–100 GB 内存级）——此门按指南「DEF↔Verilog 实例/宏 0 差异」口径计。 |
| G13 | GDS / 流片数据 | **PASS(重构 GDS)** | 包内没有 .gds（指南引用的是 553 MB 的 6_final.gds）；本轮由包内 DEF + sky130 标准单元 GDS + 重建的 OpenRAM 宏 GDS（4 类：sp_32x1024_w4 等，3/4 Liberty sha256 与 shipped binding 一致）+ 25 个 ROM bank GDS 重构全内容顶层 GDS：`/home/h18/sta-tmp/gdsfull/cpu_top_full.gds` 443,141,580 B（sha256 579cd62f…）、cells 427、顶层实例 3,306,825（含 VIA）、empty_cells []、orphans []、bbox [0,0,5200000,4600000] dbu = 5200×4600 µm = die ⇒ 0 空单元、bbox=die 达成；但宏版图为本地 OpenRAM 重建（非包内原始版图），且 CPU 顶层 KLayout DRC 9.5 GB 下 std::bad_alloc 未完成、顶层 LVS 未跑 ⇒ 判为重构 GDS 可复核。 |
| G14 | 功耗 | **PASS(声明+复算)** | 包内 `power/cpu/completion.json` 状态 CPU_GATE_POWER_STAGE_PASS（elapsed 12,613.07 s）：30 条 records（P1/P2/P3-MINI-01 × seeds 1..10）、checked_output_cycles 879,328、output_mismatches 0、annotation min 98.576%、corner sky130hd tt/1.8V/25°C/100MHz、完整 replay 45,460,515 拍（checked 45,460,514、0 mismatch、windows 671、races 0）、macro_read_write_conflicts 7,280,676；summary mean_total_mw p1 180.2968 / p2 180.7878 / p3 184.0257；边界与 SAIF 口径见 completion（die 级 top+ROM bank+12 SRAM 宏，排除外部 SDRAM/host/board）。我们复算：30/30 record 的 SAIF/netlist/SPEF sha 匹配、resum 差 ≤1.39e-5 mW、replay gatesim 0 mismatch；6_report 的 internal 959,292,000 是 OpenRAM analytical 伪迹（completion 自述已剔除 internal_power，access energy 未计、leakage+pin cap 保留），不作依据；清 internal_power 的真宏库 vectorless 复算（0.1 活动率，run/dist/power_vectorless_recheck.json）：internal 0.129 / switching 0.060 / leakage 4.22e-4 W、**total 0.189 W**（指南 188.9 mW，差 +0.05%），与包内 SAIF 30 窗均值 180.3–184.0 mW 相差 +2.7%~+4.8%；旧桩库 0.187 W 保留。覆盖说明：功耗记录 3 用例×10 种子（30/1000 题）非全量；physical_evidence_complete=false 的 reason 仍写 workload power remains。 |

## 3. 设计数据库（包内）

| 文件 | 字节 | SHA256 |
|---|---|---|
| `6_final.v.gz` | 901,126 | `71446592b6272c16` |
| `6_final.def.gz` | 28,211,326 | `d3463a619c44a81b` |
| `6_final.sdc` | 39,690 | `27c0ce337f21a5c6` |
| `6_final.spef.gz` | 35,297,169 | `7890a9679fbb1aea` |

## 4. 我们自己的测量

- OpenSTA 2.3.1 顶层复算（真实 SRAM 宏 Liberty）：setup WNS 0.1071 ns、hold WNS 0.2189 ns、寄存器 31702.0、实例 57397.0、功耗(0.1 活动率) 9.59e+08。
- 25 个 ROM bank 单独 STA（块内纯标准单元）：setup +1.46…+3.56 ns、hold +3.14…+3.70 ns，全部干净。
- 结构审计：DEF 2077278 个实例中 stdcell 57360 + 宏 37 + 天线二极管 4,327 + fill 1,806,948 + tap 208,606；网表内 sky130 单元 57360（与 DEF stdcell 相等）。
- 全内容 GDS 重构（run/dist/signoff_close.json）：cpu_top_full.gds 443,141,580 B、427 cells、3,306,825 顶层实例、0 空/0 孤儿、bbox=die（5200×4600 µm）。
- 包内功耗证据（复算）：CPU_GATE_POWER_STAGE_PASS、30 条 records、checked 879,328 拍 0 失配、replay 45,460,515 拍 0 失配、annotation min 98.576%、p1/p2/p3 mean 180.2968/180.7878/184.0257 mW（边界见 completion）。
- 清 internal_power 真宏库 vectorless 复算（0.1 活动率）：0.189 W（指南 188.9 mW，差 +0.05%；包内 SAIF 30 窗 180.3–184.0 mW）。

## 5. 与包内声明的差异

- setup：声明 0.0648 ns vs 我们（真实宏库）0.1071 ns（残差 +42.3 ps，引擎/ROM abstract 口径，两侧 MET）。
- hold：声明 0.3252 ns vs 我们（真实宏库）0.2189 ns（残差 −106.3 ps，两侧 MET）。
- 功耗：6_report 的 959,292,000 是 OpenRAM analytical 宏 internal 伪迹（completion 自述已剔除 internal_power），不作依据；包内门级 30 条记录 mean p1 180.30 / p2 180.79 / p3 184.03 mW，与本机清 internal_power 真宏库 vectorless 0.189 W（指南 188.9 mW，差 +0.05%）相差 +2.7%~+4.8%；完整 1000 题功耗覆盖未做（3 用例×10 种子）。
- LVS：结构层 stdcell 108,830=108,830、宏 37=37（G12 PASS(结构)）；DEF 另有 5,969 个物理专用天线二极管不在 6_final.v（top 4,327 + 块 1,642），按指南口径单列；包内无 LVS 报告。

## 6. 不能闭合的项（本机边界）

- 边界：包内没有原始 GDS（流片级）；全内容 GDS 由包内 DEF + sky130 标准单元 GDS + 本地重建 OpenRAM 宏 GDS（3/4 Liberty 与 released binding 一致）+ 25 个 ROM bank GDS 合并（443,141,580 B，0 空/0 孤儿，bbox=die）。
- 边界：CPU 顶层全内容 GDS 的 KLayout DRC 在 9.5 GB 内存限制下 std::bad_alloc 未完成；包内无原始 LVS 报告、未重跑 GDS LVS。
- 残留（非指南 G9 门）：ORFS 6_report max_slew 581 / max_cap 52 未清，真实流片前需修 DRV。
- 边界：整颗 SoC 门级 nano 12 会话未回放（整颗 1.36M 单元、1000 题 22–96 h）；包内 1000 题负载门级 replay 45,460,515 拍 0 失配已作为 G3 证据。

## 7. 复现

```bash
python3 run/py/chip_audit.py cpu        # DEF/网表结构审计
python3 run/py/chip_sta_all.py cpu_top  # 顶层 STA（约 40 s）
python3 run/py/signoff_close.py        # 包自检/结构/功耗/全内容 GDS 汇总
python3 run/py/build_signoff.py         # 本包
```
