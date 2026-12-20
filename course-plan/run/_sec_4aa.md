## 4aa. 结构性改动实验：met2 起布被拥塞否决（2026-12-13 11:04–12:12）

用户选择「回头做结构性改动（met2 起布 + padding）」后执行的唯一一条结构性臂。

- **改动**：`designs/sky130hd/cpu_accel/config.mk` 备份为 `config.mk.keep_pad3_met1`，追加 `MIN_ROUTING_LAYER=met2`、`MAX_ROUTING_LAYER=met5`；`scripts/floorplan.tcl` 的 `set_routing_layers` 改为 `-signal $::env(MIN_ROUTING_LAYER)-$::env(MAX_ROUTING_LAYER) -clock met3-met5`（原文件已备份可回滚）。
- **三个坑（都已修）**：
  1. ORFS **没有 `do-synth`**，`1_synth.odb` 由 `make synth` 产生；直接 `make do-yosys` 只出 `1_2_yosys.v`，floorplan 会报 `[ERROR ORD-0007] .../1_synth.odb does not exist`。
  2. `do-yosys-canonicalize` 刷新 `1_1_yosys_canonicalize.rtlil` 会让 `1_2_yosys.v` 变陈旧 → 触发**整段 yosys 重跑 +49 min**。
  3. `serial.sh` 自身持 `/tmp/dsh-heavy.lock`（`exec 9>` + flock），内层脚本再 `fuser` 等锁会**自锁死**，必须去掉内层等待。
- **全链**：synth 11:30（49 min）→ floorplan 11:31（37 s）→ place 11:55 → cts 11:57 → GRT 11:57:58 起。
- **否决证据**（`5_1_grt.tmp.log`）：`[INFO GRT-0020] Min routing layer: met2`、`Max routing layer: met5`、`Routing layers: 6`，但 **`Total congestion: 110.46`**；同一设计的 met1 起布各轮均为 **`Total congestion: 0.00`**。
- **判定**：否决，12:12 杀链（省下后续 4–5 h DRT）。结论：该设计在 22% 利用率、502k 逻辑单元下，met1 是主力通道，排除 met1 等于砍掉一层布线资源；结构性改动要在「met1 可用 + 更多布线层（met6/met7）」方向才可能有效。
- **回滚**：`config.mk.keep_pad3_met1` → `config.mk`；`floorplan.tcl` 恢复原 `-clock met3-met5` 写法。

## 4ab. 布线 DRC 归零与下游重建（2026-12-13 12:12–13:34）

### 4ab.1 DRC = 0 的证据

N7（有界 4 轮，236 处）之后继续迭代的 N7b run（`-droute_end_iter 16`，12-12 18:37）已经把布线打到 0：

```
[INFO DRT-0199]   Number of violations = 51.
    Completing 100% with 0 violations.
[INFO DRT-0199]   Number of violations = 0.
```
（`run/logs/n7b_resume2.log`；第一次失败只是 rpt 目录缺失 `[ERROR ODB-0269]`，补目录后重跑即 0。）

产物 `5_2_route_n7b.odb`（1,009,846,562 B）此前被我归档到 `/home/h18/orfs_keep/`，本轮已 `cp` 回 `results/sky130hd/sim/base/5_2_route.odb` 并重跑下游。

### 4ab.2 下游重建（m3/m4）

- **sdc 的坑**：我最初用 `read_liberty + read_db + write_sdc` 自动生成 `5_2_route.sdc`，得到 **732 B 无 `create_clock`** 的残缺约束 ⇒ 报告里出现 `wns 0.00 / worst slack INF / 0.651 W` 的**假象**。改为 `cp 4_cts.sdc 5_2_route.sdc`（3,148 B，含 `create_clock`、`set_clock_uncertainty`、`set_propagated_clock`、I/O delay）后重跑才得到真实数字。
- 时序：fillcell 12:34 → copy 12:34 → fill1 12:35 → report **13:24:29 rc=0**（RCX + report_metrics，49 min）；cdl/concat/gds 12:32→**13:33:56 rc=0**。

| 产物 | 大小 | 时间 |
|---|---|---|
| `6_final.odb` | 2,366,812,837 B | 13:24 |
| `6_final.v` | 81,573,763 B | 13:24 |
| `6_final.def` | 1,149,674,621 B | 13:24 |
| `6_final.spef` | 732,615,011 B | 13:24 |
| `6_final.cdl` | 338,643,506 B | 13:32 |
| `6_final_concat.cdl` | 339,680,518 B | 13:32 |
| `6_final.gds` | 1,040,261,456 B（`VIA_L1M1_PR_MR` **1,699,527**） | 13:33 |

### 4ab.3 0-DRC 版 QoR（`reports/sky130hd/sim/base/6_finish.rpt`）

| 指标 | 值 |
|---|---|
| setup WNS / TNS | **−25.57 ns** / **−90,519.54 ns** |
| 总功耗（默认 report_power） | **1.30 W**（Internal 1.01 / Switching 0.288 / Leakage 3.16e-6） |
| DEF 实例 | 5,204,772（逻辑 502,037 + fill/tap/decap） |
| 布线 DRC | **0**（DRT-0199） |
| 天线 | **未修复**：`SKIP_ANTENNA_REPAIR=1`、`SKIP_ANTENNA_REPAIR_POST_DRT=1`，基线 3,695 net / 4,654 pin 仍在（见 §4z） |

### 4ab.4 结论

- 之前「布线 DRC 91k/103k 不可收敛」的判断是**迭代预算不足**而非工具不行：把 `-droute_end_iter` 从 1/4 提到 16，同一几何（6600×5850、density 0.25、pad 3）可以收敛到 **0**。
- 因此 G10 的「route DRC 0」已达成；**唯一残留是天线**（repair 后 0，reroute 后回弹，见 §4z）。
- KLayout 全芯片 DRC 仍不可行（单线程 13h20m 无结果），属工具/资源限制；布线级 DRC 0 由 DRT 自带检查器给出，口径已在 §4n 说明。
