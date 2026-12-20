puts "OR_PROBE_BEGIN"
if {[catch {puts "VER [ord::get_version()]"} e]} { puts "ERRVER $e" }
foreach c {read_liberty read_verilog link_design read_sdc read_spef report_checks report_worst_slack set_propagated_clock sta::read_spef sta::worst_slack} {
  puts "CMD $c -> [llength [info commands $c]]"
}
puts "OR_PROBE_END"
exit
