import json
p = "/home/h18/course/student-mini-v1-cpu-gpu/sources/grading/evidence/student-mini-v1/results/b71e038f7860cfe831cc4a805614606ad95dc653c3bda28925be810307e9fe66/results.json"
d = json.load(open(p, encoding="utf-8"))
print("top type", type(d))
if isinstance(d, dict):
    print("top keys", list(d))
    recs = d["records"]
else:
    recs = d
print("n", len(recs))
print("rec keys", sorted(recs[0]))
print(json.dumps(recs[0], ensure_ascii=False)[:2000])
