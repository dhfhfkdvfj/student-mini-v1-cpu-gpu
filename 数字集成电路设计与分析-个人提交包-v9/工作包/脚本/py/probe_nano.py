import json

R = "/mnt/c/1/course-plan/run/"
for f in ["wp5-cpu-nano12-os.json", "wp5-cpu-nano12-o2b.json", "wp5-cpu-nano12.json"]:
    d = json.load(open(R + f))
    print("==", f, list(d.keys())[:8])
    r = d.get("rows") or d.get("sessions")
    print(" rows", len(r) if r else None)
    if r:
        print(json.dumps(r[0], ensure_ascii=False)[:700])

nb = json.load(open(R + "logs/nanogpu12_o2b.json"))
print("nanogpu o2b keys", list(nb.keys()), nb.get("total_cycles"))
print(json.dumps(nb["rows"][0], ensure_ascii=False)[:500])
