import json, math, os
p = "/mnt/c/1/course-plan/run/logs/cpu1000_final.json"
d = json.load(open(p))
print("keys:", list(d.keys()))
print("reference_cycles:", d["reference_cycles"])
rr = d["reference_records"]
print("reference_records type:", type(rr), (list(rr[0].keys()) if isinstance(rr, list) and rr and isinstance(rr[0], dict) else rr[:3] if isinstance(rr, list) else ""))
for a, v in d["arms"].items():
    print("arm", a, type(v), (list(v.keys()) if isinstance(v, dict) else len(v)))
    if isinstance(v, dict):
        for k2, v2 in v.items():
            if isinstance(v2, list) and v2 and isinstance(v2[0], dict):
                print("   ", k2, "list", len(v2), list(v2[0].keys()))
            elif isinstance(v2, dict):
                print("   ", k2, "dict keys", list(v2.keys())[:8])
            elif isinstance(v2, list):
                print("   ", k2, "list", len(v2), v2[:3] if v2 else "")
            else:
                print("   ", k2, v2)
