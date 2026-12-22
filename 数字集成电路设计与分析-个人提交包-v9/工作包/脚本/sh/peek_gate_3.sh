#!/bin/bash
set -u
PKG=/home/h18/course/student-mini-v1-cpu-gpu
echo "== gatesim.cpp head"
sed -n '1,80p' "$PKG/sources/tools/gatesim/src/gatesim.cpp" 2>/dev/null || sed -n '1,80p' "$PKG/sources/tools/gatesim.cpp" 2>/dev/null | head -80
echo "== gatesim.cpp argv/usage"
grep -n -E 'argv|usage|Usage|--' "$PKG/sources/tools/gatesim.cpp" | head -40
echo "== student_mini_gate_power.py head"
sed -n '1,120p' "$PKG/sources/scripts/student_mini_gate_power.py"
echo "== gate_power cli args"
grep -n -E 'add_argument|def ' "$PKG/sources/scripts/student_mini_gate_power.py" | head -40
echo "== run_student_mini_cpu_gate_power.py head"
sed -n '1,100p' "$PKG/sources/scripts/run_student_mini_cpu_gate_power.py"
echo "== native_nano_bios Makefile (pkg)" 
cat "$PKG/sources/integration/litex/native_nano_bios/Makefile"
echo "== cpu1000-soc dirs"
ls -la "$PKG/sources/build/student-mini/cpu1000-soc" 2>/dev/null | head
for d in "$PKG"/sources/build/student-mini/cpu1000-soc/*/; do
  echo "--- $d"
  ls "$d" 2>/dev/null | head -20
done
echo "== our run scripts referencing cpuonly/o2b"
grep -rn "cpuonly" /mnt/c/1/course-plan/run/py /mnt/c/1/course-plan/run/sh 2>/dev/null | head -20
grep -rn "o2b" /mnt/c/1/course-plan/run/sh 2>/dev/null | head -20
