import json
for p in ["/mnt/c/1/course-plan/run/dist/sta_two_engines.json",
          "/mnt/c/1/course-plan/run/dist/pin_compat.json"]:
    d = json.load(open(p, encoding="utf-8"))
    print("==", p, type(d).__name__)
    if isinstance(d, dict):
        for k, v in d.items():
            s = json.dumps(v, ensure_ascii=False)
            print("  ", k, "=", s[:180])
    else:
        print("  len", len(d))
        for it in d[:1]:
            print("  first:", json.dumps(it, ensure_ascii=False)[:400])
