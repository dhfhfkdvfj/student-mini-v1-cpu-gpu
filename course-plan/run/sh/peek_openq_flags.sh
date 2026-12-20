#!/usr/bin/env bash
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/e8e8fbc02cde8d43f7b4f8e77662abf7dc4f53955e2041720a98dd877dbcbbcc
echo "== makefile tail"
sed -n '20,80p' "$W/Makefile"
echo "== arm flags?"
grep -n 'ARM_FLAGS\|NANO_OPT' "$W/Makefile" || echo none
echo "== loops in native_nano.cu"
grep -n 'for *(unsigned step\|for *(int step\|step<\|mini_native_generate\|mini_native_kernel\|struct mini_native_result' "$W/native_nano.cu" | head -30
echo "== includes near top"
sed -n '1,40p' "$W/native_nano.cu"
