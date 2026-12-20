#!/usr/bin/env bash
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
find "$S" -name 'student_mini_native_nano.h' 2>/dev/null
echo ---
ls "$S/build/student-mini/input-images/8527e6cb5b1650c9424e281b77ed60a66d039e7e3b92eb6b86cba62cf8c11238" | head
echo ---
ls "$S/build/student-mini/combined-cpu-v2/6203247cf64b47341f28bb5db7b5cbef558bbc5114647fcb632a66d7ca4d76cc" | head
