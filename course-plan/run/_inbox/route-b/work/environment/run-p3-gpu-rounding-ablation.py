"""Measure Q511 and RQ8 separately on the same frozen GPU RTL as the combined candidate."""
import argparse
import math
from pathlib import Path
import re
import sys


HERE = Path(__file__).resolve().parent
ORIGINAL = HERE/'run-p3-fast-rounding.py'


def single_variant_source(source, variant):
    # The unoptimized operation still calls the original divider, so preserve it.
    unwanted = {'q511':'course_fast_rq8_magnitude','rq8':'course_fast_rne_shift'}[variant]
    source,count = re.subn(r"^    candidate = single_edit\(candidate, 'gpu_round_even_u64\([^\n]+\n"
                           rf" +'{unwanted}\([^\n]+\n",'',source,flags=re.M)
    source,removed = re.subn(r'^    candidate = candidate\[:left\] \+ candidate\[right:\]\n','',source,flags=re.M)
    if count!=1 or removed!=1:
        raise ValueError('The validated software optimization changed')
    return source


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('variant',choices=('q511','rq8'))
    parser.add_argument('--run-id',required=True)
    args = parser.parse_args()
    source = single_variant_source(ORIGINAL.read_text(),args.variant)
    ns = dict(__name__='gpu_rounding_ablation',__file__=str(ORIGINAL))
    exec(compile(source,str(ORIGINAL),'exec'),ns)
    sys.argv = [str(ORIGINAL),'gpu','--run-id',args.run_id]
    code = ns['main']()
    report = ns['LOGS']/f'p3-fast-rounding-gpu-{args.run_id}.json'
    data = ns['read'](report)
    data.update(variant=args.variant,runner_sha256=ns['sha'](Path(__file__)),
                base_runner_sha256=ns['sha'](ORIGINAL))
    if not code:
        combined = ns['read'](ns['LOGS']/'p3-fast-rounding-gpu-full-r1.json')
        if (data['pass_count']!=1000 or data['sources']['base']!=combined['sources']['base'] or
                data['artifacts']['rtlsim']!=combined['artifacts']['rtlsim']):
            raise ValueError('Ablation must use the same control and simulator as the combined candidate')
        if any((row['ordinal'],row['baseline_cycles'])!=(ref['ordinal'],ref['baseline_cycles'])
               for row,ref in zip(data['rows'],combined['rows'],strict=True)):
            raise ValueError('Ablation timing uses a different baseline')
        operator = {r['ordinal']:r['case_id'].split('-')[0] for r in ns['read'](
                    ns['LOGS']/'teacher-gpu-stimulus-qualified-r2.json')['records']}
        groups = {}
        for op in ('P1','P2','P3','all'):
            rows = [r for r in data['rows'] if op=='all' or operator[r['ordinal']]==op]
            baseline = sum(r['baseline_cycles'] for r in rows)
            candidate = sum(r['candidate_cycles'] for r in rows)
            groups[op] = dict(cases=len(rows),baseline_cycles=baseline,candidate_cycles=candidate,
                              reduction=1-candidate/baseline,
                              geomean_speedup=math.exp(sum(math.log(r['baseline_cycles']/r['candidate_cycles'])
                                                          for r in rows)/len(rows)))
        data['groups'] = groups
    ns['publish'](report,data)
    return code


if __name__=='__main__':
    raise SystemExit(main())
