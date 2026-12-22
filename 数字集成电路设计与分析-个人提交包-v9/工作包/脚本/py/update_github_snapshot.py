import hashlib, json, os, time, pathlib
repo = pathlib.Path('/mnt/c/1/student-mini-v1-cpu-gpu/_github_repo')
rd = repo / 'README.md'
s = rd.read_text(encoding='utf-8')
miss = []
def rep(old, new):
    global s
    if old not in s:
        miss.append(old[:60])
        return
    s = s.replace(old, new, 1)
rep('（2026-12-17 17:19 快照）', '（2026-12-18 10:25 快照）')
rep('- 最终报告 **v1.1**（含技术交底书，26 页，个人/团队自评 **90.2/100**）；\n- 2026-12-17 17:13 的 **最终交付** 文件夹（`final-delivery/`），含自包含提交包 `submission-final.zip`、证据索引、核心数据与文档；\n- 群发布文本 v1.1 与报告重绘脚本/图表。',
    '- 最终报告 **v1.1**（含技术交底书，26 页，基于 2026-12-17 快照，当时自评 90.2/100）；\n- **2026-12-18 的最终交付** 文件夹（`final-delivery/`，52 文件），含自包含提交包 `submission-final.zip`、证据索引、核心数据与文档，清单自评 **92.2/100**（v8，D.2 GPU 已补齐）；\n- 群发布文本 v1.1 与报告重绘脚本/图表。')
rep('（zip 解压约 127 MB、2,942 个文件）', '（zip 解压约 130 MB、3,122 个文件）')
rep('**自评 90.2/100**：A 34.2 · B 20 · C 20 · D 16。未得分项 9.8 分全部依赖布线后网表级 1000 题：A2 两平台优化前/后网表四格未跑（系数 0.7，4.8 分）、D.2 两平台各 0（4 分）、A3.5 CPU 门级开放问题 harness 缺失（1 分）。',
    '**自评 92.2/100**（v8，2026-12-18）：A 34.2 · B 20 · C 20 · D 18。最大更新是 **D.2 GPU 有效晋升 +2**：优化后布线后网表（gate-rtl-w1nt，Verilator 逐拍模型）+ 优化后 kernel（gpu-platform-rtl/00372bfe）在同一批冻结 1000 题上 **1000/1000 PASS**，逐题与 RTL 优化臂一致（status/bits/selected/primitive/instructions），总拍数 146,119,916（RTL 臂 134,027,053）。未得分项剩 7.8 分：A2 系数 0.7（4.8 分，缺 GPU 优化前网表与 CPU 前后网表）、D.2 CPU（2 分，需重综合 25 个 ROM bank 并重签核）、A3.5 CPU 门级开放问题 harness 缺失（1 分）。')
new_sections = '''### 2026-12-17 晚更新：整芯片签核实证补齐与物理签核终判

- 物理签核终判：**CPU 14 PASS / 0 PARTIAL / 0 FAIL = 100%**；**GPU 13 PASS / 1 PARTIAL（G3 门级抽样）/ 0 FAIL = 96.43%**（G4–G14 全 PASS）。
- 支持证据：干净副本自检 0 问题；功耗包内 30+30 条记录 0 失配；GPU 门级 1 会话 11 token 与 RTL 一致；vectorless 功耗复算 CPU top **0.189 W**（指南 188.9 mW，+0.05%）、GPU full-chip **1.49 W**（指南 1381.48 mW，+7.9%）；全内容 GDS/LEF 与顶层合并：CPU 443,141,580 B、GPU 1,284,852,432 B（0 空单元/0 孤儿，bbox=die）。
- 文档：`final-delivery/05-文档/整芯片签核实证补齐.md`、`物理版图GDS-LVS补齐.md`；机读：`final-delivery/04-核心数据/signoff_close.json` 等。

### 2026-12-18 更新：D.2 GPU（布线后网表 1000 题）

- gate-level（布线后网表，gate-rtl-w1nt）+ 优化后 kernel：**1000/1000 PASS**，逐题与 RTL 优化臂一致；总周期 146,119,916 拍（网表/RTL 1.0856×）；证据 `final-delivery/04-核心数据/gate-gpu-opt-results.json`、`d2_gpu_gate.json`，证据包 `run/signoff/gpu-gate-opt-20261218/`。
- 清单自评 90.2 → **92.2**（A 34.2 / B 20 / C 20 / D 18）；报告重建 29 章 / 82,766 字符；发布门 10/10 PASS，冻结 413 文件；最终交付 52 文件 78,870,062 B。

### 物理版图边界（如实登记）

- 全内容 GDS/LEF 与顶层合并：CPU 443,141,580 B、GPU 1,284,852,432 B（0 空单元、0 孤儿、bbox=die；宏内容来自 OpenRAM 重建）。
- 物理签核门按指南 G1–G14 逐门判定，详见 `final-delivery/05-文档/整芯片签核实证补齐.md` 与 `final-delivery/05-文档/gates.csv`；旧 GDS/LVS 阶段记录见 `物理版图GDS-LVS补齐.md`。
- 原始 GDS/LEF 仍不在提交包内。
'''
old_block = '### 物理版图边界（如实登记）\n\n- 顶层 GDS 已重构：CPU 301,692,028 B、GPU 34,141,506 B（宏为空占位，非原始版图）。\n- GPU 顶层 KLayout DRC 0 违例（BEOL-only，宏内部未检）；GPU 顶层 LVS 实测 `Netlists don\'t match`。\n- CPU 顶层 DRC 在 9.5 GB 内存限制下报 `std::bad_alloc` 未完成；CPU LVS 未尝试。\n- 原始 GDS/LEF 仍不在提交包内；这些物理边界不改变前端清单得分，详见报告 §1.3、§6.3、§10.10 及 `final-delivery/05-文档/物理版图GDS-LVS补齐.md`。\n'
if old_block in s:
    s = s.replace(old_block, new_sections, 1)
