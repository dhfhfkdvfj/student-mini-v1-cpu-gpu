import json

B = "/mnt/c/1/course-plan/run/physical-signoff"
for chip in ("cpu", "gpu"):
    d = json.load(open(f"{B}/{chip}/signoff.json"))
    s = d["summary"]
    print(chip, json.dumps(s, ensure_ascii=False, indent=1))
    print(chip, "verdict:", d["verdict_md"][:90])
