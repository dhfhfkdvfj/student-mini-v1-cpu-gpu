# G8: independent (standalone OpenSTA) cross-check of the sign-off timing.
# Inputs are the *files only*: gate netlist + SDC + SPEF + liberty (no OpenROAD DB).
read_liberty /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_verilog /home/h18/orfs/flow/results/sky130hd/sim/base/6_final.v
link_design sim
read_sdc /home/h18/orfs/flow/results/sky130hd/sim/base/6_final.sdc
read_spef /home/h18/orfs/flow/results/sky130hd/sim/base/6_final.spef
puts "STA: linked + spef annotated"
report_wns
report_tns
report_checks -path_delay max -group_count 1 -digits 3 > /home/h18/orfs/flow/reports/sky130hd/sim/base/standalone_sta_path.rpt
report_checks -path_delay min -group_count 1 -digits 3 > /home/h18/orfs/flow/reports/sky130hd/sim/base/standalone_sta_hold.rpt
puts "STA: done"
exit
