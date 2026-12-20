import json
d = json.load(open("/mnt/c/1/course-plan/run/signoff/ladder-20261214.json", encoding="utf-8"))
for lv in d["levels"]:
    if lv["level"] == "L3":
        print("sim:", json.dumps(lv["sim"], ensure_ascii=False))
        print("pkg:", json.dumps(lv["package_cpu"], ensure_ascii=False))
    if lv["level"] == "L7":
        print("mocked lines:", len(lv["mocked_memories"]))
        print(lv["mocked_memories"])
