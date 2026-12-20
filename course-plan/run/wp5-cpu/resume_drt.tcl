# N7b: keep iterating detailed route from the N7 result (236 violations) until the router
# stops improving.  Late iterations are cheap (~1 min each), so ask for 16 more passes.
set flow /home/h18/orfs/flow
set res  $flow/results/sky130hd/sim/base
set rpt  $flow/reports/sky130hd/sim/base
read_db $res/5_2_route.odb
set_propagated_clock [all_clocks]
puts "N7B: resuming detailed_route from 5_2_route.odb"
detailed_route -output_drc $rpt/5_2_route_more_drc.rpt -verbose 1 -droute_end_iter 16
write_db $res/5_2_route_n7b.odb
puts "N7B: done, db written"
exit
