#!/bin/bash
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650
python3 - <<EOF
import json
d=json.load(open('$G/inputs.json'))
print({k:v for k,v in d.items() if k in ('boundary','functional','input_directory','status')})
print('bindings sample:', list(d.get('bindings',{}).items())[:5])
EOF
echo "== rtlsim Makefile =="
cat $G/vortex-build/sw/runtime/rtlsim/Makefile
echo "== sim rtlsim makefile head =="
head -60 $G/vortex-build/sim/rtlsim/Makefile
echo "== native work Makefile =="
cat /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/a82a2cc09d211ea84a6265eea6dde3776fbc5ab378efb03d8133196762f4025d/Makefile
echo "== native config extra =="
grep -n "CONFIGS\|FPU\|XLEN\|NUM_" /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/a82a2cc09d211ea84a6265eea6dde3776fbc5ab378efb03d8133196762f4025d/vortex-build/config.mk | head -20
