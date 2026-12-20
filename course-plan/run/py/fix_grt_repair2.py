p = '/home/h18/orfs/flow/scripts/global_route.tcl'
lines = open(p, newline='').read().splitlines()
n = 0
for i, ln in enumerate(lines):
    if 'repair_timing_helper' in ln or 'log_cmd repair_timing {' in ln:
        lines[i] = '  puts "skip post-GRT repair_timing"'
        n += 1
open(p, 'w', newline='').write('\n'.join(lines) + '\n')
print('patched lines', n, flush=True)
