### 4n) ORFS 全流程：CPU 集成 SoC 物理实现（2026-12-10）

设计：`platforms/sky130hd/sim/cpu_accel/config.mk` 指向 `cpu_accel/config.json`，顶层 `build_soc_course.simsoc_int`（Rocket Tile + LiteX SoC + P1/P2/P3 三加速器 + 交叉开关），板级 10 ns 需求（100 MHz）。全程 `make DESIGN_CONFIG=./designs/sky130hd/cpu_accel/config.mk <target>`（平台 `sky130hd` 位于 `designs/sky130hd/cpu_accel` 软链到 `designs/sky130hd/cpu_accel` 的真实目录），逐步推进、每步产物与 QoR 落 `reports/sky130hd/sim/base/*.rpt`。

| 阶段 | 结论 | 关键数字 |
|---|---|---|
| 1_yosys（综合） | ✅ | 逻辑面积 8,544,633 µm²（芯片 36% 利用率）；关键路径主要在 P3 SIMT 内核的 32×FP32 乘加链 |
| 2_floorplan | ✅ | 芯片 1840×2400 µm（核心区 1752×2312），10 个宏（Rocket Tile/加速器 RAM）已摆位 |
| 3_place | ✅ | 布局 + 全局功耗/时序预估；3_place.odb 443 MB |
| 4_1_cts | ✅（需先 `make do-copy 4_cts` 生成 4_cts.sdc/4_cts.odb，OpenROAD 6.0 的 CTS 规则依赖该前置步骤） | 时钟树收敛，CTS 后 setup/hold 均无违反 |
| 5_1_grt（全局布线） | ❌ 时序不收敛（物理流程继续，数字如实记录） | WNS **-31.38 ns**、TNS -53,494 ns、最小周期 41.38 ns（fmax 24.16 MHz）、267,270 个违例端点、时钟偏斜 1.48 ns；面积 8,544,633 µm²（36%） |
| 5_2_route（详细布线） | 进行中 | — |
| 6_report / 6_final.cdl / gds / drc | 进行中 | — |

**时序分析（诚实结论）**：SoC 级最差路径是复位释放对 `litex_p123_actcache_top.u_p1.u_core.u_topk.state_q` 的 recovery 检查（异步组，-31.38 ns）；功能数据路径同样远超 10 ns。原因：SoC 集成的 P3 是**未流水化**的基线版 `litex_p123_actcache_top`（`P3_PIPELINED_SILU=0`、`MAX_HIDDEN=256`、`MAX_INTERMEDIATE=64`），而 WP6 的 P3 块 10 ns 签核用的是**流水化 pow2 变体** `p3_dma_operator_actcache_pow2.sv`（GRT 9.203 ns slack +0.313、最终 9.54 ns slack +0.46）。二者结论一致、不矛盾：块级已签核，SoC 级若也要 10 ns 需把流水化算子换进 SoC 顶层——这是后续工作项，不在本课程包本轮范围。

**本轮踩过的坑（都已固化进脚本）**：
1. WSL 内存：`.wslconfig memory=14GB processors=12 swap=16GB`；GRT/DRT 峰值 RSS 13.07 GB，swap 6.8 GB，未触发 OOM（`dmesg | grep -c 'killed process'` = 0）。超过 10 分钟的重任务一律经 `run/sh/serial.sh` 串行 + `Start-Process wsl sleep` keepalive 保 VM，host 侧 harness 直接起 `wsl -- make` 会在 harness 回收进程时杀掉整个 VM（两次丢过 CTS/GRT 现场）。
2. `4_cts.odb` 被前轮 GRT 调用删除（TF-0113），需先 `make do-copy 4_cts` 重新生成 `4_cts.odb`/`4_cts.sdc`。
3. `global_route.tcl:191` 会 `source $DESIGN_DIR/p3_fanout_eco.tcl`，本设计目录没有该文件；前轮脚本误设 `P3_FANOUT_LIMIT=12` 触发 `couldn't read file .../p3_fanout_eco.tcl: no such file or directory`（12.3 s 失败）——不要设 `P3_FANOUT_LIMIT`。
4. GRT 写出 `5_1_grt.odb` 后、report 阶段被 harness 杀进程：`5_1_grt-failed.odb` 已写完（694,363,926 B），但 `5_1_grt.odb` 没改名、`5_1_grt.sdc` 没写。用 tcl 救援：`read_db 5_1_grt-failed.odb; write_guides route.guide; write_db 5_1_grt.odb`，再把 `5_1_grt-failed.sdc` 复制成 `5_1_grt.sdc`。
5. `report_metrics`（GRT 报告阶段）本身要 ~49 分钟；后续步骤统一 `SKIP_REPORT_METRICS=1`，只在 `do-6_report` 出完整报告。
6. DRC/LVS 用 **python 模块**版 KLayout deck（`python3 util/klayout_drc.py --deck … --in-gds … --report-file …`；`util/klayout_lvs.py --deck … --in-gds … --cdl-file … --top-cell …`），本机无需 klayout 二进制、也无需 netgen；CDL 由 `make do-6_report` 的 `cdl.tcl` 产出 `6_final.cdl`，平台器件库 `platforms/sky130hd/cdl/sky130hd.cdl`。

脚本：`run/sh/orfs_chain2.sh`（route→fill→report→cdl→gds→drc→lvs 串行，产物全齐才成功）、`run/sh/launch_chain2.sh`（setsid nohup 脱离启动）、`run/sh/pnr_state.sh`（一键状态）、`run/sh/watch_loop.sh`（30 s 进度循环）。
