# -*- coding: utf-8 -*-
"""Compare two nano-on-GPU arms (cycles per question, geometric mean, bits)."""
import json
import math
import sys

RUN = '/mnt/c/1/course-plan/run'


def load(tag):
    doc = json.load(open(f'{RUN}/logs/nanogpu12_{tag}.json'))
    return {r['index']: r for r in doc['rows']}, doc


base_tag = sys.argv[1] if len(sys.argv) > 1 else 'os'
arm_tag = sys.argv[2] if len(sys.argv) > 2 else 'o2b'
base, bdoc = load(base_tag)
arm, adoc = load(arm_tag)

common = sorted(set(base) & set(arm))
ratios = []
rows = []
bit_ok = 0
for i in common:
    b, a = base[i], arm[i]
    if b.get('cycles') and a.get('cycles'):
        r = b['cycles'] / a['cycles']
        ratios.append(r)
        rows.append((i, b['cycles'], a['cycles'], r, a.get('tokens') == b.get('tokens')))
    if a.get('tokens') == b.get('tokens') and a.get('tokens') == a.get('expected'):
        bit_ok += 1

geo = math.exp(sum(math.log(r) for r in ratios) / len(ratios)) if ratios else 0
tb = sum(base[i].get('cycles') or 0 for i in common)
ta = sum(arm[i].get('cycles') or 0 for i in common)
print(f'base={base_tag} arm={arm_tag} rows={len(common)} bit_exact={bit_ok}/{len(common)}')
print(f'total_cycles base={tb} arm={ta} ratio={tb / ta if ta else 0:.4f} (saving {100 * (1 - ta / tb):.2f}%)')
print(f'geometric_mean_per_question={geo:.4f} median={sorted(ratios)[len(ratios) // 2]:.4f} '
      f'min={min(ratios):.4f} max={max(ratios):.4f}')
for i, bc, ac, r, same in rows:
    print(f'  [{i:2d}] base={bc:>9d} arm={ac:>9d} ratio={r:.4f} bits_same={same}')
json.dump(dict(base=base_tag, arm=arm_tag, rows=len(common), bit_exact=bit_ok,
               total_base=tb, total_arm=ta, speedup=tb / ta if ta else 0,
               geo=geo, per_question=[dict(index=i, base=b, arm=a, ratio=r, bits_same=s) for i, b, a, r, s in rows]),
          open(f'{RUN}/logs/nanogpu_cmp_{base_tag}_{arm_tag}.json', 'w'), indent=1)
