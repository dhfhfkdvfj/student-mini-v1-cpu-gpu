import json, os

base = "/home/h18/course/student-mini-v1-cpu-gpu/physical"
for chip in ("cpu/top", "gpu/top", "gpu/fullchip-sta", "gpu/partition", "cpu/top/reaudit-of"):
    p = os.path.join(base, chip, "completion.json")
    if not os.path.exists(p):
        print("MISSING", p); continue
    d = json.load(open(p))
    print("=" * 70)
    print(chip, os.path.getsize(p), "bytes")
    print("keys:", list(d)[:30])
    for k in ("status", "platform", "design", "stage", "summary", "notes", "warnings", "errors"):
        if k in d:
            v = d[k]
            s = json.dumps(v, ensure_ascii=False)
            print(f"  {k}: {s[:400]}")
