#!/bin/bash
python3 - <<'EOF'
import json
r=json.load(open('/mnt/c/1/course-plan/run/gpu-results.json'))
print('top keys', list(r.keys()))
print('bindings:')
b=r.get('bindings')
print(json.dumps(b, indent=1)[:1500])
rec=r['records']
x=[a for a in rec if a['observation']['ordinal']==290][0]
print('official assembled 290 observation:', {k:x['observation'].get(k) for k in ('actual_status','device_fault','cycles','actual_bits','selected','primitive')})
import pathlib
W='/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/206dede404dc431be6fe7a78a57a25213f243a3ae5d9f2895229ffeecc670d2e'
for c in (0,4,7):
    p=pathlib.Path(W)/'runs'/'0290-c%d'%c/'record.json'
    d=json.loads(p.read_text())
    print('rtl c',c,'device_fault',d.get('device_fault'),'output',{k:d.get('output',{}).get(k) for k in ('actual_status','actual_bits','selected','primitive')})
EOF
echo == find functional results
find /mnt/c/1/course-plan /home/h18/course/student-mini-v1-cpu-gpu -name '*functional*.json' 2>/dev/null | head -20
