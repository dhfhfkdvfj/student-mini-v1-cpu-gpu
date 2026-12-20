#!/usr/bin/env bash
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
grep -rln 'student_mini_native_image.h' "$S/scripts" "$S/integration" "$S/software" 2>/dev/null | head
echo ---
find "$S" -name 'student_mini_native_image.h' 2>/dev/null | head
