#!/bin/bash
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
G=$S/build/student-mini/cpu-accel-soc/gateware
echo "== readmemh in sim.v =="
grep -n 'readmemh' "$G/sim.v" | head -5
echo "== mtimes =="
for f in "$S/build/student-mini/cpu-accel-soc/software/bios/bios.bin" "$G/obj_dir/Vsim" "$G/sim.v" "$G/sim_rom.init" "$G/sim_ram.init"; do
  [ -e "$f" ] && stat -c '%s %y %n' "$f"
done
echo "== gateware dir =="
ls -l --time-style=+%H:%M:%S "$G" | head -15
echo "== obj_dir =="
ls -l --time-style=+%H:%M:%S "$G/obj_dir" 2>/dev/null | head -8
echo "== md5 bios vs any rom init =="
md5sum "$S/build/student-mini/cpu-accel-soc/software/bios/bios.bin" 2>/dev/null
for f in "$G"/*.init "$G"/*.bin; do [ -e "$f" ] && md5sum "$f"; done 2>/dev/null | head -5
