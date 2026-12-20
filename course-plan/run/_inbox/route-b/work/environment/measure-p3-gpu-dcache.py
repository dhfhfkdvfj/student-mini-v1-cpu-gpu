"""Collect class-4 architectural D-cache requests from both frozen GPU programs."""
from concurrent.futures import ThreadPoolExecutor
import json
from pathlib import Path
import sys


HERE = Path(__file__).resolve().parent
LOGS = HERE.parent/'cpu-gpu/json-logs'
sys.path.insert(0,'/home/soclab/course/src')
from scripts.run_recovered_gpu_activity_trace import environment, run_one
from scripts.student_mini import sha


def read(path):
    return json.loads(path.read_text())


def main():
    stimulus = LOGS/'teacher-gpu-stimulus-qualified-r2.json'
    candidate_path = LOGS/'p3-fast-rounding-gpu-full-r1.json'
    candidate = read(candidate_path)
    baseline_work = Path(read(stimulus)['records'][0]['trace']).parents[2]
    optimized_work = Path(candidate['work'])
    build = read(baseline_work/'build.json')
    if build['status']!='GPU_PLATFORM_RTL_BUILD_STAGE_PASS':
        raise ValueError('The baseline RTL build did not pass')
    for name,old in build['bindings'].items():
        current = sha(Path(name))
        if old!=current and candidate['host_library_changes'].get(name)!=dict(old=old,current=current):
            raise ValueError(f'Unexpected baseline dependency changed: {name}')
    if any(sha(baseline_work/name)!=digest for name,digest in build['artifacts'].items()):
        raise ValueError('The baseline RTL project changed')
    if candidate['pass_count']!=1000 or sha(baseline_work/'student_mini.cu')!=candidate['sources']['base'] or sha(optimized_work/'student_mini')!=candidate['artifacts']['candidate_executable']:
        raise ValueError('The compared GPU executables must be the verified baseline and candidate')
    catalog = {x['ordinal']:x for x in read(stimulus)['records'] if x['case_id'].endswith('-01')}
    if len(catalog)!=30:
        raise ValueError('Expected all 30 matched power workloads')
    out = LOGS/'p3-gpu-dcache-class4.json'
    env = environment()

    def measure(ordinal):
        row = catalog[ordinal]
        pair = {}
        for label,work in (('baseline',baseline_work),('candidate',optimized_work)):
            ref = read(work/'runs'/f'{ordinal:04d}-c0/record.json')
            observed = run_one(work,build,ordinal,4,env)
            if (not observed['complete'] or observed.get('dcache_requests') is None or
                    any(observed[k]!=ref[k] for k in ('output','device_fault','device_busy','device_launches','cycles','instructions'))):
                raise ValueError(f'Profiled run differs from validated RTL: {label} {ordinal}')
            pair[label] = dict(requests=observed['dcache_requests'],cycles=observed['cycles'],
                               transcript_sha256=observed['transcript_sha256'],
                               raw_record=str(work/'runs'/f'{ordinal:04d}-c4/record.json'))
        return dict(ordinal=ordinal,case_id=row['case_id'],seed=row['seed'],**pair)

    rows = []
    with ThreadPoolExecutor(max_workers=2) as pool:
        for row in pool.map(measure,sorted(catalog)):
            rows.append(row)
            groups = {}
            for op in ('P1','P2','P3'):
                subset = [r for r in rows if r['case_id'].startswith(op)]
                if subset:
                    before,after = (sum(r[k]['requests'] for r in subset) for k in ('baseline','candidate'))
                    groups[op] = dict(cases=len(subset),baseline_requests=before,candidate_requests=after,
                                      relative_change=after/before-1 if before else None)
            result = dict(status='PASS' if len(rows)==30 else 'RUNNING',scope='Vortex RTLSIM counter class 4',
                          expected=30,groups=groups,records=rows,bindings={str(x):sha(x) for x in (stimulus,candidate_path)})
            temp = out.with_suffix('.pending')
            temp.write_text(json.dumps(result,indent=2)+'\n')
            temp.replace(out)
            print(json.dumps(dict(stage='GPU_DCACHE_PAIR',checked=len(rows),ordinal=row['ordinal'])),flush=True)


if __name__=='__main__':
    main()
