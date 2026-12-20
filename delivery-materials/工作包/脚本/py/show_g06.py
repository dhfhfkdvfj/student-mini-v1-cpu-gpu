import json
d = json.load(open('/mnt/c/1/course-plan/run/dist/release.json'))
for g in d['gates']:
    if g['id'] == 'G06':
        print(g['evidence'])
        for b in g.get('detail', {}).get('bad', []):
            print('BAD PACK:', b['pack'])
            print(b['stderr'])
