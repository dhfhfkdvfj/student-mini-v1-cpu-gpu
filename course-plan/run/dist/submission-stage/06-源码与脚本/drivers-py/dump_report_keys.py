import json
d = json.load(open("/mnt/c/1/course-plan/run/_report_D.json", encoding="utf-8"))
for k in ["gaps", "limitations", "rubric", "columns", "panorama", "promotion", "evidence", "toolchain", "physical", "power", "correctness", "records"]:
    print(f"\n########## {k} ##########")
    print(json.dumps(d.get(k), ensure_ascii=False, indent=1)[:6000])
