#!/bin/bash
NG=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu
echo "== libsimx candidates =="
ls -l $NG/*/vortex-build/sw/runtime/libsimx.so 2>/dev/null
echo "== any other libsimx in tree =="
find /home/h18/course/student-mini-v1-cpu-gpu/sources/build -name "libsimx.so" -printf "%s %TY-%Tm-%Td %TH:%TM %p\n" 2>/dev/null | head -10
