"""Verify the unpacked route B evidence with Python 3.12 or newer."""
import argparse
import hashlib
import json
from pathlib import Path
import subprocess
import sys
import tempfile
from zipfile import ZipFile


def sha(path):
    with path.open('rb') as stream:
        return hashlib.file_digest(stream,'sha256').hexdigest()


def read(path):
    return json.loads(path.read_text(encoding='utf-8-sig'))


def extract(zip_path,destination):
    with ZipFile(zip_path) as archive:
        names = [row.filename for row in archive.infolist()]
        if len(names)!=len(set(names)):
            raise ValueError(f'Duplicate ZIP paths: {zip_path}')
        for name in names:
            candidate = (destination/name).resolve()
            if not candidate.is_relative_to(destination.resolve()):
                raise ValueError(f'ZIP member escapes extraction directory: {name}')
        archive.extractall(destination)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--teacher',action='store_true',help='Also unpack and run the teacher baseline verifier')
    args = parser.parse_args()
    root = Path(__file__).resolve().parent
    manifest = read(root/'manifest.json')
    members = {r['path'] for r in manifest['files']}
    actual = {p.relative_to(root).as_posix() for p in root.rglob('*') if p.is_file()}
    if members|{'manifest.json'}!=actual or len(members)!=len(manifest['files']):
        raise ValueError('Unexpected or missing member in the evidence package')
    for entry in manifest['files']:
        path = root/entry['path']
        if path.stat().st_size!=entry['bytes'] or sha(path)!=entry['sha256']:
            raise ValueError(f"Package SHA-256 mismatch: {entry['path']}")
    logs = root/'work/cpu-gpu/json-logs'
    assessment = read(logs/'route-b-candidate-assessment.json')
    for role,digest in assessment['evidence_sha256'].items():
        if sha(logs/f'{role}.json')!=digest:
            raise ValueError(f'Self-assessment evidence changed: {role}')
    for platform,decision in assessment['decision'].items():
        parent = logs/f"{decision['parent']}.json"
        candidate = logs/f"{decision['candidate']}.json"
        reference_key = 'baseline_sha256' if platform=='cpu' else 'gate_program_parent_sha256'
        if sha(parent)!=decision['parent_sha256'] or read(candidate)[reference_key]!=sha(parent) or sha(candidate)!=decision['candidate_sha256']:
            raise ValueError(f'Candidate/parent binding failed: {platform}')
    result = dict(status='EVIDENCE_PACKAGE_VERIFIED',files=len(members),correctness=assessment['frozen_correctness_total'],
                  promotion={k:v['status'] for k,v in assessment['decision'].items()})
    if manifest['status']=='FINAL':
        cpu = read(logs/'p3-cpu-compact-sqrt5-r1.json')
        gpu = read(logs/'p3-gpu-software-sqrt5-r1.json')
        excerpt = root/'work/cpu-gpu/results/p3-cpu-compact-sqrt5-r1/console-filtered.log'
        filtered = read(excerpt.with_suffix('.json'))
        if (cpu['status']!='PASS' or gpu['status']!='PASS' or cpu['token_sha256']!=gpu['token_sha256'] or
                cpu['console_sha256']!=filtered['original_sha256'] or sha(excerpt)!=filtered['filtered_sha256'] or
                gpu['gate']['mismatched_cycles']!=0 or gpu['gate']['races']!=0):
            raise ValueError('Open-question evidence failed verification')
    if args.teacher:
        with tempfile.TemporaryDirectory(prefix='route-b-baseline-') as folder:
            destination = Path(folder)
            extract(root/'student-mini-v1-cpu-gpu.zip',destination)
            package = destination/'student-mini-v1-cpu-gpu'
            checked = subprocess.run([sys.executable,package/'verify_release.py'],capture_output=True,text=True,check=True)
            verification = json.loads(checked.stdout)
            if (verification['problem_count'] or any(verification['record_status'][p].get('PASS')!=1000 for p in ('cpu','gpu')) or
                    any(sha(package/file)!=digest for file,digest in assessment['package_bindings'].items())):
                raise ValueError('Frozen teacher baseline did not reproduce its archive validation')
            result['teacher'] = verification
    print(json.dumps(result,ensure_ascii=False))


if __name__=='__main__':
    main()
