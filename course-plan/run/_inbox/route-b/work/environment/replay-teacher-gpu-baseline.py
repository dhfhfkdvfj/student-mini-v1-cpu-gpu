"""Replay audited original-version GPU stimulus on the frozen routed hierarchy."""

import argparse
import errno
from concurrent.futures import ThreadPoolExecutor
from datetime import datetime, timezone
import gzip
import json
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile
import time


HERE = Path(__file__).resolve().parent
ROOT = Path('/home/soclab/course/src')
PACKAGE = HERE.parents[1] / 'student-mini-v1-cpu-gpu/student-mini-v1-cpu-gpu'
LOGS = HERE.parent / 'cpu-gpu/json-logs'
sys.path.insert(0, str(ROOT))

from scripts import student_mini_gate_power as gates
from scripts.student_mini import sha
from scripts.student_mini_course_gate_replay import build_engine, replay, tool_bindings


TOP = 'vortex_physical_top'
BLOCKS = [f'{TOP}_q{i}' for i in range(4)]
MODELS = ['vortex_dp_80x64_w4', 'vortex_sp_32x1024_w4', 'vortex_sp_32x256_w1', 'vortex_sp_64x128_w8']
LIBERTY = Path('/home/soclab/vendor-archives/physical')
ORFS = 'orfs/OpenROAD-flow-scripts-aabf2a397059704f68ddafe7e2c8bd1a0e7c65f5/flow'


def read(path):
    return json.loads(path.read_text(encoding='utf-8-sig'))


def publish(path, value):
    pending = path.with_suffix('.pending')
    pending.write_text(json.dumps(value, indent=2) + '\n')
    # A Windows reader can briefly deny replacement on the shared drive.
    for attempt in range(60):
        try:
            pending.replace(path)
            return
        except OSError as error:
            if error.errno not in (errno.EACCES, errno.EPERM, errno.EBUSY) or attempt == 59:
                raise
            time.sleep(0.5)


def archived_hierarchy(work):
    archive = read(PACKAGE / 'evidence-index.json')
    indexed = {row['path']: row for row in archive['files']}
    power = read(PACKAGE / 'power/gpu/completion.json')
    signed = read(PACKAGE / 'physical/gpu/fullchip-sta/completion.json')
    if signed['status'] != 'GPU_FULLCHIP_SIGNOFF_PASS' or signed['clock_period_ns'] != 10:
        raise ValueError('The archived GPU full-chip STA did not pass at 10 ns')
    bounds = power['bindings']
    binding = tool_bindings()
    binding.update({str(p): sha(p) for p in (
        Path(__file__).resolve(), PACKAGE / 'evidence-index.json', PACKAGE / 'power/gpu/completion.json',
        PACKAGE / 'physical/gpu/fullchip-sta/completion.json', Path(gates.__file__), gates.COMPILER,
    )})

    def unpack(relative, destination):
        source = PACKAGE / relative
        ref = indexed[relative]
        if sha(source) != ref['sha256']:
            raise ValueError(f'Archive hash mismatch: {relative}')
        if not destination.exists():
            with gzip.open(source, 'rb') as compressed, destination.with_suffix('.pending').open('xb') as stream:
                shutil.copyfileobj(compressed, stream)
            destination.with_suffix('.pending').replace(destination)
        if sha(destination) != ref['source_sha256']:
            raise ValueError(f'Unpacked hash mismatch: {relative}')
        binding[str(source)] = ref['sha256']
        binding[str(destination)] = ref['source_sha256']
        return destination

    stage = work / 'netlists'
    stage.mkdir(exist_ok=True)
    top = unpack('physical/gpu/top/6_final.v.gz', stage / 'routed-top.v')
    replay_top = unpack('power/gpu/replay-top.v.gz', stage / 'replay-top.v')
    if sha(replay_top) != power['replay_port_order']['replay_netlist_sha256']:
        raise ValueError('The teacher replay netlist did not match the archived port order')
    top_lines, replay_lines = top.read_text().splitlines(), replay_top.read_text().splitlines()
    changes = [(a, b) for a, b in zip(top_lines, replay_lines, strict=True) if a != b]
    expected = power['replay_port_order']['reordered_ports']
    matched = {item['port'] for item in expected if any(
        a.split()[-1] == b.split()[-1] == item['port'] + ';'
        and a.replace(item['netlist'], item['replay'], 1) == b for a, b in changes)}
    if len(changes) != len(expected) or matched != {item['port'] for item in expected}:
        raise ValueError('The replay copy differs beyond the recorded declaration widths')
    modules = [
        f'{block}=' + str(unpack(f'physical/gpu/{block}/6_final.v.gz', stage / f'{block}.v'))
        for block in BLOCKS
    ]
    lib = LIBERTY / ORFS / 'platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib'
    models = [ROOT / f'build/openram/recovered-behavioral/{model}/{model}.v' for model in MODELS]
    for candidate in [lib, *models]:
        digest = sha(candidate)
        if digest not in {v for name, v in bounds.items() if Path(name).name == candidate.name}:
            raise ValueError(f'Archived library binding differs: {candidate}')
        binding[str(candidate)] = digest
    gates.STD_LIB = lib
    program = work / 'program'
    if not (program / 'summary.json').is_file():
        program = gates.compile_netlist(work, replay_top, TOP, models, work / 'compile.log', modules)
    summary = read(program / 'summary.json')
    if len(summary['macro_instances']) != 37 or summary['undriven_nets']:
        raise ValueError('Compiled teacher hierarchy is incomplete')
    engine = work / 'gatesim-course'
    if not engine.is_file():
        engine = build_engine(work)
    for file in (engine, program / 'summary.json', program / 'program.txt', program / 'saifmap.txt'):
        binding[str(file)] = sha(file)
    return program, engine, binding


