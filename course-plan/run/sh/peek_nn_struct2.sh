#!/usr/bin/env bash
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/e8e8fbc02cde8d43f7b4f8e77662abf7dc4f53955e2041720a98dd877dbcbbcc
sed -n '190,240p' $W/native_nano.cu
echo '---- generate loop'
sed -n '380,470p' $W/native_nano.cu
echo '---- host'
sed -n '555,650p' $W/native_nano.cu
