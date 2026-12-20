#!/bin/bash
S=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu/13df1469c4afe4af04124c496a45cfb79940a1b1312cade3c295aac27ed95dfc/student_mini.cu
sed -n '1,60p' "$S"
echo "== grep for reference macro =="
grep -rn 'COURSE_GPU_FIXED_REFERENCE\|COURSE_GPU' /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu/13df1469c4afe4af04124c496a45cfb79940a1b1312cade3c295aac27ed95dfc/ 2>/dev/null | head -10
echo "== makefile cflags =="
sed -n '1,60p' /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/fdcd8f689ff70f32362bddb887b587d7ef8921b2c508faab73905d29743533db/Makefile
