# -*- coding: utf-8 -*-
import io, subprocess

P = '/mnt/c/1/course-plan/run/py/build_report.py'
s = io.open(P, encoding='utf-8').read()
old = '三档 + 算子 + 物理共 5 个单变量臂，构成完整开关矩阵 ⇒ 归因项按 2/2 记。</div>'
new = ('三档 + 算子 + 物理共 5 个单变量臂，构成完整开关矩阵 ⇒ 归因项按 2/2 记。<br>'
       '证据：<code>run/logs/ablation_ladder.json</code>（生成脚本 <code>run/py/ablation_ladder.py</code>，按 '
       '<code>results.json</code> 的 ordinal→operator 映射逐臂重算）。</div>')
assert s.count(old) == 1
s = s.replace(old, new)
io.open(P, 'w', encoding='utf-8', newline='\n').write(s)
for cmd in (['python3', '/mnt/c/1/course-plan/run/py/build_report.py'],
            ['python3', '/mnt/c/1/course-plan/run/py/patch_report_gate.py'],
            ['python3', '/mnt/c/1/course-plan/run/py/release_gate.py', 'freeze'],
            ['python3', '/mnt/c/1/course-plan/run/py/release_gate.py', 'verify']):
    r = subprocess.run(cmd, capture_output=True, text=True, cwd='/mnt/c/1/course-plan')
    print(cmd[-1], (r.stdout or r.stderr).strip().splitlines()[-1:])
