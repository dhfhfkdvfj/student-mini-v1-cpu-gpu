import os, zipfile, sys
p = "/mnt/c/Users/27638/Documents/xwechat_files/wxid_d8bqj9bd9g1p22_bc93/msg/file/2026-12/route-b-submission.zip"
if not os.path.exists(p):
    print("MISSING", p); sys.exit(1)
print("size", os.path.getsize(p))
z = zipfile.ZipFile(p)
items = z.infolist()
print("entries", len(items))
tot = sum(i.file_size for i in items)
print("uncompressed total", tot, f"{tot/1e9:.2f} GB")
# top-level dirs
from collections import Counter
c = Counter()
for i in items:
    parts = i.filename.split("/")
    c[parts[0] if len(parts) > 1 else "(root)"] += 1
for k, v in c.most_common(40):
    print(f"{v:6d}  {k}")
print("\n== 最大的 25 个文件 ==")
for i in sorted(items, key=lambda x: -x.file_size)[:25]:
    print(f"{i.file_size:12d}  {i.filename}")
print("\n== 关键词命中（可能补工具链）==")
kw = ["klayout", "netgen", "saif", "vcd", "vortex", "gds", "cdl", "liberty", "yosys", "openroad", "verilator", "pow", "energy", "gate", "cells_"]
seen = 0
for i in items:
    low = i.filename.lower()
    if any(k in low for k in kw):
        print(f"{i.file_size:12d}  {i.filename}")
        seen += 1
        if seen > 60:
            print("...(truncated)"); break
