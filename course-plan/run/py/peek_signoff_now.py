import json
d = json.load(open("/mnt/c/1/course-plan/run/physical-signoff/cpu/signoff.json", encoding="utf-8"))
print("cpu keys:", list(d.keys()))
for g in d.get("gates", []):
    print(" ", g.get("id"), g.get("status"), "|", str(g.get("title", ""))[:24])
print("completeness", d.get("completeness"), d.get("verdict"))
d2 = json.load(open("/mnt/c/1/course-plan/run/physical-signoff/gpu/signoff.json", encoding="utf-8"))
print("gpu completeness", d2.get("completeness"), d2.get("verdict"))
print("gpu G8", [g.get("status") for g in d2.get("gates", []) if g.get("id") == "G8"])
