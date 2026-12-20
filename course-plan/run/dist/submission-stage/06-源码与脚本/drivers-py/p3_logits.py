#!/usr/bin/env python3
"""Check router_logits / experts for passing vs failing P3 records."""
import json
from pathlib import Path

VECTORS = Path('/mnt/c/1/course-plan/run/wp3-p3/vectors.jsonl')


def main():
    vecs = [json.loads(l) for l in VECTORS.read_text().splitlines() if l.strip()]
    vecs = [v for v in vecs if v['case']['operator'] == 'p3']
    for idx in (0, 10, 20, 100, 180, 230):
        rec = vecs[idx]
        ins = rec['inputs']
        print(f'idx={idx} scenario={rec["case"]["scenario"]:18s} '
              f'experts={ins["expert_ids"]} route={ins["route_weights"]} '
              f'logits={ins.get("router_logits")}')
    print('--- count of records with any nonzero router_logits:')
    nz = [i for i, v in enumerate(vecs) if any(float(x) for x in v['inputs'].get('router_logits') or [])]
    print(len(nz), nz[:10])


if __name__ == '__main__':
    main()
