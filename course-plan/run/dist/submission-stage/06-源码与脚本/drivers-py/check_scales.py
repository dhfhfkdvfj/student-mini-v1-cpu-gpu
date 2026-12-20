import json, struct, collections
p = '/mnt/c/1/course-plan/run/wp3-p3/vectors.jsonl'
counts = collections.Counter()
nonpow = []
n = 0
for line in open(p, encoding='utf-8'):
    rec = json.loads(line)
    if rec.get('case', {}).get('operator') != 'p3':
        continue
    n += 1
    sc = rec['inputs'].get('scales', {})
    for k, v in sc.items():
        bits = struct.unpack('<I', struct.pack('<f', float(v)))[0]
        pow2 = (bits & 0x7fffff) == 0 and bits != 0
        counts[(k, pow2)] += 1
        if not pow2:
            nonpow.append((k, v, rec['case']['id']))
print('p3 records', n)
print(counts)
print('non-pow2 samples', nonpow[:5], 'total', len(nonpow))
