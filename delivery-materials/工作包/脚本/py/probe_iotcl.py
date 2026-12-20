import re, os
p = "/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/partition/q0_LL/io.tcl"
t = open(p).read()
i = t.find("student_mini_pins")
print("len", len(t), "idx", i)
print(t[i-200:i+1200])
for name in ("mem_rsp_tag_i[17]", "mem_rsp_tag_i[18]", "busy_o"):
    for j, line in enumerate(t.splitlines()):
        if name in line:
            print("LINE", j + 1, repr(line[:200]))
p2 = "/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/partition/q2_UL/io.tcl"
t2 = open(p2).read()
for j, line in enumerate(t2.splitlines()):
    if "rst_ni" in line:
        print("Q2 LINE", j + 1, repr(line[:200]))
