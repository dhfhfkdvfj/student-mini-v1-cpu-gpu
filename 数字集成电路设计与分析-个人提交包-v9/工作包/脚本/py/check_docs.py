import json
import pathlib

run = pathlib.Path('/mnt/c/1/course-plan/run')
d = json.loads((run / 'wp6-10ns-final.json').read_text(encoding='utf-8'))
print('revision:', d['revision'])
print('lvs:', d['physical']['lvs'])
print('flow lvs:', d['flow_status']['lvs'])
print('klayout_lvs tool:', d['tool']['klayout_lvs'])
print('lvs artifacts:', [k for k in d['artifacts'] if 'lvs' in k])
for name in ('WP6-物理实现与10ns分析.md', '执行报告.md', '进度看板.md'):
    t = (run / name).read_text(encoding='utf-8')
    print(name, 'lines', t.count('\n') + 1, 'lvs mentions', t.count('LVS'))
