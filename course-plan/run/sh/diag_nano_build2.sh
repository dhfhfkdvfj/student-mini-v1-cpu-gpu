#!/bin/bash
set -u
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-cpu
L=$(ls -td "$B"/*/ 2>/dev/null | head -1)
echo "dir=$L"
echo "=== grep error/percent"
grep -niE '%Error|error:|Error 1|failed|flto' "$L/build.log" 2>/dev/null | head -20
echo "=== tail 40"
tail -40 "$L/build.log"
