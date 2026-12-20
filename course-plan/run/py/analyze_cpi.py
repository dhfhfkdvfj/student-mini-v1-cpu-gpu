import json
import re
import statistics

RUN = '/mnt/c/1/course-plan/run'
d = json.load(open(RUN + '/wp5-cpu/results.json'))
recs = d['records']
pat = re.compile(r"STUDENT_CPU ordinal=(\d+) status=(\d+) cycles=(\d+):(\d+)"
                 r" instructions=(\d+):(\d+)")
cand = {}
for line in open(RUN + '/wp5-cpu/accel4-pow2.log', errors='ignore'):
    m = pat.search(line)
    if m:
        cand[int(m.group(1))] = (int(m.group(3)) * 2**32 + int(m.group(4)),
                                 int(m.group(5)) * 2**32 + int(m.group(6)))

for op in ('p1', 'p2', 'p3'):
    rows = []
    for r in recs:
        o = r['observation']
        if o['operator'] != op or o['ordinal'] not in cand:
            continue
        rows.append((o['cycles'], o['instructions'], cand[o['ordinal']][0],
                     cand[o['ordinal']][1]))
    big = [x for x in rows if x[0] > 5000]
    print(op, 'n=%d big=%d' % (len(rows), len(big)))
    if not big:
        continue
    bc = statistics.median(x[0] for x in big)
    bi = statistics.median(x[1] for x in big)
    cc = statistics.median(x[2] for x in big)
    ci = statistics.median(x[3] for x in big)
    print('   base cycles/inst = %.0f / %.0f (cpi %.2f)' % (bc, bi, bc / bi))
    print('   cand cycles/inst = %.0f / %.0f (cpi %.2f)' % (cc, ci, cc / ci))
    print('   inst ratio %.3f  cpi ratio %.3f' % (ci / bi, (cc / ci) / (bc / bi)))
