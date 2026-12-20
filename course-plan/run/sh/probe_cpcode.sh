#!/usr/bin/env bash
S=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
echo '== vortex.cpp rtlsim (1-140)'
sed -n '1,140p' "$S/gate-rtl-w1nt/source/sw/runtime/rtlsim/vortex.cpp"
echo '== processor.h class decl'
grep -n 'class Processor\|class CommandProcessor\|tick\|busy\|start' "$S/gate-rtl-w1nt/source/sim/rtlsim/processor.h" 2>/dev/null | head -40
echo '== grep cp_ decls'
grep -rn 'cp_' "$S/gate-rtl-w1nt/source/sw/runtime/rtlsim/" "$S/gate-rtl-w1nt/source/sw/runtime/common/" 2>/dev/null | head -30
