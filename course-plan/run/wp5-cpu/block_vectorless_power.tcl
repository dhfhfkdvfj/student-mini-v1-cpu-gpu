# Vectorless power for the same block netlist (no SAIF).
set outdir $::env(OUTDIR)
file mkdir $outdir
read_lef /home/h18/orfs/flow/platforms/sky130hd/lef/sky130_fd_sc_hd.tlef
read_lef /home/h18/orfs/flow/platforms/sky130hd/lef/sky130_fd_sc_hd_merged.lef
read_liberty /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_verilog $::env(NET)
link_design $::env(TOP)
read_sdc $::env(SDC)
read_spef $::env(SPEF)
report_activity_annotation > $outdir/activity_annotation.rpt
report_power -format json -digits 15 > $outdir/power.json
report_power > $outdir/power.rpt
puts "VECTORLESS_DONE"
exit
