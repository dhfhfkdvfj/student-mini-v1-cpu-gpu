#!/bin/bash
R=/home/h18/course/student-mini-v1-cpu-gpu
D=$R/sources/build/student-mini/native-gpu/05c09927bff4a64461c74f26040adb0a82bfc391e6ddae99b9caf0bd86b8030a
ls -l $D | head -20
VB=$(readlink -f $D/vortex-build)
echo "VB=$VB"
ls $VB | head -30
echo "== rtlsim artifacts =="
find $VB -maxdepth 3 -name "*rtl*" -o -maxdepth 3 -name "sim_*" 2>/dev/null | head -20
echo "== prepare script configure =="
grep -n "configure\|simx\|rtlsim\|--sim" $R/sources/scripts/prepare_student_mini_native_gpu.py | head -30
