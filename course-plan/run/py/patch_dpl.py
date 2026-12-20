p = '/home/h18/orfs/flow/scripts/util.tcl'
s = open(p).read()
old = '''proc detailed_placement_helper { args } {
  log_cmd detailed_placement {*}$::env(DETAIL_PLACEMENT_ARGS) {*}$args
}'''
new = '''proc detailed_placement_helper { args } {
  set filtered {}
  set skip 0
  foreach a $args {
    if {$a in {-quiet -verbose}} { continue }
    lappend filtered $a
  }
  log_cmd detailed_placement {*}$::env(DETAIL_PLACEMENT_ARGS) {*}$filtered
}'''
assert old in s
s = s.replace(old, new)
open(p, 'w').write(s)
print('patched detailed_placement_helper')
