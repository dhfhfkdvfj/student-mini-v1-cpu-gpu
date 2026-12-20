"""Compare each rounding change and the combined GPU RTL candidate case by case."""
from datetime import datetime, timezone
import hashlib
import json
import math
from pathlib import Path
import time


LOGS = Path(__file__).resolve().parent.parent/'cpu-gpu/json-logs'
INPUTS = {
    'q511': 'p3-fast-rounding-gpu-ablation-q511-r3.json',
    'rq8': 'p3-fast-rounding-gpu-ablation-rq8-r3.json',
    'combined': 'p3-fast-rounding-gpu-full-r1.json',
    'cases': 'teacher-gpu-stimulus-qualified-r2.json',
}


def read(path):
    return json.loads(path.read_text())


def main():
    paths = {key:LOGS/name for key,name in INPUTS.items()}
    reports = {key:read(paths[key]) for key in ('q511','rq8','combined')}
    while not all(key=='combined' or row.get('variant')==key for key,row in reports.items()):
        if any(row['status']=='HOLD' for row in reports.values()):
            raise ValueError('GPU ablation failed correctness')
        time.sleep(30)
        reports = {key:read(paths[key]) for key in reports}
    cases = {r['ordinal']:r['case_id'].split('-')[0] for r in read(paths['cases'])['records']}
    rows = {}
    fingerprints = set()
    for variant,result in reports.items():
        if result['status']!='RTL_MEASURED' or result['checked']!=1000 or result['pass_count']!=1000:
            raise ValueError(f'GPU ablation did not pass the full frozen suite: {variant}')
        rows[variant] = {r['ordinal']:r for r in result['rows']}
        if set(rows[variant])!=set(cases) or len(cases)!=1000:
            raise ValueError(f'Incorrect set of frozen inputs for {variant}')
        fingerprints.add((result['sources']['base'],result['artifacts']['rtlsim'],result['clock_period_ns']))
    if len(fingerprints)!=1:
        raise ValueError('Expected same GPU source, RTL simulator and clock')

    groups = {}
    for group,expected in (('P1',330),('P2',340),('P3',330),('all',1000)):
        ids = [i for i,op in cases.items() if group=='all' or op==group]
        if len(ids)!=expected:
            raise ValueError(f'Unexpected size of {group}')
        baseline = [rows['combined'][i]['baseline_cycles'] for i in ids]
        total = sum(baseline)
        variants = {}
        for variant in rows:
            arm = [rows[variant][i] for i in ids]
            if [r['baseline_cycles'] for r in arm]!=baseline or any(r['mismatches'] for r in arm):
                raise ValueError(f'Baseline or correctness differs for {group} / {variant}')
            cycles = [r['candidate_cycles'] for r in arm]
            variants[variant] = dict(cycles=sum(cycles), cycles_saved=total-sum(cycles),
                                     time_reduction=1-sum(cycles)/total,
                                     geometric_speedup=math.exp(math.fsum(math.log(a/b) for a,b in zip(baseline,cycles))/expected))
        difference = variants['combined']['cycles_saved']-sum(variants[k]['cycles_saved'] for k in ('q511','rq8'))
        groups[group] = dict(cases=expected,baseline_cycles=total,variants=variants,
                             combined_minus_separate_savings_cycles=difference,
                             combined_minus_separate_savings_ratio=difference/total)
    output = LOGS/'p3-gpu-rounding-ablation-comparison.json'
    result = dict(status='GPU_ROUNDING_ABLATION_PASS',checked_at=datetime.now(timezone.utc).isoformat(),
                  scope='same baseline GPU RTL; software Q511, RQ8 and both',groups=groups,
                  inputs={name:hashlib.sha256(path.read_bytes()).hexdigest() for name,path in paths.items()})
    temp = output.with_suffix('.pending')
    temp.write_text(json.dumps(result,indent=2)+'\n')
    temp.replace(output)


if __name__=='__main__':
    main()
