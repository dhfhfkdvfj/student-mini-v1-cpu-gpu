#!/bin/bash
cd /mnt/c/1/course-plan
ls run/sh | grep -i "run_full\|gpu_run\|gpu_rtl" | head -20
echo "== gpu_run_full =="
sed -n '1,60p' run/sh/gpu_run_full.sh 2>/dev/null
echo "== find sim_rtl / libsimrtl =="
find /home/h18/course/student-mini-v1-cpu-gpu/sources/build -maxdepth 5 -name "sim_rtl*" -o -maxdepth 5 -name "libsimrtl*" 2>/dev/null | head
find /mnt/d/open-soc-ai-labs-vortex/build -maxdepth 3 -name "sim_rtl*" 2>/dev/null | head
echo "== rtlsim dir in vortex-build =="
ls /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/vortex-build/sw/runtime/ 2>/dev/null | head
ls /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/vortex-build/ 2>/dev/null | head
