"""Measure the final CPU ECO's top-level footprint and internal ROM cell area."""
from collections import Counter
from datetime import datetime, timezone
from decimal import Decimal
import gzip
import hashlib
import json
from pathlib import Path
import re


ROOT = Path(__file__).resolve().parents[2]
PROJECT = ROOT/'work/cpu-gpu'
PACKAGE = ROOT/'student-mini-v1-cpu-gpu/student-mini-v1-cpu-gpu'


def read(path):
    return json.loads(path.read_text())


def sha(path):
    with path.open('rb') as stream:
        return hashlib.file_digest(stream,'sha256').hexdigest()


def components(path):
    counts, entries = Counter(), {}
    die = units = None
    with (gzip.open if path.suffix=='.gz' else open)(path,'rt') as stream:
        for line in stream:
            if line.startswith('DIEAREA '):
                die = tuple(map(int,re.findall(r'-?\d+',line)))
            elif line.startswith('UNITS DISTANCE MICRONS '):
                units = int(line.split()[3])
            elif line.startswith('COMPONENTS '):
                expected = int(line.split()[1])
                break
        else:
            raise ValueError(f'Missing COMPONENTS in {path}')
        for line in stream:
            if line.lstrip().startswith('- '):
                _,name,master,*_ = line.split()
                entries[name] = master
                counts[master] += 1
            elif line.startswith('END COMPONENTS'):
                break
        else:
            raise ValueError(f'Unterminated COMPONENTS in {path}')
    if sum(counts.values())!=expected or len(entries)!=expected or not units or len(die or ())!=4:
        raise ValueError(f'Incomplete DEF geometry in {path}')
    return (die,units), counts, entries


def main():
    chosen = read(PROJECT/'results/p3-rq8-teacher-bank11-eco/selected-p3eco-r5.json')
    top_path,rom_path = (Path(chosen[k]) for k in ('top_timing','rom_eco'))
    top,rom = read(top_path),read(rom_path)
    archive = {name:digest for digest,name in (line.split(maxsplit=1) for line in
               (PACKAGE/'MANIFEST.sha256').read_text().splitlines())}
    inputs = {str(p):sha(p) for p in (top_path,rom_path,Path(__file__))}

    def verify(path,digest):
        inputs[str(path)] = sha(path)
        if inputs[str(path)]!=digest:
            raise ValueError(f'Expected signed input: {path}')
        return path

    def teacher(path):
        return verify(PACKAGE/path,archive[path])

    def geometry(name,baseline,candidate):
        before,after = map(components,(baseline,candidate))
        if before[0]!=after[0]:
            raise ValueError(f'{name} die area or DEF units changed')
        return before[1:],after[1:]

    old_top,new_top = geometry('CPU top',teacher('physical/cpu/top/6_final.def.gz'),
                               verify(top_path.with_name('6_final.def'),top['bindings'][str(top_path.with_name('6_final.def'))]))
    if old_top!=new_top:
        raise ValueError('CPU top component names or masters changed')
    for variant in ('teacher','candidate'):
        lef = top_path.with_name(f'{variant}-exact-rom11.lef')
        verify(lef,top['bindings'][str(lef)])
    sizes = [re.findall(r'^\s*SIZE\s+(\S+)\s+BY\s+(\S+)\s*;',
                        top_path.with_name(f'{s}-exact-rom11.lef').read_text(),re.M) for s in ('teacher','candidate')]
    if sizes[0]!=sizes[1] or len(sizes[0])!=1:
        raise ValueError('CPU ROM 11 macro outline changed')
    base_metrics = read(teacher('physical/cpu/top/completion.json'))['report_metrics']
    area = base_metrics['finish__design__instance__area']

    new_rom_path = rom_path.with_name('candidate.def')
    (old_rom,_),(new_rom,_) = geometry('CPU ROM 11',teacher('physical/cpu/rom-bank-11/6_final.def.gz'),
                                      verify(new_rom_path,rom['artifacts'][str(new_rom_path)]))
    liberty, = [Path(k) for k in top['bindings'] if k.endswith('sky130_fd_sc_hd__tt_025C_1v80.lib')]
    lib = verify(liberty,top['bindings'][str(liberty)]).read_text()
    cell_area = {}
    for m in re.finditer(r'\bcell\s*\(\s*"?([^"\s)]+)"?\s*\)\s*\{(.*?)(?=\bcell\s*\(|\Z)',lib,re.S):
        size = re.search(r'\barea\s*:\s*(\d+(?:\.\d+)?)\s*;',m[2])
        if size:
            cell_area[m[1]] = Decimal(size[1])
    # The Liberty area covers logic and antenna cells. Track physical-only filler/tap cells separately.
    physical_only = ('__fill_', '__tapvpwrvgnd_')

    def cell_measurement(counts):
        retained = {cell:n for cell,n in counts.items() if not any(tag in cell for tag in physical_only)}
        return dict(area_um2=float(sum(cell_area[cell]*count for cell,count in retained.items())),
                    count=sum(retained.values()),physical_only_count=sum(counts.values())-sum(retained.values()))

    before,after = map(cell_measurement,(old_rom,new_rom))
    result = dict(status='CPU_COMPACT_AREA_PASS',checked_at=datetime.now(timezone.utc).isoformat(),
                  top=dict(before_um2=area,after_um2=area,verified_component_count=len(old_top[1]),
                           macro_count=base_metrics['finish__design__instance__count__macros'],
                           die_area_um2=base_metrics['finish__design__die__area']),
                  rom11=dict(before=before,after=after,
                             delta_um2=after['area_um2']-before['area_um2'],footprint_um=tuple(map(float,sizes[0][0]))),
                  inputs=inputs)
    output = PROJECT/'json-logs/p3-cpu-compact-area.json'
    pending = output.with_suffix('.pending')
    pending.write_text(json.dumps(result,indent=2)+'\n')
    pending.replace(output)
    print(json.dumps({k:v for k,v in result.items() if k!='inputs'}))


if __name__=='__main__':
    main()
