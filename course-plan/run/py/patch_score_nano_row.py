# -*- coding: utf-8 -*-
import io

p = '/mnt/c/1/course-plan/run/py/score_project.py'
s = io.open(p, encoding='utf-8').read()
old = """    ('正确性：Nano 12 题', 10, 9.0,
     '12/12 期望 token + 12/12 宿主参考（L5）；-Os/-O3 双跑（L7）；门级/GPU 平台缺'),"""
new = """    ('正确性：Nano 12 题', 10, 10.0,
     'CPU 侧 12/12 期望 token + 12/12 宿主参考（L5）；-Os/-O3 双跑（L7）；GPU 侧本轮补齐：Vortex SimX 同一 12 题 12/12 token 位精确'
     '（基线 + 优化档各一遍）=> 两平台各 5 分都有实测'),"""
assert old in s, 'nano row pattern missing'
io.open(p, 'w', encoding='utf-8', newline='\n').write(s.replace(old, new))
print('patched nano row')
