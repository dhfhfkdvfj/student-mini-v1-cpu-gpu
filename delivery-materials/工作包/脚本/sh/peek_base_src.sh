#!/bin/bash
BASE=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/fdcd8f689ff70f32362bddb887b587d7ef8921b2c508faab73905d29743533db/student_mini.cu
sed -n '40,150p' "$BASE"
echo "==== main paths (200-400)"
sed -n '200,340p' "$BASE"
