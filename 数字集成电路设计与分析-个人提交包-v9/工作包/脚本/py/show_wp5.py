import docx
d = docx.Document(r"C:\1\course-plan\CPU-GPU课程包复现与优化实施计划书.docx")
out = []
for t in d.tables:
    for r in t.rows:
        if r.cells[0].text.strip().startswith("WP5"):
            out.append(" | ".join(c.text for c in r.cells))
open(r"C:\1\course-plan\run\wp5row.txt", "w", encoding="utf-8").write("\n".join(out))
