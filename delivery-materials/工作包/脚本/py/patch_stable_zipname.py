# -*- coding: utf-8 -*-
import io

p = '/mnt/c/1/course-plan/run/py/build_submission.py'
s = io.open(p, encoding='utf-8').read()
old = "    zip_path = DIST / f'submission-{ts}.zip'"
new = "    zip_path = DIST / 'submission-final.zip'"
assert old in s
s = s.replace(old, new, 1)
old2 = "    (DIST / f'{zip_path.stem}.zip.sha256').write_text(f'{zsha}  {zip_path.name}\\n', encoding='utf-8')"
new2 = "    (DIST / 'submission-final.zip.sha256').write_text(f'{zsha}  {zip_path.name}\\n', encoding='utf-8')"
assert old2 in s
s = s.replace(old2, new2, 1)
old3 = "    with io.open(DIST / f'{zip_path.stem}-filelist.csv', 'w', encoding='utf-8', newline='\\n') as fh:"
new3 = "    with io.open(DIST / 'submission-final-filelist.csv', 'w', encoding='utf-8', newline='\\n') as fh:"
assert old3 in s
s = s.replace(old3, new3, 1)
# README of the package: reference the stable name
s = s.replace("unzip submission-{ts}.zip -d final", "unzip submission-final.zip -d final")
s = s.replace("zip 同级 `submission-{ts}.zip.sha256`（`sha256sum -c submission-{ts}.zip.sha256`）",
              "zip 同级 `submission-final.zip.sha256`（`sha256sum -c submission-final.zip.sha256`）")
s = s.replace("zip 同级另有 `submission-{ts}-filelist.csv`", "zip 同级另有 `submission-final-filelist.csv`")
io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
print('stable zip name wired')

# release gate: point EXTERNAL at the stable artifacts
p = '/mnt/c/1/course-plan/run/py/release_gate.py'
s = io.open(p, encoding='utf-8').read()
s = s.replace("    '/mnt/c/1/course-plan/run/dist/submission-20261214T050153Z.zip',\n"
              "    '/mnt/c/1/course-plan/run/dist/submission-20261214T050153Z-filelist.csv',",
              "    '/mnt/c/1/course-plan/run/dist/submission-final.zip',\n"
              "    '/mnt/c/1/course-plan/run/dist/submission-final-filelist.csv',")
io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
print('release gate EXTERNAL -> stable names')
