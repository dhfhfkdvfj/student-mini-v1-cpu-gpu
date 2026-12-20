# -*- coding: utf-8 -*-
"""Build the final DOCX from the report Markdown."""
import os
import re
from pathlib import Path

from docx import Document
from docx.enum.section import WD_ORIENT
from docx.enum.table import WD_TABLE_ALIGNMENT, WD_ALIGN_VERTICAL
from docx.enum.text import WD_ALIGN_PARAGRAPH, WD_LINE_SPACING
from docx.oxml import OxmlElement
from docx.oxml.ns import qn
from docx.shared import Cm, Pt, RGBColor

BASE = Path(r"C:\1\student-mini-v1-cpu-gpu")
MD_PATH = BASE / "student-mini课程包-前端优化最终报告-含技术交底书-20261217.md"
DOCX_PATH = Path(
    os.environ.get(
        "REPORT_DOCX_PATH",
        str(BASE / "student-mini课程包-前端优化最终报告-含技术交底书-20261217-v1.1.docx"),
    )
)

EAST = "宋体"
EAST_HEAD = "微软雅黑"
LATIN = "Times New Roman"
MONO = "Consolas"
NAVY = RGBColor(0x1F, 0x4E, 0x79)
BLUE = RGBColor(0x2E, 0x74, 0xB5)
GRAY = RGBColor(0x59, 0x59, 0x59)
DARK = RGBColor(0x1F, 0x1F, 0x1F)
WHITE = RGBColor(0xFF, 0xFF, 0xFF)


def set_run_font(run, size=None, bold=None, color=None, mono=False, italic=None):
    run.font.name = MONO if mono else LATIN
    rpr = run._element.get_or_add_rPr()
    rfonts = rpr.find(qn("w:rFonts"))
    if rfonts is None:
        rfonts = OxmlElement("w:rFonts")
        rpr.insert(0, rfonts)
    rfonts.set(qn("w:ascii"), MONO if mono else LATIN)
    rfonts.set(qn("w:hAnsi"), MONO if mono else LATIN)
    rfonts.set(qn("w:eastAsia"), MONO if mono else EAST)
    if size is not None:
        run.font.size = Pt(size)
    if bold is not None:
        run.bold = bold
    if italic is not None:
        run.italic = italic
    if color is not None:
        run.font.color.rgb = color


def shade_run(run, fill="F2F2F2"):
    rpr = run._element.get_or_add_rPr()
    shd = OxmlElement("w:shd")
    shd.set(qn("w:val"), "clear")
    shd.set(qn("w:color"), "auto")
    shd.set(qn("w:fill"), fill)
    rpr.append(shd)


def add_inline(par, text, size=None, bold=False, color=None, italic=False):
    i = 0
    n = len(text)
    while i < n:
        if text.startswith("**", i):
            j = text.find("**", i + 2)
            if j != -1:
                add_inline(par, text[i + 2:j], size=size, bold=True, color=color, italic=italic)
                i = j + 2
                continue
            run = par.add_run("**")
            set_run_font(run, size=size, bold=bold, color=color, italic=italic)
            i += 2
            continue
        if text[i] == "`":
            j = text.find("`", i + 1)
            if j != -1:
                run = par.add_run(text[i + 1:j])
                set_run_font(run, size=(size - 1.5) if size else 9, bold=bold, color=color, mono=True)
                if color != WHITE:
                    shade_run(run)
                i = j + 1
                continue
            run = par.add_run("`")
            set_run_font(run, size=size, bold=bold, color=color, italic=italic)
            i += 1
            continue
        next_pos = n
        for marker in ("**", "`"):
            p = text.find(marker, i)
            if p != -1 and p < next_pos:
                next_pos = p
        chunk = text[i:next_pos]
        if chunk:
            run = par.add_run(chunk)
            set_run_font(run, size=size, bold=bold, color=color, italic=italic)
        i = next_pos


