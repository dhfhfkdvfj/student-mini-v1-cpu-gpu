# Block-level SAIF power: read netlist + SPEF + SAIF, report activity & power.
# args (via env): NET, SDC, SPEF, SAIF, TOP, OUTDIR, SCOPE
set outdir $::env(OUTDIR)
file mkdir $outdir
read_lef /home/h18/orfs/flow/platforms/sky130hd/lef/sky130_fd_sc_hd.tlef
read_lef /home/h18/orfs/flow/platforms/sky130hd/lef/sky130_fd_sc_hd_merged.lef
read_liberty /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_verilog $::env(NET)
link_design $::env(TOP)
if {[info exists ::env(SDC)] && [file exists $::env(SDC)]} { read_sdc $::env(SDC) }
if {[info exists ::env(SPEF)] && [file exists $::env(SPEF)]} { read_spef $::env(SPEF) }
set scope $::env(SCOPE)
puts "SCOPE=$scope"
if {[catch {read_saif -scope $scope $::env(SAIF)} err]} { puts "SAIF_ERR: $err" }
report_activity_annotation -report_unannotated > $outdir/activity_annotation.rpt
report_power -format json -digits 15 > $outdir/power.json
report_power > $outdir/power.rpt
puts "POWER_DONE"
exit
