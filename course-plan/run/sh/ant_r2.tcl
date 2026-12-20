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
