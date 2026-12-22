import json, re
p = "/mnt/c/1/course-plan/run/_report_D.json"
s = open(p, encoding="utf-8").read()
d = json.loads(s)

def walk(o, path=""):
    if isinstance(o, dict):
        for k, v in o.items():
            yield from walk(v, f"{path}.{k}")
    elif isinstance(o, list):
        for i, v in enumerate(o):
            yield from walk(v, f"{path}[{i}]")
    else:
        yield path, o

bad = ("未", "没有", "缺", "TODO", "待补", "not done", "missing", "null", "None")
seen = set()
print("=== 含'未/没有/缺'的字符串 ===")
for path, v in walk(d):
    if isinstance(v, str) and any(b in v for b in ("未", "没有", "缺", "待补", "不完整")):
        t = v.strip()
        if len(t) > 6 and t not in seen:
            seen.add(t)
            print(f"{path}: {t[:200]}")
print("\n=== null 值字段 ===")
for path, v in walk(d):
    if v is None:
        print(path)
