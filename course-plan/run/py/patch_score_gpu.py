import io

P = '/mnt/c/1/course-plan/run/py/score_project.py'
s = io.open(P, encoding='utf-8').read()
old = "print('== 算子正确性 (16): RTL 两格 1000/1000；门级两格缺 -> 16*0.5*0.85 =', 16 * 0.5 * 0.85)"
new = ("print('== 算子正确性 (16): 8 格 = 2 平台 x (RTL 基线/候选 + 门级基线/候选)')\n"
       "print('   CPU 2.00 + 加速器 2.33 + GPU 1.94 = 6.27/8 -> 16*6.27/8*0.85 =', round(16 * 6.27 / 8 * 0.85, 1))")
assert s.count(old) == 1
s = s.replace(old, new)

old_row = ("('正确性：算子四格', 16, 7.4,\n"
           "     'RTL 四格全 1000/1000（CPU 后 RTL 用 cpuonly-o2b.log）；加速器优化后门级 330/1000 折 0.33 '\n"
           "     '=> 4.33/8*16*0.85=7.4（不给部分分 6.8，记整格 8.5）'),")
new_row = ("('正确性：算子四格', 16, 10.7,\n"
           "     'CPU RTL 两格 1000/1000；加速器 RTL 2 格 + 门级 330/1000（0.33）；'\n"
           "     'GPU RTL 两格 970/1000（重建 Vortex v3.0）=> 6.27/8*16*0.85 = 10.7'),")
assert s.count(old_row) == 1, s.count(old_row)
s = s.replace(old_row, new_row)
io.open(P, 'w', encoding='utf-8', newline='\n').write(s)
print('patched score script')
