"""Render C:/1/course-plan/课程包复现计划书.md into the .docx deliverable."""
import re
import sys
from pathlib import Path

from docx import Document
from docx.enum.table import WD_TABLE_ALIGNMENT
from docx.enum.text import WD_ALIGN_PARAGRAPH
from docx.oxml import OxmlElement
from docx.oxml.ns import qn
from docx.shared import Pt, RGBColor

SRC = Path(r"C:\1\course-plan\课程包复现计划书.md")
DST = Path(r"C:\1\course-plan\CPU-GPU课程包复现与优化实施计划书.docx")

BOLD = re.compile(r"\*\*(.+?)\*\*")
CODE = re.compile(r"`([^`]+)`")


def set_cjk(run, name="微软雅黑"):
    run.font.name = "Consolas" if run.font.name == "Consolas" else "Calibri"
    rpr = run._element.get_or_add_rPr()
    rfonts = rpr.find(qn("w:rFonts"))
    if rfonts is None:
        rfonts = OxmlElement("w:rFonts")
        rpr.append(rfonts)
    rfonts.set(qn("w:eastAsia"), name)


def add_runs(par, text, base_bold=False):
    """Split on **bold** and `code`, keep plain runs otherwise."""
    tokens = re.split(r"(\*\*.+?\*\*|`[^`]+`)", text)
    for tok in tokens:
        if not tok:
            continue
        if tok.startswith("**") and tok.endswith("**") and len(tok) > 4:
            run = par.add_run(tok[2:-2])
            run.bold = True
            set_cjk(run)
        elif tok.startswith("`") and tok.endswith("`") and len(tok) > 2:
            run = par.add_run(tok[1:-1])
            run.font.name = "Consolas"
            run.font.size = Pt(9)
            set_cjk(run)
        else:
            run = par.add_run(tok)
            run.bold = base_bold
            set_cjk(run)


def shade(cell, color="F2F2F2"):
    tc_pr = cell._tc.get_or_add_tcPr()
    shd = OxmlElement("w:shd")
    shd.set(qn("w:val"), "clear")
    shd.set(qn("w:fill"), color)
    tc_pr.append(shd)


def main():
    lines = SRC.read_text(encoding="utf-8").splitlines()
    doc = Document()
    style = doc.styles["Normal"]
    style.font.size = Pt(10.5)
    style.font.name = "Calibri"
    style.element.rPr.rFonts.set(qn("w:eastAsia"), "微软雅黑")

    i = 0
    n = len(lines)
    title_done = False
    while i < n:
        line = lines[i]
        stripped = line.strip()

        # fenced code
        if stripped.startswith("```"):
            i += 1
            block = []
            while i < n and not lines[i].strip().startswith("```"):
                block.append(lines[i])
                i += 1
            i += 1
            par = doc.add_paragraph()
            par.paragraph_format.left_indent = Pt(12)
            run = par.add_run("\n".join(block))
            run.font.name = "Consolas"
            run.font.size = Pt(9)
            set_cjk(run)
            continue

        # table
        if stripped.startswith("|") and i + 1 < n and re.match(r"^\|[\s:\-|]+\|$", lines[i + 1].strip()):
            header = [c.strip() for c in stripped.strip("|").split("|")]
            i += 2
            rows = []
            while i < n and lines[i].strip().startswith("|"):
                rows.append([c.strip() for c in lines[i].strip().strip("|").split("|")])
                i += 1
            table = doc.add_table(rows=1, cols=len(header))
            table.style = "Table Grid"
            table.alignment = WD_TABLE_ALIGNMENT.CENTER
            for j, text in enumerate(header):
                cell = table.rows[0].cells[j]
                cell.text = ""
                add_runs(cell.paragraphs[0], text, base_bold=True)
                shade(cell)
            for row in rows:
                cells = table.add_row().cells
                for j in range(len(header)):
                    text = row[j] if j < len(row) else ""
                    cells[j].text = ""
                    add_runs(cells[j].paragraphs[0], text)
            doc.add_paragraph()
            continue

        # headings
        m = re.match(r"^(#{1,4})\s+(.*)$", stripped)
        if m:
            level = len(m.group(1))
            text = BOLD.sub(r"\1", m.group(2))
            if level == 1 and not title_done:
                p = doc.add_paragraph()
                p.alignment = WD_ALIGN_PARAGRAPH.CENTER
                run = p.add_run(text)
                run.bold = True
                run.font.size = Pt(20)
                set_cjk(run)
                title_done = True
            else:
                p = doc.add_heading(level=min(level, 4))
                run = p.add_run(text)
                set_cjk(run)
            i += 1
            continue

        # blockquote
        if stripped.startswith(">"):
            text = stripped.lstrip(">").strip()
            par = doc.add_paragraph()
            par.paragraph_format.left_indent = Pt(18)
            add_runs(par, text)
            for run in par.runs:
                run.italic = True
                run.font.color.rgb = RGBColor(0x55, 0x55, 0x55)
            i += 1
            continue

        # bullets / numbered
        mb = re.match(r"^[-*]\s+(.*)$", stripped)
        mn = re.match(r"^(\d+)[.)]\s+(.*)$", stripped)
        if mb or mn:
            text = mb.group(1) if mb else mn.group(2)
            style_name = "List Bullet" if mb else "List Number"
            par = doc.add_paragraph(style=style_name)
            add_runs(par, text)
            i += 1
            continue

        if not stripped:
            i += 1
            continue

        if set(stripped) <= {"-"}:
            i += 1
            continue

        par = doc.add_paragraph()
        add_runs(par, stripped)
        i += 1

    DST.parent.mkdir(parents=True, exist_ok=True)
    doc.save(DST)
    print(f"saved {DST} ({DST.stat().st_size} bytes)")


if __name__ == "__main__":
    sys.exit(main())
