#!/usr/bin/env python3
"""Build a smoke-test Verilog instantiating every cell used by the SoC netlist,
to lint the generated functional models (run/py/lib2verilog.py output)."""
import re

NET = '/home/h18/orfs/flow/results/sky130hd/sim/base/6_final.v'
CELLS = '/mnt/c/1/course-plan/run/wp5-cpu/sky130_sim_cells.v'
OUT = '/mnt/c/1/course-plan/run/wp5-cpu/sky130_cells_smoke.v'

net = open(NET, encoding='utf-8', errors='replace').read()
used = sorted(set(re.findall(r'\b(sky130_fd_sc_hd__\w+)\s+\\?\S*\s*\(', net)))
print('used cells (full):', len(used))

cs = open(CELLS, encoding='utf-8').read()
mods = {}
for m in re.finditer(r'module (\S+) \(([^)]*)\);(.*?)\nendmodule', cs, re.S):
    name, ports, body = m.group(1), m.group(2), m.group(3)
    dirs = dict(re.findall(r'^\s*(input|output|inout)\s+(\w+);', body, re.M))
    mods[name] = [(p.strip(), dirs.get(p.strip(), 'inout')) for p in ports.split(',')]

lines = ['`timescale 1ns/1ps', 'module smoke;',
         '  reg clk = 0;', '  reg [3:0] stim = 4\'b1010;']
wires = []
k = 0
body = []
for c in used:
    if c not in mods:
        print('MISSING MODEL:', c)
        continue
    conns = []
    si = 0
    for p, d in mods[c]:
        if d == 'input':
            if p in ('CLK', 'GATE'):
                conns.append('.%s(clk)' % p)
            else:
                conns.append('.%s(stim[%d])' % (p, si % 4))
                si += 1
        elif d == 'output':
            w = 'w%d' % k
            wires.append(w)
            conns.append('.%s(%s)' % (p, w))
            k += 1
        else:
            conns.append('.%s()' % p)
    body.append('  %s u_%s (%s);' % (c, c.replace('sky130_fd_sc_hd__', ''), ', '.join(conns)))
if wires:
    lines.append('  wire ' + ', '.join(wires) + ';')
lines += body
lines.append('  always #5 clk = ~clk;')
lines.append('  initial begin #100 $finish; end')
lines.append('endmodule')
open(OUT, 'w', encoding='utf-8').write('\n'.join(lines) + '\n')
print('written:', OUT, 'instances:', len(body), 'wires:', len(wires))
