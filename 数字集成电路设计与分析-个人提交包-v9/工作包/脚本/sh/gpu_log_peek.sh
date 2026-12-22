#!/bin/bash
L=/mnt/c/1/course-plan/run/logs/gpu_opt_build_1.log
echo "== flag occurrences =="; grep -c 'COURSE_PROMOTION_RUNTIME_INLINE' "$L" || true
echo "== compile lines =="; grep -n 'student_mini.cu' "$L" | head -5
echo "== tail =="; tail -12 "$L"
echo "== log size =="; wc -l "$L"
