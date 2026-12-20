p = '/home/h18/orfs/flow/scripts/global_route.tcl'
s = open(p).read()
old = '  log_cmd global_route {*}$all_args'
new = '''  set unsupported {-congestion_report_file -congestion_report_iter_step -use_cugr}
  set filtered {}
  set skip 0
  foreach a $all_args {
    if {$skip} { set skip 0; continue }
    if {[lsearch -exact $unsupported $a] >= 0} {
      if {$a in {-congestion_report_file -congestion_report_iter_step}} { set skip 1 }
      continue
    }
    lappend filtered $a
  }
  puts "GRT args: $filtered"
  log_cmd global_route {*}$filtered'''
assert old in s
s = s.replace(old, new)
open(p, 'w').write(s)
print('ok')
