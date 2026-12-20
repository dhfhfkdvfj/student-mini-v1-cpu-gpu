#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
G=$S/build/student-mini
W=$G/gate-rtl-w1nt
echo "== bridge file"
cat $S/tests/rtl/student_mini_gpu_fault_bridge.sv | head -160
echo "== shim rest (instantiations)"
sed -n '120,320p' $W/source/sim/rtlsim/rtlsim_shim.sv
echo "== status/fault adapters heads"
head -60 $S/integration/student-mini/gpu_status_command_adapter.sv
head -100 $S/integration/student-mini/gpu_fault_memory_adapter.sv