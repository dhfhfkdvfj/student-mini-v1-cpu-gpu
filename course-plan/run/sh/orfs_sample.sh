#!/usr/bin/env bash
# Sample OpenROAD CPU time progression to prove the CTS stage is still working.
set -u
PID=$(pgrep -x openroad | head -1)
[ -z "$PID" ] && { echo "no openroad"; exit 0; }
for i in 1 2 3 4 5 6; do
  U=$(awk '{print $14+$15}' /proc/"$PID"/stat)
  W=$(awk '{print $5}' /proc/$PID/wchan 2>/dev/null)
  CUR=$(cat /proc/"$PID"/wchan 2>/dev/null || echo "?")
  TH=$(ls /proc/"$PID"/task | wc -l)
  echo "$(date +%H:%M:%S) cpu_ticks=$U threads=$TH wchan=$CUR"
  sleep 5
done
echo "--- oldest thread cpu"
for t in /proc/"$PID"/task/*; do echo "$(basename $t) $(awk '{print $14+$15}' $t/stat)"; done
