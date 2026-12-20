#!/usr/bin/env bash
S=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
echo '== vortex.cpp 139-200'
sed -n '139,200p' "$S/gate-rtl-w1nt/source/sw/runtime/rtlsim/vortex.cpp"
echo '== grep warning text'
grep -rn 'has not retired' "$S/gate-rtl-w1nt/source" 2>/dev/null | head -10
echo '== cmd_processor files'
find "$S/gate-rtl-w1nt/source" -name 'cmd_processor*' -o -name '*command_processor*' | head
echo '== processor.h'
cat "$S/gate-rtl-w1nt/source/sim/rtlsim/processor.h" | head -80
