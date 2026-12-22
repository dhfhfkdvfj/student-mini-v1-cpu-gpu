import hashlib, json, os, shutil, time, pathlib

repo = pathlib.Path('/mnt/c/1/student-mini-v1-cpu-gpu/_github_repo')
src = pathlib.Path('/mnt/c/1/交付材料-v9')
dst = repo / 'delivery-materials'

# 1) sync delivery-materials
if dst.exists():
    shutil.rmtree(dst)
shutil.copytree(src, dst)
nf = nb = 0
for root, dirs, files in os.walk(dst):
    for fn in files:
        nf += 1
        nb += os.path.getsize(os.path.join(root, fn))

# 2) README refresh
rd = repo / 'README.md'
s = rd.read_text(encoding='utf-8')
reps = [
    ('（2026-12-20 07:10 快照）', '（2026-12-20 23:20 快照）'),
    ('（`final-delivery/`，60 文件）', '（`final-delivery/`，158 文件）'),
    ('（zip 解压约 192 MB、3,392 个文件）', '（zip 解压约 207 MB、3,546 个文件）'),
    ('（2026-12-20 22:00 整理）', '（2026-12-20 23:20 整理）'),
    ('`工作包.zip`（3,405 文件，代码/脚本/结果/日志，另含文档与证据）', f'`工作包.zip`（{nf - 1} 文件，代码/脚本/结果/日志，另含文档与证据）'),
    ('与 `SHA256SUMS.txt`（3,408 项校验）', '与 `SHA256SUMS.txt`（3,472 项校验）'),
    ('报告重建 29 章；发布门 10/10 PASS，冻结 472 文件；最终交付 60 文件 109,465,637 B；证据', '报告重建 29 章；发布门 10/10 PASS，冻结 483 文件；最终交付 158 文件 121,877,913 B（提交包 3,546 项 / 206,652,088 B）；证据'),
    ('  01-报告与评分/                         29 章报告、自评 v8（92.2）、评分机读 JSON', '  01-报告与评分/                         29 章报告、自评 v9（100.0）、评分机读 JSON'),
    ('  03-最终提交包/submission-final.zip     自包含提交包（约 130 MB 解压 / 3,122 文件）', '  03-最终提交包/submission-final.zip     自包含提交包（约 207 MB 解压 / 3,546 文件）'),
    ('  SHA256SUMS.txt                         交付材料校验和（3,408 项）', '  SHA256SUMS.txt                         交付材料校验和（3,472 项）'),
    ('- `final-delivery/`：清单自评 **100.0/100** 的整理版交付（60 文件）。', '- `final-delivery/`：清单自评 **100.0/100** 的整理版交付（158 文件）。'),
    ('`cd delivery-materials && sha256sum -c SHA256SUMS.txt` 可校验全部 3,408 项）。', '`cd delivery-materials && sha256sum -c SHA256SUMS.txt` 可校验全部 3,472 项）。'),
]
for a, b in reps:
    if a in s:
        s = s.replace(a, b)
    else:
        print('MISS_REPL', a[:40])
# add 20:xx update section if absent
if '### 2026-12-20 23:20 收尾：交付包与材料同步' not in s:
    add = '''
### 2026-12-20 23:20 收尾：交付包与材料同步

- 交付包新增 `00-一键复现/oneclick-repro.sh`、`05-文档/复现说明-第三方.md`、`05-文档/版本绑定表.md`、`06-课程包依赖/`（SPEC.json、golden、冻结会话 sessions.json/model-card.json、MANIFEST、release.json 等），新增 SPEC/golden/冻结会话文件；
- 修复 A2 原始证据（新增 `checklist_a2_rtl.json` 按 8 臂 `A2_inputs` 统计 + `raw_evidence_sha256` 8 项）、A3.2 回答（两题开放问题：`你叫什么名字？`→`我是小助手。`、`明天天气怎么样？`→`我无法获知实时天气。`，CPU/GPU RTL token 相同）、CPU 整芯片签核（14/14 PASS）；
- 重建 v9 报告（29 章 / 110,742 B）与自评 v9 完全对齐；发布门 10/10 PASS、冻结 483 文件、最终交付 158 文件 121,877,913 B；交付材料（`delivery-materials/`）同步为 3,469 文件工作包 + 报告 PDF + SHA256 清单（3,472 项）。
'''
    anchor = '## 全量项目快照（2026-12-20）'
    if anchor in s:
        s = s.replace(anchor, add + '\n' + anchor, 1)
    else:
        s = s.rstrip() + '\n' + add
rd.write_text(s, encoding='utf-8')

# 3) manifest: record delivery-materials too
manp = repo / 'snapshot-manifest.json'
man = json.loads(manp.read_text(encoding='utf-8'))
man['snapshot_utc'] = time.strftime('%Y-%m-%dT%H:%M:%SZ', time.gmtime())
man['snapshot_local'] = '2026-12-20 Asia/Shanghai'
man['delivery_materials'] = {'files': nf, 'bytes': nb}
def sha(p):
    h = hashlib.sha256()
    with open(p, 'rb') as f:
        for b in iter(lambda: f.read(1 << 20), b''):
            h.update(b)
    return h.hexdigest()
ks = dict(man.get('key_sha256', {}))
for rel in ['final-delivery/03-最终提交包/submission-final.zip',
            'final-delivery/01-报告与评分/report.pdf',
            'final-delivery/01-报告与评分/report.html',
            'final-delivery/01-报告与评分/checklist_metrics.json',
            'final-delivery/01-报告与评分/release.json',
            'final-delivery/05-文档/复现说明-第三方.md',
            'final-delivery/05-文档/版本绑定表.md',
            'final-delivery/00-一键复现/oneclick-repro.sh',
            'final-delivery/06-课程包依赖/SPEC.json',
            'delivery-materials/报告.pdf']:
    fp = repo / rel
    if fp.exists():
        ks[rel] = sha(fp)
    else:
        print('MISS', rel)
man['key_sha256'] = ks
manp.write_text(json.dumps(man, ensure_ascii=False, indent=2) + '\n', encoding='utf-8')
print('SYNC_OK', nf, nb)
