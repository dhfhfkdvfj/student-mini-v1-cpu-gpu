p = "/mnt/c/1/course-plan/run/py/make_evidence.py"
d = open(p, encoding="utf-8").read()
for i, l in enumerate(d.split("\n"), 1):
    if any(k in l for k in ("6_lvs", "6_finish", "6_drc", "antennas", "SHA256SUMS", "p3_fanout", "ord/")):
        print(i, l.strip()[:160])
