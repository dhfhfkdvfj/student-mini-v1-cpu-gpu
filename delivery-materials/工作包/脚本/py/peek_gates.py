import csv
rows = list(csv.DictReader(open("/mnt/c/1/course-plan/run/physical-signoff/gates.csv", encoding="utf-8")))
for r in rows:
    print(r["chip"], r["gate"], r["status"], "|", r["evidence"][:90])
