read_lef /home/h18/orfs/flow/platforms/sky130hd/lef/sky130_fd_sc_hd.tlef
read_lef /home/h18/orfs/flow/platforms/sky130hd/lef/sky130_fd_sc_hd_merged.lef
read_liberty /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_verilog /tmp/saif_demo/t.v
link_design t
read_saif -scope TOP/t /tmp/saif_demo/t.saif
report_activity_annotation -report_unannotated > /tmp/saif_demo/annot.rpt
report_power -format json -digits 6 > /tmp/saif_demo/power.json
puts SAIF_DEMO_DONE
exit
