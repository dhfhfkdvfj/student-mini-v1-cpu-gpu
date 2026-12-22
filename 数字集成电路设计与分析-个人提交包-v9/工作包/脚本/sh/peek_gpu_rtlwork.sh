#!/bin/bash
R=/home/h18/course/student-mini-v1-cpu-gpu
G=$R/sources/build/student-mini/gpu-platform-rtl
ls -la $G | head -30
echo "== find vortex-build =="
find $G -maxdepth 3 -name "vortex-build" -o -maxdepth 3 -name "config.mk" 2>/dev/null | head
echo "== find rtlsim model =="
find $G -maxdepth 6 -name "*Vortex*" -o -maxdepth 6 -name "sim_rtl*" -o -maxdepth 6 -name "libvortex*" 2>/dev/null | head -20
echo "== run_gpu_platform_rtl.py build section =="
grep -n "configure\|make\|rtlsim\|verilator" $R/sources/grading_tools/run_gpu_platform_rtl.py | head -40
