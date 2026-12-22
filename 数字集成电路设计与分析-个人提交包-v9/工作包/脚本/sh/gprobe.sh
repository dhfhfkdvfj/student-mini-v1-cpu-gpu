#!/usr/bin/env bash
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu-rtl/gate-openq-nt
grep -n 'step' "$W/native_nano.cu" | head -30
echo ===
grep -n 'for' "$W/native_nano.cu" | head -30
echo ===
sed -n '1,80p' "$W/Makefile"
