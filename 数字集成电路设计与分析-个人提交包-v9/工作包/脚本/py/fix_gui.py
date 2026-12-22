p = '/home/h18/orfs/flow/scripts/final_outputs.tcl'
s = open(p, newline='').read()
s = s.replace('if { [ord::openroad_gui_compiled] } {', 'if { 0 } {')
open(p, 'w', newline='').write(s)
print('ok', flush=True)
