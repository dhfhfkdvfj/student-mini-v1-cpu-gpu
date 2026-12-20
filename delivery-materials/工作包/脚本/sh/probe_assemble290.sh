#!/bin/bash
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
sed -n '295,345p' grading_tools/run_gpu_platform_rtl.py
python3 - <<'EOF'
import json
r=json.load(open('/mnt/c/1/course-plan/run/gpu-results.json'))
rec=[x for x in r['records'] if x['ordinal']==290]
print('functional 290 keys', list(rec[0].keys()) if rec else None)
if rec:
    print(json.dumps(rec[0].get('observation'), indent=1))
W='/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/206dede404dc431be6fe7a78a57a25213f243a3ae5d9f2895229ffeecc670d2e'
import pathlib
for c in (0,4,7):
    p=pathlib.Path(W)/'runs'/'0290-c%d'%c/'record.json'
    d=json.loads(p.read_text())
    print('rtl c',c,{k:d.get(k) for k in ('complete','device_fault','cycles','output','instructions')})
EOF
