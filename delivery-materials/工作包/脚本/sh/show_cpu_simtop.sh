#!/usr/bin/env bash
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu1000-soc/gateware
echo "== modules =="
grep -n '^module ' "$G/sim.v" | head -20
echo "== head =="
sed -n '1,25p' "$G/sim.v" | cut -c1-200
echo "== build_sim =="
sed -n '1,80p' "$G/build_sim.sh"
echo "== variables =="
cat "$G/variables.mak"
echo "== sim_init =="
cat "$G/sim_init.cpp"
