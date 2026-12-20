#!/usr/bin/env bash
python3 - <<'PY'
import json
d=json.load(open('/mnt/c/1/course-plan/run/wp5-cpu-candidate.json'))
for k in ('numeric_matches','mismatches','baseline_total_cycles','candidate_total_cycles','total_speedup','per_operator','per_case_geomean','regressions_over_5pct'):
    print(k,'=',json.dumps(d.get(k))[:400])
PY
