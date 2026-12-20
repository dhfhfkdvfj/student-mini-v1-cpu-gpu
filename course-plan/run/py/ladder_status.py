import json
P='/mnt/c/1/course-plan/run/dist/checklist_ladder.json'
d=json.load(open(P,encoding='utf-8'))
st={'L1':'in_progress','L6':'done','L10':'pending'}
for lv in d['levels']:
    if lv['id'] in st: lv['status']=st[lv['id']]
json.dump(d,open(P,'w',encoding='utf-8'),ensure_ascii=False,indent=1)
print('ok')
