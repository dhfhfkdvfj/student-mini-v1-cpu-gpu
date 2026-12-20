import json, struct, re, sys
from pathlib import Path

SRC = Path('/home/h18/course/student-mini-v1-cpu-gpu/sources')
IMG = Path('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/combined-cpu-v2/'
           '6203247cf64b47341f28bb5db7b5cbef558bbc5114647fcb632a66d7ca4d76cc/loader.bin')
VEC = Path('/mnt/c/1/course-plan/run/wp3-p3/vectors.jsonl')
LOG = Path('/mnt/c/1/course-plan/run/wp5-cpu/accel4.log')

blob = IMG.read_bytes()
print('image bytes', len(blob), 'records', len(blob) / 1936)
def rec(i):
    return blob[i*1936:(i+1)*1936]
print('rec0 word0=%08x word1=%d' % (struct.unpack_from('<I', rec(0), 0)[0],
                                    struct.unpack_from('<I', rec(0), 4)[0]))
ok = [i for i in range(0, len(blob)//1936)
      if struct.unpack_from('<I', rec(i), 0)[0] == 0x31494e4d
      and struct.unpack_from('<I', rec(i), 4)[0] == 3]
print('p3 records', len(ok), 'first', ok[:3], 'last', ok[-3:])
run = []
for i in range(0, len(blob)//1936):
    if struct.unpack_from('<I', rec(i), 0)[0] == 0x31494e4d and struct.unpack_from('<I', rec(i), 4)[0] == 3:
        run.append(i)
print('contiguous 660..989?', run[:1], run[-1:], len(run))

vec = [json.loads(l) for l in VEC.read_text().splitlines() if l.strip()]
p3 = [v for v in vec if v['case']['operator'] == 'p3']
print('vectors total', len(vec), 'p3', len(p3))
print('keys', list(p3[0].keys()))
print('case keys', list(p3[0]['case'].keys()))
print('golden keys', list(p3[0]['golden'].keys()))
print('first case', json.dumps(p3[0]['case'])[:400])
print('first golden status', p3[0]['golden']['expected_status'], 'lanes', len(p3[0]['golden']['output_bits']))
from collections import Counter
print('scenarios', Counter(v['case']['scenario'] for v in p3))
print('shapes', Counter((v['case']['shape']['rows'], v['case']['shape']['hidden'],
                         v['case']['shape']['intermediate']) for v in p3))
print('lane counts', Counter(len(v['golden']['output_bits']) for v in p3))
# order of rows/shapes
print('shape seq first 40', [(v['case']['shape']['rows'], v['case']['scenario']) for v in p3[:12]])
# log
tid = re.compile(r'STUDENT_CPU ordinal=(\d+) status=(\d+) cycles=(\d+):(\d+) '
                 r'instructions=(\d+):(\d+).*? bits=([0-9a-f,]*)')
got = {}
for line in LOG.read_text(errors='replace').splitlines():
    m = tid.search(line)
    if m:
        got[int(m.group(1))] = ([int(b,16) for b in m.group(7).split(',') if b], int(m.group(2)))
print('log ordinals', len(got), 'min', min(got), 'max', max(got))
print('ordinal 660 lanes', len(got[660][0]), 'status', got[660][1])
exact = 0
for i, v in enumerate(p3):
    g = got.get(660+i, ([], -1))
    if g[1] == 0 and g[0] == v['golden']['output_bits']:
        exact += 1
print('current log exact vs golden:', exact, '/', len(p3))
# adjacent equality of golden outputs
adj = 0
for i in range(1, len(p3)):
    if p3[i]['golden']['output_bits'] == p3[i-1]['golden']['output_bits']:
        adj += 1
print('adjacent-equal golden outputs:', adj, 'of', len(p3)-1)
adj2 = 0
for i in range(1, len(p3)-1):
    if p3[i]['golden']['output_bits'] == p3[i-1]['golden']['output_bits']:
        adj2 += 1
print('adjacent-equal excluding first:', adj2)
# status mismatches in current log
badstatus = [(660+i, v['case']['id'], got.get(660+i, ([],-1))[1]) for i, v in enumerate(p3)
             if got.get(660+i, ([],-1))[1] != 0]
print('log nonzero status', len(badstatus), badstatus[:5])
print('expected_status', Counter(v['golden']['expected_status'] for v in p3))
