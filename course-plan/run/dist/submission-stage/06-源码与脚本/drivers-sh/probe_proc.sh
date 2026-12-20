#!/usr/bin/env bash
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
diff -u $B/gate-rtl-w1/source/sim/rtlsim/processor.cpp $B/gate-rtl-w1nt/source/sim/rtlsim/processor.cpp | head -120
echo ===
grep -n 'eval\|clk\|advance' $B/gate-rtl-w1nt/source/sim/rtlsim/processor.cpp | head -80
echo ===
grep -n 'VL_FLAGS' $B/gate-rtl-w1nt/vortex-build/sw/runtime/librtlsim.so/Makefile 2>/dev/null | head
grep -n 'OPT\|TIMING' $B/gate-rtl-w1nt/vortex-build/sim/rtlsim/Makefile | head -30
