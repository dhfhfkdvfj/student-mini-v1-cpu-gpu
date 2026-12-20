import json

for p in [
    "/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/logs/6_report.json",
    "/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/top/logs/6_report.json",
]:
    d = json.load(open(p))
    print("==", p, len(d))
    for k in sorted(d):
        print("  ", k, "=", d[k])
