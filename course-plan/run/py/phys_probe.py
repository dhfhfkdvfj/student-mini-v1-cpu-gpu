import json, os

for plat in ("cpu", "gpu"):
    p = f"/mnt/c/1/student-mini-v1-cpu-gpu/physical/{plat}/top/completion.json"
    d = json.load(open(p))
    print("=" * 20, plat, "keys:", list(d.keys()))
    for k in ("status", "variant", "clock_period_ns", "physical_evidence_complete", "stages", "checks", "power", "metrics", "artifacts"):
        v = d.get(k)
        if v is not None:
            s = json.dumps(v, ensure_ascii=False)
            print(k, ":", s[:600])
    print("inputs.json:", open(f"/mnt/c/1/student-mini-v1-cpu-gpu/physical/{plat}/top/inputs.json").read()[:400])
    print("config dir:", os.listdir(f"/mnt/c/1/student-mini-v1-cpu-gpu/physical/{plat}/top/config"))
