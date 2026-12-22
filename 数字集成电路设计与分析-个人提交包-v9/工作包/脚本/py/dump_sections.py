#!/usr/bin/env python3
"""Dump report sections as plain text for review."""
import re, sys, html, pathlib

ROOT = pathlib.Path('/mnt/c/1/course-plan/run')
s = (ROOT / 'report' / 'report.html').read_text(encoding='utf-8')
want = sys.argv[1:] or ['quant', 'profile', 'opt', 'cpu', 'design', 'failed', 'predict', 'limits', 'nano', 'kpi', 'correct', 'promotion', 'power']

def strip(t):
    t = re.sub(r'<(script|style)[^>]*>.*?</\1>', '', t, flags=re.S)
    t = re.sub(r'<br\s*/?>', '\n', t)
    t = re.sub(r'</(p|tr|li|h\d|div)>', '\n', t)
    t = re.sub(r'</t[dh]>', ' | ', t)
    t = re.sub(r'<[^>]+>', '', t)
    t = html.unescape(t)
    t = re.sub(r'[ \t]+', ' ', t)
    t = re.sub(r'\n\s*\n+', '\n', t)
    return t.strip()

out = []
for m in re.finditer(r'<section[^>]*id="([^"]+)"[^>]*>(.*?)</section>', s, re.S):
    sid, body = m.group(1), m.group(2)
    if sid in want:
        out.append(f'===== {sid} =====\n' + strip(body) + '\n')
p = ROOT / 'report' / '_sections_dump.txt'
p.write_text('\n'.join(out), encoding='utf-8')
print('wrote', p, sum(len(x) for x in out))
