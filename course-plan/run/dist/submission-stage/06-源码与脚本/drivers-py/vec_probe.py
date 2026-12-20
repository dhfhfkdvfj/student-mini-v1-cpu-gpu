import json
p = '/mnt/c/1/course-plan/run/wp3-p3/vectors.jsonl'
r = json.loads(open(p).readline())
print('keys', sorted(r.keys()))
g = r.get('golden', {})
print('golden keys', sorted(g.keys())[:12])
print('case', r.get('case'))
print('bits' , g.get('bits') if 'bits' in g else g.get('output_bits'))
