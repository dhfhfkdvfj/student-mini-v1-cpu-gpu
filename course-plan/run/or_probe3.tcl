puts "PROBE3_BEGIN"
foreach c {sta::read_liberty sta::read_verilog sta::link_design sta::read_sdc sta::read_spef sta::set_propagated_clock sta::report_checks sta::report_worst_slack sta::worst_slack sta::total_negative_slack sta::all_clocks sta::report_net sta::report_check_types} {
  puts "CMD $c -> [llength [info commands $c]]"
}
puts "PROBE3_END"
exit
