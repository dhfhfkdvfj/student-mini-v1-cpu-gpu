read_liberty /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_verilog /home/h18/orfs/flow/results/sky130hd/p3_actcache_cur_unb/base/6_final.v
link_design p3_dma_operator_actcache
read_spef /home/h18/orfs/flow/results/sky130hd/p3_actcache_cur_unb/base/6_final.spef
read_sdc /home/h18/orfs/flow/results/sky130hd/p3_actcache_cur_unb/base/6_final.sdc
report_checks -from place7308/X -to _26717_/A2 -path_delay max -digits 4 -fields {slew cap fanout}
report_checks -from place7308/X -to _28273_/D -path_delay max -digits 4 -fields {slew cap fanout}
report_checks -from place7308/X -to _36464_/A -path_delay max -digits 4 -fields {slew cap fanout}
report_checks -from place7308/X -to _33561_/A0 -path_delay max -digits 4 -fields {slew cap fanout}
exit
