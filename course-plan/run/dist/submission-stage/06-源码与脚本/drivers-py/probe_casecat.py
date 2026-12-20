import json, csv, os

PKG = "/mnt/c/1/student-mini-v1-cpu-gpu/"
R = "/mnt/c/1/course-plan/run/"
with open(PKG + "data/summary/cases.csv", newline="") as f:
    rd = csv.reader(f)
    rows = list(rd)
print("cases.csv header:", rows[0][:10], "n=", len(rows) - 1)
for r in rows[1:4]:
    print(r[:10])
print("---")
for fn in ["results.json", "gpu-results.json", "gpu-results-r2.json"]:
    p = R + fn
    if not os.path.exists(p):
        print("missing", fn)
        continue
    d = json.load(open(p))
    print("==", fn, list(d.keys())[:16])
    recs = d.get("records")
    if isinstance(recs, list) and recs:
        print("  n", len(recs), "keys", list(recs[0].keys())[:14])
        print("  rec0", json.dumps(recs[0], ensure_ascii=False)[:400])
    elif isinstance(recs, int):
        print("  records(count)", recs)
    print("  counts", d.get("counts"))
