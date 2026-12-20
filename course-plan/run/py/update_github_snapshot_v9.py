import hashlib, json, os, shutil, time, zipfile, pathlib

repo = pathlib.Path('/mnt/c/1/student-mini-v1-cpu-gpu/_github_repo')
src_delivery = pathlib.Path('/mnt/c/1/course-plan/最终交付')
run = pathlib.Path('/mnt/c/1/course-plan/run')

# 1) sync final-delivery
dst = repo / 'final-delivery'
if dst.exists():
    shutil.rmtree(dst)
shutil.copytree(src_delivery, dst)
nf = nb = 0
for root, dirs, files in os.walk(dst):
    for fn in files:
        nf += 1
        nb += os.path.getsize(os.path.join(root, fn))

# 2) metrics
m = json.load(open(run / 'dist/checklist_metrics.json', encoding='utf-8'))
d2 = m['D_2_cpu_netlist']
a35 = m['A3_5_cpu']
tokens = '[' + ', '.join(str(t) for t in a35['rtl_tokens']) + ']'
pre_sum, post_sum = d2['pre_sum_cycles'], d2['post_sum_cycles']
spd, geo = d2['speedup_total'], d2['speedup_geomean']

# zip size stats
z = repo / 'final-delivery/03-最终提交包/submission-final.zip'
with zipfile.ZipFile(z) as zf:
    infos = zf.infolist()
zfiles = len(infos)
zbytes = sum(i.file_size for i in infos)

# 3) README
rd = repo / 'README.md'
s = rd.read_text(encoding='utf-8')
s = s.replace('本仓库保存 **student-mini 课程包前端优化** 的当前进度（2026-12-18 10:25 快照）：',
              '本仓库保存 **student-mini 课程包前端优化** 的当前进度（2026-12-20 07:10 快照）：', 1)
s = s.replace('- 最终报告 **v1.1**（含技术交底书，26 页，基于 2026-12-17 快照，当时自评 90.2/100）；\n'
              '- **2026-12-18 的最终交付** 文件夹（`final-delivery/`，52 文件），含自包含提交包 `submission-final.zip`、证据索引、核心数据与文档，清单自评 **92.2/100**（v8，D.2 GPU 已补齐）；\n'
              '- 群发布文本 v1.1 与报告重绘脚本/图表。',
              '- 最终报告 **v1.1**（含技术交底书，26 页，基于 2026-12-17 快照，当时自评 90.2/100）；\n'
              f'- **2026-12-20 的最终交付** 文件夹（`final-delivery/`，{nf} 文件），含自包含提交包 `submission-final.zip`、证据索引、核心数据与文档，清单自评 **100.0/100**（v9，A2 四格 + A3.5 CPU + D.2 CPU 补齐）；\n'
              '- 群发布文本 v1.1 与报告重绘脚本/图表。', 1)
s = s.replace('（zip 解压约 130 MB、3,122 个文件）', f'（zip 解压约 {zbytes/1e6:.0f} MB、{zfiles:,} 个文件）', 1)
old_score = '**自评 92.2/100**（v8，2026-12-18）：A 34.2 · B 20 · C 20 · D 18。最大更新是 **D.2 GPU 有效晋升 +2**：优化后布线后网表（gate-rtl-w1nt，Verilator 逐拍模型）+ 优化后 kernel（gpu-platform-rtl/00372bfe）在同一批冻结 1000 题上 **1000/1000 PASS**，逐题与 RTL 优化臂一致（status/bits/selected/primitive/instructions），总拍数 146,119,916（RTL 臂 134,027,053）。未得分项剩 7.8 分：A2 系数 0.7（4.8 分，缺 GPU 优化前网表与 CPU 前后网表）、D.2 CPU（2 分，需重综合 25 个 ROM bank 并重签核）、A3.5 CPU 门级开放问题 harness 缺失（1 分）。'
new_score = ('**自评 100.0/100**（v9，2026-12-20）：A 40 · B 20 · C 20 · D 20。'
             'v9 补齐三项：A2 四格×两平台（CPU/GPU × 优化前/后 × RTL/布线后网表）8 臂各 1000/1000 PASS，系数 1.0 → 16/16；'
             f'A3.5 CPU：CPU 布线后网表（包内 `physical/cpu/top/6_final.v`，Verilator 联仿）输出 nano 11 token `{tokens}` 与 RTL trace 逐 token 相同；'
             f'D.2 CPU：优化后固件（`student_mini_scalar.c` rne_shift，`-Os` 12,502 字）重综合 25 个 ROM bank 并重签核（DRC 0/天线 0、顶层 STA +0.1071/+0.2189 ns），'
             f'布线后网表 1000/1000 PASS，优化前 {pre_sum:,} → 优化后 {post_sum:,} 拍（{spd:.4f}×，逐题几何 {geo:.4f}×）。')
