#!/bin/bash
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/7942d5061a4cc4969db968bf1beb50f5b31b36c461c414dff54bca3748989428
for f in compile.log kernel.log; do
  echo "===== $f  ($(stat -c%s "$W/$f" 2>/dev/null) bytes)"
  grep -a -n -E "error|Error|No such|undefined" "$W/$f" | tail -8
done
