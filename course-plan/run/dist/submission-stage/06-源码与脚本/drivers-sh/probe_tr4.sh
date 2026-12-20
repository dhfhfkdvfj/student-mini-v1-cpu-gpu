#!/bin/bash
set -u
L=/mnt/c/1/course-plan/run/logs/cpu_trace_rtl.log
ls -la "$L"
grep -c '^STUDENT_CPU' "$L" || true
grep -n 'STUDENT_NATIVE' "$L" | tail -5 || true
tail -5 "$L"
