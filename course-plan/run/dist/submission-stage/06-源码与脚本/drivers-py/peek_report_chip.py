h = open("/mnt/c/1/course-plan/run/report/report.html", encoding="utf-8").read()
i = h.find('<section id="chip">')
seg = h[i:i + 1400]
print(seg.replace("\n", " "))
print("---")
print("css warn:", ".warn" in h, "bad:", ".bad" in h, "pass:", ".pass" in h)
print("sections:", h.count("<section id="))
print("has 整芯片签核 nav:", 'href="#chip"' in h)
print("size:", len(h))