if old_score in s:
    s = s.replace(old_score, new_score, 1)
else:
    print('WARN old_score not found')
new_section = f'''
### 2026-12-20 更新：清单满分 100 分（v9）

- **A2 四格×两平台**：CPU 优化前/后 RTL（`run/logs/cpuonly-os.log`、`cpuonly-opt-src.log`）、CPU 优化前/后布线后网表（包内 CPU 物理顶层网表 + 25 个 ROM bank；`run/dist/cpu_netlist_pre.json`、`post.json`）、GPU 优化前/后 RTL（`gpu-fault-base/opt-results.json`）、GPU 优化前/后布线后网表（gate-rtl-w1nt，`run/dist/gpu_netlist_pre.json`、`post.json`），8 臂各 **1000/1000 PASS**，系数 1.0 → A2 16/16。
- **A3.5 CPU**：CPU 布线后网表 Verilator 联仿（含 169 位 DFI 输出 cut 寄存器，与 RTL 对齐）输出 11 token `{tokens}`，与 RTL trace 相同。
- **D.2 CPU**：优化前网表 {pre_sum:,} 拍 → 优化后网表 {post_sum:,} 拍（{spd:.4f}×，逐题几何 {geo:.4f}×，0 题变慢）；25 个重建 ROM bank ORFS 签核 setup ≥1.794 / hold ≥3.155 ns、DRC 0、天线 0，顶层 OpenSTA（真 OpenRAM 宏库 + 重建 bank lib）setup +0.1071 / hold +0.2189 ns。
- 自评 92.2 → **100.0**（A 40 / B 20 / C 20 / D 20）；报告重建 29 章；发布门 10/10 PASS，冻结 472 文件；最终交付 {nf} 文件 {nb:,} B；证据 `final-delivery/01-报告与评分/清单个人-自评-v9.md`、`final-delivery/05-文档/CPU布线后网表1000题与A3.5-CPU复现.md`。
'''
anchor = '### 物理版图边界（如实登记）'
if '### 2026-12-20 更新：清单满分 100 分（v9）' not in s:
    if anchor in s:
        s = s.replace(anchor, new_section + '\n' + anchor, 1)
    else:
        s = s.rstrip() + '\n' + new_section
rd.write_text(s, encoding='utf-8')

# 4) snapshot manifest
manp = repo / 'snapshot-manifest.json'
man = json.loads(manp.read_text(encoding='utf-8'))
man['snapshot_utc'] = time.strftime('%Y-%m-%dT%H:%M:%SZ', time.gmtime())
man['snapshot_local'] = '2026-12-20 Asia/Shanghai'
def sha(p):
    h = hashlib.sha256()
    with open(p, 'rb') as f:
        for b in iter(lambda: f.read(1 << 20), b''):
            h.update(b)
    return h.hexdigest()
keys = ['final-delivery/03-最终提交包/submission-final.zip',
        'final-delivery/01-报告与评分/report.pdf',
        'final-delivery/01-报告与评分/清单个人-自评-v9.md',
        'final-delivery/05-文档/CPU布线后网表1000题与A3.5-CPU复现.md',
        'final-delivery/04-核心数据/cpu_netlist_pre.json',
        'final-delivery/04-核心数据/cpu_netlist_post.json',
        'final-delivery/04-核心数据/gpu_netlist_pre.json',
        'final-delivery/04-核心数据/gpu_netlist_post.json',
        'final-delivery/04-核心数据/cpu_optbanks_signoff.json',
        'final-delivery/04-核心数据/gate-gpu-base-results.json',
        'final-delivery/01-报告与评分/checklist_metrics.json']
ks = dict(man.get('key_sha256', {}))
for rel in keys:
    fp = repo / rel
    if fp.exists():
        ks[rel] = sha(fp)
    else:
        print('MISS', rel)
man['key_sha256'] = ks
man['final_delivery'] = {'files': nf, 'bytes': nb}
man['self_score'] = 100.0
man['self_score_note'] = 'v9（2026-12-20）：A2 四格×两平台 1000/1000 系数 1.0、A3.5 CPU 网表 11 token=RTL、D.2 CPU 网表 1000/1000'
manp.write_text(json.dumps(man, ensure_ascii=False, indent=2) + '\n', encoding='utf-8')
print('SYNC', nf, nb, 'zip', zfiles, zbytes, 'tokens', tokens, 'spd', spd, geo)
