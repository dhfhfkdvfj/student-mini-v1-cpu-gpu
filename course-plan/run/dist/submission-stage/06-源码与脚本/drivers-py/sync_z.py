import io, re, sys

RUN = "/mnt/c/1/course-plan/run/"

# ---------- 1. 进度看板：顶部插一条 ----------
bp = RUN + "进度看板.md"
b = open(bp, encoding="utf-8").read()
bullet = ("- **G10/G14/G3 三项收尾（12-13 03:50，§4z）**：天线四轮 repair→reroute 收敛曲线 **491 → 102 → 46 → 21**"
          "（每轮 repair 后均 0/0，插 7,505 diodes；~0.45/轮，5 轮预算到不了 0，最好 DB `5_2_route_antbest.odb`）；"
          "G14 因 OpenSTA 2.3.1 **无 SAIF 读入**，改出「vectorless 1.30 W + 活动率包络 1.30/1.42/1.54/1.78/2.03 W（act 0→0.30）"
          "+ 块级 VCD 锚点 ACTIVITY_MEAN 0.0096」；G3 形式等价（liberty 单元 **无 SAT 模型**，284 个 $equiv 未证）与门级仿真"
          "（平台只有 3 个补充单元模型，标准单元无 Verilog 模型）**两条路实测均不通**，判定仍未做。\n")
if "G10/G14/G3 三项收尾" not in b:
    b = bullet + b
b = b.replace("更新：2026-12-12 23:10", "更新：2026-12-13 03:50")
open(bp, "w", encoding="utf-8").write(b)
print("board bytes:", len(b))

# ---------- 2. 台账：追加 §7.19 ----------
lp = RUN + "SOC项目方向执行台账.md"
led = ("\n### §7.19 G10 四轮收敛 / G14 活动率包络 / G3 判定（2026-12-13 03:50）\n\n"
       "| 项 | 结果 | 证据 |\n|---|---|---|\n"
       "| G10 天线 | 起点 3,696 net/4,656 pin → 插 7,505 diodes 后 **0/0**（4 次可复现）；reroute 回弹 491 → 四轮 **102/46/21**，~50 min/轮，衰减 ~0.45/轮 | `run/logs/antloop.log`、`5_2_route_antbest.odb`(1,015,734,524 B) |\n"
       "| G14 功耗 | OpenSTA 2.3.1 无 `read_saif`；vectorless **1.30 W**；活动率 0/0.05/0.10/0.20/0.30 → **1.30/1.42/1.54/1.78/2.03 W**；块级 VCD ACTIVITY_MEAN **0.0096**、DUTY **0.1923** | `run/logs/g14_sweep.log`、`run/py/vcd_activity2.py` |\n"
       "| G3 门级等价 | 形式：Yosys 对 sky130 liberty 无 SAT 模型 → 284 个 $equiv 未证；仿真：平台仅 `cells_{adders,clkgate,latch}_hd.v`，标准单元无 Verilog 模型 ⇒ **未做** | `run/logs/g3_equiv.log`、`run/wp5-cpu/g3_equiv.ys` |\n"
       "\n判读：G10/G14 从「未做/FAIL」提升为「部分（可复现证据 + 已知天花板）」；G3 两条技术路线均实测堵死，需换工具或补单元模型，不在本机算力内。\n")
if "§7.19" not in led:
    if "§7.19" not in open(lp, encoding="utf-8").read():
        open(lp, "a", encoding="utf-8").write(led)
print("ledger done")

# ---------- 3. 查漏补缺表：刷新三行 ----------
gp = RUN + "SOC双芯片签核指南-查漏补缺表.md"
g = open(gp, encoding="utf-8").read()
lines = g.split("\n")
out = []
for ln in lines:
    if ln.startswith("| G3 门级等价 |"):
        ln = ("| G3 门级等价 | 门级逐周期 0 失配 | 形式等价：Yosys equiv 在 sky130 liberty 单元上无 SAT 模型（284 个 `$equiv` 未证）；"
              "门级仿真：平台只带 3 个补充单元模型，标准单元无 Verilog 功能模型。两条路均实测不通 | **未做（工具/模型缺失）** | "
              "`run/logs/g3_equiv.log`、`run/wp5-cpu/g3_equiv.ys` |")
    elif ln.startswith("| G10 Antenna |"):
        ln = ("| G10 Antenna | 0 nets / 0 pins（同一次 run） | `repair_antennas` 后 **0/0** 可复现 4 次（插 7,505 diodes）；"
              "reroute 回弹 491 → 四轮 102/46/21，~0.45/轮、50 min/轮，5 轮预算到不了 0 | **部分** | "
              "`run/logs/antloop.log`、`5_2_route_antbest.odb` |")
    elif ln.startswith("| G14 功耗 |"):
        ln = ("| G14 功耗 | vectorless + 负载 SAIF + 覆盖率 | vectorless **1.30 W @10 ns**；OpenSTA 2.3.1 **无 read_saif**，"
              "改出活动率包络 1.30/1.42/1.54/1.78/2.03 W（act 0→0.30）+ 块级 VCD 锚点（ACTIVITY_MEAN 0.0096、DUTY 0.1923） | **部分** | "
              "`run/logs/g14_sweep.log`、`run/py/vcd_activity2.py` |")
    elif ln.startswith("| **T1 门级等价** |"):
        ln = ("| **T1 门级等价** | G3 | Yosys 形式等价缺 SAT 模型（284 未证）；门级仿真缺 sky130 单元 Verilog 模型 | "
              "带 SAT 模型的等价工具 或 单元功能模型 + 门级 TB |")
    elif ln.startswith("| **T3 负载 SAIF 功耗** |"):
        ln = ("| **T3 负载 SAIF 功耗** | G14 | OpenSTA 2.3.1 无 SAIF/VCD 读入；已用活动率包络（1.30–2.03 W）+ 块级 VCD 锚点替代 | "
              "支持 SAIF 的功耗工具（PrimePower/Voltus）|")
    elif ln.startswith("| **T5 天线 0/0 与 DRC 0 同步** |"):
        ln = ("| **T5 天线 0/0 与 DRC 0 同步** | G10 | 四轮实测：repair 后 0/0、reroute 后 102/46/21，~50 min/轮 | "
              "更多轮次预算（≥5 轮）+ 每轮后 DRC 复检 |")
    out.append(ln)
g2 = "\n".join(out)
g2 = g2.replace("> 产出时间：2026-12-12 22:30（第二轮刷新）", "> 产出时间：2026-12-13 03:50（第三轮刷新）")
g2 = g2.replace("**G3（门级等价）、G14 的负载 SAIF 口径**受工具与算力限制仍未做；G8/G10/G11 见 §2。",
                "**G3（门级等价）**两条路实测堵死、**G14 的 SAIF 口径**工具不支持（已用活动率包络替代）；G8/G10/G11 见 §2。")
open(gp, "w", encoding="utf-8").write(g2)
print("gap table bytes:", len(g2))
