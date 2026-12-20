import re

p = '/home/h18/orfs/flow/scripts/global_place.tcl'
s = open(p).read()

start = s.index('  # OpenROAD 2.3.1: drop flags this build does not implement.')
end = s.index('  log_cmd global_placement {*}$all_args\n}', start)
block = '''  # OpenROAD 2.3.1: drop flags this build does not implement.
  set filtered {}
  foreach a $all_args {
    if {$a in {-force_center_initial_place}} { continue }
    if {$a in {-min_phi_coef -max_phi_coef}} {
      set skip 1
      continue
    }
    if {[info exists skip]} { unset skip; continue }
    lappend filtered $a
  }
  log_cmd global_placement {*}$filtered
}'''
s = s[:start] + block + s[end + len('  log_cmd global_placement {*}$all_args\n}'):]
open(p, 'w').write(s)
print('repaired', p)