else:
    miss.append('old phys block')
rep('  01-报告与评分/                         旧版 29 章报告、自评 v7、评分机读 JSON', '  01-报告与评分/                         29 章报告、自评 v8（92.2）、评分机读 JSON')
rep('  03-最终提交包/submission-final.zip     自包含提交包（127 MB 解压 / 2,942 文件）', '  03-最终提交包/submission-final.zip     自包含提交包（约 130 MB 解压 / 3,122 文件）')
rep('- 报告自评表：`report/report-v1.1.md` 第 7 章（48 行）；DOCX/PDF 同内容。', '- 报告自评表：v1.1 快照为 `report/report-v1.1.md` 第 7 章（当时 90.2）；最新自评 v8（92.2，48 行逐项）在 `final-delivery/01-报告与评分/清单个人-自评-v8.md` 与 29 章报告 `final-delivery/01-报告与评分/report.pdf`。')
old_gaps = '''1. CPU/GPU 优化前/后布线后网表 1000 题四格未跑（A2 系数 0.7、D.2 两平台各 0）。
2. CPU 门级开放问题 token 复现缺 DFI + 25 个 ROM bank 的综合网表 gate harness（A3.5 CPU 0 分）。
3. 原始 GDS/LEF 与 `vortex_dp_80x64_w4` 1 类宏的逐字节一致 Liberty 仍缺。
4. route A 加速器方案的 GDS/LVS 未闭合（不影响本报告 route B 前端结论）。'''
new_gaps = '''1. A2 系数 0.7：GPU 优化后网表已有（本次补齐），仍缺 GPU 优化前网表与 CPU 优化前后网表（+4.8 分不可得）。
2. D.2 CPU（+2 分）：CPU 优化是改 25 个 ROM bank 固件，需重综合并重走物理签核。
3. A3.5 CPU（+1 分）：CPU 物理网表上的 nano 门级 token 复现缺 harness。
4. 原始 GDS/LEF 与 `vortex_dp_80x64_w4` 1 类宏的逐字节一致 Liberty 仍缺（GPU 优化前网表也需从原始包重建）。
5. route A 加速器方案的 GDS/LVS 未闭合（不影响 route B 前端结论）。'''
if old_gaps in s:
    s = s.replace(old_gaps, new_gaps, 1)
else:
    miss.append('old gaps')
rd.write_text(s, encoding='utf-8')

man = json.loads((repo / 'snapshot-manifest.json').read_text(encoding='utf-8'))
man['snapshot_utc'] = time.strftime('%Y-%m-%dT%H:%M:%SZ', time.gmtime())
man['snapshot_local'] = '2026-12-18 Asia/Shanghai'
def sha(p):
    h = hashlib.sha256()
    with open(p, 'rb') as f:
        for b in iter(lambda: f.read(1 << 20), b''):
            h.update(b)
    return h.hexdigest()
ks = {}
for rel in ['report/student-mini-frontend-optimization-report-v1.1.docx',
            'report/student-mini-frontend-optimization-report-v1.1.pdf',
            'report/report-v1.1.md', 'report/group-post-text-v1.1.md',
            'final-delivery/03-最终提交包/submission-final.zip',
            'final-delivery/01-报告与评分/清单个人-自评-v8.md',
            'final-delivery/01-报告与评分/report.pdf',
            'final-delivery/04-核心数据/gate-gpu-opt-results.json',
            'final-delivery/04-核心数据/d2_gpu_gate.json',
            'final-delivery/04-核心数据/openram_lib_repro.json',
            'final-delivery/04-核心数据/gds_lvs.json']:
    fp = repo / rel
    if fp.exists():
        ks[rel] = sha(fp)
    else:
        miss.append('missing ' + rel)
man['key_sha256'] = ks
nf = 0; nb = 0
for root, dirs, files in os.walk(repo / 'final-delivery'):
    for fn in files:
        nf += 1; nb += os.path.getsize(os.path.join(root, fn))
man['final_delivery'] = {'files': nf, 'bytes': nb}
man['self_score'] = 92.2
man['self_score_note'] = 'v8（2026-12-18）：D.2 GPU 补齐（布线后网表 1000/1000）；A2 系数 0.7'
(repo / 'snapshot-manifest.json').write_text(json.dumps(man, ensure_ascii=False, indent=2) + '\n', encoding='utf-8')
print('README_LEN', len(s), 'MANIFEST', man['snapshot_utc'], man['final_delivery'], 'MISS', miss)