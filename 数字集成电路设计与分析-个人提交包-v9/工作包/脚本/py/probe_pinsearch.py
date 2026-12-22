import os, re, json

ROOT = "/home/h18/course/student-mini-v1-cpu-gpu"
hits = []
for root, dirs, files in os.walk(ROOT):
    # skip huge data dirs
    if any(x in root for x in ("/physical/gpu/partition", "/physical/cpu/rom-bank")):
        continue
    for f in files:
        n = f.lower()
        if any(k in n for k in ("pin", "io.tcl", "pincmp", "baseline_pin", "pinmap")):
            hits.append(os.path.relpath(os.path.join(root, f), ROOT))
print("filename hits:", len(hits))
for h in hits[:60]:
    print(" ", h)

# search text for place_pin / student_mini_pins / chip_pins in small files
print("content search")
cnt = 0
for root, dirs, files in os.walk(ROOT):
    if "/data/" in root or "/physical/gpu/partition" in root:
        continue
    for f in files:
        fp = os.path.join(root, f)
        try:
            if os.path.getsize(fp) > 3_000_000:
                continue
            if fp.endswith(".gz") or fp.endswith(".bin") or fp.endswith(".jsonl"):
                continue
            data = open(fp, "rb").read()
        except Exception:
            continue
        if b"place_pin" in data or b"student_mini_pins" in data or b"chip_pins" in data or b"pincmp" in data:
            print(" ", os.path.relpath(fp, ROOT), len(data))
            cnt += 1
            if cnt > 40:
                break
    if cnt > 40:
        break
print("done")
# CPU top DEF pin coordinate sample & counts on die boundary
import gzip
fp = "/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/6_final.def.gz"
with gzip.open(fp, "rt", errors="replace") as fh:
    for line in fh:
        if line.startswith("PINS "):
            print("cpu", line.strip())
            pins = []
            cur = None
            for i in range(330):
                l = fh.readline()
                if l.startswith("- "):
                    cur = l.strip().split()[1]
                elif "PLACED" in l or "FIXED" in l:
                    pins.append((cur, l.strip()))
                elif l.startswith("END PINS"):
                    break
            print("read", len(pins))
            for p in pins[:8]:
                print("  ", p)
            print("  last", pins[-3:])
            break
