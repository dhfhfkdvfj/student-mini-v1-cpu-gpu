#!/usr/bin/env bash
set -e
cd /mnt/c/1/course-plan/run
python3 py/patch_submission_v4.py
python3 py/build_submission.py 2>&1 | grep -E '^(zip|files|skipped)' 
echo "== freeze"
python3 py/release_gate.py freeze
echo "== manifest"
python3 py/release_manifest.py
echo "== zip verify"
cd dist && sha256sum -c submission-final.zip.sha256
cd /mnt/c/1/course-plan/run
python3 - <<'PY'
import zipfile
z = zipfile.ZipFile('/mnt/c/1/course-plan/run/dist/submission-final.zip')
names = z.namelist()
print('entries', len(names), 'uncompressed', sum(i.file_size for i in z.infolist()))
for key in ['清单个人-自评-v4', 'GPU-D3消融结果', 'GPU-RTL小模型与消融', '清单边界合规-A1.2',
            'nanogpu_rtl12_os', 'nanogpu_first12_o2b', 'gpu_abl_g5', 'checklist_ladder',
            'gpu_abl_build_g5', 'nanogpu_rtltry']:
    print(key, sum(1 for n in names if key in n))
PY
