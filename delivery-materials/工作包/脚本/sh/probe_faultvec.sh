python3 - <<'PY'
import json,hashlib,os
p='/home/h18/course/student-mini-v1-cpu-gpu/sources/tests/rtl/student_mini_gpu_fault_bridge.sv'
print('bridge sha', hashlib.sha256(open(p,'rb').read()).hexdigest())
print('bridge mtime', os.path.getmtime(p))
for l in open('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/vectors/vectors.jsonl'):
    v=json.loads(l)
    if v['case']['id']=='P1-MINI-30':
        print(json.dumps(v,ensure_ascii=False)[:2500]); break
PY
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650
stat -c '%y %n' $W/source/sim/rtlsim/Makefile $W/runs/0290-c0/record.json $W/student_mini $W/student_mini.cu 2>&1 | head
grep -rn "inject_dma_error\|FAULT_LINE\|fault_addr\|dma_error" $W/source/sim/rtlsim/physical-project.v $W/source/sim/rtlsim/physical-top.sv /home/h18/course/student-mini-v1-cpu-gpu/sources/tests/rtl/student_mini_gpu_fault_bridge.sv 2>/dev/null | head -20
echo === compile cmd
ls $W | head -40
ls $W/source | head
ls $W/vortex-build 2>/dev/null | head
grep -n "student_mini_gpu_fault_bridge" $W/source/sim/rtlsim/Makefile $W/source/sim/rtlsim/*.sv 2>/dev/null | head
