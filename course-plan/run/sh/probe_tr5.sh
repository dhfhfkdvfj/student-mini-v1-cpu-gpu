#!/bin/bash
set -u
L=/mnt/c/1/course-plan/run/logs/cpu_trace_rtl.log
echo "STUDENT_CPU occurrences: $(grep -o 'STUDENT_CPU ordinal' "$L" | wc -l)"
grep -o 'STUDENT_CPU ordinal=[0-9]* status=[0-9-]*' "$L" | head -2
grep -o 'STUDENT_CPU ordinal=[0-9]* status=[0-9-]*' "$L" | tail -2
echo "native tokens:"
grep -o 'STUDENT_NATIVE_TOKEN step=[0-9]* token=[0-9]*' "$L"
echo "baseline cycle sample:"; grep -o 'STUDENT_CPU ordinal=0[^:]*cycles=[0-9:]*' "$L" | head -1
grep -o 'STUDENT_CYCLE[^ ]*' "$L" | head -3
