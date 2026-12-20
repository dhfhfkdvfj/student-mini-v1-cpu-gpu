#!/bin/bash
python3 - <<'EOF'
import json, hashlib, pathlib
base=pathlib.Path('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-functional')
for name in ('simx-functional-056d.json','simx-functional.json'):
    p=base/name
    if not p.exists(): print(name,'missing'); continue
    d=json.loads(p.read_text())
    print('==',name,p.stat().st_size, hashlib.sha256(p.read_bytes()).hexdigest()[:16], 'platform', d.get('platform'), 'records', len(d.get('records',[])))
    print('  keys', list(d.keys()))
    r=[x for x in d['records'] if x['observation']['ordinal']==290]
    if r:
        print('  290 obs', {k:r[0]['observation'].get(k) for k in ('actual_status','actual_bits','selected','primitive','cycles')})
    r=[x for x in d['records'] if x['observation']['ordinal']==0]
    if r:
        print('  0 obs', {k:r[0]['observation'].get(k) for k in ('actual_status','actual_bits','selected','primitive','cycles')})
    print('  bindings', json.dumps(d.get('bindings'))[:400])
# rtl record 290
W=pathlib.Path('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/206dede404dc431be6fe7a78a57a25213f243a3ae5d9f2895229ffeecc670d2e')
for c in (0,4,7):
    p=W/'runs'/('0290-c%d'%c)/'record.json'
    d=json.loads(p.read_text())
    print('rtl 290 c',c,'fault',d.get('device_fault'),'out',{k:d.get('output',{}).get(k) for k in ('actual_status','actual_bits','selected','primitive')})
EOF
