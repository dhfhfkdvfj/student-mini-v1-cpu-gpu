import json

for chip in ("cpu", "gpu"):
    p = f"/home/h18/course/student-mini-v1-cpu-gpu/physical/{chip}/top/6_report.json"
    d = json.load(open(p))
    print("==", chip, "keys", len(d))
    for k in sorted(d):
        v = d[k]
        if isinstance(v, dict):
            v = {kk: v[kk] for kk in list(v)[:3]}
        print("  ", k, "=", str(v)[:110])
