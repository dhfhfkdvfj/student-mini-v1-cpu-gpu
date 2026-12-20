import os, shutil, glob, json

cands = ["/opt/or/bin/sta", "/opt/or/bin/openroad", "/usr/bin/yosys", "/usr/bin/verilator"]
for c in cands:
    print(c, "exists:", os.path.exists(c), "size:", os.path.getsize(c) if os.path.exists(c) else "-")

lib = "/home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib"
print("liberty:", os.path.exists(lib), os.path.getsize(lib) if os.path.exists(lib) else "-")

# lef for sky130hd stdcells (for possible antenna/drc)
for pat in ("/home/h18/orfs/flow/platforms/sky130hd/lef/*.lef",
            "/home/h18/orfs/flow/platforms/sky130hd/lef/*.tlef"):
    for f in sorted(glob.glob(pat))[:10]:
        print("lef:", f, os.path.getsize(f))

# our own sim full-chip results
sim = "/home/h18/orfs/flow/results/sky130hd/sim/base"
print("\nsim results:")
for f in sorted(glob.glob(os.path.join(sim, "6_final.*"))):
    print("  ", os.path.basename(f), os.path.getsize(f))

print("\nGPU fullchip-sta numbers:")
d = json.load(open("/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/fullchip-sta/completion.json"))
for k in ("setup_wns_ns", "setup_tns_ns", "hold_wns_ns", "hold_tns_ns", "elapsed_seconds", "peak_rss_bytes", "reason"):
    print("  ", k, "=", d.get(k))
