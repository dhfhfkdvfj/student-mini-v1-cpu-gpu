#!/bin/bash
# Top-level flat STA replay with packaged block abstracts + reconstructed SRAM libs
set -u
R=/mnt/c/1/course-plan/run/wp6
P=/mnt/c/1/student-mini-v1-cpu-gpu/physical
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/grading/evidence/vortex-physical/macros
mkdir -p $R/libs $R/logs
cd $R/work

# --- decompress block abstracts ---
if [ ! -f $R/libs/vortex_physical_top_q0_typ.lib ]; then
  for q in 0 1 2 3; do gunzip -c $P/gpu/vortex_physical_top_q$q/abstract/vortex_physical_top_q${q}_typ.lib.gz > $R/libs/vortex_physical_top_q${q}_typ.lib; done
  for b in $(seq -w 0 24); do gunzip -c $P/cpu/rom-bank-$b/abstract/student_mini_cpu_rom_bank_${b}_typ.lib.gz > $R/libs/student_mini_cpu_rom_bank_${b}_typ.lib; done
fi

run_sta () { # name top clkport netlist spef liblist outjson
  local name=$1 top=$2 clk=$3 net=$4 spef=$5 libs=$6 out=$7
  cat > $R/${name}.tcl <<EOF
$libs
read_verilog $R/work/$net
link_design $top
read_spef $R/work/$spef
create_clock -name core -period 10.0 [get_ports $clk]
set_propagated_clock [get_clocks core]
set_input_delay 0.5 -clock core [all_inputs]
set_output_delay 0.5 -clock core [all_outputs]
puts "CLOCKS=[get_clocks *]"
puts "REGS=[llength [all_registers]]"
puts "WNS_SETUP=[sta::worst_slack -max]"
puts "WNS_HOLD=[sta::worst_slack -min]"
report_checks -path_delay max -digits 4 -group_count 5
report_checks -path_delay min -digits 4 -group_count 3
EOF
  /opt/or/bin/sta -no_init -exit $R/${name}.tcl > $R/logs/${name}.log 2>&1
  grep -E "^CLOCKS=|^REGS=|^WNS_SETUP=|^WNS_HOLD=" $R/logs/${name}.log | tee $out
}

# --- GPU top ---
GLIBS=""
for q in 0 1 2 3; do GLIBS="$GLIBS
read_liberty $R/libs/vortex_physical_top_q${q}_typ.lib"; done
printf "read_liberty /opt/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib\n%s\n" "$GLIBS" > /tmp/gli.txt
run_sta gpu_top vortex_physical_top clk_i gpu_final.v gpu_final.spef "$(cat /tmp/gli.txt)" $R/gpu_top_sta.txt

# --- CPU top ---
CLIBS="read_liberty /opt/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_liberty $W/vortex_sp_32x1024_w4.lib"
for b in $(seq -w 0 24); do CLIBS="$CLIBS
read_liberty $R/libs/student_mini_cpu_rom_bank_${b}_typ.lib"; done
run_sta cpu_top cpu_student_mini_physical_top_asic sys_clk cpu_final.v cpu_final.spef "$CLIBS" $R/cpu_top_sta.txt

echo "=== DONE ==="
cat $R/gpu_top_sta.txt
cat $R/cpu_top_sta.txt
