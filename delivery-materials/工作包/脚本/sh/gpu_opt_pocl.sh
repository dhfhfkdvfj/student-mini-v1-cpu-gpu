#!/bin/bash
# Run the optimized kernel under verbose POCL to capture the device-compile error.
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/fdcd8f689ff70f32362bddb887b587d7ef8921b2c508faab73905d29743533db
IN=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/input-images/6d29f203b897980ecf46f3c99525d3bb582298ca32fe597e0dd95bc24e5df94a/inputs.bin
cmd=$(cat "$W/run-command.sh")
cmd=${cmd//@OPTS@/$IN 0 1}
cmd=${cmd//.\/student_mini/$W\/student_mini}
TMP=$(mktemp -d); cd "$TMP"
POCL_DEBUG=all VORTEX_PROFILING=0 bash -c "$cmd" > /mnt/c/1/course-plan/run/logs/gpu_opt_pocl.log 2>&1
echo "rc=$?"
grep -n -i 'error\|failed\|warning: ' /mnt/c/1/course-plan/run/logs/gpu_opt_pocl.log | head -25
cd /; rm -rf "$TMP"
