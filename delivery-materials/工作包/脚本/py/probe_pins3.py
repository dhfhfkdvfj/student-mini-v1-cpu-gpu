import os, gzip, re, json, subprocess

G = "/mnt/c/1/course-plan/run/SOC-双芯片签核推进指南-2026-12-11.md"
lines = open(G, encoding="utf-8").read().splitlines()
for i, l in enumerate(lines):
    if "引脚" in l or "pincmp" in l or "verify_pin" in l:
        print("G", i + 1, l[:240])

print("==== GPU io.tcl contexts for missing pins")
P = "/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/partition"
for q in ("q0_LL", "q1_LR", "q2_UL", "q3_UR"):
    txt = open(os.path.join(P, q, "io.tcl"), errors="replace").read()
    for name in ("rst_ni", "mem_rsp_tag_i[17]", "mem_rsp_tag_i[18]", "mem_rsp_tag_i[16]"):
        idx = txt.find(name)
        if idx >= 0:
            print("---", q, name, "at", idx)
            print(txt[max(0, idx - 250):idx + 250].replace("\n", " | "))
    # count pins
    print(q, "dict sets", txt.count("dict set student_mini_pins"))

print("==== GPU io.tcl tail")
txt = open(os.path.join(P, "q0_LL", "io.tcl"), errors="replace").read()
print(txt[-1500:])

print("==== CPU top config.mk tail / pin related")
cfg = open("/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/config/config.mk", errors="replace").read()
for l in cfg.splitlines():
    if re.search(r"pin|PIN|io|IO|DIE|FLOOR|PLACE", l):
        print(" ", l[:300])
print("==== CPU top logs grep pin")
for f in os.listdir("/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/logs"):
    if f.endswith(".gz") and ("make" in f or "audit" in f):
        data = gzip.open(os.path.join("/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/logs", f), "rb").read().decode("utf-8", "replace")
        hits = [l for l in data.splitlines() if re.search(r"pin|PINS|pin_placement", l, re.I)]
        print(f, len(data), "pin-lines", len(hits))
        for h in hits[:10]:
            print("   ", h[:200])

print("==== CPU reaudit-of completion")
d = json.load(open("/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/reaudit-of/completion.json"))
print(list(d.keys()))
for k in list(d.keys()):
    if "pin" in k.lower() or "audit" in k.lower() or "reason" in k.lower():
        print(k, str(d[k])[:600])

print("==== top DEF of gpu cpu pin samples")
for chip in ("cpu", "gpu"):
    fp = f"/home/h18/course/student-mini-v1-cpu-gpu/physical/{chip}/top/6_final.def.gz"
    with gzip.open(fp, "rt", errors="replace") as fh:
        found = False
        for line in fh:
            if line.startswith("PINS "):
                n = int(line.split()[1])
                print(chip, "PINS", n)
                for _ in range(n):
                    l = fh.readline()
                    if not l.strip().startswith("-"):
                        pass
                found = True
                break
