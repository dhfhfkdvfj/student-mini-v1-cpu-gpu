python3 - <<'PY'
import json,os
ROOT='/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/'
for w in ['fdcd8f689ff70f32362bddb887b587d7ef8921b2c508faab73905d29743533db','045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650']:
    print('==',w[:8], 'exists', os.path.isdir(ROOT+w))
    for o in [290,620,950,0]:
        p=f'{ROOT}{w}/runs/{o:04d}-c0/record.json'
        if os.path.exists(p):
            r=json.load(open(p))
            out=r.get('output',{})
            print(o, 'status', out.get('actual_status'), 'bits', (out.get('actual_bits') or [])[:4], 'fault', r.get('device_fault'), 'cycles', r.get('cycles'))
        else:
            print(o,'missing',p)
PY
echo ===
grep -rl "056d127d" /home/h18/course/student-mini-v1-cpu-gpu/sources/build /home/h18/course/student-mini-v1-cpu-gpu/sources/grading 2>/dev/null | head -20
echo ===
ls /home/h18/course/student-mini-v1-cpu-gpu/sources/grading/evidence/student-mini-v1/results/ 2>/dev/null | head
echo === run py references
grep -rn "gpu-results.json\|056d" /mnt/c/1/course-plan/run/py/*.py 2>/dev/null | head -20
