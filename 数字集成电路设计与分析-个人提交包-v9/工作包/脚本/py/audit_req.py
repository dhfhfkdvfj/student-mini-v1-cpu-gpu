import re, html, pathlib
p = pathlib.Path('/mnt/c/1/course-plan/run/report/report.html')
s = p.read_text(encoding='utf-8', errors='replace')
print('size', p.stat().st_size)
text = re.sub(r'<script.*?</script>', ' ', s, flags=re.S)
text = re.sub(r'<style.*?</style>', ' ', text, flags=re.S)
text = re.sub(r'<[^>]+>', ' ', text)
text = html.unescape(text)
text = re.sub(r'\s+', ' ', text)
print('chars', len(text))
keys = ['逻辑努力', 'Elmore', 'αCV', 'α C V', '手算', '预测', '取舍', '时序方程', '一图一论点',
        '口径', '未完成', '瓶颈', '实验设计', '反思', '迁移', '原理', '翻转率', '版图', '布线后',
        '网表', '门级', '版本', 'SHA-256', '舍入', '饱和', 'Q5.11', 'Q1.15', 'BF16', 'k=4', 'K ≤ 4',
        'split', 'NanoChat', '11344', '35,109,083', '34,396,153']
for k in keys:
    print(k, text.count(k))
