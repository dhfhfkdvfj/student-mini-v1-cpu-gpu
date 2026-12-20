# G11: PDN / power-grid integrity on the finished DB.
# Note: this OpenROAD build's `set_voltage` is the *OpenSTA* one (-min/-object_list);
# the PSM keyword form is `set_pdnsim_net_voltage` (verified by `info commands`).
set flow /home/h18/orfs/flow
set res  $flow/results/sky130hd/sim/base
set rpt  $flow/reports/sky130hd/sim/base
read_db $res/6_final.odb
puts "PROBE: db loaded"
set_pdnsim_net_voltage -net VDD -voltage 1.8
puts "G11: VDD voltage set"
check_power_grid -net VDD
puts "G11: check_power_grid VDD done"
analyze_power_grid -net VDD -error_file $rpt/6_irdrop_vdd.rpt
puts "G11: analyze_power_grid VDD done"
exit
