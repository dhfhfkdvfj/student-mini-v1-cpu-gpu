#!/bin/bash
set -u
P=/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top
python3 - <<'PY'
import json
p='/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/inputs.json'
d=json.load(open(p))
print('keys', list(d.keys()))
s=json.dumps(d)
for k in ('dfi','cut','output-boundary','boundary','rom-v2','rombanks','top-physical'):
    print(k, s.count(k))
b=d.get('bindings',{})
print('bindings n', len(b))
for k in b:
    if any(x in k.lower() for x in ('dfi','bound','rom','top','macro','blackbox')):
        print(' ',k)
PY
echo "=== completion bindings keys matching"
python3 - <<'PY'
import json
d=json.load(open('/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/completion.json'))
b=d.get('bindings',{})
print('bindings', len(b))
for k in b:
    if any(x in k.lower() for x in ('dfi','cut','bound','rom','top','macro')):
        print(' ',k)
PY
