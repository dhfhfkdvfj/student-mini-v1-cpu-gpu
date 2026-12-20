# -*- coding: utf-8 -*-
p = "/mnt/c/1/course-plan/run/py/build_report.py"
s = open(p, encoding="utf-8").read()
old = "签核阶梯 L1–L8：把「指南要求但没做」逐条变成可复核结论"
new = "签核阶梯 L1–L10：把「指南要求但没做」逐条变成可复核结论（L9/L10 为不可行登记）"
if old in s:
    s = s.replace(old, new)
    open(p, "w", encoding="utf-8").write(s)
    print("patched heading")
print("L1–L10" in s)
