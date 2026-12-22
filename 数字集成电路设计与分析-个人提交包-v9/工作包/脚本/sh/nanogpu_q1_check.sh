#!/bin/bash
L=/mnt/c/1/course-plan/run/logs/nanogpu_q1_baseline/execute.log
echo "== q1 saved log tokens =="
grep -a "STUDENT_NATIVE_TOKEN\|GPU_COMPLETE\|PERF: instrs" "$L" | cut -c1-80
echo "== q1 completion.json =="
cat /mnt/c/1/course-plan/run/logs/nanogpu_q1_baseline/completion.json 2>/dev/null | head -20
