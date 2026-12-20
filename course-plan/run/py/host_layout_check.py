#!/usr/bin/env python3
"""Host-side layout check for the P3 accelerator helper.

Runs the *real* C helper (sources/integration/litex/bios/student_mini_accel.h)
on the host with a memfd that is mapped twice -- once at MAIN_RAM_BASE and once
at UNCACHED_DRAM_BASE -- so it models the uncached alias of the SoC.  The helper
programs its arena through the cached alias and must produce exactly the same
bytes as the RTL test's fill() convention (tests/rtl/test_student_mini_p3.py):
descriptor envelope word 0 = 1|opcode<<8, payload permuted out of the wire
record.
"""
import ctypes
import struct
import subprocess
import sys
import tempfile
from pathlib import Path

SRC = Path("/home/h18/course/student-mini-v1-cpu-gpu/sources")
IMAGE = max(SRC.glob("build/student-mini/combined-cpu-v2/*/loader.bin"),
            key=lambda p: p.stat().st_mtime)
RECORD_BYTES = 1936
REC = {
    "magic": 0, "op": 4, "rows": 16, "hidden": 32, "inter": 36,
    "experts": 56, "scales": 64, "routes": 92,
    "acts": 128, "gate": 400, "up": 912, "down": 1424,
}
ARENA = {  # offsets inside the 4 KiB arena
    "desc": 0x000, "q": 0x040, "tiles": 0x080, "route": 0x0c0,
    "wgt": 0x100, "scale": 0x800, "out": 0x820,
}
MATRIX, SPAN = 256, 768
MAIN_RAM_BASE, UNCACHED_BASE = 0x40000000, 0xE2000000

HARNESS = r"""
#define _GNU_SOURCE
#include <fcntl.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/mman.h>
#include <sys/syscall.h>
#include <unistd.h>

#include "generated/csr.h"
#include "generated/mem.h"
#include "student_mini_scalar.h"
void flush_cpu_dcache(void);
#include "student_mini_accel.h"

#define WINDOW (4u << 20)

static void *map_shared_fd(int fd, unsigned long base, size_t len) {
    void *p = mmap((void *)(uintptr_t)base, len, PROT_READ | PROT_WRITE,
                   MAP_SHARED | MAP_FIXED, fd, 0);
    if (p != (void *)(uintptr_t)base) { perror("mmap"); exit(3); }
    return p;
}

void flush_cpu_dcache(void) {}

int main(int argc, char **argv) {
    if (argc < 3) { fprintf(stderr, "usage: %s record.bin dump.bin\n", argv[0]); return 2; }
    int fd = (int)syscall(SYS_memfd_create, "dram", 0);
    if (fd < 0 || ftruncate(fd, WINDOW) != 0) { perror("memfd"); return 3; }
    unsigned char *cached = map_shared_fd(fd, MAIN_RAM_BASE, WINDOW);
    unsigned char *alias  = map_shared_fd(fd, UNCACHED_DRAM_BASE, WINDOW);
    (void)alias;
    void *csr = mmap((void *)(uintptr_t)0xE0000000UL, 4096, PROT_READ | PROT_WRITE,
                     MAP_PRIVATE | MAP_ANONYMOUS | MAP_FIXED, -1, 0);
    if (csr == MAP_FAILED) { perror("csr mmap"); return 3; }

    static uint8_t record[1936];
    FILE *f = fopen(argv[1], "rb");
    if (!f || fread(record, 1, sizeof record, f) != sizeof record) { perror("record"); return 4; }
    fclose(f);

    student_mini_result r;
    memset(&r, 0, sizeof r);
    unsigned tc = student_mini_accelerator_execute(record, &r);
    fprintf(stderr, "helper status=%u count=%u\n", r.status, r.count);

    static uint8_t dump[4096];
    memcpy(dump, cached + COURSE_ACCEL_ARENA, sizeof dump);
    FILE *o = fopen(argv[2], "wb");
    if (!o || fwrite(dump, 1, sizeof dump, o) != sizeof dump) { perror("dump"); return 5; }
    fclose(o);
    (void)tc;
    return 0;
}
"""


def u32(data, off):
    return struct.unpack_from("<I", data, off)[0]


