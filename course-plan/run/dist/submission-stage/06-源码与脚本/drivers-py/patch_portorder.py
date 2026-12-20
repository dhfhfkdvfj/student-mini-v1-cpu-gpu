# -*- coding: utf-8 -*-
"""Flip the gate netlist top-level per-memory-port vector declarations from
[1:0] to [0:1] so they match the RTL wrapper / bridge bit order.

The shipped partition netlist declares mem_req_ready_i, mem_req_rw_o,
mem_req_valid_o, mem_rsp_error_i, mem_rsp_ready_o, mem_rsp_valid_i as [1:0]
while the RTL wrapper (and the testbench bridge) declare them [0:1] with the
same bit meaning per index. Direct port connection then swaps the two memory
ports (the course's gatesim replay had to make the same 'replay_port_order'
copy). Only the declaration lines are touched.
"""
import pathlib, shutil, sys

P = pathlib.Path('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1/gate-src/gpu_top.v')
sigs = ['mem_req_ready_i', 'mem_req_rw_o', 'mem_req_valid_o',
        'mem_rsp_error_i', 'mem_rsp_ready_o', 'mem_rsp_valid_i']
if not P.exists():
    print('MISSING', P); sys.exit(1)
t = P.read_text()
if 'PORTOFIX' in t:
    print('already patched'); sys.exit(0)
bak = P.with_suffix('.v.bak_portorder')
if not bak.exists():
    shutil.copy2(P, bak)
n = 0
lines = t.split('\n')
for i, ln in enumerate(lines):
    for s in sigs:
        old = f' {s};'
        if ln.strip().endswith(old) and '[1:0]' in ln and ('input' in ln or 'output' in ln):
            lines[i] = ln.replace('[1:0]', '[0:1]')
            n += 1
        elif ln.strip().endswith(old) and '[1:0]' in ln:
            lines[i] = ln.replace('[1:0]', '[0:1]')
            n += 1
if n != 6:
    print('PATCH_COUNT', n); sys.exit(2)
t2 = '\n'.join(lines) + '\n'
t2 = t2.replace('module vortex_physical_top (busy_o,',
                '// PORTOFIX: per-memory-port vectors declared [0:1] to match RTL/bridge bit order\nmodule vortex_physical_top (busy_o,', 1)
P.write_text(t2)
print('patched', P, 'lines', n)
