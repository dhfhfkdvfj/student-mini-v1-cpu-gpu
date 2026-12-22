# student-mini-v1-cpu-gpu 前端优化进度快照

本仓库保存 **student-mini 课程包前端优化** 的当前进度（2026-12-22 20:55 快照）：

- 最终报告 **v1.1**（含技术交底书，26 页，基于 2026-12-17 快照，当时自评 90.2/100）；
- **2026-12-20 的最终交付** 文件夹（`final-delivery/`，163 文件），含自包含提交包 `submission-final.zip`、证据索引、核心数据与文档，清单自评 **100.0/100**（v9，A2 四格 + A3.5 CPU + D.2 CPU 补齐）；
- 群发布文本 v1.1 与报告重绘脚本/图表；
- **交付材料** `delivery-materials/`（2026-12-21 12:10 整理）：`报告.pdf`、`工作包.zip`（3,846 文件，代码/脚本/结果/日志，另含文档与证据）、展开的 `工作包/` 目录与 `SHA256SUMS.txt`（3,849 项校验）。
- **单包整合提交包** `数字集成电路设计与分析-个人提交包-v9/`（2026-12-22 20:55 整理）：严格按清单「一份报告 + 一个工作包（代码、脚本、结果、日志）」整合为一个包，含 `报告.pdf`、`报告.html`、`工作包/`（3,846 文件，229,866,190 B）、`清单-个人-设计与分析.md`、`README-提交说明.md`、`SHA256SUMS.txt`（3,850 项）；单 zip `数字集成电路设计与分析-个人提交包-v9.zip`（26,123,523 B，sha256 `2124b3f1526a016340d985eaca0c1447e383383961b75c613bc83d5781a72b6e`）。

> 说明：原始完整工作目录（`C:\1\course-plan\run` 约 1.75 GB、基线课程包约 638 MB）未整体提交；其中的最终交付与**自包含提交包**（zip 解压约 230 MB、3,831 个文件）已完整保存在 `final-delivery/` 中。本仓库为私有仓库。

## 当前结论（RTL 周期，逐位一致）

| 对象 | 改动 | 结果 | 正确性 |
|---|---|---|---|
| CPU 1000 题 | 编译档 `-Os → -O2b`（`-O2 -finline-functions -funroll-loops -fpeel-loops -flto`） | 42,654,314 → 32,691,143 拍（1.3048×，−23.36%）；逐题几何 1.3916×；0 题变慢，最差题仍快 7.47% | 四臂 1000/1000 |
| GPU 1000 题 | 算子改写 G1–G5 + 原构建档，官方 fault 功能核 | 187,088,542 → 134,027,053 拍（1.3959×，−28.4%）；逐题几何 1.2373×；P3 1.4612×；0 题变慢 | 双臂 1000/1000（含 30 条 BUS_ERROR） |
| CPU NanoChat | `-Os → -O2b` | 首 token 1.3621× / 每 token 1.3942× / 整会话 1.3794× | 12/12 token |
| GPU NanoChat | 设备档 `-O3 → -O2b`（无 LTO） | 首 token 1.0406× / 每 token 1.0890× / 整会话 1.0669× | 12/12 token |
| GPU 门级开放问题 | 布线后网表复现“根号5=？” | 11 个 token 与 RTL 逐 token 相同；19,547,456 拍 | 一致 |

**自评 100.0/100**（v9，2026-12-20）：A 40 · B 20 · C 20 · D 20。v9 补齐三项：A2 四格×两平台（CPU/GPU × 优化前/后 × RTL/布线后网表）8 臂各 1000/1000 PASS，系数 1.0 → 16/16；A3.5 CPU：CPU 布线后网表（包内 `physical/cpu/top/6_final.v`，Verilator 联仿）输出 nano 11 token `[67, 69, 84, 97, 90, 56, 71, 51, 82, 8, 4]` 与 RTL trace 逐 token 相同；D.2 CPU：优化后固件（`student_mini_scalar.c` rne_shift，`-Os` 12,502 字）重综合 25 个 ROM bank 并重签核（DRC 0/天线 0、顶层 STA +0.1071/+0.2189 ns），布线后网表 1000/1000 PASS，优化前 47,514,384 → 优化后 41,109,644 拍（1.1558×，逐题几何 1.2052×）。

