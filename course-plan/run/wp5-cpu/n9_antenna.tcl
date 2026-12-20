# N9 / G10: clear antenna violations on the DRC-clean route (guide 5.C).
# Stage 1: insert antenna diodes on the 3,696 offending nets, snapshot.
# Stage 2: incremental detailed route to heal any DRC the insertion created.
# Stage 3: re-check antenna + DRC in the SAME run (gate G10 requires that).
set flow /home/h18/orfs/flow
set res  $flow/results/sky130hd/sim/base
set rpt  $flow/reports/sky130hd/sim/base

read_db $res/5_2_route_n7b.odb
set_propagated_clock [all_clocks]
puts "ANT_BEFORE: [check_antennas]"

if { [info exists ::env(ANT_STAGE)] && $::env(ANT_STAGE) eq "diode" } {
    repair_antennas -allow_congestion -ratio_margin 3
    puts "ANT_AFTER_DIODE: [check_antennas]"
    write_db $res/5_2_route_ant1.odb
    puts "ANT_STAGE1: diode snapshot written"
    exit
}

repair_antennas -allow_congestion -ratio_margin 3
puts "ANT_AFTER_DIODE: [check_antennas]"
write_db $res/5_2_route_ant1.odb
puts "ANT_STAGE1: diode snapshot written"

detailed_route -output_drc $rpt/5_2_route_ant_drc.rpt -verbose 1 -droute_end_iter 4
puts "ANT_AFTER_ROUTE: [check_antennas]"
write_db $res/5_2_route_ant2.odb
puts "ANT_STAGE2: rerouted snapshot written"
exit
