#!/bin/bash
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/7942d5061a4cc4969db968bf1beb50f5b31b36c461c414dff54bca3748989428
echo "== dirs =="; find "$W" -maxdepth 2 -name "*.log" -o -maxdepth 2 -type d -name logs | head
echo "== error lines in all logs =="
grep -rn --include=*.log -m3 -E "error:|Error|fatal" "$W" | head -20
echo "== tail of largest log =="
L=$(ls -S "$W"/*.log "$W"/*/*.log 2>/dev/null | head -1); echo "$L"; grep -n -m5 -E "error|Error" "$L" | tail -10
