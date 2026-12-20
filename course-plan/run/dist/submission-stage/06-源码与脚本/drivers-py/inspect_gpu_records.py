import json, os
p = "/home/h18/course/student-mini-v1-cpu-gpu/data/records/gpu.jsonl"
rows = [json.loads(l) for l in open(p, encoding="utf-8")]
print("rows", len(rows))
keys = sorted(rows[0].keys())
print("top keys", keys)
print(json.dumps(rows[0], ensure_ascii=False)[:2500])
print("---- case ids ----")
ids = sorted({r.get("case_id") or r.get("case") for r in rows})
print(len(ids), ids[:12])
from collections import Counter
print(Counter(r.get("class") or r.get("category") for r in rows))
