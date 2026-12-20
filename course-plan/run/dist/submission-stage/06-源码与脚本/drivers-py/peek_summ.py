import json
for chip in ("cpu", "gpu"):
    d = json.load(open(f"/mnt/c/1/course-plan/run/physical-signoff/{chip}/signoff.json", encoding="utf-8"))
    print(chip, json.dumps(d.get("summary"), ensure_ascii=False)[:400])
