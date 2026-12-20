#!/usr/bin/env python3
"""Release gate v2: evidence index, checksums, tree fingerprint, freeze/verify.

Fixes over v1:
  * collection is glob/pattern based (no hard-coded, possibly mojibake, literals)
  * all text outputs are written as UTF-8 explicitly
  * big physical artifacts outside the release tree are recorded separately in
    evidence-external.csv (path, size, sha256, present) and never hashed twice
  * freeze is append-only: manifest-<UTC>.json; verify compares with the newest

Usage:
  python3 release_gate.py freeze   -> writes release/manifest-<UTC>.json, evidence-index.csv,
                                     SHA256SUMS.txt, fingerprint.json, evidence-external.csv
  python3 release_gate.py verify   -> recomputes; exit 1 on drift / missing external artifact
"""
import csv
import hashlib
import json
import sys
from datetime import datetime, timezone
from pathlib import Path

ROOT = Path('/mnt/c/1/course-plan')
OUT = ROOT / 'run' / 'release'

# Globs (relative to ROOT) whose files are gated. Small text/JSON deliverables only.
INCLUDE_GLOBS = [
    'run/*.md',
    'run/*.json',
    'run/*.txt',
    'run/oneclick-repro.sh',
    'run/signoff/**/*',
    'run/wp3-p3/*.json',
    'run/wp3-p3/*.md',
    'run/wp3-p3/rtl10ns/**/*',
    'run/wp3-p3/gatemodel/**/*',
    'run/wp6-orfs-10ns/**/*',
    'run/wp5-cpu/**/*.json',
    'run/wp5-cpu/**/*.log',
]
SKIP_SUFFIX = ('.odb', '.db', '.lvsdb', '.gds', '.gds.gz', '.vcd', '.fst', '.spef')
# 发布门自己的输出：写它就会让「冻结 → 跑门 → 再冻」永远差一步，故显式排除并记进清单说明
SELF_OUTPUT = {ROOT / 'run/dist/release.json'}
SKIP_DIRS = {'logs', 'obj_dir', 'obj_cache', 'obj_pow2', 'obj_gate', 'bench', '__pycache__'}

# Large artifacts that stay outside the git-like release tree but are part of the
# deliverable; recorded by path + sha256 so the manifest can prove which build it was.
EXTERNAL = [
    '/home/h18/orfs/flow/results/sky130hd/sim/base/6_final.gds',
    '/home/h18/orfs/flow/results/sky130hd/sim/base/6_final.cdl',
    '/home/h18/orfs/flow/results/sky130hd/sim/base/6_final.sdc',
    '/home/h18/orfs/flow/results/sky130hd/sim/base/6_final.v',
    '/home/h18/orfs/flow/results/sky130hd/sim/base/6_final.odb',
    '/home/h18/orfs/flow/results/sky130hd/sim/base/6_final.spef',
    '/home/h18/orfs/flow/results/sky130hd/sim/base/route.guide',
    '/home/h18/orfs/flow/results/sky130hd/p3_actcache_cur_unb/base/6_final.v',
    '/mnt/c/1/course-plan/run/dist/report.pdf',
    '/mnt/c/1/course-plan/run/dist/report-top.png',
    '/mnt/c/1/course-plan/run/dist/evidence-index.pdf',
    '/mnt/c/1/course-plan/run/dist/evidence-index.csv',
    '/mnt/c/1/course-plan/run/dist/negative-results.pdf',
    '/mnt/c/1/course-plan/run/dist/submission-final.zip',
    '/mnt/c/1/course-plan/run/dist/submission-final-filelist.csv',
]


def sha256(path):
    h = hashlib.sha256()
    with open(path, 'rb') as fh:
        for chunk in iter(lambda: fh.read(1 << 20), b''):
            h.update(chunk)
    return h.hexdigest()


def collect():
    entries = []
    for pat in INCLUDE_GLOBS:
        for f in sorted(ROOT.glob(pat)):
            if not f.is_file():
                continue
            if f.name.endswith(SKIP_SUFFIX):
                continue
            if any(part in SKIP_DIRS for part in f.parts):
                continue
            if f in SELF_OUTPUT:
                continue
            entries.append(f)
    seen, out = set(), []
    for f in entries:
        if f in seen:
            continue
        seen.add(f)
        out.append(f)
    return out


