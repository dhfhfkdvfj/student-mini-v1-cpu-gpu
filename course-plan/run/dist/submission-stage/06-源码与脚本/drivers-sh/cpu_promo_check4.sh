#!/usr/bin/env bash
D=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/combined-cpu-v2/6203247cf64b47341f28bb5db7b5cbef558bbc5114647fcb632a66d7ca4d76cc
grep -n "student_mini_scalar" "$D/build.log" | head -5
grep -n "CC " "$D/build.log" | head -20
sed -n '1,40p' /home/h18/course/student-mini-v1-cpu-gpu/sources/software/student_mini_scalar.c
