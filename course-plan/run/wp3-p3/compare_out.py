import json, struct, sys
d = '/mnt/c/1/course-plan/run/wp3-p3/case0'
meta = json.load(open(d + '/meta.json'))
mem = open(d + '/mem_out.bin', 'rb').read()
rows, h = meta['rows'], meta['hidden']
out = struct.unpack_from('<%dH' % (rows * h), mem, meta['out_addr'])
gold = meta['golden']
print('rows', rows, 'out', list(out))
print('gold', gold)
diff = [(i, a, b) for i, (a, b) in enumerate(zip(out, gold)) if a != b]
print('mismatches', len(diff), diff[:8])
