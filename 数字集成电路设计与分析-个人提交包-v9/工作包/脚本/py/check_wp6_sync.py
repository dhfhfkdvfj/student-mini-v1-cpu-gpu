"""Final checks for WP6 sync: plan md/docx, evidence zip/manifest, UTF-8 sanity."""
import hashlib
import sys
import zipfile
from pathlib import Path

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

from docx import Document

PLAN_MD = Path(r"C:\1\course-plan\课程包复现计划书.md")
DOCX = Path(r"C:\1\course-plan\CPU-GPU课程包复现与优化实施计划书.docx")
ZIP = Path(r"C:\1\course-plan\证据包.zip")
PKG = Path(r"C:\1\course-plan\证据包")
RUN = Path(r"C:\1\course-plan\run")


def check(name: str, ok: bool, detail: str = "") -> None:
    print(f"[{'OK' if ok else 'FAIL'}] {name} {detail}")


md = PLAN_MD.read_text(encoding="utf-8")
check("plan md utf8", "\ufffd" not in md, f"{len(md.splitlines())} lines")
check("plan md WP6 row", "🟨 部分重放" in md and "−0.0414993" in md)
check("plan md D28", "vortex_sp_32x1024_w4" in md and "D28" in md)

doc = Document(str(DOCX))
wp6 = None
for table in doc.tables:
    for row in table.rows:
        if row.cells and "WP6" in row.cells[0].text:
            wp6 = row
check("docx WP6 row found", wp6 is not None, f"paras={len(doc.paragraphs)} tables={len(doc.tables)}")
if wp6:
    check("docx WP6 status", "部分重放" in wp6.cells[1].text, wp6.cells[1].text[:20])
    check("docx WP6 wns", "−0.0414993" in wp6.cells[2].text)
    check("docx WP6 evidence", "WP6-物理签核重放.md" in wp6.cells[3].text)
    print("   docx cell2:", wp6.cells[2].text[:160], "…")

with zipfile.ZipFile(ZIP) as zf:
    names = zf.namelist()
    bad = zf.testzip()
check("zip test", bad is None, f"{len(names)} entries, {ZIP.stat().st_size} bytes")
manifest = (PKG / "MANIFEST.sha256").read_text(encoding="utf-8").splitlines()
check("manifest entries", len(manifest) == 36, str(len(manifest)))
mismatch = []
for line in manifest:
    sha, name = line.split("  ", 1)
    p = PKG / name
    h = hashlib.sha256(p.read_bytes()).hexdigest()
    if h != sha:
        mismatch.append(name)
check("manifest sha match", not mismatch, str(mismatch[:3]))

for rel in ["执行报告.md", "进度看板.md", "WP6-物理签核重放.md", "wp6-physical-replay.json"]:
    t = (RUN / rel).read_text(encoding="utf-8")
    check(f"utf8 {rel}", "\ufffd" not in t, f"{len(t)} chars")

for rel in [r"C:\1\course-plan\交付说明.md"]:
    t = Path(rel).read_text(encoding="utf-8")
    check("utf8 交付说明", "\ufffd" not in t, f"{len(t)} chars")
