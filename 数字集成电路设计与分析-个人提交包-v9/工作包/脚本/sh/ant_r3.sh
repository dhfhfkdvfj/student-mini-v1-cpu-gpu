#!/bin/bash
# Antenna closure round 3 (whole-chip sim): 14/18 residual -> repair -> detailed_route -> check.
set -u
ORFS=/home/h18/orfs/flow
RES=$ORFS/results/sky130hd/sim/base
LOG=/mnt/c/1/course-plan/run/logs/ant_r3.log
TCL=/mnt/c/1/course-plan/run/sh/ant_r3.tcl
PLAT=$ORFS/platforms/sky130hd

cat > "$TCL" <<'EOT'
read_lef $::env(PLAT)/lef/sky130_fd_sc_hd.tlef
read_lef $::env(PLAT)/lef/sky130_fd_sc_hd_merged.lef
read_db $::env(RES)/6_final_antr2.odb
puts "== STEP=r3_db_read"
check_antennas
puts "== STEP=r3_ant_before_done"
repair_antennas -iterations 5
puts "== STEP=r3_repair_done"
check_antennas
puts "== STEP=r3_ant_after_repair_done"
write_db $::env(RES)/6_final_antr3fixed.odb
puts "== STEP=r3_fixed_written"
detailed_route -output_drc $::env(LOG_DIR)/ant_r3.drc -drc_report_iter_step 5 -verbose 0
puts "== STEP=r3_route_done"
check_antennas
puts "== STEP=r3_ant_after_route_done"
report_design_area
write_db $::env(RES)/6_final_antr3.odb
puts "== STEP=r3_db_written"
exit
EOT

mkdir -p /mnt/c/1/course-plan/run/logs
echo "== start $(date -u +%H:%M:%S)" > "$LOG"
LOG_DIR=/mnt/c/1/course-plan/run/logs \
RES=$RES PLAT=$PLAT \
  /opt/ord/bin/openroad -no_init -exit "$TCL" >> "$LOG" 2>&1
echo "== done $(date -u +%H:%M:%S)" >> "$LOG"
