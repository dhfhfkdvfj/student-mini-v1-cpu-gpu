#!/bin/bash
BASE=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/fdcd8f689ff70f32362bddb887b587d7ef8921b2c508faab73905d29743533db
OPT=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650
echo "base runs: $(ls "$BASE/runs" 2>/dev/null | wc -l)   opt runs: $(ls "$OPT/runs" 2>/dev/null | wc -l)"
head -c 400 "$BASE/runs/0000-c0/record.json" 2>/dev/null; echo
echo "--"
head -c 400 "$OPT/runs/0000-c0/record.json" 2>/dev/null
