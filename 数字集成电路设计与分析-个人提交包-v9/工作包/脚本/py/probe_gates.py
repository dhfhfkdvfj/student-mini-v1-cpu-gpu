import re
G = "/mnt/c/1/course-plan/run/SOC-双芯片签核推进指南-2026-12-11.md"
lines = open(G, encoding="utf-8").read().splitlines()
print("=== guide 405-445")
for i in range(404, min(445, len(lines))):
    print(i + 1, lines[i])
print("=== G3/G4/G9 bases")
t = open("/mnt/c/1/course-plan/run/py/build_signoff.py", encoding="utf-8").read()
for chip in ("cpu", "gpu"):
    m = re.search(r"def gates_%s\(.*?\n    \]" % chip, t, re.S)
    body = m.group(0) if m else ""
    for gid in ("G3", "G4", "G9"):
        mm = re.search(r'\(("%s".*?)\),\n' % gid, body, re.S)
        if mm:
            print("-----", chip, gid)
            print(mm.group(0)[:1100])
