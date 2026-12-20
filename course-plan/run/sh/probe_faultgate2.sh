#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
G=$S/build/student-mini
W=$G/gate-rtl-w1nt
echo "== rtlsim_shim.sv"
cat $W/source/sim/rtlsim/rtlsim_shim.sv | head -120
echo "== diff cu faultopt vs gpu-opt"
diff /mnt/c/1/course-plan/run/abl/faultopt/student_mini.cu $G/gpu-opt/student_mini.cu | head -80
echo "== host fault include?"
grep -rn "student_mini_host_fault\|0xE0000000\|e0000000\|fault" $G/gpu-opt/student_mini.cu | head -20
ls $G/gpu-opt | head