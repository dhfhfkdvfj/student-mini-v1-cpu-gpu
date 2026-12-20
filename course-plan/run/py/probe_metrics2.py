import json

R = "/mnt/c/1/course-plan/run/"
g = json.load(open(R + "logs/gpu_opt_compare.json"))
print("GPU cmp keys:", list(g.keys()))
for k, v in g.items():
    if isinstance(v, (int, float, str)):
        print(" ", k, v)
    elif isinstance(v, dict):
        print(" ", k, list(v.keys())[:10])
    elif isinstance(v, list):
        print(" ", k, "len", len(v), (list(v[0].keys())[:12] if v and isinstance(v[0], dict) else v[:2]))

n = json.load(open(R + "wp5-cpu-nano12.json"))
print("nano12 keys", list(n.keys()))
rows = n.get("rows") or n.get("sessions") or []
print("nano rows", len(rows))
if rows:
    print(json.dumps(rows[0], ensure_ascii=False)[:600])
    # show cycle lists
    for r in rows[:2]:
        print("idx", r.get("index"), "cycles", r.get("cycles"), "total", r.get("total_cycles"))

no = json.load(open(R + "logs/nanogpu12_os.json"))
print("nanogpu os keys", list(no.keys()))
nr = no.get("rows") or no.get("sessions") or []
print("nanogpu rows", len(nr))
if nr:
    print(json.dumps(nr[0], ensure_ascii=False)[:600])
