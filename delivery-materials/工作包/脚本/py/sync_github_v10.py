# -*- coding: utf-8 -*-
import hashlib, json, os, shutil, time, pathlib

repo = pathlib.Path('/mnt/c/1/student-mini-v1-cpu-gpu/_github_repo')

def sync_dir(src, dst):
    src = pathlib.Path(src)
    dst = pathlib.Path(dst)
    if dst.exists():
        shutil.rmtree(dst)
    shutil.copytree(src, dst)
    nf = nb = 0
    for root, dirs, files in os.walk(dst):
        for fn in files:
            nf += 1
            nb += os.path.getsize(os.path.join(root, fn))
    return nf, nb

nf1, nb1 = sync_dir('/mnt/c/1/course-plan/最终交付', repo / 'final-delivery')
nf2, nb2 = sync_dir('/mnt/c/1/交付材料-v9', repo / 'delivery-materials')

rd = repo / 'README.md'
s = rd.read_text(encoding='utf-8')
reps = [
    ('本仓库保存 **student-mini 课程包前端优化** 的当前进度（2026-12-20 23:20 快照）',
     '本仓库保存 **student-mini 课程包前端优化** 的当前进度（2026-12-21 04:20 快照）'),
    ('（`final-delivery/`，158 文件）', '（`final-delivery/`，163 文件）'),
    ('（2026-12-20 23:20 整理）', '（2026-12-21 04:20 整理）'),
    ('`工作包.zip`（3,559 文件', '`工作包.zip`（3,813 文件'),
    ('（3,562 项校验）', '（3,816 项校验）'),
    ('（zip 解压约 207 MB、3,546 个文件）', '（zip 解压约 169 MB、3,791 个文件）'),
    ('0 题变慢；25 个重建 ROM bank ORFS 签核', '354 题变慢（最差 +11.57%，D.5 已披露）；25 个重建 ROM bank ORFS 签核'),
    ('  03-最终提交包/submission-final.zip     自包含提交包（约 207 MB 解压 / 3,546 文件）',
     '  03-最终提交包/submission-final.zip     自包含提交包（约 169 MB 解压 / 3,791 文件）'),
    ('  SHA256SUMS.txt                         交付材料校验和（3,562 项）',
     '  SHA256SUMS.txt                         交付材料校验和（3,816 项）'),
    ('`final-delivery/`：清单自评 **100.0/100** 的整理版交付（158 文件）。',
     '`final-delivery/`：清单自评 **100.0/100** 的整理版交付（163 文件）。'),
    ('`cd delivery-materials && sha256sum -c SHA256SUMS.txt` 可校验全部 3,562 项）。',
     '`cd delivery-materials && sha256sum -c SHA256SUMS.txt` 可校验全部 3,816 项）。'),
    ('`final-delivery/` 是 2026-12-17 17:13 的最终交付快照',
     '`final-delivery/` 是 2026-12-21 04:20 的最终交付快照'),
    ('复现说明：`final-delivery/README-最终交付.md`、提交包内 `run/README.md`、`run/oneclick-repro.sh`。',
     '复现说明：`final-delivery/README-最终交付.md`、提交包内的 `工作包/文档/复现说明-第三方.md`、`工作包/一键复现/oneclick-repro.sh`。'),
]
for a, b in reps:
    if a in s:
        s = s.replace(a, b)
    else:
        print('MISS_REPL', a[:60])

add = '''### 2026-12-21 04:20 收尾：报告/路径清理与自包含一键复现

- `oneclick-repro.sh` 的 ROOT/DELIVERY 以 v9 工作包自身为根；`复现说明-第三方.md`、`版本绑定表.md`、`report.html` 中的路径统一为 `工作包/...`，并在没有旧 course-plan 的干净副本上跑通 quick 模式（完整交付副本与仅工作包副本均通过）。
- 29 章报告用同一份 v9 事实源重建：清理旧“门级 1000 题未做 / 全芯片门级未跑 / 仍缺 L6”等句子、旧 93.7 数字与旧文件数，删除原第 988 行 manifest external 原始 dump（改为文件计数），补回 `贡献与引用.md` 并在页脚正确引用；D.5 补全变慢题明细（CPU RTL -O2 84 题 / opt-src 168 题 / 布线后网表 354 题及最差值）。
- A2 旧 HOLD JSON（`baseline-results.json`、`candidate-results.json`）移入 `结果/历史HOLD结果归档说明.md` 所示历史归档，不再作为 A1.4/A4.2 证据；评分证据改用当前 8 臂/网表/门级结果与版本绑定。自评复核仍为 **100.0/100**。
- 重建：发布门 10/10 PASS、冻结 474 文件（manifest-20261220T201356Z）、最终交付 163 文件 121,715,433 B、工作包 3,813 文件 177,789,398 B（zip 19,679,616 B、SHA256SUMS 3,816 项）。

'''
if '### 2026-12-21 04:20 收尾：报告/路径清理与自包含一键复现' not in s:
    anchor = '## 全量项目快照（2026-12-20）'
    if anchor in s:
        s = s.replace(anchor, add + anchor, 1)
    else:
        s = s.rstrip() + '\n\n' + add
rd.write_text(s, encoding='utf-8')

manp = repo / 'snapshot-manifest.json'
man = json.loads(manp.read_text(encoding='utf-8'))
man['snapshot_utc'] = time.strftime('%Y-%m-%dT%H:%M:%SZ', time.gmtime())
man['snapshot_local'] = '2026-12-21 Asia/Shanghai'
man['delivery_materials'] = {'files': nf2, 'bytes': nb2}
man['final_delivery'] = {'files': nf1, 'bytes': nb1}

def sha(p):
    h = hashlib.sha256()
    with open(p, 'rb') as f:
        for b in iter(lambda: f.read(1 << 20), b''):
            h.update(b)
    return h.hexdigest()

ks = dict(man.get('key_sha256', {}))
for rel in [
    'final-delivery/03-最终提交包/submission-final.zip',
    'final-delivery/01-报告与评分/report.pdf',
    'final-delivery/01-报告与评分/report.html',
    'final-delivery/01-报告与评分/checklist_metrics.json',
    'final-delivery/01-报告与评分/release.json',
    'final-delivery/01-报告与评分/清单个人-自评-v9.md',
    'final-delivery/05-文档/复现说明-第三方.md',
    'final-delivery/05-文档/版本绑定表.md',
    'final-delivery/00-一键复现/oneclick-repro.sh',
    'final-delivery/06-课程包依赖/SPEC.json',
    'delivery-materials/报告.pdf',
    'delivery-materials/工作包.zip',
    'delivery-materials/SHA256SUMS.txt',
    'delivery-materials/README.md',
]:
    fp = repo / rel
    if fp.exists():
        ks[rel] = sha(fp)
    else:
        print('MISS', rel)
man['key_sha256'] = ks
manp.write_text(json.dumps(man, ensure_ascii=False, indent=2) + '\n', encoding='utf-8')
print('SYNC10_OK', nf1, nb1, nf2, nb2)
