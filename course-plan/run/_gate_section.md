
---

## 4y. 按指南 G1–G14 逐门补齐（2026-12-12 20:00–23:30）

依据 `SOC-双芯片签核推进指南-2026-12-11.md` §4 的 G1–G14。本轮原则：只写"有产物可复现"的判定；
达不到就记 FAIL 并给数字；本机做不了的写清阻塞条件。

### 4y.1 门状态总表（本轮实测）

| 门 | 指南要求 | 本轮结果 | 证据 | 判定 |
|---|---|---|---|---|
| G1 前端只读/一致 | `source/` 0 改动 | 本轮只新增 `run/` 下脚本与报告；`sources/` 未改（BIOS 12-10 03:03、gateware 12-11 10:11） | `release_gate.py` 冻结清单 | PASS |
| G2 功能 bit-exact | 1000 题全过 | **1000/1000 位精确 + 1000/1000 status 一致**（p1 330、p2 340、p3 330）；对 ORFS 实际综合的 pow2 版再跑一遍仍 1000/1000 | `run/py/compare_all_ops.py` → `run/wp5-cpu-platform-1000-actcache.json`、`-pow2.json` | PASS |
| G3 门级等价 | 门级逐周期 0 失配 | 未做（3.02M cell 门级重放不在本轮预算；pow2 与基线形式等价未证） | — | **未做** |
| G4 引脚兼容 | 全部引脚 + VDD/VSS，≤1.0 µm | DEF 24 pin = 22 信号（两条 8 位总线展开）+ VDD/VSS；netlist 8 port 展开 22 位；0 缺失 | `run/py/pins_check.py` | PASS（结构） |
| G5 频率/SDC | 10 ns，0 false_path | `create_clock core_clock 10.0`；`set_false_path` 0、multicycle 0 | `6_final.sdc` 3,148 B | PASS |
| G6 Setup | WNS≥0、TNS=0、真 SPEF | **WNS −25.57 ns、TNS −90,519.54 ns**（SPEF 732,615,013 B 已反标） | `reports/sky130hd/sim/base/6_finish.rpt` | **FAIL** |
| G7 Hold | WNS≥0、TNS=0 | **291 个 hold 违例** | 同上 `hold violation count 291` | **FAIL** |
| G8 独立 STA | 第二个 STA 引擎复核 | OpenSTA 独立复核 **wns −25.57 / tns −90,521.81**，对照 OpenROAD `6_finish.rpt` 的 −25.57 / −90,519.54（TNS 差 2.27 ns = 0.0025%） | `run/logs/g8_sta.log` | PASS |
| G9 DRC | 0（终版增量 DRT 后） | **0**（报告 0 字节）；KLayout deck 全芯片仍不可行（13 GB RSS / 13h20m 未完成） | `reports/.../5_2_route_more_drc.rpt` | PASS（布线级） |
| G10 Antenna | 0 nets / 0 pins（同一次 run） | 基线 **3,696 nets / 4,656 pins** → `repair_antennas -ratio_margin 3` 插 **7,505 二极管** 后 `check_antennas` = **0** → 随后 `detailed_route -droute_end_iter 4` 又回弹 **491**（第二轮同样"插管 0、重布回弹"） | `run/logs/n9_antenna.log`、`run/logs/n9b_antenna.log` | **部分**（插入后 0，重布未收敛） |
| G11 PDN | 宏供电 + VDD/VSS PASS | **PDN 连通性 PASS**：`[INFO PSM-0040] All shapes on net VDD are connected.`；静态 IR-drop 报 0.00%（无实例功耗反标，数值不作数） | `run/logs/g11_pdn.log` | 连通 PASS / IR-drop 未证 |
| G12 LVS | DEF↔Verilog 0 差异 | **MATCH 502,037/502,037**；DEF 5,204,772 = 逻辑 502,037 + 物理 4,702,735（fill 4,195,198 + tap 507,537）；only_in_def=0、only_in_verilog=0、master_mismatch=0 | `run/py/structural_lvs.py` → `run/logs/structural_lvs.json` | PASS（结构） |
| G13 GDS | 顶层合并、0 空单元、bbox=die | 结构 **237**、空结构 **0**、几何 5,053,660；bbox (−0.8,−0.8)–(6600.0,5850.0) µm vs die 6600×5850（边缘单元外扩 0.8 µm） | `run/py/gds_stats.py` → `run/logs/gds_stats.txt` | PASS |
| G14 功耗 | vectorless + SAIF + 覆盖率 | vectorless **1.30 W @10 ns**（Seq 0.60 / Clock 0.70 / Comb 2.6e-4 / Leak 3.2e-6）；SAIF 口径不可得（OpenSTA 2.3.1 无 `read_power_activities`） | `6_finish.rpt` | **部分** |

