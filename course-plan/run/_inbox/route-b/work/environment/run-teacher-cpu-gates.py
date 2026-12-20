"""Execute the frozen teacher CPU and 25 ROM banks against the released 1,000 vectors."""

import argparse
from collections import Counter
import gzip
import hashlib
import json
import os
from pathlib import Path
import re
import selectors
import shutil
import subprocess
import sys
import time


BASE = Path(__file__).resolve().parents[2]
RELEASE = BASE / 'student-mini-v1-cpu-gpu/student-mini-v1-cpu-gpu'
SOURCE = RELEASE / 'sources'
LOCAL_DFI = BASE / 'work/cpu-gpu/results/cpu-combined-baseline/soc/gateware'
HOME = Path('/home/soclab')
VERILATOR = HOME / 'tools/verilator-5.040/bin/verilator'
YOSYS = HOME / 'tools/oss-cad-suite/bin/yosys'
LIB = HOME / ('vendor-archives/physical/orfs/'
              'OpenROAD-flow-scripts-aabf2a397059704f68ddafe7e2c8bd1a0e7c65f5/'
              'flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib')
SRAM = HOME / ('course/src/build/openram/recovered-behavioral/'
               'vortex_sp_32x1024_w4/vortex_sp_32x1024_w4.v')
TOP = 'cpu_student_mini_physical_top_asic'
COUNT = 1000
DFI_SOURCE_SHA = '1c623f6409b9a8471480cbfedddc1a6ccf1c64f7bf5f74f8303727f5ee17fe2b'
FIELDS = ('actual_status', 'actual_bits', 'selected', 'primitive',
          'cycles', 'instructions', 'ibus_bytes', 'dbus_bytes', 'dma_bytes')
sys.path.insert(0, str(SOURCE))
from scripts.assemble_student_mini_cpu_results import PATTERN, parse
from scripts.export_student_mini_cpu_boundary import DFI_INPUTS, DFI_OUTPUTS, PREFIX
from scripts.export_student_mini_input import encode
from scripts.student_mini_cpu_replay_sources import quiet_macro


def digest(path):
    with path.open('rb') as stream:
        return hashlib.file_digest(stream, 'sha256').hexdigest()


def require_digest(path, expected):
    observed = digest(path)
    if observed != expected:
        raise ValueError(f'{path} SHA-256 {observed} differs from frozen {expected}')
    return observed


def write_json(path, value):
    temporary = path.with_suffix('.tmp')
    temporary.write_text(json.dumps(value, indent=2) + '\n', encoding='utf-8')
    temporary.replace(path)


