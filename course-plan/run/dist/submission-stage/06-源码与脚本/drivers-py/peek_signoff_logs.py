import json
import os

OUT = "/mnt/c/1/course-plan/run/logs/signoff"
for f in sorted(os.listdir(OUT)):
    if f.endswith(".json"):
        p = os.path.join(OUT, f)
        print(f, os.path.getsize(p))
d = json.load(open(os.path.join(OUT, "sta_gpu_top.json")))
print("keys:", list(d))
for k, v in d.items():
    if isinstance(v, (int, float, str)):
        print("  ", k, "=", v)
    elif isinstance(v, list):
        print("  ", k, "len", len(v), str(v[:2])[:200])
    elif isinstance(v, dict):
        print("  ", k, "dict keys", list(v)[:8])
