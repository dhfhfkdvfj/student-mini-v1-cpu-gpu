import json, statistics
from pathlib import Path
rows = [json.loads(l) for l in open('/mnt/c/1/course-plan/run/wp5-cpu/../../../../../run/wp5-cpu/results.json')] if False else None

# frozen teacher records
recs = [json.loads(l) for l in open('/mnt/c/1/student-mini-v1-cpu-gpu/data/records/cpu.jsonl', encoding='utf-8')]
p3 = [r for r in recs if r['case']['operator'] == 'p3']
cyc = [int(r['observation']['cycles']) for r in p3]
ins = [int(r['observation']['instructions']) for r in p3]
print('p3 cases', len(p3))
print('cycles mean %.1f median %d min %d max %d' % (statistics.mean(cyc), statistics.median(cyc), min(cyc), max(cyc)))
print('instr  mean %.1f median %d' % (statistics.mean(ins), statistics.median(ins)))
