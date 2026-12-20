# P3 local ECO sourced from global_route.tcl before write_guides.
#  1) repair_design with current (GRT/placement) parasitics to clear max-slew/max-cap
#     left behind by the antenna-diode insertion done during global routing;
#  2) split any max-fanout > P3_FANOUT_LIMIT net (ECO-introduced or pre-existing);
#  3) legalize incrementally and re-run global routing so the guides match.
proc p3_fanout_eco { limit } {
  set cells 0
  foreach net [get_nets *] {
    set sinks [get_pins -quiet -of_objects $net -filter "direction==input"]
    set n [llength $sinks]
    if { $n > $limit } {
      set k [expr {$n - $limit + 1}]
      puts "P3 fanout ECO net $net fanout $n -> buffer $k loads"
      insert_buffer -buffer_cell sky130_fd_sc_hd__buf_1 -net $net -load_pins [lrange $sinks 0 [expr {$k - 1}]]
      incr cells
    }
  }
  return $cells
}

log_cmd estimate_parasitics -placement

if { [info exists ::env(P3_SLEW_REPAIR)] && $::env(P3_SLEW_REPAIR) ne "" } {
  puts "P3 slew ECO: repair_design"
  log_cmd repair_design
  log_cmd detailed_placement -incremental
}

set p3_eco_buffers [p3_fanout_eco $::env(P3_FANOUT_LIMIT)]
if { $p3_eco_buffers > 0 } {
  puts "P3 fanout ECO: inserted $p3_eco_buffers buffer(s); legalize and re-route"
  log_cmd detailed_placement -incremental
}

log_cmd estimate_parasitics
do_global_route $res_aware $use_cugr
