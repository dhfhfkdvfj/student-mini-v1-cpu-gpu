#!/bin/bash
set -u
PKG=/home/h18/course/student-mini-v1-cpu-gpu
python3 - <<'PY'
import json
p='/home/h18/course/student-mini-v1-cpu-gpu/data/nano/sessions.json'
d=json.load(open(p))
for plat in ('cpu','gpu'):
    s=d[plat]['sessions']
    print(plat, 'sessions', len(s))
    for x in s:
        print('  ', x.get('id'), x.get('index'), x.get('prompt_text') or x.get('prompt') or list(x)[:6], x.get('expected_tokens'), x.get('arm') or x.get('deployment'))
    dep=d[plat].get('deployments')
    print('  deployments', type(dep), len(dep) if hasattr(dep,'__len__') else dep)
PY
echo "== search gate replay 13"
grep -rln '157.3\|157,300\|gpu_nano_13\|13 sessions\|13 会话' $PKG/sources/grading $PKG/report.html $PKG/physical 2>/dev/null | head -20
echo "== gate numbers in evidence"
grep -rl 'gpu_nano\|cpu_gate\|gate.*13' $PKG/sources/grading/evidence 2>/dev/null | head -20
ls $PKG/sources/grading/evidence | head -20
