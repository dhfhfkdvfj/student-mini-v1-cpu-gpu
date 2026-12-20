#!/bin/bash
set -u
H=/mnt/c/1/course-plan/run/report/report.html
echo "== suspicious tokens =="
grep -o 'None\|nan\|{FACTS\|{case_sum\|{table\|{bar_chart' "$H" | sort | uniq -c
echo "== html structure sanity =="
python3 - <<'PY'
import re, html.parser
p='/mnt/c/1/course-plan/run/report/report.html'
s=open(p, encoding='utf-8').read()
print('bytes', len(s.encode()))
print('sections', len(re.findall(r'<section', s)), 'closed', len(re.findall(r'</section>', s)))
print('svg', len(re.findall(r'<svg', s)), 'tables', len(re.findall(r'<table', s)))
print('doctype', s.startswith('<!DOCTYPE html>'))
# 抽取标题
print([t for t in re.findall(r'<h2>(.*?)</h2>', s)])
class P(html.parser.HTMLParser):
    def __init__(self):
        super().__init__(); self.stack=[]; self.err=[]
    def handle_starttag(self, tag, attrs):
        if tag not in ('meta','br','img','rect','circle','line','polyline','path','input','link'):
            self.stack.append(tag)
    def handle_endtag(self, tag):
        if self.stack and self.stack[-1]==tag: self.stack.pop()
        elif tag in self.stack:
            while self.stack and self.stack.pop()!=tag: pass
        else: self.err.append(tag)
par=P(); par.feed(s)
print('unclosed at end:', par.stack[:10], 'stray ends:', par.err[:10])
PY
