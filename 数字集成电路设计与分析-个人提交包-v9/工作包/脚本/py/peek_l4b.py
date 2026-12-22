import json
d = json.load(open('/mnt/c/1/course-plan/run/signoff/ladder-20261214.json', encoding='utf-8'))
for lv in d['levels']:
    if lv['level'] == 'L4':
        print(json.dumps(lv, ensure_ascii=False, indent=1)[:2000])
