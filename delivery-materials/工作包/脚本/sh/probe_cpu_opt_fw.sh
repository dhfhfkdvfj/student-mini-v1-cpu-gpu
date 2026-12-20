#!/usr/bin/env bash
set -u
P=/home/h18/course/student-mini-v1-cpu-gpu
C=/mnt/c/1/course-plan
echo "== cpu opt arm scripts =="
grep -RIn --include='*.sh' --include='*.py' -E 'cpuonly-o2b|cpuonly-os|cpuonly-o2' /mnt/c/1/course-plan/run | head -30
echo "== scalar.c variants =="
for f in $P/sources/software/student_mini_scalar.c $C/run/wp5-cpu/student_mini_scalar.c $C/run/wp5-cpu/student_mini_scalar.c.candidate-rerun $C/run/wp5-cpu/student_mini_scalar.c.bak_baseline; do
  [ -f "$f" ] && { echo "--- $f $(stat -c %s "$f") $(stat -c %y "$f")"; sha256sum "$f"; grep -n 'rne_shift\|static.*rne' "$f" | head -3; }
done
echo "== sim_rom.init head =="
head -3 $P/sources/build/student-mini/cpu1000-soc/gateware/sim_rom.init; wc -l $P/sources/build/student-mini/cpu1000-soc/gateware/sim_rom.init; ls -la $P/sources/build/student-mini/cpu1000-soc/gateware/ | head -20
echo "== sim.v rom refs =="
grep -n 'readmemh\|rom \[' $P/sources/build/student-mini/cpu1000-soc/gateware/sim.v | head -20
echo "== tools =="
command -v yosys || true; ls /opt/or/bin/ 2>/dev/null | head; ls /home/h18/orfs/flow/scripts | head -5
echo "== bank00 =="
B=$P/physical/cpu/rom-bank-00
ls -la $B $B/config $B/abstract
echo "-- io.tcl --"; sed -n '1,80p' $B/config/io.tcl
echo "-- constraint.sdc --"; cat $B/config/constraint.sdc
echo "-- netlist head --"; zcat $B/6_final.v.gz | sed -n '1,20p' | cut -c1-160
echo "-- netlist cell count --"; zcat $B/6_final.v.gz | grep -c '^  sky130_'
echo "-- lef pins --"; zcat $B/abstract/*_lef.gz | grep -n -E '^MACRO|PIN |SIZE' | head -40
echo "-- lib --"; zcat $B/abstract/*_typ.lib.gz | head -30
