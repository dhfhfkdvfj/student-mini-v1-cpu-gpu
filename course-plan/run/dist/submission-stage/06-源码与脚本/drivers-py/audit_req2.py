import pathlib, re
root = pathlib.Path('/mnt/c/1/course-plan')
files = [root/'run'/'执行报告.md', root/'run'/'进度看板.md', root/'run'/'SOC项目方向执行台账.md',
         root/'交付说明.md', root/'课程包复现计划书.md']
files += sorted((root/'run').glob('WP*.md'))
keys = ['逻辑努力', 'Elmore', 'αCV', '手算', '翻转率', '取舍', '时序方程', '一图一论点',
        'Q1.15', '11344', 'NanoChat', '布线后', '网表', '门级', '瓶颈', '实验设计', '反思', '迁移']
for f in files:
    if not f.exists():
        continue
    t = f.read_text(encoding='utf-8', errors='replace')
    hits = {k: t.count(k) for k in keys if t.count(k)}
    print(f.name, len(t), hits)
