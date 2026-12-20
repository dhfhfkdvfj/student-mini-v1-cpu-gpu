set +e
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1/gate-src
echo "== conb_1 model"
awk '/^module sky130_fd_sc_hd__conb_1/,/^endmodule/' $G/sky130_cells.v
echo "== edfxtp_1 model"
awk '/^module sky130_fd_sc_hd__edfxtp_1/,/^endmodule/' $G/sky130_cells.v
echo "== dfxtp_1 model"
awk '/^module sky130_fd_sc_hd__dfxtp_1/,/^endmodule/' $G/sky130_cells.v
echo "== clkbuf_16 model"
awk '/^module sky130_fd_sc_hd__clkbuf_16/,/^endmodule/' $G/sky130_cells.v
echo "== clkdlybuf4s50_1 model"
awk '/^module sky130_fd_sc_hd__clkdlybuf4s50_1/,/^endmodule/' $G/sky130_cells.v
echo "== conb_1 usage in gpu_top/q"
grep -n "conb_1 " $G/gpu_top.v | head -3
grep -n "conb_1 " $G/gpu_q0.v | head -3
echo "== total module count"
grep -c '^module ' $G/sky130_cells.v
echo "== cells with no assign in generated file (samples)"
python3 - <<'EOF'
import re
txt=open('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1/sky130_cells.v' if False else '/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1/gate-src/sky130_cells.v').read()
mods=re.findall(r'module (sky130_fd_sc_hd__\w+)\b(.*?)endmodule', txt, re.S)
print(len(mods))
noassign=[n for n,b in mods if 'assign' not in b and 'always' not in b and 'udp' not in b.lower()]
print("noassign", len(noassign), noassign[:20])
nonassign=[n for n,b in mods if 'assign' not in b and 'always' not in b]
print("nonassign", len(nonassign), nonassign[:20])
EOF
