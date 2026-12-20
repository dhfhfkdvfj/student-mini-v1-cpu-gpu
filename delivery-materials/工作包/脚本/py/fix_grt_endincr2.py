p = '/home/h18/orfs/flow/scripts/global_route.tcl'
lines = open(p, newline='').read().splitlines()
out = []
i = 0
n = 0
while i < len(lines):
    ln = lines[i]
    if '-end_incremental' in ln:
        out.append('  log_cmd global_route {*}$res_aware {*}$allow_congestion')
        n += 1
        i += 1
        while i < len(lines) and ('{*}$allow_congestion' in lines[i] or '-congestion_report_file' in lines[i]):
            i += 1
        continue
    if '-placeable' in ln:
        i += 1
        continue
    out.append(ln)
    i += 1
open(p, 'w', newline='').write('\n'.join(out) + '\n')
print('replaced %d' % n, flush=True)
