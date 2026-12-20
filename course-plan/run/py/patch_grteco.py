import pathlib
p = pathlib.Path('/home/h18/orfs/flow/scripts/global_route.tcl')
s = p.read_text()
if 'p3_fanout_eco.tcl' in s:
    print('already patched')
else:
    anchor = 'write_guides $::env(RESULTS_DIR)/route.guide'
    add = ('if { [info exists ::env(P3_FANOUT_LIMIT)] && $::env(P3_FANOUT_LIMIT) ne "" } {\n'
           '  source [file join $::env(DESIGN_DIR) p3_fanout_eco.tcl]\n'
           '}\n\n')
    s = s.replace(anchor, add + anchor, 1)
    p.write_text(s)
    print('patched')
