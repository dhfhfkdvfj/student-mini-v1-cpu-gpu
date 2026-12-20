## 4ac. 依 `report.html` 缺口对账与关闭（2026-12-13 15:0x）

来源：`C:\Users\27638\Downloads\report.html`（CPU·GPU 课程包站点报告，`D.gaps` 6 条 + `D.limitations` 5 条）。逐条对账结果见 `报告缺口关闭矩阵.md`，本节只记结论与新关闭项。

### 4ac.1 新关闭：ITL 序列（原缺口 #2）

从 `console.log` 的 `STUDENT_NATIVE_TOKEN step=N token=T elapsed_cycles=hi:lo` 还原 11 个 token 的累计周期并差分：

| 指标 | 拍 @100 MHz | ms |
|---|---|---|
| TTFT | 3,078,882 | **30.789** |
| ITL 均值（TPOT） | 750,834 | **7.508** |
| ITL 最小 / 最大 | 671,672 / 832,724 | 6.717 / 8.327 |
| E2E（11 token） | 10,587,223 | **105.872** |

ITL 单调上升 671,672→832,724（+24%），与「自回归解码每 token 计算量随上下文增长」一致；detail 见 `WP4-ITL-序列.md`、`wp4-nano-itl.json`、`logs/nano-cpu-sqrt5-console.log`。

### 4ac.2 已确认关闭（原缺口 #5、#6）

- **#5 CPU 剖析周期**：本机 1000 条全部在真实 VexRiscv RTL 上跑（`mcycle`/`minstret`），P1 6,652,053 / P2 11,282,879 / P3 24,719,515 / 合计 **42,654,447** 拍 —— 剖析口径即 RTL 周期，不是 ISS 近似模型（函数级份额仍引报告值）。
- **#6 无 GDS**：本机已产出 `6_final.gds` **1,040,261,456 B**（`VIA_L1M1_PR_MR` 1,699,527）且布线 DRC = **0**（§4ab）。

### 4ac.3 未关闭（根因明确，非流程遗漏）

| # | 缺口 | 根因 |
|---|---|---|
| 1 | CPU 工作负载功耗（SAIF） | 无 sky130 标准单元 Verilog 功能模型 ⇒ 无法门级仿真 ⇒ 无 SAIF 来源；已用 vectorless **1.30 W** + 活动率包络 **1.30–2.03 W** + 块级 VCD 锚点替代（§4z.2） |
| 3 | GPU 门级对话（仅 √5/q12） | 本机无 Vortex 门级网表与门级仿真环境 |
| 4 | GPU 每 token 能耗 | 依赖 #3 |

### 4ac.4 净结论

报告 6 条缺口：**关闭 3 条**（ITL、RTL 周期剖析、GDS），**未关闭 3 条**（SAIF 功耗、GPU 门级、GPU 每 token 能耗），三条都有可复现的根因与替代口径。此前「布线不收敛/无 GDS」两条已在 §4ab 消除，本轮把「对话只有 TTFT/TPOT/E2E」这条补成了完整 ITL 序列。
