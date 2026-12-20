#!/usr/bin/env bash
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/e8e8fbc02cde8d43f7b4f8e77662abf7dc4f53955e2041720a98dd877dbcbbcc
sed -n '370,470p' "$W/native_nano.cu"
echo ====== 
sed -n '540,600p' "$W/native_nano.cu"
