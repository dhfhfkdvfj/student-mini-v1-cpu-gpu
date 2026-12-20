
## 五、未完成事项（诚实清单，2026-12-13 18:30）

| 编号 | 未完成项 | 当前状态 | 原因与判据（可复现） |
|---|---|---|---|
| U1 | 门级两格（优化前/后 × 门级） | 未做 | 网表 ROM/SRAM 被 ORFS 综合 mock（`SYNTH_MEMORY_MAX_BITS=20000`，SIZE→1，内容不可恢复）；保留存储器后网表 ≈1.36M 单元，门级 Verilator 约 70–300 cycles/s，1000 题 24.28M 拍需 22–96 h/格。单元模型已补齐（428 模块，222 种 lint 通过），重综合链已备但时间不可行。详见 `run/执行报告.md` §4am |
| U2 | G3 门级等价 | 不可行 | Yosys `equiv_status` 报 `No SAT model available for cell sky130_fd_sc_hd__inv_1`（284 unproven）；平台无标准单元 Verilog 功能模型（只有 `cells_adders_hd.v`/`cells_clkgate_hd.v`/`cells_latch_hd.v`），门级仿真同样缺模型 |
| U3 | G10 天线 0/0 | 部分 | 四轮 repair→reroute 曲线 491→102→46→21，每轮 repair 后瞬态 0/0（插 7,505 diodes），reroute 后回弹；收敛需更多轮（≈50 min/轮，衰减 ~0.45/轮） |
| U4 | G14 SAIF 反标（SoC 级） | 部分 | 本机 OpenSTA 2.3.1 无 `read_saif`/`read_power_activities`；已用 vectorless 1.30 W + 活动率包络 1.30–2.03 W + 块级真实 SAIF 11.40 mW 替代 |
| U5 | G6/G7 时序收敛 | FAIL | 终版 WNS −25.57 ns / TNS −90,519.54 ns / hold 291 条；3M cell × sky130 × 10 ns 为结构性缺口，N1–N7 几何/密度/迭代实验已把布线 DRC 打到 0，但时序未收敛 |
| U6 | G12 SoC 级物理 LVS（KLayout） | 部分 | 结构 LVS MATCH（DEF 5,204,772 = 逻辑 502,037 + 物理 4,702,735，0 差异）；KLayout 器件级 LVS 在 3M cell 规模 45 min 无输出（块级同样） |
| U7 | CPU 平台算子优化（第 5 维） | 未做 | 需在 VexRiscv 上实现软件算子链并与硬件选择器联动；本轮只完成 nano 的编译档位选型（-O2，+7.44%） |

> 说明：以上 U1–U7 均已在 `run/report/report.html` 的「局限与下一步」与评分自评中如实计分，不含推断值。
