#!/usr/bin/env bash
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/e8e8fbc02cde8d43f7b4f8e77662abf7dc4f53955e2041720a98dd877dbcbbcc
ls "$W"
echo "=== native_nano timing hooks"
grep -n 'PERF\|STUDENT_NATIVE\|vx_' "$W/native_nano.cu" | head -40
echo "=== Makefile"
sed -n '1,100p' "$W/Makefile"
echo "=== runtime headers"
grep -rn 'vx_cycles\|vx_perf' /mnt/d/open-soc-ai-labs-vortex/runtime/include 2>/dev/null | head
