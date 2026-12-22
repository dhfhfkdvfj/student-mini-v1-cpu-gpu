import os, glob, json

base = "/home/h18/course/student-mini-v1-cpu-gpu/physical"
for d in ("cpu/rom-bank-00", "gpu/vortex_physical_top_q0", "gpu/partition"):
    print("=" * 60)
    p = os.path.join(base, d)
    print(d, "exists:", os.path.isdir(p))
    for f in sorted(glob.glob(os.path.join(p, "*")))[:30]:
        print("  ", os.path.basename(f), os.path.getsize(f))

print("\n=== all .lib under physical ===")
for f in sorted(glob.glob(os.path.join(base, "**", "*.lib"), recursive=True))[:30]:
    print(f.replace(base + "/", ""), os.path.getsize(f))
print("\n=== all .lef under physical ===")
for f in sorted(glob.glob(os.path.join(base, "**", "*.lef"), recursive=True))[:20]:
    print(f.replace(base + "/", ""), os.path.getsize(f))
print("\n=== all .gds / .odb / .json under physical (top few) ===")
for pat in ("*.gds", "*.odb", "6_final.*"):
    for f in sorted(glob.glob(os.path.join(base, "**", pat), recursive=True))[:40]:
        print(f.replace(base + "/", ""), os.path.getsize(f))
    print("--")
