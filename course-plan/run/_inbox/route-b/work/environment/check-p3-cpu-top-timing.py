"""Time the teacher's routed CPU top with an updated ROM 11 Liberty model."""
import argparse
from decimal import Decimal
import gzip
import json
from pathlib import Path
import re
import runpy
import shutil
import subprocess

HERE = Path(__file__).resolve().parent
TOOLS = runpy.run_path(str(HERE/'reuse-exact-cpu-rom-physical.py'))
STAGING = HERE.parent/'cpu-gpu/results/p3-rq8-teacher-bank11-eco'
SRAM = (TOOLS['ROOT']/'build/openram/recovered-baseline-r3/vortex_sp_32x1024_w4'
        /'vortex_sp_32x1024_w4_TT_1p8V_25C.lib')
TOP = 'cpu_student_mini_physical_top_asic'
ROM = 'student_mini_cpu_rom_bank_11'


def def_entries(path, section):
    text = path.read_text()
    name = re.escape(section)
    start = re.search(rf'^{name} \d+ ;', text, re.M).end()
    return text[start:text.index(f'END {section}', start)].split(';')


def def_routes(path):
    routes = {}
    for entry in def_entries(path, 'NETS'):
        connection = re.search(r'\+ (?:FIXED|ROUTED)\s+(.*)\Z', entry, re.S)
        if connection:
            name = re.match(r'\s*-\s+(\S+)', entry)[1]
            routes[name] = sorted(tuple(path.split()) for path in re.split(r'\bNEW\b', connection[1]))
    return routes


def lef_geometry(path):
    text = path.read_text()
    header = tuple(re.findall(r'^\s*(?:MACRO|ORIGIN|SIZE|CLASS|SYMMETRY|SITE)\b.*$', text, re.M))
    pins = {match[1]: tuple(match[2].split()) for match in
            re.finditer(r'^  PIN (\S+)\n(.*?)^  END \1[ \t]*$', text, re.M|re.S)}
    obs = text.split('  OBS\n', 1)[1].split('\n  END', 1)[0]
    layers = {}
    for line in obs.splitlines():
        layer = re.fullmatch(r'\s*LAYER (\S+)\s*;', line)
        if layer:
            rectangles = layers.setdefault(layer[1], [])
        else:
            rect = re.fullmatch(r'\s*RECT\s+(.*?)\s*;', line)
            if not rect:
                raise ValueError(f'Unexpected macro blockage in {path}: {line}')
            rectangles.append(tuple(Decimal(v) for v in rect[1].split()))
    return header, pins, layers


def check_lef(teacher, candidate):
    header, pins, obstacles = lef_geometry(teacher)
    new_header, new_pins, new_obstacles = lef_geometry(candidate)
    if header != new_header or pins != new_pins or len(pins) != 44:
        raise ValueError('ROM 11 external footprint or pin geometry changed')
    within = all(any(x0 <= left and y0 <= bottom and right <= x1 and top <= y1
                     for x0,y0,x1,y1 in obstacles.get(layer, []))
                 for layer,rectangles in new_obstacles.items() for left,bottom,right,top in rectangles)
    return dict(teacher_pin_geometry_matches=len(pins), teacher_blockage_layers=sorted(obstacles),
                candidate_blockage_layers=sorted(new_obstacles), candidate_blockages_within_teacher=within)


def standalone_drc(odb, work, label):
    script = work/f'{label}-drc.tcl'
    report = work/f'{label}-drc.rpt'
    log = work/f'{label}-drc.log'
    script.write_text(f'read_db {{{odb}}}\ndrt::check_drc -output_file {{{report}}}\n')
    TOOLS['openroad'](script, log)
    if not report.is_file():
        raise ValueError(f'Final CPU layout DRC did not produce its result: {log}')
    return report


def drc_markers(path):
    text = path.read_text().strip()
    return {tuple(marker.split()) for marker in text.split('violation type: ')[1:]}


