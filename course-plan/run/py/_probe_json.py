import json

for p in ["/mnt/c/1/course-plan/run/logs/structural_lvs.json",
          "/mnt/c/1/course-plan/run/wp5-cpu-nano12.json",
          "/mnt/c/1/course-plan/run/wp5-cpu-nano12-os.json",
          "/mnt/c/1/course-plan/run/wp5-cpu-nano12-o3.json"]:
    try:
        d = json.load(open(p))
    except Exception as e:
        print(p, "ERR", e)
        continue
    print("=", p, type(d).__name__)
    if isinstance(d, dict):
        for k, v in d.items():
            if isinstance(v, (dict, list)):
                print("  ", k, type(v).__name__, len(v))
            else:
                print("  ", k, "=", v)
