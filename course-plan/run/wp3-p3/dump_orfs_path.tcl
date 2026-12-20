read_liberty /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_db /home/h18/orfs/flow/results/sky130hd/p3_actcache/base/6_1_fill.odb
read_sdc /home/h18/orfs/flow/results/sky130hd/p3_actcache/base/6_1_fill.sdc
source /home/h18/orfs/flow/platforms/sky130hd/setRC.tcl
estimate_parasitics -placement
report_checks -path_delay max -digits 3 -fields {slew cap fanout} > /tmp/orfs_path.rpt
report_checks -path_delay max -digits 3 -format summary > /tmp/orfs_summary.rpt
exit
