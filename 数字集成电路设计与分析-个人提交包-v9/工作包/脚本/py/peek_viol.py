import json

for chip in ("cpu", "gpu"):
    d = json.load(open(f"/home/h18/course/student-mini-v1-cpu-gpu/physical/{chip}/top/logs/6_report.json"))
    print("==", chip, [k for k in d if "violation" in k or "setup" in k or "hold" in k])
    for k in sorted(d):
        if "violation" in k:
            print("   ", k, "=", d[k])
p = "/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/fullchip-sta/completion.json"
d = json.load(open(p))
print("fullchip keys:", list(d))
for k, v in d.items():
    print("  ", k, "=", json.dumps(v, ensure_ascii=False)[:300] if isinstance(v, (dict, list)) else v)
