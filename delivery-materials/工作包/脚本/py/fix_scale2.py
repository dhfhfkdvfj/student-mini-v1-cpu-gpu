p = '/home/h18/orfs/flow/scripts/global_route.tcl'
s = open(p).read()
print('before:', 'getLayerAdjustment' in s)
s = s.replace('    set adjustment [$layer getLayerAdjustment]', '    set adjustment 0')
open(p, 'w').write(s)
s2 = open(p).read()
print('after:', 'getLayerAdjustment' in s2, 'marker0:', 'set adjustment 0' in s2)
