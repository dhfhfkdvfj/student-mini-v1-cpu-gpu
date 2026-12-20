#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
D=/mnt/c/1/course-plan/run/src
mkdir -p "$D"
for f in run_student_mini_gpu_platform_rtl.py run_student_mini_gpu_physical_replay.py student_mini_gpu_physical_replay_sources.py student_mini_gpu_constant_calls.py student_mini_gpu_host_handshake.py assemble_student_mini_gpu_results.py assemble_student_mini_gpu_protocol.py run_student_mini_gpu_protocol_rtl.py run_student_mini_gpu_adapter_formal.py run_student_mini_gpu_payload_formal.py; do
  cp "$S/scripts/$f" "$D/" 2>/dev/null && echo "copied $f"
done
echo "== also tests =="
cp "$S/tests/test_student_mini_gpu_host_handshake.py" "$D/" 2>/dev/null && echo ok1
ls -la "$D" | awk '{print $5, $9}'
