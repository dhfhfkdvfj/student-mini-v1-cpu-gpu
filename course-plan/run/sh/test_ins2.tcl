read_liberty ./objects/binary_libs/sky130hd/sky130_fd_sc_hd__tt_025C_1v80@12800135-1796646947-af22f544.blib
read_db ./results/sky130hd/p3_actcache/base/5_1_grt.odb
read_sdc ./results/sky130hd/p3_actcache/base/5_1_grt.sdc
estimate_parasitics -placement
set before [llength [get_pins -of_objects [get_net net6222] -filter "direction==input"]]
set pins [get_pins -of_objects [get_net net6222] -filter "direction==input"]
insert_buffer -buffer_cell sky130_fd_sc_hd__buf_1 -net net6222 -load_pins [lrange $pins 0 1]
set after [llength [get_pins -of_objects [get_net net6222] -filter "direction==input"]]
puts "fanout before=$before after=$after"
set viol [report_check_types -max_fanout -violators]
puts "viol: $viol"
detailed_placement -incremental
puts "dp ok"
write_db /tmp/eco_test.odb
exit
