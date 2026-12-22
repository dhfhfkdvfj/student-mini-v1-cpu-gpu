#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run || exit 1
python3 - <<'EOF'
p='py/gen_cell_models.py'
s=open(p).read()
s=s.replace('''    ffd = ff_info(body)
    lat = latch_info(body)
    stmts = []''','''    ffd = ff_info(body)
    lat = latch_info(body)
    outs = [p for p, d, f in ps if d == "output"]
    qo = outs[0] if outs else None
    qno = outs[1] if len(outs) > 1 else None
    stmts = []''')
s=s.replace('''        q = ffd["pins"][0]
        qn = ffd["pins"][1] if len(ffd["pins"]) > 1 else None''','''        q = qo
        qn = qno''')
s=s.replace('''        q = lat["pins"][0]
        qn = lat["pins"][1] if len(lat["pins"]) > 1 else None''','''        q = qo
        qn = qno''')
open(p,'w').write(s)
print('patched')
EOF
python3 py/gen_cell_models.py wp3-p3/gatemodel/sky130_hd_models.v
sed -n '/module sky130_fd_sc_hd__dlxtp_1/,/endmodule/p' wp3-p3/gatemodel/sky130_hd_models.v
sed -n '/module sky130_fd_sc_hd__dfrtp_1 /,/endmodule/p' wp3-p3/gatemodel/sky130_hd_models.v
