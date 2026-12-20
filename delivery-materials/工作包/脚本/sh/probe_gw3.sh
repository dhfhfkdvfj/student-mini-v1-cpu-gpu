#!/bin/bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "=== grep main/begin"
grep -n -- '--begin\|--windows\|--check-from\|--qualify\|--stop\|int main\|argc' "$S/tools/gatesim/gatesim.cpp" | head -40
echo "=== lines 1-120"
sed -n '1,140p' "$S/tools/gatesim/gatesim.cpp"
echo "=== sim.v readmemh + sim_init"
grep -n 'readmemh\|sim_rom\|sim_mem\|initial' /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/combined-cpu-v2/6203247cf64b47341f28bb5db7b5cbef558bbc5114647fcb632a66d7ca4d76cc/soc/gateware/sim.v | head -20
cat /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/combined-cpu-v2/6203247cf64b47341f28bb5db7b5cbef558bbc5114647fcb632a66d7ca4d76cc/soc/gateware/sim_init.cpp
