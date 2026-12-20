#!/usr/bin/env bash
set -u
echo "== sim macro/area keys =="
python3 -c "
import json
d=json.load(open('/home/h18/orfs/flow/logs/sky130hd/sim/base/6_report.json'))
for k,v in d.items():
    if 'macro' in k or 'die' in k or 'core' in k or k.endswith('__area') or 'power__total' in k:
        print(k, v)
" 2>&1 | head -20
echo
echo "== p3_actcache drc count + antenna sizes =="
cat /home/h18/orfs/flow/reports/sky130hd/p3_actcache/base/6_drc_count.rpt 2>/dev/null | head -5
ls -l /home/h18/orfs/flow/reports/sky130hd/p3_actcache/base/{grt_antennas.log,drt_antennas.log,5_route_drc.rpt,6_drc_count.rpt} 2>/dev/null | awk '{print $5, $9}'
echo
echo "== p3 6_finish violation lines =="
grep -nE 'violation|worst slack|tns' /home/h18/orfs/flow/reports/sky130hd/p3_actcache/base/6_finish.rpt 2>/dev/null | head -20
echo
echo "== release json =="
ls -1 /mnt/c/1/course-plan/run/release/ 2>/dev/null | head
python3 -c "
import json,glob
for p in glob.glob('/mnt/c/1/course-plan/run/release/*.json'):
    try:
        d=json.load(open(p)); print(p, list(d)[:12])
    except Exception as e: print(p,'ERR',e)
" 2>&1 | head -10
echo
echo "== independent sta binaries =="
ls -l /opt/ord/bin/ 2>/dev/null | head -10
which sta 2>/dev/null || echo "no sta in PATH"
