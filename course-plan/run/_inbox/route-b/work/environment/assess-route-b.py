"""Verify the route B parent bindings and summarize measured grading evidence."""
import hashlib
import json
import math
from pathlib import Path


WORK = Path(__file__).resolve().parents[1]
SITE = WORK.parent
LOGS = WORK/'cpu-gpu/json-logs'
PACKAGE = SITE/'student-mini-v1-cpu-gpu/student-mini-v1-cpu-gpu'


def read(path):
    return json.loads(path.read_text(encoding='utf-8-sig'))


def sha(path):
    with path.open('rb') as stream:
        return hashlib.file_digest(stream,'sha256').hexdigest()


def save(name,value):
    file = LOGS/name
    temp = file.with_suffix('.pending')
    temp.write_text(json.dumps(value,indent=2,ensure_ascii=False)+'\n',encoding='utf-8')
    temp.replace(file)


def score(rows,bands):
    if not rows or any(before<=0 or after<=0 for before,after in rows):
        raise ValueError('Performance ratios require positive paired cycles')
    raw = math.exp(math.fsum(math.log(before/after) for before,after in rows)/len(rows))
    shrink = 1-sum(after for _,after in rows)/sum(before for before,_ in rows)
    return dict(count=len(rows),geometric_speedup=raw,weighted_speedup_available=False,
                summed_cycle_reduction=shrink,equal_weight_example_points=sum(raw-1>=minimum for minimum,_ in bands))


