read_db ./results/sky130hd/p3_actcache/base/5_1_grt-failed.odb
puts "loaded"
if {[catch {insert_buffer -buffer_cell sky130_fd_sc_hd__buf_1 -net _9021c1ba02730000_p_Net -load_pins [lrange [get_pins -quiet -of_objects [get_net _9021c1ba02730000_p_Net] -filter "direction==input"] 0 1]} m]} {
  puts "direct insert failed: $m"
} else {
  puts "direct insert ok"
}
report_check_types -max_fanout -violators
exit
