# -*- coding: utf-8 -*-
"""Fix residual wording: wide reading 95.6, markdown asterisks, actcache metric caveat."""
import io, subprocess

P = '/mnt/c/1/course-plan/run/py/build_report.py'
s = io.open(P, encoding='utf-8').read()
fixes = [
    ('因此自评区间是 <b>85.4（Nano 严格）／89.4（本表）／96.2（四格按 case 通过率读）</b>',
     '因此自评区间是 <b>85.4（Nano 严格）／89.4（本表）／95.6（四格按 case 通过率读）</b>'),
    ('说明「行缓存」是**小头**', '说明「行缓存」是<b>小头</b>'),
    ("""['actcache', '激活行缓存 + 权重 beat cache', 'P3 3.31×（actcache）/ 3.23×（pow2）', 'accel4.log / accel4-pow2.log'],""",
     """['actcache', '激活行缓存 + 权重 beat cache', 'P3 逐题几何 3.31×（actcache）/ 3.23×（pow2）；p3 合计拍 4.30× / 4.17×（见下表）', 'accel4.log / accel4-pow2.log'],"""),
]
for a, b in fixes:
    print('count', s.count(a), a[:34])
    if s.count(a) == 1:
        s = s.replace(a, b)
io.open(P, 'w', encoding='utf-8', newline='\n').write(s)
for cmd in (['python3', '/mnt/c/1/course-plan/run/py/build_report.py'],
            ['python3', '/mnt/c/1/course-plan/run/py/patch_report_gate.py']):
    r = subprocess.run(cmd, capture_output=True, text=True, cwd='/mnt/c/1/course-plan')
    print(cmd[-1], (r.stdout or r.stderr).strip().splitlines()[-1:])
