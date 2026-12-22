import csv
import os

DIST = "/mnt/c/1/course-plan/run/dist"
rows = list(csv.DictReader(open(os.path.join(DIST, "submission-final-filelist.csv"), encoding="utf-8")))
tot = sum(int(r["size"]) for r in rows)
print("files:", len(rows), "uncompressed MB:", round(tot / 1e6, 1))
print("zip MB:", round(os.path.getsize(os.path.join(DIST, "submission-final.zip")) / 1e6, 2))
