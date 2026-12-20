import sys
RUN = "/mnt/c/1/course-plan/run/"

# 1) 执行报告 §4ac
p = RUN + "执行报告.md"
sec = open(RUN + "_sec_4ac.md", encoding="utf-8").read()
s = open(p, encoding="utf-8").read()
if "## 4ac." not in s:
    s = s.rstrip() + "\n\n" + sec + "\n"
    open(p, "w", encoding="utf-8").write(s)
    print("report appended", len(s))
else:
    print("report already")

# 2) 看板
bp = RUN + "进度看板.md"
b = open(bp, encoding="utf-8").read()
bullet = ("- **report.html 缺口对账（12-13 15:05，§4ac）**：报告 6 条缺口 → **关闭 3 条**：①nano 对话补出 **ITL 序列**"
          "（TTFT 3,078,882 拍/30.789 ms、ITL 671,672→832,724 拍、TPOT 750,834 拍、E2E 105.872 ms）②CPU 剖析确认为**真实 RTL 周期**"
          "（合计 42,654,447 拍）③**GDS 已产出**（1.04 GB、via 1,699,527、布线 DRC 0）；未关闭 3 条：SAIF 工作负载功耗（缺门级单元模型）、"
          "GPU 门级对话与每 token 能耗（缺 Vortex 门级环境）。详见 `报告缺口关闭矩阵.md`。\n")
if "report.html 缺口对账" not in b:
    b = bullet + b
b = b.replace("更新：2026-12-13 13:45", "更新：2026-12-13 15:05")
open(bp, "w", encoding="utf-8").write(b)
print("board", len(b))

# 3) 台账
lp = RUN + "SOC项目方向执行台账.md"
led = ("\n### §7.21 report.html 缺口对账（2026-12-13 15:05）\n\n"
       "| 报告缺口 | 状态 | 证据 |\n|---|---|---|\n"
       "| #2 只有 TTFT/TPOT/E2E、无 ITL | **关闭** | TTFT 3,078,882、ITL 671,672→832,724（均值 750,834）、E2E 10,587,223 拍；`WP4-ITL-序列.md`、`wp4-nano-itl.json` |\n"
       "| #5 剖析是 ISS 近似、非 RTL 周期 | **关闭（CPU）** | 1000 条全在 VexRiscv RTL 上跑，P1/P2/P3=6,652,053/11,282,879/24,719,515，合计 42,654,447 拍 |\n"
       "| #6 没有 GDS | **关闭** | `6_final.gds` 1,040,261,456 B、via 1,699,527、布线 DRC 0（§4ab） |\n"
       "| #1 CPU 工作负载功耗（SAIF） | 未关闭 | 缺 sky130 单元 Verilog 模型 ⇒ 无门级 VCD ⇒ 无 SAIF；替代：1.30 W + 活动率包络 1.30–2.03 W |\n"
       "| #3/#4 GPU 门级对话、每 token 能耗 | 未关闭 | 无 Vortex 门级网表/仿真环境 |\n"
       "\n新增文档：`报告缺口关闭矩阵.md`（6 条逐条对账 + limitations 对应 + 结论）。\n")
if "§7.21" not in open(lp, encoding="utf-8").read():
    open(lp, "a", encoding="utf-8").write(led)
print("ledger ok")

# 4) 查漏补缺表：加一节引用
gp = RUN + "SOC双芯片签核指南-查漏补缺表.md"
g = open(gp, encoding="utf-8").read()
add = ("\n## 9. 附：`report.html` 站点报告缺口对账（2026-12-13）\n\n"
       "报告 `D.gaps` 6 条：关闭 3 条（ITL 序列、RTL 周期剖析、GDS），未关闭 3 条（SAIF 功耗、GPU 门级、GPU 每 token 能耗）。"
       "逐条证据与根因见 `报告缺口关闭矩阵.md`；新增数据见 `WP4-ITL-序列.md`、`wp4-nano-itl.json`。\n")
if "report.html` 站点报告缺口对账" not in g:
    g = g.rstrip() + "\n" + add
    open(gp, "w", encoding="utf-8").write(g)
print("gap table ok", len(g))
