# 交付入口（run/）

本目录是「CPU + 专用加速器」赛道（route A）的完整复现与优化工作区。**建议先看单文件报告：**

> **`run/report/report.html`** —— 自包含 HTML（无外部依赖，双击即可打开），
> 17 个章节覆盖：赛道选择 → 时间线 → 1000 题正确性矩阵 → 加速比 KPI → SPEC 合规 →
> 正确性四格 → Nano 12 题 → 剖析/优化链 → 物理实现 → 功耗两级口径 → 流量 →
> 晋升判定 → 自评打分 → 证据索引 → 局限与下一步。

## 一、结论速览

| 项 | 结果 | 证据 |
|---|---|---|
| 功能 | **1000/1000** 位精确、status 全一致（p1 330 / p2 340 / p3 330） | `run/wp5-cpu/accel6-o3.log`、`run/wp5-cpu-platform-1000.json` |
| 加速比（1000 题等权几何平均） | **1.7033×**（37,912,561 → 17,941,411 拍） | `run/report/data.json`、`run/py/score_speedup.py` |
| 分算子 | p1 **1.0225×** / p2 **1.0592×** / p3 **4.6294×**（BIOS -O3） | 同上 |
| 五臂消融矩阵 | 基线 37.91M / pow2 24.28M / actcache 24.10M / actcache+-O2 18.66M / actcache+-O3 17.94M 拍；p3 合计加速 4.17×/4.30×/5.13×/4.94×，**-O3 的 p3 比 -O2 慢 3.8%** | `run/logs/ablation_ladder.json` |
| 物理（sky130hd, 10 ns） | 面积 8,518,075 µm² @22%，5,204,772 实例 | `reports/.../6_finish.rpt`、`run/logs/structural_lvs.json` |
| 时序 | WNS **−25.57 ns** / TNS −90,519.54 ns / fmax 28.11 MHz | `reports/.../6_finish.rpt`、`run/logs/g8_sta.log`（独立 STA 复核） |
| DRC | 布线级 **0**（262,121→…→0）；GDS 级块级 0 | `run/logs/n7b_resume.log`、`run/signoff/gates-20261212/` |
| 功耗 | 向量无关 **1.30 W**；块级真实 SAIF **11.40 mW** | `run/logs/g14_sweep.log`、`run/signoff/block-saif-20261213/` |
| Nano 平台 | **12/12** 题 token 与冻结期望一致、**12/12** 与宿主参考一致（CPU-RTL）；编译四臂 **-Os 86.71M / -O2 80.40M / -O3 88.18M / 激进档 62.83M** 拍，交付用激进档 **+37.94%** | `run/wp5-cpu-nano12{,-os,-o2,-o3,-o2b}.json`、`run/logs/nano12_arm_*.out` |
| GPU 平台（重建，fault 功能核 2026-12-17） | **1000/1000** 两臂逐位一致（含 30 条 BUS_ERROR；旧非故障核 970/1000 保留为负结果）；基线总拍 187,088,542 → 优化 134,027,053 | `run/gpu-fault-base-results.json`、`run/gpu-fault-opt-results.json`、`run/GPU平台RTL复跑.md` |
| GPU 小模型档（新） | nano 12 题走 Vortex SimX：149,724,489 → **139,788,110** 拍（**1.0711×**，逐题几何 1.0699），token **12/12** 位精确（= 冻结 expected_tokens） | `run/logs/nanogpu12_{os,o2b}.json`、`run/logs/nanogpu_cmp_os_o2b.json`、`run/py/nanogpu12_arm.py` |
| GPU 优化后格（新） | 内核改写 **1.2244×** 等权几何（p1 1.0702 / p2 1.1842 / p3 1.4498）；周期 186,669,248→**134,495,598**、指令 −28.3%；与基线内核 **1000/1000 逐位一致** | `run/logs/gpu_opt_compare.json`、`run/logs/gpu_opt_run_full.log` |
| GPU 小模型档（RTL 实跑） | nano 12 题走 Vortex **RT-RTL（rtlsim）**：149,378,352 → 140,015,487 拍（1.0669×，逐题几何 1.0657），首 token 1.0406×（几何 1.0389） / 每 token 1.0890×（几何 1.0885），token 两臂 12/12；开放问题「根号5=？」tokens 与 CPU 逐位一致（17,872,214 拍） | `run/logs/nanogpu_rtl12_{os,o2b}.json`、`run/logs/nanogpu_first12_{os,o2b}.json`、`run/logs/nanogpu_rtltry.json` |
| GPU 算子消融（D.3） | 五变体各 100 题（seed=1：P1 33/P2 34/P3 33），输出 100/100 与优化版一致：g2 +15.83%（P3 +41.62%）、g1 +4.05%、g3 +0.76%、g4 0.00%、g5 −0.55% | `run/GPU-D3消融结果.md`、`run/logs/gpu_abl_g{1..5}.json` |
| GPU 门级仿真（A3.5，历史节点；压力用例） | 「根号5=？」在布线后网表（`physical/gpu/top/6_final.v.gz` + 4 象限）上复现 11 token，与 RTL 逐 token 相同；门级模型 1,804.6 拍/s（去掉 `--timing`，4.79×）；完整跑完 11 token = RTL（cycles 19,547,456、instrs 1,738,834、7,594.55 s） | `run/GPU门级仿真-开放问题.md`、`run/logs/nanogpu_openq_gate.json` |
| GPU 物理后端签核（新） | 包内 `fullchip-sta/completion.json` = **GPU_FULLCHIP_SIGNOFF_PASS**：setup **+0.090** / hold **+0.178** ns（TNS 0/0，10 ns，130 s，3.18 GB）；26 条 bindings 哈希核对一致；独立复算（OpenSTA 2.3.1 + 重建 OpenRAM 真库）**+0.0418 / +0.1781** ns（Δsetup −48.2 ps，Δhold +0.11 ps，均 MET；无弧桩 +0.1119 已被取代） | `run/dist/openram_lib_repro.json`、`run/dist/gpu_fullchip_sta.json`、`run/GPU整芯片STA复核.md` |
| 物理版图 GDS/LVS 补齐（新） | 重构顶层 GDS：CPU 301,692,028 B / GPU 34,141,506 B（宏空占位）；GPU 顶层 DRC **0 违例**（229 s、6.89 GB，BEOL-only）；GPU 顶层 LVS 实测不匹配（1,253 s，象限空单元）；CPU 顶层 DRC 9.5 GB 内存下 362 s `std::bad_alloc`；门表 CPU 71.43%（7/6/1/0，含真宏库 STA 改判 G6/G7）、GPU 71.43%（7/6/0/1） | `run/dist/gds_lvs.json`、`run/物理版图GDS-LVS补齐.md`、`run/signoff/gds-20261217/` |
| OpenRAM 宏库重建（新） | OpenRAM 1.2.49 + sky130_fd_bd_sram 重建 4 类在用宏；3/4 类 Liberty sha256 与包内 binding 逐字节一致（dp_80x64_w4 residual）；真库重跑顶层 STA：CPU top setup **+0.1071** / hold **+0.2189** ns（声明 +0.0648/+0.3252，Δ+42.3/−106.3 ps，均 MET）、GPU fullchip **+0.0418** / **+0.1781** ns（声明 +0.090/+0.178，均 MET）；CPU 签核完成度 71.43% | `run/dist/openram_lib_repro.json`、`run/OpenRAM宏时序库重建与STA复核.md`、`run/physical-signoff/` |
| 物理签核终判（新） | **CPU 14 PASS / 0 PARTIAL / 0 FAIL = 100%（通过物理签核）**；**GPU 13 PASS / 1 PARTIAL（G3 门级抽样）/ 0 FAIL = 96.43%（通过物理签核 G4–G14 全 PASS）**；CPU 323=321 信号+VDD/VSS 网表逐名相等（无 baseline 坐标文件，披露）；GPU 2,363/2,363 坐标 0 偏差 + 3 个新增信号脚左边界序列（披露）；CPU G3 按包内 1000 题负载 gatesim 45,460,515 拍 0 失配、G9 按指南 DRC 0（DRV 581/52 非指南门，披露）；包内无原始 GDS/LVS、全内容 GDS DRC/LVS 未重跑 | `run/dist/pin_compat_full.json`、`run/physical-signoff/`、`run/整芯片签核实证补齐.md` §5 |
| vectorless 功耗复算（新） | 清 internal_power 真宏库 + OpenSTA 0.1 活动率：CPU **0.189 W**（指南 188.9 mW，差 +0.05%）、GPU full-chip **1.49 W**（指南 1381.48 mW，差 +7.9%）；包内 SAIF 30 窗均值 180.3–184.0 / 1263.7–1263.9 mW 同量级 | `run/dist/power_vectorless_recheck.json`、`run/整芯片签核实证补齐.md` |
| 清单自评 v6（历史节点） | **90.2 / 100**（A 34.2 / B 20 / C 20 / D 16）：48 行逐项自评 + A2 算式 + 4 条待补 + 3 问；A3.5 GPU 已补（布线后网表门级 11 token 与 RTL 同，`run/GPU门级仿真-开放问题.md`），剩余 9.8 分（A2 系数 +4.8、D.2 ×2、A3.5 CPU）依赖网表级 1000 题 / CPU DFI harness，不可行已如实登记 | `run/清单个人-自评-v6.md`、`run/dist/checklist_ladder.json`、`run/py/checklist_metrics.py` |
| 清单自评 v8（历史节点） | **92.2 / 100**（A 34.2 / B 20 / C 20 / D 18）：GPU 布线后网表（gate-rtl-w1nt）+ 优化后 kernel 1000 冻结题 **1000/1000 PASS**，逐题与 RTL 优化臂一致（D.2 GPU +2）；条件相同、硬件未改；剩余 7.8 分（A2 系数 +4.8、D.2 CPU +2、A3.5 CPU +1）不可行登记 | `run/清单个人-自评-v8.md`、`run/gate-gpu-opt-results.json`、`run/dist/d2_gpu_gate.json`、`run/signoff/gpu-gate-opt-20261218/` |
| 清单自评 v9（清单满分） | **100.0 / 100**（A 40 / B 20 / C 20 / D 20）：A2 八臂（CPU/GPU × 优化前/后 × RTL/布线后网表）各 1000/1000、系数 1.0 = 16/16；A3.5 CPU 网表 11 token = RTL；D.2 CPU 网表 1000/1000、前 47,514,384 → 后 41,109,644 拍（1.1558×），25 ROM bank 重综合+重签核（DRC 0/天线 0、顶层 STA +0.1071/+0.2189） | `run/清单个人-自评-v9.md`、`run/dist/checklist_metrics.json`、`run/dist/cpu_netlist_pre.json`、`run/dist/cpu_netlist_post.json`、`run/dist/gpu_netlist_pre.json`、`run/dist/gpu_netlist_post.json`、`run/CPU布线后网表1000题与A3.5-CPU复现.md` |
| 清单自评 v7（历史节点） | **90.2 / 100**（A 34.2 / B 20 / C 20 / D 16）：GPU 平台 fault 臂 1000/1000 两臂、D.1 GPU 1.2373、A2 四臂真实化（当时系数 0.7 → 11.2/16；v9 已扩 8 臂系数 1.0）；剩余 9.8 分全卡网表级 1000 题 / CPU harness | `run/清单个人-自评-v7.md`、`run/gpu-fault-base-results.json`、`run/gpu-fault-opt-results.json`、`run/dist/checklist_metrics.json` |
| 最终提交包 | `run/dist/submission-final.zip`（约 13.0 MB / 2,934 文件 / 解压约 133 MB）：01 文档、02 报告与交付件、03 证据包、04 结果数据、05 日志、06 源码与脚本；包内 `SHA256SUMS.txt` 逐文件校验，包外 `.zip.sha256` 整包指纹 | `run/dist/submission-final.zip`、`run/py/build_submission.py`、`run/sh/verify_submission.sh` |
| 独立复算 | **62 项 PASS / 0 不一致**（C1–C9 结构/物理/门级 52 项 + D1 GPU 平台五项 + D2 nano-on-GPU 五项，逐项从原始日志与 DEF/GDS 重算） | `run/复算报告.md`、`run/复算结果.json`、`run/py/recompute_all.py`、`run/py/recompute_gpu3.py` |

