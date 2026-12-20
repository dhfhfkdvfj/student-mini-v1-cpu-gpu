#!/usr/bin/env bash
set -u
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
P="$W/gate-rtl-w1/source/sim/rtlsim/processor.cpp"
echo "== processor loop"
nl -ba "$P" | sed -n '300,380p'
echo "== timing refs"
grep -nE 'time\(|nextTimeSlot|eventsPending|->eval|clk|eval_step|eval_clk' "$P" | head -80
echo "== sim_trace / clk funcs"
grep -nE 'void .*::|class ' "$P" | head -40