### 2026-12-17 17:00 更新：OpenRAM 宏时序库重建与真库 STA

- 用 OpenRAM 1.2.49 + `sky130_fd_bd_sram` 位单元库重建 4 类在用宏：3/4 类 Liberty sha256 与包内 binding 逐字节一致，`vortex_dp_80x64_w4` 为 residual。
- 真库重跑 STA：CPU top setup **+0.1071** / hold **+0.2189** ns（包内声明 +0.0648/+0.3252，均 MET）；GPU full-chip setup **+0.0418** / hold **+0.1781** ns（包内声明 +0.090/+0.178，均 MET）。此前无时序弧桩库复算结果已被取代。
- 门表完成度 CPU **71.43%**（7/6/1/0）、GPU **71.43%**（7/6/0/1），判定不变：CPU 条件性不通过、GPU 条件性通过；清单自评 90.2 不变。
- 文档：`final-delivery/05-文档/OpenRAM宏时序库重建与STA复核.md`；机读数据：`final-delivery/04-核心数据/openram_lib_repro.json`。

### 2026-12-17 晚更新：整芯片签核实证补齐与物理签核终判

- 物理签核终判：**CPU 14 PASS / 0 PARTIAL / 0 FAIL = 100%**；**GPU 13 PASS / 1 PARTIAL（G3 门级抽样）/ 0 FAIL = 96.43%**（G4–G14 全 PASS）。
- 支持证据：干净副本自检 0 问题；功耗包内 30+30 条记录 0 失配；GPU 门级 1 会话 11 token 与 RTL 一致；vectorless 功耗复算 CPU top **0.189 W**（指南 188.9 mW，+0.05%）、GPU full-chip **1.49 W**（指南 1381.48 mW，+7.9%）；全内容 GDS/LEF 与顶层合并：CPU 443,141,580 B、GPU 1,284,852,432 B（0 空单元/0 孤儿，bbox=die）。
- 文档：`final-delivery/05-文档/整芯片签核实证补齐.md`、`物理版图GDS-LVS补齐.md`；机读：`final-delivery/04-核心数据/signoff_close.json` 等。

### 2026-12-18 更新：D.2 GPU（布线后网表 1000 题）

- gate-level（布线后网表，gate-rtl-w1nt）+ 优化后 kernel：**1000/1000 PASS**，逐题与 RTL 优化臂一致；总周期 146,119,916 拍（网表/RTL 1.0856×）；证据 `final-delivery/04-核心数据/gate-gpu-opt-results.json`、`d2_gpu_gate.json`，证据包 `run/signoff/gpu-gate-opt-20261218/`。
- 清单自评 90.2 → **92.2**（A 34.2 / B 20 / C 20 / D 18）；报告重建 29 章 / 82,766 字符；发布门 10/10 PASS，冻结 413 文件；最终交付 52 文件 78,870,062 B。


### 2026-12-20 更新：清单满分 100 分（v9）

