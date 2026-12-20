# -*- coding: utf-8 -*-
import json
d = json.load(open('/mnt/c/1/course-plan/run/wp5-cpu-nano12.json'))
for r in d['sessions']:
    print(r['index'], r['question'], 'status=', r.get('status'), 'rc=', r.get('run_rc'),
          'err=', (r.get('error') or '')[:180], 'seconds=', r.get('seconds'))
