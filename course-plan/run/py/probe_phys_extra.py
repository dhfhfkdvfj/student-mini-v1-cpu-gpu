import os, json, gzip, re

PKG = "/home/h18/course/student-mini-v1-cpu-gpu/physical"
for chip in ("cpu", "gpu"):
    print("=====", chip)
    for root, dirs, files in os.walk(os.path.join(PKG, chip)):
        rel = os.path.relpath(root, os.path.join(PKG, chip))
        depth = rel.count(os.sep)
        if depth <= 2:
            print(" DIR", rel, "files:", len(files))
            if depth == 1:
                for f in sorted(files)[:20]:
                    print("    ", f, os.path.getsize(os.path.join(root, f)))
print("===== cpu reaudit-of")
p = os.path.join(PKG, "cpu", "top", "reaudit-of")
for root, dirs, files in os.walk(p):
    for f in files:
        fp = os.path.join(root, f)
        print(os.path.relpath(fp, p), os.path.getsize(fp))
print("===== gpu partition tree")
p = os.path.join(PKG, "gpu", "partition")
for root, dirs, files in os.walk(p):
    rel = os.path.relpath(root, p)
    if rel.count(os.sep) <= 1:
        print(" DIR", rel, sorted(files)[:30])
print("===== cpu/gpu logs list")
for chip in ("cpu", "gpu"):
    p = os.path.join(PKG, chip, "top", "logs")
    print(chip, sorted(os.listdir(p)))
print("===== CPU top inputs json")
d = json.load(open(os.path.join(PKG, "cpu", "top", "inputs.json")))
for k, v in d.items():
    print(k, str(v)[:300])
print("===== GPU top inputs json")
d = json.load(open(os.path.join(PKG, "gpu", "top", "inputs.json")))
for k, v in d.items():
    print(k, str(v)[:300])
