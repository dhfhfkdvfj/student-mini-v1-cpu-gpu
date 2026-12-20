#!/usr/bin/env bash
set -u
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
M=$W/gate-rtl-w1/source/sim/rtlsim/Makefile
echo "== Makefile head"
sed -n '1,80p' "$M"
echo "== SRC_DIR/SRCS/TOP lines"
grep -nE '^(SRC_DIR|SRCS|TOP|RTL_INCLUDE|RTL_PKGS|RTL_PRE_SRCS|CONFIG_FILE|DESTDIR)' "$M" | head -30
echo "== timing use in sim/rtlsim and runtime"
grep -rnE 'timeInc|VerilatedContext|Verilated::|->time' "$W/gate-rtl-w1/source/sim/rtlsim" 2>/dev/null | head -30
echo "== runtime rtlsim sources"
ls "$W/gate-rtl-w1/source/sw/runtime" 2>/dev/null
grep -rln 'timeInc\|Evaluat\|librtlsim\|dlopen' "$W/gate-rtl-w1/source/sw/runtime" 2>/dev/null | head -20
echo "== generated model main-ish"
ls "$W/gate-rtl-w1/vortex-build/sw/runtime/librtlsim.so.obj_dir" 2>/dev/null | head -20
grep -rln 'timeInc' "$W/gate-rtl-w1/vortex-build/sw/runtime/librtlsim.so.obj_dir" 2>/dev/null | head
