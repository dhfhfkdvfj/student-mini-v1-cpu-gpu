import hashlib, json, zipfile
from pathlib import Path

RUN = Path(r"C:\1\course-plan\run")
PKG = Path(r"C:\1\course-plan\证据包")
ZIP = Path(r"C:\1\course-plan\证据包.zip")

def sha(p):
    h = hashlib.sha256()
    with open(p, "rb") as f:
        for chunk in iter(lambda: f.read(1 << 20), b""):
            h.update(chunk)
    return h.hexdigest()

# manifest check
lines = (PKG / "MANIFEST.sha256").read_text(encoding="utf-8").splitlines()
bad = []
for line in lines:
    want, name = line.split("  ", 1)
    got = sha(PKG / name)
    if want != got:
        bad.append(name)
print("manifest entries", len(lines), "bad", bad[:3])

# utf-8 sanity of key docs
for p in [Path(r"C:\1\course-plan\run\WP5-CPU-P3-cut.md"),
          Path(r"C:\1\course-plan\run\执行报告.md"),
          Path(r"C:\1\course-plan\run\进度看板.md"),
          Path(r"C:\1\course-plan\课程包复现计划书.md"),
          Path(r"C:\1\course-plan\交付说明.md"),
          Path(r"C:\1\course-plan\run\wp5-p3-cut.json")]:
    raw = p.read_bytes()
    try:
        txt = raw.decode("utf-8")
        print(p.name, "utf8 ok, fffd", txt.count("\ufffd"), "chars", len(txt))
    except UnicodeDecodeError as exc:
        print(p.name, "UTF8 FAIL", exc)

# docx checks
import docx
d = docx.Document(r"C:\1\course-plan\CPU-GPU课程包复现与优化实施计划书.docx")
cell = ""
for t in d.tables:
    for row in t.rows:
        if row.cells[0].text.strip().startswith("WP8"):
            cell = " | ".join(c.text for c in row.cells)
print("docx paras", len(d.paragraphs), "tables", len(d.tables))
print("WP8 has 43:", "43 条" in cell)
p3 = [c.text for t in d.tables for row in t.rows if row.cells[0].text.strip().startswith("WP5") for c in row.cells]
print("WP5 has P3 1.4502:", any("1.4502" in x for x in p3))

z = zipfile.ZipFile(ZIP)
print("zip entries", len(z.namelist()), "testzip", z.testzip(), "size", ZIP.stat().st_size)
