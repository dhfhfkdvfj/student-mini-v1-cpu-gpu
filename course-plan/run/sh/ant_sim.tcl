read_db /home/h18/orfs/flow/results/sky130hd/sim/base/6_final.odb
puts "== ANT_STAGE=before"
check_antennas -verbose
puts "== ANT_BEFORE_END"
repair_antennas -iterations 5
puts "== ANT_REPAIR_END"
check_antennas -verbose
puts "== ANT_AFTER_END"
write_db /home/h18/orfs/flow/results/sky130hd/sim/base/6_final_antfixed.odb
puts "== WRITE_END"
report_design_area
puts "== DONE"