def shade_cell(cell, fill):
    tc_pr = cell._tc.get_or_add_tcPr()
    for old in tc_pr.findall(qn("w:shd")):
        tc_pr.remove(old)
    shd = OxmlElement("w:shd")
    shd.set(qn("w:val"), "clear")
    shd.set(qn("w:color"), "auto")
    shd.set(qn("w:fill"), fill)
    tc_pr.append(shd)


def set_cell_margins(table, top=30, bottom=30, left=60, right=60):
    tbl_pr = table._tbl.tblPr
    mar = OxmlElement("w:tblCellMar")
    for side, val in (("top", top), ("left", left), ("bottom", bottom), ("right", right)):
        node = OxmlElement(f"w:{side}")
        node.set(qn("w:w"), str(val))
        node.set(qn("w:type"), "dxa")
        mar.append(node)
    tbl_pr.append(mar)


def set_table_width_pct(table, pct=5000):
    tbl_pr = table._tbl.tblPr
    tbl_w = tbl_pr.find(qn("w:tblW"))
    if tbl_w is None:
        tbl_w = OxmlElement("w:tblW")
        tbl_pr.append(tbl_w)
    tbl_w.set(qn("w:type"), "pct")
    tbl_w.set(qn("w:w"), str(pct))


def repeat_header(row):
    tr_pr = row._tr.get_or_add_trPr()
    tbl_header = OxmlElement("w:tblHeader")
    tbl_header.set(qn("w:val"), "true")
    tr_pr.append(tbl_header)
    cant_split = OxmlElement("w:cantSplit")
    tr_pr.append(cant_split)


def add_page_field(par):
    run = par.add_run()
    begin = OxmlElement("w:fldChar")
    begin.set(qn("w:fldCharType"), "begin")
    instr = OxmlElement("w:instrText")
    instr.set(qn("xml:space"), "preserve")
    instr.text = " PAGE "
    end = OxmlElement("w:fldChar")
    end.set(qn("w:fldCharType"), "end")
    run._r.append(begin)
    run._r.append(instr)
    run._r.append(end)
    set_run_font(run, size=8, color=GRAY)


def add_field(par, code):
    run = par.add_run()
    begin = OxmlElement("w:fldChar")
    begin.set(qn("w:fldCharType"), "begin")
    instr = OxmlElement("w:instrText")
    instr.set(qn("xml:space"), "preserve")
    instr.text = f" {code} "
    end = OxmlElement("w:fldChar")
    end.set(qn("w:fldCharType"), "end")
    run._r.append(begin)
    run._r.append(instr)
    run._r.append(end)
    set_run_font(run, size=8, color=GRAY)


def add_bottom_border(par, color="1F4E79", sz=8):
    p_pr = par._p.get_or_add_pPr()
    borders = OxmlElement("w:pBdr")
    bottom = OxmlElement("w:bottom")
    bottom.set(qn("w:val"), "single")
    bottom.set(qn("w:sz"), str(sz))
    bottom.set(qn("w:space"), "1")
    bottom.set(qn("w:color"), color)
    borders.append(bottom)
    p_pr.append(borders)


