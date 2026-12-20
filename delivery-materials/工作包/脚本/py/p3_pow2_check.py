import json, struct, math, sys

path = '/mnt/c/1/student-mini-v1-cpu-gpu/data/golden/vectors.jsonl'
first = None
tot = 0
p3 = 0
bad = 0
samples = []


def f32(u):
    return struct.unpack('<f', struct.pack('<I', u))[0]


for line in open(path):
    rec = json.loads(line)
    tot += 1
    if first is None:
        first = rec
    if rec.get('operator') != 'p3':
        continue
    p3 += 1
    words = rec.get('input_words') or rec.get('descriptor') or rec.get('words')
    if not words:
        hx = rec.get('input_hex')
        if hx:
            raw = bytes.fromhex(hx)
            words = list(struct.unpack('<%dI' % (len(raw) // 4), raw))
    if not words:
        continue
    scale = [f32(words[i]) for i in (16, 17, 18, 19, 20)]
    ok = all((s > 0 and abs(math.log2(s) - round(math.log2(s))) < 1e-6) for s in scale)
    if not ok:
        bad += 1
        if len(samples) < 5:
            samples.append((rec.get('id'), scale))

print('total', tot, 'p3', p3, 'nonpow2', bad, samples)
print('first keys', list(first))
