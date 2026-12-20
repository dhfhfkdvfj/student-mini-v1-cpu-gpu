import json

for chip in ("cpu", "gpu"):
    p = f"/home/h18/course/student-mini-v1-cpu-gpu/physical/{chip}/top/logs/6_report.json"
    d = json.load(open(p))
    print("==", chip)
    for k in sorted(d):
        if any(s in k for s in ("timing", "power", "antenna", "drc", "violation", "fmax", "utilization")):
            print("  ", k, "=", str(d[k])[:90])
