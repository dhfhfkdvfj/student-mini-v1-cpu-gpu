#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
D=/mnt/c/1/course-plan/run/src
mkdir -p "$D/sv"
cp "$S/integration/student-mini/gpu_fault_physical_top.sv" "$D/sv/" 2>&1
cp "$S/integration/student-mini/gpu_status_command_adapter.sv" "$D/sv/" 2>&1
cp "$S/integration/student-mini/gpu_fault_memory_adapter.sv" "$D/sv/" 2>&1
cp "$S/tests/rtl/student_mini_gpu_fault_bridge.sv" "$D/sv/" 2>&1
cp "$S/shared/rtl/vortex_banked_large_sram_wrappers.sv" "$D/sv/" 2>&1
for f in export_student_mini_gpu_boundary.py prepare_student_mini_gpu_top.py freeze_student_mini_gpu_partition.py; do
  cp "$S/scripts/$f" "$D/" 2>&1
done
ls -la "$D/sv" | awk '{print $5, $9}'
echo "== grep module declarations =="
grep -n "^module\|^endmodule" "$D/sv/"*.sv | head -40
