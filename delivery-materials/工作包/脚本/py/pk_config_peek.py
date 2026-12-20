import json, os, glob

base = "/home/h18/course/student-mini-v1-cpu-gpu/physical"
for chip in ("cpu/top", "gpu/top"):
    print("=" * 72)
    print(chip)
    for cfg in sorted(glob.glob(os.path.join(base, chip, "config/*"))):
        print("--", os.path.basename(cfg), os.path.getsize(cfg))
        if cfg.endswith(".mk"):
            txt = open(cfg, errors="replace").read()
            print(txt[:2500])
    p = os.path.join(base, chip, "inputs.json")
    if os.path.exists(p):
        d = json.load(open(p))
        print("-- inputs.json keys:", list(d))
        for k, v in d.items():
            s = json.dumps(v, ensure_ascii=False)
            print(f"   {k}: {s[:700]}")
