p = '/home/h18/orfs/flow/scripts/detail_route.tcl'
s = open(p, newline='').read()
s = s.replace('[concat $additional_args {-drc_report_iter_step 5}]', '$additional_args')
open(p, 'w', newline='').write(s)
print('ok', flush=True)
