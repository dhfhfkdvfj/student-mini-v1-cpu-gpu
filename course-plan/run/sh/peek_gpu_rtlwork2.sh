#!/bin/bash
R=/home/h18/course/student-mini-v1-cpu-gpu
G=$R/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650
ls -la $G | head -20
echo "== vortex-build top =="
ls $G/vortex-build | head
echo "== sim/rtlsim =="
ls $G/vortex-build/sim/rtlsim 2>/dev/null | head -20
find $G -maxdepth 5 -name "Vortex" -o -maxdepth 5 -name "*.so" -path "*sim*" 2>/dev/null | head
echo "== run_gpu_platform_rtl build tail =="
sed -n '150,200p' $R/sources/grading_tools/run_gpu_platform_rtl.py
