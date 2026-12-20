import os, glob, sys

roots = ["/home/h18/course", "/mnt/c/1", "/mnt/d", "/home/h18/orfs"]
pats = ["*_TT_1p8V_25C.lib", "vortex_sp_*.lib", "vortex_dp_*.lib", "*openram*/**/*.lib"]
seen = set()
for r in roots:
    for pat in ("*.lib",):
        for p in glob.glob(os.path.join(r, "**", pat), recursive=True):
            base = os.path.basename(p)
            if ("vortex" in base.lower() or "openram" in p.lower()) and p not in seen:
                seen.add(p)
                print(os.path.getsize(p), p)
    print("-- scanned", r, flush=True)
print("total", len(seen))
