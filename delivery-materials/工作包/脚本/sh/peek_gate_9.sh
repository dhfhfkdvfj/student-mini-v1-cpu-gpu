#!/bin/bash
set -u
PKG=/home/h18/course/student-mini-v1-cpu-gpu
B0=$PKG/physical/cpu/rom-bank-00/6_final.v.gz
echo "== rom-bank-00 netlist size"
ls -l "$B0"
echo "== rom-bank-00 modules / cell histogram"
zcat "$B0" | grep -c '^module ' 
zcat "$B0" | grep -oE 'sky130_fd_sc_hd__[a-z0-9_]+' | sort | uniq -c | sort -rn | head -15
echo "== rom-bank-00 first 40 lines"
zcat "$B0" | head -40
echo "== does top netlist define any module besides top?"
T=$PKG/physical/cpu/top/6_final.v.gz
zcat "$T" | grep -c '^module '
zcat "$T" | grep '^module ' | head
echo "== top netlist instance of bank 00"
zcat "$T" | grep -n 'student_mini_cpu_rom_bank_00' | head -5
echo "== constant cells in bank00"
zcat "$B0" | grep -c 'conb'
echo "== gatesim compile timing info from power/cpu completion (keys)"
python3 - <<'PY'
import json
p='/home/h18/course/student-mini-v1-cpu-gpu/power/cpu/completion.json'
d=json.load(open(p))
print({k:d[k] for k in d if 'time' in k or 'second' in k or 'cycle' in k})
print('program', {k:d['program'][k] for k in d['program'] if k not in ('ports',)})
PY
