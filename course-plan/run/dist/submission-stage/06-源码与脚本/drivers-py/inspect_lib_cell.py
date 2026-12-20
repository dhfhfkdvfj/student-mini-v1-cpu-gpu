#!/usr/bin/env python3
import re, sys
p = '/home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib'
s = open(p, encoding='utf-8', errors='replace').read()
cells = re.findall(r'^\s*cell \((\S+)\)', s, re.M)
print('cells:', len(cells))
print('first10:', cells[:10])
for name in ('sky130_fd_sc_hd__dfrtp_1', 'sky130_fd_sc_hd__dfxtp_1',
             'sky130_fd_sc_hd__nand2_1', 'sky130_fd_sc_hd__fa_1',
             'sky130_fd_sc_hd__mux2_1', 'sky130_fd_sc_hd__conb_1',
             'sky130_fd_sc_hd__dlxtp_1'):
    i = s.find('cell (%s)' % name)
    if i < 0:
        print('MISSING', name); continue
    j = s.find('\n    }', i)
    print('---', name)
    print(s[i:i+900])
