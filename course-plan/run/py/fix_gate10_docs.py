import os
R = "/mnt/c/1/course-plan/run"
reps = [
    ("| L1 | 发布门 10 项 | **FAIL** | 9/10 PASS |",
     "| L1 | 发布门 10 项 | **PASS** | 10/10 PASS（冻结后复跑；G02 为“先冻后改”的次序问题，已由 SELF_OUTPUT 排除 + 冻结后复跑解决） |"),
    ("修完后 9/10，剩 G02 是“freeze 与报告互斥”的次序问题（先冻后改），最终以冻结后复跑为准。",
     "修完后 9/10；剩 G02 是“freeze 与报告互斥”的次序问题（先冻后改）——根因是 `run/dist/release.json` 自己也被冻进清单，已给 `release_gate.py` 加 `SELF_OUTPUT` 排除，冻结后复跑得 **10/10 PASS**。"),
    ("首跑 7/10，两条真缺陷（report.html 自评行仍旧 92.7、SUMS 命名/zip 计数口径）已修；剩 G02 是先冻后改的次序问题。",
     "首跑 7/10，两条真缺陷（report.html 自评行仍旧 92.7、SUMS 命名/zip 计数口径）已修；G02 是先冻后改的次序问题，加 `SELF_OUTPUT` 排除后冻结后复跑 **10/10 PASS**。"),
]
for name in ("执行报告.md", "SOC项目方向执行台账.md"):
    p = os.path.join(R, name)
    s = open(p, encoding="utf-8").read()
    n = 0
    for a, b in reps:
        if a in s:
            s = s.replace(a, b); n += 1
    open(p, "w", encoding="utf-8").write(s)
    print(name, "replacements:", n)
