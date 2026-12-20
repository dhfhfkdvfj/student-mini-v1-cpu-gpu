import json, os, csv

R = "/mnt/c/1/course-plan/run/"
PKG = "/mnt/c/1/student-mini-v1-cpu-gpu/"
for fn in ["results.json", "baseline-results.json", "candidate-results.json", "gpu-results.json", "gpu-results-r2.json"]:
    p = R + fn
    if not os.path.exists(p):
        print("missing", fn)
        continue
    d = json.load(open(p))
    if isinstance(d, dict):
        keys = list(d.keys())
        print("==", fn, keys[:12])
        for k in ("status", "platform", "backend", "counts", "numeric_matches", "total_cycles", "formal_baseline", "reason"):
            if k in d:
                v = d[k]
                print("   ", k, ":", (json.dumps(v, ensure_ascii=False)[:200] if not isinstance(v, (int, float, str)) else v))
print("--- nano totals")
for fn in ["wp5-cpu-nano12-os.json", "wp5-cpu-nano12-o2.json", "wp5-cpu-nano12-o2b.json", "wp5-cpu-nano12-o3.json", "wp5-cpu-nano12.json"]:
    try:
        d = json.load(open(R + fn))
        print(fn, d.get("total_cycles"), d.get("tag"), d.get("total"), d.get("match_expected"), d.get("seconds"))
    except Exception as e:
        print(fn, "ERR", e)
print("--- wp5 cpu results")
for fn in ["wp5-cpu/results.json", "wp5-cpu/results.json"]:
    p = R + fn
    print(fn, os.path.exists(p))
if os.path.exists(R + "wp5-cpu/results.json"):
    d = json.load(open(R + "wp5-cpu/results.json"))
    print(list(d.keys())[:10] if isinstance(d, dict) else type(d))
