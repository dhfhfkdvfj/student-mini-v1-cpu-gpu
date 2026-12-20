import re, os
p = "/mnt/c/1/course-plan/run/report/report.html"
s = open(p, encoding="utf-8").read()
print("bytes", len(s))
print("整芯片签核:", s.count("整芯片签核"))
print("签核阶梯:", s.count("签核阶梯"))
secs = re.findall(r'<section id="([a-z0-9_-]+)"', s)
print("sections", len(secs), secs[-5:])
print("has 61%:", "61%" in s, "| has 60.7:", "60.7" in s)
print("has G4 FAIL row:", "引脚一致性" in s)
print("章节闭合 </section>:", s.count("</section>"))
