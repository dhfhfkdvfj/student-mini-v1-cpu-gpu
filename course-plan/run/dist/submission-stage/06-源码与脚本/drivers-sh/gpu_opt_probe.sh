#!/bin/bash
# Probe a few ordinals on the current build of the GPU work dir; print instrs/cycles.
W=${W:-/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/fdcd8f689ff70f32362bddb887b587d7ef8921b2c508faab73905d29743533db}
IN=${IN:-/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/input-images/6d29f203b897980ecf46f3c99525d3bb582298ca32fe597e0dd95bc24e5df94a/inputs.bin}
ORD=${ORD:-0 300 620 900}
TMP=$(mktemp -d)
for o in $ORD; do
  cmd=$(cat "$W/run-command.sh")
  cmd=${cmd//@OPTS@/$IN $o 1}
  cmd=${cmd//.\/student_mini/$W\/student_mini}
  out=$(cd "$TMP" && VORTEX_PROFILING=0 bash -c "$cmd" 2>&1)
  ok=$(echo "$out" | grep -c '^STUDENT_GPU_COMPLETE')
  perf=$(echo "$out" | grep -o 'PERF: instrs=[0-9]*, cycles=[0-9]*' | head -1)
  line=$(echo "$out" | grep '^STUDENT_GPU ' | head -1)
  echo "ord=$o complete=$ok $perf"
  echo "$line" | cut -c1-160
done
rm -rf "$TMP"
