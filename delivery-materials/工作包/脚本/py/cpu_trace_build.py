#!/usr/bin/env python3
"""Build the combined-cpu-v2 LiteX sim with the DFI output boundary cut and an
observation-only port recorder.

The cut register (module student_mini_cpu_dfi_output_cut) is inserted exactly as
the course's student_mini_cpu_dfi_cut.project() does on the mapped top: the
169-bit DFI output tuple is renamed to mini_dfi_before_* and the module's DFI
output ports are driven by the register (reset by asic_reset_i to IDLE).
"""
from pathlib import Path
import re
import shutil

SRC = Path('/home/h18/course/student-mini-v1-cpu-gpu/sources')
GW = SRC / 'build/student-mini/combined-cpu-v2/6203247cf64b47341f28bb5db7b5cbef558bbc5114647fcb632a66d7ca4d76cc/soc/gateware'
WORK = Path('/home/h18/sta-tmp/cpu-trace-rtl')
PREFIX = 'build_soc_coursesimsoc_dfi_p0_'
DFI_OUTPUTS = {'address': 13, 'bank': 2, 'cas_n': 1, 'cke': 1, 'cs_n': 1,
               'ras_n': 1, 'we_n': 1, 'wrdata': 128, 'wrdata_mask': 16,
               'wrdata_en': 1, 'rddata_en': 1, 'reset_n': 1, 'odt': 1,
               'act_n': 1}
IDLE = {name: (2 ** width - 1 if name in ('cas_n', 'cs_n', 'ras_n', 'we_n', 'act_n', 'wrdata_mask') else 0)
        for name, width in DFI_OUTPUTS.items()}
WIDTH = sum(DFI_OUTPUTS.values())

INPUTS = [
    ('asic_reset_i', 1, 'build_soc_coursesimsoc_int_rst'),
    ('dfi_p0_rddata', 128, 'build_soc_coursesimsoc_dfi_p0_rddata'),
    ('dfi_p0_rddata_valid', 1, 'build_soc_coursesimsoc_dfi_p0_rddata_valid'),
    ('serial_sink_data', 8, 'serial_sink_data'),
    ('serial_sink_valid', 1, 'serial_sink_valid'),
    ('serial_source_ready', 1, 'serial_source_ready'),
]
OUTPUTS = [
    ('dfi_p0_act_n', 1, 'build_soc_coursesimsoc_dfi_p0_act_n'),
    ('dfi_p0_address', 13, 'build_soc_coursesimsoc_dfi_p0_address'),
    ('dfi_p0_bank', 2, 'build_soc_coursesimsoc_dfi_p0_bank'),
    ('dfi_p0_cas_n', 1, 'build_soc_coursesimsoc_dfi_p0_cas_n'),
    ('dfi_p0_cke', 1, 'build_soc_coursesimsoc_dfi_p0_cke'),
    ('dfi_p0_cs_n', 1, 'build_soc_coursesimsoc_dfi_p0_cs_n'),
    ('dfi_p0_odt', 1, 'build_soc_coursesimsoc_dfi_p0_odt'),
    ('dfi_p0_ras_n', 1, 'build_soc_coursesimsoc_dfi_p0_ras_n'),
    ('dfi_p0_rddata_en', 1, 'build_soc_coursesimsoc_dfi_p0_rddata_en'),
    ('dfi_p0_reset_n', 1, 'build_soc_coursesimsoc_dfi_p0_reset_n'),
    ('dfi_p0_we_n', 1, 'build_soc_coursesimsoc_dfi_p0_we_n'),
    ('dfi_p0_wrdata', 128, 'build_soc_coursesimsoc_dfi_p0_wrdata'),
    ('dfi_p0_wrdata_en', 1, 'build_soc_coursesimsoc_dfi_p0_wrdata_en'),
    ('dfi_p0_wrdata_mask', 16, 'build_soc_coursesimsoc_dfi_p0_wrdata_mask'),
    ('serial_sink_ready', 1, 'serial_sink_ready'),
    ('serial_source_data', 8, 'serial_source_data'),
    ('serial_source_valid', 1, 'serial_source_valid'),
    ('sim_trace', 1, 'sim_trace'),
]


def reset_value() -> int:
    value = 0
    for name, width in DFI_OUTPUTS.items():
        value = (value << width) | IDLE[name]
    return value


