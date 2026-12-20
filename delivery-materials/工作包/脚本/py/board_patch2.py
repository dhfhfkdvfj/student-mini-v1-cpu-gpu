p = "/mnt/c/1/course-plan/run/进度看板.md"
d = open(p, encoding="utf-8").read()

reps = [
 ("功耗 35.1 mW、fmax 104.80 MHz；**max_fanout 已清零（0）**、setup/hold 0",
  "功耗 35.1 mW、fmax 105.18 MHz；**setup/hold/max_slew/max_cap/max_fanout 全 0**、天线 0"),
 ("；LVS 唯一坑：CDL 必须随 6_final 重建 | [WP6-物理实现与10ns分析.md](WP6-物理实现与10ns分析.md) §3.9、§3.11 |",
  "；LVS 唯一坑：CDL 必须随 6_final 重建 | [WP6-物理实现与10ns分析.md](WP6-物理实现与10ns分析.md) §3.12 |"),
]
for a, b in reps:
    if a in d:
        d = d.replace(a, b, 1)
        print("replaced:", a[:40])
    else:
        print("MISS:", a[:40])

old_bullet = "- **10 ns 收敛（11:05 更新，12:10 真实布线签核，13:20 max_fanout 清零重签）**"
new_bullet = "- **10 ns 收敛（11:05 更新，12:10 真实布线签核，13:20 max_fanout 清零，18:20 违例/天线清零）**"
if old_bullet in d:
    d = d.replace(old_bullet, new_bullet, 1)
    print("bullet replaced")
else:
    print("bullet MISS")

old_c = "**P3 优化版 10 ns 已收敛并完成真实布线签核（WNS 0.00、slack +0.46 ns、DRC 0、max_fanout 0、LVS match）**"
new_c = "**P3 优化版 10 ns 已收敛并完成真实布线签核（WNS 0.00、slack +0.49 ns、DRC 0、全部检查 0、天线 0、LVS match）**"
if old_c in d:
    d = d.replace(old_c, new_c, 1)
    print("conclusion replaced")
else:
    print("conclusion MISS")

open(p, "wb").write(d.encode("utf-8"))
