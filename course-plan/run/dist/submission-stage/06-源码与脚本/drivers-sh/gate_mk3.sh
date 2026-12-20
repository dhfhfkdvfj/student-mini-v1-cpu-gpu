#!/usr/bin/env bash
set -u
M=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1/vortex-build/sim/rtlsim/Makefile
grep -n 'timing\|timescale\|VL_FLAGS\|verilator' "$M" | head -40
echo "== sw/runtime/rtlsim/Makefile"
sed -n '1,60p' /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1/vortex-build/sw/runtime/rtlsim/Makefile
