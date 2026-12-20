# G10 endgame: final diode insertion + ONE short route pass, then re-check antenna.
# Input DB is chosen by env IN_DB (default: round-1 output).
set flow /home/h18/orfs/flow
set res  $flow/results/sky130hd/sim/base
set rpt  $flow/reports/sky130hd/sim/base
if { [info exists ::env(IN_DB)] } { set indb $::env(IN_DB) } else { set indb $res/5_2_route_antL1b.odb }
read_db $indb
set_propagated_clock [all_clocks]
puts "ANTFIN: in=$indb check=[check_antennas]"
repair_antennas -allow_congestion -ratio_margin 3
puts "ANTFIN: after_diode=[check_antennas]"
write_db $res/5_2_route_antfix.odb
detailed_route -output_drc $rpt/5_2_route_antfinal_drc.rpt -verbose 1 -droute_end_iter 0
write_db $res/5_2_route_antfinal.odb
puts "ANTFIN: after_route=[check_antennas]"
puts "ANTFIN: done"
exit
