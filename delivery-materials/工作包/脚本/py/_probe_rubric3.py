import json

D = json.load(open("/mnt/c/1/course-plan/run/_report_D.json"))
r = D["rubric"]
opt = [d for d in r["dimensions"] if d["id"] == "optimization"][0]
print(json.dumps(opt, ensure_ascii=False, indent=1)[:4000])
print("=== rules ===")
print(json.dumps(r.get("rules"), ensure_ascii=False, indent=1)[:2500])
print("=== bands ===")
print(json.dumps(r.get("bands"), ensure_ascii=False)[:1500])
