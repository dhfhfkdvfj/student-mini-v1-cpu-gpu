import io

SRC = "/home/h18/course/student-mini-v1-cpu-gpu/sources"
MK = SRC + "/integration/litex/native_nano_bios/Makefile"
O2 = "CFLAGS += -O2 -finline-functions -funroll-loops\n"
O3 = "CFLAGS += -O3 -finline-functions -funroll-loops -fpeel-loops\n"
s = io.open(MK, encoding="utf-8").read()
s = s.replace(O2, "")
if O3 not in s:
    anchor = ("CFLAGS += -ffp-contract=off -fno-fast-math -I$(UPSTREAM_BIOS_DIRECTORY) "
              "-I$(COURSE_NATIVE_IMAGE_DIR) -I$(COURSE_ROOT)/software/include\n")
    assert anchor in s, "anchor not found"
    s = s.replace(anchor, anchor + O3, 1)
io.open(MK, "w", encoding="utf-8", newline="\n").write(s)
print([l for l in s.splitlines() if l.startswith("CFLAGS += -O")])
