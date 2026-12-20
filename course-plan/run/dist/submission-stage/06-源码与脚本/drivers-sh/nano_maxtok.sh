#!/bin/bash
SRC=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "== grep max_generated_tokens =="
grep -rn "max_generated_tokens\|MAX_TOKENS\|max_tokens" "$SRC/integration/vortex/student_mini_native_host.inc" "$SRC/software/student_mini_native_nano.c" "$SRC/integration/vortex/platform_full.cu" 2>/dev/null | head -20
echo "== export script max tokens =="
grep -n "max_generated_tokens" "$SRC/scripts/export_student_mini_native_image.py" /mnt/c/1/course-plan/run/py/export_nano_question.py | head
