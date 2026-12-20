import gzip
import re

for name in ["cpu", "gpu"]:
    p = f"/home/h18/course/student-mini-v1-cpu-gpu/physical/{name}/top/logs/6_finish.rpt.gz"
    txt = gzip.open(p, "rt", errors="replace").read()
    print("==", name, len(txt), "bytes")
    secs = re.findall(r"^finish (\S+.*)$", txt, re.M)
    seen = []
    for s in secs:
        if s not in seen:
            seen.append(s)
    print("  sections:", len(seen))
    for s in seen[:40]:
        print("   ", s)
    for pat in [r"worst slack max (-?[\d.]+)", r"^wns max (-?[\d.]+)", r"^tns max (-?[\d.]+)",
                r"^worst slack min (-?[\d.]+)", r"period_min = ([\d.]+) fmax = ([\d.]+)",
                r"^Total\s+\S+\s+\S+\s+\S+\s+(\S+)"]:
        m = re.findall(pat, txt, re.M)
        print("  PAT", pat, "->", m[:4])
