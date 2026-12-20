import gzip
import re

CASES = {
    "cpu": ("/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/6_final.v.gz",
            "/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/6_final.def.gz"),
    "gpu": ("/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/top/6_final.v.gz",
            "/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/top/6_final.def.gz"),
}
for name, (v, d) in CASES.items():
    txt = gzip.open(v, "rt", errors="replace").read()
    insts = re.findall(r"^\s+(sky130_fd_sc_hd__\w+|[A-Za-z_][\w$]*)\s+(?:#\(|\w+\s*\()", txt, re.M)
    print("==", name, "instances(naive):", len(insts))
    cells = re.findall(r"^\s+(sky130_fd_sc_hd__\w+)\s+\w+\s*\(", txt, re.M)
    print("   sky130 cells:", len(cells))
    diodes = sum(1 for c in cells if c.endswith("diode_2"))
    print("   diode_2:", diodes)
    fill = sum(1 for c in cells if "__fill_" in c)
    tap = sum(1 for c in cells if c.endswith("tapvpwrvgnd_1"))
    print("   fill:", fill, "tap:", tap)
    macro = re.findall(r"^\s+((?:vortex_sp|student_mini_cpu_rom_bank|vortex_physical_top_q)\w*)\s+\w+\s*\(", txt, re.M)
    print("   macros:", len(macro))
    modules = re.findall(r"^module (\w+)", txt, re.M)
    print("   modules:", modules[:6], "n=", len(modules))
