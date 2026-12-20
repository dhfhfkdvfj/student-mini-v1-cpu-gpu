"""Extend the signed CPU gate test to finish the open Nano question."""
import json
from pathlib import Path
import runpy
import subprocess
import sys


HERE = Path(__file__).resolve().parent
PROJECT = HERE.parent/'cpu-gpu'
ROOT = Path('/home/soclab/course/src')
sys.path[:0] = [str(ROOT),str(ROOT/'shared/python')]
from scripts.assemble_student_mini_native_session import transcript
from scripts.export_student_mini_native_image import header
from scripts.recovered_nano_image import validate_published_image
from scripts.student_mini import sha
from scripts.student_mini_cpu_loader_banks import changed_loader
from scripts.student_mini_cpu_v2_header import checked_header_v2


def read(path):
    return json.loads(path.read_text())


def main():
    results,logs = (PROJECT/k for k in ('results','json-logs'))
    runner = runpy.run_path(str(HERE/'run-teacher-cpu-gates.py'))
    gate_path = results/'teacher-cpu-gate-baseline-p3eco-r5/completion.json'
    gate = read(gate_path)
    if gate['status']!='PASS' or gate['records']!=1000:
        raise ValueError('Verified candidate CPU gates required')
    previous = Path(gate['work'])
    command = gate['compile_command']
    for name in command:
        if name.endswith(('.v','.sv','.cpp')) and sha(Path(name))!=gate['hashes'][name]:
            raise ValueError(f'Accepted CPU gate source changed: {name}')
    base = results/'cpu-combined-baseline'
    origin = read(base/'completion.json')
    loader, = [Path(k) for k in origin['bindings'] if k.endswith('/loader.bin')]
    initial = read(HERE/'cpu-combined-r3.guard.json')['command']
    template = Path(initial[initial.index('--image-dir')+1])
    open_path = results/'nano-sqrt5-sc1ddw_d.json'
    known = read(open_path)
    image, = [Path(k) for k in known['bindings'] if '/nano-sqrt5-sc1ddw_d/' in k and k.endswith('/image.bin')]
    manifest = read(image.with_name('manifest.json'))
    validate_published_image(template,ROOT/'config/recovered_nano_images.json')
    checked_header_v2((template/'student_mini_native_image.h').read_text(),header(manifest))
    for path,digest in ((loader,origin['bindings'][str(loader)]),(image,known['bindings'][str(image)])):
        if sha(path)!=digest:
            raise ValueError(f'Candidate CPU data image changed: {path}')
    work = ROOT/'build/student-mini/p3-cpu-compact-sqrt5-r1'
    work.mkdir()
    export = results/'p3-cpu-compact-sqrt5-r1'
    export.mkdir()
    source = runner['SOURCE']/'tests/rtl/student_mini_cpu_replay_main.cpp'
    if sha(source)!=gate['hashes'][str(source)]:
        raise ValueError('Original combined CPU replay driver changed')
    driver = work/'driver.cpp'
    text = source.read_text().replace('    if (context->gotFinish())',
        '    if (cycle % 2000000 == 0)\n      std::cerr << "CPU_GATE_PROGRESS cycles=" << cycle << \'\\n\';\n    if (context->gotFinish())')
    driver.write_text(text)
    command = [str(work/'obj') if x==str(previous/'obj') else str(driver) if x==str(previous/'driver.cpp') else x for x in command]
    inputs = read(loader.with_name('inputs.json'))
    memory = changed_loader(loader.read_bytes(),(template/'image.bin').read_bytes(),image.read_bytes(),inputs['native_image_offset'])
    for index,bank in enumerate(runner['bank_images'](memory),1):
        (work/f'sim_mem_{index}.init').write_bytes(bank)
    output = logs/'p3-cpu-compact-sqrt5-r1.json'
    record = dict(status='COMPILING',question=known['question'],answer=known['answer'],scope='zero-delay signed CPU gate netlist, closed-loop',
                  work=str(work),gate_receipt_sha256=sha(gate_path),question_image_sha256=sha(image),driver_sha256=sha(driver))
    runner['write_json'](output,record)
    print(json.dumps(dict(stage=record['status'],work=str(work))),flush=True)
    with (export/'compile.log').open('xb') as stream:
        subprocess.run(command,cwd=work,stdout=stream,stderr=subprocess.STDOUT,timeout=7200,check=True)
    simulator = work/'obj/Vcpu_boundary_replay'
    record.update(status='RUNNING',simulation_binary_sha256=sha(simulator))
    runner['write_json'](output,record)
    print(json.dumps(dict(stage=record['status'],work=str(work))),flush=True)
    console = export/'console.log'
    with console.open('xb') as stream:
        subprocess.run([simulator],cwd=work,stdout=stream,stderr=subprocess.STDOUT,timeout=43200,check=True)
    text = console.read_text()
    if 'CPU_BOUNDARY_REPLAY_COMPLETE cycles=' not in text:
        raise ValueError('The CPU did not complete the combined gate workload')
    matching = transcript(text,'cpu',known['cpu']['records'],len(known['prompt_tokens']))
    record.update(status='PASS',token_sha256=matching['token_sha256'],token_count=len(matching['records']),
                  hidden_logits_match=True,counters=matching['counters'],console_sha256=sha(console))
    runner['write_json'](output,record)
    print(json.dumps(dict(stage='PASS',token_count=record['token_count'])),flush=True)


if __name__=='__main__':
    main()
