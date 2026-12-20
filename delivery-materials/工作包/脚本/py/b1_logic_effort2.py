import re, json
LIB = "/home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib"
NET = "/mnt/c/1/course-plan/run/wp3-p3/synth_p3_dma_operator_actcache_pow2_mapped.v"
LOG = "/mnt/c/1/course-plan/run/wp3-p3/sta_path_p3_dma_operator_actcache_pow2.log"

def match_brace(s, open_idx):
    depth = 0
    i = open_idx
    n = len(s)
    while i < n:
        c = s[i]
        if c == '{':
            depth += 1
        elif c == '}':
            depth -= 1
            if depth == 0:
                return i
        i += 1
    return -1

lib = open(LIB, encoding="utf-8", errors="replace").read()
cap_of = {}
for m in re.finditer(r'cell \("sky130_fd_sc_hd__(\w+)"\) \{', lib):
    name = m.group(1)
    open_idx = lib.index('{', m.start())
    end = match_brace(lib, open_idx)
    blk = lib[open_idx:end]
    pins = {}
    for pm in re.finditer(r'pin \("(\w+)"\) \{', blk):
        po = blk.index('{', pm.start())
        pe = match_brace(blk, po)
        pbody = blk[po:pe]
        if 'direction : "input"' in pbody:
            c = re.search(r'capacitance : ([\d.eE+-]+)', pbody)
            if c:
                pins[pm.group(1)] = float(c.group(1))
    cap_of[name] = pins

txt = open(NET, encoding="utf-8", errors="replace").read()
inst_re = re.compile(r'sky130_fd_sc_hd__(\w+)\s+(\S+)\s*\(([^;]*?)\);', re.S)
pin_re = re.compile(r'\.(\w+)\s*\(\s*([^)]+?)\s*\)')
conns = {}
cell_of = {}
for m in inst_re.finditer(txt):
    cell, inst, body = m.group(1), m.group(2), m.group(3)
    conns[inst] = dict((p, n.strip()) for p, n in pin_re.findall(body))
    cell_of[inst] = cell
nets = {}
for inst, pinmap in conns.items():
    for p, n in pinmap.items():
        nets.setdefault(n, []).append((inst, p))

rows = []
for line in open(LOG, encoding="utf-8", errors="replace"):
    m = re.match(r'\s*([\d.]+)\s+([\d.]+)\s+([\d.]+)\s+([\d.]+)\s+([\^v])\s+(\S+?)/(\w+)\s+\((sky130_fd_sc_hd__\w+)\)\s*$', line)
    if m:
        rows.append(dict(cap=float(m.group(1)), slew=float(m.group(2)), delay=float(m.group(3)),
                         time=float(m.group(4)), edge=m.group(5), inst=m.group(6), pin=m.group(7),
                         cell=m.group(8).replace("sky130_fd_sc_hd__", "")))

inv_cin = cap_of["inv_1"]["A"]
G = {}
for name in cap_of:
    base = re.sub(r'_\d+$', '', name)
    if base in ("inv", "clkinv", "buf"):
        tab = 1.0
    elif base.startswith("nand2"):
        tab = 4/3
    elif base.startswith("nand3"):
        tab = 5/3
    elif base.startswith("nand4"):
        tab = 2.0
    elif base.startswith("nor2") or base.startswith("nor3b"):
        tab = 5/3
    elif base.startswith("nor3"):
        tab = 7/3
    elif base.startswith("nor4"):
        tab = 3.0
    elif base.startswith("xor2") or base.startswith("xnor2"):
        tab = 4.0
    elif base.startswith("and2") or base.startswith("or2"):
        tab = 8/3
    elif base.startswith(("a21oi", "o21ai", "a31oi", "o31ai", "o211ai", "a211oi")):
        tab = 2.0
    elif base.startswith("maj3"):
        tab = 2.0
    elif base.startswith("dfrtp") or base.startswith("dfxtp") or base.startswith("dfrbp"):
        tab = 1.0
    else:
        tab = None
    G[name] = tab

def p_of(cell):
    base = re.sub(r'_\d+$', '', cell)
    if base in ("inv", "clkinv", "buf"):
        return 1.0
    if base.startswith(("nand2", "nor2", "xor2", "xnor2", "a21oi", "o21ai", "o211ai", "a211oi")):
        return 2.0
    if base.startswith(("nand3", "nor3", "a31oi", "o31ai", "nor3b")):
        return 3.0
    if base.startswith(("nand4", "nor4")):
        return 4.0
    return 1.0

out = []
for i, r in enumerate(rows):
    inst, pin, cell = r['inst'], r['pin'], r['cell']
    net = conns.get(inst, {}).get(pin)
    load = 0.0
    fans = 0
    if net:
        for (finst, fpin) in nets.get(net, []):
            if finst == inst:
                continue
            fp = cap_of.get(cell_of.get(finst, ""), {})
            if fpin in fp:
                load += fp[fpin]
                fans += 1
    cin_pins = cap_of.get(cell, {})
    cin = sum(cin_pins.values()) / len(cin_pins) if cin_pins else float('nan')
    h = load / cin if cin else float('nan')
    g_tab = G.get(cell)
    out.append(dict(i=i, inst=inst, pin=pin, cell=cell, net=net, sta_cap=r['cap'], sta_slew=r['slew'],
                    sta_delay=r['delay'], load=round(load, 5), fanout=fans, cin=round(cin, 5),
                    g_tab=(round(g_tab, 3) if g_tab is not None else None),
                    h=round(h, 3)))
fit = []
for o in out[1:]:
    if o['g_tab'] is None:
        continue
    eff = o['g_tab'] * o['h'] + p_of(o['cell'])
    o['effort'] = round(eff, 3)
    fit.append(o)
num = sum(o['sta_delay']*o['effort'] for o in fit)
den = sum(o['effort']**2 for o in fit)
tau = num/den
sta_total = sum(o['sta_delay'] for o in out[1:])
pred_total = sum(tau*o['effort'] for o in fit)
errs = [abs(tau*o['effort'] - o['sta_delay']) for o in fit]
print("stages", len(out), "fit", len(fit), "tau", round(tau, 5), "ns")
print("sta_total", round(sta_total, 3), "pred_total", round(pred_total, 3),
      "mean_abs_err", round(sum(errs)/len(errs), 4), "max", round(max(errs), 4))
for o in out[1:4]:
    print(o)
json.dump(dict(rows=out, tau=tau, sta_total=round(sta_total,3), pred_total=round(pred_total,3),
               mean_abs_err=round(sum(errs)/len(errs),4), sigma=round((sum(e*e for e in errs)/len(errs))**0.5,4)),
          open("/mnt/c/1/course-plan/run/logs/b1_logic_effort.json","w"), indent=1)
print("wrote")
