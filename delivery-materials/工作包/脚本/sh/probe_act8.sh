#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
for W in gpu-opt gpu-platform-rtl gate-rtl-w1 gate-rtl-w1nt; do
  D=$S/build/student-mini/$W
  echo "=== $W"
  ls -la $D | grep -E 'student_mini$|student_mini\.cu|run-command|vortex-build' | head
  find $D -maxdepth 2 -name 'student_mini' -printf '%p %s %TY-%Tm-%Td %TH:%TM\n' 2>/dev/null | head
done
echo "=== find any student_mini executable under build/student-mini (maxdepth 3)"
find $S/build/student-mini -maxdepth 3 -type f -name 'student_mini' -printf '%p %s\n' 2>/dev/null | head
echo "=== makefile-all targets of w1nt"
grep -n "^all:\|^run-rtlsim:\|^configure:\|^kernel:" $S/build/student-mini/gate-rtl-w1nt/Makefile
sed -n '1,60p' $S/build/student-mini/gate-rtl-w1nt/Makefile