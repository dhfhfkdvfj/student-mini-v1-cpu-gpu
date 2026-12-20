read_liberty /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_verilog /home/h18/orfs/flow/results/sky130hd/p3_actcache_cur_unb/base/6_final.v
link_design p3_dma_operator_actcache
read_spef /home/h18/orfs/flow/results/sky130hd/p3_actcache_cur_unb/base/6_final.spef
read_sdc /home/h18/orfs/flow/results/sky130hd/p3_actcache_cur_unb/base/6_final.sdc
foreach p {place7308/X _26717_/A2 _27541_/A _28273_/D _28934_/A1 _33561_/A0 _36464_/A} {
  puts "=== PIN $p"
  report_arrival $p
}
exit
