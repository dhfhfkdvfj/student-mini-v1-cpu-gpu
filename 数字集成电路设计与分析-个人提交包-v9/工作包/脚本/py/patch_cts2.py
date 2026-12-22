p = '/home/h18/orfs/flow/scripts/cts.tcl'
s = open(p).read()
old = '''set filtered {}
foreach a $cts_args {
  if {$a in {-repair_clock_nets -apply_ndr -balance_levels -obstruction_aware}} { continue }
  lappend filtered $a
}
log_cmd clock_tree_synthesis {*}$filtered'''
new = '''set filtered {}
foreach a $cts_args {
  if {$a in {-repair_clock_nets -apply_ndr -balance_levels -obstruction_aware}} { continue }
  lappend filtered $a
}
# OpenROAD 2.3.1 needs explicit buffers.
if {[lsearch -exact $filtered -buf_list] < 0} {
  set filtered [concat $filtered [list -buf_list {sky130_fd_sc_hd__clkbuf_2 sky130_fd_sc_hd__clkbuf_4 sky130_fd_sc_hd__clkbuf_8} -root_buf sky130_fd_sc_hd__clkbuf_8]]
}
log_cmd clock_tree_synthesis {*}$filtered'''
assert old in s
s = s.replace(old, new)
open(p, 'w').write(s)
print('patched cts buffers')
