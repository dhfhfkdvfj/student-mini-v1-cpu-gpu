
### 7.11 指南 §5.A 第 4/5 条执行记录（2026-12-11 12:07–14:30）

- 已做：`PRE_GLOBAL_ROUTE_TCL` 钩子跑 `repair_design`（107 条 cap 违例、插缓冲后 DPL 813,572 单元）→ 从 `4_cts.odb` 干净起跑 GRT（`-congestion_iterations 50`）→ **Total congestion 4.52 → 2.55（−44%）**，overflow 仅剩 3 条；产物 `5_1_grt.odb` 685,658,105 B。
- 重布线：`DETAILED_ROUTE_END_ITERATION=1` 有界跑，迭代 0 结束 261,336 条（DRT 统计 308,419），迭代 1 收敛中。
- 判读：违例数与治理前（255,282 → 103,946）基本同量级，**说明瓶颈不是 GRT 容量而是布局局部密度/时钟占层**；下一步候选 = `PLACE_DENSITY 0.30→0.22` 或限制时钟树资源，均需重跑 place/CTS（约 1.5 h）。
- 证据：`run/logs/grt_clean.log`、`run/logs/drt_clean.log`、`run/logs/drt_clean_summary.txt`、`run/wp3-p3/pre_grt_repair.tcl`、`run/sh/grt_clean.sh`、`run/sh/drt_clean.sh`、`run/sh/watch_drt_clean.sh`。