def audit_top_boundary(work, top_def, macro_lefs, teacher_odb, candidate_odb):
    sram_lefs = sorted((TOOLS['ROOT']/'build/student-mini/recovered-top-physical-inputs')
                       .glob('*/vortex_sp_32x1024_w4.lef'))
    if not sram_lefs:
        raise ValueError('Missing recovered SRAM shape for the teacher top import')
    reports = []
    artifacts = [top_def, sram_lefs[0], *macro_lefs]
    for label,odb in (('teacher', teacher_odb), ('candidate', candidate_odb)):
        abstract = work/f'{label}-exact-rom11.lef'
        export = work/f'{label}-exact-lef.tcl'
        export.write_text(f'read_db {{{odb}}}\nwrite_abstract_lef -bloat_factor 0 {{{abstract}}}\n')
        TOOLS['openroad'](export, work/f'{label}-exact-lef.log')
        script = work/f'{label}-boundary-drc.tcl'
        report = work/f'{label}-boundary-drc.rpt'
        log = work/f'{label}-boundary-drc.log'
        lefs = (TOOLS['TECH'], TOOLS['CELLS'], sram_lefs[0], *macro_lefs, abstract)
        script.write_text(''.join(f'read_lef {{{lef}}}\n' for lef in lefs)+f'''read_def {{{top_def}}}
set block [ord::get_db_block]
set inst [$block findInst mini_rom.bank_11]
if {{$inst eq "NULL"}} {{ error {{Missing original ROM 11 instance}} }}
set box [$inst getBBox]
set x0 [expr {{[$box xMin]-2000}}]
set y0 [expr {{[$box yMin]-2000}}]
set x1 [expr {{[$box xMax]+2000}}]
set y1 [expr {{[$box yMax]+2000}}]
foreach other [$block getInsts] {{
  if {{[[$other getMaster] getName] ne "vortex_sp_32x1024_w4"}} {{ continue }}
  set rect [$other getBBox]
  if {{[$rect xMin] <= $x1 && [$rect xMax] >= $x0 && [$rect yMin] <= $y1 && [$rect yMax] >= $y0}} {{
    error {{Recovered SRAM geometry intrudes on CPU ROM audit area}}
  }}
}}
puts "CPU_MACRO_DRC_REGION $x0 $y0 $x1 $y1"
drt::check_drc -box [list $x0 $y0 $x1 $y1] -output_file {{{report}}}
puts CPU_MACRO_DRC_COMPLETE
''')
        TOOLS['openroad'](script, log)
        if 'CPU_MACRO_DRC_COMPLETE' not in log.read_text():
            raise ValueError(f'Top ROM boundary audit did not complete: {log}')
        reports.append(report)
        artifacts.extend((abstract, report, log))
    original, optimized = map(drc_markers, reports)
    added = optimized - original
    if optimized:
        raise ValueError(f'CPU ROM 11 boundary has {len(optimized)} DRC markers ({len(added)} new)')
    return dict(teacher_top_boundary_markers=len(original), candidate_top_boundary_markers=len(optimized),
                new_top_boundary_markers=len(added)), artifacts


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--rom-eco',type=Path)
    parser.add_argument('--id',default='r1')
    args=parser.parse_args()
    if not args.id.isalnum():
        parser.error('ID must be alphanumeric')
    sha=TOOLS['sha']
    package=TOOLS['PKG']
    baseline=package/'physical/cpu/top'
    bindings=json.loads((baseline/'inputs.json').read_text())['bindings']
    expected=[v for p,v in bindings.items() if p.endswith('/'+SRAM.name)]
    if expected != [sha(SRAM)]:
        raise ValueError('SRAM Liberty differs from the teacher top-level input')
    manifest={name:digest for digest,name in (line.split(maxsplit=1) for line in
                                               (package/'MANIFEST.sha256').read_text().splitlines())}
    parent=args.rom_eco.parent.name if args.rom_eco else 'teacher-reference'
    work=STAGING/f'top-{parent}-{args.id}'
    work.mkdir()
    hashes={str(SRAM):sha(SRAM),str(TOOLS['LIB']):sha(TOOLS['LIB'])}
    geometry = {}

    def unpack(path):
        hashes[str(path)]=sha(path)
        if manifest[path.relative_to(package).as_posix()] != hashes[str(path)]:
            raise ValueError(f'Original artifact differs: {path}')
        target=work/path.name.removesuffix('.gz')
        with (gzip.open if path.suffix=='.gz' else open)(path,'rb') as original,target.open('xb') as output:
            shutil.copyfileobj(original,output)
        return target

    libraries=[TOOLS['LIB'],SRAM]
    for bank in range(25):
        cell=f'student_mini_cpu_rom_bank_{bank:02d}'
        lib=unpack(package/'physical/cpu'/f'rom-bank-{bank:02d}'/'abstract'/f'{cell}_typ.lib.gz')
        if bank==11 and args.rom_eco:
            receipt=args.rom_eco.resolve()
            inputs=json.loads(receipt.read_text())
            odb, spef=receipt.parent/'candidate.odb',receipt.parent/'candidate.spef'
            routed_def = receipt.parent/'candidate.def'
            if (inputs['status']!='CPU_ROM11_TEACHER_ECO_PASS' or inputs['drc_violations']!=0
                    or inputs['antenna_violations']!=0) or any(
                    inputs['artifacts'].get(str(p))!=sha(p) for p in (odb,spef,routed_def)):
                raise ValueError('Routed candidate ROM evidence differs')
            original_def = STAGING/'teacher-6_final.def'
            teacher_routes = def_routes(original_def)
            candidate_routes = def_routes(routed_def)
            preserved = sum(candidate_routes.get(name) == route for name, route in teacher_routes.items())
            geometry.update(teacher_routes=len(teacher_routes), teacher_routes_identical=preserved,
                            teacher_routes_fixed=inputs['teacher_routes_fixed'])
            if not 0 < inputs['teacher_routes_fixed'] <= preserved:
                raise ValueError(f'Final DEF differs from expected teacher wire preservation: {geometry}')
            for section, field in (('PINS', 'teacher_pins_identical'), ('SPECIALNETS', 'teacher_pdn_identical')):
                teacher = sorted(tuple(entry.split()) for entry in def_entries(original_def, section))
                candidate = sorted(tuple(entry.split()) for entry in def_entries(routed_def, section))
                geometry[field] = teacher == candidate
            teacher_lef=unpack(package/'physical/cpu/rom-bank-11/abstract'/f'{ROM}.lef.gz')
            lib=work/'candidate-rom11.lib'
            candidate_lef=work/'candidate-rom11.lef'
            abstract=work/'extract-model.tcl'
            abstract.write_text(f'''read_liberty {{{TOOLS['LIB']}}}
read_db {{{odb}}}
read_sdc {{{STAGING/'teacher-6_final.sdc'}}}
read_spef {{{spef}}}
set_propagated_clock [all_clocks]
write_timing_model {{{lib}}}
write_abstract_lef -bloat_occupied_layers {{{candidate_lef}}}
''')
            TOOLS['openroad'](abstract,work/'extract-model.log')
            geometry.update(check_lef(teacher_lef, candidate_lef))
            original_odb = STAGING/'teacher-bank11.odb'
            if inputs['teacher_odb_sha256'] != sha(original_odb):
                raise ValueError('Teacher starting database differs from the route receipt')
            original_drc = standalone_drc(original_odb, work, 'teacher')
            candidate_drc = standalone_drc(odb, work, 'candidate')
            original_markers, candidate_markers = map(drc_markers, (original_drc, candidate_drc))
            added_markers = candidate_markers - original_markers
            geometry.update(teacher_standalone_drc_markers=len(original_markers),
                            candidate_standalone_drc_markers=len(candidate_markers),
                            new_standalone_drc_markers=len(added_markers))
            if candidate_markers:
                raise ValueError(f'Final CPU ROM has {len(candidate_markers)} standalone DRC markers '
                                 f'({len(added_markers)} new): {candidate_drc}')
            top_def = unpack(baseline/'6_final.def.gz')
            others = [unpack(package/'physical/cpu'/f'rom-bank-{i:02d}'/'abstract'/
                             f'student_mini_cpu_rom_bank_{i:02d}.lef.gz') for i in range(25) if i!=11]
            interface, artifacts = audit_top_boundary(work, top_def, others, original_odb, odb)
            geometry.update(interface, candidate_route_drc_violations=inputs['drc_violations'],
                            candidate_antenna_violations=inputs['antenna_violations'])
            hashes.update({str(p):sha(p) for p in artifacts})
            hashes.update({str(p):sha(p) for p in (receipt,odb,spef,lib,original_odb,original_def,
                                                  routed_def,teacher_lef,candidate_lef,original_drc,candidate_drc)})
        libraries.append(lib)
    netlist=unpack(baseline/'6_final.v.gz')
    constraints=unpack(baseline/'6_final.sdc')
    parasitics=unpack(baseline/'6_final.spef.gz')
    script=work/'top-sta.tcl'
    script.write_text(''.join(f'read_liberty {{{lib}}}\n' for lib in libraries)+f'''read_verilog {{{netlist}}}
link_design {TOP}
read_sdc {{{constraints}}}
read_spef {{{parasitics}}}
set_propagated_clock [all_clocks]
report_worst_slack -max -digits 6
report_worst_slack -min -digits 6
report_checks -path_delay min_max -group_path_count 5
puts CPU_TOP_STA_COMPLETE
''')
    log=work/'top-sta.log'
    sta=TOOLS['OPENROAD'].with_name('sta')
    hashes[str(sta)]=sha(sta)
    with log.open('x') as stream:
        subprocess.run([sta,'-no_init','-exit',script],stdout=stream,stderr=subprocess.STDOUT,
                       timeout=900,check=True)
    text=log.read_text()
    values={key:float(value) for key,value in re.findall(r'^worst slack (max|min) ([-+\d.]+)$',text,re.M)}
    if set(values)!={'min','max'} or 'CPU_TOP_STA_COMPLETE' not in text or 'black box' in text.lower():
        raise ValueError(f'CPU top-level timing could not be checked: {log}')
    result=dict(status='PASS' if min(values.values())>=0 else 'HOLD',
                setup_slack_ns=values['max'],hold_slack_ns=values['min'],clock_period_ns=10,bindings=hashes,
                log_sha256=sha(log), **geometry)
    (work/'completion.json').write_text(json.dumps(result,indent=2)+'\n')
    print(json.dumps({key:value for key,value in result.items() if key!='bindings'}),flush=True)
    return int(result['status']!='PASS')


if __name__=='__main__':
    raise SystemExit(main())
