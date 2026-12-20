#!/bin/bash
cd /mnt/c/1/course-plan/run || exit 1
echo '== find missing names =='
for n in b1_power2.json quant_model.json l6_coldstart.json klayout_gds.json synth_stat.txt sta_cpu.tcl sta_cpu.log sta_gpu.tcl sta_gpu.log run_accel_tests.sh tb_p3_trace.cpp '版本绑定原始.txt'; do
  echo "-- $n"
  find . /home/h18/sta-tmp /mnt/c/1/交付材料-v9/工作包 -maxdepth 4 -name "$n" 2>/dev/null | head -5
done
echo '== wp logs signoff and rest =='
ls /mnt/c/1/交付材料-v9/工作包/日志 | tail -60
echo '== wp logs signoff count =='
ls /mnt/c/1/交付材料-v9/工作包/日志/signoff 2>/dev/null | head -40
ls /mnt/c/1/交付材料-v9/工作包/日志/signoff 2>/dev/null | wc -l
echo '== wp docs =='
ls /mnt/c/1/交付材料-v9/工作包/文档
echo '== run root md list =='
ls *.md | head -60
