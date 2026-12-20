#!/usr/bin/env bash
# Independent 10 ns STA replays for the packaged CPU and GPU tops.
set -u
S=/mnt/c/1/course-plan/run/signoff
P=/mnt/c/1/student-mini-v1-cpu-gpu/physical
L=/mnt/c/1/course-plan/run/wp6/libs
STD=/home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
mkdir -p "$S/logs"
for top in cpu gpu; do
  case $top in
    gpu) TOP=vortex_physical_top;;
    cpu) TOP=cpu_student_mini_physical_top_asic;;
  esac
  gzip -dc "$P/$top/top/6_final.v.gz"    > "$S/${top}_final.v"
  gzip -dc "$P/$top/top/6_final.spef.gz" > "$S/${top}_final.spef"
  cp "$P/$top/top/6_final.sdc"             "$S/${top}_final.sdc"
  {
    echo "read_liberty $STD"
    if [ $top = gpu ]; then
      for q in 0 1 2 3; do echo "read_liberty $L/vortex_physical_top_q${q}_typ.lib"; done
    else
      echo "read_liberty /home/h18/course/student-mini-v1-cpu-gpu/sources/grading/evidence/vortex-physical/macros/vortex_sp_32x1024_w4.lib"
      for f in "$L"/student_mini_cpu_rom_bank_*_typ.lib; do echo "read_liberty $f"; done
    fi
    echo "read_verilog $S/${top}_final.v"
    echo "link_design $TOP"
    echo "read_sdc $S/${top}_final.sdc"
    echo "read_spef $S/${top}_final.spef"
    echo 'puts "CLOCKS=[get_clocks *]"'
    echo 'puts "WNS_SETUP=[sta::worst_slack -max]"'
    echo 'puts "WNS_HOLD=[sta::worst_slack -min]"'
    echo 'report_checks -path_delay max -digits 4 -group_count 2'
    echo 'report_checks -path_delay min -digits 4 -group_count 1'
  } > "$S/${top}_sta.tcl"
  /opt/or/bin/sta -no_init -exit "$S/${top}_sta.tcl" > "$S/logs/${top}_sta.log" 2>&1
  echo "== $top rc=$? =="
  grep -E "^CLOCKS=|^WNS_SETUP=|^WNS_HOLD=|^Error" "$S/logs/${top}_sta.log" | head -5
  sha256sum "$S/${top}_final.v" "$S/${top}_final.spef" "$S/${top}_final.sdc"
done
