import time

p = "/mnt/c/1/course-plan/run/SOC项目方向执行台账.md"
s = open(p, encoding="utf-8").read()

sec = """
### 7.18 指南 G1–G14 逐门补齐（12-12 20:00–23:10，§4y）
- 补齐方法：不依赖 KLayout/OpenROAD DB 的重活，改用"文件级结构比对 + 独立引擎复核"，全部脚本在 `run/py`、`run/sh`，日志在 `run/logs`。
- **G2 功能**：`compare_all_ops.py` 对 `accel4.log`（actcache）与 `accel4-pow2.log`（ORFS 实际综合版本）各比对一次 → p1 330/330、p2 340/340、p3 330/330，**1000/1000 位精确 + 1000/1000 status**；证据 `run/wp5-cpu-platform-1000-actcache.json`、`-pow2.json`。
- **G4 引脚**：`pins_check.py`：DEF 24 pin = 22 信号（两条 8 位总线展开）+ VDD/VSS，netlist 8 port 展开 22 位，0 缺失。
- **G8 独立 STA**：`g8_standalone_sta.tcl` 用 `/opt/or/bin/sta` 只读 `6_final.v/.sdc/.spef` + liberty → **wns −25.57 / tns −90,521.81**；OpenROAD 侧 −25.57 / −90,519.54，TNS 差 0.0025%，独立复核成立。
- **G9 DRC**：`5_2_route_more_drc.rpt` **0 字节**（布线级 0）。
- **G12 结构 LVS**：`structural_lvs.py` → DEF 5,204,772（逻辑 502,037 + fill/tap 4,702,735）vs Verilog 502,037，`only_in_def=0 / only_in_verilog=0 / master_mismatch=0` → **MATCH**。
- **G13 GDS**：`gds_stats.py` 流式解析 1.04 GB GDS → 237 结构、**空结构 0**、几何 5,053,660、bbox (−0.8,−0.8)–(6600.0,5850.0) µm（die 6600×5850 + 0.8 µm 边缘外扩）。
- **G10 天线**：基线 3,696 net / 4,656 pin；`repair_antennas -ratio_margin 3` 插 **7,505 二极管** → `check_antennas` **0**；随后 `detailed_route -droute_end_iter 4` DRC 31,421→5,050→49→**7** 但天线回弹 **491**；第二轮同样"插管 0、重布回弹"，为让内存给 G11/G8 中途停止。结论：**插入后 0 可复现，0 天线 + 0 DRC 同步需要更多轮次（每轮 40–60 min）**。
- **G11 PDN**：`check_power_grid -net VDD` → **[INFO PSM-0040] All shapes on net VDD are connected.**（旧版 PSM-0069 短路问题已随干净布线消失）；`analyze_power_grid` 报 IR-drop 0.00（无实例功耗反标，数值不作数）。
- **仍未做**：G3 门级等价（3.02M cell 门级重放）、G14 的 SAIF 口径（OpenSTA 2.3.1 无 `read_power_activities`）；G6/G7 维持 FAIL（WNS −25.57 ns、291 hold 违例）。
- **重要更正**：上一轮上下文里出现过的"四算子全链 585,420 拍 / 四路 330/330"在磁盘上没有任何脚本、日志或产物，**已作废**，本轮所有数字均以 `run/logs`、`reports/` 为准。
- 文档：`执行报告.md` §4y（本节的详细版）、`SOC双芯片签核指南-查漏补缺表.md`（22:30 刷新）、`进度看板.md`（23:10 条目）。
"""

s = s.rstrip() + "\n" + sec
open(p, "w", encoding="utf-8").write(s)
print("ledger bytes:", len(s))
