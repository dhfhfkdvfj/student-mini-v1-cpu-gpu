#!/usr/bin/env python3
"""Decode a 32-bit-word $readmemh init file and look for BIOS strings."""
import re
import sys

path = sys.argv[1]
words = []
for token in re.findall(r"[0-9a-fA-F]{8}", open(path).read()):
    words.append(int(token, 16))
blob = b"".join(w.to_bytes(4, "little") for w in words)
for needle in (b"ACCEL_DEBUG", b"tag=", b"rows=", b"STUDENT_CPU_BEGIN"):
    index = blob.find(needle)
    print(f"{needle!r}: at {index:#x}" if index >= 0 else f"{needle!r}: NOT FOUND")
for needle in (b"ACCEL_DEBUG",):
    index = blob.find(needle)
    if index >= 0:
        chunk = blob[index:index + 120]
        printable = "".join(chr(c) if 32 <= c < 127 else "." for c in chunk)
        print("context:", printable)
