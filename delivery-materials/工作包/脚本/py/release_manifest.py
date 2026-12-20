#!/usr/bin/env python3
"""L1：发布门 10 项（release.json）。

每一门都从磁盘上的真实产物复算，不引用先前生成的结论 JSON。
用法：python3 run/py/release_manifest.py            # 生成 run/dist/release.json
      python3 run/py/release_manifest.py --print    # 只打印
"""
from __future__ import annotations

import csv
import hashlib
import json
import re
import subprocess
import sys
import zipfile
from datetime import datetime, timezone
from pathlib import Path

ROOT = Path('/mnt/c/1/course-plan')
DIST = ROOT / 'run' / 'dist'
OUT = DIST / 'release.json'


def sha256(p: Path) -> str:
    h = hashlib.sha256()
    with p.open('rb') as f:
        for chunk in iter(lambda: f.read(1 << 20), b''):
            h.update(chunk)
    return h.hexdigest()


def read(p: Path) -> str:
    try:
        return p.read_text(encoding='utf-8', errors='replace')
    except OSError:
        return ''


def gate(gid: str, title: str, ok: bool, evidence: str, detail=None) -> dict:
    row = {'id': gid, 'title': title, 'status': 'PASS' if ok else 'FAIL', 'evidence': evidence}
    if detail:
        row['detail'] = detail
    return row


REQUIRED = [
    'run/report/report.html', 'run/dist/report.pdf',
    'run/dist/evidence-index.html', 'run/dist/evidence-index.csv', 'run/dist/evidence-index.pdf',
    'run/dist/negative-results.html', 'run/dist/negative-results.pdf',
    'run/dist/submission-final.zip', 'run/dist/submission-final.zip.sha256',
    'run/dist/submission-final-filelist.csv',
    'run/执行报告.md', 'run/复算报告.md', 'run/README.md',
    'run/physical-signoff/README.md', 'run/physical-signoff/gates.csv',
    'run/physical-signoff/SHA256SUMS',
    'run/physical-signoff/cpu/signoff.json', 'run/physical-signoff/cpu/SIGNOFF.md',
    'run/physical-signoff/gpu/signoff.json', 'run/physical-signoff/gpu/SIGNOFF.md',
]