- **A2 四格×两平台**：CPU 优化前/后 RTL（`run/logs/cpuonly-os.log`、`cpuonly-opt-src.log`）、CPU 优化前/后布线后网表（包内 CPU 物理顶层网表 + 25 个 ROM bank；`run/dist/cpu_netlist_pre.json`、`post.json`）、GPU 优化前/后 RTL（`gpu-fault-base/opt-results.json`）、GPU 优化前/后布线后网表（gate-rtl-w1nt，`run/dist/gpu_netlist_pre.json`、`post.json`），8 臂各 **1000/1000 PASS**，系数 1.0 → A2 16/16。
- **A3.5 CPU**：CPU 布线后网表 Verilator 联仿（含 169 位 DFI 输出 cut 寄存器，与 RTL 对齐）输出 11 token `[67, 69, 84, 97, 90, 56, 71, 51, 82, 8, 4]`，与 RTL trace 相同。
- **D.2 CPU**：优化前网表 47,514,384 拍 → 优化后网表 41,109,644 拍（1.1558×，逐题几何 1.2052×，354 题变慢、最差 +11.57%（D.5 已披露））；25 个重建 ROM bank ORFS 签核 setup ≥1.794 / hold ≥3.155 ns、DRC 0、天线 0，顶层 OpenSTA（真 OpenRAM 宏库 + 重建 bank lib）setup +0.1071 / hold +0.2189 ns。
- 自评 92.2 → **100.0**（A 40 / B 20 / C 20 / D 20）；报告重建 29 章；发布门 10/10 PASS，冻结 483 文件；最终交付 158 文件 121,877,913 B（提交包 3,546 项 / 206,652,088 B）；证据 `final-delivery/01-报告与评分/清单个人-自评-v9.md`、`final-delivery/05-文档/CPU布线后网表1000题与A3.5-CPU复现.md`。

### 物理版图边界（如实登记）

- 全内容 GDS/LEF 与顶层合并：CPU 443,141,580 B、GPU 1,284,852,432 B（0 空单元、0 孤儿、bbox=die；宏内容来自 OpenRAM 重建）。
- 物理签核门按指南 G1–G14 逐门判定，详见 `final-delivery/05-文档/整芯片签核实证补齐.md` 与 `final-delivery/05-文档/gates.csv`；旧 GDS/LVS 阶段记录见 `物理版图GDS-LVS补齐.md`。
- 原始 GDS/LEF 仍不在提交包内。

### 2026-12-22 20:55 收尾：按清单整合为单包

- 新增 `数字集成电路设计与分析-个人提交包-v9/`（3,851 文件，232,135,418 B）：`README-提交说明.md`、`清单-个人-设计与分析.md`、`报告.pdf`、`报告.html`、`工作包/`、`SHA256SUMS.txt`（3,850 项）。
- 新增 `数字集成电路设计与分析-个人提交包-v9.zip`（26,123,523 B，sha256 `2124b3f1526a016340d985eaca0c1447e383383961b75c613bc83d5781a72b6e`）及 `.sha256`。
- 已验证：包内 `sha256sum -c SHA256SUMS.txt`、`工作包/SHA256SUMS.txt`、zip 自身 sha256 均通过；zip 解压到全新目录后 `EXTRACT_OK`（3,851 项），quick 模式 `CHECKLIST_V9_OK total=100.0` / `REPORT_V9_OK`，report 模式 `pathmap 138 mapped / 0 unresolved` 并重建 report.pdf 1,710,145 B。
- 工作包 3,846 文件 229,866,190 B；报告 29 章 95,298 字符，report.pdf 1,710,145 B；清单自评 100.0/100（v9）。

## 仓库结构

```
README.md
report/
  report-v1.1.md                         最终报告 Markdown（含技术交底书）
  student-mini-frontend-optimization-report-v1.1.docx   最终报告 Word（26 页）
  student-mini-frontend-optimization-report-v1.1.pdf    最终报告 PDF（26 页）
  group-post-text-v1.1.md                群发布文本
  build_docx.py                          Markdown→DOCX 重建脚本
  assets/                                图 1–5 与重绘脚本 make_charts.py
数字集成电路设计与分析-个人提交包-v9/           单包整合：报告 + 工作包 + 清单 + 说明 + SHA256SUMS
数字集成电路设计与分析-个人提交包-v9.zip         单包 zip（26,123,523 B）
final-delivery/
  README-最终交付.md
  01-报告与评分/                         29 章报告、自评 v9（100.0）、评分机读 JSON
  02-证据与索引/                         evidence-index、negative-results
  03-最终提交包/submission-final.zip     自包含提交包（约 230 MB 解压 / 3,831 文件）
  04-核心数据/                           关键结果 JSON、GDS/LVS 与 OpenRAM 复算
  05-文档/                               交付说明、执行报告、STA/GDS/OpenRAM 等专项文档
  SHA256SUMS.txt                         交付文件校验和
delivery-materials/
  报告.pdf                               最终报告（v9，100.0/100）
  工作包.zip                             工作包归档（20 MB）
  工作包/                                展开目录：代码/脚本/结果/日志 + 文档/证据
  SHA256SUMS.txt                         交付材料校验和（3,849 项）
```

