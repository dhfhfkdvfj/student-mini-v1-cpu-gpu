import json, re, collections, io
RUN = '/mnt/c/1/course-plan/run'
vec = [json.loads(l) for l in io.open(f'{RUN}/wp3-p3/vectors.jsonl', encoding='utf-8')]
by_op = collections.defaultdict(lambda: {'n': 0, 'out': 0})
for v in vec:
    op = v['case']['operator']
    by_op[op]['n'] += 1
    g = v['golden']
    bits = []
    for k in ('output_bits', 'outputs'):
        if isinstance(g.get(k), list):
            bits = g[k]
    if bits:
        by_op[op]['out'] += 1
print(dict(by_op), sum(x['n'] for x in by_op.values()), sum(x['out'] for x in by_op.values()))
print('sample keys', sorted(vec[0]['golden'].keys()))
print('sample case', vec[0]['case'])
