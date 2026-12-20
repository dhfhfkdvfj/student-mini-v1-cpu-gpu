import json, glob, os
p = "/mnt/c/1/course-plan/run/dist/release.json"
d = json.load(open(p, encoding="utf-8"))
print("keys:", list(d.keys()))
for g in d.get("gates", []):
    print(g.get("id"), g.get("status"), str(g.get("detail", ""))[:80])
print("--- sta block logs ---")
for f in sorted(glob.glob("/mnt/c/1/course-plan/run/logs/*sta*")):
    print(os.path.basename(f), os.path.getsize(f))
