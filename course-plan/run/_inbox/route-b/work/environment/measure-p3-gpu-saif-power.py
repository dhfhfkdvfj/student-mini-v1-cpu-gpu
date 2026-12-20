"""Apply original GPU SAIF/SPEF power methodology to the software candidate."""
import argparse
from concurrent.futures import ThreadPoolExecutor
from datetime import datetime, timezone
import gzip
import json
from pathlib import Path
import re
import shutil
import subprocess
import sys
import time


HERE = Path(__file__).resolve().parent
PROJECT = HERE.parent/'cpu-gpu'
PACKAGE = HERE.parents[1]/'student-mini-v1-cpu-gpu/student-mini-v1-cpu-gpu'
ROOT = Path('/home/soclab/course/src')
STA = Path('/home/soclab/tools/openroad-90e29809/bin/sta')
TOP = 'vortex_physical_top'
sys.path.insert(0,str(ROOT))
from scripts.student_mini import sha
from scripts.student_mini_gate_power import sanitize_macro_libs
from scripts.collect_openroad_activity_power import parse_activity_annotation, parse_power_json


def read(path):
    return json.loads(path.read_text())


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--run-id',required=True)
    parser.add_argument('--sample',action='store_true')
    args = parser.parse_args()
    if not re.fullmatch(r'[a-z0-9-]+',args.run_id):
        parser.error('Use a simple run ID')
    work = ROOT/'build/student-mini'/f'p3-gpu-software-power-{args.run_id}'
    work.mkdir()
    index = {r['path']:r for r in read(PACKAGE/'evidence-index.json')['files']}
    teacher = read(PACKAGE/'power/gpu/completion.json')
    signoff = PACKAGE/'physical/gpu/fullchip-sta/completion.json'
    if teacher['status']!='PLATFORM_GATE_POWER_STAGE_PASS' or read(signoff)['status']!='GPU_FULLCHIP_SIGNOFF_PASS':
        # Validate by fields that bind the released campaign even if the historical receipt uses another PASS label.
        if (not teacher['status'].endswith('PASS') or len(teacher['records'])!=30 or
                read(signoff)['status']!='GPU_FULLCHIP_SIGNOFF_PASS'):
            raise ValueError('The passing teacher power and layout archive is required')
    gate = PROJECT/'json-logs/teacher-gpu-gate-p3-software-r1.json'
    if read(gate)['source']!='teacher_unmodified_routed_gpu':
        raise ValueError('Archived geometry only applies to the software candidate')
    expected_libs = {Path(k).name:v for k,v in teacher['bindings'].items() if k.endswith('.lib')}
    inputs = {str(p):sha(p) for p in (Path(__file__),STA,signoff,gate,PACKAGE/'power/gpu/completion.json')}

    def unpack(relative, destination):
        path = PACKAGE/relative
        ref = index[relative]
        if sha(path)!=ref['sha256']:
            raise ValueError(f'The teacher input changed: {relative}')
        inputs[str(path)] = ref['sha256']
        with (gzip.open if path.suffix=='.gz' else open)(path,'rb') as source, destination.open('xb') as target:
            shutil.copyfileobj(source,target)
        # Original SAIF artifacts already arrived gzipped when indexed, unlike the packaged DEF/SPEF.
        original_compressed_saif = relative.endswith('.saif.gz') and ref.get('source_sha256')==ref['sha256']
        if not original_compressed_saif and sha(destination)!=ref.get('source_sha256',ref['sha256']):
            raise ValueError(f'The unpacked physical input changed: {relative}')
        return destination

    lib_root = Path('/home/soclab/vendor-archives/physical/orfs')
    std, = lib_root.glob('OpenROAD-flow-scripts-*/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib')
    if sha(std)!=expected_libs[std.name]:
        raise ValueError('Wrong standard cell power library')
    inputs[str(std)] = sha(std)
    macro_libs = {}
    for lib in (ROOT/'build/openram').rglob('*_TT_1p8V_25C.lib'):
        if lib.name not in macro_libs and lib.name in expected_libs and sha(lib)==expected_libs[lib.name]:
            macro_libs[lib.name] = lib
    inputs.update((str(p),sha(p)) for p in macro_libs.values())
    clean,removed = sanitize_macro_libs(list(macro_libs.values()),work/'sram-libraries')
    clean = {lib.name.rsplit('_TT_',1)[0]:lib for lib in clean}
    blocks = teacher['hierarchy']['blocks']
    abstract = [unpack(f"physical/gpu/{row['module']}/abstract/{row['module']}_typ.lib.gz",
                       work/f"{row['module']}_typ.lib") for row in blocks]
    parts = []
    for label,module,scope in [('top',TOP,f'TOP/{TOP}'),*((r['module'],r['module'],f"TOP/{TOP}/{r['instance']}") for r in blocks)]:
        dest = work/label
        dest.mkdir()
        v,sdc,spef = (unpack(f'physical/gpu/{label}/6_final.{ext}'+('' if ext=='sdc' else '.gz'),
                             dest/f'6_final.{ext}') for ext in ('v','sdc','spef'))
        used = set(re.findall(r'^\s*(vortex_(?:sp|dp)_\w+)\s+\S+\s*\(',v.read_text(),re.M))
        if used-clean.keys():
            raise ValueError(f'Missing exact power Liberty for instantiated SRAMs: {sorted(used-clean.keys())}')
        libs = [std,*abstract] if label=='top' else [std,*(clean[name] for name in sorted(used))]
        tcl = ''.join(f'read_liberty {{{lib}}}\n' for lib in libs)
        tcl += f'''read_verilog {{{v}}}
link_design {module}
read_sdc {{{sdc}}}
read_spef {{{spef}}}
'''
        parts.append((label,scope,tcl))

    original = {(r['operator'],r['seed']):r for r in teacher['records']}
    if len(original)!=30:
        raise ValueError('Missing or duplicate teacher power workloads')
    workload_keys = [(op,seed) for seed in ([1] if args.sample else range(1,11)) for op in ('p3','p1','p2')]
    summary = dict(status='RUNNING',clock_period_ns=10,voltage_v=1.8,temperature_c=25,
                   physical_scope='same teacher routed top and four quadrants',
                   method='gate replay SAIF, routed SPEF, OpenSTA report_power',
                   macro_access_energy_excluded=True, sram_internal_power_groups_removed=removed,
                   records=[], expected=len(workload_keys),inputs=inputs)
    output = PROJECT/'json-logs'/f'p3-gpu-software-power-{args.run_id}.json'

    def save():
        tmp = output.with_suffix('.pending')
        tmp.write_text(json.dumps(summary,indent=2)+'\n')
        tmp.replace(output)

    def measure(output_dir,saif):
        if saif.suffix=='.gz':
            local = output_dir/'window.saif'
            with gzip.open(saif,'rb') as before,local.open('xb') as after:
                shutil.copyfileobj(before,after)
        else:
            local = saif

        def part(entry):
            label,scope,body = entry
            folder = output_dir/label
            folder.mkdir()
            tcl,report,annot,log = (folder/n for n in ('power.tcl','power.json','annotation.rpt','power.log'))
            tcl.write_text(body+f'''read_saif -scope {{{scope}}} {{{local}}}
report_activity_annotation -report_unannotated > {{{annot}}}
report_power -format json -digits 15 > {{{report}}}
puts GPU_SAIF_POWER_COMPLETE
''')
            with log.open('x') as stream:
                subprocess.run([STA,'-no_init','-exit',tcl],stdout=stream,stderr=subprocess.STDOUT,
                               timeout=900,check=True)
            text = log.read_text()
            if 'GPU_SAIF_POWER_COMPLETE' not in text or 'black box' in text.lower():
                raise ValueError(f'The power netlist contains unlinked cells: {log}')
            counted,total,_ = parse_activity_annotation(annot.read_text(),'SAIF')
            dynamic,leakage,mw = parse_power_json(report)
            if mw<=0 or counted<=0 or total<counted:
                raise ValueError(f'Missing routed activity for {label}')
            return (label,dict(total_mw=mw,dynamic_mw=dynamic,leakage_mw=leakage,annotated_pins=counted,pins=total,
                              power_sha256=sha(report),annotation_sha256=sha(annot)))

        with ThreadPoolExecutor(max_workers=2) as pool:
            components = dict(pool.map(part,parts))
        if local!=saif:
            local.unlink()
        p = list(components.values())
        return dict(total_mw=sum(x['total_mw'] for x in p),components=components,
                    annotation_percent=100*sum(x['annotated_pins'] for x in p)/sum(x['pins'] for x in p))

    for op,seed in workload_keys:
        label = f'{op}-seed{seed:02d}'
        folder = work/label
        before_dir,after_dir = folder/'baseline',folder/'candidate'
        before_dir.mkdir(parents=True)
        after_dir.mkdir()
        before_saif = unpack(f'power/gpu/{label}/window.saif.gz',before_dir/'archived-window.saif')
        old = measure(before_dir,before_saif)
        before_saif.unlink()
        expected = original[(op,seed)]
        diff = abs(old['total_mw']/expected['total_mw']-1)
        trial = dict(workload=label,baseline=old,teacher_power_mw=expected['total_mw'],relative_baseline_error=diff)
        print(json.dumps(dict(stage='GPU_BASELINE_POWER_RECHECK',workload=label,total_mw=old['total_mw'],
                              relative_error=diff)),flush=True)
        if diff>0.001:
            summary.update(status='BASELINE_POWER_METHOD_REVIEW',baseline_test=trial)
            save()
            raise ValueError(f'Reconstructed power differs by over 0.1% from teacher: {label}')
        receipt = ROOT/'build/student-mini/p3-gpu-software-activity-r1'/label/'activity.json'
        deadline = time.monotonic()+12*3600
        while not receipt.is_file() and time.monotonic()<deadline:
            guard = HERE/'p3-gpu-saif-capture-r1.guard.json'
            if guard.is_file() and read(guard)['status']!='PASS':
                raise ValueError('GPU activity capture ended early')
            time.sleep(15)
        data = read(receipt)
        saif = Path(data['saif'])
        if sha(saif)!=data['activity_sha256']:
            raise ValueError(f'Candidate SAIF changed: {label}')
        new = measure(after_dir,saif)
        old_j = old['total_mw']*1e-3*expected['window_seconds']
        new_j = new['total_mw']*1e-3*data['window_seconds']
        trial.update(candidate=new,baseline_energy_j=old_j,candidate_energy_j=new_j,energy_reduction=1-new_j/old_j,
                     candidate_activity_sha256=data['activity_sha256'])
        summary['records'].append(trial)
        save()
        print(json.dumps(dict(stage='GPU_POWER_PAIR_MEASURED',workload=label,energy_reduction=1-new_j/old_j)),flush=True)
    summary.update(status='GPU_POWER_SAMPLE_PASS' if args.sample else 'GPU_WORKLOAD_POWER_PASS',
                   checked_at=datetime.now(timezone.utc).isoformat())
    save()


if __name__=='__main__':
    main()
