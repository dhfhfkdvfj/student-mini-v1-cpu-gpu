#!/usr/bin/env python3
import json
r=[json.loads(l) for l in open('/mnt/c/1/student-mini-v1-cpu-gpu/data/records/cpu.jsonl')]
print('keys', list(r[0].keys()))
print('golden keys', list(r[0]['golden'].keys()))
print('obs', r[0].get('observation'))
print('golden obs', r[0]['golden'].get('observation'))
print('case', r[0].get('case'))
print('gold', {k: v for k, v in r[0]['golden'].items() if k in ('expected_status','output_bits','selected_token_ids','actual_status')})
