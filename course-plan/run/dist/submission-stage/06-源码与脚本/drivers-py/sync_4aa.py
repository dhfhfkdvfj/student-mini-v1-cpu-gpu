import sys
RUN = "/mnt/c/1/course-plan/run/"
p = RUN + "执行报告.md"
sec = open(RUN + "_sec_4aa.md", encoding="utf-8").read()
s = open(p, encoding="utf-8").read()
if "## 4aa. 结构性改动实验" in s:
    print("already")
    sys.exit(0)
s = s.rstrip() + "\n\n" + sec + "\n"
open(p, "w", encoding="utf-8").write(s)
print("appended", len(s))

# 看板
bp = RUN + "进度看板.md"
b = open(bp, encoding="utf-8").read()
bullet = ("- **布线 DRC 归零 + 下游重建（12-13 13:34，§4ab）**：N7b（`-droute_end_iter 16`）把同一几何从 236 推到 **DRT-0199 = 0**；"
          "重建得 **WNS −25.57 / TNS −90,519.54 ns**、**1.30 W**、DEF 5,204,772 实例、`6_final.gds` 1.04 GB（via 1,699,527）；"
          "met2 起布臂因 GRT **congestion 110.46 vs 0.00** 被否决（§4aa）。天线仍未修复（3,695/4,654）。\n")
if "布线 DRC 归零 + 下游重建" not in b:
    b = bullet + b
b = b.replace("更新：2026-12-13 03:50", "更新：2026-12-13 13:45")
open(bp, "w", encoding="utf-8").write(b)
print("board", len(b))

# 台账
lp = RUN + "SOC项目方向执行台账.md"
led = ("\n### §7.20 met2 起布否决 + 布线 DRC 归零（2026-12-13 13:45）\n\n"
       "| 项 | 结果 | 证据 |\n|---|---|---|\n"
       "| met2 起布 | GRT `Min met2 / 6 layers` 但 **congestion 110.46**（met1 臂 0.00）→ **否决**，12:12 杀链，省 4–5 h | `5_1_grt.tmp.log`、`config.mk.keep_pad3_met1` |\n"
       "| 布线 DRC | N7b `-droute_end_iter 16` → **DRT-0199 = 0**（同一几何 6600×5850/density 0.25/pad 3） | `run/logs/n7b_resume2.log`、`5_2_route_n7b.odb`(1,009,846,562 B) |\n"
       "| 下游重建 | WNS **−25.57** / TNS **−90,519.54** ns、**1.30 W**、DEF 5,204,772 实例、gds **1,040,261,456 B**（via 1,699,527） | `6_finish.rpt`、`run/logs/m3_downstream.log`、`m4_cdl_gds.log` |\n"
       "\n坑：m3 首版自写 `5_2_route.sdc` 只有 732 B 无 `create_clock` → 报 `wns 0.00 / INF / 0.651 W` 假象；必须用 `4_cts.sdc`（3,148 B）。天线仍是唯一残留（§4z）。\n")
if "§7.20" not in open(lp, encoding="utf-8").read():
    open(lp, "a", encoding="utf-8").write(led)
print("ledger ok")

# 查漏补缺表：G10 行 + T5
gp = RUN + "SOC双芯片签核指南-查漏补缺表.md"
g = open(gp, encoding="utf-8").read()
g = g.replace(
  "| G10 Antenna | 0 nets / 0 pins（同一次 run） | `repair_antennas` 后 **0/0** 可复现 4 次（插 7,505 diodes）；reroute 回弹 491 → 四轮 102/46/21，~0.45/轮、50 min/轮，5 轮预算到不了 0 | **部分** | `run/logs/antloop.log`、`5_2_route_antbest.odb` |",
  "| G10 Antenna | 0 nets / 0 pins（同一次 run） | 现行 `5_2_route.odb` = **布线 DRC 0**（N7b，DRT-0199=0）但天线未修（3,695/4,654）；`repair_antennas` 后 0/0 可复现 4 次，reroute 回弹 491→102/46/21 | **部分（DRC 已 0，天线残留）** | `run/logs/n7b_resume2.log`、`run/logs/antloop.log` |")
g = g.replace("> 产出时间：2026-12-13 03:50（第三轮刷新）", "> 产出时间：2026-12-13 13:45（第四轮刷新）")
open(gp, "w", encoding="utf-8").write(g)
print("gap", len(g))
