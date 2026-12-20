#!/usr/bin/env bash
set -u
L=/home/h18/orfs/flow/logs/sky130hd/student_mini_cpu_rom_bank_04/opt2/5_2_route.tmp.log
tail -30 "$L"
echo ===
grep -c "Detailed route" "$L" || true
grep "Elapsed time" "$L" | tail -3 || true
echo === bank11
L2=/home/h18/orfs/flow/logs/sky130hd/student_mini_cpu_rom_bank_11/opt2/5_2_route.tmp.log
tail -5 "$L2"
