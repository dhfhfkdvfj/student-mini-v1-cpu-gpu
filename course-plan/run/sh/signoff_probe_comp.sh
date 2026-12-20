#!/bin/bash
set -u
python3 - <<'PY'
import json
P='/home/h18/course/student-mini-v1-cpu-gpu/physical'
for chip in ('cpu','gpu'):
    c=json.load(open(f'{P}/{chip}/top/completion.json'))
    print('==',chip,'keys', [k for k in c if k not in ('bindings',)])
    print(' macro_audit', json.dumps(c.get('macro_audit'), ensure_ascii=False)[:600])
    print(' antenna_rounds', json.dumps(c.get('antenna_rounds'), ensure_ascii=False)[:500])
    print(' route_metrics', json.dumps(c.get('route_metrics'), ensure_ascii=False)[:500])
    print(' phys_evidence', c.get('physical_evidence_complete'), c.get('reason'))
for chip in ('cpu','gpu'):
    c=json.load(open(f'/home/h18/course/student-mini-v1-cpu-gpu/power/{chip}/completion.json'))
    print('== power',chip, list(c)[:30])
    for k in ('status','reason','records','summary','epoch'):
        v=c.get(k)
        print(' ',k, (json.dumps(v,ensure_ascii=False)[:300] if not isinstance(v,list) else len(v)))
PY
