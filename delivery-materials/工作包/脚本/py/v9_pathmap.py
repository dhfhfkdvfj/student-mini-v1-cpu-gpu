#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""v9 path unification helper: map run/... references to 工作包/... paths (package-relative)."""
import os
import re

PROJECT_ROOT = '/mnt/c/1/course-plan'
RUN_ROOT = PROJECT_ROOT + '/run'
DEFAULT_WP = '/mnt/c/1/交付材料-v9/工作包'

# explicit directory prefix rules (run-relative -> wp-relative)
PREFIX_RULES = [
    ('py/', '脚本/py/'),
    ('sh/', '脚本/sh/'),
    ('logs/', '日志/'),
    ('signoff/', '证据/'),
    ('physical-signoff/', '证据/chip-signoff/'),
    ('report/', '结果/评分自评/'),
    ('wp5-cpu/', '结果/cpu/'),
    ('wp3-p3/', '结果/算子/'),
]

# deterministic fallback (even when the file is not present in the package)
FALLBACK_RULES = [
    ('py/', '脚本/py/'),
    ('sh/', '脚本/sh/'),
    ('logs/', '日志/'),
    ('signoff/', '证据/'),
    ('physical-signoff/', '证据/chip-signoff/'),
    ('dist/', '结果/清单与审计/'),
    ('report/', '结果/评分自评/'),
    ('release/', '结果/清单与审计/'),
    ('wp5-cpu/', '结果/cpu/'),
    ('wp3-p3/', '结果/算子/'),
    ('abl/', '结果/'),
]


def _walk(root):
    out = {}
    for r, ds, fs in os.walk(root):
        for f in fs:
            p = os.path.join(r, f)
            rel = os.path.relpath(p, root).replace('\\', '/')
            out.setdefault(f, []).append(rel)
    return out


class PathMapper:
    def __init__(self, wp_root=DEFAULT_WP, run_root=RUN_ROOT):
        self.wp_root = wp_root
        self.run_root = run_root
        self.by_base = _walk(wp_root) if os.path.isdir(wp_root) else {}
        self.wp_files = set()
        for v in self.by_base.values():
            self.wp_files.update(v)
        self.run_files = []
        for r, ds, fs in os.walk(run_root):
            for f in fs:
                p = os.path.join(r, f)
                rel = os.path.relpath(p, run_root).replace('\\', '/')
                self.run_files.append(rel)

    def resolve(self, rel):
        """rel is run-relative path (without run/). Return wp-relative or None."""
        rel = rel.strip().lstrip('/')
        # explicit prefix rules
        for pre, wp_pre in PREFIX_RULES:
            if rel.startswith(pre):
                cand = wp_pre + rel[len(pre):]
                if cand in self.wp_files:
                    return cand
        # root markdown docs
        if '/' not in rel:
            cand = '文档/' + rel
            if cand in self.wp_files:
                return cand
            if rel == 'oneclick-repro.sh':
                cand = '一键复现/oneclick-repro.sh'
                if cand in self.wp_files:
                    return cand
            cand = '结果/cpu/' + rel if self._exists('结果/cpu/' + rel) else None
            if cand and cand in self.wp_files:
                return cand
            if rel.endswith('.md'):
                return '文档/' + rel
            if rel.endswith('.json'):
                cands0 = self.by_base.get(rel, [])
                for pref in ('结果/root-json/', '结果/gpu/', '结果/cpu/',
                             '结果/清单与审计/', '结果/评分自评/', '结果/交付件/',
                             '结果/剖析/', '结果/算子/', '结果/物理/', '结果/环境/', '结果/'):
                    for c in cands0:
                        if c.startswith(pref):
                            return c
                if cands0:
                    return cands0[0]
                return '结果/' + rel
            if rel.endswith('.sh'):
                return '脚本/sh/' + rel
        # basename lookup
        base = rel.rsplit('/', 1)[-1]
        cands = self.by_base.get(base, [])
        if cands:
            # prefer: matching tail, then shortest, then any
            for c in cands:
                if c.endswith('/' + rel) or c == rel:
                    return c
            # directory hints
            hints = {
                'wp5-cpu/': ('结果/cpu/', '文档/', '日志/', '代码/cpu/'),
                'wp3-p3/': ('结果/算子/', '证据/', '文档/', '日志/'),
                'dist/': ('结果/清单与审计/', '结果/评分自评/', '结果/交付件/', '结果/gpu/', '结果/cpu/', '结果/'),
                'logs/': ('日志/',),
                'signoff/': ('证据/',),
                'physical-signoff/': ('证据/chip-signoff/',),
                'abl/': ('结果/', '代码/gpu/'),
            }
            for pre, prefs in hints.items():
                if rel.startswith(pre):
                    for pref in prefs:
                        for c in cands:
                            if c.startswith(pref):
                                return c
            return cands[0]
        for pre, wp_pre in FALLBACK_RULES:
            if rel.startswith(pre):
                return wp_pre + rel[len(pre):]
        return None

    def _exists(self, p):
        return p in self.wp_files


def map_text(text, mapper=None):
    """Replace run/... and /mnt/c/1/course-plan/run/... occurrences with 工作包/... when resolvable.
    Also replaces bare `最终交付/...` subpaths with 工作包 equivalents when resolvable.
    Returns (new_text, stats)."""
    if mapper is None:
        mapper = PathMapper()
    stats = {'mapped': 0, 'unresolved': 0}
    unresolved = []

    # pattern allowing unicode chars in path (Chinese file names); stop at delimiters
    tok = re.compile(
        r'((?:/mnt/c/1/course-plan/)?run/|最终交付/|'
        r'/home/h18/course/student-mini-v1-cpu-gpu/|'
        r'/mnt/c/1/student-mini-v1-cpu-gpu/)([A-Za-z0-9_\-./\u4e00-\u9fff]+)')

    def rep(m):
        pre, rel = m.group(1), m.group(2)
        rel_clean = rel.rstrip('.,;:)')
        tail = rel[len(rel_clean):]
        if pre.startswith('/home/h18/course') or pre.startswith('/mnt/c/1/student-mini'):
            # course dependency: prefer 工作包/课程包依赖/<rel> when present
            resolved = None
            cand = '课程包依赖/' + rel_clean
            if cand in mapper.wp_files:
                resolved = cand
            else:
                base = rel_clean.rsplit('/', 1)[-1]
                for c in mapper.by_base.get(base, []):
                    if c.startswith('课程包依赖/') or c.startswith('代码/'):
                        resolved = c
                        break
        else:
            resolved = mapper.resolve(rel_clean)
        if resolved:
            stats['mapped'] += 1
            return '工作包/' + resolved + tail
        stats['unresolved'] += 1
        unresolved.append((pre + rel_clean, 'no-target'))
        return m.group(0)

    new = tok.sub(rep, text)
    stats['unresolved_list'] = unresolved[:80]
    return new, stats


if __name__ == '__main__':
    import sys
    files = sys.argv[1:] or [
        '/mnt/c/1/course-plan/run/report/report.html',
        '/mnt/c/1/course-plan/run/复现说明-第三方.md',
        '/mnt/c/1/course-plan/run/版本绑定表.md',
    ]
    mp = PathMapper()
    for fp in files:
        s = open(fp, encoding='utf-8').read()
        out, st = map_text(s, mp)
        print(fp, st['mapped'], 'mapped', st['unresolved'], 'unresolved')
        for u in st['unresolved_list']:
            print('  MISS', u[0])
