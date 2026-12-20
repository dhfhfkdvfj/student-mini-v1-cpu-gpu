import os, json, subprocess

ROOTS = ["/home", "/mnt/c/1", "/mnt/d", "/mnt/e", "/mnt/wsl", "/mnt/wslg"]
for r in ROOTS:
    print("ROOT", r, os.path.exists(r))
names = ("baseline_pins.json", "pin_locations.json", "verify_pin_compat.py", "extract_baseline_pins.py", "extract_gpu_pins.py")
for r in ROOTS:
    if not os.path.exists(r):
        continue
    for root, dirs, files in os.walk(r):
        # skip huge obvious dirs
        if any(s in root for s in ("/node_modules/", "/.venv/", "/site-packages/", "/proc/", "/sys/")):
            dirs[:] = []
            continue
        for f in files:
            if f in names or f in ("chip_pins.json", "io.tcl", "pincmp"):
                print("FOUND", os.path.join(root, f))
# CPU/GPU top completion bindings
for chip in ("cpu", "gpu"):
    cp = f"/home/h18/course/student-mini-v1-cpu-gpu/physical/{chip}/top/completion.json"
    d = json.load(open(cp))
    print("=====", chip, "completion bindings", len(d.get("bindings", {})))
    for k in d.get("bindings", {}):
        if any(s in k.lower() for s in ("pin", "baseline", "io", "top", "placement", "config")):
            print("  ", k)
    print("artifacts", json.dumps(d.get("artifacts", {}), indent=1)[:1200])
