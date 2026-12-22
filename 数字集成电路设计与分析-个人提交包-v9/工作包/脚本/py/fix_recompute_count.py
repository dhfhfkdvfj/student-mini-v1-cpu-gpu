import re

RUN = "/mnt/c/1/course-plan/run"
edits = [
    (f"{RUN}/执行报告.md",
     "39 项检查逐项从原始日志/DEF/GDS 重算，**39/39 PASS**",
     "39 项检查逐项从原始日志/DEF/GDS 重算，**39/39 PASS**（随后补入 L7 `-O2` 臂三项，复跑 **42/42 PASS**，2026-12-13 17:58）"),
    (f"{RUN}/SOC项目方向执行台账.md",
     "`recompute_all.py` 39 项，**39/39 PASS**",
     "`recompute_all.py` 39+3 项，**42/42 PASS**"),
    (f"{RUN}/进度看板.md",
     "L9 独立复算 **39/39 PASS**",
     "L9 独立复算 **42/42 PASS**"),
]
for p, old, new in edits:
    t = open(p).read()
    if old in t:
        open(p, "w").write(t.replace(old, new, 1))
        print(p.split("/")[-1], "updated")
    else:
        print(p.split("/")[-1], "pattern not found")
