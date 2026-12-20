set report_default_significant_digits 4
set D /home/h18/sta-tmp/fullchip
read_liberty /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_liberty $D/stubs/vortex_sram_stub.lib
foreach q {q0 q1 q2 q3} { read_verilog $D/$q.v }
read_verilog $D/top/top.v
link_design vortex_physical_top
read_sdc $D/top/top.sdc
set_propagated_clock [all_clocks]
read_spef $D/top/top.spef
foreach q {q0 q1 q2 q3} {
  read_spef -path vortex_physical_top_${q}_inst $D/$q.spef
}
set sp "vortex_physical_top_q0_inst/core.g_clusters\[0\].cluster.g_sockets\[0\].socket.g_cores\[0\].core.issue.g_slices\[0\].issue_slice.dispatcher.g_buffers\[0\].buffer.genblk1.genblk1.g_ebN.fifo_queue.g_depth_n.g_out_reg.data_out_r\[171\]\$_DFFE_PP_"
set ep "vortex_physical_top_q1_inst/core.g_clusters\[0\].cluster.g_sockets\[0\].socket.g_cores\[0\].core.execute.alu_unit.g_blocks\[0\].muldiv_unit.g_multiplier\[1\].multiplier.g_mini_cut.cut.p10\[32\]\$_DFFE_PP_"
if {[catch {report_checks -from $sp -to $ep -path_delay max -format full_clock_expanded -digits 3} e]} {
  puts "FROMTO_ERR $e"
} else {
  puts "FROMTO_OK"
}
foreach p {vortex_physical_top_q2_inst/output2175/X vortex_physical_top_q2_inst/wire35899/A vortex_physical_top_q2_inst/clk_i} {
  if {[catch {set net [get_nets -of_objects [get_pins $p]]} e]} {
    puts "PINERR $p => $e"
  } else {
    puts "NETOF $p => $net"
    if {[catch {puts "PROP_NAME [get_property $net name]"} e2]} { puts "PROPERR $e2" }
    if {[catch {puts "FULLNAME [get_full_name $net]"} e2]} { puts "FULLERR $e2" }
    if {[catch {puts "STANAME [sta::net_name $net]"} e2]} { puts "STAERR $e2" }
    if {[catch {report_net -connections $net} e2]} { puts "RPTNETERR $e2" }
  }
}
