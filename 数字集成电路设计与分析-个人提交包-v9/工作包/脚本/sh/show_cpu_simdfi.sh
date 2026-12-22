#!/usr/bin/env bash
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu1000-soc/gateware
echo "== modules =="
grep -n '^module ' "$G/sim.v" | head -20
echo "== dfi mentions =="
grep -n 'dfi_p0_address\|dfi_p0_rddata\|mem_' "$G/sim.v" | head -20
echo "== sim top tail =="
awk '/^module sim /{f=1} f{print}' "$G/sim.v" | cut -c1-160 | head -120
