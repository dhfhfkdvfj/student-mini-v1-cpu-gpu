#!/bin/bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu/sources/grading/evidence/vortex-physical
ls -l macros | head -12
echo ---
python3 - <<'PY'
import json
m=json.load(open('staged-openram-banked-manifest.json'))
print('status', m.get('status'), 'keys', list(m))
mac=m.get('macros'); print('n', len(mac) if mac else None)
if mac:
    e=mac[0]; print('macro keys', list(e)); print('name', e.get('macro_name'), 'artifacts', list(e.get('artifacts',{})))
    print(json.dumps({k:e[k] for k in e if k!='artifacts'})[:400])
PY