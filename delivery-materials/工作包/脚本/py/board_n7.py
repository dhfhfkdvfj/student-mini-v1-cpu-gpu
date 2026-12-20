import io, re, sys
p = "/mnt/c/1/course-plan/run/进度看板.md"
s = io.open(p, encoding="utf-8").read()

bullet = ("- **整芯片布线 DRC 归零（12-12 19:36，§4x）**：N7 把迭代预算放到 4 次 → DRT-0199 "
          "**262,121 → 68,294 → ~7k → 2,415 → 236**（4h02m）；N7b 从 N7 的 DB `read_db` 续跑 16 次 → "
          "**236 → 97 → 51 → 0**（8 min）。从这条 0 违例布线跑 N8：fillcell → 5_route → 6_1_fill → "
          "**6_report 19:34** → CDL 338,643,506 B → **GDS 1,040,261,456 B**（6h17m 全程）。QoR："
          "**WNS −25.57 ns / TNS −90,519.54 ns / fmax 28.11 MHz / 1.30 W（时钟 53.9%）/ 8,518,075 µm² @22% / "
          "5,204,772 cell**。⇒ 此前\"整芯片不收敛\"是迭代预算不足，不是工具或几何极限。GDS 级 KLayout DRC 仍受"
          "单线程 13h + 13 GB 内存限制未重跑，LVS 仍因扁平网表不可用。\n")
s = bullet + s

s = s.replace("更新：2026-12-12 13:25", "更新：2026-12-12 19:45")

old = "DRC/LVS 受本机 14 GB 内存上限未完成——见 [执行报告.md](执行报告.md) §4n**"
new = ("DRC/LVS 受本机 14 GB 内存上限未完成——见 [执行报告.md](执行报告.md) §4n**；"
       "**2026-12-12 结项：无界迭代 + 续跑把整芯片详细布线做到 DRT-0199 = 0（262,121→0），"
       "并从该布线跑完 fill→6_report→CDL(339 MB)→GDS(1.04 GB)，WNS −25.57 ns / TNS −90,520 ns / "
       "fmax 28.11 MHz / 1.30 W / 8.52M µm² @22%（§4x）**")
if old in s:
    s = s.replace(old, new, 1)
else:
    print("WARN: WP6 anchor not found", file=sys.stderr)

io.open(p, "w", encoding="utf-8").write(s)
print("board updated:", len(s), "chars")
