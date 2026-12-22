#!/bin/bash
cd /mnt/c/1/course-plan/run
echo ==sh
ls sh | grep -E '^(cpu|gpu|l7|run|build|finalize|or_|sta_|render|update_github|regen|deliver|gh_)' | head -100
echo ==py
ls py | grep -E 'checklist|doc_openq|doc_v9|release_|build_report|build_sub|gpu_gate|nanogpu_openq|cpu_netlist|d2_gpu|update_github|regen' | head -50
echo ==signoff
ls signoff | tail -20
echo ==ws
ls /mnt/c/1/course-plan
