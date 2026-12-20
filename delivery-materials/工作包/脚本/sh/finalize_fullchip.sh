set -e
cd /mnt/c/1/course-plan
python3 run/py/build_submission.py | tail -4
cd run/dist
sha256sum -c submission-final.zip.sha256
cd /mnt/c/1/course-plan
python3 run/py/release_gate.py freeze | tail -3
python3 run/py/release_manifest.py | tail -12
python3 run/py/release_gate.py verify | tail -3
