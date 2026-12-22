import re, json, html
p = "/mnt/c/Users/27638/Downloads/report.html"
s = open(p, encoding="utf-8", errors="replace").read()
blocks = re.findall(r"(?is)<script[^>]*>(.*?)</script>", s)
print("script blocks", len(blocks), [len(b) for b in blocks][:10])
for i, b in enumerate(blocks):
    t = b.strip()
    print(f"--- block {i} len={len(t)} head={t[:120]!r}")
# look for JSON assignments
for m in re.finditer(r"(?s)(const|let|var|window\.)\s*([A-Za-z_$][\w$]*)\s*=\s*(\{|\[)", s):
    name = m.group(2)
    start = m.end() - 1
    # try to find matching bracket
    depth = 0
    in_str = None
    esc = False
    i = start
    while i < len(s):
        c = s[i]
        if in_str:
            if esc:
                esc = False
            elif c == "\\":
                esc = True
            elif c == in_str:
                in_str = None
        else:
            if c in "\"'":
                in_str = c
            elif c in "{[": 
                depth += 1
            elif c in "}]":
                depth -= 1
                if depth == 0:
                    break
        i += 1
    seg = s[start:i+1]
    if len(seg) > 5000:
        print(f"JSON candidate {name} len={len(seg)}")
        try:
            obj = json.loads(seg)
            print("  parsed keys:", list(obj)[:20] if isinstance(obj, dict) else type(obj))
            json.dump(obj, open(f"/mnt/c/1/course-plan/run/_report_{name}.json", "w", encoding="utf-8"), ensure_ascii=False, indent=1)
        except Exception as e:
            print("  parse fail", e)