def expected_arena(record):
    """Build the arena the way tests/rtl/test_student_mini_p3.py fill() does."""
    rows = u32(record, REC["rows"])
    expert_ids = [u32(record, REC["experts"] + 4 * i) for i in range(rows)]
    arena = bytearray(4096)
    base = MAIN_RAM_BASE + 0x100000  # COURSE_ACCEL_ARENA

    def addr(off):
        return base + off

    desc = [0] * 16
    desc[0] = 1 | (3 << 8)
    desc[1] = rows
    desc[2] = rows
    desc[3] = 16
    desc[4] = addr(ARENA["q"])
    desc[7] = addr(ARENA["tiles"])
    desc[8] = addr(ARENA["route"])
    desc[10] = addr(ARENA["wgt"])
    desc[11] = addr(ARENA["scale"])
    desc[12] = addr(ARENA["out"])
    desc[14] = 16 | (2 << 16)
    struct.pack_into("<16I", arena, ARENA["desc"], *desc)

    arena[ARENA["q"]:ARENA["q"] + 16 * rows] = record[REC["acts"]:REC["acts"] + 16 * rows]
    for row in range(rows):
        struct.pack_into("<4I", arena, ARENA["tiles"] + 16 * row,
                         row, 1, expert_ids[row], 0)
    for row in range(rows):
        arena[ARENA["route"] + 4 * row:ARENA["route"] + 4 * row + 4] = \
            record[REC["routes"] + 4 * row:REC["routes"] + 4 * row + 4]
    for expert in range(2):
        for k, key in enumerate(("gate", "up", "down")):
            off = ARENA["wgt"] + expert * SPAN + k * MATRIX
            arena[off:off + MATRIX] = record[REC[key] + expert * MATRIX:
                                              REC[key] + expert * MATRIX + MATRIX]
    arena[ARENA["scale"]:ARENA["scale"] + 20] = record[REC["scales"]:REC["scales"] + 20]
    return bytes(arena), rows


def main():
    indices = [int(a) for a in sys.argv[1:]] or [660, 670]
    image = IMAGE.read_bytes()
    work = Path(tempfile.mkdtemp(prefix="accel_layout_"))
    (work / "generated").mkdir()
    (work / "generated" / "csr.h").write_text(
        "#ifndef STUB_CSR_H\n#define STUB_CSR_H\n"
        "#define ACCELERATOR_BASE 0xe0000000UL\n#endif\n")
    (work / "generated" / "mem.h").write_text(
        "#ifndef STUB_MEM_H\n#define STUB_MEM_H\n"
        "#define MAIN_RAM_BASE 0x40000000UL\n#define UNCACHED_DRAM_BASE 0xe2000000UL\n"
        "#endif\n")
    (work / "harness.c").write_text(HARNESS)
    exe = work / "harness"
    subprocess.run([
        "gcc", "-std=gnu11", "-O1", "-o", str(exe), str(work / "harness.c"),
        "-I", str(work),
        "-I", str(SRC / "integration" / "litex" / "bios"),
        "-I", str(SRC / "software" / "include"),
    ], check=True)
    ok = True
    for index in indices:
        record = image[index * RECORD_BYTES:(index + 1) * RECORD_BYTES]
        assert u32(record, REC["magic"]) == 0x31494E4D, f"record {index} magic"
        assert u32(record, REC["op"]) == 3, f"record {index} op"
        rec_path = work / f"record_{index}.bin"
        rec_path.write_bytes(record)
        dump_path = work / f"dump_{index}.bin"
        res = subprocess.run([str(exe), str(rec_path), str(dump_path)],
                             capture_output=True, text=True)
        if res.returncode != 0:
            print(f"record {index}: harness failed rc={res.returncode} {res.stderr}")
            ok = False
            continue
        got = dump_path.read_bytes()
        want, rows = expected_arena(record)
        # 0xff0 is the helper's deliberate canary word (0x5a5a5a5a).
        diffs = [i for i in range(4096)
                 if got[i] != want[i] and not 0xFF0 <= i < 0xFF4]

        def zone_of(off):
            best = "desc"
            for k, v in ARENA.items():
                if v <= off:
                    best = k
            return best

        zones = sorted({zone_of(i) for i in diffs})
        print(f"record {index}: rows={rows} helper='{res.stderr.strip()}' "
              f"diff_bytes={len(diffs)} zones={zones[:6]}")
        if diffs:
            ok = False
            for i in diffs[:8]:
                print(f"   @0x{i:03x} got={got[i]:02x} want={want[i]:02x}")
    print("LAYOUT_CHECK:", "PASS" if ok else "FAIL")
    return 0 if ok else 1


if __name__ == "__main__":
    raise SystemExit(main())
