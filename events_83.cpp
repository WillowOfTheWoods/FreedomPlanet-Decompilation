#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_6908()
{
    // event 2051_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2051_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) > (0))) goto event_2051_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(9)) != (200))) goto event_2051_28_end;
        if (!(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->flags.is_off(1))) goto event_2051_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2051_28_end;
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(4, sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)*1.5-90)*20+20);
    }
    event_2051_28_end: ;
}
void Frames::event_func_6909()
{
    // event 2052_28
    bool or_result_2052_28 = false;
    bool or_temp_result_2052_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_2052_28_0_end;
        bossmantalithbody_1544_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (45))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1544_instances.has_selection()) goto or_event_2052_28_0_end;
        or_result_2052_28 = true;
        or_temp_result_2052_28_0 = true;
    }
    or_event_2052_28_0_end: ;
    bossmantalithbody_1544_instances.clear_saved_selection();
    if (or_temp_result_2052_28_0) {
        bossmantalithbody_1544_instances.save_selection();
    }
    // event 2052_28
    bool or_temp_result_2052_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_2052_28_1_end;
        bossmantalithbody_1544_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (405))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (450))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1544_instances.has_selection()) goto or_event_2052_28_1_end;
        or_result_2052_28 = true;
        or_temp_result_2052_28_1 = true;
        or_event_2052_28_1_end: ;
        if (or_temp_result_2052_28_1) {
            bossmantalithbody_1544_instances.save_selection();
        }
        if (!or_result_2052_28) goto or_final_or_event_2052_28_1_end;
        bossmantalithbody_1544_instances.empty_selection();
        if (or_temp_result_2052_28_0 || or_temp_result_2052_28_1) {
            bossmantalithbody_1544_instances.restore_selection();
        }
        bossanimationdata_1608_instances.clear_selection();
        for (ObjectIterator it(bossanimationdata_1608_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(15, sin_deg(((Active*)get_single(bossmantalithbody_1544_instances, it.current_index, default_active_instance))->alterables->values.get(8)+45)*-60+65);
            ((Active*)*it)->alterables->values.set(14, sin_deg(((Active*)get_single(bossmantalithbody_1544_instances, it.current_index, default_active_instance))->alterables->values.get(8)+45)*-60+4);
            ((Active*)*it)->alterables->values.set(19, sin_deg(((Active*)get_single(bossmantalithbody_1544_instances, it.current_index, default_active_instance))->alterables->values.get(8)+45)*-60+65);
            ((Active*)*it)->alterables->values.set(18, sin_deg(((Active*)get_single(bossmantalithbody_1544_instances, it.current_index, default_active_instance))->alterables->values.get(8)+45)*60-4);
            ((Active*)*it)->alterables->values.set(1, sin_deg(((Active*)get_single(bossmantalithbody_1544_instances, it.current_index, default_active_instance))->alterables->values.get(8)*1.5)*20);
            ((Active*)*it)->alterables->values.set(2, sin_deg(((Active*)get_single(bossmantalithbody_1544_instances, it.current_index, default_active_instance))->alterables->values.get(8)*1.5)*-20);
        }
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    or_final_or_event_2052_28_1_end: ;
}
void Frames::event_func_6910()
{
    // event 2053_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2053_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) >= (45))) goto event_2053_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) < (200))) goto event_2053_28_end;
        if (not_always_2053_28 > loop_count) {
            not_always_2053_28 = loop_count + 2;
            goto event_2053_28_end;
        }
        not_always_2053_28 = loop_count + 2;
        media.play_id(SOUND_MANTALITH_JUMP_147, -1, 1);
    }
    event_2053_28_end: ;
}
void Frames::event_func_6911()
{
    // event 2054_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2054_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) < (370))) goto event_2054_28_end;
        if (not_always_2054_28 > loop_count) {
            not_always_2054_28 = loop_count + 2;
            goto event_2054_28_end;
        }
        not_always_2054_28 = loop_count + 2;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(3);
        }
    }
    event_2054_28_end: ;
}
void Frames::event_func_6912()
{
    // event 2055_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2055_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) >= (370))) goto event_2055_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(9)) > (150))) goto event_2055_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2055_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+8, 8));
    }
    event_2055_28_end: ;
}
void Frames::event_func_6913()
{
    // event 2056_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2056_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) >= (370))) goto event_2056_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2056_28_end;
        media.play_id(SOUND_COMMON_SLAM2_132, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+5, 5));
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2056_28_end: ;
}
void Frames::event_func_6914()
{
    // event 2057_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2057_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) >= (45))) goto event_2057_28_end;
        if (!((((Active*)get_instance(bossjumppoint_1620_instances))->get_x()) > (((Active*)get_instance(bossmantalithbody_1544_instances))->get_x()-80))) goto event_2057_28_end;
        if (!((((Active*)get_instance(bossjumppoint_1620_instances))->get_x()) < (((Active*)get_instance(bossmantalithbody_1544_instances))->get_x()+80))) goto event_2057_28_end;
        if (!((((Active*)get_instance(bossjumppoint_1620_instances))->alterables->values.get(0)) == (((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(1)*-1))) goto event_2057_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(3)) > (900))) goto event_2057_28_end;
        if (!(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->flags.is_off(5))) goto event_2057_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(11)) == (0))) goto event_2057_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->flags.enable(5);
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(11, -96);
    }
    event_2057_28_end: ;
}
void Frames::event_func_6915()
{
    // event 2058_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2058_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) >= (45))) goto event_2058_28_end;
        if (!((((Active*)get_instance(bossjumppoint_1620_instances))->get_x()) > (((Active*)get_instance(bossmantalithbody_1544_instances))->get_x()-80))) goto event_2058_28_end;
        if (!((((Active*)get_instance(bossjumppoint_1620_instances))->get_x()) < (((Active*)get_instance(bossmantalithbody_1544_instances))->get_x()+80))) goto event_2058_28_end;
        if (!((((Active*)get_instance(bossjumppoint_1620_instances))->alterables->values.get(0)) == (((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(1)))) goto event_2058_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(3)) <= (900))) goto event_2058_28_end;
        if (!(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->flags.is_off(5))) goto event_2058_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(11)) == (0))) goto event_2058_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->flags.enable(5);
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(11, 96);
    }
    event_2058_28_end: ;
}
void Frames::event_func_6916()
{
    // event 2059_28
    bool or_result_2059_28 = false;
    bool or_temp_result_2059_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_2059_28_0_end;
        bossmantalithbody_1544_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (45))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (260))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) < (50))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1544_instances.has_selection()) goto or_event_2059_28_0_end;
        or_result_2059_28 = true;
        or_temp_result_2059_28_0 = true;
    }
    or_event_2059_28_0_end: ;
    bossmantalithbody_1544_instances.clear_saved_selection();
    if (or_temp_result_2059_28_0) {
        bossmantalithbody_1544_instances.save_selection();
    }
    // event 2059_28
    bool or_temp_result_2059_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_2059_28_1_end;
        bossmantalithbody_1544_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (45))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (260))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (-50))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1544_instances.has_selection()) goto or_event_2059_28_1_end;
        or_result_2059_28 = true;
        or_temp_result_2059_28_1 = true;
        or_event_2059_28_1_end: ;
        if (or_temp_result_2059_28_1) {
            bossmantalithbody_1544_instances.save_selection();
        }
        if (!or_result_2059_28) goto or_final_or_event_2059_28_1_end;
        bossmantalithbody_1544_instances.empty_selection();
        if (or_temp_result_2059_28_0 || or_temp_result_2059_28_1) {
            bossmantalithbody_1544_instances.restore_selection();
        }
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(15);
        }
    }
    or_final_or_event_2059_28_1_end: ;
}
void Frames::event_func_6917()
{
    // event 2060_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2060_28_end;
        if (!(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->flags.is_on(15))) goto event_2060_28_end;
        if (((Active*)get_instance(bossmantalithbody_1544_instances))->flags & VISIBLE) goto event_2060_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.add(3, ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(11));
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->flags.disable(5);
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->flags.disable(15);
    }
    event_2060_28_end: ;
}
void Frames::event_func_6918()
{
    // event 2061_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2061_28_end;
        if (!(((Active*)get_instance(bossmantalithbody_1544_instances))->flags & VISIBLE)) goto event_2061_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) == (0))) goto event_2061_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->flags.disable(15);
    }
    event_2061_28_end: ;
}
void Frames::event_func_6919()
{
    // event 2062_28
    bool or_result_2062_28 = false;
    bool or_temp_result_2062_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_2062_28_0_end;
        bossmantalithbody_1544_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (45))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(15))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1544_instances.has_selection()) goto or_event_2062_28_0_end;
        or_result_2062_28 = true;
        or_temp_result_2062_28_0 = true;
    }
    or_event_2062_28_0_end: ;
    bossmantalithbody_1544_instances.clear_saved_selection();
    if (or_temp_result_2062_28_0) {
        bossmantalithbody_1544_instances.save_selection();
    }
    // event 2062_28
    bool or_temp_result_2062_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_2062_28_1_end;
        bossmantalithbody_1544_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(15))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1544_instances.has_selection()) goto or_event_2062_28_1_end;
        or_result_2062_28 = true;
        or_temp_result_2062_28_1 = true;
        or_event_2062_28_1_end: ;
        if (or_temp_result_2062_28_1) {
            bossmantalithbody_1544_instances.save_selection();
        }
        if (!or_result_2062_28) goto or_final_or_event_2062_28_1_end;
        bossmantalithbody_1544_instances.empty_selection();
        if (or_temp_result_2062_28_0 || or_temp_result_2062_28_1) {
            bossmantalithbody_1544_instances.restore_selection();
        }
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(11, 2);
            ((Active*)*it)->alterables->values.add(3, 2);
        }
    }
    or_final_or_event_2062_28_1_end: ;
}
void Frames::event_func_6920()
{
    // event 2063_28
    bool or_result_2063_28 = false;
    bool or_temp_result_2063_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_2063_28_0_end;
        bossmantalithbody_1544_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (45))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) < (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(15))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1544_instances.has_selection()) goto or_event_2063_28_0_end;
        or_result_2063_28 = true;
        or_temp_result_2063_28_0 = true;
    }
    or_event_2063_28_0_end: ;
    bossmantalithbody_1544_instances.clear_saved_selection();
    if (or_temp_result_2063_28_0) {
        bossmantalithbody_1544_instances.save_selection();
    }
    // event 2063_28
    bool or_temp_result_2063_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_2063_28_1_end;
        bossmantalithbody_1544_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) < (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(15))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1544_instances.has_selection()) goto or_event_2063_28_1_end;
        or_result_2063_28 = true;
        or_temp_result_2063_28_1 = true;
        or_event_2063_28_1_end: ;
        if (or_temp_result_2063_28_1) {
            bossmantalithbody_1544_instances.save_selection();
        }
        if (!or_result_2063_28) goto or_final_or_event_2063_28_1_end;
        bossmantalithbody_1544_instances.empty_selection();
        if (or_temp_result_2063_28_0 || or_temp_result_2063_28_1) {
            bossmantalithbody_1544_instances.restore_selection();
        }
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 2);
            ((Active*)*it)->alterables->values.sub(3, 2);
        }
    }
    or_final_or_event_2063_28_1_end: ;
}
void Frames::event_func_6921()
{
    // event 2064_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2064_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) >= (45))) goto event_2064_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) < (405))) goto event_2064_28_end;
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(15, sin_deg(get_min(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)*1.5, 450))*-30+34);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(14, sin_deg(get_min(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)*1.5, 450))*-25-30);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(16, sin_deg(get_min(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)*1.5, 450))*-20);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(17, sin_deg(get_min(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)*1.5, 450))*-20+20);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(19, sin_deg(get_min(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)*1.5, 450))*-30+34);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(18, sin_deg(get_min(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)*1.5, 450))*25+30);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(20, sin_deg(get_min(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)*1.5, 450))*20);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(21, sin_deg(get_min(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)*1.5, 450))*20-20);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(1, sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)*1.5)*20);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(2, sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)*1.5)*-20);
    }
    event_2064_28_end: ;
}
void Frames::event_func_6922()
{
    // event 2065_28
    bool or_result_2065_28 = false;
    bool or_temp_result_2065_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_2065_28_0_end;
        bossmantalithbody_1544_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (45))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1544_instances.has_selection()) goto or_event_2065_28_0_end;
        or_result_2065_28 = true;
        or_temp_result_2065_28_0 = true;
    }
    or_event_2065_28_0_end: ;
    bossmantalithbody_1544_instances.clear_saved_selection();
    if (or_temp_result_2065_28_0) {
        bossmantalithbody_1544_instances.save_selection();
    }
    // event 2065_28
    bool or_temp_result_2065_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_2065_28_1_end;
        bossmantalithbody_1544_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (405))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (450))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1544_instances.has_selection()) goto or_event_2065_28_1_end;
        or_result_2065_28 = true;
        or_temp_result_2065_28_1 = true;
        or_event_2065_28_1_end: ;
        if (or_temp_result_2065_28_1) {
            bossmantalithbody_1544_instances.save_selection();
        }
        if (!or_result_2065_28) goto or_final_or_event_2065_28_1_end;
        bossmantalithbody_1544_instances.empty_selection();
        if (or_temp_result_2065_28_0 || or_temp_result_2065_28_1) {
            bossmantalithbody_1544_instances.restore_selection();
        }
        bossanimationdata_1608_instances.clear_selection();
        for (ObjectIterator it(bossanimationdata_1608_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, sin_deg(((Active*)get_single(bossmantalithbody_1544_instances, it.current_index, default_active_instance))->alterables->values.get(8)+45)*-80+100);
            ((Active*)*it)->alterables->values.set(10, sin_deg(((Active*)get_single(bossmantalithbody_1544_instances, it.current_index, default_active_instance))->alterables->values.get(8)+45)*-80+100);
        }
    }
    or_final_or_event_2065_28_1_end: ;
}
void Frames::event_func_6923()
{
    // event 2066_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2066_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) >= (45))) goto event_2066_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) < (405))) goto event_2066_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(7)) == (0))) goto event_2066_28_end;
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(6, sin_deg(get_min(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)*1.5, 450))*-20+40);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(8, sin_deg(get_min(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)*1.5, 450))*-20-20);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(10, sin_deg(get_min(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)*1.5, 450))*-20+40);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(12, sin_deg(get_min(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)*1.5, 450))*-20-20);
    }
    event_2066_28_end: ;
}
void Frames::event_func_6924()
{
    // event 2067_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2067_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) > (450))) goto event_2067_28_end;
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(1, sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)*1.5)*20);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(2, sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)*1.5)*-20);
    }
    event_2067_28_end: ;
}
void Frames::event_func_6925()
{
    // event 2068_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2068_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) >= (485))) goto event_2068_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(11)) >= (-1))) goto event_2068_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(11)) <= (1))) goto event_2068_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(8, 0);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(12, 0);
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-1, 0));
        }
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(11, 0);
    }
    event_2068_28_end: ;
}
void Frames::event_func_6926()
{
    // event 2069_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2069_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(2)) <= (((Active*)get_instance(player_406_instances))->get_x()))) goto event_2069_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) >= (75))) goto event_2069_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) < (370))) goto event_2069_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(1)) == (0))) goto event_2069_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(1, 1);
    }
    event_2069_28_end: ;
}
void Frames::event_func_6927()
{
    // event 2070_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2070_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(2)) > (((Active*)get_instance(player_406_instances))->get_x()))) goto event_2070_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) >= (75))) goto event_2070_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) < (370))) goto event_2070_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(1)) == (0))) goto event_2070_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(1, -1);
    }
    event_2070_28_end: ;
}
void Frames::event_func_6928()
{
    // event 2071_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2071_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(1)) != (0))) goto event_2071_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) >= (75))) goto event_2071_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) < (370))) goto event_2071_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(2, ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(2)+((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(13)*((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(1));
    }
    event_2071_28_end: ;
}
void Frames::event_func_6929()
{
    // event 2072_28
    bool or_result_2072_28 = false;
    bool or_temp_result_2072_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_2072_28_0_end;
        if (test_obstacle(((Active*)get_instance(bossmantalithbody_1544_instances, default_active_instance))->get_x()-40, ((Active*)get_instance(bossmantalithbody_1544_instances, default_active_instance))->alterables->values.get(3)+80)) goto or_event_2072_28_0_end;
        if (test_obstacle(((Active*)get_instance(bossmantalithbody_1544_instances, default_active_instance))->get_x()+40, ((Active*)get_instance(bossmantalithbody_1544_instances, default_active_instance))->alterables->values.get(3)+80)) goto or_event_2072_28_0_end;
        bossmantalithbody_1544_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (370))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1544_instances.has_selection()) goto or_event_2072_28_0_end;
        or_result_2072_28 = true;
        or_temp_result_2072_28_0 = true;
    }
    or_event_2072_28_0_end: ;
    bossmantalithbody_1544_instances.clear_saved_selection();
    if (or_temp_result_2072_28_0) {
        bossmantalithbody_1544_instances.save_selection();
    }
    // event 2072_28
    bool or_temp_result_2072_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_2072_28_1_end;
        if (test_obstacle(((Active*)get_instance(bossmantalithbody_1544_instances, default_active_instance))->get_x()-40, ((Active*)get_instance(bossmantalithbody_1544_instances, default_active_instance))->alterables->values.get(3)+80)) goto or_event_2072_28_1_end;
        if (test_obstacle(((Active*)get_instance(bossmantalithbody_1544_instances, default_active_instance))->get_x()+40, ((Active*)get_instance(bossmantalithbody_1544_instances, default_active_instance))->alterables->values.get(3)+80)) goto or_event_2072_28_1_end;
        bossmantalithbody_1544_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1544_instances.has_selection()) goto or_event_2072_28_1_end;
        or_result_2072_28 = true;
        or_temp_result_2072_28_1 = true;
        or_event_2072_28_1_end: ;
        if (or_temp_result_2072_28_1) {
            bossmantalithbody_1544_instances.save_selection();
        }
        if (!or_result_2072_28) goto or_final_or_event_2072_28_1_end;
        bossmantalithbody_1544_instances.empty_selection();
        if (or_temp_result_2072_28_0 || or_temp_result_2072_28_1) {
            bossmantalithbody_1544_instances.restore_selection();
        }
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 96);
        }
    }
    or_final_or_event_2072_28_1_end: ;
}
void Frames::event_func_6930()
{
    // event 2073_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2073_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (5))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2073_28_end;
        bossanimationdata_1608_instances.clear_selection();
        for (ObjectIterator it(bossanimationdata_1608_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (2))) { it.deselect(); continue; }
        }
        if (!bossanimationdata_1608_instances.has_selection()) goto event_2073_28_end;
        bossmantalithbody_1544_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) < (4))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1544_instances.has_selection()) goto event_2073_28_end;
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 200);
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->flags.disable(5);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        for (ObjectIterator it(bossanimationdata_1608_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, sin_deg(((Active*)get_single(bossmantalithbody_1544_instances, it.current_index, default_active_instance))->alterables->values.get(0)*0.5)*-8);
            ((Active*)*it)->alterables->values.set(5, -16+sin_deg(((Active*)get_single(bossmantalithbody_1544_instances, it.current_index, default_active_instance))->alterables->values.get(0)*0.5)*5);
            ((Active*)*it)->alterables->values.set(9, 16+sin_deg(((Active*)get_single(bossmantalithbody_1544_instances, it.current_index, default_active_instance))->alterables->values.get(0)*0.5)*8);
            ((Active*)*it)->alterables->values.set(7, -24+sin_deg(((Active*)get_single(bossmantalithbody_1544_instances, it.current_index, default_active_instance))->alterables->values.get(0)*0.5)*10);
            ((Active*)*it)->alterables->values.set(11, 24+sin_deg(((Active*)get_single(bossmantalithbody_1544_instances, it.current_index, default_active_instance))->alterables->values.get(0)*0.5)*16);
            ((Active*)*it)->alterables->values.set(1, get_abs(sin_deg(((Active*)get_single(bossmantalithbody_1544_instances, it.current_index, default_active_instance))->alterables->values.get(0))*-10));
            ((Active*)*it)->alterables->values.set(2, 0-get_abs(sin_deg(((Active*)get_single(bossmantalithbody_1544_instances, it.current_index, default_active_instance))->alterables->values.get(0))*-10));
        }
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->force_animation(0);
        }
        bossmantalithhead3_1611_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead3_1611_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bossmantalithhead2_1612_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead2_1612_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 4);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(13, 0);
        }
    }
    event_2073_28_end: ;
}
void Frames::event_func_6931()
{
    // event 2074_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2074_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) > (0))) goto event_2074_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(9)) == (200))) goto event_2074_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) < (260))) goto event_2074_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(8, get_min(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)+4, 260));
    }
    event_2074_28_end: ;
}
void Frames::event_func_6932()
{
    // event 2075_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2075_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) > (0))) goto event_2075_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(9)) == (200))) goto event_2075_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) == (260))) goto event_2075_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.add(10, 1);
        bossmantalithleg1_1543_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(bossmantalithleg2_1550_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalithleg3_1549_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalitharm6_1614_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalithrightknee_1548_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalithleftknee_1547_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalitharm3_1615_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalithneck4_1545_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalithneck2_1551_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalithneck1_1552_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalithneck3_1546_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalithhead2_1612_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalithhead3_1611_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalithbody_1544_instances))->set_visible(false);
        bossmantalithhitbox1_1618_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox1_1618_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 25+((Active*)get_instance(bossmantalithhead_1613_instances, it.current_index, default_active_instance))->alterables->values.get(6)*7);
        }
        bossmantalithhitbox2_1619_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox2_1619_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 25+((Active*)get_instance(bossmantalithhead_1613_instances, it.current_index, default_active_instance))->alterables->values.get(6)*7);
        }
        for (ObjectIterator it(bossmantalithhitbox1_1618_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
        }
        for (ObjectIterator it(bossmantalithhitbox2_1619_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
        }
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_2075_28_end: ;
}
void Frames::event_func_6933()
{
    // event 2076_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2076_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->flags.disable(4);
    }
    event_2076_28_end: ;
}
void Frames::event_func_6934()
{
    // event 2077_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2077_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->get_x()) > (((Active*)get_instance(bossjumppoint_1620_instances))->get_x()-128))) goto event_2077_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->get_x()) < (((Active*)get_instance(bossjumppoint_1620_instances))->get_x()+128))) goto event_2077_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->flags.enable(4);
    }
    event_2077_28_end: ;
}
void Frames::event_func_6935()
{
    // event 2078_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2078_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(9)) == (200))) goto event_2078_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) == (260))) goto event_2078_28_end;
        if (!(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->flags.is_off(4))) goto event_2078_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(2)) > (((Active*)get_instance(player_406_instances))->get_x()+get_max(-300, get_min(300, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*10))))) goto event_2078_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(13, 15);
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(1, -1);
    }
    event_2078_28_end: ;
}
void Frames::event_func_6936()
{
    // event 2079_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2079_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(9)) == (200))) goto event_2079_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) == (260))) goto event_2079_28_end;
        if (!(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->flags.is_off(4))) goto event_2079_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(2)) < (((Active*)get_instance(player_406_instances))->get_x()+get_max(-300, get_min(300, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*10))))) goto event_2079_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(13, 15);
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(1, 1);
    }
    event_2079_28_end: ;
}
void Frames::event_func_6937()
{
    // event 2080_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2080_28_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_2080_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(10)) > (0))) goto event_2080_28_end;
        bossmantalithdebris_1617_instances.clear_selection();
        for (ObjectIterator it(bossmantalithdebris_1617_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (2))) { it.deselect(); continue; }
        }
        if (!bossmantalithdebris_1617_instances.has_selection()) goto event_2080_28_end;
        FrameObject * single_instance_2080_28_0; single_instance_2080_28_0 = pick_random(bossmantalithdebris_1617_instances);
        if (single_instance_2080_28_0 == NULL) goto event_2080_28_end;
        ((Active*)((Active*)single_instance_2080_28_0))->alterables->values.set(4, 2);
        ((Active*)((Active*)single_instance_2080_28_0))->alterables->values.set(3, -15);
    }
    event_2080_28_end: ;
}
void Frames::event_func_6938()
{
    // event 2081_28
    bool or_result_2081_28 = false;
    bool or_temp_result_2081_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_2081_28_0_end;
        bossmantalithbody_1544_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-50+get_max(-300, get_min(300, ((Active*)get_instance(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(1)*10))))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+50+get_max(-300, get_min(300, ((Active*)get_instance(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(1)*10))))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1544_instances.has_selection()) goto or_event_2081_28_0_end;
        or_result_2081_28 = true;
        or_temp_result_2081_28_0 = true;
    }
    or_event_2081_28_0_end: ;
    bossmantalithbody_1544_instances.clear_saved_selection();
    if (or_temp_result_2081_28_0) {
        bossmantalithbody_1544_instances.save_selection();
    }
    // event 2081_28
    bool or_temp_result_2081_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_2081_28_1_end;
        bossmantalithbody_1544_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (80))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1544_instances.has_selection()) goto or_event_2081_28_1_end;
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_mantalith_appears_1)) goto or_event_2081_28_1_end;
        or_result_2081_28 = true;
        or_temp_result_2081_28_1 = true;
        or_event_2081_28_1_end: ;
        if (or_temp_result_2081_28_1) {
            bossmantalithbody_1544_instances.save_selection();
        }
        if (!or_result_2081_28) goto or_final_or_event_2081_28_1_end;
        bossmantalithbody_1544_instances.empty_selection();
        if (or_temp_result_2081_28_0 || or_temp_result_2081_28_1) {
            bossmantalithbody_1544_instances.restore_selection();
        }
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        bossmantalithleg1_1543_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bossmantalithleg2_1550_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg2_1550_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bossmantalithleg3_1549_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg3_1549_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bossmantalitharm6_1614_instances.clear_selection();
        for (ObjectIterator it(bossmantalitharm6_1614_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bossmantalitharm3_1615_instances.clear_selection();
        for (ObjectIterator it(bossmantalitharm3_1615_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bossmantalithrightknee_1548_instances.clear_selection();
        for (ObjectIterator it(bossmantalithrightknee_1548_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bossmantalithleftknee_1547_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleftknee_1547_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bossmantalithneck4_1545_instances.clear_selection();
        for (ObjectIterator it(bossmantalithneck4_1545_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bossmantalithneck3_1546_instances.clear_selection();
        for (ObjectIterator it(bossmantalithneck3_1546_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bossmantalithneck2_1551_instances.clear_selection();
        for (ObjectIterator it(bossmantalithneck2_1551_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bossmantalithneck1_1552_instances.clear_selection();
        for (ObjectIterator it(bossmantalithneck1_1552_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bossmantalithhead2_1612_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead2_1612_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bossmantalithhead3_1611_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead3_1611_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 0);
        }
        bossmantalithdebris_1617_instances.clear_selection();
        for (ObjectIterator it(bossmantalithdebris_1617_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->alterables->values.set(0, 10);
            ((Active*)*it)->alterables->flags.disable(7);
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 200);
            ((Active*)*it)->alterables->values.set(8, 261);
        }
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    or_final_or_event_2081_28_1_end: ;
}
void Frames::event_func_6939()
{
    // event 2082_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2082_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(9)) == (200))) goto event_2082_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) > (260))) goto event_2082_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) < (370))) goto event_2082_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.add(8, 4);
    }
    event_2082_28_end: ;
}
void Frames::event_func_6940()
{
    // event 2083_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2083_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) > (0))) goto event_2083_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(9)) == (200))) goto event_2083_28_end;
        if (!(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->flags.is_off(1))) goto event_2083_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2083_28_end;
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(4, sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)*1.5-90)*40+40);
    }
    event_2083_28_end: ;
}
void Frames::event_func_6941()
{
    // event 2084_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2084_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(9)) == (200))) goto event_2084_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) >= (370))) goto event_2084_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) < (400))) goto event_2084_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.add(8, 1);
    }
    event_2084_28_end: ;
}
void Frames::event_func_6942()
{
    // event 2085_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2085_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(9)) == (200))) goto event_2085_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) >= (400))) goto event_2085_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) < (485))) goto event_2085_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.add(8, 2);
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(get_max(0, (((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)-420)/MathHelper()/15));
        }
    }
    event_2085_28_end: ;
}
void Frames::event_func_6943()
{
    // event 2086_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2086_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(2)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2086_28_end;
        if (!((((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(4)) < (120))) goto event_2086_28_end;
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(12))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2086_28_end;
        media.play_id(SOUND_MANTALITH_ROAR_148, -1, 1);
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 120);
        }
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(7, 0);
        ((Active*)get_instance(bossmantalitharm3_1615_instances))->set_direction(0);
        ((Active*)get_instance(bossmantalitharm6_1614_instances))->set_direction(0);
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(12);
        }
    }
    event_2086_28_end: ;
}
void Frames::event_func_6944()
{
    // event 2087_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2087_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2087_28_end;
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
            ((Active*)*it)->set_direction(get_max(0, get_min(2, ((Active*)*it)->alterables->values.get(3)/MathHelper()/10)));
        }
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(1, sin_deg(((Active*)get_single(bossmantalithhead_1613_instances, default_active_instance))->alterables->values.get(3)*141)*(((Active*)get_single(bossmantalithhead_1613_instances, default_active_instance))->alterables->values.get(3)*0.025));
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(2, sin_deg(((Active*)get_single(bossmantalithhead_1613_instances, default_active_instance))->alterables->values.get(3)*141)*(((Active*)get_single(bossmantalithhead_1613_instances, default_active_instance))->alterables->values.get(3)*-0.025));
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(4, sin_deg(((Active*)get_single(bossmantalithhead_1613_instances, default_active_instance))->alterables->values.get(3)*141)*(((Active*)get_single(bossmantalithhead_1613_instances, default_active_instance))->alterables->values.get(3)*0.025)+(((Active*)get_single(bossmantalithhead_1613_instances, default_active_instance))->alterables->values.get(3)*0.025));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 2));
    }
    event_2087_28_end: ;
}
void Frames::event_func_6945()
{
    // event 2088_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2088_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) > (0))) goto event_2088_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(9)) == (200))) goto event_2088_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) >= (370))) goto event_2088_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) < (400))) goto event_2088_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2088_28_end;
        FrameObject * single_instance_2088_28_0; single_instance_2088_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalithbody_1544_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1539(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2088_28_0 == NULL)
                    single_instance_2088_28_0 = new_obj;
            }
        }
        if (single_instance_2088_28_0 == NULL) {
            single_instance_2088_28_0 = add_object(create_hazardshockwave_1539(0, 0), 0);
            single_instance_2088_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_2088_28_0))->set_y(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(3)+80);
        ((Active*)((Active*)single_instance_2088_28_0))->set_direction(0);
        ((Active*)((Active*)single_instance_2088_28_0))->get_movement()->set_speed(20);
        ((Active*)((Active*)single_instance_2088_28_0))->alterables->values.set(1, 30);
        ((Active*)((Active*)single_instance_2088_28_0))->set_layer(3-1);
        ((Active*)((Active*)single_instance_2088_28_0))->alterables->values.set(0, 10);
    }
    event_2088_28_end: ;
}
void Frames::event_func_6946()
{
    // event 2089_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2089_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) > (0))) goto event_2089_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(9)) == (200))) goto event_2089_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) >= (370))) goto event_2089_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) < (400))) goto event_2089_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2089_28_end;
        FrameObject * single_instance_2089_28_0; single_instance_2089_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalithbody_1544_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1539(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2089_28_0 == NULL)
                    single_instance_2089_28_0 = new_obj;
            }
        }
        if (single_instance_2089_28_0 == NULL) {
            single_instance_2089_28_0 = add_object(create_hazardshockwave_1539(0, 0), 0);
            single_instance_2089_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_2089_28_0))->set_y(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(3)+80);
        ((Active*)((Active*)single_instance_2089_28_0))->set_direction(16);
        ((Active*)((Active*)single_instance_2089_28_0))->get_movement()->set_speed(20);
        ((Active*)((Active*)single_instance_2089_28_0))->alterables->values.set(1, 30);
        ((Active*)((Active*)single_instance_2089_28_0))->set_layer(3-1);
        ((Active*)((Active*)single_instance_2089_28_0))->alterables->values.set(0, 10);
    }
    event_2089_28_end: ;
}
void Frames::event_func_6947()
{
    // event 2090_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2090_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) > (0))) goto event_2090_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(9)) == (200))) goto event_2090_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) >= (370))) goto event_2090_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) < (400))) goto event_2090_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2090_28_end;
        FrameObject * single_instance_2090_28_0; single_instance_2090_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalithbody_1544_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1539(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2090_28_0 == NULL)
                    single_instance_2090_28_0 = new_obj;
            }
        }
        if (single_instance_2090_28_0 == NULL) {
            single_instance_2090_28_0 = add_object(create_hazardshockwave_1539(0, 0), 0);
            single_instance_2090_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_2090_28_0))->set_y(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(3)+80);
        ((Active*)((Active*)single_instance_2090_28_0))->set_direction(0);
        ((Active*)((Active*)single_instance_2090_28_0))->set_y_scale(1.25);
        ((Active*)((Active*)single_instance_2090_28_0))->get_movement()->set_speed(40);
        ((Active*)((Active*)single_instance_2090_28_0))->alterables->values.set(1, 30);
        ((Active*)((Active*)single_instance_2090_28_0))->set_layer(3-1);
        ((Active*)((Active*)single_instance_2090_28_0))->alterables->values.set(0, 10);
    }
    event_2090_28_end: ;
}
void Frames::event_func_6948()
{
    // event 2091_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2091_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) > (0))) goto event_2091_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(9)) == (200))) goto event_2091_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) >= (370))) goto event_2091_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) < (400))) goto event_2091_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2091_28_end;
        FrameObject * single_instance_2091_28_0; single_instance_2091_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalithbody_1544_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1539(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2091_28_0 == NULL)
                    single_instance_2091_28_0 = new_obj;
            }
        }
        if (single_instance_2091_28_0 == NULL) {
            single_instance_2091_28_0 = add_object(create_hazardshockwave_1539(0, 0), 0);
            single_instance_2091_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_2091_28_0))->set_y(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(3)+80);
        ((Active*)((Active*)single_instance_2091_28_0))->set_direction(16);
        ((Active*)((Active*)single_instance_2091_28_0))->set_y_scale(1.25);
        ((Active*)((Active*)single_instance_2091_28_0))->get_movement()->set_speed(40);
        ((Active*)((Active*)single_instance_2091_28_0))->alterables->values.set(1, 30);
        ((Active*)((Active*)single_instance_2091_28_0))->set_layer(3-1);
        ((Active*)((Active*)single_instance_2091_28_0))->alterables->values.set(0, 10);
    }
    event_2091_28_end: ;
}
void Frames::event_func_6949()
{
    // event 2092_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2092_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) > (0))) goto event_2092_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(9)) == (200))) goto event_2092_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) >= (370))) goto event_2092_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) < (400))) goto event_2092_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2092_28_end;
        FrameObject * single_instance_2092_28_0; single_instance_2092_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalithbody_1544_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1539(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2092_28_0 == NULL)
                    single_instance_2092_28_0 = new_obj;
            }
        }
        if (single_instance_2092_28_0 == NULL) {
            single_instance_2092_28_0 = add_object(create_hazardshockwave_1539(0, 0), 0);
            single_instance_2092_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_2092_28_0))->set_y(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(3)+80);
        ((Active*)((Active*)single_instance_2092_28_0))->set_direction(0);
        ((Active*)((Active*)single_instance_2092_28_0))->set_y_scale(1.5);
        ((Active*)((Active*)single_instance_2092_28_0))->get_movement()->set_speed(60);
        ((Active*)((Active*)single_instance_2092_28_0))->alterables->values.set(1, 30);
        ((Active*)((Active*)single_instance_2092_28_0))->set_layer(3-1);
        ((Active*)((Active*)single_instance_2092_28_0))->alterables->values.set(0, 10);
    }
    event_2092_28_end: ;
}
void Frames::event_func_6950()
{
    // event 2093_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2093_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) > (0))) goto event_2093_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(9)) == (200))) goto event_2093_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) >= (370))) goto event_2093_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) < (400))) goto event_2093_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2093_28_end;
        FrameObject * single_instance_2093_28_0; single_instance_2093_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalithbody_1544_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1539(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2093_28_0 == NULL)
                    single_instance_2093_28_0 = new_obj;
            }
        }
        if (single_instance_2093_28_0 == NULL) {
            single_instance_2093_28_0 = add_object(create_hazardshockwave_1539(0, 0), 0);
            single_instance_2093_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_2093_28_0))->set_y(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(3)+80);
        ((Active*)((Active*)single_instance_2093_28_0))->set_direction(16);
        ((Active*)((Active*)single_instance_2093_28_0))->set_y_scale(1.5);
        ((Active*)((Active*)single_instance_2093_28_0))->get_movement()->set_speed(60);
        ((Active*)((Active*)single_instance_2093_28_0))->alterables->values.set(1, 30);
        ((Active*)((Active*)single_instance_2093_28_0))->set_layer(3-1);
        ((Active*)((Active*)single_instance_2093_28_0))->alterables->values.set(0, 10);
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(1, 3);
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->alterables->flags.enable(12);
        }
    }
    event_2093_28_end: ;
}
void Frames::event_func_6951()
{
    // event 2094_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2094_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) > (0))) goto event_2094_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(9)) == (200))) goto event_2094_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) >= (400))) goto event_2094_28_end;
        if (not_always_2094_28 > loop_count) {
            not_always_2094_28 = loop_count + 2;
            goto event_2094_28_end;
        }
        not_always_2094_28 = loop_count + 2;
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(2, 0);
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_2094_28_end: ;
}
void Frames::event_func_6952()
{
    // event 2095_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2095_28_end;
        bossslash_1542_instances.clear_selection();
        for (ObjectIterator it(bossslash_1542_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(268435456))) { it.deselect(); continue; }
        }
        if (!bossslash_1542_instances.has_selection()) goto event_2095_28_end;
        for (ObjectIterator it(bossslash_1542_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+8);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+8);
        }
    }
    event_2095_28_end: ;
}
void Frames::event_func_6953()
{
    // event 2096_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2096_28_end;
        bossslash_1542_instances.clear_selection();
        for (ObjectIterator it(bossslash_1542_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(16777216))) { it.deselect(); continue; }
        }
        if (!bossslash_1542_instances.has_selection()) goto event_2096_28_end;
        for (ObjectIterator it(bossslash_1542_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+8);
        }
    }
    event_2096_28_end: ;
}
void Frames::event_func_6954()
{
    // event 2097_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2097_28_end;
        bossslash_1542_instances.clear_selection();
        for (ObjectIterator it(bossslash_1542_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1048576))) { it.deselect(); continue; }
        }
        if (!bossslash_1542_instances.has_selection()) goto event_2097_28_end;
        for (ObjectIterator it(bossslash_1542_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-8);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+8);
        }
    }
    event_2097_28_end: ;
}
void Frames::event_func_6955()
{
    // event 2098_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2098_28_end;
        bossslash_1542_instances.clear_selection();
        for (ObjectIterator it(bossslash_1542_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
        }
        if (!bossslash_1542_instances.has_selection()) goto event_2098_28_end;
        for (ObjectIterator it(bossslash_1542_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2098_28_end: ;
}
void Frames::event_func_6956()
{
    // event 2101_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2101_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->set_x(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(2)+((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(4));
        ((Active*)get_instance(bossmantalithbody_1544_instances))->set_y(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(3)+((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(5));
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalithleftknee_1547_instances));
            if (parent == NULL) goto pos_end_2101_28_0;
            ((Active*)get_instance(bossmantalithleg2_1550_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_2101_28_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalithrightknee_1548_instances));
            if (parent == NULL) goto pos_end_2101_28_1;
            ((Active*)get_instance(bossmantalithleg3_1549_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_2101_28_1: ;
        }
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(0), 0);
        }
        ((Active*)get_instance(bossmantalithneck4_1545_instances))->set_angle(((Active*)get_instance(bossmantalithneck1_1552_instances))->get_angle(), 0);
        ((Active*)get_instance(bossmantalithleftknee_1547_instances))->set_x(((Active*)get_instance(bossmantalithbody_1544_instances))->get_action_x()-20+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(14));
        ((Active*)get_instance(bossmantalithleftknee_1547_instances))->set_y(((Active*)get_instance(bossmantalithbody_1544_instances))->get_action_y()+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(15));
        ((Active*)get_instance(bossmantalithleftknee_1547_instances))->set_angle(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(16), 0);
        ((Active*)get_instance(bossmantalithrightknee_1548_instances))->set_x(((Active*)get_instance(bossmantalithbody_1544_instances))->get_action_x()+20+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(18));
        ((Active*)get_instance(bossmantalithrightknee_1548_instances))->set_y(((Active*)get_instance(bossmantalithbody_1544_instances))->get_action_y()+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(19));
        ((Active*)get_instance(bossmantalithrightknee_1548_instances))->set_angle(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(20), 0);
        ((Active*)get_instance(bossmantalithneck4_1545_instances))->set_x(((Active*)get_instance(bossmantalithbody_1544_instances))->get_x());
        ((Active*)get_instance(bossmantalithneck4_1545_instances))->set_y(((Active*)get_instance(bossmantalithbody_1544_instances))->get_y());
        ((Active*)get_instance(bossmantalithneck3_1546_instances))->set_angle(((Active*)get_instance(bossmantalithneck1_1552_instances))->get_angle(), 0);
        ((Active*)get_instance(bossmantalithneck3_1546_instances))->set_x((((Active*)get_instance(bossmantalithbody_1544_instances))->get_x()*3+((Active*)get_single(bossmantalithhead_1613_instances, default_active_instance))->get_x())*0.25);
        ((Active*)get_instance(bossmantalithneck3_1546_instances))->set_y((((Active*)get_instance(bossmantalithbody_1544_instances))->get_y()*3+((Active*)get_single(bossmantalithhead_1613_instances, default_active_instance))->get_y())*0.25);
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossmantalithbody_1544_instances))->get_x()+sin_deg(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(3))*(-84+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(4)));
            ((Active*)*it)->set_y(((Active*)get_instance(bossmantalithbody_1544_instances))->get_y()+cos_deg(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(3))*(-84+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(4)));
        }
        ((Active*)get_instance(bossmantalitharm3_1615_instances))->set_x(((Active*)get_instance(bossmantalithneck3_1546_instances))->get_action_x()-30+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(5)+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(7));
        ((Active*)get_instance(bossmantalitharm3_1615_instances))->set_y(((Active*)get_instance(bossmantalithneck3_1546_instances))->get_action_y()+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(6)+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(8));
        ((Active*)get_instance(bossmantalitharm3_1615_instances))->set_angle(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(22), 0);
        ((Active*)get_instance(bossmantalitharm6_1614_instances))->set_x(((Active*)get_instance(bossmantalithneck3_1546_instances))->get_action_x()+30+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(9)+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(11));
        ((Active*)get_instance(bossmantalitharm6_1614_instances))->set_y(((Active*)get_instance(bossmantalithneck3_1546_instances))->get_action_y()+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(10)+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(12));
        ((Active*)get_instance(bossmantalitharm6_1614_instances))->set_angle(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(23), 0);
        ((Active*)get_instance(bossmantalithneck2_1551_instances))->set_angle(((Active*)get_instance(bossmantalithneck1_1552_instances))->get_angle(), 0);
        ((Active*)get_instance(bossmantalithneck2_1551_instances))->set_x((((Active*)get_instance(bossmantalithbody_1544_instances))->get_x()*2+((Active*)get_single(bossmantalithhead_1613_instances, default_active_instance))->get_x()*2)*0.25);
        ((Active*)get_instance(bossmantalithneck2_1551_instances))->set_y((((Active*)get_instance(bossmantalithbody_1544_instances))->get_y()*2+((Active*)get_single(bossmantalithhead_1613_instances, default_active_instance))->get_y()*2)*0.25);
        ((Active*)get_instance(bossmantalithneck1_1552_instances))->set_angle(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(3), 0);
        ((Active*)get_instance(bossmantalithneck1_1552_instances))->set_x((((Active*)get_instance(bossmantalithbody_1544_instances))->get_x()*1+((Active*)get_single(bossmantalithhead_1613_instances, default_active_instance))->get_x()*3)*0.25);
        ((Active*)get_instance(bossmantalithneck1_1552_instances))->set_y((((Active*)get_instance(bossmantalithbody_1544_instances))->get_y()*1+((Active*)get_single(bossmantalithhead_1613_instances, default_active_instance))->get_y()*3)*0.25);
        {
            FrameObject * parent = ((Active*)get_single(bossmantalithhead_1613_instances));
            if (parent == NULL) goto pos_end_2101_28_2;
            ((Active*)get_instance(bossmantalithhead3_1611_instances))->set_global_position(parent->get_x() + -16, parent->get_y() + -24);
            pos_end_2101_28_2: ;
        }
        ((Active*)get_instance(bossmantalithhead3_1611_instances))->set_angle(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(1), 0);
        {
            FrameObject * parent = ((Active*)get_single(bossmantalithhead_1613_instances));
            if (parent == NULL) goto pos_end_2101_28_3;
            ((Active*)get_instance(bossmantalithhead2_1612_instances))->set_global_position(parent->get_x() + 16, parent->get_y() + -24);
            pos_end_2101_28_3: ;
        }
        ((Active*)get_instance(bossmantalithhead2_1612_instances))->set_angle(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(2), 0);
        ((Active*)get_instance(bossmantalithleg2_1550_instances))->set_angle(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(17), 0);
        ((Active*)get_instance(bossmantalithleg3_1549_instances))->set_angle(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(21), 0);
        ((Active*)get_instance(bossmantalitharm3_1615_instances))->alterables->flags.enable(5);
        ((Active*)get_instance(bossmantalitharm6_1614_instances))->alterables->flags.enable(5);
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_2101_28_end: ;
}
void Frames::event_func_6957()
{
    // event 2102_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2102_28_end;
        bossmantalithleg1_1543_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (15))) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1543_instances.has_selection()) goto event_2102_28_end;
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(3);
            ((Active*)*it)->set_x(((Active*)get_instance(bossmantalithbody_1544_instances))->get_action_x()-20);
            ((Active*)*it)->set_y(((Active*)get_instance(bossmantalithbody_1544_instances))->get_action_y());
        }
    }
    event_2102_28_end: ;
}
void Frames::event_func_6958()
{
    // event 2103_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2103_28_end;
        bossmantalithleg1_1543_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (14))) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1543_instances.has_selection()) goto event_2103_28_end;
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(3);
            ((Active*)*it)->set_x(((Active*)get_instance(bossmantalithbody_1544_instances))->get_action_x()+20);
            ((Active*)*it)->set_y(((Active*)get_instance(bossmantalithbody_1544_instances))->get_action_y());
        }
    }
    event_2103_28_end: ;
}
void Frames::event_func_6959()
{
    // event 2104_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2104_28_end;
        bossmantalithleg1_1543_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (13))) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1543_instances.has_selection()) goto event_2104_28_end;
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(2);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bossmantalithbody_1544_instances))->get_action_x()-20);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(bossmantalithbody_1544_instances))->get_action_y());
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(1)+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(14));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(2)+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(15));
            ((Active*)*it)->set_x((((Active*)*it)->alterables->values.get(1)*2+((Active*)*it)->alterables->values.get(3))*0.3333);
            ((Active*)*it)->set_y((((Active*)*it)->alterables->values.get(2)*2+((Active*)*it)->alterables->values.get(4))*0.3333);
        }
    }
    event_2104_28_end: ;
}
void Frames::event_func_6960()
{
    // event 2105_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2105_28_end;
        bossmantalithleg1_1543_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (12))) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1543_instances.has_selection()) goto event_2105_28_end;
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(2);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bossmantalithbody_1544_instances))->get_action_x()+20);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(bossmantalithbody_1544_instances))->get_action_y());
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(1)+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(18));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(2)+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(19));
            ((Active*)*it)->set_x((((Active*)*it)->alterables->values.get(1)*3+((Active*)*it)->alterables->values.get(3))*0.25);
            ((Active*)*it)->set_y((((Active*)*it)->alterables->values.get(2)*3+((Active*)*it)->alterables->values.get(4))*0.25);
        }
    }
    event_2105_28_end: ;
}
void Frames::event_func_6961()
{
    // event 2106_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2106_28_end;
        bossmantalithleg1_1543_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (11))) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1543_instances.has_selection()) goto event_2106_28_end;
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bossmantalithbody_1544_instances))->get_action_x()-20);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(bossmantalithbody_1544_instances))->get_action_y());
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(1)+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(14));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(2)+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(15));
            ((Active*)*it)->set_x((((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(3)*3)*0.25);
            ((Active*)*it)->set_y((((Active*)*it)->alterables->values.get(2)+((Active*)*it)->alterables->values.get(4)*3)*0.25);
        }
    }
    event_2106_28_end: ;
}
void Frames::event_func_6962()
{
    // event 2107_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2107_28_end;
        bossmantalithleg1_1543_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (10))) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1543_instances.has_selection()) goto event_2107_28_end;
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bossmantalithbody_1544_instances))->get_action_x()+20);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(bossmantalithbody_1544_instances))->get_action_y());
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(1)+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(18));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(2)+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(19));
            ((Active*)*it)->set_x((((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(3)*3)*0.25);
            ((Active*)*it)->set_y((((Active*)*it)->alterables->values.get(2)+((Active*)*it)->alterables->values.get(4)*3)*0.25);
        }
    }
    event_2107_28_end: ;
}
void Frames::event_func_6963()
{
    // event 2108_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2108_28_end;
        bossmantalithleg1_1543_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (9))) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1543_instances.has_selection()) goto event_2108_28_end;
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(3);
            ((Active*)*it)->set_x(((Active*)get_instance(bossmantalithneck3_1546_instances))->get_action_x()-30);
            ((Active*)*it)->set_y(((Active*)get_instance(bossmantalithneck3_1546_instances))->get_action_y());
        }
    }
    event_2108_28_end: ;
}
void Frames::event_func_6964()
{
    // event 2109_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2109_28_end;
        bossmantalithleg1_1543_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (8))) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1543_instances.has_selection()) goto event_2109_28_end;
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(3);
            ((Active*)*it)->set_x(((Active*)get_instance(bossmantalithneck3_1546_instances))->get_action_x()+30);
            ((Active*)*it)->set_y(((Active*)get_instance(bossmantalithneck3_1546_instances))->get_action_y());
        }
    }
    event_2109_28_end: ;
}
void Frames::event_func_6965()
{
    // event 2110_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2110_28_end;
        bossmantalithleg1_1543_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (7))) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1543_instances.has_selection()) goto event_2110_28_end;
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(2);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bossmantalithneck3_1546_instances))->get_action_x()-30);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(bossmantalithneck3_1546_instances))->get_action_y());
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(1)+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(2)+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(6));
            ((Active*)*it)->set_x((((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(3))*0.5);
            ((Active*)*it)->set_y((((Active*)*it)->alterables->values.get(2)+((Active*)*it)->alterables->values.get(4))*0.5);
        }
    }
    event_2110_28_end: ;
}
void Frames::event_func_6966()
{
    // event 2111_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2111_28_end;
        bossmantalithleg1_1543_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1543_instances.has_selection()) goto event_2111_28_end;
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(2);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bossmantalithneck3_1546_instances))->get_action_x()+30);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(bossmantalithneck3_1546_instances))->get_action_y());
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(1)+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(9));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(2)+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(10));
            ((Active*)*it)->set_x((((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(3))*0.5);
            ((Active*)*it)->set_y((((Active*)*it)->alterables->values.get(2)+((Active*)*it)->alterables->values.get(4))*0.5);
        }
    }
    event_2111_28_end: ;
}
void Frames::event_func_6967()
{
    // event 2112_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2112_28_end;
        bossmantalithleg1_1543_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1543_instances.has_selection()) goto event_2112_28_end;
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bossmantalithneck3_1546_instances))->get_action_x()-30);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(bossmantalithneck3_1546_instances))->get_action_y());
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(1)+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(2)+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(6));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
        }
    }
    event_2112_28_end: ;
}
void Frames::event_func_6968()
{
    // event 2113_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2113_28_end;
        bossmantalithleg1_1543_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1543_instances.has_selection()) goto event_2113_28_end;
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bossmantalithneck3_1546_instances))->get_action_x()+30);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(bossmantalithneck3_1546_instances))->get_action_y());
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(1)+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(9));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(2)+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(10));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
        }
    }
    event_2113_28_end: ;
}
void Frames::event_func_6969()
{
    // event 2114_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2114_28_end;
        bossmantalithleg1_1543_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1543_instances.has_selection()) goto event_2114_28_end;
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(31);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bossmantalithneck3_1546_instances))->get_action_x()-30+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(bossmantalithneck3_1546_instances))->get_action_y()+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(6));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(1)+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(7));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(2)+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(8));
            ((Active*)*it)->set_x((((Active*)*it)->alterables->values.get(1)*2+((Active*)*it)->alterables->values.get(3))*0.3333);
            ((Active*)*it)->set_y((((Active*)*it)->alterables->values.get(2)*2+((Active*)*it)->alterables->values.get(4))*0.3333);
        }
        bossmantalithhitbox1_1618_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox1_1618_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bossmantalithleg1_1543_instances, it.current_index));
            if (parent == NULL) goto pos_end_2114_28_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2114_28_0: ;
        }
    }
    event_2114_28_end: ;
}
void Frames::event_func_6970()
{
    // event 2115_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2115_28_end;
        bossmantalithleg1_1543_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1543_instances.has_selection()) goto event_2115_28_end;
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(31);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bossmantalithneck3_1546_instances))->get_action_x()+30+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(9));
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(bossmantalithneck3_1546_instances))->get_action_y()+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(10));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(1)+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(11));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(2)+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(12));
            ((Active*)*it)->set_x((((Active*)*it)->alterables->values.get(1)*2+((Active*)*it)->alterables->values.get(3))*0.3333);
            ((Active*)*it)->set_y((((Active*)*it)->alterables->values.get(2)*2+((Active*)*it)->alterables->values.get(4))*0.3333);
        }
        bossmantalithhitbox2_1619_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox2_1619_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bossmantalithleg1_1543_instances, it.current_index));
            if (parent == NULL) goto pos_end_2115_28_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2115_28_0: ;
        }
    }
    event_2115_28_end: ;
}
void Frames::event_func_6971()
{
    // event 2116_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2116_28_end;
        bossmantalithleg1_1543_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1543_instances.has_selection()) goto event_2116_28_end;
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(31);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bossmantalithneck3_1546_instances))->get_action_x()-30+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(bossmantalithneck3_1546_instances))->get_action_y()+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(6));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(1)+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(7));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(2)+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(8));
            ((Active*)*it)->set_x((((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(3)*2)*0.3333);
            ((Active*)*it)->set_y((((Active*)*it)->alterables->values.get(2)+((Active*)*it)->alterables->values.get(4)*2)*0.3333);
        }
    }
    event_2116_28_end: ;
}
void Frames::event_func_6972()
{
    // event 2117_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2117_28_end;
        bossmantalithleg1_1543_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1543_instances.has_selection()) goto event_2117_28_end;
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(31);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bossmantalithneck3_1546_instances))->get_action_x()+30+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(9));
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(bossmantalithneck3_1546_instances))->get_action_y()+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(10));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(1)+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(11));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(2)+((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(12));
            ((Active*)*it)->set_x((((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(3)*2)*0.3333);
            ((Active*)*it)->set_y((((Active*)*it)->alterables->values.get(2)+((Active*)*it)->alterables->values.get(4)*2)*0.3333);
        }
    }
    event_2117_28_end: ;
}
void Frames::event_func_6973()
{
    // event 2118_28
    bool or_result_2118_28 = false;
    bool or_temp_result_2118_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto or_event_2118_28_0_end;
        bossmantalithhitbox1_1618_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox1_1618_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox1_1618_instances.has_selection()) goto or_event_2118_28_0_end;
        bossmantalithleg1_1543_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (2))) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1543_instances.has_selection()) goto or_event_2118_28_0_end;
        or_result_2118_28 = true;
        or_temp_result_2118_28_0 = true;
    }
    or_event_2118_28_0_end: ;
    bossmantalithleg1_1543_instances.clear_saved_selection();
    bossmantalithhitbox1_1618_instances.clear_saved_selection();
    if (or_temp_result_2118_28_0) {
        bossmantalithleg1_1543_instances.save_selection();
        bossmantalithhitbox1_1618_instances.save_selection();
    }
    // event 2118_28
    bool or_temp_result_2118_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto or_event_2118_28_1_end;
        bossmantalithhitbox2_1619_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox2_1619_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox2_1619_instances.has_selection()) goto or_event_2118_28_1_end;
        bossmantalithleg1_1543_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (3))) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1543_instances.has_selection()) goto or_event_2118_28_1_end;
        or_result_2118_28 = true;
        or_temp_result_2118_28_1 = true;
        or_event_2118_28_1_end: ;
        bossmantalithhitbox2_1619_instances.clear_saved_selection();
        if (or_temp_result_2118_28_1) {
            bossmantalithhitbox2_1619_instances.save_selection();
            bossmantalithleg1_1543_instances.save_selection();
        }
        if (!or_result_2118_28) goto or_final_or_event_2118_28_1_end;
        bossmantalithhitbox1_1618_instances.empty_selection();
        bossmantalithhitbox2_1619_instances.empty_selection();
        bossmantalithleg1_1543_instances.empty_selection();
        if (or_temp_result_2118_28_1) {
            bossmantalithhitbox2_1619_instances.restore_selection();
        }
        if (or_temp_result_2118_28_0 || or_temp_result_2118_28_1) {
            bossmantalithleg1_1543_instances.restore_selection();
        }
        if (or_temp_result_2118_28_0) {
            bossmantalithhitbox1_1618_instances.restore_selection();
        }
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    or_final_or_event_2118_28_1_end: ;
}
void Frames::event_func_6974()
{
    // event 2119_28
    bool or_result_2119_28 = false;
    bool or_temp_result_2119_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto or_event_2119_28_0_end;
        bossmantalithhitbox1_1618_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox1_1618_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox1_1618_instances.has_selection()) goto or_event_2119_28_0_end;
        bossmantalithleg1_1543_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (2))) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1543_instances.has_selection()) goto or_event_2119_28_0_end;
        or_result_2119_28 = true;
        or_temp_result_2119_28_0 = true;
    }
    or_event_2119_28_0_end: ;
    bossmantalithleg1_1543_instances.clear_saved_selection();
    bossmantalithhitbox1_1618_instances.clear_saved_selection();
    if (or_temp_result_2119_28_0) {
        bossmantalithleg1_1543_instances.save_selection();
        bossmantalithhitbox1_1618_instances.save_selection();
    }
    // event 2119_28
    bool or_temp_result_2119_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto or_event_2119_28_1_end;
        bossmantalithhitbox2_1619_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox2_1619_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox2_1619_instances.has_selection()) goto or_event_2119_28_1_end;
        bossmantalithleg1_1543_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (3))) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1543_instances.has_selection()) goto or_event_2119_28_1_end;
        or_result_2119_28 = true;
        or_temp_result_2119_28_1 = true;
        or_event_2119_28_1_end: ;
        bossmantalithhitbox2_1619_instances.clear_saved_selection();
        if (or_temp_result_2119_28_1) {
            bossmantalithhitbox2_1619_instances.save_selection();
            bossmantalithleg1_1543_instances.save_selection();
        }
        if (!or_result_2119_28) goto or_final_or_event_2119_28_1_end;
        bossmantalithhitbox1_1618_instances.empty_selection();
        bossmantalithhitbox2_1619_instances.empty_selection();
        bossmantalithleg1_1543_instances.empty_selection();
        if (or_temp_result_2119_28_1) {
            bossmantalithhitbox2_1619_instances.restore_selection();
        }
        if (or_temp_result_2119_28_0 || or_temp_result_2119_28_1) {
            bossmantalithleg1_1543_instances.restore_selection();
        }
        if (or_temp_result_2119_28_0) {
            bossmantalithhitbox1_1618_instances.restore_selection();
        }
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
    }
    or_final_or_event_2119_28_1_end: ;
}
void Frames::event_func_6975()
{
    // event 2120_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2120_28_end;
        bossmantalithhitbox1_1618_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox1_1618_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox1_1618_instances.has_selection()) goto event_2120_28_end;
        bossmantalithleg1_1543_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (4))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1543_instances.has_selection()) goto event_2120_28_end;
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        FrameObject * single_instance_2120_28_0; single_instance_2120_28_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossmantalithleg1_1543_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossmantalithdebris_1617(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2120_28_0 == NULL)
                    single_instance_2120_28_0 = new_obj;
            }
        }
        if (single_instance_2120_28_0 == NULL) {
            single_instance_2120_28_0 = add_object(create_bossmantalithdebris_1617(0, 0), 0);
            single_instance_2120_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_2120_28_0))->set_direction(((Active*)get_single(bossmantalithleg1_1543_instances, default_active_instance))->get_direction());
        ((Active*)((Active*)single_instance_2120_28_0))->alterables->values.set(2, ((Active*)get_single(bossmantalithhitbox1_1618_instances, default_active_instance))->alterables->values.get(23)*0.5);
        ((Active*)((Active*)single_instance_2120_28_0))->alterables->values.set(24, ((Active*)get_single(bossmantalithhitbox1_1618_instances, default_active_instance))->alterables->values.get(24)*0.5);
    }
    event_2120_28_end: ;
}
void Frames::event_func_6976()
{
    // event 2121_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2121_28_end;
        bossmantalithhitbox1_1618_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox1_1618_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox1_1618_instances.has_selection()) goto event_2121_28_end;
        if (!(((Active*)get_instance(bossmantalitharm3_1615_instances))->flags & VISIBLE)) goto event_2121_28_end;
        ((Active*)get_instance(bossmantalitharm3_1615_instances))->set_visible(false);
        FrameObject * single_instance_2121_28_0; single_instance_2121_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalitharm3_1615_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossmantalithdebris_1617(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2121_28_0 == NULL)
                    single_instance_2121_28_0 = new_obj;
            }
        }
        if (single_instance_2121_28_0 == NULL) {
            single_instance_2121_28_0 = add_object(create_bossmantalithdebris_1617(0, 0), 0);
            single_instance_2121_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_2121_28_0))->set_direction(30);
        ((Active*)((Active*)single_instance_2121_28_0))->set_angle(((Active*)get_instance(bossmantalitharm3_1615_instances))->get_angle(), 0);
        ((Active*)((Active*)single_instance_2121_28_0))->alterables->values.set(2, ((Active*)get_single(bossmantalithhitbox1_1618_instances, default_active_instance))->alterables->values.get(23)*0.25);
        ((Active*)((Active*)single_instance_2121_28_0))->alterables->values.set(24, ((Active*)get_single(bossmantalithhitbox1_1618_instances, default_active_instance))->alterables->values.get(24)*0.25);
        ((Active*)get_instance(bossmantalitharm3_1615_instances))->set_direction(0);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(22, 0);
    }
    event_2121_28_end: ;
}
void Frames::event_func_6977()
{
    // event 2122_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2122_28_end;
        bossmantalithhitbox2_1619_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox2_1619_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox2_1619_instances.has_selection()) goto event_2122_28_end;
        bossmantalithleg1_1543_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!bossmantalithleg1_1543_instances.has_selection()) goto event_2122_28_end;
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        FrameObject * single_instance_2122_28_0; single_instance_2122_28_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossmantalithleg1_1543_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossmantalithdebris_1617(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2122_28_0 == NULL)
                    single_instance_2122_28_0 = new_obj;
            }
        }
        if (single_instance_2122_28_0 == NULL) {
            single_instance_2122_28_0 = add_object(create_bossmantalithdebris_1617(0, 0), 0);
            single_instance_2122_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_2122_28_0))->set_direction(((Active*)get_single(bossmantalithleg1_1543_instances, default_active_instance))->get_direction());
        ((Active*)((Active*)single_instance_2122_28_0))->alterables->values.set(2, ((Active*)get_single(bossmantalithhitbox2_1619_instances, default_active_instance))->alterables->values.get(23)*0.5);
        ((Active*)((Active*)single_instance_2122_28_0))->alterables->values.set(24, ((Active*)get_single(bossmantalithhitbox2_1619_instances, default_active_instance))->alterables->values.get(24)*0.5);
    }
    event_2122_28_end: ;
}
void Frames::event_func_6978()
{
    // event 2123_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2123_28_end;
        bossmantalithhitbox2_1619_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox2_1619_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox2_1619_instances.has_selection()) goto event_2123_28_end;
        if (!(((Active*)get_instance(bossmantalitharm6_1614_instances))->flags & VISIBLE)) goto event_2123_28_end;
        FrameObject * single_instance_2123_28_0; single_instance_2123_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalitharm6_1614_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossmantalithdebris_1617(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2123_28_0 == NULL)
                    single_instance_2123_28_0 = new_obj;
            }
        }
        if (single_instance_2123_28_0 == NULL) {
            single_instance_2123_28_0 = add_object(create_bossmantalithdebris_1617(0, 0), 0);
            single_instance_2123_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_2123_28_0))->set_direction(29);
        ((Active*)((Active*)single_instance_2123_28_0))->set_angle(((Active*)get_instance(bossmantalitharm6_1614_instances))->get_angle(), 0);
        ((Active*)((Active*)single_instance_2123_28_0))->alterables->values.set(2, ((Active*)get_single(bossmantalithhitbox2_1619_instances, default_active_instance))->alterables->values.get(23)*0.25);
        ((Active*)((Active*)single_instance_2123_28_0))->alterables->values.set(24, ((Active*)get_single(bossmantalithhitbox2_1619_instances, default_active_instance))->alterables->values.get(24)*0.25);
        ((Active*)get_instance(bossmantalitharm6_1614_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalitharm6_1614_instances))->set_direction(0);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(23, 0);
    }
    event_2123_28_end: ;
}
void Frames::event_func_6979()
{
    // event 2124_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2124_28_end;
        bossmantalithdebris_1617_instances.clear_selection();
        for (ObjectIterator it(bossmantalithdebris_1617_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithdebris_1617_instances.has_selection()) goto event_2124_28_end;
        for (ObjectIterator it(bossmantalithdebris_1617_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
        }
    }
    event_2124_28_end: ;
}
void Frames::event_func_6980()
{
    // event 2125_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2125_28_end;
        bossmantalithdebris_1617_instances.clear_selection();
        for (ObjectIterator it(bossmantalithdebris_1617_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(3));
        }
    }
    event_2125_28_end: ;
}
void Frames::event_func_6981()
{
    // event 2126_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2126_28_end;
        bossmantalithdebris_1617_instances.clear_selection();
        for (ObjectIterator it(bossmantalithdebris_1617_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithdebris_1617_instances.has_selection()) goto event_2126_28_end;
        for (ObjectIterator it(bossmantalithdebris_1617_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 0.2);
        }
    }
    event_2126_28_end: ;
}
void Frames::event_func_6982()
{
    // event 2127_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2127_28_end;
        bossmantalithdebris_1617_instances.clear_selection();
        for (ObjectIterator it(bossmantalithdebris_1617_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithdebris_1617_instances.has_selection()) goto event_2127_28_end;
        if (!(test_obstacle(((Active*)get_single(bossmantalithdebris_1617_instances, default_active_instance))->get_x(), ((Active*)get_single(bossmantalithdebris_1617_instances, default_active_instance))->get_y()))) goto event_2127_28_end;
        for (ObjectIterator it(bossmantalithdebris_1617_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_2127_28_end: ;
}
void Frames::event_func_6983()
{
    // event 2128_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2128_28_end;
        bossmantalithhitbox1_1618_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox1_1618_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox1_1618_instances.has_selection()) goto event_2128_28_end;
        bossmantalithhitbox2_1619_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox2_1619_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox2_1619_instances.has_selection()) goto event_2128_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(7, 0);
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(6, 0);
    }
    event_2128_28_end: ;
}
void Frames::event_func_6984()
{
    // event 2129_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2129_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2129_28_end;
        media.play_id(SOUND_COMMON_GLASSBREAK_2_134, -1, 1);
        effectsdebris_336_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(bossmantalithhead_1613_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + -31, parent->y + -3), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + -31, parent->y + -3), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + -31, parent->y + -3), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + -31, parent->y + -3), parent->layer);
                effectsdebris_336_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(50+randrange_event(30));
            ((Active*)*it)->force_frame(36);
        }
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::ADDITIVE);
        }
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(pick_random(4, 10, 11, 12, 13));
        }
    }
    event_2129_28_end: ;
}
void Frames::event_func_6985()
{
    // event 2130_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2130_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (3))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(8)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (((Active*)get_single(bossmantalithhead_1613_instances, default_active_instance))->alterables->values.get(6)-2))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2130_28_end;
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(6)-2);
            ((Active*)*it)->restore_frame();
        }
    }
    event_2130_28_end: ;
}
void Frames::event_func_6986()
{
    // event 2131_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2131_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (3))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2131_28_end;
        media.play_id(SOUND_COMMON_GLASSBREAK_2_134, -1, 1);
        effectsdebris_336_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(bossmantalithhead_1613_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 31, parent->y + -3), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 31, parent->y + -3), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 31, parent->y + -3), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 31, parent->y + -3), parent->layer);
                effectsdebris_336_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(50+randrange_event(30));
            ((Active*)*it)->force_frame(36);
        }
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::ADDITIVE);
        }
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(pick_random(4, 3, 4, 5, 6));
        }
    }
    event_2131_28_end: ;
}
void Frames::event_func_6987()
{
    // event 2132_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2132_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2132_28_end;
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        ((Active*)get_instance(bossmantalithhead3_1611_instances))->force_animation(8);
        ((Active*)get_instance(bossmantalithhead2_1612_instances))->force_animation(8);
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 250);
            ((Active*)*it)->alterables->flags.enable(7);
            ((Active*)*it)->alterables->values.add(6, 1);
        }
        media.play_id(SOUND_COMMON_BOSSHIT_47, -1, 1);
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
    }
    event_2132_28_end: ;
}
void Frames::event_func_6988()
{
    // event 2133_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2133_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2133_28_end;
        if (not_always_2133_28 > loop_count) {
            not_always_2133_28 = loop_count + 2;
            goto event_2133_28_end;
        }
        not_always_2133_28 = loop_count + 2;
        ((Active*)get_instance(bossmantalithhead2_1612_instances))->force_animation(0);
        ((Active*)get_instance(bossmantalithhead3_1611_instances))->force_animation(0);
    }
    event_2133_28_end: ;
}
void Frames::event_func_6989()
{
    // event 2134_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2134_28_end;
        hazardshockwave_1539_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_2134_28_end: ;
}
void Frames::event_func_6990()
{
    // event 2135_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2135_28_end;
        hazardshockwave_1539_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (50))) { it.deselect(); continue; }
        }
        if (!hazardshockwave_1539_instances.has_selection()) goto event_2135_28_end;
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
            ((Active*)*it)->get_movement()->set_speed(0);
        }
    }
    event_2135_28_end: ;
}
void Frames::event_func_6991()
{
    // event 2136_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2136_28_end;
        enemyrock_678_instances.clear_selection();
        for (ObjectIterator it(enemyrock_678_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_2136_28_end: ;
}
void Frames::event_func_6992()
{
    // event 2140_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2140_28_end;
        enemyrock_678_instances.clear_selection();
        for (ObjectIterator it(enemyrock_678_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemyrock_678_instances.has_selection()) goto event_2140_28_end;
        for (ObjectIterator it(enemyrock_678_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        media.play_id(SOUND_BLAST1_55, -1, 1);
    }
    event_2140_28_end: ;
}
void Frames::event_func_6993()
{
    // event 2141_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2141_28_end;
        enemyrock_678_instances.clear_selection();
        for (ObjectIterator it(enemyrock_678_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 7)) { it.deselect(); continue; }
        }
        if (!enemyrock_678_instances.has_selection()) goto event_2141_28_end;
        for (ObjectIterator it(enemyrock_678_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2141_28_end: ;
}
void Frames::event_func_6994()
{
    // event 2142_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2142_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2142_28_end;
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_87);
            ((ArrayObject*)*it)->data.x_pos++;
        }
            group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1 = false;
    
        ((Active*)get_instance(bossmantalithbody_1544_instances))->set_angle(359.9, 0);
        ((Active*)get_instance(bossmantalitharm3_1615_instances))->set_layer(2-1);
        ((Active*)get_instance(bossmantalitharm6_1614_instances))->set_layer(2-1);
        ((Active*)get_instance(bossmantalithhead2_1612_instances))->set_layer(2-1);
        ((Active*)get_instance(bossmantalithhead3_1611_instances))->set_layer(2-1);
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(2-1);
            ((Active*)*it)->alterables->values.add(8, 1);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(1, 6);
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
    }
    event_2142_28_end: ;
}
void Frames::event_func_6995()
{
    // event 2143_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2143_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (60))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2143_28_end;
        effectsexplosion06_329_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion06_329(0, 0), 2);
            effectsexplosion06_329_instances.add_back();
        }
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
            ((Active*)*it)->set_x(((Active*)get_single(bossmantalithhead_1613_instances, it.current_index, default_active_instance))->get_x()-40+randrange_event(81));
            ((Active*)*it)->set_y(((Active*)get_single(bossmantalithhead_1613_instances, it.current_index, default_active_instance))->get_y()-40+randrange_event(81));
        }
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        ((Active*)get_instance(bossmantalithhead3_1611_instances))->force_animation(8);
        ((Active*)get_instance(bossmantalithhead2_1612_instances))->force_animation(8);
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        ((Active*)get_instance(bossmantalithhead3_1611_instances))->force_speed(100);
        ((Active*)get_instance(bossmantalithhead2_1612_instances))->force_speed(100);
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
    }
    event_2143_28_end: ;
}
void Frames::event_func_6996()
{
    // event 2144_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2144_28_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2144_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (60))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2144_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(3)) <= (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()))) goto event_2144_28_end;
        effectsexplosion06_329_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion06_329(0, 0), 2);
            effectsexplosion06_329_instances.add_back();
        }
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(40+randrange_event(30));
            ((Active*)*it)->set_x(((Active*)get_single(bossmantalithhead_1613_instances, it.current_index, default_active_instance))->get_x()-40+randrange_event(81));
            ((Active*)*it)->set_y(((Active*)get_single(bossmantalithhead_1613_instances, it.current_index, default_active_instance))->get_y()-40+randrange_event(81));
        }
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        ((Active*)get_instance(bossmantalithhead3_1611_instances))->force_animation(8);
        ((Active*)get_instance(bossmantalithhead2_1612_instances))->force_animation(8);
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_2144_28_end: ;
}
void Frames::event_func_6997()
{
    // event 2145_28
    bool or_result_2145_28 = false;
    bool or_temp_result_2145_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto or_event_2145_28_0_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (60))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto or_event_2145_28_0_end;
        or_result_2145_28 = true;
        or_temp_result_2145_28_0 = true;
    }
    or_event_2145_28_0_end: ;
    bossmantalithhead_1613_instances.clear_saved_selection();
    if (or_temp_result_2145_28_0) {
        bossmantalithhead_1613_instances.save_selection();
    }
    // event 2145_28
    bool or_temp_result_2145_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto or_event_2145_28_1_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto or_event_2145_28_1_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (60))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto or_event_2145_28_1_end;
        bossmantalithbody_1544_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1544_instances.has_selection()) goto or_event_2145_28_1_end;
        or_result_2145_28 = true;
        or_temp_result_2145_28_1 = true;
        or_event_2145_28_1_end: ;
        bossmantalithbody_1544_instances.clear_saved_selection();
        if (or_temp_result_2145_28_1) {
            bossmantalithhead_1613_instances.save_selection();
            bossmantalithbody_1544_instances.save_selection();
        }
        if (!or_result_2145_28) goto or_final_or_event_2145_28_1_end;
        bossmantalithhead_1613_instances.empty_selection();
        bossmantalithbody_1544_instances.empty_selection();
        if (or_temp_result_2145_28_0 || or_temp_result_2145_28_1) {
            bossmantalithhead_1613_instances.restore_selection();
        }
        if (or_temp_result_2145_28_1) {
            bossmantalithbody_1544_instances.restore_selection();
        }
        {
            if (loops == NULL) goto dynamic_2145_28_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_2145_28_0_end;
            DynamicLoop & dyn_loop = dyn_it->second;
            (*dyn_loop.running) = true;
            int times = int(1);
            (*dyn_loop.index) = 0;
            while ((*dyn_loop.index) < times) {
                dyn_loop.callback(this);
                if (!(*dyn_loop.running)) break;
                (*dyn_loop.index)++;
            }
        }
        dynamic_2145_28_0_end: ;
        // {}
        // {(1613, 2): 'bossmantalithhead_1613_instances', (1544, 2): 'bossmantalithbody_1544_instances'}
    }
    or_final_or_event_2145_28_1_end: ;
}
void Frames::event_func_6998()
{
    // event 2146_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2146_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2146_28_end;
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(20, get_max(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(20)-2, -140));
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(16, get_max(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(16)-2, -140));
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(15, get_max(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(15)-2, -40));
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(14, get_min(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(14)+2, 40));
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(18, get_max(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(18)-2, -40));
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(19, get_min(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(19)+2, 40));
        ((Active*)get_instance(bossmantalithbody_1544_instances))->set_angle(get_max(((Active*)get_instance(bossmantalithbody_1544_instances))->get_angle()-2, 190), 0);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(17, get_max(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(17)-2, -80));
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(21, get_max(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(21)-2, -160));
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(3, get_max(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(3)-2, -150));
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(4, get_max(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(4)-2, 0));
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(0, get_max(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(0)-1, -170));
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(1, get_max(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(1)-1, -170));
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(2, get_max(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(2)-1, -170));
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(22, get_max(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(22)-2, -170));
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(23, get_max(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(23)-2, -170));
    }
    event_2146_28_end: ;
}
void Frames::event_func_6999()
{
    // event 2147_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2147_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (150))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2147_28_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) > (((Active*)get_instance(bossmantalithneck2_1551_instances))->get_x()))) goto event_2147_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-4, ((Active*)get_instance(bossmantalithneck2_1551_instances))->get_x()));
    }
    event_2147_28_end: ;
}
void Frames::event_func_7000()
{
    // event 2148_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2148_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (150))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2148_28_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) < (((Active*)get_instance(bossmantalithneck2_1551_instances))->get_x()))) goto event_2148_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+4, ((Active*)get_instance(bossmantalithneck2_1551_instances))->get_x()));
    }
    event_2148_28_end: ;
}
void Frames::event_func_7001()
{
    // event 2149_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2149_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (150))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2149_28_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) > (((Active*)get_instance(bossmantalithneck2_1551_instances))->get_y()))) goto event_2149_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)-4, ((Active*)get_instance(bossmantalithneck2_1551_instances))->get_y()));
    }
    event_2149_28_end: ;
}
void Frames::event_func_7002()
{
    // event 2150_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2150_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (150))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2150_28_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) < (((Active*)get_instance(bossmantalithneck2_1551_instances))->get_y()))) goto event_2150_28_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24)))) goto event_2150_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)+4, ((Active*)get_instance(bossmantalithneck2_1551_instances))->get_y()));
    }
    event_2150_28_end: ;
}
void Frames::event_func_7003()
{
    // event 2151_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2151_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (60))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2151_28_end;
        if (not_always_2151_28 > loop_count) {
            not_always_2151_28 = loop_count + 2;
            goto event_2151_28_end;
        }
        not_always_2151_28 = loop_count + 2;
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(bossmantalithhead3_1611_instances))->restore_speed();
        ((Active*)get_instance(bossmantalithhead2_1612_instances))->restore_speed();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
            group_pause_1 = false;
    
    }
    event_2151_28_end: ;
}
void Frames::event_func_7004()
{
    // event 2152_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2152_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (60))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2152_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->get_y()) < (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()+300))) goto event_2152_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(3, ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(3)+get_min((((Active*)get_single(bossmantalithhead_1613_instances, default_active_instance))->alterables->values.get(8)-50)*0.2, 15));
    }
    event_2152_28_end: ;
}
void Frames::event_func_7005()
{
    // event 2153_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2153_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (60))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2153_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(3)) > (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()))) goto event_2153_28_end;
        if (not_always_2153_28 > loop_count) {
            not_always_2153_28 = loop_count + 2;
            goto event_2153_28_end;
        }
        not_always_2153_28 = loop_count + 2;
        media.play_id(SOUND_COMMON_BOSSEXPLODE_76, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+10, 10));
        levelcardfade_480_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_480(0, 0), 7);
            levelcardfade_480_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        bossmantalithdebris_1617_instances.clear_selection();
        for (ObjectIterator it(bossmantalithdebris_1617_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(25, 1);
    }
    event_2153_28_end: ;
}
void Frames::event_func_7006()
{
    // event 2154_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2154_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(25)) > (0))) goto event_2154_28_end;
        FrameObject * single_instance_2154_28_0; single_instance_2154_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalithbody_1544_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2154_28_0 == NULL)
                    single_instance_2154_28_0 = new_obj;
            }
        }
        if (single_instance_2154_28_0 == NULL) {
            single_instance_2154_28_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_2154_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_2154_28_0))->set_x(((Active*)single_instance_2154_28_0)->get_x()+cos_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(25)*37)*((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(25)*4);
        ((Active*)((Active*)single_instance_2154_28_0))->set_y(frame_bottom()+50-get_abs(sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(25)*37)*((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(25)*4));
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(25, (((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(25)+1)%MathHelper()%120);
        ((Active*)((Active*)single_instance_2154_28_0))->set_layer(3-1);
    }
    event_2154_28_end: ;
}
void Frames::event_func_7007()
{
    // event 2155_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2155_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (60))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2155_28_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_min(((Active*)*it)->blend_color.get_semi_transparency()+2, 128));
        }
    }
    event_2155_28_end: ;
}
