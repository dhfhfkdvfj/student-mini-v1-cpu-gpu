#!/usr/bin/env bash
P=/home/h18/course/student-mini-v1-cpu-gpu
echo "== physical/cpu files"
find "$P/physical/cpu" -maxdepth 2 -type f | sed "s|$P/physical/cpu/||" | sort | head -60
echo "== top netlist module header"
zcat "$P/physical/cpu/top/6_final.v.gz" | head -80
echo "== top netlist instances (first macros)"
zcat "$P/physical/cpu/top/6_final.v.gz" | grep -E '^  [A-Za-z_]' | head -20
