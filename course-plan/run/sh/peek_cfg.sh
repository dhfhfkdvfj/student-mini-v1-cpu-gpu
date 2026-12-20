#!/bin/bash
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650
echo "== gpu-rtl config =="
grep -n "VORTEX_HOME\|VORTEX_BUILD\|TOOLDIR\|FPU\|THREADS\|NUM_" $G/vortex-build/config.mk | head -30
echo "== source targets =="
ls $G/vortex-build/sim/rtlsim $G/vortex-build/sw/runtime/rtlsim 2>/dev/null
echo "== one native-gpu work =="
W=$(ls -d /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/*/ | head -1)
echo $W
grep -n "VORTEX_HOME\|VORTEX_BUILD" $W/vortex-build/config.mk | head
ls -la $W | head -20
python3 - <<'EOF'
import json,glob
for f in sorted(glob.glob('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/*/manifest.json'))[:14]:
    d=json.load(open(f))
    if '你好呀' in json.dumps(d,ensure_ascii=False) or '嗨' in json.dumps(d, ensure_ascii=False):
        print(f.split('/')[-2], json.dumps({k:v for k,v in d.items() if isinstance(v,(str,int,bool))}, ensure_ascii=False)[:300])
EOF
