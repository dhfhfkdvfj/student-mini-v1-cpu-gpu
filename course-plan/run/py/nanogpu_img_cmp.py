# -*- coding: utf-8 -*-
"""Compare two nano-on-GPU arms (device codegen flags) question by question."""
import json
import math
import sys

A = sys.argv[1] if len(sys.argv) > 1 else 'os'
B = sys.argv[2] if len(sys.argv) > 2 else 'o2b'
RA = json.load(open(f'/mnt/c/1/course-plan/run/logs/nanogpu_img12_{A}.json'))
RB = json.load(open(f'/mnt/c/1/course-plan/run/logs/nanogpu_img12_{B}.json'))
a = {r['index']: r for r in RA['rows']}
b = {r['index']: r for r in RB['rows']}

rows, ratios = [], []
tok_ok = 0
for i in sorted(set(a) & set(b)):
    ra, rb = a[i], b[i]
    if not (ra.get('cycles') and rb.get('cycles')):
        continue
    ratio = ra['cycles'] / rb['cycles']
    ratios.append(ratio)
    same = ra['tokens'] == rb['tokens'] == ra['expected']
    tok_ok += int(same)
    ntok = max(1, len(ra['tokens']))
    rows.append(dict(index=i, question=ra['question'], tokens=ra['tokens'], same=same,
                     cycles_a=ra['cycles'], cycles_b=rb['cycles'],
                     instrs_a=ra['instrs'], instrs_b=rb['instrs'],
                     ratio=round(ratio, 4),
                     p2_a=round(ra['cycles'] / ntok), p2_b=round(rb['cycles'] / ntok)))

geo = math.exp(sum(math.log(r) for r in ratios) / len(ratios)) if ratios else 0
tot_a = sum(r['cycles_a'] for r in rows)
tot_b = sum(r['cycles_b'] for r in rows)
ins_a = sum(r['instrs_a'] or 0 for r in rows)
ins_b = sum(r['instrs_b'] or 0 for r in rows)
med = sorted(ratios)[len(ratios) // 2] if ratios else 0

out = dict(arm_a=A, arm_b=B, n=len(rows), tokens_identical=tok_ok,
           total_cycles_a=tot_a, total_cycles_b=tot_b,
           total_gain=round(tot_a / tot_b, 4) if tot_b else None,
           geomean_ratio=round(geo, 4), median_ratio=round(med, 4),
           min_ratio=round(min(ratios), 4) if ratios else None,
           max_ratio=round(max(ratios), 4) if ratios else None,
           total_instrs_a=ins_a, total_instrs_b=ins_b,
           instr_gain=round(ins_a / ins_b, 4) if ins_b else None,
           rows=rows)
json.dump(out, open(f'/mnt/c/1/course-plan/run/logs/nanogpu_cmp_{A}_{B}.json', 'w'), ensure_ascii=False, indent=1)

print('%-3s %-10s %-20s %-8s %10s %10s %8s %7s' % ('i', 'question', 'tokens', 'same', 'cycles_A', 'cycles_B', 'ratio', 'p2_A'))
for r in rows:
    print('%-3d %-10s %-20s %-8s %10d %10d %8.4f %7d' % (
        r['index'], r['question'][:10], str(r['tokens']), r['same'], r['cycles_a'], r['cycles_b'], r['ratio'], r['p2_a']))
print()
print('n=%d  token-identical=%d' % (len(rows), tok_ok))
print('total cycles %d -> %d  (%.4fx)' % (tot_a, tot_b, out['total_gain'] or 0))
print('geomean %.4f  median %.4f  min %.4f  max %.4f' % (geo, med, out['min_ratio'] or 0, out['max_ratio'] or 0))
print('instrs %d -> %d (%.4fx)' % (ins_a, ins_b, out['instr_gain'] or 0))
