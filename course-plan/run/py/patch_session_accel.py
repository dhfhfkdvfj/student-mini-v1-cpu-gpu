#!/usr/bin/env python3
"""Install the P3 accelerator helper and repair the session call site.

Two things are idempotently enforced:

1. ``bios/student_mini_accel.h`` equals the canonical copy in
   ``/mnt/c/1/course-plan/run/wp5-cpu/student_mini_accel.h``.
2. ``student_mini_session.c`` calls the accelerator once for P3 records and
   falls back to the scalar kernel exactly once for everything else.

The previous generator produced a nested ``#ifdef`` that re-ran the
accelerator when it returned 0xff, so every P1/P2 record was executed twice by
a helper that refuses non-P3 opcodes and never writes ``result``.  That is what
turned 20/330 bit-exact into the platform mismatch; the call site is rebuilt
from scratch here instead of being patched around.
"""
from __future__ import annotations

import pathlib
import sys

HELPER_SRC = pathlib.Path("/mnt/c/1/course-plan/run/wp5-cpu/student_mini_accel.h")
REPO = pathlib.Path("/home/h18/course/student-mini-v1-cpu-gpu")
BIOS = REPO / "sources/integration/litex/bios"
SESSION = BIOS / "student_mini_session.c"

CANONICAL = """#ifdef COURSE_STUDENT_MINI_ACCELERATOR
        if (student_mini_accelerator_execute(p,&result) == 0xffu)
            student_mini_execute(p,&result);
#else
        student_mini_execute(p,&result);
#endif
"""


def repair_call_site(text: str) -> tuple[str, bool]:
    lines = text.splitlines(keepends=True)
    start = None
    for index, line in enumerate(lines):
        if line.strip() != "#ifdef COURSE_STUDENT_MINI_ACCELERATOR":
            continue
        nxt = lines[index + 1] if index + 1 < len(lines) else ""
        if nxt.strip().startswith("if (student_mini_accelerator_execute"):
            start = index
            break
    if start is None:
        raise SystemExit("session.c: accelerator call site not found")
    stop = None
    for index in range(start + 1, len(lines)):
        if lines[index].startswith("        if(result.status==6)"):
            stop = index
            break
    if stop is None:
        raise SystemExit("session.c: end of accelerator call site not found")
    already = "".join(lines[start:stop]) == CANONICAL
    return "".join(lines[:start]) + CANONICAL + "".join(lines[stop:]), not already


def main() -> int:
    helper = HELPER_SRC.read_text()
    if "COURSE_ACCEL_HEADER" not in helper:
        raise SystemExit("helper lost its descriptor header contract")
    target = BIOS / "student_mini_accel.h"
    if not target.exists() or target.read_text() != helper:
        target.write_text(helper)
        print(f"helper updated: {target}")
    else:
        print(f"helper unchanged: {target}")

    text = SESSION.read_text()
    if '#include "student_mini_accel.h"' not in text:
        anchor = '#include "../../../software/include/student_mini_scalar.h"\n'
        if anchor not in text:
            raise SystemExit("session.c: scalar include anchor missing")
        text = text.replace(
            anchor,
            anchor
            + '#ifdef COURSE_STUDENT_MINI_ACCELERATOR\n#include "student_mini_accel.h"\n#endif\n',
            1,
        )
        print("include inserted")
    repaired, changed = repair_call_site(text)
    if changed:
        SESSION.write_text(repaired)
        print(f"call site repaired: {SESSION}")
    else:
        print(f"call site unchanged: {SESSION}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
