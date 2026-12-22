import json, os, glob, re

PKG = "/home/h18/course/student-mini-v1-cpu-gpu"
for chip in ("cpu", "gpu"):
    top = os.path.join(PKG, "physical", chip, "top")
    print("=====", chip, "top files")
    for f in sorted(os.listdir(top)):
        print(" ", f, os.path.getsize(os.path.join(top, f)) if os.path.isfile(os.path.join(top, f)) else "dir")
    inp = os.path.join(top, "inputs.json")
    if os.path.exists(inp):
        d = json.load(open(inp))
        print(" inputs keys:", list(d.keys())[:40])
        for k in list(d.keys()):
            v = d[k]
            if isinstance(v, dict) and len(str(v)) < 800:
                print("  ", k, "=", json.dumps(v, ensure_ascii=False)[:600])
    # search for pin-related files anywhere in physical/<chip>
    hits = []
    for root, dirs, files in os.walk(os.path.join(PKG, "physical", chip)):
        for f in files:
            if re.search(r"pin|pins|ports", f, re.I):
                hits.append(os.path.join(root, f).replace(PKG, ""))
    print(" pin-ish files:", hits[:40])
# guide mentions CPU evidence 321/321 - where from?
g = open("/mnt/c/1/course-plan/run/SOC-双芯片签核推进指南-2026-12-11.md", encoding="utf-8").read().splitlines()
for i, l in enumerate(g):
    if "321" in l or "2366" in l:
        print("guide", i + 1, l[:300])
