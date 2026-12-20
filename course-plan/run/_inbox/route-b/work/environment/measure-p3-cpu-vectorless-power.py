"""Compare the teacher CPU and signed ROM ECO at the report's fixed activity rate."""
from datetime import datetime, timezone
import gzip
import hashlib
import json
from pathlib import Path
import re
import shutil
import subprocess
import sys


HERE = Path(__file__).resolve().parent
PROJECT = HERE.parent/'cpu-gpu'
PACKAGE = HERE.parents[1]/'student-mini-v1-cpu-gpu/student-mini-v1-cpu-gpu'
PHYSICAL = PROJECT/'results/p3-rq8-teacher-bank11-eco'
ROOT = Path('/home/soclab/course/src')
WORK = ROOT/'build/student-mini/p3-cpu-compact-vectorless-power-r2'
STA = Path('/home/soclab/tools/openroad-90e29809/bin/sta')
sys.path.insert(0,str(ROOT))
from scripts.student_mini_gate_power import sanitize_macro_libs


def read(path):
    return json.loads(path.read_text())


def sha(path):
    with path.open('rb') as stream:
        return hashlib.file_digest(stream,'sha256').hexdigest()


def main():
    WORK.mkdir()
    archive = dict((name,digest) for digest,name in (line.split(maxsplit=1) for line in
                   (PACKAGE/'MANIFEST.sha256').read_text().splitlines()))
    selected = PHYSICAL/'selected-p3eco-r5.json'
    chosen = read(selected)
    eco_receipt,top_receipt = (Path(chosen[k]) for k in ('rom_eco','top_timing'))
    candidate = read(eco_receipt)
    signed = read(top_receipt)
    if signed['status']!='PASS' or candidate['status']!='CPU_ROM11_TEACHER_ECO_PASS':
        raise ValueError('Final signed CPU required for the optimized comparison')
    inputs = {str(x):sha(x) for x in (selected,eco_receipt,top_receipt,STA,Path(__file__))}

    def unpack(relative,target):
        src = PACKAGE/relative
        if sha(src)!=archive[relative]:
            raise ValueError(f'Original teacher archive changed: {relative}')
        inputs[str(src)] = archive[relative]
        with (gzip.open if src.suffix=='.gz' else open)(src,'rb') as read_stream,target.open('xb') as write_stream:
            shutil.copyfileobj(read_stream,write_stream)
        return target

    base_top = PHYSICAL/'top-teacher-reference-r1'/'top-sta.tcl'
    new_top = top_receipt.with_name('top-sta.tcl')
    top_sources = {name:path.read_text() for name,path in (('before',base_top),('after',new_top))}
    std,sram,*_ = (Path(x) for x in re.findall(r'^read_liberty \{([^}]+)\}',top_sources['after'],re.M))
    indexed = {entry['path']:entry for entry in read(PACKAGE/'evidence-index.json')['files']}
    for name,source in top_sources.items():
        receipt = top_receipt if name=='after' else base_top.with_name('completion.json')
        bindings = read(receipt)['bindings']
        for item in re.findall(r'^(?:read_liberty|read_verilog|read_sdc|read_spef) \{([^}]+)\}',source,re.M):
            source_path = Path(item)
            digest = sha(source_path)
            if bindings.get(item)!=digest:
                if bank := re.fullmatch(r'student_mini_cpu_rom_bank_(\d\d)_typ.lib',source_path.name):
                    member = f'physical/cpu/rom-bank-{bank[1]}/abstract/{source_path.name}.gz'
                else:
                    gz = '' if source_path.suffix=='.sdc' else '.gz'
                    member = f'physical/cpu/top/{source_path.name}{gz}'
                entry = indexed.get(member,{})
                if digest!=entry.get('source_sha256',entry.get('sha256')) or sha(PACKAGE/member)!=archive[member]:
                    raise ValueError(f'Top power input differs from the accepted archive: {item}')
            inputs[item] = digest
    clean,_ = sanitize_macro_libs([sram],WORK/'power-libs')
    summary = dict(status='RUNNING',method='uniform activity estimate on SPEF and placed netlists',
                   activity_per_cycle=0.1,duty=0.5,clock_period_ns=10,voltage_v=1.8,temperature_c=25,
                   note='SRAM internal access energy excluded by the course library policy',reports={})
    output = PROJECT/'json-logs/p3-cpu-compact-vectorless-power-r2.json'

    def save():
        temp = output.with_suffix('.pending')
        temp.write_text(json.dumps(summary,indent=2)+'\n')
        temp.replace(output)

    def power(label,source):
        base = WORK/label
        tcl,report,log = (base.with_suffix(s) for s in ('.tcl','.json','.log'))
        tcl.write_text(source+'\nset_power_activity -global -activity 0.1 -duty 0.5\n'
                       f'report_power -format json -digits 15 > {{{report}}}\nputs CPU_VECTORLESS_COMPLETE\n')
        with log.open('x') as stream:
            subprocess.run([STA,'-no_init','-exit',tcl],stdout=stream,stderr=subprocess.STDOUT,
                           timeout=1800,check=True)
        log_text = log.read_text()
        values = read(report)
        if 'CPU_VECTORLESS_COMPLETE' not in log_text or 'black box' in log_text.lower() or values['Total']['total']<=0:
            raise ValueError(f'Incomplete or unlinked power estimate: {log}')
        summary['reports'][label] = dict(power=values,report_sha256=sha(report),log_sha256=sha(log))
        save()
        print(json.dumps(dict(stage='CPU_VECTORLESS_PART',part=label,total_w=values['Total']['total'])),flush=True)

    for name,source in top_sources.items():
        top = source.split('report_worst_slack ',1)[0].replace(str(sram),str(clean[0]))
        power(f'top-{name}',top)
    for index in range(25):
        label = f'rom-bank-{index:02d}'
        design = f'student_mini_cpu_rom_bank_{index:02d}'
        folder = WORK/label
        folder.mkdir()
        p = {kind:unpack(f'physical/cpu/{label}/6_final.{kind}'+('' if kind=='sdc' else '.gz'),
                         folder/f'6_final.{kind}') for kind in ('v','sdc','spef')}

        def body(verilog,spef):
            return f'''read_liberty {{{std}}}
read_verilog {{{verilog}}}
link_design {design}
read_sdc {{{p['sdc']}}}
read_spef {{{spef}}}
set_propagated_clock [all_clocks]
'''

        power(label,body(p['v'],p['spef']))
        if index==11:
            netlist,spef = (eco_receipt.with_name(name) for name in ('candidate.v','candidate.spef'))
            for x in (netlist,spef):
                if candidate['artifacts'][str(x)]!=sha(x):
                    raise ValueError(f'Routed CPU candidate changed: {x}')
                inputs[str(x)] = sha(x)
            power(f'{label}-after',body(netlist,spef))
    all_reports = summary['reports']
    total = lambda label: all_reports[label]['power']['Total']['total']
    common = sum(total(f'rom-bank-{i:02d}') for i in range(25) if i!=11)
    old = total('top-before')+common+total('rom-bank-11')
    new = total('top-after')+common+total('rom-bank-11-after')
    summary.update(status='CPU_VECTORLESS_COMPARISON_PASS',checked_at=datetime.now(timezone.utc).isoformat(),
                   unchanged_rom_banks=24,baseline_total_mw=old*1000,candidate_total_mw=new*1000,
                   power_change=new/old-1,inputs=inputs)
    save()
    export = PROJECT/'results/p3-cpu-compact-vectorless-power-r2'
    export.mkdir()
    for path in WORK.iterdir():
        if path.suffix in ('.tcl','.log','.json'):
            shutil.copyfile(path,export/path.name)
    shutil.copyfile(output,export/'completion.json')
    print(json.dumps(dict(status=summary['status'],baseline_total_mw=old*1000,candidate_total_mw=new*1000)),flush=True)


if __name__=='__main__':
    main()
