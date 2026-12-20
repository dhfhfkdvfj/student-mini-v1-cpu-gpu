# Write an SDF for the routed P3 accelerator netlist with the signoff SPEF.
read_lef /home/h18/orfs/flow/platforms/sky130hd/lef/sky130_fd_sc_hd.tlef
read_lef /home/h18/orfs/flow/platforms/sky130hd/lef/sky130_fd_sc_hd_merged.lef
read_liberty /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_verilog /mnt/c/1/course-plan/run/wp6-orfs-10ns/ord/6_final.v
link_design p3_dma_operator_actcache_pow2
read_sdc /mnt/c/1/course-plan/run/wp6-orfs-10ns/ord/6_final.sdc
read_spef /mnt/c/1/course-plan/run/wp6-orfs-10ns/ord/6_final.spef
write_sdf /mnt/c/1/course-plan/run/wp6-orfs-10ns/ord/6_final.sdf
puts "SDF_WRITTEN"
exit