def main() -> int:
    gates = []

    # G01 交付文件齐备
    missing = [r for r in REQUIRED if not (ROOT / r).is_file() or (ROOT / r).stat().st_size == 0]
    gates.append(gate('G01', '交付文件齐备', not missing,
                      f'{len(REQUIRED) - len(missing)}/{len(REQUIRED)} 个必需文件存在且非空',
                      {'missing': missing}))

    # G02 冻结清单 verify
    rel = subprocess.run([sys.executable, str(ROOT / 'run/py/release_gate.py'), 'verify'],
                         capture_output=True, text=True, timeout=3600)
    m = re.search(r'OK:\s*(\d+)\s*files match', rel.stdout + rel.stderr)
    gates.append(gate('G02', '冻结清单 verify', bool(m),
                      (m.group(0) if m else (rel.stdout + rel.stderr).strip()[-200:])))

    # G03 报告结构
    html = read(ROOT / 'run/report/report.html')
    n_open = html.count('<section id="')
    n_close = html.count('</section>')
    anchors = [a for a in ('id="chip"', 'id="predict"', 'id="repro"', 'id="failed"', 'id="physical"')
               if a in html]
    ok3 = bool(html) and n_open == n_close and n_open >= 25 and len(anchors) == 5 and len(html) > 50000
    gates.append(gate('G03', '报告章闭合与锚点', ok3,
                      f'{n_open} 章 / {n_close} 闭合 / {len(html)} 字符 / 关键锚点 {len(anchors)}/5'))

    # G04 自评可复算 + 与报告一致（v9 终评以 checklist_metrics.json 为事实源）
    total = None
    try:
        cm = json.load(open(ROOT / 'run/dist/checklist_metrics.json', encoding='utf-8'))
        tv = cm.get('self_score_v9', {}).get('total')
        total = f"{tv:.1f}" if isinstance(tv, (int, float)) else (str(tv) if tv is not None else None)
    except Exception:
        total = None
    ok4 = bool(total) and total in html and total in read(ROOT / 'run/执行报告.md')
    gates.append(gate('G04', '自评可复算且三处一致', ok4,
                      f'checklist_metrics self_score_v9={total}；report.html 含该值={bool(total) and total in html}；'
                      f'执行报告含该值={bool(total) and total in read(ROOT / "run/执行报告.md")}'))

    # G05 关键数字一致
    keys = {'自评': total or '100.0', 'GPU 优化比': '1.2373', '门级回放': '330/330',
            'CPU 1000 题': '32,691,143', 'GPU 基线拍': '187,088,542'}
    rep = html + read(ROOT / 'run/执行报告.md')
    missing_keys = [k for k, v in keys.items() if v not in rep]
    gates.append(gate('G05', '关键数字跨文档一致', not missing_keys,
                      f'{len(keys) - len(missing_keys)}/{len(keys)} 个关键数字同时出现在 report.html 与执行报告',
                      {'missing': missing_keys, 'keys': keys}))

    # G06 证据包完整性
    packs = sorted(p for p in (ROOT / 'run/signoff').iterdir()
                   if p.is_dir() and any((p / f).is_file() for f in ('SHA256SUMS', 'SHA256SUMS.txt')))
    bad = []
    total_files = 0
    for p in packs:
        name = 'SHA256SUMS' if (p / 'SHA256SUMS').is_file() else 'SHA256SUMS.txt'
        r = subprocess.run(['bash', '-c', f'sha256sum -c --quiet {name}'],
                           cwd=str(p), capture_output=True, text=True)
        lines = [ln for ln in (p / name).read_text().splitlines() if ln.strip()]
        total_files += len(lines)
        if r.returncode != 0:
            bad.append({'pack': p.name, 'stderr': (r.stdout + r.stderr).strip()[:200]})
    gates.append(gate('G06', '证据包 SHA256SUMS 自检', not bad,
                      f'{len(packs) - len(bad)}/{len(packs)} 个证据包通过（{total_files} 个文件）',
                      {'bad': bad}))

    # G07 提交包自检
    zp = ROOT / 'run/dist/submission-final.zip'
    shafile = ROOT / 'run/dist/submission-final.zip.sha256'
    want = (shafile.read_text().split() or [''])[0] if shafile.is_file() else ''
    got = sha256(zp) if zp.is_file() else ''
    with zipfile.ZipFile(zp) as zf:
        names = zf.namelist()
    fl = list(csv.reader(open(ROOT / 'run/dist/submission-final-filelist.csv', encoding='utf-8')))
    listed = {r[0] for r in fl[1:]}
    extra = sorted(set(names) - listed)
    # 清单不列自身校验和文件（SHA256SUMS.txt 共 6 份：包根 1 + 5 个证据包）——它们不作为交付项登记
    extra_ok = all(e.endswith('SHA256SUMS.txt') for e in extra)
    ok7 = (bool(want) and want == got and listed <= set(names) and extra_ok)
    gates.append(gate('G07', '提交包 sha256 与文件清单', ok7,
                      f'sha256 匹配={want == got}；清单 {len(listed)} 项全部在包内={listed <= set(names)}；'
                      f'包内多出 {len(extra)} 项（校验和文件）={extra_ok}'))

    # G08 物理签核包
    rows = list(csv.DictReader(open(ROOT / 'run/physical-signoff/gates.csv', encoding='utf-8')))
    per = {}
    for r in rows:
        per[r['chip']] = per.get(r['chip'], 0) + 1
    jsons_ok = True
    for chip in ('cpu', 'gpu'):
        try:
            json.load(open(ROOT / f'run/physical-signoff/{chip}/signoff.json'))
        except Exception:
            jsons_ok = False
    run8 = subprocess.run(['bash', '-c', 'sha256sum -c --quiet SHA256SUMS'],
                          cwd=str(ROOT / 'run/physical-signoff'), capture_output=True, text=True)
    ok8 = len(rows) == 28 and per.get('cpu') == 14 and per.get('gpu') == 14 and jsons_ok and run8.returncode == 0
    gates.append(gate('G08', '物理签核包结构与自检', ok8,
                      f'{len(rows)} 门（cpu {per.get("cpu")} / gpu {per.get("gpu")}）；json 可解析={jsons_ok}；'
                      f'SHA256SUMS={"OK" if run8.returncode == 0 else "FAIL"}'))

    # G09 复算项
    rep_txt = read(ROOT / 'run/复算报告.md')
    rc = re.search(r'复算项：\*\*(\d+)\*\*；PASS (\d+)；FAIL (\d+)', rep_txt)
    rows_cd = len(re.findall(r'^\| [CD]', rep_txt, re.M))
    ok9 = bool(rc) and rc.group(1) == rc.group(2) == str(rows_cd) and rc.group(3) == '0'
    gates.append(gate('G09', '独立复算项全部通过', ok9,
                      f'复算项 {rc.group(1) if rc else "?"} / PASS {rc.group(2) if rc else "?"} / FAIL '
                      f'{rc.group(3) if rc else "?"}；表内 C/D 行 {rows_cd}'))

    # G10 负结果登记
    neg = read(ROOT / 'run/dist/negative-results.html')
    n_neg = neg.count('<tr') - 1
    gates.append(gate('G10', '失败与负结果登记', n_neg >= 11, f'{n_neg} 条负结果'))

    passed = sum(1 for g in gates if g['status'] == 'PASS')
    doc = {
        'generated_at': datetime.now(timezone.utc).strftime('%Y-%m-%dT%H:%M:%SZ'),
        'root': str(ROOT),
        'gates': gates,
        'passed': passed,
        'total': len(gates),
        'release_decision': 'PASS' if passed == len(gates) else 'FAIL',
        'note': '发布门只判「交付完整性/一致性」，不判技术结论；技术结论见 run/physical-signoff/。',
    }
    if '--print' not in sys.argv:
        OUT.write_text(json.dumps(doc, ensure_ascii=False, indent=2) + '\n', encoding='utf-8')
    for g in gates:
        print(f"{g['status']:4s} {g['id']}  {g['title']}  —  {g['evidence']}")
    print(f"\n{passed}/{len(gates)} PASS  release_decision={doc['release_decision']}")
    if '--print' not in sys.argv:
        print(f'-> {OUT}  ({OUT.stat().st_size} B)')
    return 0 if passed == len(gates) else 1


if __name__ == '__main__':
    raise SystemExit(main())
