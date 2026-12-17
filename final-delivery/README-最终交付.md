# 最终交付（2026-12-17）

本文件夹是《清单-个人-设计与分析.md》逐项复核后的最终交付：

- 清单自评 **90.2 / 100**（A 34.2 · B 20 · C 20 · D 16），48 行逐项表见 `01-报告与评分/清单个人-自评-v7.md`。
- 报告：`01-报告与评分/report.html`（29 章）、`01-报告与评分/report.pdf`（同目录 PDF 版）。
- 评分机读：`01-报告与评分/checklist_metrics.json`（A2 四臂全 1.0、系数 0.7 → 11.2/16；D_cpu 1.3916；D_gpu 1.2373）。
- 证据索引：`02-证据与索引/evidence-index.html/csv/pdf`（含新包 `gds-20261217`）+ 负结果表。
- 自包含提交包：`03-最终提交包/submission-final.zip`（文件清单与整包 sha256 见同目录 `.sha256`，并可用 `sha256sum -c` 校验）。
- 本轮新证据：GPU 平台 1000 题两臂（fault 功能核重建）**1000/1000 PASS**；GPU D.1 **1.2373**（0 题变慢）；A2 四臂真实化（`04-核心数据/`）。
- 物理版图补齐（2026-12-17）：重构顶层 GDS（CPU 301,692,028 B、GPU 34,141,506 B；宏空占位）；GPU 顶层 KLayout DRC **0 违例**（229 s、6.89 GB，BEOL-only）；GPU 顶层 LVS 实测 **Netlists don't match**（象限空单元，1,253 s）；CPU 顶层 DRC 在 9.5 GB 内存限制下 362 s 报 `std::bad_alloc` 未完成；CPU LVS 未尝试。门表完成度 CPU **71.43%**（7/6/1/0，OpenRAM 真宏库 STA 使 G6/G7 改 PASS）、GPU **71.43%**（7/6/0/1，判定不变）；**清单自评 90.2 不变**（`05-文档/物理版图GDS-LVS补齐.md`、`04-核心数据/gds_lvs.json`）。
- OpenRAM 宏库重建（2026-12-17 17:00）：OpenRAM 1.2.49 + sky130_fd_bd_sram 位单元库重建 4 类在用宏，**3/4 类 Liberty sha256 与包内 binding 逐字节一致**（dp_80x64_w4 为 residual）；用真库重跑两张顶层 STA：CPU top setup **+0.1071** / hold **+0.2189** ns（包内声明 +0.0648/+0.3252，均 MET），GPU fullchip setup **+0.0418** / hold **+0.1781** ns（包内 +0.090/+0.178，均 MET）；此前的无弧桩结果（+1.1408 / +0.1119）已被取代。证据 `04-核心数据/openram_lib_repro.json`、`05-文档/OpenRAM宏时序库重建与STA复核.md`。
- 无法再提的 9.8 分（A2 系数 +4.8、D.2 ×2 = +4、A3.5 CPU +1）全部依赖「布线后网表级 1000 题 / CPU 门级 harness」，本机不可行，已如实登记。

校验：在本文件夹运行 `sha256sum -c SHA256SUMS.txt`。
