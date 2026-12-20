#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
for W in gate-rtl-w1nt gate-rtl-w1; do
  D=$S/build/student-mini/$W
  echo "=== $W runtime files"
  ls -la $D/vortex-build/sw/runtime/librtlsim.so $D/vortex-build/sw/runtime/libvortex-rtlsim.so $D/student_mini 2>/dev/null
  echo "-- source dir"
  find $D/source -maxdepth 3 -type f | head -40
  echo "-- Makefile grep"
  grep -n "gate-src\|verilator\|librtlsim\|VORTEX_DRIVER\|rtlsim" $D/Makefile | head -30
  echo "-- where gate-src referenced"
  grep -rn "gate-src" $D/source $D/Makefile $D/*.sh 2>/dev/null | head
done
echo "=== native-gpu-rtl exists?"
ls -d $S/build/student-mini/native-gpu-rtl* 2>/dev/null
find /home/h18/sta-tmp -maxdepth 3 -type d -name '*gate-openq*' 2>/dev/null | head