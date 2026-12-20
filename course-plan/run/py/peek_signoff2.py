import json
for c in ("cpu", "gpu"):
    d = json.load(open("/mnt/c/1/course-plan/run/physical-signoff/%s/signoff.json" % c, encoding="utf-8"))
    keys = [k for k in d.keys()]
    print(c, "keys=", keys[:12])
    for k in keys:
        if "complet" in k or "verdict" in k or "count" in k or "tally" in k:
            print("   ", k, "=", d[k])
