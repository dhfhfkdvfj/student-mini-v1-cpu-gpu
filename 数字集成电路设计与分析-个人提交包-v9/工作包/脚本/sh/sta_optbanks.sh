#!/usr/bin/env bash
set -euo pipefail
OUT=/mnt/c/1/course-plan/run/logs/signoff
L=/home/h18/rom-bank-opt/abstracts
n=$(ls "$L"/student_mini_cpu_rom_bank_*.lib 2>/dev/null | wc -l)
echo "bank libs: $n"
[ "$n" -eq 25 ] || { echo "NOT ALL BANK LIBS"; exit 1; }
python3 - "$L" > "$OUT/sta_cpu_top_optbanks.tcl" <<'PY'
import sys, pathlib
L = pathlib.Path(sys.argv[1])
print('set report_default_significant_digits 4')
print('set num_threads 4')
print('read_liberty /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib')
for i in range(25):
    print(f'read_liberty {L}/student_mini_cpu_rom_bank_{i:02d}.lib')
print('read_liberty /mnt/c/1/course-plan/run/wp6/libs/vortex_sp_32x1024_w4_real_tt.lib')
print('read_verilog /home/h18/sta-tmp/6_final.v_34')
print('link_design cpu_student_mini_physical_top_asic')
print('read_sdc /home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/6_final.sdc')
print('read_spef /home/h18/sta-tmp/6_final.spef_9400')
print('set_propagated_clock [all_clocks]')
print('puts "MEASURE wns_setup [sta::worst_slack -max]"')
print('puts "MEASURE tns_setup [sta::total_negative_slack -max]"')
print('puts "MEASURE wns_hold [sta::worst_slack -min]"')
print('puts "MEASURE tns_hold [sta::total_negative_slack -min]"')
print('puts "MEASURE clocks [llength [all_clocks]]"')
print('puts "MEASURE registers [llength [all_registers -data_pins]]"')
print('puts "MEASURE instances [llength [get_cells *]]"')
print('report_checks -path_delay max -slack_max 0 -group_count 5 -format summary')
print('report_checks -path_delay min -slack_max 0 -group_count 5 -format summary')
PY
echo "START $(date -u)"
/opt/or/bin/sta -exit -no_splash "$OUT/sta_cpu_top_optbanks.tcl" > "$OUT/sta_cpu_top_optbanks.log" 2>&1
echo "RC=$? END $(date -u)"
grep -E '^MEASURE' "$OUT/sta_cpu_top_optbanks.log" || true
grep -c Warning "$OUT/sta_cpu_top_optbanks.log" || true
grep -E 'slack' "$OUT/sta_cpu_top_optbanks.log" | tail -8
