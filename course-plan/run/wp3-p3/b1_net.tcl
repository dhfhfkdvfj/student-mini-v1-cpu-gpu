read_liberty /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_verilog /home/h18/orfs/flow/results/sky130hd/p3_actcache_cur_unb/base/6_final.v
link_design p3_dma_operator_actcache
read_spef /home/h18/orfs/flow/results/sky130hd/p3_actcache_cur_unb/base/6_final.spef
read_sdc /home/h18/orfs/flow/results/sky130hd/p3_actcache_cur_unb/base/6_final.sdc
report_net -connections -verbose net7307
report_net -connections -verbose net6219
exit
