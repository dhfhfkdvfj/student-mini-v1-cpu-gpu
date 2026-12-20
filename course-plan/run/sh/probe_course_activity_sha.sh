#!/bin/bash
set -u
PKG=/home/h18/course/student-mini-v1-cpu-gpu
python3 - <<'PY'
import json,glob,os
p='/home/h18/course/student-mini-v1-cpu-gpu/physical'
comp=json.load(open('/home/h18/course/student-mini-v1-cpu-gpu/power/gpu/completion.json'))
rec=comp['records'][0]
print('record0 keys', sorted(rec.keys()))
for k in ('trace_sha256','rtl_cycles','begin_cycle','end_cycle','checked_output_cycles','output_sha256','netlist_sha256'):
    print('rec0',k,rec.get(k))
print('bindings type', type(comp.get('bindings')))
b=comp.get('bindings')
if isinstance(b,list):
    for x in b[:3]: print('binding sample', str(x)[:200])
elif isinstance(b,dict):
    print('bindings keys sample', list(b)[:5])
    for k in list(b)[:5]: print(k, str(b[k])[:150])
# search all bindings for project-banked or activity
text=json.dumps(comp)
import re
for pat in ('project-banked','gpu-activity','port-trace','trace_sha'):
    idx=[m.start() for m in re.finditer(pat,text)]
    print(pat,'hits',len(idx))
    for i in idx[:3]: print('   ',text[max(0,i-160):i+120].replace('\n',' '))
PY
