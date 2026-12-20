p = '/home/h18/orfs/flow/scripts/global_route.tcl'
s = open(p, newline='').read()
s = s.replace('if { $::env(GLOBAL_ROUTE_USE_CUGR) && [has_congestion] } {', 'if { 0 } {')
open(p, 'w', newline='').write(s)
print('ok', 'has_congestion' in open(p).read(), flush=True)
