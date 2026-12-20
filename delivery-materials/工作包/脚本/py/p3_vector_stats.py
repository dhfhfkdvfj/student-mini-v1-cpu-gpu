import collections
import json

P = '/mnt/c/1/course-plan/run/wp3-p3/vectors.jsonl'
rows = [json.loads(line) for line in open(P) if line.strip()]
p3 = [r for r in rows if r.get('case', {}).get('operator') == 'p3']
print('records=%d p3=%d' % (len(rows), len(p3)))
cnt = collections.Counter(r['golden']['expected_status'] for r in p3)
print('expected_status distribution:', dict(sorted(cnt.items())))
print('primitive witness words (case.primitive / golden.primitive):',
      collections.Counter(bool(r.get('case', {}).get('primitive')) for r in p3),
      collections.Counter(bool(r.get('golden', {}).get('primitive')) for r in p3))
shapes = collections.Counter((r['case']['shape']['rows'], r['case']['shape'].get('hidden'),
                              r['case']['shape'].get('intermediate'),
                              r['case']['shape'].get('experts')) for r in p3)
print('shapes:', dict(shapes))
scen = collections.Counter(r['case'].get('scenario') for r in p3)
print('scenarios:', dict(scen))
print('first record keys:', sorted(rows[0].keys()), '| case keys:', sorted(rows[0]['case'].keys()),
      '| golden keys:', sorted(rows[0]['golden'].keys()))
print('inputs keys:', sorted(rows[0]['inputs'].keys())[:12])
print('input bytes sample:', {k: (v if not isinstance(v, str) or len(v) < 40 else 'str[%d]' % len(v))
                              for k, v in list(rows[0]['inputs'].items())[:8]})