def main():
    inputs = {}

    def receipt(name):
        path = LOGS/f'{name}.json'
        inputs[name] = sha(path)
        return read(path)

    rubric = PACKAGE/'sources/grading/student-mini/rubric.json'
    spec = PACKAGE/'SPEC.json'
    frozen = PACKAGE/'data/golden/vectors.jsonl'
    package = {p.relative_to(PACKAGE).as_posix():sha(p) for p in (rubric,spec,frozen,PACKAGE/'MANIFEST.sha256')}
    report = SITE/'report.html'
    if report.is_file():
        teacher = json.JSONDecoder().raw_decode(report.read_text(encoding='utf-8').split('const D = ',1)[1])[0]
        weight_note = teacher['optimization']['speedup_note_zh']
        if '等权几何平均' not in weight_note or '没有给出用例权重' not in weight_note:
            raise ValueError('The teacher report uses a different weighting convention')
    else:
        weight_note = 'Teacher report §10 uses an equal-weight geometric mean due to unpublished case weights.'
    audit = receipt('report-11-17-gap-audit')
    cpu_parent = receipt('teacher-cpu-preopt-gate-full')
    cpu_gate = receipt('teacher-cpu-postopt-gate-p3eco-r5')
    cpu_rtl = receipt('p3-rq8-fixed-rom-compact')
    cpu_physical = receipt('p3-cpu-rom11-final-zero-status')
    cpu_area = receipt('p3-cpu-compact-area')
    cpu_power = receipt('p3-cpu-compact-vectorless-power-r2')
    gpu_parent = receipt('teacher-gpu-gate-full-r2')
    gpu_gate = receipt('teacher-gpu-gate-p3-software-r1')
    gpu_verified = receipt('p3-gpu-software-operator-verified')
    gpu_rtl = receipt('p3-fast-rounding-gpu-full-r1')
    gpu_power = receipt('p3-gpu-software-power-r2')
    gpu_cache = receipt('p3-gpu-dcache-class4')
    gpu_ablation = receipt('p3-gpu-rounding-ablation-comparison')
    baseline = receipt('teacher-preopt-local-rtl')
    if (cpu_gate['baseline_sha256']!=inputs['teacher-cpu-preopt-gate-full'] or
            gpu_gate['gate_program_parent_sha256']!=inputs['teacher-gpu-gate-full-r2']):
        raise ValueError('Gate candidate does not bind to the direct frozen parent')
    if not (audit['passed_total']==8000 and cpu_gate['passed']==cpu_parent['passed']==cpu_rtl['pass_count']==
            gpu_parent['passed']==gpu_gate['passed']==gpu_rtl['pass_count']==1000):
        raise ValueError('The published 8000/8000 evidence is incomplete')
    rows = {}
    for platform,result in (('cpu',cpu_rtl),('gpu',gpu_rtl)):
        ref = {r['ordinal']:r for r in baseline[platform]['records']}
        observed = {r['ordinal']:r for r in result['rows']}
        if set(ref)!=set(observed) or len(ref)!=1000:
            raise ValueError(f'Frozen RTL row mismatch: {platform}')
        rows[platform] = [(r['case_id'].split('-')[0],observed[i]) for i,r in ref.items()]
        if any(x['mismatches'] for _,x in rows[platform]):
            raise ValueError(f'Candidate has differing RTL results: {platform}')

    optimization = next(x['items'] for x in read(rubric)['dimensions'] if x['id']=='optimization')
    bands = {x['id']:x['bands'] for x in optimization if 'bands' in x}
    scored = {}
    nano = {p:receipt(name) for p,name in (('cpu','p3-cpu-compact-nano-r1'),('gpu','p3-gpu-nano-fast-rounding-r2'))}
    decisions = {}
    for platform,items in rows.items():
        operators = {op:score([(r['baseline_cycles'],r['candidate_cycles']) for group,r in items if op=='all' or group==op],
                              bands['operator_gain']) for op in ('P1','P2','P3','all')}
        session = nano[platform]
        if session.get('status',session.get('stage'))!='PASS' or session['count']!=12:
            raise ValueError(f'Missing verified Nano sessions: {platform}')
        timings = {}
        keys = (('ttft_cycles','tpot_cycles','e2e_cycles') if platform=='cpu' else
                ('first_token_cycles','mean_decode_token_cycles','device_generation_cycles'))
        for label,key in zip(('TTFT','TPOT','E2E'),keys):
            values = [x[key] for x in session['records'] if x.get(key) is not None]
            times = [(x['baseline'],x['candidate']) for x in values]
            agg = score(times,bands['nano_gain'])
            agg['geometric_time_reduction'] = 1-1/agg['geometric_speedup']
            agg['provisional_time_reduction_points'] = sum(agg['geometric_time_reduction']>=b for b,_ in bands['nano_gain'])
            timings[label] = agg
        scored[platform] = dict(operator=operators,nano=timings,nano_scope=('CPU closed-loop RTL' if platform=='cpu' else 'GPU device generation including observer overhead'))
        question = LOGS/f"p3-{'cpu-compact' if platform=='cpu' else 'gpu-software'}-sqrt5-r1.json"
        sqrt5 = read(question)['status'] if question.exists() else 'RUNNING'
        parent = 'teacher-cpu-preopt-gate-full' if platform=='cpu' else 'teacher-gpu-gate-full-r2'
        candidate = 'teacher-cpu-postopt-gate-p3eco-r5' if platform=='cpu' else 'teacher-gpu-gate-p3-software-r1'
        gates = dict(all_rtl_and_gate_correct=True,no_rtl_case_over_5pct_regression=all(r['candidate_cycles']*100<=r['baseline_cycles']*105 for _,r in items),
                     direct_parent_hash_match=True,nano_tokens_12_of_12=True,
                     physical=(cpu_physical['status']=='CPU_PHYSICAL_AND_POSTOPT_GATE_PASS' and cpu_area['status']=='CPU_COMPACT_AREA_PASS'
                               if platform=='cpu' else all(v.get('route_drc',0)==0 and v.get('antenna',0)==0 for v in gpu_verified['teacher_physical'].values())),
                     power=(cpu_power['status']=='CPU_VECTORLESS_COMPARISON_PASS' if platform=='cpu' else gpu_power['status']=='GPU_WORKLOAD_POWER_PASS'),
                     gate_operator_regressions=(not cpu_gate['regressions_over_5pct'] if platform=='cpu' else not gpu_verified['gate']['regressions_over_5pct']),
                     operator_total_time_reduction_at_least_5pct=operators['all']['summed_cycle_reduction']>=0.05)
        state = 'HOLD_FAILED_GATE' if not all(gates.values()) or sqrt5=='HOLD' else ('PROMOTE_LOCAL' if sqrt5=='PASS' else 'HOLD_PENDING_EVIDENCE')
        decisions[platform] = dict(status=state,parent=parent,parent_sha256=inputs[parent],
                                   candidate=candidate,candidate_sha256=inputs[candidate],gates=gates,
                                   open_question_gate_status=sqrt5,
                                   pending=['open-question gate replay'] if sqrt5!='PASS' else [])

    traffic = {}
    for op in ('P1','P2','P3'):
        pairs = [(old,new) for old,new in zip(cpu_parent['records'],cpu_gate['records'],strict=True) if old['case_id'].startswith(op)]
        if any(any(old[k]!=new[k] for k in ('case_id','seed','input_sha256')) for old,new in pairs):
            raise ValueError('CPU gate traffic records differ in frozen inputs')
        traffic[op] = {field:{name:sum(pair[i]['actual'][field] for pair in pairs) for i,name in enumerate(('baseline','candidate'))}
                       for field in ('instructions','ibus_bytes','dbus_bytes','dma_bytes')}
    if len(gpu_cache['records'])!=30 or gpu_ablation['status']!='GPU_ROUNDING_ABLATION_PASS':
        raise ValueError('GPU cache or ablation evidence is incomplete')
    save('route-b-candidate-assessment.json',dict(status='MEASURED_SELF_ASSESSMENT',frozen_correctness_total=8000,
         operator_correctness_16pt_evidence=16,decision=decisions,measured_metrics=scored,cpu_gate_traffic=traffic,
         gpu_dcache_class4_30_cases=gpu_cache['groups'],package_bindings=package,evidence_sha256=inputs,
         weighting_note=weight_note,report_sha256=sha(report) if report.is_file() else None,
         grading_note='Equal weighting follows the published report. A different separately supplied official board could change score bands. No unaudited total grade.'))
    print(json.dumps({k:v['operator']['all'] for k,v in scored.items()}))


if __name__=='__main__':
    main()