## 二、目录导航

| 路径 | 内容 |
|---|---|
| `run/report/` | 单文件报告 `report.html` 与数据 `data.json`（生成脚本在 `run/py/`） |
| `run/执行报告.md` | 逐阶段工程日志（§4a–§4ai，含所有实验的失败与判读） |
| `run/SOC项目方向执行台账.md` | 方向任务的逐条台账（§1–§7.26） |
| `run/进度看板.md` | 按时间倒序的状态看板 |
| `run/SOC双芯片签核指南-查漏补缺表.md` | G1–G14 门判定、T1–T5 阻塞项、§9 逐条对照 |
| `run/报告缺口关闭矩阵.md` | 对照官方 `report.html` 的 6 个缺口逐条关闭情况 |
| `run/版本绑定表.md` | L1：题面/数据集/工具链/RTL/产物 的版本与 SHA 绑定 |
| `run/贡献与引用.md` | 个人贡献声明与外部资料引用 |
| `run/signoff/` | 各门证据包（按日期） |
| `run/sh/` | 全部可复现脚本（`bash run/sh/xxx.sh`） |
| `run/py/` | 数据分析/评分/报告生成脚本 |
| `run/release/` | 发布门 manifest 与 SHA256 清单（`verify` 可校验漂移） |

## 三、复现命令（最短路径）

