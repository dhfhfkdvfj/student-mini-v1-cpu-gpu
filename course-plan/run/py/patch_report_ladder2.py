#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""稳健版：给 #chip 章加「签核阶梯 L1–L8」小节。"""
p = "/mnt/c/1/course-plan/run/py/build_report.py"
s = open(p, encoding="utf-8").read()

if "def _ladder_html" in s:
    print("already patched")
    raise SystemExit(0)

# 1) loader
anchor = '''def _chip_section():'''
loader = '''try:
    LADDER = json.load(open(os.path.join(RUN, 'signoff/ladder-20261214.json')))
except FileNotFoundError:
    LADDER = {}


def _ladder_html():
    if not LADDER:
        return ''
    cls = {'PASS': 'pass', 'PARTIAL': 'warn', 'FAIL': 'bad'}
    out = ['<h3>签核阶梯 L1–L8：把「指南要求但没做」逐条变成可复核结论</h3>',
           '<p class="lead">聚合脚本 <code>run/py/ladder_agg.py</code>，机器可读 '
           '<code>run/signoff/ladder-20261214.json</code>，人读汇总 <code>run/签核阶梯复核.md</code>。'
           '每级只写日志/产物里读到的数字，读不到的显式记 null / NOT COMPLETED。</p>',
           '<table><thead><tr><th>级</th><th>项目</th><th>结论</th><th>关键数字</th></tr></thead><tbody>']
    for lv in LADDER['levels']:
        st = lv['status']
        c = cls.get(st.split('(')[0].split(' ')[0], 'warn')
        out.append(f'<tr><td>{lv["level"]}</td><td>{lv["title"]}</td>'
                   f'<td><span class="{c}">{st}</span></td><td>{lv.get("key_md", "")}</td></tr>')
    out.append('</tbody></table>')
    return '\\n'.join(out)


def _chip_section():'''
assert anchor in s
s = s.replace(anchor, loader, 1)

# 2) 在 warn 块之前插入阶梯
warn = "    out += ['<div class=\"warn\">两个芯片都<b>不能</b>宣称「签核通过」"
assert warn in s
s = s.replace(warn, "    out.append(_ladder_html())\n" + warn, 1)

open(p, "w", encoding="utf-8").write(s)
print("patched build_report.py with _ladder_html; size", len(s))
