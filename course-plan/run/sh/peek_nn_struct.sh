#!/usr/bin/env bash
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/e8e8fbc02cde8d43f7b4f8e77662abf7dc4f53955e2041720a98dd877dbcbbcc
echo "=== common.h"
cat -n $W/common.h
echo "=== native_nano.cu grep"
grep -n 'struct\|STUDENT_NATIVE\|mini_native_generate\|__global__\|for (unsigned step\|for(unsigned step\|extern "C"\|mcycle\|csrr\|__device__\|result\.' $W/native_nano.cu | head -120
echo "=== head of main"
grep -n 'int main' $W/native_nano.cu
