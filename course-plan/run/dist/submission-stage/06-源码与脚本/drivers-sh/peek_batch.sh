#!/usr/bin/env bash
set -uo pipefail
B=/mnt/c/1/course-plan/run/wp3-p3
echo "=== batch dirs ==="; ls "$B/batch" | head -5; ls "$B/batch" | wc -l
echo "=== one case ==="; ls -l "$B/batch/c000" 2>/dev/null | head
echo "=== jsons ==="
python3 - <<'PY'
import json
for f in ('accel-p3-batch.json','batch-pow2.json','accel-p3-gate.json','accel-p3-pow2.json'):
    p='/mnt/c/1/course-plan/run/wp3-p3/'+f
    try: d=json.load(open(p))
    except Exception as e: print(f,'ERR',e); continue
    recs=d.get('records',[])
    print(f, 'keys=',list(d)[:8], 'n=',len(recs), 'matched=',d.get('matched'), 'backend=',d.get('backend'), 'tb=',d.get('tb'))
    if recs: print('  sample', {k:recs[0].get(k) for k in ('index','case','cycles','total','match','actual','golden') if k in recs[0]})
PY
