#!/bin/bash
set -u
python3 - <<'PY'
import json
PKG='/home/h18/course/student-mini-v1-cpu-gpu'
c=json.load(open(f'{PKG}/power/gpu/completion.json'))
r=c['records'][0]
print('blocks_mw', r.get('blocks_mw'))
print('blocks keys sample', json.dumps({k:r.get(k) for k in r if 'block' in k or 'mw' in k}, indent=1)[:1200])
print('completion replay?', 'replay' in c, list(c.keys()))
PY
