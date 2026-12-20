import json, re, math

spef = '/home/h18/orfs/flow/results/sky130hd/p3_actcache_cur_unb/base/6_final.spef'
tot = 0.0
nets = 0
per_net = []
with open(spef, errors='replace') as fh:
    for line in fh:
        if line.startswith('*D_NET'):
            t = line.split()
            c = float(t[2])
            tot += c
            nets += 1
            per_net.append((c, t[1]))
per_net.sort(reverse=True)
print('nets', nets, 'total D_NET cap (pF)', tot)
print('top5', per_net[:5])

V = 1.8
f = 100e6
# toggles from gatesim.json
g = json.load(open('/mnt/c/1/course-plan/run/signoff/block-saif-20261213/gatesim.json'))
w = g['windows'][0]
toggles = w['total_toggles']
cycles = g['cycles']
pins = g['saif_pins']
insts = g['saif_instances']
print('toggles', toggles, 'cycles', cycles, 'pins', pins, 'instances', insts)
# activity: transitions per node per cycle (both edges) -> alpha = toggles / (nodes * cycles)
# use pin count as nodes
alpha_edges = toggles / (pins * cycles)
alpha_01 = alpha_edges / 2.0
print('alpha edges/node/cycle', alpha_edges, 'alpha(0->1)', alpha_01)
# effective capacitance: total net cap + pin caps
C = tot * 1e-12  # pF -> F
P_sw_full = 0.5 * alpha_edges * C * V * V * f
# alternative: P = alpha_01 * C * V^2 * f
P_sw_01 = alpha_01 * C * V * V * f
print('P_sw (alpha_edges/2 * C * V^2 * f) W', P_sw_01, 'mW', P_sw_01*1e3)
print('C total pF', tot, 'C*alpha_01', tot*alpha_01)

# report switching power
ps = json.load(open('/mnt/c/1/course-plan/run/signoff/block-saif-20261213/power-saif.json'))
print('report total', ps['Total'])
# implied effective C from reported switching with alpha_01
P_rep = ps['Total']['switching']
print('P_rep switching', P_rep)
print('ratio hand/report', P_sw_01 / P_rep)
# implied alpha if using same C
alpha_impl = P_rep / (C * V * V * f)
print('implied alpha_01 from report & C', alpha_impl)

# also compute using sum of pin caps from liberty for loads + spef: skip
# check vectorless settings
print(open('/mnt/c/1/course-plan/run/signoff/block-saif-20261213/power-vectorless.json').read()[:600])
