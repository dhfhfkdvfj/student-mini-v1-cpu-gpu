import docx
from pathlib import Path

DOC = Path(r"C:\1\course-plan\CPU-GPU课程包复现与优化实施计划书.docx")
d = docx.Document(str(DOC))
hits = 0
for t in d.tables:
    for row in t.rows:
        if not row.cells[0].text.strip().startswith("WP8"):
            continue
        for c in row.cells:
            for p in c.paragraphs:
                for run in p.runs:
                    if "41 条" in run.text:
                        run.text = run.text.replace("41 条", "43 条")
                        hits += 1
d.save(str(DOC))
print("patched", hits)
