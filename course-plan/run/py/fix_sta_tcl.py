p = "/mnt/c/1/course-plan/run/py/chip_sta_signoff.py"
s = open(p, encoding="utf-8").read()
s = s.replace("report_tns -max\nreport_tns -min\n", "report_tns\n")
open(p, "w", encoding="utf-8").write(s)
print("patched report_tns; size", len(s))
