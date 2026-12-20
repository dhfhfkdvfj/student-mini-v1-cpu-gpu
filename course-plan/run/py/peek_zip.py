import csv
import os
import zipfile

DIST = "/mnt/c/1/course-plan/run/dist"
zp = os.path.join(DIST, "submission-final.zip")
z = zipfile.ZipFile(zp)
names = z.namelist()
print("zip bytes:", os.path.getsize(zp))
print("entries:", len(names))
chip = [n for n in names if n.startswith("03-证据包/chip-signoff/")]
print("chip-signoff files:", len(chip))
for n in chip:
    print("  ", n)
print("sta json in 05:", sum(1 for n in names if n.startswith("05-日志/signoff/")))
print("has 00-PACKAGE-README:", "00-PACKAGE-README.md" in names)
print("report.html in zip:", [n for n in names if n.endswith("report.html")])
sz = sum(i.file_size for i in z.infolist())
print("uncompressed MB:", round(sz / 1e6, 2))
rows = list(csv.DictReader(open(os.path.join(DIST, "submission-final-filelist.csv"), encoding="utf-8")))
print("filelist rows:", len(rows))
print("filelist chip rows:", sum(1 for r in rows if r["path"].startswith("03-证据包/chip-signoff/")))