def release_inputs(work, rom_eco=None, graft_preflight=None):
    manifest_path = RELEASE / 'MANIFEST.sha256'
    manifest = {name: sha for sha, name in (line.split(maxsplit=1)
                for line in manifest_path.read_text().splitlines())}
    power_inputs = RELEASE / 'power/cpu/inputs.json'
    require_digest(power_inputs, manifest[power_inputs.relative_to(RELEASE).as_posix()])
    teacher = json.loads(power_inputs.read_text())['bindings']
    confirmed = {str(manifest_path): digest(manifest_path), str(power_inputs): digest(power_inputs)}

    def check_release(path):
        confirmed[str(path)] = require_digest(path, manifest[path.relative_to(RELEASE).as_posix()])

    for path in (LIB, SRAM):
        wanted, = [sha for name, sha in teacher.items() if name.endswith('/' + path.name)]
        confirmed[str(path)] = require_digest(path, wanted)
    vectors = RELEASE / 'data/golden/vectors.jsonl'
    records = RELEASE / 'data/records/cpu.jsonl'
    for path in (vectors, records, SOURCE / 'scripts/export_student_mini_input.py',
                 SOURCE / 'scripts/assemble_student_mini_cpu_results.py',
                 SOURCE / 'tests/rtl/student_mini_cpu_replay_main.cpp'):
        check_release(path)
    locations = [('top', TOP)] + [(f'rom-bank-{i:02d}', f'student_mini_cpu_rom_bank_{i:02d}')
                                  for i in range(25)]
    netlists = []
    for folder, module in locations:
        archived = RELEASE / 'physical/cpu' / folder / '6_final.v.gz'
        check_release(archived)
        wanted, = [sha for name, sha in teacher.items()
                   if f'/{module}/' in name and name.endswith('/6_final.v')]
        expanded = work / f'{module}.v'
        with gzip.open(archived, 'rb') as source, expanded.open('wb') as out:
            shutil.copyfileobj(source, out)
        confirmed[str(expanded)] = require_digest(expanded, wanted)
        netlists.append(expanded)
    if rom_eco is not None:
        receipt = rom_eco.resolve()
        eco = json.loads(receipt.read_text())
        teacher_odb = receipt.parent.parent / 'teacher-bank11.odb'
        if (eco['status'] != 'CPU_ROM11_TEACHER_ECO_PASS' or eco['clock_period_ns'] != 10
                or eco['checked_addresses'] != 512 or eco['drc_violations'] or eco['antenna_violations']
                or min(eco['setup_ns'], eco['hold_ns'], eco['tns_ns']) < 0):
            raise ValueError('Candidate ROM 11 needs a complete incremental route and gate receipt')
        candidate = Path(eco['netlist']).resolve()
        if candidate.parent != receipt.parent:
            raise ValueError('Candidate ROM netlist must be in the verified route directory')
        confirmed[str(teacher_odb)] = require_digest(teacher_odb, eco['teacher_odb_sha256'])
        confirmed[str(receipt)] = digest(receipt)
        confirmed[str(candidate)] = require_digest(candidate, eco['netlist_sha256'])
        bank = work / 'student_mini_cpu_rom_bank_11.v'
        shutil.copyfile(candidate, bank)
        confirmed[str(bank)] = require_digest(bank, eco['netlist_sha256'])
    if graft_preflight is not None:
        candidate = graft_preflight.resolve()
        verify = candidate.parent/'logic/verify.log'
        if ('ROM_ECO_PASS addresses=512' not in verify.read_text()
                or candidate.name != 'grafted.v'):
            raise ValueError('Functionally verified graft is required for the pre-route replay')
        source = re.sub(r'^\s*sky130_fd_sc_hd__(?:tapvpwrvgnd_1|fill_[1248])\s+\S+\s*\(\s*\);\s*$',
                        '',candidate.read_text(),flags=re.M)
        bank = work/'student_mini_cpu_rom_bank_11.v'
        bank.write_text(source)
        confirmed.update({str(p):digest(p) for p in (candidate, verify, bank)})
    return vectors, records, netlists, confirmed


def bank_images(image):
    # LiteDRAM's ROW_BANK_COL, 128-bit beats, 512 columns and four banks.
    banks = [[] for _ in range(4)]
    for start in range(0, len(image), 16):
        bank = start // (512 * 16) % 4
        banks[bank].append(image[start:start + 16][::-1].hex() + '\n')
    return [''.join(bank).encode() for bank in banks]


def prepare_dram(work, vectors):
    path = LOCAL_DFI / 'sim.v'
    require_digest(path, DFI_SOURCE_SHA)
    lines = path.read_text().splitlines(keepends=True)

    # Project the external SDRAM logic from the immutable local generated simulation.
    # These exact ranges contain bank command decoding, pipeline registers, and bank arrays.
    body = ''.join(lines[2247:2691] + ['always @(posedge sys_clk_1) begin\n'] +
                   lines[8347:8387] + ['    if (reset) begin\n'] + lines[9582:9598] +
                   ['    end\nend\n'] + lines[9872:9962])
    declaration_pattern = re.compile(r'^(?:reg|wire)\s+(?:\[\d+:\d+\]\s+)?'
                                     r'(build_soc_\w+)(?:\s*=[^;]+)?;', re.M)
    declarations = {match[1]: match[0] for match in declaration_pattern.finditer(''.join(lines))}
    ports = [f'{direction} wire ' + (f'[{width - 1}:0] ' if width > 1 else '') + PREFIX + name
             for direction, group in (('input', DFI_OUTPUTS), ('output', DFI_INPUTS))
             for name, width in group.items()]
    ports = ['input wire sys_clk_1', 'input wire reset', *ports]
    external = {PREFIX + name for name in (*DFI_INPUTS, *DFI_OUTPUTS)}
    internal = sorted(set(re.findall(r'\bbuild_soc_\w+', body)) - external)
    model = ('module teacher_external_dram(\n' + ',\n'.join(ports) + '\n);\n'
             + '\n'.join(declarations[name] for name in internal) + '\n' + body + 'endmodule\n')
    model_file = work / 'dram.v'
    model_file.write_text(model, encoding='utf-8')

    rows = [json.loads(line) for line in vectors.read_text().splitlines()]
    if len(rows) != COUNT:
        raise ValueError(f'expected {COUNT} vectors')
    image = b''.join(encode(row, index) for index, row in enumerate(rows))
    (work / 'baseline-inputs.bin').write_bytes(image)
    local_loader = LOCAL_DFI.parent.parent / 'loader.bin'
    local_bytes = local_loader.read_bytes()
    if local_bytes[:len(image)] != image:
        raise ValueError('serialized baseline differs from the existing generated SoC image prefix')
    for index, (reference, prepared) in enumerate(zip(bank_images(local_bytes), bank_images(image)), 1):
        filename = f'sim_mem_{index}.init'
        generated = (LOCAL_DFI / filename).read_bytes()
        # The generated LiteDRAM init can pad an odd number of beats with one zero beat.
        if generated not in (reference, reference + b'0' * 32 + b'\n'):
            raise ValueError(f'cannot independently match the generated SDRAM layout for {filename}')
        (work / filename).write_bytes(prepared)
    return model_file


