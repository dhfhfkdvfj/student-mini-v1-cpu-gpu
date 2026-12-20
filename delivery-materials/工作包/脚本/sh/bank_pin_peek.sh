#!/usr/bin/env bash
set -u
ls /home/h18/rom-bank-opt/io | head -3
head -12 /home/h18/rom-bank-opt/io/student_mini_cpu_rom_bank_00.tcl
echo "=== count lines"
wc -l /home/h18/rom-bank-opt/io/student_mini_cpu_rom_bank_00.tcl
echo "=== check 3_2_place_iop log for IO_CONSTRAINTS"
grep -nE 'io_pin_constraint|IO_CONSTRAINTS|place_pins|Using.*io' /home/h18/orfs/flow/logs/sky130hd/student_mini_cpu_rom_bank_00/opt2/3_2_place_iop.tmp.log 2>/dev/null | head -8
grep -nE 'io_pin_constraint|IO_CONSTRAINTS|place_pins|Using.*io' /home/h18/orfs/flow/logs/sky130hd/student_mini_cpu_rom_bank_00/opt2/3_2_place_iop.log 2>/dev/null | head -8
echo "=== bank driver io diff check"
python3 - <<'PY'
from pathlib import Path
p = Path('/home/h18/rom-bank-opt/io/student_mini_cpu_rom_bank_00.tcl').read_text().splitlines()
print('lines', len(p))
for line in p[:3]: print(line)
PY
