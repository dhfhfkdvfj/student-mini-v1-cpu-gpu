#!/bin/bash
# Antenna closure round 2 (whole-chip sim):
# read routed DB -> check -> repair antennas (194/215 residual) -> check -> write
# -> detailed_route -> check -> write. Mirrors ORFS detail_route.tcl loop.
set -u
ORFS=/home/h18/orfs/flow
RES=$ORFS/results/sky130hd/sim/base
LOG=/mnt/c/1/course-plan/run/logs/ant_r2.log
TCL=/mnt/c/1/course-plan/run/sh/ant_r2.tcl
PLAT=$ORFS/platforms/sky130hd

cat > "$TCL" <<'EOT'
read_lef $::env(PLAT)/lef/sky130_fd_sc_hd.tlef
read_lef $::env(PLAT)/lef/sky130_fd_sc_hd_merged.lef
read_db $::env(RES)/6_final_antrouted.odb
puts "== STEP=r2_db_read"
check_antennas
puts "== STEP=r2_ant_before_done"
repair_antennas -iterations 5
puts "== STEP=r2_repair_done"
check_antennas
puts "== STEP=r2_ant_after_repair_done"
write_db $::env(RES)/6_final_antr2fixed.odb
puts "== STEP=r2_fixed_written"
detailed_route -output_drc $::env(LOG_DIR)/ant_r2.drc -drc_report_iter_step 5 -verbose 0
puts "== STEP=r2_route_done"
check_antennas
puts "== STEP=r2_ant_after_route_done"
report_design_area
write_db $::env(RES)/6_final_antr2.odb
puts "== STEP=r2_db_written"
exit
EOT

mkdir -p /mnt/c/1/course-plan/run/logs
echo "== start $(date -u +%H:%M:%S)" > "$LOG"
LOG_DIR=/mnt/c/1/course-plan/run/logs \
RES=$RES PLAT=$PLAT \
  /opt/ord/bin/openroad -no_init -exit "$TCL" >> "$LOG" 2>&1
echo "== done $(date -u +%H:%M:%S)" >> "$LOG"
