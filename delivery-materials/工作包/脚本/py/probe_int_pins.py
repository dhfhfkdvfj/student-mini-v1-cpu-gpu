import os, re
base = "/home/h18/course/student-mini-v1-cpu-gpu/sources/integration/student-mini"
print("integration files:")
for f in sorted(os.listdir(base)):
    print(" ", f, os.path.getsize(os.path.join(base, f)))
for name in ("eco_chip_io.tcl",):
    fp = os.path.join(base, name)
    print("=====", name)
    print(open(fp, errors="replace").read()[:2500])
# search scripts for cpu pin placement
scripts = "/home/h18/course/student-mini-v1-cpu-gpu/sources/scripts"
for f in sorted(os.listdir(scripts)):
    if "cpu" in f.lower() and ("physical" in f.lower() or "top" in f.lower() or "platform" in f.lower()):
        print("script", f, os.path.getsize(os.path.join(scripts, f)))
for f in ("prepare_student_mini_cpu_top_physical.py", "run_student_mini_platform_physical.py", "run_student_mini_platform_physical_ctx.py"):
    fp = os.path.join(scripts, f)
    if os.path.exists(fp):
        txt = open(fp, errors="replace").read()
        print("=====", f, len(txt))
        for i, l in enumerate(txt.splitlines()):
            if re.search(r"pin|IO_PLACER|place_io|pins", l, re.I):
                print(f"{i+1}: {l[:220]}")
