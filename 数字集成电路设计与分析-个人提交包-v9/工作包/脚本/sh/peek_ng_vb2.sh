#!/bin/bash
R=/home/h18/course/student-mini-v1-cpu-gpu
VB=$R/sources/build/student-mini/native-gpu/a82a2cc09d211ea84a6265eea6dde3776fbc5ab378efb03d8133196762f4025d/vortex-build
ls $VB/sim/rtlsim | head -20
ls $VB/sw/runtime/rtlsim | head
echo "== sim build files =="
ls $VB/sim | head
find $VB/sim/rtlsim -maxdepth 2 -type f | head -20
echo "== prepare script find =="
find $R/sources -maxdepth 3 -name "prepare_student_mini_native_gpu.py" 2>/dev/null
grep -rn "configure" $R/sources/scripts/prepare_student_mini_native_gpu.py 2>/dev/null | head
