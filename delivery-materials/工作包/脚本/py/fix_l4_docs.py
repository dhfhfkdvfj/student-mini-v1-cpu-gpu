import os
R = "/mnt/c/1/course-plan/run"
reps = [
    ("| L4 | 整芯片天线修复 | **RUNNING** | 3696/4656 → 0/0；DRC None |",
     "| L4 | 整芯片天线修复 | **PARTIAL** | 3,696 net / 4,656 pin → repair 后 0/0；重布成本 ~5.4 h/次，本轮 75 min 未闭合 |"),
    ("本轮重布进行中、未在本轮闭合。",
     "本轮重布跑到约 75 min 时主动终止（让出内存给交付件重生成），故「repair → 重布 → DRC/天线复检」这一圈未在本轮闭合，记 PARTIAL。"),
    ("- **L4 天线**：整芯片 3,696 net / 4,656 pin → repair 后 0/0，随后 detailed_route 重布；坑：必须先 remove_fillers（DPL-0038）。",
     "- **L4 天线**：整芯片 3,696 net / 4,656 pin → repair 后 0/0（PARTIAL：重布 ~5.4 h/次，本轮 75 min 主动终止未闭合）；坑：必须先 remove_fillers（DPL-0038）。"),
]
for name in ("执行报告.md", "SOC项目方向执行台账.md", "进度看板.md"):
    p = os.path.join(R, name)
    s = open(p, encoding="utf-8").read()
    n = 0
    for a, b in reps:
        if a in s:
            s = s.replace(a, b)
            n += 1
    if n:
        open(p, "w", encoding="utf-8").write(s)
    print(name, "replacements:", n)
