#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu
L=/home/h18/orfs/flow/logs/sky130hd/sim/base
O=/home/h18/orfs/flow/results/sky130hd/sim/base
echo "== verify_release =="
ls -l "$S/verify_release.py" 2>/dev/null || echo "NO verify_release.py in $S"
ls -1 "$S" | head -20
echo
echo "== sim 6_finish.rpt key lines =="
grep -nE 'wns|tns|violation|slack|Design area|Total' "$O/../base/6_finish.rpt" 2>/dev/null | head -5
awk 'NR<=40' "$L/6_report.log" 2>/dev/null | grep -iE 'area|power|wns|slack|violation' | head -20
echo
echo "== 6_finish.rpt exists? =="
ls -l "$O"/*.rpt "$L"/*.rpt 2>/dev/null | head
echo
echo "== sim config =="
ls -1 /home/h18/orfs/flow/designs/sky130hd/ 2>/dev/null | head
sed -n '1,60p' /home/h18/orfs/flow/designs/sky130hd/sim/config.mk 2>/dev/null
echo
echo "== sim 6_gds log tail =="
tail -12 "$L/6_gds.log" 2>/dev/null
echo
echo "== sim power/area from 6_report.json =="
python3 - <<'PY'
import json
p='/home/h18/orfs/flow/logs/sky130hd/sim/base/6_report.json'
try:
    d=json.load(open(p))
    for k in list(d)[:40]:
        print(k, d[k] if not isinstance(d[k],dict) else list(d[k])[:6])
except Exception as e:
    print('ERR', e)
PY
