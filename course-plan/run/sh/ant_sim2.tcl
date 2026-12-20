# L4 v2：在 6_final.odb 上做「去 filler → 修天线 → 增量 DRT 连二极管 → 复查 → 回填 filler」
set db /home/h18/orfs/flow/results/sky130hd/sim/base/6_final.odb
set out /home/h18/orfs/flow/results/sky130hd/sim/base
read_db $db
puts "== STEP=read_done"
check_antennas
puts "== STEP=ant_before_done"
remove_fillers
puts "== STEP=fillers_removed"
repair_antennas
puts "== STEP=repair_done"
check_antennas
puts "== STEP=ant_after_repair_done"
detailed_route -output_drc $out/drt_ant.drc -drc_report_iter_step 10 -verbose 0
puts "== STEP=drt_done"
check_antennas
puts "== STEP=ant_after_drt_done"
filler_placement {sky130_fd_sc_hd__fill_1 sky130_fd_sc_hd__fill_2 sky130_fd_sc_hd__fill_4 sky130_fd_sc_hd__fill_8}
puts "== STEP=fillers_back"
check_placement -verbose
check_antennas
puts "== STEP=final_ant_done"
report_design_area
write_db $out/6_final_antfixed.odb
puts "== STEP=write_done"