def trace_end(path):
    with path.open('rb') as stream:
        stream.seek(max(0, path.stat().st_size - 256))
        tag, count = stream.read().splitlines()[-1].split()
    if tag != b'E':
        raise ValueError(f'Missing trace completion: {path}')
    return int(count)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--stimulus', type=Path)
    parser.add_argument('--compile-only', action='store_true')
    parser.add_argument('--software-candidate', action='store_true')
    parser.add_argument('--run-id', required=True)
    args = parser.parse_args()
    if not args.run_id.isascii() or not args.run_id.replace('-', '').isalnum():
        parser.error('run-id must use letters, digits and hyphens')
    work = ROOT / 'build/student-mini' / f'teacher-gpu-gate-{args.run_id}'
    work.mkdir(exist_ok=True)
    progress = LOGS / f'teacher-gpu-gate-{args.run_id}.json'
    config = dict(source='teacher_unmodified_routed_gpu', work=str(work), clock_period_ns=10)
    if not args.compile_only:
        if args.stimulus is None:
            parser.error('--stimulus is required for replay')
        stimulus = args.stimulus.resolve()
        inputs = read(stimulus)
        expected_status = ('SOFTWARE_CANDIDATE_RTL_VERIFIED' if args.software_candidate
                           else 'ARCHIVED_RTL_OBSERVATIONS_MATCH')
        if inputs['status'] != expected_status or not inputs['all_checked_match']:
            raise ValueError(f'Qualified RTL observations are required: {expected_status}')
        config.update(requested=len(inputs['records']), stimulus=str(stimulus), stimulus_sha256=sha(stimulus))
    if not progress.exists():
        publish(progress, dict(config, status='COMPILING', passed=0, records=[]))
    hierarchy_work = work
    if args.software_candidate:
        if args.compile_only or args.run_id == 'full-r2':
            raise ValueError('Use a distinct replay ID for the software candidate')
        reference_path = LOGS / 'teacher-gpu-gate-full-r2.json'
        reference = read(reference_path)
        if reference['status'] != 'GPU_PREOPT_GATE_PASS' or reference['passed'] != 1000:
            raise ValueError('Completed original netlist validation is required')
        hierarchy_work = ROOT / 'build/student-mini/teacher-gpu-gate-full-r2'
        config.update(candidate_executable_sha256=inputs['candidate_executable_sha256'],
                      gate_program_parent=str(reference_path), gate_program_parent_sha256=sha(reference_path))
    program, engine, binding = archived_hierarchy(hierarchy_work)
    if args.software_candidate:
        # A software candidate uses the byte-identical teacher netlist,
        # standard cells, SRAM models, and gate engine.
        original = reference['bindings']
        launcher = str(Path(__file__).resolve())
        if {k:v for k,v in binding.items() if k != launcher} != {k:v for k,v in original.items() if k != launcher}:
            raise ValueError('Teacher gate program inputs differ from the completed baseline')
    print(json.dumps(dict(stage='TEACHER_GPU_GATE_PROGRAM_READY', work=str(work))), flush=True)
    config['bindings'] = binding
    if args.compile_only:
        publish(progress, dict(config, status='PROGRAM_READY', passed=0, records=[]))
        return 0

    def check(row):
        ordinal = row['ordinal']
        case_dir = work / f'{ordinal:04d}'
        case_dir.mkdir(exist_ok=True)
        saved = case_dir / 'receipt.json'
        if saved.is_file():
            existing = read(saved)
            if existing['trace_sha256'] != row['trace_sha256']:
                raise ValueError(f'Cannot reuse result for a different trace: {ordinal}')
            return existing
        waveform = Path(row['trace'])
        if not all(row['comparisons'].values()) or sha(waveform) != row['trace_sha256']:
            raise ValueError(f'The bound original-version stimulus changed: {ordinal}')
        out = Path(tempfile.mkdtemp(prefix='attempt-', dir=case_dir))
        begin, end = gates.reset_release_cycle(waveform, 'rst_ni'), trace_end(waveform)
        flags = out / 'qualifiers.txt'
        gates.write_qualifiers(flags, gates.trace_layout(waveform), gates.gpu_rule)
        now = time.monotonic()
        observed = replay(engine, program, waveform, out, 14400, check_from=begin, qualify=flags)
        passed = (observed['exit_code'] == 0 and observed.get('end_cycle') == end
                  and observed.get('checked_cycles') == end - begin and observed.get('mismatched_cycles') == 0
                  and observed.get('races') == 0 and observed.get('compare_only') is True)
        result = dict(ordinal=ordinal, case_id=row['case_id'], seed=row['seed'],
                      status='PASS' if passed else 'HOLD',
                      trace_sha256=row['trace_sha256'], exact_archived_trace_hash_match=row['exact_trace_match'],
                      rtl_counter_cycles=row['observed_cycles'], hardware_time_ns=row['observed_cycles'] * 10,
                      simulator_wall_seconds=time.monotonic() - now, begin_cycle=begin, end_cycle=end,
                      gate=observed, log=str(out / 'gatesim.log'), log_sha256=sha(out / 'gatesim.log'))
        publish(saved, result)
        return result

    def guarded_check(row):
        try:
            return check(row)
        except (OSError, ValueError, subprocess.SubprocessError) as error:
            return dict(ordinal=row['ordinal'], status='HOLD', reason=str(error))

    records = []
    for row in inputs['records']:
        saved = work / f"{row['ordinal']:04d}" / 'receipt.json'
        if not saved.is_file():
            break
        records.append(guarded_check(row))

    def commit(status):
        accepted = sum(r['status'] == 'PASS' for r in records)
        record = dict(config, status=status, passed=accepted, finished=len(records),
                      updated_at=datetime.now(timezone.utc).isoformat(), records=records)
        publish(progress, record)

    if records:
        commit('RUNNING')
        print(json.dumps(dict(stage='TEACHER_GPU_GATE_RESUMED', restored=len(records))), flush=True)
    with ThreadPoolExecutor(max_workers=2) as pool:
        for result in pool.map(guarded_check, inputs['records'][len(records):]):
            records.append(result)
            commit('RUNNING')
            print(json.dumps(dict(stage='TEACHER_GPU_GATE', ordinal=result['ordinal'],
                                  status=result['status'])), flush=True)
    passed = all(r['status'] == 'PASS' for r in records)
    commit('GPU_PREOPT_GATE_PASS' if passed else 'HOLD')
    return int(not passed)


if __name__ == '__main__':
    raise SystemExit(main())
