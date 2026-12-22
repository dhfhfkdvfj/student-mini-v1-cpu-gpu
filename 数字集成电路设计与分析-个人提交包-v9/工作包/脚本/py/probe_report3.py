import re
p = "/mnt/c/1/course-plan/run/report/report.html"
s = open(p, encoding="utf-8").read()
ids = re.findall(r'<section id="([^"]+)"', s)
print(len(ids), ids)
print("chip in ids:", "chip" in ids)
print("gpu in ids:", "gpu" in ids, "| cpu in ids:", "cpu" in ids)
# where does chip h2 live?
i = s.find("整芯片签核（CPU SoC")
print("chip h2 at", i, "| preceding 120:", s[max(0,i-160):i].replace("\n"," ")[-120:])
print("ladder present:", "签核阶梯" in s)