def prepare_harness(work):
    dfi = {**DFI_INPUTS, **DFI_OUTPUTS}
    declarations = []
    connections = []
    for signal, width in dfi.items():
        span = f'[{width - 1}:0] ' if width > 1 else ''
        declarations.append(f'wire {span}{PREFIX}{signal};')
        connections.append(f'.{PREFIX}{signal}({PREFIX}{signal})')
    bridge = work / 'bridge.sv'
    # LiteX releases its power-on reset following the first positive clock edge.
    bridge.write_text(f'''`timescale 1ns/1ps
module cpu_boundary_replay(input wire sys_clk, output wire [7:0] uart_data, output wire uart_valid);
  reg reset = 1'b1;
  always @(posedge sys_clk) reset <= 1'b0;
  {chr(10).join(declarations)}
  teacher_external_dram ddr(.sys_clk_1(sys_clk), .reset(reset), {', '.join(connections)});
  {TOP} dut(.sys_clk(sys_clk), .asic_reset_i(reset), .serial_sink_data(8'h00),
    .serial_sink_valid(1'b0), .serial_source_ready(1'b1), .serial_sink_ready(), .sim_trace(),
    .serial_source_data(uart_data), .serial_source_valid(uart_valid), {', '.join(connections)});
endmodule
''', encoding='utf-8')
    driver = work / 'driver.cpp'
    source = (SOURCE / 'tests/rtl/student_mini_cpu_replay_main.cpp').read_text()
    for old, new in (
        ('bool baseline = false, native = false;', 'bool baseline = false;'),
        ('1000000000ULL', '140000000ULL'),
        ('        if (line.rfind("STUDENT_NATIVE_CPU_COMPLETE ", 0) == 0) native = true;\n', ''),
        ('if (baseline && native)', 'if (baseline)'),
        ('    if (context->gotFinish())', '    if (cycle % 2000000 == 0)\n'
         '      std::cerr << "CPU_GATE_PROGRESS cycles=" << cycle << \'\\n\';\n'
         '    if (context->gotFinish())'),
    ):
        if source.count(old) != 1:
            raise ValueError('teacher UART driver differed from expected seam')
        source = source.replace(old, new)
    driver.write_text(source, encoding='utf-8')
    sram = work / SRAM.name
    sram.write_text(quiet_macro(SRAM.read_text()), encoding='utf-8')
    return bridge, driver, sram


