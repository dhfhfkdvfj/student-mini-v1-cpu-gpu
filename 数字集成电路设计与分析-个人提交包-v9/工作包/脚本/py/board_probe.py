p = "/mnt/c/1/course-plan/run/进度看板.md"
d = open(p, encoding="utf-8").read().replace("\r", "")
for i, l in enumerate(d.split("\n"), 1):
    if "WP6" in l or "10 ns" in l or "LVS" in l or "天线" in l:
        print(i, l[:220])
