import json

spef = '/home/h18/orfs/flow/results/sky130hd/p3_actcache_cur_unb/base/6_final.spef'
name_map = {}
with open(spef, errors='replace') as fh:
    in_map = False
    for line in fh:
        s = line.strip()
        if s == '*NAME_MAP':
            in_map = True
            continue
        if in_map:
            if s.startswith('*') and ' ' in s:
                a, b = s.split(' ', 1)
                name_map[a] = b
                continue
            elif s:
                break
clk_cap = 0.0
tot = 0.0
nclk = 0
nets = 0
with open(spef, errors='replace') as fh:
    for line in fh:
        if line.startswith('*D_NET'):
            t = line.split()
            c = float(t[2])
            tot += c
            nets += 1
            nm = name_map.get(t[1], t[1])
            if nm.startswith('clk_i') or nm.startswith('clknet') or nm.startswith('clkbuf') or nm.startswith('clk'):
                clk_cap += c
                nclk += 1
print('nets', nets, 'total cap pF', tot, 'clk nets', nclk, 'clk cap pF', clk_cap)

V = 1.8
f = 100e6
ps = json.load(open('/mnt/c/1/course-plan/run/signoff/block-saif-20261213/power-saif.json'))
g = json.load(open('/mnt/c/1/course-plan/run/signoff/block-saif-20261213/gatesim.json'))
w = g['windows'][0]
toggles = w['total_toggles']
cycles = g['cycles']
pins = g['saif_pins']

alpha_all = toggles / (2.0 * pins * cycles)
P_hand_clk = clk_cap * 1e-12 * V * V * f
P_hand_data = alpha_all * (tot - clk_cap) * 1e-12 * V * V * f
print('P_hand_clk W', P_hand_clk, 'P_hand_data W', P_hand_data, 'sum', P_hand_clk + P_hand_data)
print('report switching', ps['Total']['switching'], 'report clock sw', ps['Clock']['switching'], 'comb sw', ps['Combinational']['switching'], 'seq sw', ps['Sequential']['switching'])
print('ratio total', (P_hand_clk + P_hand_data) / ps['Total']['switching'])
print('alpha_all', alpha_all)
