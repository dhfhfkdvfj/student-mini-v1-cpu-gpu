read_db /home/h18/orfs/flow/results/sky130hd/sim/base/6_final.odb
define_process_corner -ext_model_index 0 X
set_extraction_rules_file /home/h18/orfs/flow/platforms/sky130hd/rcx_patterns.rules
extract_parasitics
write_spef /home/h18/orfs/flow/results/sky130hd/sim/base/6_final.spef
puts "SPEF_DONE [file size /home/h18/orfs/flow/results/sky130hd/sim/base/6_final.spef]"
exit