def style_document(doc):
    sec = doc.sections[0]
    sec.orientation = WD_ORIENT.PORTRAIT
    sec.page_width = Cm(21.0)
    sec.page_height = Cm(29.7)
    sec.top_margin = Cm(1.8)
    sec.bottom_margin = Cm(1.7)
    sec.left_margin = Cm(1.8)
    sec.right_margin = Cm(1.8)
    sec.header_distance = Cm(0.8)
    sec.footer_distance = Cm(0.8)

    normal = doc.styles["Normal"]
    normal.font.name = LATIN
    normal.font.size = Pt(10.5)
    normal.font.color.rgb = DARK
    normal.element.get_or_add_rPr().rFonts.set(qn("w:eastAsia"), EAST)
    pf = normal.paragraph_format
    pf.line_spacing = 1.35
    pf.space_after = Pt(4)
    pf.space_before = Pt(0)

    for name, size, color, before, after in (
        ("Heading 1", 16, NAVY, 14, 7),
        ("Heading 2", 12.5, BLUE, 10, 5),
        ("Heading 3", 11, RGBColor(0x2F, 0x54, 0x96), 8, 4),
    ):
        st = doc.styles[name]
        st.font.name = LATIN
        st.font.size = Pt(size)
        st.font.bold = True
        st.font.color.rgb = color
        st.element.get_or_add_rPr().rFonts.set(qn("w:eastAsia"), EAST_HEAD)
        st.paragraph_format.space_before = Pt(before)
        st.paragraph_format.space_after = Pt(after)
        st.paragraph_format.keep_with_next = True
        st.paragraph_format.line_spacing = 1.15

    for name in ("List Bullet", "List Number"):
        st = doc.styles[name]
        st.font.size = Pt(10.5)
        st.font.name = LATIN
        st.element.get_or_add_rPr().rFonts.set(qn("w:eastAsia"), EAST)
        st.paragraph_format.space_after = Pt(2)
        st.paragraph_format.line_spacing = 1.3

    # Header / footer
    header = sec.header
    hp = header.paragraphs[0]
    hp.alignment = WD_ALIGN_PARAGRAPH.RIGHT
    hr = hp.add_run("student-mini 前端优化最终报告（含技术交底书） · v1.1 · 2026-12-17")
    set_run_font(hr, size=8, color=GRAY)
    add_bottom_border(hp, color="BFBFBF", sz=4)

    footer = sec.footer
    fp = footer.paragraphs[0]
    fp.alignment = WD_ALIGN_PARAGRAPH.CENTER
    r1 = fp.add_run("第 ")
    set_run_font(r1, size=8, color=GRAY)
    add_field(fp, "PAGE")
    r2 = fp.add_run(" 页 / 共 ")
    set_run_font(r2, size=8, color=GRAY)
    add_field(fp, "NUMPAGES")
    r3 = fp.add_run(" 页")
    set_run_font(r3, size=8, color=GRAY)


