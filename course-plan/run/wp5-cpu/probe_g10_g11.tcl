# Quick G10/G11 probe on the finished DB: antenna count + PDN/VDD connectivity.
set flow /home/h18/orfs/flow
set res  $flow/results/sky130hd/sim/base
read_db $res/6_final.odb
puts "PROBE: db loaded"
set chk [check_antennas]
puts "PROBE: antennas = $chk"
analyze_power_grid -net VDD
puts "PROBE: power grid VDD analysed"
exit
