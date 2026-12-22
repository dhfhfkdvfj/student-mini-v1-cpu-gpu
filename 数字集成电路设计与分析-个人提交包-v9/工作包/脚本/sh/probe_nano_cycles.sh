#!/usr/bin/env bash
set -u
C=/home/h18/course/student-mini-v1-cpu-gpu
python3 - "$C/data/nano/sessions.json" "$C/power/cpu/completion.json" <<'PY'
import json,sys
d=json.load(open(sys.argv[1]))
for plat in ('cpu','gpu'):
    print('==',plat)
    for s in d[plat]['sessions'][:3]:
        print(s['index'], s['question'], {k:v for k,v in s.items() if k in ('status','tokens','backend','cycles','instructions','session_status','session')})
        print('  keys', list(s.keys()))
    for s in d[plat]['sessions']:
        if any(k in s for k in ('cycles','instructions')):
            pass
c=json.load(open(sys.argv[2]))
b=c.get('bindings',{})
print('== power/cpu bindings matching image/activity/combined/native')
for k in b:
    if any(x in k for x in ('image','native','activity','combined','loader','sim_rom','sim_mem','cpu1000')):
        print(' ',k, b[k][:12])
PY
