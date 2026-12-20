import json

D = json.load(open("/mnt/c/1/course-plan/run/_report_D.json"))
r = D["rubric"]
print(type(r).__name__, list(r)[:10] if isinstance(r, dict) else len(r))
print(json.dumps(r, ensure_ascii=False)[:2500])
