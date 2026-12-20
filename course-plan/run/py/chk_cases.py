import csv, json, collections
p = "/mnt/c/1/student-mini-v1-cpu-gpu/data/summary/cases.csv"
rows = list(csv.DictReader(open(p, encoding="utf-8")))
print("cols", rows[0].keys())
for r in rows[:6]:
    print(r)
print("n", len(rows))
byplat = collections.Counter(r["platform"] for r in rows)
print(byplat)
print("scenarios", collections.Counter(r["scenario"] for r in rows).most_common(20))
seq = [r for r in rows if r["platform"] == "cpu"]
for i, r in enumerate(seq[:35]):
    print(i+1, r["case_id"], r["operator"], r["scenario"], r["expected_status"])
