import os, zipfile
src = "/mnt/c/Users/27638/Documents/xwechat_files/wxid_d8bqj9bd9g1p22_bc93/msg/file/2026-12/route-b-submission.zip"
dst = "/mnt/c/1/course-plan/run/_inbox/route-b"
os.makedirs(dst, exist_ok=True)
z = zipfile.ZipFile(src)
# 先解小文件（脚本/日志），大件（内层 zip 与 6_final.def）最后
items = sorted(z.infolist(), key=lambda i: i.file_size)
big = 0
for i in items:
    if i.filename.endswith("/"):
        continue
    out = os.path.join(dst, i.filename)
    os.makedirs(os.path.dirname(out), exist_ok=True)
    if i.file_size > 100_000_000:
        big += 1
        continue
    with z.open(i) as f, open(out, "wb") as g:
        g.write(f.read())
print("extracted small files, skipped big:", big)
for i in sorted(items, key=lambda x: -x.file_size)[:5]:
    print("BIG:", i.file_size, i.filename)
