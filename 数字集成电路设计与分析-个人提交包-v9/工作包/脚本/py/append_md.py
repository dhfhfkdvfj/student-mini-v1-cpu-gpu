#!/usr/bin/env python3
"""Append a markdown file to 执行报告.md (idempotent: skip if heading exists)."""
import sys

TARGET = '/mnt/c/1/course-plan/run/执行报告.md'
SRC = sys.argv[1]
heading = open(SRC, encoding='utf-8').readline().strip()
body = open(SRC, encoding='utf-8').read()
cur = open(TARGET, encoding='utf-8').read()
if heading.split('（')[0] in cur:
    print('SKIP: already contains', heading[:40])
else:
    with open(TARGET, 'a', encoding='utf-8') as f:
        f.write('\n\n' + body.rstrip() + '\n')
    print('APPENDED', len(body), 'bytes ->', TARGET, 'now', len(cur) + len(body))
