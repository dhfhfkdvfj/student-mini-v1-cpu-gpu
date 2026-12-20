import json

P = "/mnt/c/1/student-mini-v1-cpu-gpu/physical/gpu"
for name in ("vortex_physical_top_q2", "top"):
    d = json.load(open(f"{P}/{name}/completion.json"))
    print("###", name, d.get("status"), "evid:", d.get("physical_evidence_complete"))
    for k in ("route_metrics", "report_metrics", "reason"):
        print(k, "=", json.dumps(d.get(k), ensure_ascii=False)[:500])

txt = open(f"{P}/top/6_final.sdc", encoding="utf-8", errors="replace").read()
print("== top sdc head ==")
print("\n".join(txt.splitlines()[:40]))
