import json

d = json.load(open('/mnt/c/1/course-plan/run/dist/checklist_metrics.json', encoding='utf-8'))
print('top keys:', list(d)[:8])
print('D_5 keys:', [k for k in d if k.startswith('D_5')])
for k in d:
    if k.startswith('D_5'):
        print('==', k, '==')
        s = json.dumps(d[k], ensure_ascii=False)
        print(s[:2000])
print('self total:', d.get('self_score_v9', {}).get('total'))
