"""Best-effort recovery: render the plan .docx back to markdown (content-faithful)."""
import re
import sys
from pathlib import Path

from docx import Document
from docx.table import Table
from docx.text.paragraph import Paragraph

DOCX = Path(r"C:\1\course-plan\CPU-GPU课程包复现与优化实施计划书.docx")
MD = Path(r"C:\1\course-plan\课程包复现计划书.md")


def iter_block_items(doc):
    body = doc.element.body
    for child in body.iterchildren():
        tag = child.tag.split("}")[-1]
        if tag == "p":
            yield Paragraph(child, doc)
        elif tag == "tbl":
            yield Table(child, doc)


def cell_text(cell):
    return " ".join(p.text.strip() for p in cell.paragraphs if p.text.strip())


def is_code(par):
    runs = [r for r in par.runs if r.text.strip()]
    return bool(runs) and all(r.font.name == "Consolas" for r in runs) and par.paragraph_format.left_indent is not None


def heading_level(par):
    name = par.style.name if par.style is not None else ""
    m = re.match(r"Heading (\d)", name)
    if m:
        return int(m.group(1))
    return 0


def inline(par):
    parts = []
    for run in par.runs:
        text = run.text
        if not text:
            continue
        if run.font.name == "Consolas":
            text = f"`{text}`"
        elif run.bold:
            text = f"**{text}**"
        elif run.italic:
            text = f"*{text}*"
        parts.append(text)
    return "".join(parts).strip()


def main():
    doc = Document(DOCX)
    out = []
    code_buf = []

    def flush_code():
        if code_buf:
            out.append("```")
            out.extend(code_buf)
            out.append("```")
            code_buf.clear()

    for block in iter_block_items(doc):
        if isinstance(block, Table):
            flush_code()
            rows = []
            for row in block.rows:
                rows.append([cell_text(c) for c in row.cells])
            if not rows:
                continue
            width = max(len(r) for r in rows)
            rows = [r + [""] * (width - len(r)) for r in rows]
            out.append("| " + " | ".join(rows[0]) + " |")
            out.append("|" + "|".join(["---"] * width) + "|")
            for r in rows[1:]:
                out.append("| " + " | ".join(r) + " |")
            out.append("")
            continue

        par = block
        text = par.text.strip()
        if not text:
            flush_code()
            continue
        if is_code(par):
            code_buf.append(par.text.rstrip())
            continue
        flush_code()

        level = heading_level(par)
        if level:
            if out and out[-1] != "":
                out.append("")
            out.append("#" * level + " " + text)
            out.append("")
            continue
        style = par.style.name if par.style is not None else ""
        if style == "List Bullet":
            out.append("- " + inline(par))
            continue
        if style == "List Number":
            out.append("1. " + inline(par))
            continue
        if par.paragraph_format.left_indent is not None and all(r.italic for r in par.runs if r.text.strip()):
            out.append("> " + inline(par))
            continue
        # title paragraph (centered, bold, large) or plain paragraph
        if par.alignment is not None and par.alignment == 1:
            out.append("# " + text)
            out.append("")
        else:
            out.append(inline(par))
            out.append("")

    flush_code()
    MD.write_text("\n".join(out).rstrip() + "\n", encoding="utf-8")
    print(f"wrote {MD} lines={len(out)}")


if __name__ == "__main__":
    sys.exit(main())
