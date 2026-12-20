#!/usr/bin/env bash
set -u
cd /home/h18/orfs/flow || exit 1
if [ -f Makefile.orig_before_force ]; then
  cp Makefile.orig_before_force Makefile
  echo "restored Makefile from backup"
fi
cp Makefile Makefile.orig_before_force
cat >> Makefile <<'EOF'

# ---- [course] 无依赖强跑目标：绕过 make 文件依赖，避免中间件缺失导致从 synth 整链重跑 ----
.PHONY: force-cdl force-gds force-drc force-lvs force-concat
force-cdl:
	$(RUN_CMD) --log $(abspath $(LOG_DIR)/6_cdl.log) --tee -- $(OPENROAD_CMD) $(SCRIPTS_DIR)/cdl.tcl

force-concat:
	cat $(RESULTS_DIR)/6_final.cdl $(CDL_FILE) > $(OBJECTS_DIR)/6_final_concat.cdl

force-gds:
	$(RUN_CMD) --log $(abspath $(LOG_DIR)/6_gds.log) --tee -- $(PYTHON_EXE) $(UTILS_DIR)/def2stream.py --design-name=$(DESIGN_NAME) --in-def=$(RESULTS_DIR)/6_final.def --in-files="$(GDS_FILES)" --out-file=$(abspath $(GDS_FINAL_FILE)) --tech-file=$(abspath $(OBJECTS_DIR)/klayout.lyt) --layer-map=$(GDS_LAYER_MAP)

force-drc:
	$(RUN_CMD) --log $(abspath $(LOG_DIR)/6_drc.log) --tee -- $(PYTHON_EXE) $(UTILS_DIR)/klayout_drc.py --deck=$(KLAYOUT_DRC_FILE) --in-gds=$(abspath $(GDS_FINAL_FILE)) --report-file=$(abspath $(REPORTS_DIR)/6_drc.lyrdb)
	grep -c "<value>" $(REPORTS_DIR)/6_drc.lyrdb > $(REPORTS_DIR)/6_drc_count.rpt || true

force-lvs:
	$(RUN_CMD) --log $(abspath $(LOG_DIR)/6_lvs.log) --tee -- $(PYTHON_EXE) $(UTILS_DIR)/klayout_lvs.py --deck=$(KLAYOUT_LVS_FILE) --in-gds=$(abspath $(GDS_FINAL_FILE)) --cdl-file=$(abspath $(OBJECTS_DIR)/6_final_concat.cdl) --top-cell=$(DESIGN_NAME) --report-file=$(abspath $(RESULTS_DIR)/6_lvs.lvsdb)
EOF
grep -n 'force-cdl:' Makefile | head -1
echo "append ok"