def add_cover(doc):
    for _ in range(3):
        p = doc.add_paragraph()
        p.paragraph_format.space_after = Pt(0)

    p = doc.add_paragraph()
    p.alignment = WD_ALIGN_PARAGRAPH.CENTER
    p.paragraph_format.space_after = Pt(4)
    r = p.add_run("student-mini 课程包")
    set_run_font(r, size=18, bold=True, color=BLUE)

    p = doc.add_paragraph()
    p.alignment = WD_ALIGN_PARAGRAPH.CENTER
    p.paragraph_format.space_after = Pt(8)
    r = p.add_run("前端优化最终报告")
    set_run_font(r, size=30, bold=True, color=NAVY)

    p = doc.add_paragraph()
    p.alignment = WD_ALIGN_PARAGRAPH.CENTER
    p.paragraph_format.space_after = Pt(2)
    r = p.add_run("（含技术交底书）")
    set_run_font(r, size=17, bold=True, color=NAVY)

    p = doc.add_paragraph()
    p.alignment = WD_ALIGN_PARAGRAPH.CENTER
    p.paragraph_format.space_after = Pt(14)
    r = p.add_run("CPU 固件  ·  GPU 算子  ·  双平台 NanoChat 小模型")
    set_run_font(r, size=12, color=GRAY)

    p = doc.add_paragraph()
    p.alignment = WD_ALIGN_PARAGRAPH.CENTER
    add_bottom_border(p, color="1F4E79", sz=12)
    p.paragraph_format.space_after = Pt(18)

    rows = [
        ("报告名称", "student-mini 课程包前端优化最终报告（含技术交底书）"),
        ("适用范围", "CPU 固件 + GPU 算子 + CPU/GPU 双平台 NanoChat 前端优化"),
        ("评价依据", "《清单-个人-设计与分析》《清单-团队-设计与分析》"),
        ("版本 / 日期", "v1.1 / 2026-12-17"),
        ("自评总分", "90.2 / 100（A 34.2 · B 20 · C 20 · D 16）"),
        ("当前状态", "前端优化已在 RTL 级完成；布线后网表 1000 题与 CPU 门级证据待补，后续同格式补发"),
        ("发布对象", "洋葱 & 群内同学（团队版 5 分钟陈述稿见第 9 章）"),
    ]
    table = doc.add_table(rows=len(rows), cols=2)
    table.style = "Table Grid"
    table.alignment = WD_TABLE_ALIGNMENT.CENTER
    table.autofit = False
    set_table_width_pct(table, 4400)
    set_cell_margins(table, top=55, bottom=55, left=90, right=90)
    for idx, (k, v) in enumerate(rows):
        row = table.rows[idx]
        c0, c1 = row.cells
        c0.width = Cm(3.4)
        c1.width = Cm(11.8)
        c0.vertical_alignment = WD_ALIGN_VERTICAL.CENTER
        c1.vertical_alignment = WD_ALIGN_VERTICAL.CENTER
        p0 = c0.paragraphs[0]
        p0.paragraph_format.space_after = Pt(0)
        p0.paragraph_format.line_spacing = 1.1
        r0 = p0.add_run(k)
        set_run_font(r0, size=10, bold=True, color=NAVY)
        shade_cell(c0, "EAF1F8")
        p1 = c1.paragraphs[0]
        p1.paragraph_format.space_after = Pt(0)
        p1.paragraph_format.line_spacing = 1.2
        r1 = p1.add_run(v)
        set_run_font(r1, size=9.5, color=DARK)

    p = doc.add_paragraph()
    p.paragraph_format.space_before = Pt(14)
    p.paragraph_format.space_after = Pt(2)
    r = p.add_run("目录结构：0 摘要 · 1 工作包与完成状态 · 2 统一验证方法 · 3 CPU 优化 · 4 GPU 优化 · 5 NanoChat · "
                  "6 建模与成本 · 7 总分与 48 行自评 · 8 A2 计算/差异/补分/问答 · 9 团队 5 分钟陈述稿 · 10 技术交底书")
    set_run_font(r, size=9, color=GRAY)

    p = doc.add_paragraph()
    p.alignment = WD_ALIGN_PARAGRAPH.CENTER
    p.paragraph_format.space_before = Pt(18)
    r = p.add_run("第 10 章为技术交底书（发明名称、技术领域、背景、目的、方案、效果、保护点、替代实施例、附图、参数级实施方式）")
    set_run_font(r, size=9.5, bold=True, color=BLUE)

    doc.add_page_break()


def add_table(doc, rows):
    ncols = max(len(r) for r in rows)
    norm = []
    for r in rows:
        r = r + [""] * (ncols - len(r))
        norm.append(r)
    big = ncols == 7
    two_col = ncols == 2
    table = doc.add_table(rows=len(norm), cols=ncols)
    table.style = "Table Grid"
    table.alignment = WD_TABLE_ALIGNMENT.CENTER
    table.autofit = not (big or two_col)
    if big or two_col:
        table.autofit = False
        tbl_pr = table._tbl.tblPr
        layout = OxmlElement("w:tblLayout")
        layout.set(qn("w:type"), "fixed")
        tbl_pr.append(layout)
    if big:
        set_cell_margins(table, top=25, bottom=25, left=45, right=45)
    else:
        set_cell_margins(table, top=35, bottom=35, left=70, right=70)
    set_table_width_pct(table, 5000)
    body_size = 7.0 if big else 8.5
    head_size = 7.6 if big else 8.8
    widths = [0.65, 2.2, 0.65, 0.65, 0.65, 6.0, 5.0] if big else ([3.4, 12.2] if two_col else None)
    if widths:
        for cidx, w in enumerate(widths):
            table.columns[cidx].width = Cm(w)

    for ridx, row in enumerate(norm):
        tr = table.rows[ridx]
        if ridx == 0:
            repeat_header(tr)
        else:
            tr_pr = tr._tr.get_or_add_trPr()
            cant_split = OxmlElement("w:cantSplit")
            tr_pr.append(cant_split)
        for cidx, text in enumerate(row):
            cell = tr.cells[cidx]
            cell.vertical_alignment = WD_ALIGN_VERTICAL.CENTER if ridx == 0 else WD_ALIGN_VERTICAL.TOP
            if widths:
                cell.width = Cm(widths[cidx])
            p = cell.paragraphs[0]
            p.paragraph_format.space_after = Pt(0)
            p.paragraph_format.space_before = Pt(0)
            p.paragraph_format.line_spacing = 1.05
            p.alignment = WD_ALIGN_PARAGRAPH.CENTER if (ridx == 0 or cidx < 5) and big else WD_ALIGN_PARAGRAPH.LEFT
            if big and ridx > 0 and cidx == 0:
                p.alignment = WD_ALIGN_PARAGRAPH.CENTER
            if ridx == 0:
                shade_cell(cell, "1F4E79")
                add_inline(p, text, size=head_size, bold=True, color=WHITE)
            else:
                if ridx % 2 == 0:
                    shade_cell(cell, "F3F7FB")
                add_inline(p, text, size=body_size, bold=False, color=DARK)
    # spacing paragraph after table
    sp = doc.add_paragraph()
    sp.paragraph_format.space_after = Pt(2)
    sp.paragraph_format.space_before = Pt(2)
    sp.paragraph_format.line_spacing = 0.8


