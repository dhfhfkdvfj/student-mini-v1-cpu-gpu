#!/usr/bin/env bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
echo "== gpu scripts =="
ls -la scripts/*gpu* | awk '{print $5, $9}'
echo "== wc =="
wc -l scripts/run_student_mini_gpu_platform_rtl.py scripts/run_student_mini_gpu_physical_replay.py scripts/student_mini_gpu_physical_replay_sources.py scripts/student_mini_gpu_constant_calls.py scripts/student_mini_gpu_host_handshake.py scripts/assemble_student_mini_gpu_results.py scripts/assemble_student_mini_gpu_protocol.py 2>/dev/null
echo "== LOCAL files exist? =="
for f in integration/student-mini/gpu_fault_physical_top.sv integration/student-mini/gpu_status_command_adapter.sv integration/student-mini/gpu_fault_memory_adapter.sv tests/rtl/student_mini_gpu_fault_bridge.sv shared/rtl/vortex_banked_large_sram_wrappers.sv; do
  [ -f "$f" ] && echo "OK   $f ($(wc -l < "$f") lines)" || echo "MISS $f"
done
echo "== integration tree =="
find integration -maxdepth 2 | head -40
echo "== tests tree =="
find tests -maxdepth 3 -name "*gpu*" | head -20
echo "== physical gpu tree =="
find ../physical/gpu -maxdepth 2 | head -30
