#!/usr/bin/env python3
import os, re, json
RUN = '/mnt/c/1/course-plan/run'
WP = '/mnt/c/1/交付材料-v9/工作包'
rep = open(RUN + '/report/report.html', encoding='utf-8').read()
# collect run/*.md tokens from report
toks = set(re.findall(r'run/([A-Za-z0-9_\-./\u4e00-\u9fff]+?\.md)', rep))
wp_docs = set(os.listdir(WP + '/文档')) if os.path.isdir(WP + '/文档') else set()
print('report md tokens:', len(toks))
for t in sorted(toks):
    if t.startswith('logs/') or t.startswith('signoff/') or t.startswith('physical-signoff/'):
        continue
    base = os.path.basename(t)
    if base not in wp_docs:
        exists = os.path.exists(RUN + '/' + t)
        print('MISS', t, 'exists_run=' + str(exists))
print('--- root md not in wp ---')
skip = {'执行报告.md'}
for f in sorted(os.listdir(RUN)):
    if f.endswith('.md') and f not in wp_docs and f not in skip:
        p = RUN + '/' + f
        if os.path.isfile(p):
            print(f, os.path.getsize(p))
