import os
import subprocess

print("== ORFS designs ==")
d = "/home/h18/orfs/flow/designs/sky130hd"
if os.path.isdir(d):
    for x in sorted(os.listdir(d)):
        print("  ", x)

print("== package physical/gpu ==")
p = "/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu"
for root, dirs, files in os.walk(p):
    rel = os.path.relpath(root, p)
    depth = rel.count(os.sep)
    if depth <= 2:
        print(" ", rel, "dirs=", sorted(dirs)[:8], "files=", sorted(files)[:8])
    if depth > 2:
        dirs[:] = []

print("== package physical/cpu top config ==")
p2 = "/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/config"
if os.path.isdir(p2):
    for x in sorted(os.listdir(p2)):
        print("  ", x, os.path.getsize(os.path.join(p2, x)))

print("== free mem ==")
print(subprocess.run(["free", "-m"], capture_output=True, text=True).stdout.split("\n")[1])
