#!/usr/bin/env bash
S=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
echo '== uptime'; uptime; who -b 2>/dev/null
echo '== rtlsim dirs'; find "$S/gate-rtl-w1nt/source" -maxdepth 2 -type d -name 'rtlsim*'; find "$S/gate-rtl-w1nt/source/sw/runtime" -maxdepth 2 -type f | head -20
echo '== grep tick callers'
grep -rn --include=*.cpp --include=*.h --include=*.cc -E 'rtlsim_tick|->tick\(\)|tick\(\);' "$S/gate-rtl-w1nt/source/sim/rtlsim" "$S/gate-rtl-w1nt/source/sw/runtime" 2>/dev/null | head -20
echo '== obj_dir'
ls "$S/gate-rtl-w1nt/vortex-build/sw/runtime/" | head
ls "$S/gate-rtl-diag/vortex-build/sw/runtime/" | grep -iE 'obj|mk|librtl|Makefile' | head
echo '== processor tick line'
grep -n 'void Processor::tick\|::tick()' "$S/gate-rtl-w1nt/source/sim/rtlsim/processor.cpp" | head
