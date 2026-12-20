p = '/home/h18/orfs/flow/scripts/cts.tcl'
s = open(p).read()
old = 'log_cmd clock_tree_synthesis {*}$cts_args'
new = '''set filtered {}
foreach a $cts_args {
  if {$a in {-repair_clock_nets -apply_ndr -balance_levels -obstruction_aware}} { continue }
  lappend filtered $a
}
log_cmd clock_tree_synthesis {*}$filtered'''
assert old in s
s = s.replace(old, new)
open(p, 'w').write(s)
print('patched cts.tcl')
