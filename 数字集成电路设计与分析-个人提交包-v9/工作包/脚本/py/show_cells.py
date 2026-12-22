#!/usr/bin/env python3
import re, sys
p = '/mnt/c/1/course-plan/run/wp5-cpu/sky130_sim_cells.v'
s = open(p, encoding='utf-8').read()
mods = dict((m.group(1), m.group(0)) for m in re.finditer(r'module (\S+) \(.*?\nendmodule', s, re.S))
print('mods:', len(mods))
for nm in ['sky130_fd_sc_hd__dfxtp_1', 'sky130_fd_sc_hd__dfrtp_1', 'sky130_fd_sc_hd__dfstp_1',
           'sky130_fd_sc_hd__dlxtp_1', 'sky130_fd_sc_hd__fa_1', 'sky130_fd_sc_hd__conb_1',
           'sky130_fd_sc_hd__edfxtp_1', 'sky130_fd_sc_hd__sdfxtp_1', 'sky130_fd_sc_hd__nand2_1',
           'sky130_fd_sc_hd__buf_1', 'sky130_fd_sc_hd__einvp_1']:
    print('=' * 15, nm)
    print(mods.get(nm, 'MISSING')[:1200])
