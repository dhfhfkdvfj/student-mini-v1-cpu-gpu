#!/bin/bash
set -u
NG=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu
GPR=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl
IMG0=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-image
W=$NG/a82a2cc014c0455835b6436f96b8d53b1d1c4f8ff0b1b0a2f0b0e5b1a0c00000
echo "== available libsimx.so =="
find "$NG" "$GPR" -maxdepth 6 -name "libsimx.so" -printf "%s %TY-%Tm-%Td %TH:%TM %p\n" 2>/dev/null | sort -k4 | head -20
echo "== vortex-build/sw/runtime in a82a2cc0 =="
ls -la $NG/a82a2cc0*/vortex-build/sw/runtime/ 2>/dev/null | head -20