## 验证入口

```bash
cd 数字集成电路设计与分析-个人提交包-v9
sha256sum -c SHA256SUMS.txt
cd 工作包
bash 一键复现/oneclick-repro.sh quick
```

```powershell
# 从仓库根目录
cd final-delivery
sha256sum -c SHA256SUMS.txt
```

- 报告自评表：v1.1 快照为 `report/report-v1.1.md` 第 7 章（当时 90.2）；最新自评 v9（**100.0**，48 行逐项）在 `final-delivery/01-报告与评分/清单个人-自评-v9.md` 与 29 章报告 `final-delivery/01-报告与评分/report.pdf`；`delivery-materials/` 中提供同一份报告与自包含工作包。
- 报告与交付的关系：`report/` 是面向两份清单的 v1.1 报告；`final-delivery/` 是 2026-12-21 12:10 的最终交付快照，其中 17:00 的 OpenRAM 真库复核结果已同步进报告 v1.1。
- 复现说明：`final-delivery/README-最终交付.md`、提交包内的 `工作包/文档/复现说明-第三方.md`、`工作包/一键复现/oneclick-repro.sh`。

## 已补齐（v9，2026-12-20）

1. A2 系数 1.0：四格×两平台 8 臂各 1000/1000 PASS。
2. D.2 CPU（+2 分）：25 个 ROM bank 重综合并重走签核（DRC/天线 0、顶层 STA +0.1071/+0.2189 ns），布线后网表 1000/1000，优化前 47,514,384 → 优化后 41,109,644 拍（1.1558×）。
3. A3.5 CPU（+1 分）：CPU 布线后网表输出 11 个 nano token，与 RTL trace 相同。

## 已知缺口（后续可以补发）

1. 原始 GDS/LEF 与 `vortex_dp_80x64_w4` 1 类宏的逐字节一致 Liberty 仍缺。
2. route A 加速器方案的 GDS/LVS 未闭合（不影响 route B 前端结论）。


### 2026-12-20 23:20 收尾：交付包与材料同步

- 交付包新增 `00-一键复现/oneclick-repro.sh`、`05-文档/复现说明-第三方.md`、`05-文档/版本绑定表.md`、`06-课程包依赖/`（SPEC.json、golden、冻结会话 sessions.json/model-card.json、MANIFEST、release.json 等），新增 SPEC/golden/冻结会话文件；
- 修复 A2 原始证据（新增 `checklist_a2_rtl.json` 按 8 臂 `A2_inputs` 统计 + `raw_evidence_sha256` 8 项）、A3.2 回答（两题开放问题：`你叫什么名字？`→`我是小助手。`、`明天天气怎么样？`→`我无法获知实时天气。`，CPU/GPU RTL token 相同）、CPU 整芯片签核（14/14 PASS）；
- 重建 v9 报告（29 章 / 110,742 B）与自评 v9 完全对齐；发布门 10/10 PASS、冻结 483 文件、最终交付 158 文件 121,877,913 B；交付材料（`delivery-materials/`）同步为 3,469 文件工作包 + 报告 PDF + SHA256 清单（3,472 项）。

### 2026-12-21 04:20 收尾：报告/路径清理与自包含一键复现

