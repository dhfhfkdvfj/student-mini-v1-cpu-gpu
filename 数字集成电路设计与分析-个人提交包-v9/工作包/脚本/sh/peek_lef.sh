#!/usr/bin/env bash
set -e
f=$(ls /home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/rom-bank-00/abstract/*.lef.gz | head -1)
echo "FILE=$f"
zcat "$f" | head -80
echo "=== PIN lines"
zcat "$f" | grep -n '^PIN ' | head -8
echo "=== DEF head"
zcat /home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/rom-bank-00/6_final.def.gz | head -40
echo "=== DEF PINS"
zcat /home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/rom-bank-00/6_final.def.gz | grep -n -A5 '^PINS' | head -30
