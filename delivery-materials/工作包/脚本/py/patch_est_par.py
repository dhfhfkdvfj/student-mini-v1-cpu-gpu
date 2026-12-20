import glob
import re

pat = re.compile(r'estimate_parasitics(?!\s+-(?:placement|global_routing))')
for p in glob.glob('/home/h18/orfs/flow/scripts/*.tcl'):
    s = open(p).read()
    ns, n = pat.subn('estimate_parasitics -placement', s)
    if n:
        open(p, 'w').write(ns)
        print('patched', p, n)
