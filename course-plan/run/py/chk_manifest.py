import glob, json, io, re
ms = glob.glob('/mnt/c/1/course-plan/run/**/manifest-20261213T111248Z.json', recursive=True)
print('manifests', ms)
if ms:
    d = json.load(io.open(ms[0], encoding='utf-8'))
    files = d.get('files') or d.get('entries') or []
    print('n files', len(files))
    dist = [f for f in files if 'dist/' in str(f)]
    print('dist entries', len(dist))
    print(json.dumps(files[:2], ensure_ascii=False)[:300])
src = io.open('/mnt/c/1/course-plan/run/py/release_gate.py', encoding='utf-8').read()
for line in src.splitlines():
    if re.search(r'EXT|ext|\.md|SUFFIX|skip', line):
        print('GATE:', line.strip()[:120])
