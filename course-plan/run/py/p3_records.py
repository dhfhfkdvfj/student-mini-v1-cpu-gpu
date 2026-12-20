#!/usr/bin/env python3
"""Inspect the failing P3 records: inputs keys, witness words, expert ids."""
import json
from pathlib import Path

VECTORS = Path('/mnt/c/1/course-plan/run/wp3-p3/vectors.jsonl')


def main():
    vecs = [json.loads(l) for l in VECTORS.read_text().splitlines() if l.strip()]
    vecs = [v for v in vecs if v['case']['operator'] == 'p3']
    print('inputs keys:', sorted(vecs[0]['inputs'].keys()))
    print('golden keys:', sorted(vecs[0]['golden'].keys()))
    for scen in ('minimum', 'rne-positive-even', 'saturate-max', 'saturate-min'):
        idx = next(i for i, v in enumerate(vecs) if v['case']['scenario'] == scen)
        rec = vecs[idx]
        ins = rec['inputs']
        print(f'{scen} idx={idx} shape={rec["case"]["shape"]}')
        print(f'  experts={ins.get("expert_ids")} route={ins.get("route_weights")}')
        print(f'  scales={ins.get("scales")} primitive={rec["golden"].get("primitive")} '
              f'witness={ins.get("witness") or rec["golden"].get("witness")}')


if __name__ == '__main__':
    main()
