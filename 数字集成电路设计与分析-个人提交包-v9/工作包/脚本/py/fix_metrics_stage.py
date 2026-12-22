for p in ['/home/h18/orfs/flow/scripts/cts.tcl', '/home/h18/orfs/flow/scripts/global_route.tcl']:
    s = open(p).read()
    s = s.replace('utl::push_metrics_stage', 'puts')
    s = s.replace('utl::pop_metrics_stage', 'puts {}')
    open(p, 'w').write(s)
print('patched metrics stages')