- `oneclick-repro.sh` 的 ROOT/DELIVERY 以 v9 工作包自身为根；`复现说明-第三方.md`、`版本绑定表.md`、`report.html` 中的路径统一为 `工作包/...`，并在没有旧 course-plan 的干净副本上跑通 quick 模式（完整交付副本与仅工作包副本均通过）。
- 29 章报告用同一份 v9 事实源重建：清理旧“门级 1000 题未做 / 全芯片门级未跑 / 仍缺 L6”等句子、旧 93.7 数字与旧文件数，删除原第 988 行 manifest external 原始 dump（改为文件计数），补回 `贡献与引用.md` 并在页脚正确引用；D.5 补全变慢题明细（CPU RTL -O2 84 题 / opt-src 168 题 / 布线后网表 354 题及最差值）。
- A2 旧 HOLD JSON（`baseline-results.json`、`candidate-results.json`）移入 `结果/历史HOLD结果归档说明.md` 所示历史归档，不再作为 A1.4/A4.2 证据；评分证据改用当前 8 臂/网表/门级结果与版本绑定。自评复核仍为 **100.0/100**。
- 重建：发布门 10/10 PASS、冻结 474 文件（manifest-20261220T201356Z）、最终交付 163 文件 121,715,433 B、工作包 3,813 文件 177,789,398 B（zip 19,679,616 B、SHA256SUMS 3,816 项）。

### 2026-12-21 12:10 收尾：D.5 原因 / A4.2 字段 / A4.1 full 模式 / A3.5 证据 / D.4 主指标

- D.5：报告补上 CPU RTL -O2（84 题）、opt-src（168 题）、布线后网表（354 题）三类变慢的机械原因与受影响范围；原因/最差题/逐题细节落库 `slowdowns_detail.json`。
- A4.2：`cpu_netlist_pre/post.json`、`gpu_netlist_pre/post.json` 及两个 GPU 门级结果 JSON 逐记录补齐 `seed`、`prng`、`inputs`、`input_sha256`，顶层增加 `seed` 与 `bindings`；不再只依赖版本绑定表。
- A4.1：`oneclick-repro.sh` 的 `report`/`metrics`/`signoff`/`cpu-*`/`gpu-*` full 模式在工作包 v9 布局下自动建立 `../.run-compat-v9/run` 兼容层并跑通；顶层与工作包 README 写出 quick 及 full 模式入口。干净副本（仅工作包）上 quick、report、metrics 均通过。
- A3.5：`checklist_metrics.json` 的 CPU p3 由 40 更正为 36，RTL trace 引用改为实际存在的 `证据/report-gaps-20261213/nano-cpu-sqrt5-console.log`；报告/自评不再引用不存在的 `cpu_trace2_rtl.log`。
- D.4：报告 §D.4 明确主指标为 P3，并补入 CPU 首 token 1.3621× / 每 token 1.3942× / 整会话 1.3794× 三项。
- 重建：发布门 10/10 PASS、冻结 474 文件（manifest-20261221T035127Z）；最终交付 163 文件 145,151,937 B；工作包 3,846 文件 229,866,190 B（zip 24,343,292 B、SHA256SUMS 3,849 项）；报告 29 章 95,298 字符、report.pdf 1,710,145 B。

## 全量项目快照（2026-12-20）

本仓库在 `final-delivery/` 之外补充了完整工作内容：

- `course-plan/`：**完整项目工作区**（约 2.6 GB，10,846 文件）。包括 `run/`（1.9 GB：全部 Python/Shell 驱动脚本、日志、结果 JSON、证据包、wp3/wp6/物理实现与签核产物、最终交付 zip）、`backup/`、`证据包/`、`最终交付/`、计划书与交付说明。
- `course-package/`：**课程包基线**（约 809 MB，3,392 文件），含 `sources/`、`data/`、`physical/`、`power/`、`assets/` 与课程包自带文档/脚本。
- `extras/routeB-env-record/`：route B 环境记录。
- `final-delivery/`：清单自评 **100.0/100** 的整理版交付（163 文件）。
- `delivery-materials/`：**交付材料**目录（报告 + 工作包 zip + 展开目录 + SHA256 清单；`cd delivery-materials && sha256sum -c SHA256SUMS.txt` 可校验全部 3,849 项）。

**大文件说明**：GitHub 拒绝单文件 >100 MB，因此原始 >80 MB 的文件以 `.gz` 存放（如 141 MB SAIF、140 MB SPEF、108 MB LVSDB、92 MB STA 日志）。原始 sha256 记录在 `LARGE-FILES.sha256`，运行 `bash restore-large-files.sh` 可解压并逐个校验还原。`_github_repo/` 自身不纳入版本控制。
