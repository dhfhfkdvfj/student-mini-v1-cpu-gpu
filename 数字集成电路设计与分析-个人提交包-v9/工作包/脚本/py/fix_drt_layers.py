p = '/home/h18/orfs/flow/scripts/detail_route.tcl'
s = open(p, newline='').read()
s = s.replace('  append additional_args " -verbose 1"',
              '  append additional_args " -verbose 1 -bottom_routing_layer met1 -top_routing_layer met5"')
open(p, 'w', newline='').write(s)
print('ok', flush=True)
