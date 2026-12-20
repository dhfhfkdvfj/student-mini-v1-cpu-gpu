#!/usr/bin/env bash
# Detached ORFS chain for the CPU-integrated SoC: CTS -> GRT -> detailed route
# -> final report -> CDL -> DRC -> LVS.  Runs under serial.sh's flock so it can
# never overlap other heavy WSL jobs.  Create /tmp/orfs_pause to hold the chain
# between steps (e.g. to squeeze in a quick accelerator iteration).
set -u
cd /home/h18/orfs/flow || exit 1
export OPENROAD_EXE=/opt/ord/bin/openroad
export YOSYS_EXE=/usr/bin/yosys
export OPENSTA_EXE=/opt/or/bin/sta
export SKIP_FLOORPLAN_REPAIR_TIMING=1
export SKIP_CTS_REPAIR_TIMING=1
export SKIP_ANTENNA_REPAIR=1
export RECOVER_POWER=0
export GLOBAL_CONNECT_TCL=/mnt/c/1/course-plan/run/wp3-p3/global_connect_shim.tcl
export P3_FANOUT_LIMIT=12
R=results/sky130hd/sim/base
P=reports/sky130hd/sim/base
CFG=DESIGN_CONFIG=./designs/sky130hd/cpu_accel/config.mk
LOG=/mnt/c/1/course-plan/run/logs/orfs_chain.log

log() { echo "[$(date +%H:%M:%S)] $*" | tee -a "$LOG"; }
wait_pause() { while [ -e /tmp/orfs_pause ]; do sleep 20; done; }

# run_step <name> <artifact> [<artifact> ...] -- <make targets...>
run_step() {
  local name=$1; shift
  local artifacts=()
  while [ "$1" != "--" ]; do artifacts+=("$1"); shift; done
  shift
  wait_pause
  local missing=0 a
  for a in "${artifacts[@]}"; do [ -e "$a" ] || missing=1; done
  if [ "$missing" = 0 ]; then log "SKIP $name (artifacts present)"; return 0; fi
  local attempt rc
  for attempt in 1 2; do
    log "BEGIN $name attempt=$attempt :: make $*"
    nice -n 5 make "$CFG" "$@" >>"$LOG" 2>&1
    rc=$?
    missing=0
    for a in "${artifacts[@]}"; do [ -e "$a" ] || missing=1; done
    log "END $name rc=$rc missing=$missing"
    [ "$missing" = 0 ] && return 0
    sleep 5
  done
  return 1
}

log "chain start (pid $$) waiting for /tmp/orfs_go"
while [ ! -e /tmp/orfs_go ]; do sleep 15; done
log "go file seen; starting steps"
run_step cts     "$R/4_1_cts.odb"  -- do-4_1_cts   || log "CTS FAILED"
run_step grt     "$R/5_1_grt.odb"  -- do-5_1_grt   || log "GRT FAILED"
run_step route   "$R/5_2_route.odb" -- do-5_2_route || log "ROUTE FAILED"
run_step fill    "$R/5_route.odb"  -- do-5_route   || log "FILLCELL FAILED"
run_step report  "$R/6_final.odb"  -- do-6_report  || log "REPORT FAILED"
run_step cdl     "$R/6_final.cdl"  -- 6_final.cdl  || log "CDL FAILED"
run_step drc     "$P/6_drc.lyrdb"  -- drc          || log "DRC FAILED"
run_step lvs     "$R/6_lvs.lvsdb"  -- lvs          || log "LVS FAILED"
log "chain done"
