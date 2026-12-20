import json
from collections import Counter

for c in ("cpu", "gpu"):
    d = json.load(open("/mnt/c/1/course-plan/run/physical-signoff/%s/signoff.json" % c, encoding="utf-8"))
    g = d["gates"]
    rows = [(x["id"], x["status"]) if isinstance(x, dict) else (x[0], x[2]) for x in g]
    print(c, Counter(s for _, s in rows))
    for r in rows:
        print("   ", r)
    print("verdict:", d.get("verdict"))
