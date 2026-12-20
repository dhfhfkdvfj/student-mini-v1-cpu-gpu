#!/bin/bash
R=/mnt/c/1/course-plan/run/wp6
P=/mnt/c/1/student-mini-v1-cpu-gpu/physical
mkdir -p $R/logs
for top in gpu cpu; do
  case $top in
    gpu) TOP=vortex_physical_top; NET=$R/work/gpu_final.v; SPEF=$R/work/gpu_final.spef; SDC=$P/gpu/top/6_final.sdc;;
    cpu) TOP=cpu_student_mini_physical_top_asic; NET=$R/work/cpu_final.v; SPEF=$R/work/cpu_final.spef; SDC=$P/cpu/top/6_final.sdc;;
  esac
  {
    echo "read_liberty /opt/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib"
    if [ $top = gpu ]; then
      for q in 0 1 2 3; do echo "read_liberty $R/libs/vortex_physical_top_q${q}_typ.lib"; done
    else
      echo "read_liberty /home/h18/course/student-mini-v1-cpu-gpu/sources/grading/evidence/vortex-physical/macros/vortex_sp_32x1024_w4.lib"
      for b in $(seq -w 0 24); do echo "read_liberty $R/libs/student_mini_cpu_rom_bank_${b}_typ.lib"; done
    fi
    echo "read_verilog $NET"
    echo "link_design $TOP"
    echo "read_sdc $SDC"
    echo "read_spef $SPEF"
    echo 'puts "CLOCKS=[get_clocks *]"'
    echo 'puts "WNS_SETUP=[sta::worst_slack -max]"'
    echo 'puts "WNS_HOLD=[sta::worst_slack -min]"'
    echo 'report_checks -path_delay max -digits 4 -group_count 3'
  } > $R/${top}_sdc.tcl
  /opt/or/bin/sta -no_init -exit $R/${top}_sdc.tcl > $R/logs/${top}_sdc.log 2>&1
  echo "== $top =="
  grep -E "^CLOCKS=|^WNS_SETUP=|^WNS_HOLD=|Error:" $R/logs/${top}_sdc.log | head -6
done
