p = '/home/h18/orfs/flow/scripts/final_outputs.tcl'
s = open(p, newline='').read()
s = s.replace('  set_extraction_rules_file $::env(RCX_RULES)\n', '')
open(p, 'w', newline='').write(s)
print('ok', 'set_extraction_rules_file' in open(p).read(), flush=True)
