import json

D = json.load(open('/mnt/c/1/course-plan/run/_report_D.json'))
print(json.dumps(D['rubric'], ensure_ascii=False, indent=1)[:4000])
