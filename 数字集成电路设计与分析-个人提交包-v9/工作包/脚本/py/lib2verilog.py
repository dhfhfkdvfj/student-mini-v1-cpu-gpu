#!/usr/bin/env python3
"""Generate functional Verilog models for sky130_fd_sc_hd cells from Liberty.

Reads the sky130 liberty file, emits one module per cell with:
  - combinational outputs as assign from the liberty 'function' string
  - flip-flops as always @(posedge CLK ...) with async clear/preset
  - latches as always_latch
Skips power/ground pins (netlist instances connect only signal pins).
"""
import re
import sys

LIB = '/home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib'
OUT = '/mnt/c/1/course-plan/run/wp5-cpu/sky130_sim_cells.v'


def find_block(s, start):
    """start points at '{' of a block; return (end_index_of_closing_brace, body)."""
    depth = 0
    i = start
    while i < len(s):
        c = s[i]
        if c == '{':
            depth += 1
        elif c == '}':
            depth -= 1
            if depth == 0:
                return i, s[start + 1:i]
        i += 1
    raise ValueError('unbalanced block')


def unq(t):
    return t.strip().strip('"')


def strip_blocks(body, names=('test_cell', 'pg_pin')):
    """Remove nested blocks (test_cell / pg_pin) so their pins are ignored."""
    out = body
    for nm in names:
        while True:
            m = re.search(r'\b%s\s*\([^)]*\)\s*\{' % nm, out)
            if not m:
                break
            brace = out.index('{', m.start())
            end, _ = find_block(out, brace)
            out = out[:m.start()] + out[end + 1:]
    return out


def parse_cell(body):
    """Return dict with pins and ff/latch blocks."""
    body = strip_blocks(body)
    pins = []   # (name, direction, function)
    seq = []    # dict(kind=ff|latch, names, clocked_on, next_state, clear, preset, enable)
    i = 0
    while True:
        m = re.search(r'\b(pin|pg_pin|ff|latch|bundle)\s*\(([^)]*)\)\s*\{', body[i:])
        if not m:
            break
        kind = m.group(1)
        arg = m.group(2)
        brace = body.index('{', i + m.start())
        end, inner = find_block(body, brace)
        if kind == 'pin':
            nm = unq(arg)
            d = re.search(r'direction\s*:\s*"?(\w+)"?', inner)
            f = re.search(r'function\s*:\s*"([^"]*)"', inner)
            if d and nm.upper() not in ('VPWR', 'VGND', 'VPB', 'VNB'):
                pins.append((nm, d.group(1), f.group(1) if f else None))
        elif kind in ('ff', 'latch'):
            names = [unq(x) for x in arg.split(',')]
            d = {'kind': kind, 'names': names}
            for key in ('clocked_on', 'next_state', 'clear', 'preset', 'enable'):
                mm = re.search(key + r'\s*:\s*"([^"]*)"', inner)
                if mm:
                    d[key] = mm.group(1)
            seq.append(d)
        i = end + 1
    return pins, seq


def conv(expr, width=1):
    """Convert liberty boolean expression to Verilog."""
    if expr is None:
        return None
    e = expr.strip()
    if e in ('0', '1'):
        return "1'b%s" % e
    # ! -> ~, but keep != (not present in liberty funcs)
    e = e.replace('!', '~')
    # liberty may use ' ' as AND in some libs; sky130 uses explicit operators
    return e


def emit(cell, pins, seq):
    lines = []
    seen = set()
    uniq = []
    for p in pins:
        if p[0] in seen:
            continue
        seen.add(p[0])
        uniq.append(p)
    pins = uniq
    ins = [p for p in pins if p[1] == 'input']
    outs = [p for p in pins if p[1] == 'output']
    inouts = [p for p in pins if p[1] == 'inout']
    port_order = [p[0] for p in ins] + [p[0] for p in outs] + [p[0] for p in inouts]
    lines.append('module %s (%s);' % (cell, ', '.join(port_order)))
    for nm, _, _ in ins:
        lines.append('  input %s;' % nm)
    for nm, _, _ in outs:
        lines.append('  output %s;' % nm)
    for nm, _, _ in inouts:
        lines.append('  inout %s;' % nm)
    # internal regs for sequential elements
    seq_out = {}
    out_names = set(p[0] for p in outs)
    for s in seq:
        iq = s['names'][0]
        lines.append('  reg %s;' % iq)
        if len(s['names']) > 1 and s['names'][1] in out_names:
            lines.append('  wire %s = ~%s;' % (s['names'][1], iq))
            seq_out[s['names'][1]] = None
        seq_out[iq] = s
    # sequential always blocks
    for s in seq:
        iq = s['names'][0]
        nxt = conv(s.get('next_state', 'D'))
        if s['kind'] == 'latch':
            en = conv(s.get('enable', '1'))
            lines.append('  always_latch begin')
            lines.append('    if (%s) %s <= %s;' % (en, iq, nxt))
            lines.append('  end')
        else:
            clk = s.get('clocked_on', 'CLK')
            sens = ['posedge %s' % clk]
            conds = []
            clr = s.get('clear')
            pre = s.get('preset')
            if clr:
                c = conv(clr)
                nm = c.strip().lstrip('~')
                sens.append('%sedge %s' % ('neg' if c.strip().startswith('~') else 'pos', nm))
                conds.append((c, "1'b0"))
            if pre:
                p = conv(pre)
                nm = p.strip().lstrip('~')
                sens.append('%sedge %s' % ('neg' if p.strip().startswith('~') else 'pos', nm))
                conds.append((p, "1'b1"))
            lines.append('  always @(%s) begin' % ' or '.join(sens))
            for k, (cond, val) in enumerate(conds):
                kw = 'if' if k == 0 else '    else if'
                if k == 0:
                    lines.append('    if (%s) %s <= %s;' % (cond, iq, val))
                else:
                    lines.append('    else if (%s) %s <= %s;' % (cond, iq, val))
            if conds:
                lines.append('    else %s <= %s;' % (iq, nxt))
            else:
                lines.append('    %s <= %s;' % (iq, nxt))
            lines.append('  end')
    # combinational assignments and seq output wiring
    driven = set()
    for nm, d, f in outs:
        if f is None:
            continue
        fe = f.strip()
        if fe in seq_out:
            lines.append('  assign %s = %s;' % (nm, fe))
        else:
            c = conv(f)
            if c is None:
                continue
            lines.append('  assign %s = %s;' % (nm, c))
        driven.add(nm)
    missing = [p[0] for p in outs if p[0] not in driven]
    lines.append('endmodule')
    return '\n'.join(lines), missing


def main():
    s = open(LIB, encoding='utf-8', errors='replace').read()
    mods = []
    warnings = []
    for m in re.finditer(r'^\s*cell\s*\(\s*"?([^")\s]+)"?\s*\)\s*\{', s, re.M):
        cell = m.group(1)
        brace = s.index('{', m.start())
        end, body = find_block(s, brace)
        pins, seq = parse_cell(body)
        text, missing = emit(cell, pins, seq)
        if missing:
            warnings.append('%s: undriven outputs %s' % (cell, missing))
        mods.append(text)
    hdr = ['// Generated by run/py/lib2verilog.py from',
           '// platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib',
           '// Functional models for gate-level simulation (no timing).',
           '`timescale 1ns/1ps', '']
    open(OUT, 'w', encoding='utf-8').write('\n'.join(hdr) + '\n'.join(mods) + '\n')
    print('modules:', len(mods))
    print('warnings:', len(warnings))
    for w in warnings[:15]:
        print('  ', w)
    print('written:', OUT)


if __name__ == '__main__':
    main()
