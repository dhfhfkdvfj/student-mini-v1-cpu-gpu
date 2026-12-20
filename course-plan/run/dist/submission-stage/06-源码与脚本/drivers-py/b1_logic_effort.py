import re, json, math
LOG = "/mnt/c/1/course-plan/run/wp3-p3/sta_path_p3_dma_operator_actcache_pow2.log"
LIB = "/home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib"

lib = open(LIB, encoding="utf-8", errors="replace").read()

def cell_block(name):
    key = 'cell ("sky130_fd_sc_hd__%s")' % name
    i = lib.find(key)
    if i < 0:
        return ""
    # find matching closing at same indent "    }" after block start
    j = lib.find("\n    }", i)
    return lib[i:j]

def pin_caps(name):
    blk = cell_block(name)
    ins = []
    for m in re.finditer(r'pin \("([^"]+)"\) \{\s*\n(.*?)\n        \}', blk, re.S):
        body = m.group(2)
        if 'direction : "input"' in body:
            c = re.search(r'capacitance : ([\d.eE+-]+)', body)
            if c:
                ins.append((m.group(1), float(c.group(1))))
    return ins

rows = []
for line in open(LOG, encoding="utf-8", errors="replace"):
    m = re.match(r'\s*([\d.]+)\s+([\d.]+)\s+([\d.]+)\s+([\d.]+)\s+([\^v])\s+(\S+)\s+\((sky130_fd_sc_hd__\w+)\)\s*$', line)
    if m:
        rows.append(dict(cap=float(m.group(1)), slew=float(m.group(2)), delay=float(m.group(3)),
                         time=float(m.group(4)), edge=m.group(5), pin=m.group(6), cell=m.group(7)))

types = sorted(set(r['cell'] for r in rows))
caps = {}
for t in types:
    short = t.replace("sky130_fd_sc_hd__", "")
    ins = pin_caps(short)
    caps[t] = ins

inv_cin = None
for n, c in caps.get("sky130_fd_sc_hd__inv_1", []):
    inv_cin = c
if inv_cin is None:
    # use clkinv_1
    inv_cin = caps["sky130_fd_sc_hd__clkinv_1"][0][1]
print("inv C_in", inv_cin)

# logical effort table (classic) by function keyword
G = {
 'inv':1.0,'clkinv':1.0,'buf':1.0,
 'nand2':4/3,'nand3':5/3,'nand4':2.0,
 'nor2':5/3,'nor3':7/3,'nor4':3.0,
 'and2':(4/3+1),'or2':(5/3+1),
 'xor2':4.0,'xnor2':4.0,
 'a21oi':2.0,'o21ai':2.0,'a31oi':2.0,'o31ai':2.0,'o211ai':2.0,'o2111ai':2.0,'a211oi':2.0,'maj3':2.0,
 'nor3b':2.0,'o21ai_0':2.0,'mux2':2.0,'mux4':2.0,
}
def g_of(cell):
    s = cell.replace("sky130_fd_sc_hd__", "")
    base = re.sub(r'_\d+$', '', s)
    if base in G:
        return G[base]
    for k in sorted(G, key=len, reverse=True):
        if base.startswith(k):
            return G[k]
    return None

out = []
tot_delay = 0.0
for i, r in enumerate(rows):
    short = r['cell'].replace("sky130_fd_sc_hd__", "")
    base = re.sub(r'_\d+$', '', short)
    cin_pins = caps.get(r['cell'], [])
    cin = sum(c for _, c in cin_pins) / len(cin_pins) if cin_pins else float('nan')
    # g from liberty capacitance ratio (effective logical effort at unit drive)
    g_cap = cin / inv_cin if inv_cin else None
    g_tab = g_of(r['cell'])
    if g_tab is None:
        g_tab = g_cap
    h = r['cap'] / cin if cin else float('nan')
    p = 2.0 if base in ('nand2','nor2','xor2','xnor2','a21oi','o21ai') else (3.0 if base in ('nand3','nor3') else (4.0 if base in ('nand4','nor4') else 1.0))
    out.append(dict(idx=i, pin=r['pin'], cell=short, cap=r['cap'], slew=r['slew'],
                    delay=r['delay'], time=r['time'], cin=round(cin,6), g=round(g_cap,3),
                    g_tab=round(g_tab,3), h=round(h,3), p=p,
                    effort=round(g_tab*h+p,3)))
    if i > 0:
        tot_delay += r['delay']

# fit tau on stages excluding clock/flop rows and first Q row
fit = [o for o in out if o['idx'] > 1]
num = sum(o['delay']*o['effort'] for o in fit)
den = sum(o['effort']**2 for o in fit)
tau = num/den
pred_total = sum(tau*o['effort'] for o in fit)
print("stages", len(out), "fit stages", len(fit), "tau_fit", round(tau,4), "ns")
print("sta total (excl first)", round(tot_delay,3), "pred total", round(pred_total,3))
err = [abs(tau*o['effort']-o['delay']) for o in fit]
print("mean abs err", round(sum(err)/len(err),4), "max", round(max(err),4))
for o in out[:8]:
    print(o)
json.dump(dict(rows=out, tau=tau, sta_total=round(tot_delay,3), pred_total=round(pred_total,3),
               stages=len(out)), open("/mnt/c/1/course-plan/run/logs/b1_logic_effort.json","w"), indent=1)
print("wrote b1_logic_effort.json")
