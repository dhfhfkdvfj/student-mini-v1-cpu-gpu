import hashlib, json, os, shutil, time, pathlib

repo = pathlib.Path('/mnt/c/1/student-mini-v1-cpu-gpu/_github_repo')
src = pathlib.Path('/mnt/c/1/交付材料-v9')
dst = repo / 'delivery-materials'
if dst.exists():
    shutil.rmtree(dst)
shutil.copytree(src, dst)
nf = nb = 0
for root, dirs, files in os.walk(dst):
    for fn in files:
        nf += 1
        nb += os.path.getsize(os.path.join(root, fn))

rd = repo / 'README.md'
s = rd.read_text(encoding='utf-8')
for a, b in [
    ('`工作包.zip`（3,469 文件', '`工作包.zip`（3,559 文件'),
    ('（3,472 项校验）', '（3,562 项校验）'),
    ('交付材料校验和（3,472 项）', '交付材料校验和（3,562 项）'),
    ('可校验全部 3,472 项）', '可校验全部 3,562 项）'),
    ('工作包归档（18 MB）', '工作包归档（20 MB）'),
]:
    if a in s:
        s = s.replace(a, b)
    else:
        print('MISS', a[:40])
if '一键复现/' not in s or '工作包还包含 `一键复现/`' not in s:
    s = s.replace(
        '（`cd delivery-materials && sha256sum -c SHA256SUMS.txt` 可校验全部 3,562 项）。',
        '（`cd delivery-materials && sha256sum -c SHA256SUMS.txt` 可校验全部 3,562 项）；工作包还包含 `一键复现/` 与 `课程包依赖/`（3,559 文件）。',
    )
rd.write_text(s, encoding='utf-8')

manp = repo / 'snapshot-manifest.json'
man = json.loads(manp.read_text(encoding='utf-8'))
man['snapshot_utc'] = time.strftime('%Y-%m-%dT%H:%M:%SZ', time.gmtime())
man['delivery_materials'] = {'files': nf, 'bytes': nb}
def sha(p):
    h = hashlib.sha256()
    with open(p, 'rb') as f:
        for b in iter(lambda: f.read(1 << 20), b''):
            h.update(b)
    return h.hexdigest()
ks = dict(man.get('key_sha256', {}))
for rel in ['delivery-materials/报告.pdf', 'delivery-materials/工作包.zip',
            'delivery-materials/SHA256SUMS.txt', 'delivery-materials/README.md']:
    fp = repo / rel
    if fp.exists():
        ks[rel] = sha(fp)
man['key_sha256'] = ks
manp.write_text(json.dumps(man, ensure_ascii=False, indent=2) + '\n', encoding='utf-8')
print('SYNC_OK', nf, nb)