def compare_records(console, records, output):
    text = console.read_text(encoding='utf-8', errors='replace')
    actual = parse(text, COUNT)
    if text.splitlines().count('STUDENT_CPU_DMA_PROBE status=0 bytes=0:64') != 1:
        raise ValueError('one exact DMA probe completion required')
    cycle, = re.findall(r'^CPU_BOUNDARY_REPLAY_COMPLETE cycles=(\d+)$', text, re.M)
    expected = [json.loads(line) for line in records.read_text().splitlines()]
    differences = Counter()
    observations = []
    for actual_row, archived in zip(actual, expected, strict=True):
        ordinal = actual_row['ordinal']
        if ordinal != archived['ordinal']:
            raise ValueError('teacher release ordinal mismatch')
        old = archived['observation']
        fields = {name: {'teacher': old[name], 'observed': actual_row[name]}
                  for name in FIELDS if actual_row[name] != old[name]}
        differences.update(fields.keys())
        observations.append(dict(ordinal=ordinal, case_id=archived['case']['id'], seed=archived['seed'],
                                 input_sha256=archived['input_sha256'], observation=actual_row,
                                 hardware_time_ns=actual_row['cycles'] * 10, differences=fields))
    write_json(output, dict(schema_version=1, clock_hz=100_000_000, records=observations))
    return dict(records=len(actual), end_cycle=int(cycle), differing_records_by_field=dict(differences),
                outputs_match=not any(differences[name] for name in FIELDS[:4]),
                counters_match=not any(differences[name] for name in FIELDS[4:]))


def run(command, work, log, timeout):
    with log.open('x') as stream:
        subprocess.run([str(part) for part in command], cwd=work, check=True, timeout=timeout,
                       stdout=stream, stderr=subprocess.STDOUT, env={**os.environ, 'MAKEFLAGS': ''})


