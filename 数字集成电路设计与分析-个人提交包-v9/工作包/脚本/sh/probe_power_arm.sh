#!/usr/bin/env bash
set -u
G=/home/h18/course/student-mini-v1-cpu-gpu
python3 - <<'EOF'
import json
G='/home/h18/course/student-mini-v1-cpu-gpu'
d=json.load(open(G+'/power/gpu/inputs.json'))
print('keys', list(d))
for k in ('activity','baseline','functional','top','blocks','partition','signoff','bindings'):
    v=d.get(k)
    if isinstance(v,str): print(k, v)
    elif isinstance(v,list): print(k, [str(x) for x in v][:6])
    elif isinstance(v,dict): print(k, list(v)[:12])
b=d.get('bindings',{})
acts=[k for k in b if 'activity' in k]
print('activity binding keys:', acts[:10])
d=json.load(open(G+'/power/cpu/inputs.json'))
print('cpu keys', list(d))
for k in ('activity','baseline','top','bindings'):
    v=d.get(k)
    if isinstance(v,str): print(k, v)
    elif isinstance(v,list): print(k, [str(x) for x in v][:6])
    elif isinstance(v,dict): print(k, list(v)[:8])
EOF