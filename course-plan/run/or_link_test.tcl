set D /home/h18/sta-tmp/fullchip
set M /home/h18/course/student-mini-v1-cpu-gpu/sources/grading/evidence/vortex-physical/macros
puts "ORL_BEGIN"
if {[catch {read_lef /home/h18/orfs/flow/platforms/sky130hd/lef/sky130_fd_sc_hd_merged.lef} e]} { puts "LEF_STD_ERR $e" }
foreach m {vortex_dp_80x64_w4 vortex_sp_32x1024_w4 vortex_sp_32x256_w1 vortex_sp_64x128_w8} {
  if {[catch {read_lef $M/$m.lef} e]} { puts "LEF_MAC_ERR $m $e" }
}
if {[catch {read_liberty /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib} e]} { puts "LIB_STD_ERR $e" }
if {[catch {read_liberty $D/stubs/vortex_sram_stub.lib} e]} { puts "LIB_STUB_ERR $e" }
foreach q {q0 q1 q2 q3} { if {[catch {read_verilog $D/$q.v} e]} { puts "V_ERR $q $e" } }
if {[catch {read_verilog $D/top/top.v} e]} { puts "V_ERR top $e" }
if {[catch {link_design vortex_physical_top} e]} { puts "LINK_ERR $e" } else { puts "LINK_OK" }
puts "ORL_END"
exit
