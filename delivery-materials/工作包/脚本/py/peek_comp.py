import json
import os

for chip in ("cpu", "gpu"):
    base = f"/home/h18/course/student-mini-v1-cpu-gpu/physical/{chip}/top"
    print("==", chip)
    print("files:", sorted(os.listdir(base)))
    c = json.load(open(os.path.join(base, "completion.json")))
    print("completion keys:", list(c)[:40])
    for k in ("status", "metrics", "summary", "design", "timing", "stage"):
        if k in c:
            v = c[k]
            print(" ", k, "=", str(v)[:600])
    print(" logs:", sorted(os.listdir(os.path.join(base, "logs")))[:12])
