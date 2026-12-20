#!/bin/bash
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/fdcd8f689ff70f32362bddb887b587d7ef8921b2c508faab73905d29743533db
wc -l "$W/student_mini.cu" "$W/device_compat.cc" "$W/common.h" "$W/Makefile"
echo "=== source tree"
ls "$W/source" 2>/dev/null | head
echo "=== run-command"
cat "$W/run-command.sh"
