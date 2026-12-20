"""Capture routed GPU activity for the full set of optimized teacher power workloads."""
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
import json
import subprocess
import sys


HERE = Path(__file__).resolve().parent
PROJECT = HERE.parent/'cpu-gpu'
LOGS = PROJECT/'json-logs'
ROOT = Path('/home/soclab/course/src')
WORK = ROOT/'build/student-mini/p3-gpu-software-activity-r1'
sys.path.insert(0,str(ROOT))
from scripts.student_mini import sha
from scripts.student_mini_gate_power import gzip_file, gpu_rule, trace_layout, write_qualifiers


def read(path):
    return json.loads(path.read_text())


def main():
    evidence = LOGS/'teacher-gpu-gate-p3-software-r1.json'
    input_path = LOGS/'p3-fast-rounding-gpu-stimulus-r1.json'
    gate = read(evidence)
    stimulus = read(input_path)
    if gate['status']!='GPU_PREOPT_GATE_PASS' or gate['passed']!=1000 or sha(input_path)!=gate['stimulus_sha256']:
        raise ValueError('Optimized campaign and bound stimulus required')
    parent = Path(read(Path(gate['gate_program_parent']))['work'])
    if sha(Path(gate['gate_program_parent']))!=gate['gate_program_parent_sha256']:
        raise ValueError('Original routed gate program receipt changed')
    engine,program,mapping = (parent/name for name in ('gatesim-course','program/program.txt','program/saifmap.txt'))
    for path in (engine,program,mapping):
        if sha(path)!=gate['bindings'][str(path)]:
            raise ValueError(f'Gate replay program changed: {path}')
    cases = ('P3-MINI-01','P1-MINI-01','P2-MINI-01')
    rows = {case:sorted((r for r in gate['records'] if r['case_id']==case),key=lambda r:r['seed']) for case in cases}
    if any([r['seed'] for r in records]!=list(range(1,11)) for records in rows.values()):
        raise ValueError('All original power workloads and seeds are required')
    WORK.mkdir(exist_ok=True)

    def capture(record):
        trace_row = stimulus['records'][record['ordinal']]
        trace = Path(trace_row['trace'])
        if (trace_row['trace_sha256']!=record['trace_sha256'] or sha(trace)!=record['trace_sha256'] or
                not all(trace_row['comparisons'].values())):
            raise ValueError(f"Invalid optimized trace for {record['case_id']} seed {record['seed']}")
        label = f"{record['case_id'][:2].lower()}-seed{record['seed']:02d}"
        parent = WORK/label
        parent.mkdir(exist_ok=True)
        receipt = parent/'activity.json'
        if receipt.is_file():
            value = read(receipt)
            if value['trace_sha256']!=record['trace_sha256'] or sha(Path(value['saif']))!=value['activity_sha256']:
                raise ValueError(f'Changed cached workload: {label}')
            return value
        import tempfile
        work = Path(tempfile.mkdtemp(prefix='replay-',dir=parent))
        qualifier = work/'qualify.txt'
        write_qualifiers(qualifier,trace_layout(trace),gpu_rule)
        start = record['begin_cycle']
        with (work/'gatesim.log').open('x') as log:
            subprocess.run([engine,program,mapping,trace,work,'--sram-read-first','--begin',str(start),
                            '--check-from',str(start),'--qualify',qualifier,'--mismatch-log','200'],
                           stdout=log,stderr=subprocess.STDOUT,check=True,timeout=7200)
        sim = read(work/'gatesim.json')
        window, = sim['windows']
        if (sim['checked_cycles']!=record['gate']['checked_cycles'] or sim['mismatched_cycles'] or sim['races'] or
                not sim['sram_read_first'] or sim['compare_only'] or window['begin_cycle']!=start or
                window['end_cycle']!=record['end_cycle'] or window['total_toggles']<=0):
            raise ValueError(f'Activity replay does not match the validated gate run: {work}')
        saif = gzip_file(work/'window.saif')
        value = dict(workload=label,ordinal=record['ordinal'],case_id=record['case_id'],seed=record['seed'],
                     trace_sha256=sha(trace),saif=str(saif),activity_sha256=sha(saif),raw_gate=str(work/'gatesim.json'),
                     checked_output_cycles=sim['checked_cycles'],hardware_time_ns=record['hardware_time_ns'],
                     window_seconds=window['duration_ps']*1e-12,macro_reads=window['macro_reads'],
                     macro_writes=window['macro_writes'],total_toggles=window['total_toggles'])
        pending = receipt.with_suffix('.tmp')
        pending.write_text(json.dumps(value,indent=2)+'\n')
        pending.replace(receipt)
        return value

    workloads = [r for case in cases for r in rows[case]]
    # Finish one workload from each operator first so all three power paths can be qualified.
    workloads = [r for r in workloads if r['seed']==1]+[r for r in workloads if r['seed']!=1]
    out = LOGS/'p3-gpu-software-power-activity-r1.json'
    saved = []
    with ThreadPoolExecutor(max_workers=2) as pool:
        for record in pool.map(capture,workloads):
            saved.append(record)
            status = 'PASS' if len(saved)==len(workloads) else 'RUNNING'
            info = dict(status=status,gate_receipt_sha256=sha(evidence),captured=len(saved),expected=len(workloads),records=saved)
            temporary = out.with_suffix('.tmp')
            temporary.write_text(json.dumps(info,indent=2)+'\n')
            temporary.replace(out)
            print(json.dumps(dict(stage='GPU_SAIF_WRITTEN',workload=record['workload'],completed=len(saved))),flush=True)


if __name__=='__main__':
    main()
