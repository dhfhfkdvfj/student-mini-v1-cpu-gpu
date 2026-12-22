import json, os

base = "/home/h18/course/student-mini-v1-cpu-gpu/physical"
for chip in ("cpu/top", "gpu/top", "gpu/fullchip-sta"):
    p = os.path.join(base, chip, "completion.json")
    d = json.load(open(p))
    print("=" * 72)
    print(chip)
    for k in ("variant", "clock_period_ns", "physical_evidence_complete", "antenna_rounds",
              "route_drc_errors", "make_exit_code", "stage_seconds", "elapsed_seconds",
              "formal_baseline", "command", "reason"):
        if k in d:
            s = json.dumps(d[k], ensure_ascii=False)
            print(f"  {k}: {s[:600]}")
    for k in ("report_metrics", "route_metrics", "macro_audit", "artifacts", "macro_pdn_preflight"):
        if k in d:
            s = json.dumps(d[k], ensure_ascii=False)
            print(f"  {k}: {s[:1600]}")
