read_liberty ./objects/binary_libs/sky130hd/sky130_fd_sc_hd__tt_025C_1v80@12800135-1796646947-af22f544.blib
read_db ./results/sky130hd/p3_actcache/base/6_final.odb
read_sdc ./results/sky130hd/p3_actcache/base/6_final.sdc
proc p3_fanout_eco { limit } {
  set cells 0
  foreach net [get_nets *] {
    set sinks [get_pins -quiet -of_objects $net -filter "direction==input"]
    set n [llength $sinks]
    if { $n > $limit } {
      set k [expr {$n - $limit + 1}]
      set moved [lrange $sinks 0 [expr {$k - 1}]]
      puts "ECO net $net fanout $n -> move $k to buf_1"
      insert_buffer -buffer_cell sky130_fd_sc_hd__buf_1 -net $net -load_pins $moved
      incr cells
    }
  }
  return $cells
}
set n [p3_fanout_eco 12]
puts "inserted buffers: $n"
report_check_types -max_fanout -violators
detailed_placement -incremental
report_check_types -max_fanout -violators
write_db /tmp/test_fanout_eco.odb
exit
