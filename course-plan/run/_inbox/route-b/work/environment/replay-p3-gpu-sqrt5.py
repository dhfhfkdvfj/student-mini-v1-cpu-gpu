"""Run the frozen open question through optimized GPU RTL and the teacher gate hierarchy."""
import json
from pathlib import Path
import runpy
import shutil
import subprocess
import sys


HERE = Path(__file__).resolve().parent
PROJECT = HERE.parent/'cpu-gpu'
ROOT = Path('/home/soclab/course/src')
sys.path[:0] = [str(ROOT),str(ROOT/'shared/python')]
from scripts.assemble_student_mini_native_session import transcript
from scripts.run_recovered_gpu_platform_rtl import environment
from scripts.student_mini import sha
from scripts.student_mini_course_gate_replay import replay
from scripts.student_mini_recovered_gate_power import gpu_rule, reset_release_cycle, trace_layout, write_qualifiers
from scripts.student_mini_cpu_v2_header import checked_header_v2
from scripts.export_student_mini_native_image import header


def main():
    common = runpy.run_path(str(HERE/'replay-teacher-gpu-baseline.py'))
    read,publish = (common[k] for k in ('read','publish'))
    results,logs = (PROJECT/k for k in ('results','json-logs'))
    old = results/'nano-sqrt5-sc1ddw_d.json'
    known = read(old)
    image, = [Path(k) for k in known['bindings'] if '/nano-sqrt5-sc1ddw_d/' in k and k.endswith('/image.bin')]
    question_manifest = image.with_name('manifest.json')
    manifest = read(question_manifest)
    if sha(image)!=known['bindings'][str(image)] or manifest['prompt_tokens']!=known['prompt_tokens']:
        raise ValueError('Frozen open question has changed')
    receipt, = (results/'nano-gpu-p3-fast-rounding-v2-timing').glob('01-*/timing.json')
    saved = read(receipt)
    invocation = saved['invocation']
    binary,template = map(Path,invocation['command'])
    checked_header_v2(template.with_name('student_mini_native_image.h').read_text(),header(manifest))
    for path in (binary,binary.with_name('native_nano.cu'),template):
        if sha(path)!=saved['bindings'][str(path)]:
            raise ValueError(f'Optimized Nano build changed: {path}')
    gate_receipt = logs/'teacher-gpu-gate-p3-software-r1.json'
    gate = read(gate_receipt)
    baseline_trace = logs/'teacher-gpu-stimulus-qualified-r2.json'
    traced = Path(read(baseline_trace)['records'][0]['trace']).parents[2]
    trace_lib = traced/'vortex-build/sw/runtime/libvortex-rtlsim.so'
    operator = read(logs/'p3-fast-rounding-gpu-full-r1.json')
    if gate['passed']!=1000 or sha(trace_lib)!=operator['artifacts']['rtlsim']:
        raise ValueError('Use the teacher-matched RTL driver from the operator campaign')
    bindings = {str(p):sha(p) for p in (Path(__file__),old,image,question_manifest,receipt,binary,trace_lib,gate_receipt,baseline_trace)}
    engine, = [Path(k) for k in gate['bindings'] if k.endswith('/gatesim-course')]
    program = engine.parent/'program'
    for path in (engine,program/'program.txt',program/'saifmap.txt',program/'summary.json'):
        bindings[str(path)] = sha(path)
        if gate['bindings'][str(path)]!=bindings[str(path)]:
            raise ValueError(f'Gate replay input changed: {path}')
    work = ROOT/'build/student-mini/p3-gpu-software-sqrt5-r1'
    work.mkdir()
    settings = dict(invocation['environment'])
    paths = settings['LD_LIBRARY_PATH'].split(':')
    runtime, = [p for p in paths if '/recovered-gpu-platform-rtl/' in p and p.endswith('/sw/runtime')]
    settings['LD_LIBRARY_PATH'] = ':'.join(str(trace_lib.parent) if p==runtime else p for p in paths)
    print(json.dumps(dict(stage='CAPTURING_GPU_SQRT5_RTL',work=str(work))),flush=True)
    console = work/'console.log'
    with console.open('xb') as stream:
        subprocess.run([binary,image],cwd=work,env=dict(environment(),**settings),stdout=stream,
                       stderr=subprocess.STDOUT,timeout=7200,check=True)
    text = console.read_text(errors='replace')
    device = [s for s in text.splitlines() if s.startswith('STUDENT_GPU_DEVICE_STATUS ')]
    if not device or set(device)!={'STUDENT_GPU_DEVICE_STATUS fault=0 busy=0'}:
        raise ValueError('GPU open-question device fault')
    actual = transcript(text,'gpu',known['gpu']['records'],len(known['prompt_tokens']))
    trace = work/'port-trace.txt'
    with trace.open('rb') as stream:
        stream.seek(max(0,trace.stat().st_size-256))
        end_tag,end = stream.read().splitlines()[-1].split()
    if end_tag!=b'E':
        raise ValueError('Open-question port trace is incomplete')
    begin = reset_release_cycle(trace,'rst_ni')
    qualifier = work/'qualified-pins.txt'
    write_qualifiers(qualifier,trace_layout(trace),gpu_rule)
    export = results/'p3-gpu-software-sqrt5-r1'
    export.mkdir()
    shutil.copyfile(console,export/'console.log')
    output = logs/'p3-gpu-software-sqrt5-r1.json'
    data = dict(status='RTL_MATCH_GATE_RUNNING',question=known['question'],answer=known['answer'],
                token_count=len(actual['records']),token_sha256=actual['token_sha256'],hidden_logits_match=True,
                trace=str(trace),trace_sha256=sha(trace),console_sha256=sha(console),begin_cycle=begin,end_cycle=int(end),bindings=bindings)
    publish(output,data)
    print(json.dumps(dict(stage=data['status'],cycles=int(end)-begin,work=str(work))),flush=True)
    gate_result = replay(engine,program,trace,work,43200,check_from=begin,qualify=qualifier)
    passed = (gate_result['exit_code']==gate_result.get('mismatched_cycles')==gate_result.get('races')==0 and
              gate_result.get('sram_read_first') and gate_result.get('checked_cycles')==int(end)-begin and
              gate_result.get('end_cycle')==int(end) and sha(trace)==data['trace_sha256'] and
              all(sha(Path(path))==digest for path,digest in bindings.items()))
    for name in ('gatesim.json','gatesim.log'):
        shutil.copyfile(work/name,export/name)
    data.update(status='PASS' if passed else 'HOLD',gate=gate_result,gate_evidence={name:sha(export/name) for name in ('gatesim.json','gatesim.log')})
    publish(output,data)
    print(json.dumps(dict(stage=data['status'],checked_cycles=gate_result.get('checked_cycles'))),flush=True)
    return int(not passed)


if __name__=='__main__':
    raise SystemExit(main())
