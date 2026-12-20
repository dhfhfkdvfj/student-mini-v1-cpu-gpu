#!/usr/bin/env bash
T=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-activity-rtl/17bfbcbb55c584fe6e2331ce1fb6523972bb7e27ce2c02aee58926d610285ade/runs/0000-c0/port-trace.txt
echo "=== I lines cycles <=130"
awk '$1=="I" && $2<=130 {print}' "$T"
echo "=== O lines cycles <=130"
awk '$1=="O" && $2<=130 {print}' "$T" | cut -c1-120
echo "=== number of mismatch lines sha"
python3 - <<'PY'
t='/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-activity-rtl/17bfbcbb55c584fe6e2331ce1fb6523972bb7e27ce2c02aee58926d610285ade/runs/0000-c0/port-trace.txt'
lines=open(t).read().splitlines()
I=[l for l in lines if l.startswith('I ')]
O=[l for l in lines if l.startswith('O ')]
print('lines',len(lines),'I',len(I),'O',len(O))
PY