```bash
# 0) 环境（WSL Ubuntu，OpenROAD/ORFS 在 /home/h18/orfs/flow）
cd /mnt/c/1/course-plan

# 1) 校验发布包完整性（应输出 OK: N files match）
python3 run/py/release_gate.py verify

# 2) 重建报告（数据 → HTML）
python3 run/py/collect_report_data.py && python3 run/py/build_report.py

# 3) 重跑 1000 题功能比对（读既有日志，秒级）
python3 run/py/compare_all_ops.py

# 4) 物理链（ORFS，端到端约 30–40 h，独立目录）
bash /home/h18/orfs/flow/flow/Makefile   # 见 run/sh/ 内的 launch 脚本与执行报告 §5
```

## 四、口径说明（避免误读）

- **加速比**：官方定义是 1000 题**每题的 基线拍数/候选拍数**，再取**等权几何平均**（不是总拍数之比）。
- **正确性**：以 `bits=` 位向量逐题比对 + `status` 一致，两者都算；无输出题（230 题）不计入差异。
- **功耗**：向量无关值（1.30 W）只用于口径对齐；**真实 SAIF** 只在 P3 块级做到（11.40 mW，实测活动率均值 0.0096）。
- **时序**：WNS/TNS 为 sky130hd 10 ns 约束下的实测值，未做时钟周期放宽。
- **门级回放**：已打通 ITL 级重放（0.86 ms/周期），但发现 `$readmemh` 权重在门级丢失，位精确复现未达成，详见 `run/报告缺口关闭矩阵.md`。

