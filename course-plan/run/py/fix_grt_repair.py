p = '/home/h18/orfs/flow/scripts/global_route.tcl'
s = open(p, newline='').read()
n = s.count('repair_timing_helper')
s = s.replace('repair_timing_helper', 'puts "skipping post-GRT repair_timing"')
open(p, 'w', newline='').write(s)
print('patched', n, flush=True)
