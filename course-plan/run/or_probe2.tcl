puts "PROBE2_BEGIN"
foreach pat {*read_verilog* *link_design* *read_liberty* *read_sdc* *read_spef* *report_checks* *set_propagated_clock* *report_worst_slack* sta::*} {
  set l [info commands $pat]
  puts "PAT $pat -> [llength $l]"
  if {[llength $l] <= 40} { puts "  $l" } else { puts "  [lrange $l 0 40]" }
}
puts "PROBE2_END"
exit
