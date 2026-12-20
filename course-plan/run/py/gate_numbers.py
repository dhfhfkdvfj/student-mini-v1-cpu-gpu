#!/usr/bin/env python3
"""Collect gate-level feasibility numbers for 执行报告 §4am."""
import re

NET = '/home/h18/orfs/flow/results/sky130hd/sim/base/6_final.v'
RTL = '/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc/gateware/sim.v'

s = open(NET, encoding='utf-8', errors='replace').read()
cells = re.findall(r'^\s+(sky130_fd_sc_hd__\w+)\s', s, re.M)
print('netlist cells:', len(cells), 'distinct:', len(set(cells)))
print('netlist bytes:', len(s))
print('data_mem_grain instances:', len(re.findall(r'data_mem_grain\d+', s)))
print('initial blocks:', len(re.findall(r'^\s*initial\b', s, re.M)))
print('$readmemh:', len(re.findall(r'readmemh', s)))

r = open(RTL, encoding='utf-8', errors='replace').read()
for pat in [r'reg\s+\[(\d+):0\]\s+(rom|sram|mem|mem_\d|storage\w*)\s*\[0:(\d+)\]']:
    for m in re.finditer(pat, r):
        w = int(m.group(1)) + 1
        d = int(m.group(3)) + 1
        print('mem %-10s width=%d depth=%d bits=%d' % (m.group(2), w, d, w * d))
print('readmemh in RTL:', len(re.findall(r'readmemh', r)))
print('rtl bytes:', len(r))
