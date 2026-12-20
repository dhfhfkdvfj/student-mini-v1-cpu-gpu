import re

p = "/mnt/c/1/course-plan/run/执行报告.md"
s = open(p, encoding="utf-8").read()
i = s.find("§4am")
print("idx", i)
seg = s[i:i + 2600] if i >= 0 else ""
print(seg)
print("----- gatesim mentions")
for m in re.finditer(r"[^\n]*gate[^\n]*", s, re.I):
    line = m.group(0)
    if "gatesim" in line.lower() or "门级" in line:
        print(line[:220])
