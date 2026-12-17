# student-mini-v1-cpu-gpu 前端优化进度快照

本仓库保存 **student-mini 课程包前端优化** 的当前进度（2026-12-17 17:19 快照）：

- 最终报告 **v1.1**（含技术交底书，26 页，个人/团队自评 **90.2/100**）；
- 2026-12-17 17:13 的 **最终交付** 文件夹（`final-delivery/`），含自包含提交包 `submission-final.zip`、证据索引、核心数据与文档；
- 群发布文本 v1.1 与报告重绘脚本/图表。

> 说明：原始完整工作目录（`C:\1\course-plan\run` 约 1.75 GB、基线课程包约 638 MB）未整体提交；其中的最终交付与**自包含提交包**（zip 解压约 127 MB、2,942 个文件）已完整保存在 `final-delivery/` 中。本仓库为私有仓库。

## 当前结论（RTL 周期，逐位一致）

| 对象 | 改动 | 结果 | 正确性 |
|---|---|---|---|
| CPU 1000 题 | 编译档 `-Os → -O2b`（`-O2 -finline-functions -funroll-loops -fpeel-loops -flto`） | 42,654,314 → 32,691,143 拍（1.3048×，−23.36%）；逐题几何 1.3916×；0 题变慢，最差题仍快 7.47% | 四臂 1000/1000 |
| GPU 1000 题 | 算子改写 G1–G5 + 原构建档，官方 fault 功能核 | 187,088,542 → 134,027,053 拍（1.3959×，−28.4%）；逐题几何 1.2373×；P3 1.4612×；0 题变慢 | 双臂 1000/1000（含 30 条 BUS_ERROR） |
| CPU NanoChat | `-Os → -O2b` | 首 token 1.3621× / 每 token 1.3942× / 整会话 1.3794× | 12/12 token |
| GPU NanoChat | 设备档 `-O3 → -O2b`（无 LTO） | 首 token 1.0406× / 每 token 1.0890× / 整会话 1.0669× | 12/12 token |
| GPU 门级开放问题 | 布线后网表复现“根号5=？” | 11 个 token 与 RTL 逐 token 相同；19,547,456 拍 | 一致 |

**自评 90.2/100**：A 34.2 · B 20 · C 20 · D 16。未得分项 9.8 分全部依赖布线后网表级 1000 题：A2 两平台优化前/后网表四格未跑（系数 0.7，4.8 分）、D.2 两平台各 0（4 分）、A3.5 CPU 门级开放问题 harness 缺失（1 分）。

### 2026-12-17 17:00 更新：OpenRAM 宏时序库重建与真库 STA

- 用 OpenRAM 1.2.49 + `sky130_fd_bd_sram` 位单元库重建 4 类在用宏：3/4 类 Liberty sha256 与包内 binding 逐字节一致，`vortex_dp_80x64_w4` 为 residual。
- 真库重跑 STA：CPU top setup **+0.1071** / hold **+0.2189** ns（包内声明 +0.0648/+0.3252，均 MET）；GPU full-chip setup **+0.0418** / hold **+0.1781** ns（包内声明 +0.090/+0.178，均 MET）。此前无时序弧桩库复算结果已被取代。
- 门表完成度 CPU **71.43%**（7/6/1/0）、GPU **71.43%**（7/6/0/1），判定不变：CPU 条件性不通过、GPU 条件性通过；清单自评 90.2 不变。
- 文档：`final-delivery/05-文档/OpenRAM宏时序库重建与STA复核.md`；机读数据：`final-delivery/04-核心数据/openram_lib_repro.json`。

### 物理版图边界（如实登记）

- 顶层 GDS 已重构：CPU 301,692,028 B、GPU 34,141,506 B（宏为空占位，非原始版图）。
- GPU 顶层 KLayout DRC 0 违例（BEOL-only，宏内部未检）；GPU 顶层 LVS 实测 `Netlists don't match`。
- CPU 顶层 DRC 在 9.5 GB 内存限制下报 `std::bad_alloc` 未完成；CPU LVS 未尝试。
- 原始 GDS/LEF 仍不在提交包内；这些物理边界不改变前端清单得分，详见报告 §1.3、§6.3、§10.10 及 `final-delivery/05-文档/物理版图GDS-LVS补齐.md`。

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
final-delivery/
  README-最终交付.md
  01-报告与评分/                         旧版 29 章报告、自评 v7、评分机读 JSON
  02-证据与索引/                         evidence-index、negative-results
  03-最终提交包/submission-final.zip     自包含提交包（127 MB 解压 / 2,942 文件）
  04-核心数据/                           关键结果 JSON、GDS/LVS 与 OpenRAM 复算
  05-文档/                               交付说明、执行报告、STA/GDS/OpenRAM 等专项文档
  SHA256SUMS.txt                         交付文件校验和
```

## 验证入口

```powershell
# 从仓库根目录
cd final-delivery
sha256sum -c SHA256SUMS.txt
```

- 报告自评表：`report/report-v1.1.md` 第 7 章（48 行）；DOCX/PDF 同内容。
- 报告与交付的关系：`report/` 是面向两份清单的 v1.1 报告；`final-delivery/` 是 2026-12-17 17:13 的最终交付快照，其中 17:00 的 OpenRAM 真库复核结果已同步进报告 v1.1。
- 复现说明：`final-delivery/README-最终交付.md`、提交包内 `run/README.md`、`run/oneclick-repro.sh`。

## 已知缺口（后续可以补发）

1. CPU/GPU 优化前/后布线后网表 1000 题四格未跑（A2 系数 0.7、D.2 两平台各 0）。
2. CPU 门级开放问题 token 复现缺 DFI + 25 个 ROM bank 的综合网表 gate harness（A3.5 CPU 0 分）。
3. 原始 GDS/LEF 与 `vortex_dp_80x64_w4` 1 类宏的逐字节一致 Liberty 仍缺。
4. route A 加速器方案的 GDS/LVS 未闭合（不影响本报告 route B 前端结论）。
