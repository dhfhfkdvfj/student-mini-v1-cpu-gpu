set D /home/h18/sta-tmp/fullchip
read_liberty /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_liberty $D/stubs/vortex_sram_stub.lib
foreach q {q0 q1 q2 q3} { read_verilog $D/$q.v }
read_verilog $D/top/top.v
link_design vortex_physical_top
read_sdc $D/top/top.sdc
set_propagated_clock [all_clocks]
read_spef $D/top/top.spef
foreach q {q0 q1 q2 q3} { read_spef -path vortex_physical_top_${q}_inst $D/$q.spef }
puts "PROBE_BEGIN"
if {[catch {report_net clkpin_net_vortex_physical_top_q0_inst} e]} { puts "ERR1 $e" }
if {[catch {report_net vortex_physical_top_q0_inst/clk_i} e]} { puts "ERR2 $e" }
if {[catch {report_net vortex_physical_top_q0_inst/part__089939_} e]} { puts "ERR3 $e" }
if {[catch {report_net vortex_physical_top_q2_inst/clk_i} e]} { puts "ERR4 $e" }
if {[catch {report_delay_calculation -from [get_pins wire124/X] -to [get_pins clkpin_buf_vortex_physical_top_q0_inst/X]} e]} { puts "ERR5 $e" }
if {[catch {report_delay_calculation -from [get_pins vortex_physical_top_q0_inst/clk_i] -to [get_pins vortex_physical_top_q0_inst/wire49706/X]} e]} { puts "ERR6 $e" }
if {[catch {puts "PROP pin_cap [get_property [get_pins vortex_physical_top_q0_inst/clk_i] capacitance]"} e]} { puts "ERR7 $e" }
if {[catch {puts "PROP netcap [get_property [get_nets clkpin_net_vortex_physical_top_q0_inst] capacitance]"} e]} { puts "ERR8 $e" }
puts "PROBE_END"
puts "PROBE_DONE"
