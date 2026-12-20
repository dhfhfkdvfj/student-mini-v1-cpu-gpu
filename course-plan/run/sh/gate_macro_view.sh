#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
R=$S/build/student-mini/gate-rtl-w1/source/sim/rtlsim
echo "== macro files present in gate rtlsim dir"
ls -l "$R"/vortex_*.v 2>/dev/null
echo "== vortex_sp_32x256_w1 content"
cat "$R/vortex_sp_32x256_w1.v" 2>/dev/null
echo "== timing methods in generated model"
H=$(ls "$S/build/student-mini/gate-rtl-w1/vortex-build/sw/runtime/librtlsim.so.obj_dir"/Vrtlsim_shim.h)
grep -n 'eventsPending\|nextTimeSlot\|eval(' "$H" | head -20
echo "== VL_FLAGS line in gate makefile"
grep -n 'timescale\|timing' "$S/build/student-mini/gate-rtl-w1/source/sim/rtlsim/Makefile" | head -20
