# SoC-level SAIF power: /opt/ord OpenROAD, top module sim, 6_final netlist+SPEF+SDC.
set flow /home/h18/orfs/flow
set des  $flow/designs/sky130hd/cpu_accel
set res  $flow/results/sky130hd/sim/base
set rep  $flow/reports/sky130hd/sim/base
set out  $::env(OUTDIR)

read_lef $flow/platforms/sky130hd/lef/sky130_fd_sc_hd.tlef
read_lef $flow/platforms/sky130hd/lef/sky130_fd_sc_hd_merged.lef
read_liberty $flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_verilog $res/6_final.v
link_design sim
read_sdc $res/6_final.sdc
read_spef $res/6_final.spef
read_saif -scope TOP/sim $::env(SAIF)
report_activity_annotation -report_unannotated > $out/activity-annotation-saif.rpt
report_power -format json -digits 15 > $out/power-saif.json
report_power > $out/power-saif.rpt
exit
