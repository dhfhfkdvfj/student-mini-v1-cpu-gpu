#!/usr/bin/env python3
import re
p = '/home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib'
s = open(p, encoding='utf-8', errors='replace').read()
names = re.findall(r'^\s*cell \("?([^")\s]+)"?\)', s, re.M)
print('cells:', len(names))
for nm in names:
    pass
want = ['dfxtp_1', 'dfrtp_1', 'dfstp_1', 'dlxtp_1', 'fa_1', 'conb_1', 'mux2_1', 'nand2_1', 'sdfxtp_1', 'edfxtp_1']
for w in want:
    full = 'sky130_fd_sc_hd__' + w
    m = re.search(r'^\s*cell \("%s"\)' % re.escape(full), s, re.M)
    if not m:
        print('MISSING', full); continue
    start = m.start()
    depth = 0; i = s.index('{', start)
    j = i
    while True:
        if s[j] == '{': depth += 1
        elif s[j] == '}':
            depth -= 1
            if depth == 0: break
        j += 1
    body = s[start:j+1]
    print('=' * 20, full, len(body))
    # keep only lines with direction/function/ff/latch/clocked_on/clear/preset/enable/next_state
    keep = []
    for ln in body.splitlines():
        t = ln.strip()
        if re.match(r'^(pin|ff|latch) \(', t) or re.match(r'^(direction|function|clocked_on|next_state|clear|preset|enable|three_state)\s*:', t):
            keep.append(t)
    print('\n'.join(keep[:40]))
