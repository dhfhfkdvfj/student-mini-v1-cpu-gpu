#!/bin/bash
set -u
R=/mnt/c/1/course-plan/run
echo "== results.json head =="
python3 - <<'PY'
import json
p='/mnt/c/1/course-plan/run/wp5-cpu/results.json'
d=json.load(open(p))
print(type(d), list(d)[:10] if isinstance(d,dict) else len(d))
if isinstance(d,dict):
    for k in list(d)[:5]:
        print(k, '->', json.dumps(d[k])[:300])
else:
    print(json.dumps(d[0])[:400]); print(json.dumps(d[1])[:400])
PY
echo
echo "== accel4-pow2.log first lines =="
head -5 "$R/wp5-cpu/accel4-pow2.log"
echo "== counts =="
grep -c 'STUDENT_CPU ordinal' "$R/wp5-cpu/accel4-pow2.log" || true
echo
echo "== power-saif.json =="
cat "$R/signoff/block-saif-20261213/power-saif.json"
echo
echo "== power-saif.rpt tail =="
tail -20 "$R/signoff/block-saif-20261213/power-saif.rpt"
echo
echo "== 6_finish.rpt key lines =="
grep -E "tns max|wns max|Design area|Total.*Power|core_clock" /home/h18/orfs/flow/reports/sky130hd/sim/base/6_finish.rpt 2>/dev/null | head -20
