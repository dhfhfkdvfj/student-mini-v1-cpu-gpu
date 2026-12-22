import re
p = '/mnt/c/1/course-plan/run/README.md'
s = open(p, encoding='utf-8').read()
for old, new in [
    ('| 清单自评 v6（终稿，门级补分） |', '| 清单自评 v6（历史节点） |'),
    ('| 清单自评 v8（D.2 GPU 补齐） |', '| 清单自评 v8（历史节点） |'),
    ('| 清单自评 v7（逐项复核） |', '| 清单自评 v7（历史节点） |'),
    ('| GPU 门级仿真（A3.5，新） | 开放问题「根号5=？」', '| GPU 门级仿真（A3.5，历史节点；压力用例） | 「根号5=？」'),
    ('A2 四臂真实化（系数 0.7 → 11.2/16）', 'A2 四臂真实化（当时系数 0.7 → 11.2/16；v9 已扩 8 臂系数 1.0）'),
]:
    if old not in s:
        print('MISS', old[:40])
    s = s.replace(old, new)
open(p, 'w', encoding='utf-8').write(s)
print('README patched')
