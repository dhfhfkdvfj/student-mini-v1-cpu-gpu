import json

d = json.load(open('/mnt/c/1/course-plan/run/dist/pin_compat.json'))
for side in ('A_sim', 'B_pkg_cpu_top'):
    s = d[side]
    print(f"== {side}: pins={s['n_pins']} die={s['die_um']} area={s['die_area_um2']:.0f} um2 "
          f"comps={s['n_components']} macros={s['n_macro_instances']} std={s['n_stdcell_instances']} "
          f"masters={s['distinct_masters']}")
print('missing in sim', d['n_pin_missing_in_sim'], 'extra', d['n_pin_extra_in_sim'])
print('first missing:', d['pin_missing_in_sim'][:12])
print('stem gaps:', {k: v for k, v in list(d['stem_width_gap'].items())[:10]})
print('sim pin use:', d['sim_pin_use'])
