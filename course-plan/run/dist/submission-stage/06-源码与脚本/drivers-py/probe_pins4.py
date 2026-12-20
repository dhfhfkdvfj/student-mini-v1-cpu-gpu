import gzip, json, re
cp = json.load(open('/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/partition/q0_LL/chip_pins.json'))
print(type(cp), len(cp))
if isinstance(cp, dict):
    print(list(cp.keys())[:5])
names = [e.get('port') for e in cp] if isinstance(cp, list) else []
for pat in ('rst', 'mem_rsp_tag', 'tag'):
    hits = [n for n in names if pat in (n or '')]
    print(pat, len(hits), hits[:20])
# find pins in top DEF
txt = gzip.open('/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/top/6_final.def.gz', 'rt', errors='replace').read()
for p in ('rst_ni', 'mem_rsp_tag_i[17]', 'mem_rsp_tag_i[18]'):
    i = txt.find('- ' + p + ' ')
    print('---', p, i)
    if i >= 0:
        print(txt[i:i+380].replace('\n', ' | '))
print('chip_pins first 4:', cp[:4] if isinstance(cp, list) else cp)
