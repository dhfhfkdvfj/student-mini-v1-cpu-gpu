import json
d = json.load(open("/mnt/c/1/course-plan/run/logs/l6_coldstart.json", encoding="utf-8"))
print(list(d.keys()))
print(json.dumps(d, ensure_ascii=False)[:1200])
