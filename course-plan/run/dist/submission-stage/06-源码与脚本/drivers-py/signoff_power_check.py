"""Independent re-check of the shipped gate-level power records.

For every record in power/{cpu,gpu}/completion.json:
  * re-sum the shipped OpenROAD power.json files (top + blocks) and compare
    with the record's total_mw / top_mw / block_mw,
  * hash the shipped window.saif.gz and compare with activity_sha256,
  * compare netlist_sha256/spef_sha256 with the shipped physical top files,
  * sum checked_output_cycles / output_mismatches.

Output: run/dist/signoff_power_check.json
"""
import gzip
import hashlib
import json
import os
import sys

PKG = "/home/h18/course/student-mini-v1-cpu-gpu"
OUT = "/mnt/c/1/course-plan/run/dist/signoff_power_check.json"


def sha(path):
    h = hashlib.sha256()
    with open(path, "rb") as f:
        for b in iter(lambda: f.read(1 << 20), b""):
            h.update(b)
    return h.hexdigest()


def pj(path):
    try:
        d = json.load(open(path))
    except Exception:
        return None
    v = (d.get("Total") or {}).get("total")
    # OpenROAD power.json totals are in W; completion.json records are in mW
    return None if v is None else v * 1000.0


def gz_sha(path):
    """SHA256 of the decompressed stream (records hash the plain netlist/SPEF)."""
    h = hashlib.sha256()
    with gzip.open(path, "rb") as f:
        for b in iter(lambda: f.read(1 << 20), b""):
            h.update(b)
    return h.hexdigest()


