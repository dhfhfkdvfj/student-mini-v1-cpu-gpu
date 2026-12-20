import json
d = json.load(open("/mnt/c/1/course-plan/run/_report_D.json", encoding="utf-8"))
def skel(o, depth=0, maxdepth=3, prefix=""):
    pad = "  " * depth
    if isinstance(o, dict):
        for k, v in list(o.items())[:40]:
            if isinstance(v, (dict, list)) and depth < maxdepth:
                n = len(v)
                print(f"{pad}{k}: {type(v).__name__}[{n}]")
                skel(v, depth+1, maxdepth)
            else:
                s = str(v)
                print(f"{pad}{k}: {type(v).__name__} = {s[:110]}")
    elif isinstance(o, list):
        print(f"{pad}list[{len(o)}] sample:")
        if o:
            skel(o[0], depth+1, maxdepth)
print("TOP KEYS:", list(d))
for k in d:
    v = d[k]
    print(f"\n===== {k} =====")
    if isinstance(v, (dict, list)):
        skel(v, 0, 2)
    else:
        print(str(v)[:300])
