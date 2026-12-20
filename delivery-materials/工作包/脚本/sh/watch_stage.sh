#!/usr/bin/env bash
# Watch one ORFS stage: report progress + memory every 60 s until the artefact
# appears, the process exits, or the timeout expires.
# usage: watch_stage.sh <artifact-path> <timeout-sec> <logfile>
set -u
ART=$1
LIMIT=${2:-3600}
LOG=${3:-/mnt/c/1/course-plan/run/logs/grt.log}
start=$(date +%s)
while :; do
  now=$(date +%s); el=$((now - start))
  pid=$(pgrep -x openroad | head -1)
  mem=$(free -m | awk 'NR==2 {print $3"MB used/"$7"MB avail"}')
  tail1=$(grep -E '^(repair_design|global_route|detailed_route|repair_timing|fillcell|density_fill|Report metrics|Number of|Total wirelength)' "$LOG" 2>/dev/null | tail -1 | cut -c1-80)
  echo "$(date +%H:%M:%S) el=${el}s pid=${pid:-none} mem=$mem art=$([ -e "$ART" ] && echo yes || echo no) | ${tail1:-<no marker>}"
  [ -e "$ART" ] && { echo "ARTIFACT READY"; exit 0; }
  if [ -z "$pid" ] && [ "$el" -gt 90 ]; then
    echo "openroad exited"; grep -E '\[ERROR|Error|error:|make: \*\*\*' "$LOG" 2>/dev/null | tail -5; exit 0
  fi
  [ "$el" -ge "$LIMIT" ] && { echo "TIMEOUT"; exit 0; }
  sleep 60
done
