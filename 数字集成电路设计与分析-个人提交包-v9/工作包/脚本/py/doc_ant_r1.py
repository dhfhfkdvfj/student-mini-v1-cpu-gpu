# -*- coding: utf-8 -*-
"""附记：整芯片天线重布第 4 次尝试（19:05–20:15 完成，回弹 194/215；21:39 启动 round 2）。"""
BASE = "/mnt/c/1/course-plan/"

NOTE = """

### 附记·整芯片天线重布实测与 round 2（2026-12-14 19:05–21:40 UTC+8）
- 19:05 重跑 `run/sh/ant_reroute.sh`（`setsid nohup`，日志 `run/logs/ant_reroute.log`，DB `6_final.odb`）：`check_antennas` 报 **3,696 net / 4,656 pin** → `remove_fillers`（必须先做，否则 `DPL-0038`）→ `repair_antennas -iterations 5`（3696→690→202→116→67→46→38→20→16）→ **0 net / 0 pin** → 写出 `6_final_antfixed.odb`（1.24 GB）→ `detailed_route -output_drc run/logs/ant_reroute.drc -drc_report_iter_step 5 -verbose 0`。
- 重布 20:15 完成（`[INFO DRT-0501] Runtime: 3846.34s` = **64.1 min**，`Design area 8541087 um^2 22% utilization`），写出 `6_final_antrouted.odb`（1.25 GB）；重布后复检 `check_antennas` = **194 net / 215 pin**（回弹 95%，未闭合）；`run/logs/ant_reroute.drc` **0 字节**（无 DRC marker）。
- 依 ORFS `detail_route.tcl` 的循环（repair → detailed_route → 再 check，直到 0 或迭代上限）：21:39 启 **round 2**（`run/sh/ant_r2.sh`，日志 `run/logs/ant_r2.log`，DB `6_final_antrouted.odb` → `6_final_antr2fixed.odb` → `6_final_antr2.odb`），同样 `repair_antennas -iterations 5` + `detailed_route`。
- `ladder_agg.py` 的 L4 已改为聚合多轮日志（`ant_reroute.log`、`ant_r2.log`，含 `rounds[]`、DRT-0501 运行时长、DRC 报告字节数）；round 2 若复检为 0/0 则 L4 自动升 PASS。
- 门表：G10 证据文本同步（`run/physical-signoff/cpu/SIGNOFF.md`、`gates.csv`、`run/physical-signoff/cpu/signoff.json`）。
"""

BOARD = """- **21:40 整芯片天线重布：repair 0/0 → 重布后回弹 194/215（DRC 报告 0 字节）**：19:05 重跑 `ant_reroute.sh`，`remove_fillers` → `repair_antennas -iterations 5`（3696→…→16→0）+ `detailed_route`（DRT-0501 Runtime 3846.34 s ≈ **64.1 min**，比 5.4 h 的旧估计快 5×），复检 194/215、写出 `6_final_antrouted.odb`；21:39 启 round 2（`run/sh/ant_r2.sh`，日志 `run/logs/ant_r2.log`）。`ladder_agg.py` 已支持多轮聚合，round 2 归零则 L4 自动 PASS；G10 证据文本同步。
"""

LEDGER = """

## 7.49 整芯片天线重布实测与 round 2（2026-12-14 19:05–21:40）

| 项 | 实测 |
|---|---|
| 起点（`6_final.odb`） | 3,696 net / 4,656 pin（`check_antennas`） |
| repair（`-iterations 5`） | 3696→690→202→116→67→46→38→20→16 → **0 / 0**；`remove_fillers` 必须先行（否则 `DPL-0038`） |
| detailed_route | **3,846.34 s = 64.1 min**（`[INFO DRT-0501] Runtime`），面积 8,541,087 µm² / 22% 利用率 |
| 重布后复检 | **194 net / 215 pin**（回弹 95%，未闭合）；`run/logs/ant_reroute.drc` = 0 字节（无 marker） |
| 产物 | `6_final_antfixed.odb` 1.24 GB、`6_final_antrouted.odb` 1.25 GB（`/home/h18/orfs/flow/results/sky130hd/sim/base/`） |
| round 2 | 21:39 启（`run/sh/ant_r2.sh`，`run/logs/ant_r2.log`，DB `6_final_antrouted.odb`）；同 repair→route→check 流程 |
| 脚手架 | `ladder_agg.py` L4 聚合多轮（`rounds[]`/运行时长/DRC 字节）；G10 证据文本同步 |

- 判读：旧估计「重布 ≈5.4 h/次」偏保守，实测 64.1 min，故可继续按 ORFS `detail_route.tcl` 的 repair→route 循环迭代；**L4 仍 PARTIAL（194/215 未闭合）**，等 round 2 结果。
- 证据：`run/logs/ant_reroute.log`、`run/logs/ant_r2.log`、`run/logs/ant_reroute.drc`、`run/signoff/ladder-20261214.json`。
"""


def main():
    p = BASE + "run/执行报告.md"
    s = open(p, encoding="utf-8").read()
    if "整芯片天线重布实测与 round 2" not in s:
        s = s.rstrip("\n") + NOTE
        open(p, "w", encoding="utf-8").write(s)
    print("report chars:", len(s))

    p = BASE + "run/进度看板.md"
    s = open(p, encoding="utf-8").read()
    if "整芯片天线重布：repair 0/0" not in s:
        s = BOARD + s
        open(p, "w", encoding="utf-8").write(s)
    print("board chars:", len(s))

    p = BASE + "run/SOC项目方向执行台账.md"
    s = open(p, encoding="utf-8").read()
    if "## 7.49 整芯片天线重布实测与 round 2" not in s:
        s = s.rstrip("\n") + LEDGER
        open(p, "w", encoding="utf-8").write(s)
    print("ledger chars:", len(s))


main()
