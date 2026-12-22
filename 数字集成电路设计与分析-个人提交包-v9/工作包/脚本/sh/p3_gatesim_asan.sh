#!/usr/bin/env bash
set -uo pipefail
SRC=/home/h18/course/student-mini-v1-cpu-gpu/sources
W=/home/h18/p3gate
g++ -g -O1 -std=c++17 -fsanitize=address,undefined "$SRC/tools/gatesim/gatesim.cpp" -o "$W/bin/gatesim_asan" 2>&1 | tail -3
D=$W/c000
rm -rf "$D/r3"
"$W/bin/gatesim_asan" "$W/gs/program.txt" "$W/gs/saifmap.txt" "$D/trace_noout.txt" "$D/r3" > "$D/t3.log" 2>&1
echo "rc=$?"
tail -30 "$D/t3.log"
