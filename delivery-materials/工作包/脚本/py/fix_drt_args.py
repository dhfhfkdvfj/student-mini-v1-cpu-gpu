import re
p = '/home/h18/orfs/flow/scripts/detail_route.tcl'
s = open(p, newline='').read()
start = s.index('  set additional_args ""')
end = s.index('  append additional_args " -verbose 1"') + len('  append additional_args " -verbose 1"')
new = '''  set additional_args ""
  # OpenROAD 2.3.1: keep detailed_route args minimal.
  append additional_args " -verbose 1"'''
s = s[:start] + new + s[end:]
open(p, 'w', newline='').write(s)
print('ok', flush=True)
