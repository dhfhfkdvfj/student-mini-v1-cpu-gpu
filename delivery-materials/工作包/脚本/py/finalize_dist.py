# -*- coding: utf-8 -*-
"""1) negative-results: compute machine-time total from per-item hours instead of a hand number.
   2) report: fix stale "停在 83.8" -> 89.4.
   3) release_gate EXTERNAL: add the three new dist artifacts.
"""
import io, re, subprocess

P = '/mnt/c/1/course-plan/run/py/build_evidence_index.py'
s = io.open(P, encoding='utf-8').read()

# add an hours field to each NEG tuple and sum it
s = s.replace('NEG = [\n', 'NEG = [\n')  # no-op anchor check
hours_by_name = {
    "met2 起布降拥塞": 1.95, "保留大存储做门级综合": 0.43, "SoC 级门级回放": 0.10,
    "全芯片 KLayout LVS": 13.33, "Yosys 形式等价（G3）": 0.07, "天线 reroute 收敛": 3.33,
    "nano 用 -O3": 1.00, "BIOS -O2 首跑": 0.03, "OpenSTA 2.3.1 读 SAIF": 0.17,
    "SoC/整臂子进程缺 meson": 0.03, "天线/门级两格扩围": 0.0,
}
# append a dict after NEG list definition (safe textual insert before the first 'out = [' after NEG)
anchor = "out = [f'<!doctype html><html lang=\"zh\"><head><meta charset=\"utf-8\"><title>失败与负结果成本表</title>"
assert s.count(anchor) == 1
ins = ('HOURS = ' + repr(hours_by_name) + '\n'
       'total_h = sum(HOURS.values())\n')
s = s.replace(anchor, ins + anchor)

s = s.replace("'<div class=\"kpi\"><div><b>11</b>负结果</div><div><b>≈ 26 h</b>直接机时</div>'",
              "'<div class=\"kpi\"><div><b>11</b>负结果</div>'\n"
              "           f'<div><b>≈ {total_h:.1f} h</b>可核机时（逐项相加）</div>'")
io.open(P, 'w', encoding='utf-8', newline='\n').write(s)
print('negative-results hours wired')

# --- report stale number ---
RP = '/mnt/c/1/course-plan/run/py/build_report.py'
r = io.open(RP, encoding='utf-8').read()
print('83.8 count', r.count('83.8'))
r = r.replace('它们解释了「为什么停在 83.8」', '它们解释了「为什么停在 89.4」')
io.open(RP, 'w', encoding='utf-8', newline='\n').write(r)

# --- release gate external ---
GP = '/mnt/c/1/course-plan/run/py/release_gate.py'
g = io.open(GP, encoding='utf-8').read()
anchor2 = "    '/mnt/c/1/course-plan/run/dist/report-top.png',\n]"
assert g.count(anchor2) == 1
g = g.replace(anchor2,
              "    '/mnt/c/1/course-plan/run/dist/report-top.png',\n"
              "    '/mnt/c/1/course-plan/run/dist/evidence-index.pdf',\n"
              "    '/mnt/c/1/course-plan/run/dist/evidence-index.csv',\n"
              "    '/mnt/c/1/course-plan/run/dist/negative-results.pdf',\n]")
io.open(GP, 'w', encoding='utf-8', newline='\n').write(g)
print('gate external extended')

for cmd in (['python3', '/mnt/c/1/course-plan/run/py/build_evidence_index.py'],
            ['python3', '/mnt/c/1/course-plan/run/py/build_report.py'],
            ['python3', '/mnt/c/1/course-plan/run/py/patch_report_gate.py']):
    rr = subprocess.run(cmd, capture_output=True, text=True, cwd='/mnt/c/1/course-plan')
    print(cmd[-1], (rr.stdout or rr.stderr).strip().splitlines()[-2:])
