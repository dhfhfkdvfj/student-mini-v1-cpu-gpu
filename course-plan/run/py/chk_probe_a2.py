import json, collections, itertools, os
R = "/mnt/c/1/course-plan/run"

def peek(path, label):
    print("="*20, label, os.path.getsize(path))
    d = json.load(open(path, encoding="utf-8"))
    print("keys", list(d)[:12])
    recs = d.get("records") or d.get("rows") or d.get("results")
    if isinstance(recs, list) and recs:
        print("n", len(recs), "rec keys", list(recs[0].keys())[:16])
        r = recs[0]
        for k in ("ordinal","case_id","status","operator","seed","actual_status","comparison"):
            if k in r: print(" ", k, "=", str(r[k])[:120])
    return d

b = peek(f"{R}/baseline-results.json", "cpu baseline")
c = peek(f"{R}/candidate-results.json", "cpu candidate")
g = peek(f"{R}/gpu-results.json", "gpu-results")
g2 = peek(f"{R}/gpu-results-r2.json", "gpu-results-r2")
print("="*20, "cpu1000_final")
d = json.load(open(f"{R}/logs/cpu1000_final.json", encoding="utf-8"))
print(list(d))
print("arms", {k: {kk: vv for kk, vv in v.items() if not isinstance(vv, (list, dict)) or kk.startswith("per_op")} for k, v in d["arms"].items()})

for name in ("cpuonly-o2b.log","cpuonly.log","cpuonly-o2.log"):
    p = f"{R}/logs/{name}"
    if os.path.exists(p):
        lines = open(p, encoding="utf-8", errors="replace").read().splitlines()
        print(name, len(lines), lines[0][:200], "|", lines[-1][:200])
