#!/usr/bin/env bash
set -u
F=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc/gateware/sim.v
echo "== modules =="
grep -nE '^module ' "$F" | head -40
echo "== mem_1 refs =="
grep -n 'mem_1' "$F" | head -12
echo "== rom refs =="
grep -n '\brom\b' "$F" | head -12
echo "== sram refs =="
grep -n '\bsram\b' "$F" | head -12
