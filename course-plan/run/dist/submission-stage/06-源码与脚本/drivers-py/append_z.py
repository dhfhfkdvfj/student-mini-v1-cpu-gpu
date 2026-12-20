import sys
p = "/mnt/c/1/course-plan/run/执行报告.md"
sec = open("/mnt/c/1/course-plan/run/_gate_z_section.md", encoding="utf-8").read()
s = open(p, encoding="utf-8").read()
if "## 4z. G10 天线收敛" in s:
    print("already present")
    sys.exit(0)
s = s.rstrip() + "\n\n" + sec + "\n"
open(p, "w", encoding="utf-8").write(s)
print("appended, bytes:", len(s))
