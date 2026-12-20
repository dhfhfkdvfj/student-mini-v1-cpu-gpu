import json, os, subprocess, sys
PHYS = "/home/h18/course/student-mini-v1-cpu-gpu/physical"
for chip in ("cpu", "gpu"):
    top = os.path.join(PHYS, chip, "top")
    print("==", chip, "==")
    for f in ("inputs.json",):
        p = os.path.join(top, f)
        if os.path.exists(p):
            d = json.load(open(p))
            print(f, "keys:", list(d)[:20])
            print(json.dumps(d, ensure_ascii=False)[:1200])
    cfg = os.path.join(top, "config")
    if os.path.isdir(cfg):
        for name in sorted(os.listdir(cfg))[:10]:
            p = os.path.join(cfg, name)
            print("-- cfg", name, os.path.getsize(p))
            if name.endswith((".json", ".tcl", ".mk", ".txt")):
                print(open(p, errors="replace").read()[:900])
