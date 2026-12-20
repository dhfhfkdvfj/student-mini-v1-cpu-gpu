import json

d = json.load(open("/mnt/c/1/course-plan/run/wp6-physical-replay.json"))
print("keys:", list(d.keys()))
for k, v in d.items():
    s = json.dumps(v, ensure_ascii=False)
    print("-", k, ":", s[:500])
