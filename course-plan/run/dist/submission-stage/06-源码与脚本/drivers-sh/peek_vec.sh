#!/usr/bin/env bash
set -u
python3 - <<'PY'
import json
p='/mnt/c/1/course-plan/run/wp3-p3/vectors.jsonl'
v=[json.loads(l) for l in open(p)]
print(len(v), v[0]['case'], sorted(v[0]['golden'].keys()), v[0].get('seed'))
print('golden status', v[0]['golden'].get('expected_status'), 'bits', v[0]['golden'].get('output_bits'))
print('nano expected?')
PY
ls /mnt/c/1/course-plan/run/logs | grep -E 'cpuonly|trace2' | head
