#!/bin/bash
set -u
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-cpu
L=$(ls -td "$B"/*/ 2>/dev/null | head -1)
echo "dir=$L"
ls -l "$L" | head -20
echo "=== build.log tail"
tail -25 "$L/build.log" 2>/dev/null
echo "=== errors"
grep -niE 'error|undefined reference|cannot find|flto' "$L/build.log" 2>/dev/null | head -15
echo "=== soc log tail"
tail -8 "$L/soc/litex.log" 2>/dev/null
