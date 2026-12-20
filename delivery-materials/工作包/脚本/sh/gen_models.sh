#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run || exit 1
mkdir -p wp3-p3/gatemodel
python3 py/gen_cell_models.py wp3-p3/gatemodel/sky130_hd_models.v
ls -l wp3-p3/gatemodel/sky130_hd_models.v
head -6 wp3-p3/gatemodel/sky130_hd_models.v
