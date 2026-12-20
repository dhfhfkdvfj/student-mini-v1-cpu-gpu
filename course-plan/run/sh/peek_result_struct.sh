#!/usr/bin/env bash
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/e8e8fbc02cde8d43f7b4f8e77662abf7dc4f53955e2041720a98dd877dbcbbcc
grep -n 'mini_native_result\|workspace\|p1_calls\|typedef struct' "$W/native_nano.cu" | head -30
echo ===
sed -n '/struct mini_native_result/,/};/p' "$W/native_nano.cu" | head -60
echo === headers in kernel dir
sed -n '140,240p' "$W/native_nano.cu"