def add_image(doc, alt, path):
    if not path.exists():
        raise FileNotFoundError(path)
    p = doc.add_paragraph()
    p.alignment = WD_ALIGN_PARAGRAPH.CENTER
    p.paragraph_format.space_before = Pt(4)
    p.paragraph_format.space_after = Pt(2)
    p.paragraph_format.keep_with_next = True
    width = Cm(12.6) if path.name.startswith("fig5") else Cm(15.3)
    p.add_run().add_picture(str(path), width=width)
    cap = doc.add_paragraph()
    cap.alignment = WD_ALIGN_PARAGRAPH.CENTER
    cap.paragraph_format.space_after = Pt(8)
    r = cap.add_run(alt)
    set_run_font(r, size=8.5, color=GRAY)


def add_quote(doc, text):
    p = doc.add_paragraph()
    p.paragraph_format.left_indent = Cm(0.55)
    p.paragraph_format.right_indent = Cm(0.3)
    p.paragraph_format.space_before = Pt(3)
    p.paragraph_format.space_after = Pt(5)
    p.paragraph_format.line_spacing = 1.25
    r = p.add_run("▎ ")
    set_run_font(r, size=9.5, bold=True, color=BLUE)
    add_inline(p, text, size=9.5, color=GRAY)


def add_hr(doc):
    p = doc.add_paragraph()
    p.paragraph_format.space_before = Pt(3)
    p.paragraph_format.space_after = Pt(4)
    add_bottom_border(p, color="BFBFBF", sz=4)


def is_table_sep(cells):
    return all(re.fullmatch(r"\s*:?-{2,}:?\s*", c) for c in cells)


