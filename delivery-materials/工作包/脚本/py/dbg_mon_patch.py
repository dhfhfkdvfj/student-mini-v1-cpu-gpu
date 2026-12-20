import re, shutil, pathlib, sys

G = pathlib.Path('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1/gate-src')
q0 = G / 'gpu_q0.v'
q2 = G / 'gpu_q2.v'
for f in (q0, q2):
    b = f.with_name(f.name + '.bak_mon')
    if not b.exists():
        shutil.copy2(f, b)
        print('backup', b)
    t = f.read_text()
    if 'DBGQ' in t or 'DBG2' in t:
        print('already patched?', f.name)
        sys.exit(1)

t0 = q0.read_text()
data_map = {}
for m in re.finditer(r'command_adapter\.dcr_req_data_o\[(\d+)\]\$[^\n]*\n\s*\.Q\(([^)]+)\)', t0):
    data_map[int(m.group(1))] = m.group(2).strip()
print('data bits', len(data_map), sorted(data_map)[:5], sorted(data_map)[-3:])
missing = [i for i in range(32) if i not in data_map]
if missing:
    print('missing data bits', missing)
    sys.exit(1)
for i in range(12):
    assert ('\\command_adapter.dcr_req_addr_o[%d] ' % i).strip() in t0, i
assert '\\command_adapter.dcr_req_rw_o ' in t0, 'rw'
valid_net = '\\core.dcr_cluster_arb.req_fork.valid_out[0] '
assert valid_net.strip() in t0, 'valid'
addr_vec = '{ ' + ' , '.join('\\command_adapter.dcr_req_addr_o[%d] ' % i for i in range(11, -1, -1)) + ' }'
data_vec = '{ ' + ' , '.join(data_map[i] + ' ' for i in range(31, -1, -1)) + ' }'
mon0 = (
    "  integer dbg_q0_n = 0;\n"
    "  always @(posedge clk_i) begin\n"
    "    dbg_q0_n <= dbg_q0_n + 1;\n"
    "    if ((dbg_q0_n < 3000) && ( " + valid_net + ")) begin\n"
    "      $display(\"DBGQ t=%0d addr=%h data=%h rw=%b\", dbg_q0_n, " + addr_vec + ", " + data_vec + ", \\command_adapter.dcr_req_rw_o );\n"
    "    end\n"
    "  end\n"
)
idx = t0.rfind('endmodule')
q0.write_text(t0[:idx] + mon0 + t0[idx:])
print('q0 patched')

t2 = q2.read_text()
km = '\\core.g_clusters[0].cluster.g_sockets[0].socket.g_cores[0].core.scheduler.cta_dispatcher.kmu_req[%d] '
for i in range(2, 32):
    assert (km % (304 + i)).strip() in t2, (i, 'kmu_req', 304 + i)
pc_vec = '{ ' + ' , '.join(km % (304 + i) for i in range(31, 1, -1)) + " , 2'b00 }"
mon2 = (
    "  integer dbg_q2_n = 0;\n"
    "  reg [31:0] dbg_q2_prev = 32'h0;\n"
    "  wire [31:0] dbg_q2_pc = " + pc_vec + ";\n"
    "  always @(posedge clk_i) begin\n"
    "    dbg_q2_n <= dbg_q2_n + 1;\n"
    "    if (dbg_q2_pc !== dbg_q2_prev) begin\n"
    "      $display(\"DBG2 t=%0d pc=%h\", dbg_q2_n, dbg_q2_pc);\n"
    "      dbg_q2_prev <= dbg_q2_pc;\n"
    "    end\n"
    "  end\n"
)
idx = t2.rfind('endmodule')
q2.write_text(t2[:idx] + mon2 + t2[idx:])
print('q2 patched')
