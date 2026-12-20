read_lef $::env(PLAT)/lef/sky130_fd_sc_hd.tlef
read_lef $::env(PLAT)/lef/sky130_fd_sc_hd_merged.lef
read_db $::env(RES)/6_final.odb
puts "== STEP=db_read"
check_antennas
puts "== STEP=ant_before_done"
remove_fillers
puts "== STEP=fillers_removed"
repair_antennas -iterations 5
puts "== STEP=repair_done"
check_antennas
puts "== STEP=ant_after_repair_done"
write_db $::env(RES)/6_final_antfixed.odb
puts "== STEP=antfixed_written"
detailed_route -output_drc $::env(LOG_DIR)/ant_reroute.drc -drc_report_iter_step 5 -verbose 0
puts "== STEP=route_done"
check_antennas
puts "== STEP=ant_after_route_done"
report_design_area
write_db $::env(RES)/6_final_antrouted.odb
puts "== STEP=db_written"
exit
