p = '/home/h18/orfs/flow/scripts/global_route.tcl'
s = open(p).read()
s = s.replace('global_route -start_incremental {*}$allow_congestion', 'global_route {*}$allow_congestion')
open(p, 'w').write(s)
print('start_incremental left:', s.count('start_incremental'))
