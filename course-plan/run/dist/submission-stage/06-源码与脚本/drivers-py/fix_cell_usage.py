p = '/home/h18/orfs/flow/scripts/final_outputs.tcl'
s = open(p, newline='').read()
s = s.replace('report_cell_usage', 'puts "report_cell_usage skipped"')
open(p, 'w', newline='').write(s)
print('ok', flush=True)
