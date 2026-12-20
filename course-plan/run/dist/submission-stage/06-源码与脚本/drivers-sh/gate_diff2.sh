#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run/wp3-p3 || exit 1
python3 - <<'EOF'
import json
r = json.load(open('accel-p3-gate.json'))
x = r['records'][0]
print('actual', x['actual'])
print('golden', x['golden'])
print('gates_ok', x.get('gates_ok'), 'cycles', x['cycles'], 'total', x['total'])
rtl = json.load(open('accel-p3-batch.json'))
y = rtl['records'][0]
print('rtl', y['actual'])
print('rtl cycles', y.get('cycles'), 'status', y.get('status'))
EOF
