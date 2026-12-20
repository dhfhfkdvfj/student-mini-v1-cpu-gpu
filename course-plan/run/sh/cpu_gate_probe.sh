#!/usr/bin/env bash
set -u
SRC=/home/h18/course/student-mini-v1-cpu-gpu/sources
G=/home/h18/sta-tmp/gate-env
echo "== gate-env dirs"
ls -la "$G" | head -30
echo "== gate-src cpu gate files?"
ls -la "$G/gate-src" 2>/dev/null | head
echo "== cpu1000-soc dir"
ls "$SRC/build/student-mini/cpu1000-soc" 2>/dev/null | head -20
echo "== gateware dir"
ls "$SRC/build/student-mini/cpu1000-soc/gateware" 2>/dev/null | head
echo "== sim.v top module ports (first 40 lines)"
grep -n '^module ' "$SRC/build/student-mini/cpu1000-soc/gateware/sim.v" 2>/dev/null | head
sed -n '1,60p' "$SRC/build/student-mini/cpu1000-soc/gateware/sim.v" 2>/dev/null
echo "== physical cpu top ports"
zcat /home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/6_final.v.gz | sed -n '1,80p' | cut -c1-200
