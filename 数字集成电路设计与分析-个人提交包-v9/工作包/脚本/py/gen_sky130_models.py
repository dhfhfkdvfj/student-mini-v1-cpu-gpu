#!/usr/bin/env python3
"""Generate simple Verilog behavioural models from Liberty for sky130 cells."""
import re, sys
from pathlib import Path

def strip_comments(s):
    s = re.sub(r'/\*.*?\*/', '', s, flags=re.S)
    s = re.sub(r'//[^\n]*', '', s)
    return s

def brace_block(s, open_idx):
    depth = 0
    i = open_idx
    while i < len(s):
        c = s[i]
        if c == '{':
            depth += 1
        elif c == '}':
            depth -= 1
            if depth == 0:
                return s[open_idx:i+1]
        i += 1
    raise ValueError('unbalanced')

def top_groups(block, kind):
    """yield (header_args, body) for depth-1 groups of given kind."""
    out = []
    depth = 0
    i = 0
    pat = re.compile(r'\b' + kind + r'\s*\(([^()]*)\)\s*\{')
    while i < len(block):
        c = block[i]
        if c == '{':
            depth += 1
            i += 1
            continue
        if c == '}':
            depth -= 1
            i += 1
            continue
        if depth == 1:
            m = pat.match(block, i)
            if m:
                ob = block.find('{', m.start())
                body = brace_block(block, ob)
                out.append((m.group(1).strip(), body))
                i = ob + len(body)
                continue
        i += 1
    return out

def attr(body, name):
    m = re.search(r'(?<![A-Za-z0-9_])' + re.escape(name) + r'\s*:\s*"?([^";\n]*)"?\s*;', body)
    return m.group(1).strip() if m else None

def lib_expr(s):
    s = s.strip()
    s = s.replace('!', '~')
    s = s.replace('+', '|')
    s = s.replace('*', '&')
    s = s.replace("'", '')
    return re.sub(r'\s+', '', s)

def unquote(x):
    return x.strip().strip('"').strip()

def parse_cell(block):
    pins = top_groups(block, 'pin')
    ins, outs, funcs = [], [], {}
    for hdr, pb in pins:
        pname = unquote(hdr.split(',')[0])
        d = attr(pb, 'direction')
        if d == 'output':
            outs.append(pname)
            f = attr(pb, 'function')
            if f is not None:
                funcs[pname] = f
        else:
            ins.append(pname)
    ffs = []
    for hdr, fb in top_groups(block, 'ff'):
        names = [unquote(x) for x in hdr.split(',')]
        at = {k: attr(fb, k) for k in ('clocked_on', 'clocked_on_also', 'next_state', 'clear', 'preset')}
        ffs.append((names, at))
    latches = []
    for hdr, lb in top_groups(block, 'latch'):
        at = {k: attr(lb, k) for k in ('enable', 'data_in', 'clocked_on', 'clear', 'preset')}
        latches.append((hdr, at))
    stats = top_groups(block, 'statetable')
    return dict(inputs=ins, outputs=outs, funcs=funcs, ffs=ffs, latches=latches, statetables=stats)

def emit_module(name, c):
    ins, outs, funcs = c['inputs'], c['outputs'], c['funcs']
    ports = ins + outs
    L = []
    L.append('module %s (%s);' % (name, ', '.join(ports)))
    for p in ins:
        L.append('  input %s;' % p)
    for p in outs:
        L.append('  output %s;' % p)
    if c['statetables']:
        raise ValueError('statetable unsupported: %s' % name)
    if c['latches']:
        raise ValueError('latch unsupported: %s' % name)
    if c['ffs']:
        for names, at in c['ffs']:
            q = names[0]
            qn = names[1] if len(names) > 1 else None
            clk = at.get('clocked_on')
            ns = at.get('next_state')
            if not clk or not ns:
                raise ValueError('ff missing clock/next: %s' % name)
            if not re.match(r'^[A-Za-z_][A-Za-z0-9_]*$', clk):
                raise ValueError('complex clocked_on %r in %s' % (clk, name))
            L.append('  reg %s;' % q)
            if qn:
                L.append('  wire %s = ~%s;' % (qn, q))
            nsexpr = lib_expr(ns)
            clear = at.get('clear')
            preset = at.get('preset')
            sens = ['posedge ' + clk]
            if clear:
                m = re.match(r'^!?([A-Za-z_][A-Za-z0-9_]*)$', clear.replace(' ', ''))
                if not m:
                    raise ValueError('complex clear %r in %s' % (clear, name))
                sens.append('negedge ' + m.group(1))
            if preset:
                m = re.match(r'^!?([A-Za-z_][A-Za-z0-9_]*)$', preset.replace(' ', ''))
                if not m:
                    raise ValueError('complex preset %r in %s' % (preset, name))
                sens.append('negedge ' + m.group(1))
            L.append('  always @(%s) begin' % (' or '.join(sens)))
            if clear or preset:
                if clear:
                    csig = re.match(r'^!?([A-Za-z_][A-Za-z0-9_]*)$', clear.replace(' ', '')).group(1)
                    cval = '1\'b0' if clear.strip().startswith('!') else '1\'b1'
                    L.append('    if (%s) %s <= %s;' % (csig if clear.strip().startswith('!') else '~' + csig, q, cval))
                if preset:
                    psig = re.match(r'^!?([A-Za-z_][A-Za-z0-9_]*)$', preset.replace(' ', '')).group(1)
                    pval = '1\'b1' if preset.strip().startswith('!') else '1\'b0'
                    L.append('    else if (%s) %s <= %s;' % (psig if preset.strip().startswith('!') else '~' + psig, q, pval))
                if clear:
                    L.append('    else %s <= %s;' % (q, nsexpr))
                else:
                    L.append('    else if (%s) %s <= %s;' % (psig if preset.strip().startswith('!') else '~' + psig, q, nsexpr))
            else:
                L.append('    %s <= %s;' % (q, nsexpr))
            L.append('  end')
    for p in outs:
        f = funcs.get(p)
        if f is None:
            raise ValueError('output without function: %s.%s' % (name, p))
        L.append('  assign %s = %s;' % (p, lib_expr(f)))
    L.append('endmodule')
    return '\n'.join(L)

def main():
    libfile = Path(sys.argv[1])
    outfile = Path(sys.argv[2])
    names = []
    for a in sys.argv[3:]:
        p = Path(a)
        if p.exists():
            names += [x.strip() for x in p.read_text().split() if x.strip()]
        else:
            names.append(a)
    lib = strip_comments(libfile.read_text(errors='replace'))
    # map cell name -> block
    cells = {}
    for m in re.finditer(r'\bcell\s*\(\s*"([^"]+)"\s*\)\s*\{', lib):
        cells[m.group(1)] = m.start()
    out = []
    errors = []
    missing = []
    for name in names:
        pos = cells.get(name)
        if pos is None:
            missing.append(name)
            continue
        ob = lib.find('{', pos)
        body = brace_block(lib, ob)
        try:
            c = parse_cell(body)
            out.append(emit_module(name, c))
        except Exception as e:
            errors.append('%s: %s' % (name, e))
    outfile.write_text('\n\n'.join(out) + '\n')
    print('emitted', len(out), 'cells; missing', len(missing), missing[:10], 'errors', len(errors))
    for e in errors[:40]:
        print('ERR', e)
    if errors:
        sys.exit(3)

if __name__ == '__main__':
    main()
