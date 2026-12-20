# N9 round 2: ORFS antenna loop is repair -> reroute -> repair...
# Round 1 got antenna 3,696 -> 0 after diodes, but the reroute created 491 fresh
# ones (and left 7 DRC). Iterate once more on the rerouted DB.
set flow /home/h18/orfs/flow
set res  $flow/results/sky130hd/sim/base
set rpt  $flow/reports/sky130hd/sim/base

read_db $res/5_2_route_ant2.odb
set_propagated_clock [all_clocks]
puts "ANT2_BEFORE: [check_antennas]"
repair_antennas -allow_congestion -ratio_margin 3
puts "ANT2_AFTER_DIODE: [check_antennas]"
write_db $res/5_2_route_ant3.odb
puts "ANT2_STAGE1: snapshot written"
detailed_route -output_drc $rpt/5_2_route_ant2_drc.rpt -verbose 1 -droute_end_iter 2
puts "ANT2_AFTER_ROUTE: [check_antennas]"
write_db $res/5_2_route_ant4.odb
puts "ANT2_STAGE2: rerouted snapshot written"
exit
