# G10 antenna convergence loop (guide 5.C): repair_antennas -> incremental route
# -> re-check, repeatedly, until both antenna and DRC are clean in ONE run.
# Start point: 5_2_route_ant2.odb (post-route, antenna 491, DRC 7).
set flow /home/h18/orfs/flow
set res  $flow/results/sky130hd/sim/base
set rpt  $flow/reports/sky130hd/sim/base
read_db $res/5_2_route_ant2.odb
set_propagated_clock [all_clocks]
puts "ANTLOOP: start [clock seconds] ant=[check_antennas]"
set it 0
while { [check_antennas] && $it < 5 } {
    puts "ANTLOOP: round $it repair [clock seconds]"
    repair_antennas -allow_congestion -ratio_margin 3
    puts "ANTLOOP: round $it post-diode ant=[check_antennas]"
    write_db $res/5_2_route_antL${it}a.odb
    puts "ANTLOOP: round $it route start [clock seconds]"
    detailed_route -output_drc $rpt/5_2_route_antL${it}_drc.rpt -verbose 1 -droute_end_iter 1
    write_db $res/5_2_route_antL${it}b.odb
    incr it
    puts "ANTLOOP: round $it done [clock seconds] ant=[check_antennas]"
}
write_db $res/5_2_route_antfinal.odb
puts "ANTLOOP: FINAL ant=[check_antennas]"
puts "ANTLOOP: done [clock seconds]"
exit
