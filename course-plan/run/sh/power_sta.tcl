read_liberty /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_verilog /mnt/c/1/course-plan/run/wp6-orfs-10ns/ord/6_final.v
link_design p3_dma_operator_actcache_pow2
read_sdc /mnt/c/1/course-plan/run/wp6-orfs-10ns/ord/6_final.sdc
read_spef /mnt/c/1/course-plan/run/wp6-orfs-10ns/ord/6_final.spef
catch { read_power_activities -vcd /mnt/c/1/course-plan/run/wp3-p3/power-case/tb.vcd } e
puts "VCD_STATUS: $e"
report_power