def build():
    text = MD_PATH.read_text(encoding="utf-8")
    lines = text.splitlines()
    doc = Document()
    style_document(doc)
    add_cover(doc)

    # Skip title/metadata before first H2
    start = 0
    for idx, line in enumerate(lines):
        if line.startswith("## "):
            start = idx
            break

    i = start
    first_h2 = True
    in_code = False
    code_buf = []
    para_buf = []
    num_counter = 0

    def flush_para():
        nonlocal para_buf
        if para_buf:
            p = doc.add_paragraph()
            p.alignment = WD_ALIGN_PARAGRAPH.LEFT
            add_inline(p, "".join(para_buf).strip())
            para_buf = []

    while i < len(lines):
        line = lines[i]
        stripped = line.strip()

        if in_code:
            if stripped.startswith("```"):
                p = doc.add_paragraph()
                p.paragraph_format.left_indent = Cm(0.4)
                p.paragraph_format.space_after = Pt(4)
                p.paragraph_format.line_spacing = 1.0
                for c in code_buf:
                    r = p.add_run(c if c else " ")
                    set_run_font(r, size=8.5, mono=True, color=DARK)
                    shade_run(r, "F2F2F2")
                code_buf = []
                in_code = False
            else:
                code_buf.append(line)
            i += 1
            continue

        if stripped.startswith("```"):
            flush_para()
            in_code = True
            code_buf = []
            i += 1
            continue

        if not stripped:
            flush_para()
            num_counter = 0
            i += 1
            continue

        if stripped == "---":
            flush_para()
            num_counter = 0
            add_hr(doc)
            i += 1
            continue

        if stripped.startswith("|"):
            flush_para()
            num_counter = 0
            table_lines = []
            while i < len(lines) and lines[i].strip().startswith("|"):
                table_lines.append(lines[i].strip())
                i += 1
            rows = []
            for tl in table_lines:
                cells = [c.strip() for c in tl.strip("|").split("|")]
                if is_table_sep(cells):
                    continue
                rows.append(cells)
            add_table(doc, rows)
            continue

        if stripped.startswith("## "):
            flush_para()
            num_counter = 0
            heading = stripped[3:].strip()
            if heading.startswith("10.") and not first_h2:
                doc.add_page_break()
            h = doc.add_heading(level=1)
            add_inline(h, heading, size=16, bold=True, color=NAVY)
            first_h2 = False
            i += 1
            continue

        if stripped.startswith("### "):
            flush_para()
            num_counter = 0
            h = doc.add_heading(level=2)
            add_inline(h, stripped[4:].strip(), size=12.5, bold=True, color=BLUE)
            i += 1
            continue

        if stripped.startswith("#### "):
            flush_para()
            num_counter = 0
            h = doc.add_heading(level=3)
            add_inline(h, stripped[5:].strip(), size=11, bold=True, color=RGBColor(0x2F, 0x54, 0x96))
            i += 1
            continue

        m = re.match(r"^!\[(.*?)\]\((.*?)\)\s*$", stripped)
        if m:
            flush_para()
            num_counter = 0
            alt, rel = m.group(1), m.group(2)
            img_path = Path(rel)
            if not img_path.is_absolute():
                img_path = BASE / img_path
            add_image(doc, alt, img_path)
            i += 1
            continue

        if stripped.startswith("> "):
            flush_para()
            num_counter = 0
            add_quote(doc, stripped[2:].strip())
            i += 1
            continue

        if stripped.startswith("- "):
            flush_para()
            num_counter = 0
            p = doc.add_paragraph(style="List Bullet")
            p.alignment = WD_ALIGN_PARAGRAPH.LEFT
            add_inline(p, stripped[2:].strip())
            i += 1
            continue

        m = re.match(r"^(\d+)\.\s+(.*)$", stripped)
        if m:
            flush_para()
            num_counter += 1
            p = doc.add_paragraph()
            p.alignment = WD_ALIGN_PARAGRAPH.LEFT
            p.paragraph_format.left_indent = Cm(0.65)
            p.paragraph_format.first_line_indent = Cm(-0.65)
            p.paragraph_format.space_after = Pt(2)
            num_run = p.add_run(f"{num_counter}. ")
            set_run_font(num_run, size=10.5)
            add_inline(p, m.group(2).strip())
            i += 1
            continue

        para_buf.append(stripped)
        i += 1

    flush_para()
    doc.save(DOCX_PATH)

    # Reopen and report counts
    check = Document(DOCX_PATH)
    tables = check.tables
    print("saved:", DOCX_PATH)
    print("paragraphs:", len(check.paragraphs), "tables:", len(tables), "inline_shapes:", len(check.inline_shapes))
    row48 = [t for t in tables if len(t.rows) == 49 and len(t.columns) == 7]
    print("48-row tables:", len(row48))
    if row48:
        print("header:", " | ".join(c.text for c in row48[0].rows[0].cells))


if __name__ == "__main__":
    build()
