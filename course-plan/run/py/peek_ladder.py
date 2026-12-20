import json
import os

base = "/mnt/c/1/course-plan/run/"
p = base + "signoff/ladder-20261214.json"
if os.path.exists(p):
    d = json.load(open(p, encoding="utf-8"))
    print("ladder keys:", list(d.keys()))
    for k, v in d.items():
        if isinstance(v, dict):
            st = v.get("status") or v.get("verdict") or v.get("result") or ""
            print(" ", k, st if isinstance(st, str) else type(v).__name__)
        else:
            print(" ", k, v)
else:
    print("no ladder json")

md = base + "签核阶梯复核.md"
txt = open(md, encoding="utf-8").read()
print("md chars:", len(txt))
for line in txt.split("\n"):
    if line.startswith("#"):
        print("  ", line[:100])
