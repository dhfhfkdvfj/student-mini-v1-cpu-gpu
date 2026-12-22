p = "/mnt/c/1/course-plan/run/logs/gpu_sdc.log"
txt = open(p, encoding="utf-8", errors="replace").read()
i = txt.find("slack (VIOLATED)")
start = txt.rfind("Startpoint:", 0, i)
print(txt[start:i + 60])