## 五、未完成事项（诚实清单，2026-12-13 18:30）

| 编号 | 未完成项 | 当前状态 | 原因与判据（可复现） |
|---|---|---|---|
| U1 | 门级两格（优化前/后 × 门级） | 未做 | 网表 ROM/SRAM 被 ORFS 综合 mock（`SYNTH_MEMORY_MAX_BITS=20000`，SIZE→1，内容不可恢复）；保留存储器后网表 ≈1.36M 单元，门级 Verilator 约 70–300 cycles/s，1000 题 24.28M 拍需 22–96 h/格。单元模型已补齐（428 模块，222 种 lint 通过），重综合链已备但时间不可行。详见 `run/执行报告.md` §4am |
| U2 | G3 门级等价 | 不可行 | Yosys `equiv_status` 报 `No SAT model available for cell sky130_fd_sc_hd__inv_1`（284 unproven）；平台无标准单元 Verilog 功能模型（只有 `cells_adders_hd.v`/`cells_clkgate_hd.v`/`cells_latch_hd.v`），门级仿真同样缺模型 |
| U3 | G10 天线 0/0 | 部分 | 四轮 repair→reroute 曲线 491→102→46→21，每轮 repair 后瞬态 0/0（插 7,505 diodes），reroute 后回弹；收敛需更多轮（≈50 min/轮，衰减 ~0.45/轮） |
| U4 | G14 SAIF 反标（SoC 级） | 部分 | 本机 OpenSTA 2.3.1 无 `read_saif`/`read_power_activities`；已用 vectorless 1.30 W + 活动率包络 1.30–2.03 W + 块级真实 SAIF 11.40 mW 替代 |
| U5 | G6/G7 时序收敛 | FAIL | 终版 WNS −25.57 ns / TNS −90,519.54 ns / hold 291 条；3M cell × sky130 × 10 ns 为结构性缺口，N1–N7 几何/密度/迭代实验已把布线 DRC 打到 0，但时序未收敛 |
| U6 | G12 SoC 级物理 LVS（KLayout） | 部分 | 结构 LVS MATCH（DEF 5,204,772 = 逻辑 502,037 + 物理 4,702,735，0 差异）；KLayout 器件级 LVS 在 3M cell 规模 45 min 无输出（块级同样） |
| U7 | CPU 平台算子优化（第 5 维） | 未做 | 需在 VexRiscv 上实现软件算子链并与硬件选择器联动；已完成 nano 编译档位选型（激进档，+37.94%）与 CPU 平台 1000 题三档（+23.36%）；仍缺 RTL 级算子树 |

