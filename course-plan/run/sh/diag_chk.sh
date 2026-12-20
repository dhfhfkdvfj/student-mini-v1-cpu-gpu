#!/usr/bin/env bash
G=/home/h18/sta-tmp/gate-env
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
echo '== proc'
ps -eo pid,etime,pcpu,cmd | grep -E 'verilator|cc1plus|make' | grep -v grep | head -10
echo '== log head'
head -20 "$G/build-gate-diag.log"
echo '== path counts'
printf 'w1nt=%s diag=%s\n' "$(grep -c 'gate-rtl-w1nt' "$G/build-gate-diag.log")" "$(grep -c 'gate-rtl-diag' "$G/build-gate-diag.log")"
echo '== config'
grep -n 'gate-rtl' "$B/gate-rtl-diag/vortex-build/config.mk" | head
find "$B/gate-rtl-diag/vortex-build" -maxdepth 3 -newer "$B/gate-rtl-diag/source/sim/rtlsim/processor.cpp" -name 'Vrtlsim_shim*' 2>/dev/null | head
ls -l "$B/gate-rtl-diag/vortex-build/sw/runtime/librtlsim.so" "$B/gate-rtl-w1nt/vortex-build/sw/runtime/librtlsim.so"
