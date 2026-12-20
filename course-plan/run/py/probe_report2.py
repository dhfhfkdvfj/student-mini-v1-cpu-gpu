import re
p = "/mnt/c/1/course-plan/run/report/report.html"
s = open(p, encoding="utf-8").read()
print("bytes", len(s))
print("section tags:", re.findall(r'<section[^>]*>', s)[-6:])
i = s.find("引脚一致性")
print("...context around 引脚一致性...")
print(s[max(0, i - 400):i + 200].replace("\n", " ")[:700])
print("count <h2>:", s.count("<h2>"))
print("titles:", re.findall(r'<h2>([^<]{0,30})', s)[-6:])
