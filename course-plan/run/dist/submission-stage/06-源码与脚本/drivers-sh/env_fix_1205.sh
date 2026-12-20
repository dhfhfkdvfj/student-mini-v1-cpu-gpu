#!/usr/bin/env bash
set -u
echo "== identity / sudo"
id
sudo -n true 2>&1 && echo SUDO_OK || echo SUDO_NO
echo "== /home/soclab link targets needed"
ls /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
ls /usr/bin/yosys
ls /opt/or/bin/openroad
echo "== sources root shape"
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
ls "$S" | head -20
ls "$S/build/student-mini" | head -40
ls "$S/tests/rtl" 2>&1 | head
echo "== do we have the trace bridge?"
ls "$S/tests/rtl/student_mini_gpu_fault_bridge.sv" "$S/tests/rtl/student_mini_gpu_fault_bridge_trace.sv" 2>&1
echo "== do we have cpu trace stuff"
ls "$S/scripts/run_student_mini_cpu_activity_trace.py"
echo "== current build works"
ls "$S/build/student-mini/gpu-platform-rtl" 2>&1 | head
