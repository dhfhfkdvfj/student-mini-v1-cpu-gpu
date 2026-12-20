import json

for chip in ("cpu", "gpu"):
    base = f"/home/h18/course/student-mini-v1-cpu-gpu/physical/{chip}/top"
    c = json.load(open(base + "/completion.json"))
    print("==", chip)
    for k in ("variant", "clock_period_ns", "physical_evidence_complete", "macro_pdn_preflight",
              "antenna_rounds", "route_drc_errors", "make_exit_code", "report_metrics", "route_metrics",
              "macro_audit", "reason"):
        print(" ", k, "=", json.dumps(c.get(k), ensure_ascii=False)[:700])
    r = json.load(open(base + "/logs/6_report.json"))
    print("  6_report keys:", sorted(r)[:40])
