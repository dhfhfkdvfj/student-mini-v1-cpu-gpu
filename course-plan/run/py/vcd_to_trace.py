#!/usr/bin/env python3
"""Convert a Verilator VCD (TOP-scope ports) into a gatesim stimulus file.

Output format (see sources/tools/gatesim/gatesim.cpp):
    L C <clock> 1
    L I <port> <width>
    L O <port> <width>
    I <cycle> <hex>
    O <cycle> <hex>
    E <cycle>

Samples the TOP-scope input ports on every rising edge of the clock, after all
value changes of that time step have been applied.
"""
import sys, re

SCALAR_RE = re.compile(r'^([01xzXZ])(\S+)$')


def parse(path):
    top = []          # list of (id, name, width, direction-guess)
    vals = {}         # id -> value string (no leading zeros, binary chars)
    depth = 0
    in_top = False
    buf = []
    prev_clk = '0'
    samples = []      # list of dict id->value at posedge
    cycles = 0
    clk_id = None
    cur_scope = []

    def apply(changes):
        nonlocal prev_clk
        for kind, ident, value in changes:
            if kind == 'b':
                vals[ident] = value
            else:
                vals[ident] = value
        if clk_id is not None:
            v = vals.get(clk_id, '0')
            v = '1' if v and v[-1] == '1' else ('0' if v and v[-1] == '0' else prev_clk)

    with open(path, 'r', errors='replace') as f:
        for raw in f:
            line = raw.strip('\n')
            if not line:
                continue
            s = line.strip()
            if s.startswith('$scope'):
                parts = s.split()
                cur_scope.append(parts[2] if len(parts) > 2 else '?')
                depth = len(cur_scope)
                if s.split()[2:3] == ['module'] and parts[2] == 'module':
                    pass
                continue
            if s.startswith('$upscope'):
                if cur_scope:
                    cur_scope.pop()
                depth = len(cur_scope)
                continue
            if s.startswith('$var'):
                if depth == 1 and cur_scope and cur_scope[0] == 'TOP':
                    parts = s.split()
                    width = int(parts[2])
                    ident = parts[3]
                    name = parts[4]
                    if name != 'clk_i':
                        top.append((ident, name, width))
                    else:
                        clk_id = ident
                continue
            if s.startswith('$enddefinitions') or s.startswith('$dumpvars') or s.startswith('$version') or s.startswith('$timescale') or s.startswith('$comment') or s.startswith('$date'):
                continue
            if s.startswith('$end'):
                # end of dumpvars block: flush (no sample)
                if buf:
                    apply(buf)
                    buf = []
                continue
            if s.startswith('#'):
                if buf:
                    pre = prev_clk
                    apply(buf)
                    buf = []
                    new = vals.get(clk_id, '0')
                    newbit = new[-1] if new else '0'
                    if pre == '0' and newbit == '1':
                        samples.append({i: vals.get(i, '0') for i, _, _ in top})
                        cycles += 1
                    if newbit in '01':
                        prev_clk = newbit
                continue
            m = SCALAR_RE.match(s)
            if m:
                buf.append(('s', m.group(2), m.group(1)))
                continue
            if s[0] == 'b':
                sp = s.find(' ')
                if sp > 1:
                    buf.append(('b', s[sp + 1:].strip(), s[1:sp]))
                    continue
            # $dumpvars inner line handled above; ignore anything else
    if buf:
        apply(buf)
    return top, samples, cycles


def pad(v, w):
    v = v.replace('x', '0').replace('X', '0').replace('z', '0').replace('Z', '0')
    return v.zfill(w)


def main():
    vcd = sys.argv[1]
    out = sys.argv[2]
    start = int(sys.argv[3]) if len(sys.argv) > 3 else 0
    stop = int(sys.argv[4]) if len(sys.argv) > 4 else -1
    top, samples, cycles = parse(vcd)
    inputs = [(i, n, w) for i, n, w in top if n in INPUTS]
    outputs = [(i, n, w) for i, n, w in top if n in OUTPUTS]
    known = set(n for _, n, _ in inputs) | set(n for _, n, _ in outputs)
    missing = [n for n in INPUTS if n not in known and n != 'clk_i']
    print('top_ports=%d cycles=%d inputs=%d outputs=%d missing=%s' % (len(top), cycles, len(inputs), len(outputs), missing))
    end = cycles if stop < 0 else min(stop, cycles)
    import os
    with_out = os.environ.get('TRACE_OUT', '0') == '1'
    lines = ['L C clk_i 1']
    lines += ['L I %s %d' % (n, w) for _, n, w in inputs]
    if with_out:
        lines += ['L O %s %d' % (n, w) for _, n, w in outputs]
    prev_in = None
    prev_out = None
    emitted = 0
    for k in range(start, end):
        snap = samples[k]
        ibits = ''.join(pad(snap[i], w) for i, n, w in inputs)
        obits = ''.join(pad(snap[i], w) for i, n, w in outputs)
        ihex = '%x' % int(ibits, 2) if ibits else '0'
        ohex = '%x' % int(obits, 2) if obits else '0'
        if ihex != prev_in:
            lines.append('I %d %s' % (k, ihex))
            prev_in = ihex
            emitted += 1
        if with_out and ohex != prev_out:
            lines.append('O %d %s' % (k, ohex))
            prev_out = ohex
    lines.append('E %d' % end)
    with open(out, 'w') as f:
        f.write('\n'.join(lines) + '\n')
    print('wrote %s: %d lines, %d I-changes, cycles [%d,%d)' % (out, len(lines), emitted, start, end))


INPUTS = ['rst_ni', 'cmd_valid_i', 'descriptor_i', 'dma_req_ready_i',
          'dma_rsp_error_i', 'dma_rsp_valid_i', 'dma_rsp_rdata_i', 'rsp_ready_i']
OUTPUTS = ['cmd_ready_o', 'dma_req_valid_o', 'dma_req_write_o', 'dma_req_addr_o',
           'dma_req_wdata_o', 'dma_req_wstrb_o', 'dma_rsp_ready_o', 'rsp_valid_o',
           'rsp_cycles_o', 'rsp_status_o', 'tile_start_o', 'weight_switch_o']

if __name__ == '__main__':
    main()
