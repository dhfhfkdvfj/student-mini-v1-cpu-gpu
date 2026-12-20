#!/usr/bin/env python3
import json, numpy as np
rows = [json.loads(l) for l in open('/mnt/c/1/course-plan/run/wp3-p3/vectors.jsonl')]
z = [r for r in rows if r['case']['operator'] == 'p3' and np.asarray(r['inputs']['activations']).shape[1] == 0]
print(len(z))
r = z[0]
print('case', r['case']['id'], 'seed', r['seed'])
print('golden status', r['golden']['expected_status'], 'bits', len(r['golden']['output_bits']))
print('inputs keys', list(r['inputs'].keys()))
print('experts', r['inputs']['expert_ids'], 'route', r['inputs']['route_weights'])
print('scales', r['inputs']['scales'])
