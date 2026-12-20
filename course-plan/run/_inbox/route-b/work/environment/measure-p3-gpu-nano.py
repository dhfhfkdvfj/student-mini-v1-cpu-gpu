"""Measure the validated GPU rounding optimization on the frozen Nano prompts."""
import argparse
import json
import math
from pathlib import Path


HERE = Path(__file__).resolve().parent
PROJECT = HERE.parent/'cpu-gpu'
RESULTS = PROJECT/'results'
LOGS = PROJECT/'json-logs'
ORIGINAL = HERE/'measure-recovered-gpu-nano-tokens.py'
HEADER = PROJECT/'src/software/include/student_mini_fast_rounding.h'


def read(path):
    return json.loads(path.read_text())


def timing_runner(candidate):
    source = ORIGINAL.read_text()
    variant = 'fast-rounding' if candidate else 'fresh-control'
    replacements = (
        ('recovered-gpu-nano-timing-r2',f'p3-{variant}-gpu-nano-v2'),
        ("RESULTS / 'nano-gpu-mapped-timing'", f"RESULTS / 'nano-gpu-p3-{variant}-v2-timing'"),
        ('paths = (Path(__file__), comparison', 'paths = (Path(__file__), ORIGINAL, HEADER, VALIDATED, *HOST_LIBS, comparison'),
    )
    for before,after in replacements:
        if source.count(before)!=1:
            raise ValueError(f'The frozen Nano timing runner changed: {before}')
        source = source.replace(before,after)
    validated = LOGS/'p3-fast-rounding-gpu-full-r1.json'
    drift = read(validated)['host_library_changes']
    ns = dict(__name__='gpu_p3_nano',__file__=str(Path(__file__).resolve()),
              ORIGINAL=ORIGINAL,HEADER=HEADER,VALIDATED=validated,HOST_LIBS=tuple(map(Path,drift)))
    exec(compile(source,str(ORIGINAL),'exec'),ns)
    report = read(validated)
    sha = ns['sha']
    if report['pass_count']!=1000 or report['sources']['header']!=sha(HEADER):
        raise ValueError('The Nano optimization must reuse the validated GPU rounding helpers')

    def checked_build(work):
        build = read(work/'build.json')
        if build['status']!='GPU_PLATFORM_RTL_BUILD_STAGE_PASS':
            raise ValueError('The mapped GPU build did not pass')
        for name,digest in build['bindings'].items():
            current = sha(Path(name))
            if current!=digest and drift.get(name)!={'old':digest,'current':current}:
                raise ValueError(f'Unexpected change to the GPU runtime dependency: {name}')
        if any(sha(work/name)!=digest for name,digest in build['artifacts'].items()):
            raise ValueError('The mapped GPU artifacts changed')
        return build

    ns['checked_build'] = checked_build
    project = ns['project']

    def project_candidate(text):
        replace = ns['replace_once']
        left = text.index('__host__ __device__ COURSE_GPU_FIXED_ATTR static uint64_t gpu_round_even_u64(')
        right = text.index('__host__ __device__ COURSE_GPU_FIXED_ATTR static int32_t gpu_round_q11_to_q6(',left)
        text = text[:left]+text[right:]
        text = replace(text,'#include <stdlib.h>',f'''#include <stdlib.h>
#define COURSE_FAST_ROUND_ATTR __host__ __device__ static inline
#include "{HEADER}"
#undef COURSE_FAST_ROUND_ATTR''')
        text = replace(text,'gpu_round_even_u64(product, UINT64_C(1) << -shift)',
                       'course_fast_rne_shift(product, (unsigned)-shift)')
        text = replace(text,'gpu_round_even_u64(numerator, significand)',
                       'course_fast_rq8_magnitude(numerator, (uint32_t)significand)')
        return project(text)

    if candidate:
        ns['project'] = project_candidate
    return ns['measure'],sha,ns['OUTPUT']


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--start',type=int,default=0)
    parser.add_argument('--count',type=int,default=12)
    parser.add_argument('--run-id',default='r1')
    args = parser.parse_args()
    comparison = RESULTS/'nano-mapped-comparison.json'
    rows = read(comparison)['matched_sessions']
    if len(rows)!=12 or not 0<=args.start<args.start+args.count<=len(rows):
        parser.error('Select a valid subset of the 12 frozen prompts')
    if not args.run_id.isascii() or not args.run_id.replace('-','').isalnum():
        parser.error('Use a simple run ID')
    measure_control,sha,control_output = timing_runner(candidate=False)
    measure,_,output = timing_runner(candidate=True)
    results = []
    for row in rows[args.start:args.start+args.count]:
        session = Path(row['gpu_session']).parent.name
        before_path = control_output/session/'timing.json'
        archived_path = RESULTS/'nano-gpu-mapped-timing'/session/'timing.json'
        after_path = output/session/'timing.json'
        if not before_path.exists():
            measure_control(row,comparison)
        before = read(before_path)
        archived = read(archived_path)
        keys = ('device_generation_cycles','first_token_cycles','mean_decode_token_cycles')
        if any(before[name]!=archived[name] for name in (*keys,'token_sha256')):
            raise ValueError(f'The fresh control did not reproduce the archived baseline: {session}')
        if not after_path.exists():
            measure(row,comparison)
        after = read(after_path)
        if any(after[name]!=before[name] for name in ('question','token_sha256','backend',
                                                     'source','clock_period_ns_for_conversion')):
            raise ValueError(f'Baseline and candidate differ beyond the rounded operations: {session}')
        if after['bindings'][str(HEADER)]!=sha(HEADER):
            raise ValueError(f'Candidate helper changed: {session}')
        metrics = {key:dict(baseline=before[key],candidate=after[key],reduction=1-after[key]/before[key])
                   for key in keys}
        results.append(dict(question=row['question'],token_sha256=after['token_sha256'],archived_control_sha256=sha(archived_path),
                            baseline_sha256=sha(before_path),candidate_sha256=sha(after_path),**metrics))
        old = sum(r['device_generation_cycles']['baseline'] for r in results)
        new = sum(r['device_generation_cycles']['candidate'] for r in results)
        aggregate = dict(stage='PASS' if len(results)==args.count else 'RUNNING',comparison_scope='device_generation',
                         primary_metric='device_generation_cycles',count=len(results),requested=args.count,
                         met_5pct_target=new<=old*0.95, baseline_cycles=old,candidate_cycles=new,reduction=1-new/old,
                         geometric_time_reduction=1-math.exp(sum(math.log(1-r['device_generation_cycles']['reduction'])
                                                               for r in results)/len(results)),records=results)
        report = LOGS/f'p3-gpu-nano-fast-rounding-{args.run_id}.json'
        temporary = report.with_suffix('.pending')
        temporary.write_text(json.dumps(aggregate,indent=2,ensure_ascii=False)+'\n')
        temporary.replace(report)
        print(json.dumps({name:value for name,value in aggregate.items() if name!='records'}),flush=True)


if __name__=='__main__':
    main()
