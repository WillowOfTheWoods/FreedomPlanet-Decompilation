#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_13583()
{
    // event 1968_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_jump_pad_1)) goto event_1968_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (((Active*)get_single(bossspademask_2246_instances, default_active_instance))->alterables->values.get(4)-400))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (frame_left()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (12600))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_1968_58_end;
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 128);
        }
    }
    event_1968_58_end: ;
}
void Frames::event_func_13584()
{
    // event 1969_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_jump_pad_1)) goto event_1969_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (((Active*)get_single(bossspademask_2246_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_1969_58_end;
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(4));
        }
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_1969_58_end: ;
}
void Frames::event_func_13585()
{
    // event 1970_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_jump_pad_1)) goto event_1970_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (40))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_1970_58_end;
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(10, 9);
            ((Active*)*it)->alterables->values.set(8, -1);
        }
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
    }
    event_1970_58_end: ;
}
void Frames::event_func_13586()
{
    // event 1971_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1971_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_1971_58_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1) {
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1 = true;
        }
    }
    event_1971_58_end: ;
}
void Frames::event_func_13587()
{
    // event 1972_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1972_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()+100))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_1972_58_end;
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, -1);
        }
    }
    event_1972_58_end: ;
}
void Frames::event_func_13588()
{
    // event 1973_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1973_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()-100))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_1973_58_end;
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 1);
        }
    }
    event_1973_58_end: ;
}
void Frames::event_func_13589()
{
    // event 1974_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1974_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) != (0))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_1974_58_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+200))) goto event_1974_58_end;
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 0);
            ((Active*)*it)->alterables->values.set(5, 3);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.add(10, 1);
            ((Active*)*it)->alterables->values.set(7, 1);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(2, 5);
            ((Active*)*it)->alterables->values.set(11, 0);
        }
    }
    event_1974_58_end: ;
}
void Frames::event_func_13590()
{
    // event 1975_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1975_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (-2))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_1975_58_end;
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -2);
        }
    }
    event_1975_58_end: ;
}
void Frames::event_func_13591()
{
    // event 1976_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1976_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_1976_58_end;
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.2, -5));
            ((Active*)*it)->alterables->values.set(7, -1);
        }
    }
    event_1976_58_end: ;
}
void Frames::event_func_13592()
{
    // event 1977_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1977_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (-1))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_1977_58_end;
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.1, -5));
            ((Active*)*it)->alterables->values.set(7, -1);
        }
    }
    event_1977_58_end: ;
}
void Frames::event_func_13593()
{
    // event 1978_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1978_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (2))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_1978_58_end;
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 2);
        }
    }
    event_1978_58_end: ;
}
void Frames::event_func_13594()
{
    // event 1979_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1979_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_1979_58_end;
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.2, 5));
            ((Active*)*it)->alterables->values.set(7, 1);
        }
    }
    event_1979_58_end: ;
}
void Frames::event_func_13595()
{
    // event 1980_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1980_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_1980_58_end;
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.1, 5));
            ((Active*)*it)->alterables->values.set(7, 1);
        }
    }
    event_1980_58_end: ;
}
void Frames::event_func_13596()
{
    // event 1981_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1981_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_1981_58_end;
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.2, 0));
        }
    }
    event_1981_58_end: ;
}
void Frames::event_func_13597()
{
    // event 1982_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1982_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_1982_58_end;
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.2, 0));
        }
    }
    event_1982_58_end: ;
}
void Frames::event_func_13598()
{
    // event 1983_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1983_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_1983_58_end;
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 90);
        }
    }
    event_1983_58_end: ;
}
void Frames::event_func_13599()
{
    // event 1984_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1984_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (0))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_1984_58_end;
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
    }
    event_1984_58_end: ;
}
void Frames::event_func_13600()
{
    // event 1985_58
    bool or_result_1985_58 = false;
    bool or_temp_result_1985_58_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto or_event_1985_58_0_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+300))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto or_event_1985_58_0_end;
        or_result_1985_58 = true;
        or_temp_result_1985_58_0 = true;
    }
    or_event_1985_58_0_end: ;
    bossspademask_2246_instances.clear_saved_selection();
    if (or_temp_result_1985_58_0) {
        bossspademask_2246_instances.save_selection();
    }
    // event 1985_58
    bool or_temp_result_1985_58_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto or_event_1985_58_1_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-300))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto or_event_1985_58_1_end;
        or_result_1985_58 = true;
        or_temp_result_1985_58_1 = true;
        or_event_1985_58_1_end: ;
        if (or_temp_result_1985_58_1) {
            bossspademask_2246_instances.save_selection();
        }
        if (!or_result_1985_58) goto or_final_or_event_1985_58_1_end;
        bossspademask_2246_instances.empty_selection();
        if (or_temp_result_1985_58_0 || or_temp_result_1985_58_1) {
            bossspademask_2246_instances.restore_selection();
        }
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 4);
        }
    }
    or_final_or_event_1985_58_1_end: ;
}
void Frames::event_func_13601()
{
    // event 1986_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1986_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (120))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_1986_58_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1986_58_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+200))) goto event_1986_58_end;
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_1986_58_end;
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 2);
            ((Active*)*it)->alterables->values.set(3, -8);
            ((Active*)*it)->alterables->values.set(11, 0);
        }
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, -1);
        }
    }
    event_1986_58_end: ;
}
void Frames::event_func_13602()
{
    // event 1987_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1987_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (120))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_1987_58_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1987_58_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+200))) goto event_1987_58_end;
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_1987_58_end;
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 2);
            ((Active*)*it)->alterables->values.set(3, -8);
            ((Active*)*it)->alterables->values.set(11, 0);
        }
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 1);
        }
    }
    event_1987_58_end: ;
}
void Frames::event_func_13603()
{
    // event 1988_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1988_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (((Active*)get_single(bossspademask_2246_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_1988_58_end;
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
    }
    event_1988_58_end: ;
}
void Frames::event_func_13604()
{
    // event 1989_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1989_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (((Active*)get_single(bossspademask_2246_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_1989_58_end;
        if (!((get_abs(((Active*)get_single(bossspademask_2246_instances, default_active_instance))->alterables->values.get(2))) > (0))) goto event_1989_58_end;
        if (!((get_abs(((Active*)get_single(bossspademask_2246_instances, default_active_instance))->alterables->values.get(2))) < (5))) goto event_1989_58_end;
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_single(bossspademask_2246_instances, it.current_index, default_active_instance))->alterables->values.get(2))*5);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1989_58_end: ;
}
void Frames::event_func_13605()
{
    // event 1990_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1990_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (((Active*)get_single(bossspademask_2246_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_1990_58_end;
        if (!((get_abs(((Active*)get_single(bossspademask_2246_instances, default_active_instance))->alterables->values.get(2))) >= (5))) goto event_1990_58_end;
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(27+get_abs(((Active*)get_single(bossspademask_2246_instances, it.current_index, default_active_instance))->alterables->values.get(2))*2);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1990_58_end: ;
}
void Frames::event_func_13606()
{
    // event 1991_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1991_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_1991_58_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_punch_combo_1) {
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_punch_combo_1 = true;
        }
    }
    event_1991_58_end: ;
}
void Frames::event_func_13607()
{
    // event 1992_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1992_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_1992_58_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1) {
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1 = true;
        }
    }
    event_1992_58_end: ;
}
void Frames::event_func_13608()
{
    // event 1993_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1)) goto event_1993_58_end;
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.3, 15));
        }
    }
    event_1993_58_end: ;
}
void Frames::event_func_13609()
{
    // event 1994_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1)) goto event_1994_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_1994_58_end;
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, randrange_event(2)*2-1);
        }
    }
    event_1994_58_end: ;
}
void Frames::event_func_13610()
{
    // event 1995_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1)) goto event_1995_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (-1))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_1995_58_end;
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.1, -5));
            ((Active*)*it)->alterables->values.set(7, -1);
        }
    }
    event_1995_58_end: ;
}
void Frames::event_func_13611()
{
    // event 1996_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1)) goto event_1996_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_1996_58_end;
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.1, 5));
            ((Active*)*it)->alterables->values.set(7, 1);
        }
    }
    event_1996_58_end: ;
}
void Frames::event_func_13612()
{
    // event 1997_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1)) goto event_1997_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (-2))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_1997_58_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1997_58_end;
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_1997_58_end;
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 1);
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3), -5));
            ((Active*)*it)->alterables->values.set(5, 5);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(7)*3);
            ((Active*)*it)->alterables->values.set(7, -1);
        }
    }
    event_1997_58_end: ;
}
void Frames::event_func_13613()
{
    // event 1998_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1)) goto event_1998_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (-2))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_1998_58_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1998_58_end;
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_1998_58_end;
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 1);
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3), -5));
            ((Active*)*it)->alterables->values.set(5, 5);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(7)*3);
            ((Active*)*it)->alterables->values.set(7, 1);
        }
    }
    event_1998_58_end: ;
}
void Frames::event_func_13614()
{
    // event 1999_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1)) goto event_1999_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (((Active*)get_single(bossspademask_2246_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (((Active*)get_instance(player_406_instances))->get_x()-300))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_instance(player_406_instances))->get_x()+300))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_1999_58_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1999_58_end;
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.set(5, 4);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 3);
        }
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(12, 1);
        }
    }
    event_1999_58_end: ;
}
void Frames::event_func_13615()
{
    // event 2000_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1)) goto event_2000_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (((Active*)get_single(bossspademask_2246_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_2000_58_end;
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_2000_58_end: ;
}
void Frames::event_func_13616()
{
    // event 2001_58
    bool or_result_2001_58 = false;
    bool or_temp_result_2001_58_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1)) goto or_event_2001_58_0_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (-2))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto or_event_2001_58_0_end;
        or_result_2001_58 = true;
        or_temp_result_2001_58_0 = true;
    }
    or_event_2001_58_0_end: ;
    bossspademask_2246_instances.clear_saved_selection();
    if (or_temp_result_2001_58_0) {
        bossspademask_2246_instances.save_selection();
    }
    // event 2001_58
    bool or_temp_result_2001_58_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1)) goto or_event_2001_58_1_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (-6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (0))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto or_event_2001_58_1_end;
        or_result_2001_58 = true;
        or_temp_result_2001_58_1 = true;
        or_event_2001_58_1_end: ;
        if (or_temp_result_2001_58_1) {
            bossspademask_2246_instances.save_selection();
        }
        if (!or_result_2001_58) goto or_final_or_event_2001_58_1_end;
        bossspademask_2246_instances.empty_selection();
        if (or_temp_result_2001_58_0 || or_temp_result_2001_58_1) {
            bossspademask_2246_instances.restore_selection();
        }
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 3);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    or_final_or_event_2001_58_1_end: ;
}
void Frames::event_func_13617()
{
    // event 2002_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_2002_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (3))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_2002_58_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_3_flash_step_1) {
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_3_flash_step_1 = true;
        }
    }
    event_2002_58_end: ;
}
void Frames::event_func_13618()
{
    // event 2003_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_3_flash_step_1)) goto event_2003_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_2003_58_end: ;
}
void Frames::event_func_13619()
{
    // event 2004_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_3_flash_step_1)) goto event_2004_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (5))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_2004_58_end;
        FrameObject * single_instance_2004_58_0; single_instance_2004_58_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossspademask_2246_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -12), parent->layer);
                if (single_instance_2004_58_0 == NULL)
                    single_instance_2004_58_0 = new_obj;
            }
        }
        if (single_instance_2004_58_0 == NULL) {
            single_instance_2004_58_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_2004_58_0->destroy();
        }
        media.play_id(SOUND_SPADE_DASH_155, -1, 1);
    }
    event_2004_58_end: ;
}
void Frames::event_func_13620()
{
    // event 2005_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_3_flash_step_1)) goto event_2005_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (5))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_2005_58_end;
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(29);
        }
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(7)*15);
        }
    }
    event_2005_58_end: ;
}
void Frames::event_func_13621()
{
    // event 2006_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_3_flash_step_1)) goto event_2006_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (5))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_2006_58_end;
        if (!((((Active*)get_single(bossspademask_2246_instances, default_active_instance))->alterables->values.get(9)%MathHelper()%2) == (1))) goto event_2006_58_end;
        FrameObject * single_instance_2006_58_0; single_instance_2006_58_0 = NULL;
        // select single: true false false
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator p_it(bossspade_2208_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspadeimage_338(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2006_58_0 == NULL)
                    single_instance_2006_58_0 = new_obj;
            }
        }
        if (single_instance_2006_58_0 == NULL) {
            single_instance_2006_58_0 = add_object(create_effectsspadeimage_338(0, 0), 0);
            single_instance_2006_58_0->destroy();
        }
        ((Active*)((Active*)single_instance_2006_58_0))->set_direction(((Active*)get_single(bossspade_2208_instances, default_active_instance))->get_direction());
        ((Active*)single_instance_2006_58_0)->move_back(((Active*)get_single(bossspade_2208_instances)));
    }
    event_2006_58_end: ;
}
void Frames::event_func_13622()
{
    // event 2007_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_3_flash_step_1)) goto event_2007_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (13))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_2007_58_end;
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(3);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 2);
            ((Active*)*it)->alterables->values.set(2, get_min(5, get_max(-5, ((Active*)*it)->alterables->values.get(2))));
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_2007_58_end: ;
}
void Frames::event_func_13623()
{
    // event 2008_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_2008_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (4))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_2008_58_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1) {
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1 = true;
        }
    }
    event_2008_58_end: ;
}
void Frames::event_func_13624()
{
    // event 2009_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_2009_58_end;
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(25)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(26)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(28)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossspade_2208_instances.has_selection()) goto event_2009_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_2009_58_end;
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, -1);
        }
    }
    event_2009_58_end: ;
}
void Frames::event_func_13625()
{
    // event 2010_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_2010_58_end;
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(25)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(26)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(28)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossspade_2208_instances.has_selection()) goto event_2010_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_2010_58_end;
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 1);
        }
    }
    event_2010_58_end: ;
}
void Frames::event_func_13626()
{
    // event 2011_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_2011_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_2011_58_end;
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.2, 0));
        }
    }
    event_2011_58_end: ;
}
void Frames::event_func_13627()
{
    // event 2012_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_2012_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_2012_58_end;
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.2, 0));
        }
    }
    event_2012_58_end: ;
}
void Frames::event_func_13628()
{
    // event 2013_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_2013_58_end;
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) < (2))) { it.deselect(); continue; }
        }
        if (!bossspade_2208_instances.has_selection()) goto event_2013_58_end;
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_2013_58_end: ;
}
void Frames::event_func_13629()
{
    // event 2014_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_2014_58_end;
        if (!((global_values->get_int(3)%MathHelper()%(3-get_floor(((Active*)get_instance(bossspade_2208_instances, default_active_instance))->alterables->values.get(1)*0.25))) == (0))) goto event_2014_58_end;
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (2))) { it.deselect(); continue; }
        }
        if (!bossspade_2208_instances.has_selection()) goto event_2014_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_2014_58_end;
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_single(bossspade_2208_instances, default_active_instance))->alterables->values.get(1)*10))) { it.deselect(); continue; }
        }
        if (!bossspade_2208_instances.has_selection()) goto event_2014_58_end;
        media.play_id(SOUND_SPADE_DRAW_71, -1, 1);
        FrameObject * single_instance_2014_58_0; single_instance_2014_58_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossspade_2208_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossspadecard_2142(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2014_58_0 == NULL)
                    single_instance_2014_58_0 = new_obj;
            }
        }
        if (single_instance_2014_58_0 == NULL) {
            single_instance_2014_58_0 = add_object(create_bossspadecard_2142(0, 0), 0);
            single_instance_2014_58_0->destroy();
        }
        ((Active*)((Active*)single_instance_2014_58_0))->alterables->values.set(0, ((Active*)single_instance_2014_58_0)->get_x());
        ((Active*)((Active*)single_instance_2014_58_0))->alterables->values.set(1, ((Active*)single_instance_2014_58_0)->get_y());
        ((Active*)((Active*)single_instance_2014_58_0))->alterables->values.set(2, cos_deg(0+((Active*)get_single(bossspade_2208_instances, default_active_instance))->alterables->values.get(1)*2-((Active*)get_single(bossspade_2208_instances, default_active_instance))->alterables->values.get(0))*(8+((Active*)get_single(bossspademask_2246_instances, default_active_instance))->alterables->values.get(2)*0.5)*((Active*)get_single(bossspademask_2246_instances, default_active_instance))->alterables->values.get(7));
        ((Active*)((Active*)single_instance_2014_58_0))->alterables->values.set(3, sin_deg(0-0+((Active*)get_single(bossspade_2208_instances, default_active_instance))->alterables->values.get(1)*2-((Active*)get_single(bossspade_2208_instances, default_active_instance))->alterables->values.get(0))*(8+((Active*)get_single(bossspademask_2246_instances, default_active_instance))->alterables->values.get(2)*0.5)*((Active*)get_single(bossspademask_2246_instances, default_active_instance))->alterables->values.get(7));
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 10);
        }
        ((Active*)((Active*)single_instance_2014_58_0))->set_layer(((Active*)get_single(bossspade_2208_instances, default_active_instance))->layer->index+1-1);
        ((Active*)((Active*)single_instance_2014_58_0))->alterables->values.set(8, ((Active*)single_instance_2014_58_0)->alterables->values.get(8)+((Active*)get_single(bossspade_2208_instances, default_active_instance))->alterables->flags.get(1)*2);
    }
    event_2014_58_end: ;
}
void Frames::event_func_13630()
{
    // event 2015_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_2015_58_end;
        if (!((global_values->get_int(3)%MathHelper()%(3-get_floor(((Active*)get_instance(bossspade_2208_instances, default_active_instance))->alterables->values.get(1)*0.25))) == (0))) goto event_2015_58_end;
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (2))) { it.deselect(); continue; }
        }
        if (!bossspade_2208_instances.has_selection()) goto event_2015_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) != (1))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_2015_58_end;
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_single(bossspade_2208_instances, default_active_instance))->alterables->values.get(1)*10))) { it.deselect(); continue; }
        }
        if (!bossspade_2208_instances.has_selection()) goto event_2015_58_end;
        FrameObject * single_instance_2015_58_0; single_instance_2015_58_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossspade_2208_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossspadecard_2142(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2015_58_0 == NULL)
                    single_instance_2015_58_0 = new_obj;
            }
        }
        if (single_instance_2015_58_0 == NULL) {
            single_instance_2015_58_0 = add_object(create_bossspadecard_2142(0, 0), 0);
            single_instance_2015_58_0->destroy();
        }
        ((Active*)((Active*)single_instance_2015_58_0))->alterables->values.set(0, ((Active*)single_instance_2015_58_0)->get_x());
        ((Active*)((Active*)single_instance_2015_58_0))->alterables->values.set(1, ((Active*)single_instance_2015_58_0)->get_y());
        ((Active*)((Active*)single_instance_2015_58_0))->alterables->values.set(2, cos_deg(0+((Active*)get_single(bossspade_2208_instances, default_active_instance))->alterables->values.get(1)*-2+((Active*)get_single(bossspade_2208_instances, default_active_instance))->alterables->values.get(0))*(8+((Active*)get_single(bossspademask_2246_instances, default_active_instance))->alterables->values.get(2)*-0.5)*((Active*)get_single(bossspademask_2246_instances, default_active_instance))->alterables->values.get(7));
        media.play_id(SOUND_SPADE_DRAW_71, -1, 1);
        ((Active*)((Active*)single_instance_2015_58_0))->alterables->values.set(3, sin_deg(0-0+((Active*)get_single(bossspade_2208_instances, default_active_instance))->alterables->values.get(1)*-2+((Active*)get_single(bossspade_2208_instances, default_active_instance))->alterables->values.get(0))*(8+((Active*)get_single(bossspademask_2246_instances, default_active_instance))->alterables->values.get(2)*-0.5)*((Active*)get_single(bossspademask_2246_instances, default_active_instance))->alterables->values.get(7));
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 10);
        }
        ((Active*)((Active*)single_instance_2015_58_0))->set_layer(((Active*)get_single(bossspade_2208_instances, default_active_instance))->layer->index+1-1);
        ((Active*)((Active*)single_instance_2015_58_0))->alterables->values.set(8, ((Active*)single_instance_2015_58_0)->alterables->values.get(8)+((Active*)get_single(bossspade_2208_instances, default_active_instance))->alterables->flags.get(1)*2);
    }
    event_2015_58_end: ;
}
void Frames::event_func_13631()
{
    // event 2016_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_2016_58_end;
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 25)) { it.deselect(); continue; }
        }
        if (!bossspade_2208_instances.has_selection()) goto event_2016_58_end;
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
    }
    event_2016_58_end: ;
}
void Frames::event_func_13632()
{
    // event 2017_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_2017_58_end;
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 26)) { it.deselect(); continue; }
        }
        if (!bossspade_2208_instances.has_selection()) goto event_2017_58_end;
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
    }
    event_2017_58_end: ;
}
void Frames::event_func_13633()
{
    // event 2018_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_2018_58_end;
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 28)) { it.deselect(); continue; }
        }
        if (!bossspade_2208_instances.has_selection()) goto event_2018_58_end;
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
    }
    event_2018_58_end: ;
}
void Frames::event_func_13634()
{
    // event 2019_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_2019_58_end;
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(25)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(26)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(28)) { it.deselect(); continue; }
        }
        if (!bossspade_2208_instances.has_selection()) goto event_2019_58_end;
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_2019_58_end: ;
}
void Frames::event_func_13635()
{
    // event 2020_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_2020_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (5))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_2020_58_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1) {
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1 = true;
        }
    }
    event_2020_58_end: ;
}
void Frames::event_func_13636()
{
    // event 2021_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1)) goto event_2021_58_end;
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(21);
        }
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.3, 2));
        }
    }
    event_2021_58_end: ;
}
void Frames::event_func_13637()
{
    // event 2022_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1)) goto event_2022_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (((Active*)get_instance(player_406_instances))->get_x()+((Active*)get_single(bossspademask_2246_instances, default_active_instance))->alterables->values.get(7)*-80))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_2022_58_end;
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0-((Active*)*it)->alterables->values.get(2));
        }
    }
    event_2022_58_end: ;
}
void Frames::event_func_13638()
{
    // event 2023_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1)) goto event_2023_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_instance(player_406_instances))->get_x()+((Active*)get_single(bossspademask_2246_instances, default_active_instance))->alterables->values.get(7)*-80))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_2023_58_end;
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0-((Active*)*it)->alterables->values.get(2));
        }
    }
    event_2023_58_end: ;
}
void Frames::event_func_13639()
{
    // event 2024_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1)) goto event_2024_58_end;
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (3))) { it.deselect(); continue; }
        }
        if (!bossspade_2208_instances.has_selection()) goto event_2024_58_end;
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_2024_58_end: ;
}
void Frames::event_func_13640()
{
    // event 2025_58
    bool or_result_2025_58 = false;
    bool or_temp_result_2025_58_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1)) goto or_event_2025_58_0_end;
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossspade_2208_instances.has_selection()) goto or_event_2025_58_0_end;
        or_result_2025_58 = true;
        or_temp_result_2025_58_0 = true;
    }
    or_event_2025_58_0_end: ;
    bossspade_2208_instances.clear_saved_selection();
    if (or_temp_result_2025_58_0) {
        bossspade_2208_instances.save_selection();
    }
    // event 2025_58
    bool or_temp_result_2025_58_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1)) goto or_event_2025_58_1_end;
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossspade_2208_instances.has_selection()) goto or_event_2025_58_1_end;
        or_result_2025_58 = true;
        or_temp_result_2025_58_1 = true;
        or_event_2025_58_1_end: ;
        if (or_temp_result_2025_58_1) {
            bossspade_2208_instances.save_selection();
        }
        if (!or_result_2025_58) goto or_final_or_event_2025_58_1_end;
        bossspade_2208_instances.empty_selection();
        if (or_temp_result_2025_58_0 || or_temp_result_2025_58_1) {
            bossspade_2208_instances.restore_selection();
        }
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        FrameObject * single_instance_2025_58_0; single_instance_2025_58_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossspade_2208_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossspadecard_2142(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2025_58_0 == NULL)
                    single_instance_2025_58_0 = new_obj;
            }
        }
        if (single_instance_2025_58_0 == NULL) {
            single_instance_2025_58_0 = add_object(create_bossspadecard_2142(0, 0), 0);
            single_instance_2025_58_0->destroy();
        }
        ((Active*)((Active*)single_instance_2025_58_0))->alterables->values.set(0, ((Active*)single_instance_2025_58_0)->get_x());
        ((Active*)((Active*)single_instance_2025_58_0))->alterables->values.set(1, ((Active*)single_instance_2025_58_0)->get_y());
        ((Active*)((Active*)single_instance_2025_58_0))->alterables->values.set(2, 8*((Active*)get_instance(bossspademask_2246_instances, default_active_instance))->alterables->values.get(7));
        ((Active*)((Active*)single_instance_2025_58_0))->alterables->values.set(3, 8);
        ((Active*)((Active*)single_instance_2025_58_0))->set_layer(((Active*)get_single(bossspade_2208_instances, default_active_instance))->layer->index+1-1);
        ((Active*)((Active*)single_instance_2025_58_0))->alterables->values.set(6, 1);
        media.play_id(SOUND_SPADE_DUALCRASH_445, -1, 1);
    }
    or_final_or_event_2025_58_1_end: ;
}
void Frames::event_func_13641()
{
    // event 2026_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1)) goto event_2026_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (60))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_2026_58_end;
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (7))) { it.deselect(); continue; }
        }
        if (!bossspade_2208_instances.has_selection()) goto event_2026_58_end;
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 2);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_2026_58_end: ;
}
void Frames::event_func_13642()
{
    // event 2027_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_2027_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (7))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_2027_58_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_6_7_flinch_1) {
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_6_7_flinch_1 = true;
        }
    }
    event_2027_58_end: ;
}
void Frames::event_func_13643()
{
    // event 2028_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_6_7_flinch_1)) goto event_2028_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (6))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_2028_58_end;
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossspade_2208_instances.has_selection()) goto event_2028_58_end;
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, -1);
        }
    }
    event_2028_58_end: ;
}
void Frames::event_func_13644()
{
    // event 2029_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_6_7_flinch_1)) goto event_2029_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (6))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_2029_58_end;
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossspade_2208_instances.has_selection()) goto event_2029_58_end;
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 1);
        }
    }
    event_2029_58_end: ;
}
void Frames::event_func_13645()
{
    // event 2030_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_6_7_flinch_1)) goto event_2030_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (6))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_2030_58_end;
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(bossspadehitbox_2247_instances, it.current_index, default_active_instance))->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(bossspadehitbox_2247_instances, it.current_index, default_active_instance))->alterables->values.get(24));
        }
    }
    event_2030_58_end: ;
}
void Frames::event_func_13646()
{
    // event 2031_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_6_7_flinch_1)) goto event_2031_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (7))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_2031_58_end;
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.3, 15));
        }
        bossspadehitbox_2247_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2247_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 20);
        }
    }
    event_2031_58_end: ;
}
void Frames::event_func_13647()
{
    // event 2032_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_6_7_flinch_1)) goto event_2032_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (7))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_2032_58_end;
        bossspadehitbox_2247_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2247_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2247_instances.has_selection()) goto event_2032_58_end;
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1), ((Active*)*it)->alterables->values.get(4)));
        }
    }
    event_2032_58_end: ;
}
void Frames::event_func_13648()
{
    // event 2033_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_6_7_flinch_1)) goto event_2033_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (7))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_2033_58_end;
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (7))) { it.deselect(); continue; }
        }
        if (!bossspade_2208_instances.has_selection()) goto event_2033_58_end;
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(7);
        }
    }
    event_2033_58_end: ;
}
void Frames::event_func_13649()
{
    // event 2034_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_6_7_flinch_1)) goto event_2034_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (7))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_2034_58_end;
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (18))) { it.deselect(); continue; }
        }
        if (!bossspade_2208_instances.has_selection()) goto event_2034_58_end;
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (((Active*)get_single(bossspademask_2246_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_2034_58_end;
        bossspadehitbox_2247_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2247_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2247_instances.has_selection()) goto event_2034_58_end;
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.set(5, 4);
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.sub(12, 1);
        }
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
    }
    event_2034_58_end: ;
}
void Frames::event_func_13650()
{
    // event 2035_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_6_7_flinch_1)) goto event_2035_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (((Active*)get_single(bossspademask_2246_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_2035_58_end;
        bossspadehitbox_2247_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2247_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2247_instances.has_selection()) goto event_2035_58_end;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_1500_129);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(5, 9);
            ((Active*)*it)->alterables->values.set(7, -1);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(38);
        }
    }
    event_2035_58_end: ;
}
void Frames::event_func_13651()
{
    // event 2036_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_2036_58_end;
        bossspadehitbox_2247_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2247_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (1))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2247_instances.has_selection()) goto event_2036_58_end;
        for (ObjectIterator it(bossspadehitbox_2247_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(9, 1);
        }
    }
    event_2036_58_end: ;
}
void Frames::event_func_13652()
{
    // event 2037_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_2037_58_end;
        bossspadehitbox_2247_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2247_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2247_instances.has_selection()) goto event_2037_58_end;
        for (ObjectIterator it(bossspadehitbox_2247_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(9, 1);
        }
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(1, 0);
    }
    event_2037_58_end: ;
}
void Frames::event_func_13653()
{
    // event 2038_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_2038_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (9))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_2038_58_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_9_defeated_1) {
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_9_defeated_1 = true;
        }
    }
    event_2038_58_end: ;
}
void Frames::event_func_13654()
{
    // event 2039_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_9_defeated_1)) goto event_2039_58_end;
            group_main_engine_level_specific_methods_play_bgm_1 = false;
    
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_2039_58_end: ;
}
void Frames::event_func_13655()
{
    // event 2040_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_9_defeated_1)) goto event_2040_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) < (120))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_2040_58_end;
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(38);
        }
    }
    event_2040_58_end: ;
}
void Frames::event_func_13656()
{
    // event 2041_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_9_defeated_1)) goto event_2041_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (120))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_2041_58_end;
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
    }
    event_2041_58_end: ;
}
void Frames::event_func_13657()
{
    // event 2042_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_9_defeated_1)) goto event_2042_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (180))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_2042_58_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 179);
            group_pause_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_spade_1 = false;
    
    }
    event_2042_58_end: ;
}
void Frames::event_func_13658()
{
    // event 2043_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_2043_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (11712))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_2043_58_end;
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 11712);
            ((Active*)*it)->alterables->values.set(8, 1);
        }
    }
    event_2043_58_end: ;
}
void Frames::event_func_13659()
{
    // event 2044_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_2044_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (12784))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_2044_58_end;
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 12784);
            ((Active*)*it)->alterables->values.set(8, -1);
        }
    }
    event_2044_58_end: ;
}
void Frames::event_func_13660()
{
    // event 2045_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_2045_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (-1))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_2045_58_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_spade_hit_1) {
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_spade_hit_1 = true;
        }
        bossspadehitbox_2247_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2247_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bossspademask_2246_instances, it.current_index));
            if (parent == NULL) goto pos_end_2045_58_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2045_58_0: ;
        }
    }
    event_2045_58_end: ;
}
void Frames::event_func_13661()
{
    // event 2046_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_spade_hit_1)) goto event_2046_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (9))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_2046_58_end;
        bossspadehitbox_2247_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2247_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2247_instances.has_selection()) goto event_2046_58_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) > (0))) goto event_2046_58_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_2046_58_end;
        {
            loop_gui_shiftdown_running = true;
            int times = int(1);
            loop_gui_shiftdown_index = 0;
            while (loop_gui_shiftdown_index < times) {
                loop_gui_shiftdown_14();
                if (!loop_gui_shiftdown_running) break;
                loop_gui_shiftdown_index++;
            }
        }
        // {}
        // {(2246, 2): 'bossspademask_2246_instances', (2247, 2): 'bossspadehitbox_2247_instances'}
    }
    event_2046_58_end: ;
}
void Frames::event_func_13662()
{
    // event 2047_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_spade_hit_1)) goto event_2047_58_end;
        bossspadehitbox_2247_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2247_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (1))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2247_instances.has_selection()) goto event_2047_58_end;
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!bossspade_2208_instances.has_selection()) goto event_2047_58_end;
        for (ObjectIterator it(bossspadehitbox_2247_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2247_instances.has_selection()) goto event_2047_58_end;
        if (not_always_2047_58 > loop_count) {
            not_always_2047_58 = loop_count + 2;
            goto event_2047_58_end;
        }
        not_always_2047_58 = loop_count + 2;
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
    }
    event_2047_58_end: ;
}
void Frames::event_func_13663()
{
    // event 2048_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_spade_hit_1)) goto event_2048_58_end;
        bossspadehitbox_2247_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2247_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (1))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2247_instances.has_selection()) goto event_2048_58_end;
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
        }
        if (!bossspade_2208_instances.has_selection()) goto event_2048_58_end;
        if (not_always_2048_58 > loop_count) {
            not_always_2048_58 = loop_count + 2;
            goto event_2048_58_end;
        }
        not_always_2048_58 = loop_count + 2;
        media.stop_sample(SOUND_COMMON_NULLHIT_2_30);
    }
    event_2048_58_end: ;
}
void Frames::event_func_13664()
{
    // event 2049_58
    bool or_result_2049_58 = false;
    bool or_temp_result_2049_58_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_spade_hit_1)) goto or_event_2049_58_0_end;
        bossspadehitbox_2247_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2247_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (1))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2247_instances.has_selection()) goto or_event_2049_58_0_end;
        or_result_2049_58 = true;
        or_temp_result_2049_58_0 = true;
    }
    or_event_2049_58_0_end: ;
    bossspadehitbox_2247_instances.clear_saved_selection();
    if (or_temp_result_2049_58_0) {
        bossspadehitbox_2247_instances.save_selection();
    }
    // event 2049_58
    bool or_temp_result_2049_58_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_spade_hit_1)) goto or_event_2049_58_1_end;
        bossspadehitbox_2247_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2247_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (25))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2247_instances.has_selection()) goto or_event_2049_58_1_end;
        or_result_2049_58 = true;
        or_temp_result_2049_58_1 = true;
        or_event_2049_58_1_end: ;
        if (or_temp_result_2049_58_1) {
            bossspadehitbox_2247_instances.save_selection();
        }
        if (!or_result_2049_58) goto or_final_or_event_2049_58_1_end;
        bossspadehitbox_2247_instances.clear_selection();
        if (or_temp_result_2049_58_0 || or_temp_result_2049_58_1) {
            bossspadehitbox_2247_instances.restore_selection();
        }
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    or_final_or_event_2049_58_1_end: ;
}
void Frames::event_func_13665()
{
    // event 2050_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_spade_hit_1)) goto event_2050_58_end;
        bossspadehitbox_2247_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2247_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_single(bossspadehitbox_2247_instances, default_active_instance))->alterables->values.get(3)*20))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2247_instances.has_selection()) goto event_2050_58_end;
        for (ObjectIterator it(bossspadehitbox_2247_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 6);
        }
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        media.play_id(SOUND_SPADE_HURT0_103, -1, 1);
    }
    event_2050_58_end: ;
}
void Frames::event_func_13666()
{
    // event 2051_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_spade_hit_1)) goto event_2051_58_end;
        bossspadehitbox_2247_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2247_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2247_instances.has_selection()) goto event_2051_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) < (6))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_2051_58_end;
        for (ObjectIterator it(bossspadehitbox_2247_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 6);
        }
        media.play_id(SOUND_SPADE_DIE_156, -1, 1);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_1500_129);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(1, 3);
        for (ObjectIterator it(bossspadehitbox_2247_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, get_min(((Active*)*it)->alterables->values.get(24), -3));
            ((Active*)*it)->alterables->values.set(9, 25);
        }
        media.stop_sample(SOUND_CROWD_CHEER_363);
    }
    event_2051_58_end: ;
}
void Frames::event_func_13667()
{
    // event 2052_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_2052_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
        }
    }
    event_2052_58_end: ;
}
void Frames::event_func_13668()
{
    // event 2053_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_2053_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_2053_58_end;
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_2053_58_end: ;
}
void Frames::event_func_13669()
{
    // event 2054_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_2054_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (-1))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_2054_58_end;
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_2054_58_end: ;
}
void Frames::event_func_13670()
{
    // event 2055_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_2055_58_end;
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossspademask_2246_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_y(((Active*)get_instance(bossspademask_2246_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_2055_58_end: ;
}
void Frames::event_func_13671()
{
    // event 2056_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_2056_58_end;
        bossspadecard_2142_instances.clear_selection();
        for (ObjectIterator it(bossspadecard_2142_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossspadecard_2142_instances.has_selection()) goto event_2056_58_end;
        for (ObjectIterator it(bossspadecard_2142_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
        }
    }
    event_2056_58_end: ;
}
void Frames::event_func_13672()
{
    // event 2057_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_2057_58_end;
        bossspadecard_2142_instances.clear_selection();
        for (ObjectIterator it(bossspadecard_2142_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-1, 0));
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_2057_58_end: ;
}
void Frames::event_func_13673()
{
    // event 2058_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_2058_58_end;
        bossspadecard_2142_instances.clear_selection();
        for (ObjectIterator it(bossspadecard_2142_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) != (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossspadecard_2142_instances.has_selection()) goto event_2058_58_end;
        media.play_id(SOUND_SPADE_CARDNULL_446, -1, 1);
    }
    event_2058_58_end: ;
}
void Frames::event_func_13674()
{
    // event 2059_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_2059_58_end;
        bossspadecard_2142_instances.clear_selection();
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(bossspadecard_2142_instances, playerreflect_464_instances)) goto event_2059_58_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->flags & VISIBLE)) goto event_2059_58_end;
        for (ObjectIterator it(bossspadecard_2142_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) != (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossspadecard_2142_instances.has_selection()) goto event_2059_58_end;
        media.play_id(SOUND_SPADE_CARDNULL_446, -1, 1);
    }
    event_2059_58_end: ;
}
void Frames::event_func_13675()
{
    // event 2060_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_2060_58_end;
        bossspadecard_2142_instances.clear_selection();
        for (ObjectIterator it(bossspadecard_2142_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) != (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossspadecard_2142_instances.has_selection()) goto event_2060_58_end;
        for (ObjectIterator it(bossspadecard_2142_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_2060_58_0; single_instance_2060_58_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossspadecard_2142_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_thunderspark_356(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2060_58_0 == NULL)
                    single_instance_2060_58_0 = new_obj;
            }
        }
        if (single_instance_2060_58_0 == NULL) {
            single_instance_2060_58_0 = add_object(create_thunderspark_356(0, 0), 0);
            single_instance_2060_58_0->destroy();
        }
    }
    event_2060_58_end: ;
}
void Frames::event_func_13676()
{
    // event 2061_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_2061_58_end;
        bossspadecard_2142_instances.clear_selection();
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(bossspadecard_2142_instances, playerreflect_464_instances)) goto event_2061_58_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->flags & VISIBLE)) goto event_2061_58_end;
        for (ObjectIterator it(bossspadecard_2142_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) != (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossspadecard_2142_instances.has_selection()) goto event_2061_58_end;
        for (ObjectIterator it(bossspadecard_2142_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_2061_58_0; single_instance_2061_58_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossspadecard_2142_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_thunderspark_356(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2061_58_0 == NULL)
                    single_instance_2061_58_0 = new_obj;
            }
        }
        if (single_instance_2061_58_0 == NULL) {
            single_instance_2061_58_0 = add_object(create_thunderspark_356(0, 0), 0);
            single_instance_2061_58_0->destroy();
        }
    }
    event_2061_58_end: ;
}
void Frames::event_func_13677()
{
    // event 2062_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_2062_58_end;
        bossspadecard_2142_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bossspadecard_2142_instances, playercharactersensor_400_instances)) goto event_2062_58_end;
        for (ObjectIterator it(bossspadecard_2142_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) != (1))) { it.deselect(); continue; }
        }
        if (!bossspadecard_2142_instances.has_selection()) goto event_2062_58_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2062_58_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2062_58_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
    }
    event_2062_58_end: ;
}
void Frames::event_func_13678()
{
    // event 2063_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_2063_58_end;
        bossspadecard_2142_instances.clear_selection();
        for (ObjectIterator it(bossspadecard_2142_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!bossspadecard_2142_instances.has_selection()) goto event_2063_58_end;
        for (ObjectIterator it(bossspadecard_2142_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)*it)->alterables->values.get(3), ((Active*)*it)->alterables->values.get(2)), 0);
            ((Active*)*it)->alterables->values.add(13, 1);
        }
    }
    event_2063_58_end: ;
}
void Frames::event_func_13679()
{
    // event 2064_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_2064_58_end;
        bossspadecard_2142_instances.clear_selection();
        for (ObjectIterator it(bossspadecard_2142_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) > (3))) { it.deselect(); continue; }
        }
        if (!bossspadecard_2142_instances.has_selection()) goto event_2064_58_end;
        for (ObjectIterator it(bossspadecard_2142_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_2064_58_end: ;
}
void Frames::event_func_13680()
{
    // event 2065_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_2065_58_end;
        bossspadecard_2142_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(bossspadecard_2142_instances, qualifier_7)) goto event_2065_58_end;
        for (ObjectIterator it(bossspadecard_2142_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!bossspadecard_2142_instances.has_selection()) goto event_2065_58_end;
        for (ObjectIterator it(bossspadecard_2142_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_2065_58_end: ;
}
void Frames::event_func_13681()
{
    // event 2066_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_2066_58_end;
        bossspadecard_2142_instances.clear_selection();
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(bossspadecard_2142_instances, playerreflect_464_instances)) goto event_2066_58_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->flags & VISIBLE)) goto event_2066_58_end;
        for (ObjectIterator it(bossspadecard_2142_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!bossspadecard_2142_instances.has_selection()) goto event_2066_58_end;
        for (ObjectIterator it(bossspadecard_2142_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_2066_58_end: ;
}
void Frames::event_func_13682()
{
    // event 2067_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_2067_58_end;
        bossspadecard_2142_instances.clear_selection();
        for (ObjectIterator it(bossspadecard_2142_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!bossspadecard_2142_instances.has_selection()) goto event_2067_58_end;
        for (ObjectIterator it(bossspadecard_2142_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_XPLODE_2_240, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+3, 3));
        FrameObject * single_instance_2067_58_0; single_instance_2067_58_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossspadecard_2142_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2067_58_0 == NULL)
                    single_instance_2067_58_0 = new_obj;
            }
        }
        if (single_instance_2067_58_0 == NULL) {
            single_instance_2067_58_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_2067_58_0->destroy();
        }
    }
    event_2067_58_end: ;
}
