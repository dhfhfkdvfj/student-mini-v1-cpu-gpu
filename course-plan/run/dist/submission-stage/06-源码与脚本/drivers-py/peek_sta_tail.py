import glob, os, json
for p in sorted(glob.glob('/mnt/c/1/course-plan/run/wp3-p3/sta_*.log')):
    txt = open(p, errors='ignore').read()
    tail = txt[-600:].replace('\n', ' | ')
    print(os.path.basename(p), len(txt), '::', tail[:300])
print('=== power json')
for f in ['power-saif.json', 'power-vectorless.json', 'gatesim.json', 'gatesim-compile.json']:
    p = '/mnt/c/1/course-plan/run/signoff/block-saif-20261213/' + f
    try:
        print(f, json.dumps(json.load(open(p)), ensure_ascii=False)[:500])
    except Exception as e:
        print(f, 'ERR', e)