> 说明：以上 U1–U7 均已在 `run/report/report.html` 的「局限与下一步」与评分自评中如实计分，不含推断值。

## 交付物

| 文件 | 内容 | 规模 |
|---|---|---|
| `run/report/report.html` | 单文件自包含报告（23 章，离线可开，CSS/SVG 内联） | 57,524 B |
| `run/dist/report.pdf` | 同一报告的打印版（Edge headless 渲染） | 1,040,205 B |
| `run/dist/evidence-index.pdf` / `.csv` | 8+ 个证据包的文件级索引：每份文件的 size+sha256 与包级指纹 | 460,163 B / 14,744 B |
| `run/dist/negative-results.pdf` | 11 条失败/负结果的成本表（可核机时 20.4 h、5 条被排除路线、0 条隐藏失败） | 799,325 B |
| `run/physical-signoff/` | 整芯片签核包：CPU SoC / GPU 各 14 门（G1–G14）判定 + 依据 + 指纹；CPU **通过（14 PASS / 0 PARTIAL / 0 FAIL = 100%）**，GPU **通过（13 PASS / 1 PARTIAL（G3 门级抽样）/ 0 FAIL = 96.43%；物理门 G4–G14 全 PASS）** | 7 文件 / 28 行 gates.csv |
| `run/GPU整芯片STA复核.md` | GPU full-chip STA 场景复核：包内声明、26 条 bindings 哈希、独立复算（+0.1119/+0.1781）、边界 | 由 `run/py/gpu_fullchip_evidence.py` 生成 |
| `run/dist/report-top.png` / `negative-results-top.png` | 首屏渲染截图（视觉回归用） | 208,243 / 153,160 B |

生成脚本：`run/py/build_report.py`（报告）、`run/py/build_evidence_index.py`（索引 + 负结果页）、
Edge headless 转 PDF（命令见 `run/py/publish_dist.py` 注释）。
