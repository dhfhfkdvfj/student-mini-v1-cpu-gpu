#!/usr/bin/env bash
set -u
W=/mnt/c/1/course-plan
echo "== build_soc_cpu1000.py head =="
sed -n '1,120p' "$W/run/py/build_soc_cpu1000.py" | head -140
echo "== grep flags in build_soc =="
grep -n "Os\|O2\|O2b\|CFLAGS\|scalar\|rne\|v2" "$W/run/py/build_soc_cpu1000.py" | head -40
echo "== wp5-cpu results summary =="
python3 - <<'PY'
import json
for p in ['/mnt/c/1/course-plan/run/wp5-cpu/results.json']:
    d=json.load(open(p))
    print(p, type(d), list(d.keys())[:10] if isinstance(d,dict) else len(d))
    recs=d.get('records',[])
    print('n',len(recs),'sum cycles',sum(r['observation']['cycles'] for r in recs))
    print('status counts', {s:sum(1 for r in recs if r['observation'].get('actual_status')==s) for s in set(r['observation'].get('actual_status') for r in recs)})
PY
echo "== official records sum =="
python3 - <<'PY'
import json
recs=[json.loads(l) for l in open('/home/h18/course/student-mini-v1-cpu-gpu/data/records/cpu.jsonl')]
print('n',len(recs),'sum',sum(r['observation']['cycles'] for r in recs))
from collections import Counter
print(Counter(r['observation'].get('backend') for r in recs))
PY
echo "== cpuonly logs list =="
ls -la "$W/run/logs" | grep cpuonly | head
echo "== cpu1000-soc gateware dates/sim =="
ls -la /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu1000-soc/gateware | head -20
echo "== logs head of cpuonly-os =="
head -c 600 "$W/run/logs/cpuonly-os.log" 2>/dev/null