def add_dfi_cut(text: str) -> str:
    start = text.index('module sim (')
    header_end = text.index(');', start) + 2
    end = text.rindex('endmodule')
    body = text[header_end:end]
    incoming, outgoing = [], []
    extra_decls = []
    for suffix, width in DFI_OUTPUTS.items():
        name = PREFIX + suffix
        internal = 'mini_dfi_before_' + suffix
        span = f'[{width - 1}:0] ' if width > 1 else ''
        decl_re = re.compile(rf'^\s*wire\s*(\[[^\]]+\]\s*)?{re.escape(name)};\s*$', re.M)
        if len(decl_re.findall(body)) != 1:
            raise ValueError('DFI declaration count != 1: ' + suffix)
        extra_decls.append(f'  wire {span}{internal};')
        rhs = 'build_soc_coursesimsoc_sdram_master_p0_' + suffix
        drive_re = re.compile(rf'^(\s*)assign\s+{re.escape(name)}\s*=\s*{re.escape(rhs)};\s*$', re.M)
        if len(drive_re.findall(body)) != 1:
            raise ValueError('DFI drive assign count != 1: ' + suffix)
        body = drive_re.sub(lambda m: f'{m.group(1)}assign {internal} = {rhs};', body)
        incoming.append(internal)
        outgoing.append(name)
    inst = (f'\n  wire {WIDTH}[0:0] dummy_unused;\n' if False else '')
    inst = ('\n  student_mini_cpu_dfi_output_cut #(.WIDTH(' + str(WIDTH) +
            "), .RESET_VALUE(" + str(WIDTH) + "'h" + format(reset_value(), 'x') + ")) dfi_output_boundary (\n" +
            '    .clk(sys_clk), .reset(build_soc_coursesimsoc_int_rst),\n' +
            '    .request({' + ','.join(incoming) + '}),\n' +
            '    .response({' + ','.join(outgoing) + '}));\n')
    decls = '\n' + '\n'.join(extra_decls) + '\n'
    module_text = (SRC / 'integration/student-mini/cpu_dfi_output_cut.sv').read_text()
    return (text[:header_end] + decls + inst + body + text[end:] + '\n' + module_text)


def recorder() -> str:
    wi = sum(w for _, w, _ in INPUTS)
    wo = sum(w for _, w, _ in OUTPUTS)
    nl = '\\n'
    out = []
    out.append('  // ---- observation-only port recorder (gate trace stimulus) ----\n')
    out.append(f'  wire [{wi - 1}:0] trace_in = {{' + ', '.join(s for _, _, s in INPUTS) + '};\n')
    out.append(f'  wire [{wo - 1}:0] trace_out = {{' + ', '.join(s for _, _, s in OUTPUTS) + '};\n')
    out.append('  integer trace_fd;\n  reg [63:0] trace_cycle;\n')
    out.append(f'  reg [{wi - 1}:0] trace_in_q;\n  reg [{wo - 1}:0] trace_out_q;\n  reg trace_started;\n')
    out.append('  initial begin\n    trace_fd = $fopen("port-trace.txt", "w");\n')
    header = ['L C sys_clk 1'] + [f'L I {n} {w}' for n, w, _ in INPUTS] + [f'L O {n} {w}' for n, w, _ in OUTPUTS]
    for h in header:
        out.append(f'    $fwrite(trace_fd, "{h}{nl}");\n')
    out.append('    trace_cycle = 0;\n    trace_started = 1\'b0;\n  end\n')
    out.append('  always @(posedge sys_clk) begin\n')
    out.append('    if (!trace_started || trace_in != trace_in_q) $fwrite(trace_fd, "I %0d %h\\n", trace_cycle, trace_in);\n')
    out.append('    if (!trace_started || trace_out != trace_out_q) $fwrite(trace_fd, "O %0d %h\\n", trace_cycle, trace_out);\n')
    out.append('    trace_in_q <= trace_in;\n    trace_out_q <= trace_out;\n')
    out.append("    trace_started <= 1'b1;\n    trace_cycle <= trace_cycle + 1;\n  end\n")
    out.append('  final begin\n    $fwrite(trace_fd, "E %0d\\n", trace_cycle);\n    $fclose(trace_fd);\n  end\n')
    return ''.join(out)


def main():
    if WORK.exists():
        shutil.rmtree(WORK)
    shutil.copytree(GW, WORK)
    sim_path = WORK / 'sim.v'
    text = sim_path.read_text()
    assert text.count('endmodule') == 1
    text = add_dfi_cut(text)
    idx = text.rindex('endmodule')  # recorder goes into module sim (first endmodule)
    first_end = text.index('endmodule')
    text = text[:first_end] + recorder() + text[first_end:]
    sim_path.write_text(text)
    old = str(GW / 'sim.v')
    bs = (WORK / 'build_sim.sh').read_text()
    assert old in bs
    bs = bs.replace(old, str(sim_path))
    (WORK / 'build_sim.sh').write_text(bs)
    print('patched', sim_path, sim_path.stat().st_size)


if __name__ == '__main__':
    main()
