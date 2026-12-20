# G14 activity sweep: OpenSTA 2.3.1 has no SAIF reader (verified: no read_saif /
# read_power_activities), so bound the SoC dynamic power by sweeping the global/input
# activity that set_power_activity supports, anchored on the measured block-level VCD.
set flow /home/h18/orfs/flow
set res  $flow/results/sky130hd/sim/base
set lib  $flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_liberty $lib
read_verilog $res/6_final.v
link_design sim
read_sdc $res/6_final.sdc
read_spef $res/6_final.spef
set_propagated_clock [all_clocks]
puts "PWR_SWEEP: design linked"
foreach a {0.0 0.05 0.10 0.20 0.30} {
    set_power_activity -global -input -activity $a -duty 0.5
    puts "PWR_SWEEP: activity=$a"
    report_power
}
puts "PWR_SWEEP: done"
exit