def main():
    out = {}
    # precompute top netlist/spef hashes (shipped files)
    phys_hash = {}
    for chip in ("cpu", "gpu"):
        base = f"{PKG}/physical/{chip}/top"
        phys_hash[chip] = {
            "v_plain": gz_sha(f"{base}/6_final.v.gz"),
            "spef_plain": gz_sha(f"{base}/6_final.spef.gz"),
        }
    for plat in ("cpu", "gpu"):
        comp = json.load(open(f"{PKG}/power/{plat}/completion.json"))
        rows = []
        sum_checked = 0
        sum_mism = 0
        for rec in comp["records"]:
            d = f"{PKG}/power/{plat}/{rec['operator']}-seed{int(rec['seed']):02d}"
            top = pj(os.path.join(d, "power.json"))
            if plat == "cpu":
                blocks = {}
                for i in range(25):
                    b = pj(os.path.join(d, f"bank{i:02d}", "power.json"))
                    if b is not None:
                        blocks[f"bank{i:02d}"] = b
                rec_blocks = None
                rbm = sum(blocks.values()) if blocks else None
                ok_dir = os.path.isdir(os.path.join(d, "bank24"))
            else:
                blocks = {}
                for q in range(4):
                    b = pj(os.path.join(d, f"q{q}", "power.json"))
                    if b is not None:
                        blocks[f"q{q}"] = b
                rbm = sum(blocks.values()) if blocks else None
                ok_dir = os.path.isdir(os.path.join(d, "q3"))
            total = (top if top is not None else 0.0) + (rbm if rbm is not None else 0.0)
            saif = os.path.join(d, "window.saif.gz")
            saif_sha = sha(saif) if os.path.exists(saif) else None
            rec_sha = rec.get("activity_sha256")
            row = {
                "operator": rec["operator"], "seed": rec["seed"], "ordinal": rec["ordinal"],
                "top_power_json": top, "blocks_power_json_sum": rbm,
                "total_mw_resum": total,
                "total_mw_record": rec.get("total_mw"),
                "delta_mw": total - rec["total_mw"] if total is not None else None,
                "top_mw_record": rec.get("top_mw"),
                "top_delta": (top - rec["top_mw"]) if top is not None and rec.get("top_mw") is not None else None,
                "rom_banks_mw_record": rec.get("rom_banks_mw"),
                "blocks_mw_record": rec.get("blocks_mw"),
                "blocks_delta": (rbm - rec.get("blocks_mw")) if rbm is not None and rec.get("blocks_mw") is not None else None,
                "saif_sha_matches": (saif_sha == rec_sha) if saif_sha and rec_sha else None,
                "activity_sha_record": rec_sha,
                "netlist_sha_matches_plain": (rec.get("netlist_sha256") == phys_hash[plat]["v_plain"]) if rec.get("netlist_sha256") else None,
                "spef_sha_matches_plain": (rec.get("spef_sha256") == phys_hash[plat]["spef_plain"]) if rec.get("spef_sha256") else None,
                "checked_output_cycles": rec.get("checked_output_cycles"),
                "output_mismatches": rec.get("output_mismatches"),
                "annotation_percent": rec.get("annotation_percent"),
                "begin_cycle": rec.get("begin_cycle"), "end_cycle": rec.get("end_cycle"),
                "dir_ok": ok_dir,
            }
            gs = os.path.join(d, "gatesim.json")
            if os.path.exists(gs):
                g = json.load(open(gs))
                row["gatesim_checked_cycles"] = g.get("checked_cycles")
                row["gatesim_mismatched_cycles"] = g.get("mismatched_cycles")
                row["gatesim_cycles"] = g.get("cycles")
                row["gatesim_consistent"] = (
                    g.get("checked_cycles") == rec.get("checked_output_cycles")
                    and g.get("mismatched_cycles") == rec.get("output_mismatches")
                )
            rows.append(row)
            sum_checked += int(rec.get("checked_output_cycles") or 0)
            sum_mism += int(rec.get("output_mismatches") or 0)
        deltas = [r["delta_mw"] for r in rows if r["delta_mw"] is not None]
        out[plat] = {
            "records": len(rows),
            "sum_checked_output_cycles": sum_checked,
            "sum_output_mismatches": sum_mism,
            "max_abs_delta_mw": max(abs(x) for x in deltas) if deltas else None,
            "all_within_1e-6": all(abs(x) < 1e-6 for x in deltas) if deltas else False,
            "saif_sha_matches_n": sum(1 for r in rows if r["saif_sha_matches"]),
            "netlist_sha_matches_n": sum(1 for r in rows if r["netlist_sha_matches_plain"]),
            "spef_sha_matches_n": sum(1 for r in rows if r["spef_sha_matches_plain"]),
            "gatesim_consistent_n": sum(1 for r in rows if r.get("gatesim_consistent")),
            "phys_hash": phys_hash[plat],
            "sample": rows[0],
            "rows": rows,
        }
        if plat == "cpu":
            g = json.load(open(f"{PKG}/power/cpu/replay/gatesim.json"))
            out[plat]["replay"] = {
                "cycles": g.get("cycles"),
                "checked_cycles": g.get("checked_cycles"),
                "mismatched_cycles": g.get("mismatched_cycles"),
                "races": g.get("races"),
                "windows_seen": g.get("windows_seen"),
                "windows_list_len": len(g.get("windows") or []),
                "sum_window_checked_cycles": sum(w.get("checked_cycles", 0) for w in (g.get("windows") or [])),
                "sum_window_mismatched_cycles": sum(w.get("mismatched_cycles", 0) for w in (g.get("windows") or [])),
                "matches_completion_replay": all(g.get(k) == (comp.get("replay") or {}).get(k)
                                                 for k in ("cycles", "checked_cycles", "mismatched_cycles",
                                                           "races", "windows_seen")),
            }
        print(plat, {k: out[plat][k] for k in ("records", "sum_checked_output_cycles", "sum_output_mismatches",
                                               "max_abs_delta_mw", "all_within_1e-6",
                                               "saif_sha_matches_n", "netlist_sha_matches_n", "spef_sha_matches_n",
                                               "gatesim_consistent_n")})
        if plat == "cpu":
            print("  replay:", out[plat]["replay"])
        print("  sample:", json.dumps(rows[0], ensure_ascii=False)[:600])
    json.dump(out, open(OUT, "w"), indent=1, ensure_ascii=False)
    print("wrote", OUT)
    return 0


if __name__ == "__main__":
    sys.exit(main())