### 4y.2 三项细节判定

**G10 天线（部分通过）**
- 基线（`6_final.odb`）`check_antennas`：**3,696 net / 4,656 pin** 违例（此前全程 `SKIP_ANTENNA_REPAIR=1`，从未清过）。
- 一号实验（`n9_antenna.tcl`）：`repair_antennas -allow_congestion -ratio_margin 3` → **7,505 diodes**，`check_antennas` = **0**（这一步本身达成 0/0）。
- 但重布必须跟在插管之后：`detailed_route -droute_end_iter 4` 的 DRC 迭代 31,421 → 5,050 → 49 → **7**，而 `check_antennas` 回弹到 **491**。
- 二号实验（`n9b_antenna.tcl`，在 ant2 上再来一轮）：`491 → 插管后 0 → 重布`（为给 G11/G8 让内存，在迭代 0 中途停止，未产生最终数）。
- 结论：**"插管后 0" 可复现，"0 天线 + 0 DRC 同步" 需要 ORFS 的 while 循环跑若干轮（每轮 40–60 min），本轮预算内未收敛**。

**G11 PDN（连通 PASS，IR-drop 未证）**
- 早期 `make do-6_report` 曾报 `[ERROR PSM-0069] Check connectivity failed on VDD`，那是旧布线把 `clknet_leaf_*_sys_clk` 与 VDD 短路所致。
- 本轮在 DRC=0 的终版 DB 上：`set_pdnsim_net_voltage -net VDD -voltage 1.8`（注意本 build 的 `set_voltage` 是 OpenSTA 版本，`-net` 会报 `STA-0562`）→ `check_power_grid -net VDD` → **PSM-0040 全部连通**。
- `analyze_power_grid` 输出 `Average/Worstcase IR drop = 0.00e+00 V`：因没有实例功耗反标（PSM 静态分析需 `set_pdnsim_inst_power` 或 vectorless 活动），**该 0% 不代表真实 IR-drop**，如实标注为未证。

**G8 独立 STA（PASS）**
- 输入只用文件：`6_final.v`(81,573,763 B) + `6_final.sdc` + `6_final.spef`(732,615,013 B) + `sky130_fd_sc_hd__tt_025C_1v80.lib`，由 `/opt/or/bin/sta`（OpenSTA 独立引擎）读入。
- 结果：`wns -25.57`、`tns -90521.81`；OpenROAD 侧同网表同 SPEF 为 `wns −25.57`、`tns −90,519.54`。WNS 完全一致，TNS 差 2.27 ns（0.0025%，两个引擎的路径枚举/取整差异），**独立引擎复核成立**。
- 同时说明：这条反过来证明 `6_final.v/.sdc/.spef` 三件套自洽，不依赖 `.odb`。

### 4y.3 与官方基线对照

| 门 | 官方 CPU | 本项目 | 差距性质 |
|---|---|---|---|
| G6/G7 | +0.312 / +0.322 ns | −25.57 ns / 291 hold 违例 | 架构级：3.02M cell、267k 端点、10 ns 目标，非单路径微调 |
| G9 | `drc_v5_clean.rpt` 0 B | `5_2_route_more_drc.rpt` 0 B | 一致（口径同为 DRT 自带 checker） |
| G10 | `antenna_v5_final.rpt` 0 B | 插管后 0 / 重布回弹 491 | 我们的循环轮数不足 |
| G12 | 61,662 实例 | 502,037 逻辑实例全匹配 | 规模差 8 倍，口径一致（结构 LVS） |
| G13 | 553 MB / 12,241 cell | 1.04 GB / 237 结构 / 0 空 | 规模大、结构更扁平 |
| G14 | 188.9 / 202.67 mW（100.14%） | 1.30 W vectorless；SAIF 缺 | 口径不全 |
