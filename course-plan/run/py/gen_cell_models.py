#!/usr/bin/env python3
"""Generate behavioral Verilog models for sky130 std cells from liberty (functional only)."""
import re, sys

LIB = "/home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib"
OUT = sys.argv[1] if len(sys.argv) > 1 else "/tmp/sky130_hd_models.v"

text = open(LIB, encoding="utf-8", errors="replace").read()

cells = []
idx = 0
while True:
    m = re.search(r'\n\s*cell \("([^"]+)"\)\s*\{', text[idx:])
    if not m:
        break
    name = m.group(1)
    start = idx + m.end()
    depth = 1
    i = start
    while i < len(text) and depth:
        if text[i] == '{':
            depth += 1
        elif text[i] == '}':
            depth -= 1
        i += 1
    cells.append((name, text[start:i-1]))
    idx = i


def block(body, start):
    depth = 1
    j = start
    while j < len(body) and depth:
        if body[j] == '{':
            depth += 1
        elif body[j] == '}':
            depth -= 1
        j += 1
    return body[start:j-1]


def parse_pins(body):
    out = []
    for m in re.finditer(r'\n\s*pin \(([^)]+)\)\s*\{', body):
        pname = m.group(1).strip().strip('"')
        pb = block(body, m.end())
        dm = re.search(r'direction\s*:\s*"?([a-z]+)"?', pb)
        fm = re.search(r'function\s*:\s*"([^"]*)"', pb)
        out.append((pname, dm.group(1) if dm else None, fm.group(1) if fm else None))
    return out


def seq_kind(body):
    m = re.search(r'\n\s*(ff|latch)\s*\(([^)]*)\)\s*\{', body)
    if not m:
        return None
    kind = m.group(1)
    b = block(body, m.end())
    if kind == "ff":
        return dict(kind="ff",
                    next=(re.search(r'next_state\s*:\s*"([^"]*)"', b) or [None, None])[1],
                    clk=(re.search(r'clocked_on\s*:\s*"([^"]*)"', b) or [None, None])[1],
                    clr=(re.search(r'clear\s*:\s*"([^"]*)"', b) or [None, None])[1],
                    pre=(re.search(r'preset\s*:\s*"([^"]*)"', b) or [None, None])[1])
    return dict(kind="latch",
                en=(re.search(r'enable\s*:\s*"([^"]*)"', b) or [None, None])[1],
                din=(re.search(r'data_in\s*:\s*"([^"]*)"', b) or [None, None])[1])


def pol(expr):
    e = (expr or "").strip()
    if e.startswith("!"):
        return e[1:].strip(), True
    return e, False


lines = ["// auto-generated behavioral models for sky130_fd_sc_hd (functional only, no timing)", "`timescale 1ns/1ps", ""]
ncomb = nseq = nother = 0
for name, body in cells:
    ps = parse_pins(body)
    if not ps:
        continue
    sk = seq_kind(body)
    outs = [p for p, d, f in ps if d == "output"]
    qo = outs[0] if outs else None
    qno = outs[1] if len(outs) > 1 else None
    stmts = []
    proc = set()
    if sk and sk.get("kind") == "ff" and sk.get("next"):
        q, qn = qo, qno
        clk = sk["clk"] or "CLK"
        d = sk["next"].replace("IQN", qn or "Q_N").replace("IQ", q or "Q")
        proc.update(x for x in (q, qn) if x)
        if sk["clr"]:
            sig, low = pol(sk["clr"])
            edge = "negedge" if low else "posedge"
            cond = f"!{sig}" if low else sig
            stmts.append(f"always @(posedge {clk} or {edge} {sig}) if ({cond}) {q} <= 1'b0; else {q} <= {d};")
            if qn:
                stmts.append(f"always @(posedge {clk} or {edge} {sig}) if ({cond}) {qn} <= 1'b1; else {qn} <= ~({d});")
        elif sk["pre"]:
            sig, low = pol(sk["pre"])
            edge = "negedge" if low else "posedge"
            cond = f"!{sig}" if low else sig
            stmts.append(f"always @(posedge {clk} or {edge} {sig}) if ({cond}) {q} <= 1'b1; else {q} <= {d};")
            if qn:
                stmts.append(f"always @(posedge {clk} or {edge} {sig}) if ({cond}) {qn} <= 1'b0; else {qn} <= ~({d});")
        else:
            stmts.append(f"always @(posedge {clk}) {q} <= {d};")
            if qn:
                stmts.append(f"always @(posedge {clk}) {qn} <= ~({d});")
        nseq += 1
    elif sk and sk.get("kind") == "latch" and sk.get("en"):
        q, qn = qo, qno
        proc.update(x for x in (q, qn) if x)
        stmts.append(f"always @(*) if ({sk['en']}) {q} <= {sk['din']};")
        if qn:
            stmts.append(f"always @(*) if ({sk['en']}) {qn} <= ~({sk['din']});")
        nseq += 1
    else:
        for p, d, f in ps:
            if d == "output" and f is not None:
                exp = f.strip()
                if exp in ("0", "1"):
                    exp = f"1'b{exp}"
                stmts.append(f"assign {p} = {exp};")
                ncomb += 1
        if not stmts:
            nother += 1
    ports = []
    for p, d, f in ps:
        dd = "inout" if d == "inout" else ("input" if d == "input" else "output")
        reg = " reg" if (dd == "output" and p in proc) else ""
        ports.append(f"{dd}{reg} {p}")
    lines.append(f"module {name} ({', '.join(ports)});")
    lines.extend("  " + s for s in stmts)
    lines.append("endmodule")
    lines.append("")

open(OUT, "w").write("\n".join(lines))
print(f"cells={len(cells)} comb_assigns={ncomb} seq={nseq} empty={nother} -> {OUT}")
