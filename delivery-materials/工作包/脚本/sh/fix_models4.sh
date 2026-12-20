#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run || exit 1
python3 - <<'EOF'
p='py/gen_cell_models.py'
s=open(p).read()
s=s.replace('''        if ffd["clr"]:''','''        def pol(expr):
            e = (expr or "").strip()
            if e.startswith("!"):
                return e[1:].strip(), True
            return e, False
        if ffd["clr"]:''')
s=s.replace('''            stmts.append(f"always @(posedge {clk} or negedge {ffd['clr']}) if (!{ffd['clr']}) {q} <= 1'b0; else {q} <= {d};")
            if qn: stmts.append(f"always @(posedge {clk} or negedge {ffd['clr']}) if (!{ffd['clr']}) {qn} <= 1'b1; else {qn} <= ~({d});")''','''            sig, low = pol(ffd["clr"])
            edge = "negedge" if low else "posedge"
            cond = f"!{sig}" if low else sig
            stmts.append(f"always @(posedge {clk} or {edge} {sig}) if ({cond}) {q} <= 1'b0; else {q} <= {d};")
            if qn: stmts.append(f"always @(posedge {clk} or {edge} {sig}) if ({cond}) {qn} <= 1'b1; else {qn} <= ~({d});")''')
s=s.replace('''            stmts.append(f"always @(posedge {clk} or negedge {ffd['pre']}) if (!{ffd['pre']}) {q} <= 1'b1; else {q} <= {d};")
            if qn: stmts.append(f"always @(posedge {clk} or negedge {ffd['pre']}) if (!{ffd['pre']}) {qn} <= 1'b0; else {qn} <= ~({d});")''','''            sig, low = pol(ffd["pre"])
            edge = "negedge" if low else "posedge"
            cond = f"!{sig}" if low else sig
            stmts.append(f"always @(posedge {clk} or {edge} {sig}) if ({cond}) {q} <= 1'b1; else {q} <= {d};")
            if qn: stmts.append(f"always @(posedge {clk} or {edge} {sig}) if ({cond}) {qn} <= 1'b0; else {qn} <= ~({d});")''')
open(p,'w').write(s)
print('patched')
EOF
python3 py/gen_cell_models.py wp3-p3/gatemodel/sky130_hd_models.v
sed -n '/module sky130_fd_sc_hd__dfrtp_1 /,/endmodule/p' wp3-p3/gatemodel/sky130_hd_models.v
sed -n '/module sky130_fd_sc_hd__dfstp_1 /,/endmodule/p' wp3-p3/gatemodel/sky130_hd_models.v