def run_candidate(binary, work, report, archive, timeout):
    console = report / 'console.log'
    progress = report / 'records-partial.json'
    expected = [json.loads(line) for line in archive.read_text().splitlines()]
    deadline = time.monotonic() + timeout
    rows = []
    last_cycle = None
    suppressed_macro_notices = 0
    pending = b''
    checkpoint = time.monotonic()+30
    with console.open('x', encoding='utf-8') as stream, selectors.DefaultSelector() as selector:
        with subprocess.Popen([binary], cwd=work, stdout=subprocess.PIPE, stderr=subprocess.STDOUT) as process:
            try:
                selector.register(process.stdout, selectors.EVENT_READ)
                while True:
                    now = time.monotonic()
                    if now >= deadline:
                        raise subprocess.TimeoutExpired([binary], timeout)
                    ready = selector.select(max(0, min(checkpoint, deadline)-now))
                    eof = False
                    if ready:
                        chunk = os.read(process.stdout.fileno(), 65536)
                        eof = not chunk
                        lines = (pending+chunk).split(b'\n')
                        pending = lines.pop()
                        if eof and pending:
                            lines.append(pending)
                        for encoded in lines:
                            line = encoded.decode('utf-8',errors='replace').rstrip()
                            if 'WARNING: Writing and reading' in line:
                                suppressed_macro_notices += 1
                                continue
                            stream.write(line+'\n')
                            if line.startswith('CPU_GATE_PROGRESS cycles='):
                                last_cycle = int(line.split('=')[1])
                            matched = PATTERN.fullmatch(line)
                            if matched:
                                ordinal = int(matched[1])
                                original = expected[ordinal]
                                rows.append(dict(ordinal=ordinal, case_id=original['case']['id'],
                                                 seed=original['seed'], raw_uart_record=line))
                    now = time.monotonic()
                    if eof or now >= checkpoint:
                        stream.flush()
                        write_json(progress, dict(schema_version=1, status='PARTIAL', checked_records=len(rows),
                                                  expected_records=COUNT, last_simulator_cycle=last_cycle,
                                                  suppressed_macro_notices=suppressed_macro_notices, records=rows))
                        checkpoint = now+30
                    if eof:
                        if process.wait(timeout=max(1,deadline-now)):
                            raise subprocess.CalledProcessError(process.returncode,[binary])
                        return
            finally:
                if process.poll() is None:
                    process.kill()


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--work', type=Path, required=True)
    parser.add_argument('--report', type=Path, required=True)
    parser.add_argument('--prepare-only', action='store_true')
    candidates = parser.add_mutually_exclusive_group()
    candidates.add_argument('--rom-eco', type=Path)
    candidates.add_argument('--graft-preflight', type=Path)
    args = parser.parse_args()
    work, report = args.work.resolve(), args.report.resolve()
    work.mkdir(parents=True, exist_ok=False)
    report.mkdir(parents=True, exist_ok=False)
    result = dict(status='FAILED', method='closed-loop functional simulation of frozen routed netlists',
                  clock_hz=100_000_000, sdf=False, expected_records=COUNT, work=str(work),
                  protocol_scope='cold boot, no injected UART backpressure or reset-reissue')
    start = time.monotonic()

    def stage(value):
        print(value, flush=True)
        write_json(report / 'progress.json', {'stage': value, 'elapsed_seconds': time.monotonic() - start})

    try:
        stage('VERIFYING_FROZEN_INPUTS')
        vectors, records, netlists, checked = release_inputs(work, args.rom_eco, args.graft_preflight)
        if args.rom_eco is not None:
            result.update(method='closed-loop teacher routed CPU with verified ROM 11 ECO',
                          rom_eco=str(args.rom_eco.resolve()))
        if args.graft_preflight is not None:
            result.update(method='closed-loop CPU with placed, logically verified ROM 11 ECO',
                          graft_preflight=str(args.graft_preflight.resolve()), physical_signoff=False)
        dram = prepare_dram(work, vectors)
        bridge, driver, sram = prepare_harness(work)
        cells = work / 'standard-cells.v'
        run([YOSYS, '-Q', '-T', '-p', f'read_liberty -ignore_miss_func -ignore_miss_dir '
             f'-ignore_miss_data_latch {LIB}; write_verilog -noattr {cells}'],
            work, report / 'cell-models.log', 60)
        modules = set(re.findall(r'^module\s+(\w+)', cells.read_text(), re.M))
        cell_pattern = re.compile(r'^\s*(sky130_fd_sc_hd__\w+)\s+\S+\s*\(', re.M)
        used = {cell for netlist in netlists for cell in cell_pattern.findall(netlist.read_text())}
        if not used <= modules:
            raise ValueError(f'no functional model for used cells {sorted(used - modules)}')
        checked.update({str(path): digest(path) for path in
                        (Path(__file__), LOCAL_DFI / 'sim.v', VERILATOR, VERILATOR.with_name('verilator_bin'),
                         YOSYS, dram, bridge, driver, sram, cells, work / 'baseline-inputs.bin', *work.glob('*.init'))})
        result.update(hashes=checked, netlists=len(netlists), standard_cell_types=len(used),
                      external_memory='original local LiteDRAM simulation logic, initialized only with frozen baseline inputs')
        command = [VERILATOR, '--cc', '--exe', '--build', '--timing', '--timescale-override', '1ns/1ps',
                   '--top-module', 'cpu_boundary_replay', '-Wno-fatal', '-O3', '-j', '2',
                   '--output-split', '15000', '--output-split-cfuncs', '5000',
                   '--Mdir', work / 'obj', cells, sram, *netlists, dram, bridge, driver]
        result['compile_command'] = list(map(str, command))
        if args.prepare_only:
            result['status'] = 'PREPARED'
        else:
            stage('COMPILING_GATE_SIMULATION')
            run(command, work, report / 'compile.log', 3600)
            binary = work / 'obj/Vcpu_boundary_replay'
            result['simulation_binary_sha256'] = digest(binary)
            stage('RUNNING_FROZEN_CPU')
            if args.rom_eco or args.graft_preflight:
                run_candidate(binary, work, report, records, 12 * 3600)
            else:
                run([binary], work, report / 'console.log', 12 * 3600)
            stage('VERIFYING_ALL_1000_RECORDS')
            result.update(compare_records(report / 'console.log', records, report / 'records.json'))
            if any(digest(Path(path)) != sha for path, sha in checked.items()):
                raise ValueError('gate-simulation inputs changed during execution')
            if result['outputs_match'] and (args.rom_eco or args.graft_preflight or result['counters_match']):
                result['status'] = 'PREFLIGHT_PASS' if args.graft_preflight else 'PASS'
            else:
                result['status'] = 'DIFFERENCES'
    except Exception as error:
        result['error'] = f'{type(error).__name__}: {error}'
    result['elapsed_seconds'] = time.monotonic() - start
    result['artifacts'] = {path.name: digest(path) for path in report.iterdir() if path.is_file()}
    write_json(report / 'completion.json', result)
    print(json.dumps({k: result[k] for k in ('status', 'elapsed_seconds', 'error', 'records') if k in result}), flush=True)
    return 0 if result['status'] in ('PASS', 'PREFLIGHT_PASS', 'PREPARED') else 1


if __name__ == '__main__':
    raise SystemExit(main())
