## 4z. G10 天线收敛（4 轮）、G14 活动率扫描、G3 判定（2026-12-12 23:09 – 2026-12-13 03:50）

本轮按用户指定的优先级做三件事：① 天线收敛、② VCD→G14、③ G3 门级等价。

### 4z.1 G10 天线：插管即 0，但每轮 reroute 重新引入（4 轮数据）

起点 `5_2_route_n7b.odb`：`check_antennas` = **3,696 net / 4,656 pin**（此前全程 `SKIP_ANTENNA_REPAIR=1`）。

| 步骤 | 动作 | 结果 |
|---|---|---|
| N9 (23:0x) | `repair_antennas -allow_congestion -ratio_margin 3` | 天线 **0**（插 7,505 diodes） |
| N9 | `detailed_route -droute_end_iter 4` | 布线 DRC 31,421→5,050→49→7，但天线回弹 **491** |
| 循环 round 0 | repair→0，再 `detailed_route -droute_end_iter 1` | 布线 DRC 892，天线 **102** |
| 循环 round 1 | 同上 | 天线 **46** |
| 循环 round 2 | 同上 | 天线 **21** |

- 脚本 `run/sh/antloop.sh` + `run/wp5-cpu/antloop.tcl`（每轮均为「repair → `detailed_route -droute_end_iter 1` → 再 check」，23:09 起、03:31 停）；日志 `run/logs/antloop.log`。
- 每轮耗时 **~50 min**；衰减比约 **0.45/轮**（491 → 102 → 46 → 21），按此外推 5 轮预算（ORFS 默认 `MAX_REPAIR_ANTENNAS_ITER_DRT=5`）内到不了 0。
- 03:31 主动停止（4 轮数据已足够判读，机器让给 G14/G3）；最好一版 DB 存为 `5_2_route_antbest.odb`（1,015,734,524 B，对应天线 21）。
- **判定**：G10 = **部分**。`repair_antennas` 之后「0/0」在本 run 内可复现 4 次；但任何后续 reroute 都会重新引入少量违例，「路由后仍 0」未达成。与块级实验（§4u/4v）完全同构：工具在该规模下的 reroute 必然会改动长线，天线判据与 DRC 判据互相拉扯。

### 4z.2 G14 功耗：本工具链没有 SAIF，改用「VCD 锚定 + 活动率包络」

- **工具限制（已实测）**：`/opt/or/bin/sta` 2.3.x 的命令表里与功耗相关的只有 `report_power`、`set_power_activity`、`set_max_dynamic_power`、`set_max_leakage_power`；**没有 `read_saif` / `read_power_activities`**（`run/wp5-cpu/sta_cmds.tcl` 打印）。所以指南要求的「SAIF 口径」在本机无法直接实现。
- **VCD 锚定**：现存的唯一门级 VCD 是 `run/wp3-p3/power-case/tb.vcd`（`p3_dma_operator_actcache_pow2`，6,330 signals / 2,579 cycles / 156,509 toggles）。用 `run/py/vcd_activity2.py` 实测：**ACTIVITY_MEAN = 0.0096 toggles/signal/cycle、DUTY_MEAN = 0.1923**。
- **SoC 级活动率包络**：`run/wp5-cpu/g14_activity_sweep.tcl`（`run/logs/g14_sweep.log`，03:11 起）在同一 `6_final.v + .sdc + .spef` 上扫 `-global -input -activity`：

| activity | Internal | Switching | Leakage | **Total** |
|---|---|---|---|---|
| 0.00 | 1.01 W | 0.289 W | 3.05e-6 | **1.30 W** |
| 0.05 | 1.07 W | 0.355 W | 3.05e-6 | **1.42 W** |
| 0.10 | 1.12 W | 0.421 W | 3.05e-6 | **1.54 W** |
| 0.20 | 1.23 W | 0.554 W | 3.05e-6 | **1.78 W** |
| 0.30 | 1.34 W | 0.686 W | 3.05e-6 | **2.03 W** |

- **判定**：G14 = **部分**。vectorless 基线 **1.30 W @10 ns**（与 `6_finish.rpt` 一致）+ 活动率包络 **1.30–2.03 W** + 块级 VCD 实测锚点；「覆盖率」与 SAIF 直接反标仍缺（工具不支持）。

### 4z.3 G3 门级等价：本机两条路都走不通（已实测，不是推测）

- **形式等价**：`run/sh/g3_equiv.sh` + `run/wp5-cpu/g3_equiv.ys`。块级网表综合成功（`results/sky130hd/p3_actcache_cur/base/1_2_yosys.v`，6,559,206 B，61 s），但 Yosys `equiv_make/equiv_simple/equiv_induct` 在 liberty 单元上拿不到 SAT 模型：
  `Warning: No SAT model available for cell _24851__gate (sky130_fd_sc_hd__inv_1).` → `ERROR: Found 284 unproven $equiv cells in 'equiv_status -assert'.`
- **门级仿真**：`platforms/sky130hd/` 只带 `cells_adders_hd.v`、`cells_clkgate_hd.v`、`cells_latch_hd.v` 三个补充模型；**标准单元没有 Verilog 功能模型**，无法用 Verilator/iverilog 跑单元级网表。
- **判定**：G3 仍为 **未做**。要做需要：(a) sky130 单元 Verilog 模型 + 门级 TB，或 (b) 带单元 SAT 模型的商业等价工具；且 SoC 级（3.02M cell + `SYNTH_MOCK_LARGE_MEMORIES` 的 mock ROM/RAM）本质不可门级重放。

### 4z.4 本轮净结论

| 门 | 之前 | 现在 |
|---|---|---|
| G10 | 基线 3,696，插管 0 但回弹 491 | 插管 0 可复现 4 轮；路由后 **21**（4 轮收敛曲线），未到 0 |
| G14 | vectorless 1.30 W | vectorless + **活动率包络 1.30–2.03 W** + 块级 VCD 锚点；SAIF 工具不支持 |
| G3 | 未做 | 未做（形式等价缺 SAT 模型、门级仿真缺单元模型，均已实测） |

脚本：`run/sh/antloop.sh`、`run/sh/stop_antloop.sh`、`run/sh/launch_antloop.sh`、`run/sh/g14_after_ant.sh`、`run/sh/g3_equiv.sh`、`run/sh/launch_g3.sh`、`run/py/vcd_activity2.py`；TCL：`run/wp5-cpu/antloop.tcl`、`g14_activity_sweep.tcl`、`g3_equiv.ys`、`sta_cmds.tcl`。