def external_rows():
    rows = []
    for p in EXTERNAL:
        path = Path(p)
        present = path.is_file()
        rows.append({
            'path': p,
            'present': 'yes' if present else 'no',
            'size': path.stat().st_size if present else 0,
            'sha256': sha256(path) if present else '',
        })
    return rows


def build(ts):
    rows = []
    for f in collect():
        rel = f.relative_to(ROOT).as_posix()
        rows.append({'path': rel, 'size': f.stat().st_size, 'sha256': sha256(f)})
    rows.sort(key=lambda r: r['path'])
    h = hashlib.sha256()
    for r in rows:
        h.update(f"{r['path']}\t{r['sha256']}\t{r['size']}\n".encode('utf-8'))
    fp = h.hexdigest()

    ext = external_rows()
    ext_fp = hashlib.sha256()
    for r in ext:
        ext_fp.update(f"{r['path']}\t{r['sha256']}\t{r['size']}\t{r['present']}\n".encode('utf-8'))

    OUT.mkdir(parents=True, exist_ok=True)
    manifest = OUT / f'manifest-{ts}.json'
    if manifest.exists():
        sys.exit(f'refusing to overwrite frozen manifest {manifest.name}')

    with open(OUT / 'evidence-index.csv', 'w', newline='', encoding='utf-8') as fh:
        w = csv.DictWriter(fh, fieldnames=['path', 'size', 'sha256'])
        w.writeheader()
        w.writerows(rows)
    with open(OUT / 'SHA256SUMS.txt', 'w', encoding='utf-8') as fh:
        for r in rows:
            fh.write(f"{r['sha256']}  {r['path']}\n")
    with open(OUT / 'evidence-external.csv', 'w', newline='', encoding='utf-8') as fh:
        w = csv.DictWriter(fh, fieldnames=['path', 'present', 'size', 'sha256'])
        w.writeheader()
        w.writerows(ext)

    payload = {'frozen_at': ts, 'root': str(ROOT), 'fingerprint': fp,
               'external_fingerprint': ext_fp.hexdigest(),
               'files': rows, 'count': len(rows), 'external': ext}
    manifest.write_text(json.dumps(payload, indent=2, ensure_ascii=False), encoding='utf-8')
    (OUT / 'fingerprint.json').write_text(json.dumps(
        {'frozen_at': ts, 'fingerprint': fp, 'count': len(rows),
         'external_fingerprint': ext_fp.hexdigest(), 'manifest': manifest.name},
        indent=2, ensure_ascii=False), encoding='utf-8')
    print(f'frozen {len(rows)} files -> {manifest.name} fingerprint={fp[:16]}… ext={ext_fp.hexdigest()[:16]}…')


def verify():
    manifests = sorted(OUT.glob('manifest-*.json'))
    if not manifests:
        sys.exit('no frozen manifest; run freeze first')
    latest = manifests[-1]
    payload = json.loads(latest.read_text(encoding='utf-8'))
    bad = []
    for r in payload['files']:
        p = ROOT / r['path']
        if not p.is_file():
            bad.append((r['path'], 'missing'))
            continue
        if p.stat().st_size != r['size'] or sha256(p) != r['sha256']:
            bad.append((r['path'], 'changed'))
    known = {r['path'] for r in payload['files']}
    for f in collect():
        rel = f.relative_to(ROOT).as_posix()
        if rel not in known:
            bad.append((rel, 'added'))
    for r in payload.get('external', []):
        p = Path(r['path'])
        if r['present'] == 'yes':
            if not p.is_file():
                bad.append((r['path'], 'external-missing'))
            elif p.stat().st_size != r['size'] or sha256(p) != r['sha256']:
                bad.append((r['path'], 'external-changed'))
    if bad:
        print(f'DRIFT vs {latest.name}: {len(bad)} item(s)')
        for p, why in bad[:20]:
            print(f'  {why}: {p}')
        sys.exit(1)
    print(f'OK: {len(payload["files"])} files match {latest.name} '
          f'(fingerprint {payload["fingerprint"][:16]}…)')


def main():
    if len(sys.argv) != 2 or sys.argv[1] not in {'freeze', 'verify'}:
        sys.exit('usage: release_gate.py freeze|verify')
    if sys.argv[1] == 'freeze':
        build(datetime.now(timezone.utc).strftime('%Y%m%dT%H%M%SZ'))
    else:
        verify()


if __name__ == '__main__':
    main()
