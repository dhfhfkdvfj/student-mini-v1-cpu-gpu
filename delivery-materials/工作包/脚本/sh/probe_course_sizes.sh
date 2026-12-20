#!/bin/bash
P=/home/h18/course/student-mini-v1-cpu-gpu
du -sh "$P/data/arrays" "$P/data/summary" "$P/data/records" "$P/data/resources" "$P/data/golden" "$P/data/nano" "$P/SPEC.json" "$P/MANIFEST.sha256" "$P/release.json" "$P/verify_release.py" "$P/evidence-index.json" "$P/README.md"
echo ===arrays
ls "$P/data/arrays" | head
echo ===summary
ls "$P/data/summary"
echo ===records
ls -la "$P/data/records"
echo ===totaldata
du -sh "$P/data"
