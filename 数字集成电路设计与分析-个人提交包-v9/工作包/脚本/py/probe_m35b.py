import json
p='/mnt/c/1/course-plan/run/dist/slowdowns_detail.json'
d=json.load(open(p))
for k,v in d.items():
    print('==',k)
    for kk in ['n','slower_cases','slower_by_operator','slower_top_scenarios','slower_avg_instruction_delta','slower_avg_ibus_delta','slower_avg_dbus_delta','faster_avg_instruction_delta','faster_avg_ibus_delta','slower_with_fewer_instructions','slower_with_more_ibus','geomean_speedup','by_operator','worst','mildest']:
        print(kk, v.get(kk))
