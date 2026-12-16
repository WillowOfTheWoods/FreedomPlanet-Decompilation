#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_16774()
{
    // event 2195_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2195_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (0))) goto event_2195_72_end;
        if (!((global_values->get(12)) >= (1))) goto event_2195_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(12, ((Active*)get_instance(brevon_3698_instances))->alterables->values.get(12)+1);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(5, get_max(frame_left()-60, get_min(((Active*)get_instance(brevon_3698_instances))->alterables->values.get(5), frame_right()+60)));
    }
    event_2195_72_end: ;
}
void Frames::event_func_16775()
{
    // event 2196_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2196_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) != (10))) goto event_2196_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) < (60))) goto event_2196_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)) == (0))) goto event_2196_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()))) goto event_2196_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(8, -1);
        ((Active*)get_instance(brevon_3698_instances))->set_direction(16);
    }
    event_2196_72_end: ;
}
void Frames::event_func_16776()
{
    // event 2197_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2197_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) != (10))) goto event_2197_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) < (60))) goto event_2197_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)) == (0))) goto event_2197_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_2197_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(8, 1);
        ((Active*)get_instance(brevon_3698_instances))->set_direction(0);
    }
    event_2197_72_end: ;
}
void Frames::event_func_16777()
{
    // event 2198_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2198_72_end;
        if (!(((Active*)get_instance(brevonweaponarm_3796_instances))->alterables->flags.is_off(6))) goto event_2198_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (9))) goto event_2198_72_end;
        if (!((((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.get(11)) > (0))) goto event_2198_72_end;
        ((Active*)get_instance(brevonweaponarm_3796_instances))->alterables->flags.enable(6);
    }
    event_2198_72_end: ;
}
void Frames::event_func_16778()
{
    // event 2199_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2199_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (0))) goto event_2199_72_end;
        if (!(((Active*)get_instance(brevonweaponarm_3796_instances))->alterables->flags.is_on(6))) goto event_2199_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(3, 14);
        media.play_id(SOUND_BREVON_CHUCKLE_367, -1, 1);
    }
    event_2199_72_end: ;
}
void Frames::event_func_16779()
{
    // event 2200_72
    bool or_result_2200_72 = false;
    bool or_temp_result_2200_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2200_72_0_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (16))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto or_event_2200_72_0_end;
        if (!((((Active*)get_single(brevon_3698_instances, default_active_instance))->alterables->values.get(12)%MathHelper()%4) == (0))) goto or_event_2200_72_0_end;
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto or_event_2200_72_0_end;
        or_result_2200_72 = true;
        or_temp_result_2200_72_0 = true;
    }
    or_event_2200_72_0_end: ;
    brevon_3698_instances.clear_saved_selection();
    if (or_temp_result_2200_72_0) {
        brevon_3698_instances.save_selection();
    }
    // event 2200_72
    bool or_temp_result_2200_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2200_72_1_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto or_event_2200_72_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (9))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_2200_72_1_end;
        brevonweaponarm_3796_instances.clear_selection();
        for (ObjectIterator it(brevonweaponarm_3796_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!brevonweaponarm_3796_instances.has_selection()) goto or_event_2200_72_1_end;
        or_result_2200_72 = true;
        or_temp_result_2200_72_1 = true;
        or_event_2200_72_1_end: ;
        brevonweaponarm_3796_instances.clear_saved_selection();
        playermovementvalues_245_instances.clear_saved_selection();
        if (or_temp_result_2200_72_1) {
            brevonweaponarm_3796_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            brevon_3698_instances.save_selection();
        }
        if (!or_result_2200_72) goto or_final_or_event_2200_72_1_end;
        playermovementvalues_245_instances.empty_selection();
        brevon_3698_instances.empty_selection();
        brevonweaponarm_3796_instances.empty_selection();
        if (or_temp_result_2200_72_1) {
            brevonweaponarm_3796_instances.restore_selection();
        }
        if (or_temp_result_2200_72_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_2200_72_0 || or_temp_result_2200_72_1) {
            brevon_3698_instances.restore_selection();
        }
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 6);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        media.play(str_data_voices_42+global_strings->get(11)+str_br_brevon_strike1_ogg_262, 27-1);
    }
    or_final_or_event_2200_72_1_end: ;
}
void Frames::event_func_16780()
{
    // event 2201_72
    bool or_result_2201_72 = false;
    bool or_temp_result_2201_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2201_72_0_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (16))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto or_event_2201_72_0_end;
        if (!((((Active*)get_single(brevon_3698_instances, default_active_instance))->alterables->values.get(12)%MathHelper()%4) == (1))) goto or_event_2201_72_0_end;
        or_result_2201_72 = true;
        or_temp_result_2201_72_0 = true;
    }
    or_event_2201_72_0_end: ;
    brevon_3698_instances.clear_saved_selection();
    if (or_temp_result_2201_72_0) {
        brevon_3698_instances.save_selection();
    }
    // event 2201_72
    bool or_temp_result_2201_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2201_72_1_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (16))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto or_event_2201_72_1_end;
        if (!((((Active*)get_single(brevon_3698_instances, default_active_instance))->alterables->values.get(12)%MathHelper()%4) == (0))) goto or_event_2201_72_1_end;
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(7))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto or_event_2201_72_1_end;
        or_result_2201_72 = true;
        or_temp_result_2201_72_1 = true;
    }
    or_event_2201_72_1_end: ;
    if (or_temp_result_2201_72_1) {
        brevon_3698_instances.save_selection();
    }
    // event 2201_72
    bool or_temp_result_2201_72_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2201_72_2_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (16))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto or_event_2201_72_2_end;
        if (!((((Active*)get_single(brevon_3698_instances, default_active_instance))->alterables->values.get(12)%MathHelper()%4) == (2))) goto or_event_2201_72_2_end;
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(7))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto or_event_2201_72_2_end;
        or_result_2201_72 = true;
        or_temp_result_2201_72_2 = true;
        or_event_2201_72_2_end: ;
        if (or_temp_result_2201_72_2) {
            brevon_3698_instances.save_selection();
        }
        if (!or_result_2201_72) goto or_final_or_event_2201_72_2_end;
        brevon_3698_instances.empty_selection();
        if (or_temp_result_2201_72_0 || or_temp_result_2201_72_1 || or_temp_result_2201_72_2) {
            brevon_3698_instances.restore_selection();
        }
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 3);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(11, 5);
        }
    }
    or_final_or_event_2201_72_2_end: ;
}
void Frames::event_func_16781()
{
    // event 2202_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2202_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (0))) goto event_2202_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(12)) < (16))) goto event_2202_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(12)%MathHelper()%4) == (2))) goto event_2202_72_end;
        if (!(((Active*)get_instance(brevon_3698_instances))->alterables->flags.is_off(7))) goto event_2202_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(3, 7);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(4, 0);
        media.play(str_data_voices_42+global_strings->get(11)+str_br_brevon_strike2_ogg_261, 27-1);
    }
    event_2202_72_end: ;
}
void Frames::event_func_16782()
{
    // event 2203_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2203_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (0))) goto event_2203_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(12)) < (16))) goto event_2203_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(12)%MathHelper()%4) == (3))) goto event_2203_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(3, 3);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(11, 15);
    }
    event_2203_72_end: ;
}
void Frames::event_func_16783()
{
    // event 2204_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2204_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (0))) goto event_2204_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(12)) >= (16))) goto event_2204_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(3, 11);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(4, 0);
    }
    event_2204_72_end: ;
}
void Frames::event_func_16784()
{
    // event 2205_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2205_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) > (0))) goto event_2205_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) < (60))) goto event_2205_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.add(4, 1);
    }
    event_2205_72_end: ;
}
void Frames::event_func_16785()
{
    // event 2206_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2206_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (6))) goto event_2206_72_end;
        ((Active*)get_instance(brevon_3698_instances))->force_animation(5);
        ((Active*)get_instance(brevon_3698_instances))->set_direction((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(8)-1)*8);
        ((Active*)get_instance(brevon_3698_instances))->force_frame(48);
    }
    event_2206_72_end: ;
}
void Frames::event_func_16786()
{
    // event 2207_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2207_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (6))) goto event_2207_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)) > (20))) goto event_2207_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(brevon_3698_instances))->restore_frame();
    }
    event_2207_72_end: ;
}
void Frames::event_func_16787()
{
    // event 2208_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2208_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (1))) goto event_2208_72_end;
        ((Active*)get_instance(brevon_3698_instances))->force_animation(9);
        ((Active*)get_instance(brevon_3698_instances))->set_direction((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(8)-1)*8+1);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.add(5, ((Active*)get_instance(brevon_3698_instances))->alterables->values.get(8)*15);
    }
    event_2208_72_end: ;
}
void Frames::event_func_16788()
{
    // event 2209_72
    bool or_result_2209_72 = false;
    bool or_temp_result_2209_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2209_72_0_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (80))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto or_event_2209_72_0_end;
        or_result_2209_72 = true;
        or_temp_result_2209_72_0 = true;
    }
    or_event_2209_72_0_end: ;
    brevon_3698_instances.clear_saved_selection();
    if (or_temp_result_2209_72_0) {
        brevon_3698_instances.save_selection();
    }
    // event 2209_72
    bool or_temp_result_2209_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2209_72_1_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-80))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto or_event_2209_72_1_end;
        or_result_2209_72 = true;
        or_temp_result_2209_72_1 = true;
    }
    or_event_2209_72_1_end: ;
    if (or_temp_result_2209_72_1) {
        brevon_3698_instances.save_selection();
    }
    // event 2209_72
    bool or_temp_result_2209_72_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2209_72_2_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+80))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto or_event_2209_72_2_end;
        or_result_2209_72 = true;
        or_temp_result_2209_72_2 = true;
        or_event_2209_72_2_end: ;
        if (or_temp_result_2209_72_2) {
            brevon_3698_instances.save_selection();
        }
        if (!or_result_2209_72) goto or_final_or_event_2209_72_2_end;
        brevon_3698_instances.empty_selection();
        if (or_temp_result_2209_72_0 || or_temp_result_2209_72_1 || or_temp_result_2209_72_2) {
            brevon_3698_instances.restore_selection();
        }
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->force_animation(12);
            ((Active*)*it)->force_frame(4);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(8)*10);
        }
        media.play_id(SOUND_BREVON_BLADE_347, -1, 1);
        brevonhitbox_3797_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3797_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    or_final_or_event_2209_72_2_end: ;
}
void Frames::event_func_16789()
{
    // event 2210_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2210_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->flags.disable(3);
    }
    event_2210_72_end: ;
}
void Frames::event_func_16790()
{
    // event 2211_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2211_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (2))) goto event_2211_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(8)) == (1))) goto event_2211_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (-1))) goto event_2211_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (((Active*)get_instance(brevon_3698_instances))->alterables->values.get(5)))) goto event_2211_72_end;
        shieldinstashield_376_instances.clear_selection();
        brevon_3698_instances.clear_selection();
        if (!check_overlap(shieldinstashield_376_instances, brevon_3698_instances)) goto event_2211_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->flags.enable(3);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4), 4));
    }
    event_2211_72_end: ;
}
void Frames::event_func_16791()
{
    // event 2212_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2212_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (2))) goto event_2212_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(8)) == (-1))) goto event_2212_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (1))) goto event_2212_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (((Active*)get_instance(brevon_3698_instances))->alterables->values.get(5)))) goto event_2212_72_end;
        shieldinstashield_376_instances.clear_selection();
        brevon_3698_instances.clear_selection();
        if (!check_overlap(shieldinstashield_376_instances, brevon_3698_instances)) goto event_2212_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->flags.enable(3);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4), 4));
    }
    event_2212_72_end: ;
}
void Frames::event_func_16792()
{
    // event 2213_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2213_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (2))) goto event_2213_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(8)) == (1))) goto event_2213_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (-1))) goto event_2213_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (((Active*)get_instance(brevon_3698_instances))->alterables->values.get(5)))) goto event_2213_72_end;
        playerreflect_464_instances.clear_selection();
        brevon_3698_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, brevon_3698_instances)) goto event_2213_72_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->flags & VISIBLE)) goto event_2213_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->flags.enable(3);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4), 4));
    }
    event_2213_72_end: ;
}
void Frames::event_func_16793()
{
    // event 2214_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2214_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (2))) goto event_2214_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(8)) == (-1))) goto event_2214_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (1))) goto event_2214_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (((Active*)get_instance(brevon_3698_instances))->alterables->values.get(5)))) goto event_2214_72_end;
        playerreflect_464_instances.clear_selection();
        brevon_3698_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, brevon_3698_instances)) goto event_2214_72_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->flags & VISIBLE)) goto event_2214_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->flags.enable(3);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4), 4));
    }
    event_2214_72_end: ;
}
void Frames::event_func_16794()
{
    // event 2215_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2215_72_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2215_72_end;
        if (!(((Active*)get_instance(brevon_3698_instances))->alterables->flags.is_on(3))) goto event_2215_72_end;
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(10, 3);
    }
    event_2215_72_end: ;
}
void Frames::event_func_16795()
{
    // event 2216_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2216_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (2))) goto event_2216_72_end;
        brevon_3698_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(brevon_3698_instances, playercharactersensor_400_instances)) goto event_2216_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(8)) == (1))) goto event_2216_72_end;
        if (!(((Active*)get_instance(brevon_3698_instances))->alterables->flags.is_off(3))) goto event_2216_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->get_x()) < (((Active*)get_instance(playercharactersensor_400_instances))->get_x()))) goto event_2216_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2216_72_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2216_72_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 30);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 8));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 8);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
    }
    event_2216_72_end: ;
}
void Frames::event_func_16796()
{
    // event 2217_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2217_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (2))) goto event_2217_72_end;
        brevon_3698_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(brevon_3698_instances, playercharactersensor_400_instances)) goto event_2217_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(8)) == (-1))) goto event_2217_72_end;
        if (!(((Active*)get_instance(brevon_3698_instances))->alterables->flags.is_off(3))) goto event_2217_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->get_x()) > (((Active*)get_instance(playercharactersensor_400_instances))->get_x()))) goto event_2217_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2217_72_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2217_72_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 8));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, -8);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 30);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
    }
    event_2217_72_end: ;
}
void Frames::event_func_16797()
{
    // event 2218_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2218_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (2))) goto event_2218_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (9))) goto event_2218_72_end;
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
    }
    event_2218_72_end: ;
}
void Frames::event_func_16798()
{
    // event 2219_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2219_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (2))) goto event_2219_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.add(5, ((Active*)get_instance(brevon_3698_instances))->alterables->values.get(9));
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(9, ((Active*)get_instance(brevon_3698_instances))->alterables->values.get(9)*0.8);
    }
    event_2219_72_end: ;
}
void Frames::event_func_16799()
{
    // event 2220_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2220_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (2))) goto event_2220_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)) > (15))) goto event_2220_72_end;
        ((Active*)get_instance(brevon_3698_instances))->force_animation(0);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(4, 0);
        brevonhitbox_3797_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3797_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_2220_72_end: ;
}
void Frames::event_func_16800()
{
    // event 2221_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2221_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (3))) goto event_2221_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)) < (12))) goto event_2221_72_end;
        ((Active*)get_instance(brevon_3698_instances))->force_animation(10);
    }
    event_2221_72_end: ;
}
void Frames::event_func_16801()
{
    // event 2222_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2222_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (3))) goto event_2222_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)) == (12))) goto event_2222_72_end;
        ((Active*)get_instance(brevon_3698_instances))->force_animation(7);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(9, ((Active*)get_instance(brevon_3698_instances))->alterables->values.get(8)*10);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(10, -12);
        FrameObject * single_instance_2222_72_0; single_instance_2222_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(brevon_3698_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2222_72_0 == NULL)
                    single_instance_2222_72_0 = new_obj;
            }
        }
        if (single_instance_2222_72_0 == NULL) {
            single_instance_2222_72_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_2222_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2222_72_0))->set_y_scale(0.5);
        media.play_id(SOUND_JUMP_LO_232, -1, 1);
    }
    event_2222_72_end: ;
}
void Frames::event_func_16802()
{
    // event 2223_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2223_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (3))) goto event_2223_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)) > (12))) goto event_2223_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.add(10, 0.6);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.add(5, ((Active*)get_instance(brevon_3698_instances))->alterables->values.get(9));
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.add(6, ((Active*)get_instance(brevon_3698_instances))->alterables->values.get(10));
    }
    event_2223_72_end: ;
}
void Frames::event_func_16803()
{
    // event 2224_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2224_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (3))) goto event_2224_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)) < (12))) goto event_2224_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->get_x()) > (((Active*)get_instance(brevonsuitwallright_3795_instances))->get_x()-90))) goto event_2224_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(8, -1);
        ((Active*)get_instance(brevon_3698_instances))->set_direction(16);
    }
    event_2224_72_end: ;
}
void Frames::event_func_16804()
{
    // event 2225_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2225_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (3))) goto event_2225_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)) < (12))) goto event_2225_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->get_x()) < (((Active*)get_instance(brevonsuitwallleft_3794_instances))->get_x()+90))) goto event_2225_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(8, 1);
        ((Active*)get_instance(brevon_3698_instances))->set_direction(0);
    }
    event_2225_72_end: ;
}
void Frames::event_func_16805()
{
    // event 2226_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2226_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (3))) goto event_2226_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)) > (12))) goto event_2226_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(10)) >= (0))) goto event_2226_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(11)) > (0))) goto event_2226_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(3, ((Active*)get_instance(brevon_3698_instances))->alterables->values.get(11));
        ((Active*)get_instance(brevon_3698_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(11, 0);
    }
    event_2226_72_end: ;
}
void Frames::event_func_16806()
{
    // event 2227_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2227_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (3))) goto event_2227_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)) > (15))) goto event_2227_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(6)) >= (((Active*)get_instance(brevon_3698_instances))->alterables->values.get(7)))) goto event_2227_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(6, ((Active*)get_instance(brevon_3698_instances))->alterables->values.get(7));
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(10, 0);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(brevon_3698_instances))->force_animation(10);
        media.play_id(SOUND_BREVON_STEP_2_222, -1, 1);
    }
    event_2227_72_end: ;
}
void Frames::event_func_16807()
{
    // event 2228_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2228_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (4))) goto event_2228_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)) > (20))) goto event_2228_72_end;
        if (!((global_values->get(12)) < (1))) goto event_2228_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(4, 0);
    }
    event_2228_72_end: ;
}
void Frames::event_func_16808()
{
    // event 2229_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2229_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (4))) goto event_2229_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)) > (25))) goto event_2229_72_end;
        if (!((global_values->get(12)) >= (1))) goto event_2229_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(4, 0);
    }
    event_2229_72_end: ;
}
void Frames::event_func_16809()
{
    // event 2230_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2230_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->flags.disable(7);
    }
    event_2230_72_end: ;
}
void Frames::event_func_16810()
{
    // event 2231_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2231_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14)) > (90))) goto event_2231_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14)) < (270))) goto event_2231_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->flags.enable(7);
    }
    event_2231_72_end: ;
}
void Frames::event_func_16811()
{
    // event 2232_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2232_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (5))) goto event_2232_72_end;
        ((Active*)get_instance(brevon_3698_instances))->force_animation(14);
        ((Active*)get_instance(brevon_3698_instances))->set_direction((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(8)-1)*8);
    }
    event_2232_72_end: ;
}
void Frames::event_func_16812()
{
    // event 2233_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2233_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (5))) goto event_2233_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)) >= (7))) goto event_2233_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)) <= (9))) goto event_2233_72_end;
        if (!(((Active*)get_instance(brevon_3698_instances))->alterables->flags.is_off(7))) goto event_2233_72_end;
        FrameObject * single_instance_2233_72_0; single_instance_2233_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(brevon_3698_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_brevonproxymine_3764(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2233_72_0 == NULL)
                    single_instance_2233_72_0 = new_obj;
            }
        }
        if (single_instance_2233_72_0 == NULL) {
            single_instance_2233_72_0 = add_object(create_brevonproxymine_3764(0, 0), 0);
            single_instance_2233_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2233_72_0))->alterables->values.set(4, ((Active*)get_instance(brevon_3698_instances))->alterables->values.get(8)*(((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)-6)*4-((Active*)get_instance(brevon_3698_instances))->alterables->values.get(8)*3);
        ((Active*)((Active*)single_instance_2233_72_0))->alterables->values.set(5, 3-(((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)-7));
    }
    event_2233_72_end: ;
}
void Frames::event_func_16813()
{
    // event 2234_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2234_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (5))) goto event_2234_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)) >= (7))) goto event_2234_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)) <= (9))) goto event_2234_72_end;
        if (!(((Active*)get_instance(brevon_3698_instances))->alterables->flags.is_on(7))) goto event_2234_72_end;
        FrameObject * single_instance_2234_72_0; single_instance_2234_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(brevon_3698_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_brevonproxymine_3764(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2234_72_0 == NULL)
                    single_instance_2234_72_0 = new_obj;
            }
        }
        if (single_instance_2234_72_0 == NULL) {
            single_instance_2234_72_0 = add_object(create_brevonproxymine_3764(0, 0), 0);
            single_instance_2234_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2234_72_0))->alterables->values.set(4, ((Active*)get_instance(brevon_3698_instances))->alterables->values.get(8)*(((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)-6)*4-((Active*)get_instance(brevon_3698_instances))->alterables->values.get(8)*3-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1));
        ((Active*)((Active*)single_instance_2234_72_0))->alterables->values.set(5, -3+(((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)-7));
        ((Active*)((Active*)single_instance_2234_72_0))->alterables->values.set(7, -1);
        ((Active*)((Active*)single_instance_2234_72_0))->set_angle(180, 0);
    }
    event_2234_72_end: ;
}
void Frames::event_func_16814()
{
    // event 2235_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2235_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (5))) goto event_2235_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)) > (25))) goto event_2235_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(3, 3);
        ((Active*)get_instance(brevon_3698_instances))->force_animation(7);
    }
    event_2235_72_end: ;
}
void Frames::event_func_16815()
{
    // event 2236_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2236_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (7))) goto event_2236_72_end;
        ((Active*)get_instance(brevon_3698_instances))->force_animation(10);
        ((Active*)get_instance(brevon_3698_instances))->set_direction((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(8)-1)*10);
        ((Active*)get_instance(brevon_3698_instances))->force_frame(48);
    }
    event_2236_72_end: ;
}
void Frames::event_func_16816()
{
    // event 2237_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2237_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (7))) goto event_2237_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)) > (10))) goto event_2237_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(3, 8);
        ((Active*)get_instance(brevon_3698_instances))->restore_frame();
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(9, cos_deg(get_angle_int(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-((Active*)get_instance(brevon_3698_instances))->alterables->values.get(5), ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+32-((Active*)get_instance(brevon_3698_instances))->alterables->values.get(6)))*12);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(10, sin_deg(get_angle_int(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-((Active*)get_instance(brevon_3698_instances))->alterables->values.get(5), ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+32-((Active*)get_instance(brevon_3698_instances))->alterables->values.get(6)))*-12);
    }
    event_2237_72_end: ;
}
void Frames::event_func_16817()
{
    // event 2238_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2238_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (8))) goto event_2238_72_end;
        ((Active*)get_instance(brevon_3698_instances))->force_animation(9);
        ((Active*)get_instance(brevon_3698_instances))->set_direction((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(8)-1)*8);
        ((Active*)get_instance(brevon_3698_instances))->force_frame(0);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.add(5, ((Active*)get_instance(brevon_3698_instances))->alterables->values.get(9));
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.add(6, ((Active*)get_instance(brevon_3698_instances))->alterables->values.get(10));
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(6, get_min(((Active*)get_instance(brevon_3698_instances))->alterables->values.get(6), ((Active*)get_instance(brevon_3698_instances))->alterables->values.get(7)));
    }
    event_2238_72_end: ;
}
void Frames::event_func_16818()
{
    // event 2239_72
    bool or_result_2239_72 = false;
    bool or_temp_result_2239_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2239_72_0_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (40))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto or_event_2239_72_0_end;
        or_result_2239_72 = true;
        or_temp_result_2239_72_0 = true;
    }
    or_event_2239_72_0_end: ;
    brevon_3698_instances.clear_saved_selection();
    if (or_temp_result_2239_72_0) {
        brevon_3698_instances.save_selection();
    }
    // event 2239_72
    bool or_temp_result_2239_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2239_72_1_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-60+((Active*)get_instance(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_y()+80))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto or_event_2239_72_1_end;
        or_result_2239_72 = true;
        or_temp_result_2239_72_1 = true;
    }
    or_event_2239_72_1_end: ;
    if (or_temp_result_2239_72_1) {
        brevon_3698_instances.save_selection();
    }
    // event 2239_72
    bool or_temp_result_2239_72_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2239_72_2_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+60+((Active*)get_instance(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_y()+80))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto or_event_2239_72_2_end;
        or_result_2239_72 = true;
        or_temp_result_2239_72_2 = true;
    }
    or_event_2239_72_2_end: ;
    if (or_temp_result_2239_72_2) {
        brevon_3698_instances.save_selection();
    }
    // event 2239_72
    bool or_temp_result_2239_72_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2239_72_3_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (60))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto or_event_2239_72_3_end;
        or_result_2239_72 = true;
        or_temp_result_2239_72_3 = true;
        or_event_2239_72_3_end: ;
        if (or_temp_result_2239_72_3) {
            brevon_3698_instances.save_selection();
        }
        if (!or_result_2239_72) goto or_final_or_event_2239_72_3_end;
        brevon_3698_instances.empty_selection();
        if (or_temp_result_2239_72_0 || or_temp_result_2239_72_1 || or_temp_result_2239_72_2 || or_temp_result_2239_72_3) {
            brevon_3698_instances.restore_selection();
        }
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 9);
            ((Active*)*it)->force_frame(4);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(10, 5);
        }
    }
    or_final_or_event_2239_72_3_end: ;
}
void Frames::event_func_16819()
{
    // event 2240_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2240_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (9))) goto event_2240_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.add(5, ((Active*)get_instance(brevon_3698_instances))->alterables->values.get(9));
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(9, ((Active*)get_instance(brevon_3698_instances))->alterables->values.get(9)*0.8);
    }
    event_2240_72_end: ;
}
void Frames::event_func_16820()
{
    // event 2241_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2241_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (9))) goto event_2241_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)) > (15))) goto event_2241_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(6)) >= (((Active*)get_instance(brevon_3698_instances))->alterables->values.get(7)))) goto event_2241_72_end;
        ((Active*)get_instance(brevon_3698_instances))->force_animation(0);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(3, 0);
    }
    event_2241_72_end: ;
}
void Frames::event_func_16821()
{
    // event 2242_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2242_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (9))) goto event_2242_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)) > (4))) goto event_2242_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(6)) < (((Active*)get_instance(brevon_3698_instances))->alterables->values.get(7)))) goto event_2242_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(3, 3);
        ((Active*)get_instance(brevon_3698_instances))->force_animation(7);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(4, 16);
    }
    event_2242_72_end: ;
}
void Frames::event_func_16822()
{
    // event 2243_72
    bool or_result_2243_72 = false;
    bool or_temp_result_2243_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2243_72_0_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto or_event_2243_72_0_end;
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(brevon_3698_instances, default_active_instance))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_single(brevon_3698_instances, default_active_instance))->get_x()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(brevon_3698_instances, default_active_instance))->get_y()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_single(brevon_3698_instances, default_active_instance))->get_y()-88))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto or_event_2243_72_0_end;
        or_result_2243_72 = true;
        or_temp_result_2243_72_0 = true;
    }
    or_event_2243_72_0_end: ;
    player_406_instances.clear_saved_selection();
    brevon_3698_instances.clear_saved_selection();
    if (or_temp_result_2243_72_0) {
        player_406_instances.save_selection();
        brevon_3698_instances.save_selection();
    }
    // event 2243_72
    bool or_temp_result_2243_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2243_72_1_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (-1))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto or_event_2243_72_1_end;
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(brevon_3698_instances, default_active_instance))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_single(brevon_3698_instances, default_active_instance))->get_x()-60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(brevon_3698_instances, default_active_instance))->get_y()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_single(brevon_3698_instances, default_active_instance))->get_y()-88))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto or_event_2243_72_1_end;
        or_result_2243_72 = true;
        or_temp_result_2243_72_1 = true;
    }
    or_event_2243_72_1_end: ;
    if (or_temp_result_2243_72_1) {
        player_406_instances.save_selection();
        brevon_3698_instances.save_selection();
    }
    // event 2243_72
    bool or_temp_result_2243_72_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2243_72_2_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto or_event_2243_72_2_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_2243_72_2_end;
        player_406_instances.clear_selection();
        if (!check_overlap(brevon_3698_instances, player_406_instances)) goto or_event_2243_72_2_end;
        or_result_2243_72 = true;
        or_temp_result_2243_72_2 = true;
        or_event_2243_72_2_end: ;
        playermovementvalues_245_instances.clear_saved_selection();
        if (or_temp_result_2243_72_2) {
            player_406_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            brevon_3698_instances.save_selection();
        }
        if (!or_result_2243_72) goto or_final_or_event_2243_72_2_end;
        player_406_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        brevon_3698_instances.empty_selection();
        if (or_temp_result_2243_72_0 || or_temp_result_2243_72_1 || or_temp_result_2243_72_2) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_2243_72_2) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_2243_72_0 || or_temp_result_2243_72_1 || or_temp_result_2243_72_2) {
            brevon_3698_instances.restore_selection();
        }
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(3, 10);
            ((Active*)*it)->force_animation(16);
            ((Active*)*it)->alterables->values.set(8, 0-((Active*)*it)->alterables->values.get(8));
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+16);
        }
        guilifebasemeter_130_instances.clear_selection();
        for (ObjectIterator it(guilifebasemeter_130_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 5);
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 96);
        }
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    or_final_or_event_2243_72_2_end: ;
}
void Frames::event_func_16823()
{
    // event 2244_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2244_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (10))) goto event_2244_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->get_x()) > (((Active*)get_instance(brevonsuitwallright_3795_instances))->get_x()-90))) goto event_2244_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(8, -1);
        ((Active*)get_instance(brevon_3698_instances))->set_direction(16);
    }
    event_2244_72_end: ;
}
void Frames::event_func_16824()
{
    // event 2245_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2245_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (10))) goto event_2245_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->get_x()) < (((Active*)get_instance(brevonsuitwallleft_3794_instances))->get_x()+90))) goto event_2245_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(8, 1);
        ((Active*)get_instance(brevon_3698_instances))->set_direction(0);
    }
    event_2245_72_end: ;
}
void Frames::event_func_16825()
{
    // event 2246_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2246_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (10))) goto event_2246_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (96))) goto event_2246_72_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 9);
    }
    event_2246_72_end: ;
}
void Frames::event_func_16826()
{
    // event 2247_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2247_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) != (10))) goto event_2247_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (96))) goto event_2247_72_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
    }
    event_2247_72_end: ;
}
void Frames::event_func_16827()
{
    // event 2248_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2248_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (10))) goto event_2248_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)) < (12))) goto event_2248_72_end;
        ((Active*)get_instance(player_406_instances))->set_x(((Active*)get_instance(brevon_3698_instances))->get_x()+cos_deg(((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)*15)*-80*((Active*)get_instance(brevon_3698_instances))->alterables->values.get(8));
        ((Active*)get_instance(player_406_instances))->set_y(((Active*)get_instance(brevon_3698_instances))->get_y()-sin_deg(((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)*15)*60-30);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(brevon_3698_instances))->get_x()+cos_deg(((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)*15)*-80*((Active*)get_instance(brevon_3698_instances))->alterables->values.get(8));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(brevon_3698_instances))->get_y()-sin_deg(((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)*15)*60-30);
    }
    event_2248_72_end: ;
}
void Frames::event_func_16828()
{
    // event 2249_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2249_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (10))) goto event_2249_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)) == (12))) goto event_2249_72_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(brevon_3698_instances))->alterables->values.get(8)*15);
        ((Active*)get_instance(brevonweaponarm_3796_instances))->alterables->values.set(1, 8);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.75-2.2*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 12);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, get_max(global_values->get(12)*30+30, 60));
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
        {
            if (loops == NULL) goto dynamic_2249_72_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_hurt_81+number_to_string(randrange_event(4)));
            if (dyn_it == (*loops).end()) goto dynamic_2249_72_0_end;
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
        dynamic_2249_72_0_end: ;
        // {}
        // {(435, 2): 'playerskinsash_435_instances'}
    }
    event_2249_72_end: ;
}
void Frames::event_func_16829()
{
    // event 2250_72
    bool or_result_2250_72 = false;
    bool or_temp_result_2250_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2250_72_0_end;
        brevonweaponarm_3796_instances.clear_selection();
        for (ObjectIterator it(brevonweaponarm_3796_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonweaponarm_3796_instances.has_selection()) goto or_event_2250_72_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(23)) < (((Active*)get_instance(brevonsuitwallleft_3794_instances, default_active_instance))->get_x()+16))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_2250_72_0_end;
        or_result_2250_72 = true;
        or_temp_result_2250_72_0 = true;
    }
    or_event_2250_72_0_end: ;
    brevonweaponarm_3796_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_2250_72_0) {
        brevonweaponarm_3796_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 2250_72
    bool or_temp_result_2250_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2250_72_1_end;
        brevonweaponarm_3796_instances.clear_selection();
        for (ObjectIterator it(brevonweaponarm_3796_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonweaponarm_3796_instances.has_selection()) goto or_event_2250_72_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(23)) > (((Active*)get_instance(brevonsuitwallright_3795_instances, default_active_instance))->get_x()-16))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_2250_72_1_end;
        or_result_2250_72 = true;
        or_temp_result_2250_72_1 = true;
        or_event_2250_72_1_end: ;
        if (or_temp_result_2250_72_1) {
            brevonweaponarm_3796_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_2250_72) goto or_final_or_event_2250_72_1_end;
        playermovementvalues_245_instances.empty_selection();
        brevonweaponarm_3796_instances.empty_selection();
        if (or_temp_result_2250_72_0 || or_temp_result_2250_72_1) {
            brevonweaponarm_3796_instances.restore_selection();
        }
        if (or_temp_result_2250_72_0 || or_temp_result_2250_72_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        for (ObjectIterator it(brevonweaponarm_3796_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    or_final_or_event_2250_72_1_end: ;
}
void Frames::event_func_16830()
{
    // event 2251_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2251_72_end;
        if (!((((Active*)get_instance(brevonweaponarm_3796_instances))->alterables->values.get(1)) > (0))) goto event_2251_72_end;
        ((Active*)get_instance(brevonweaponarm_3796_instances))->alterables->values.sub(1, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(brevon_3698_instances))->alterables->values.get(8)*15);
        media.stop_sample(SOUND_COMMON_PLAYERHIT_2_25);
    }
    event_2251_72_end: ;
}
void Frames::event_func_16831()
{
    // event 2252_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2252_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (10))) goto event_2252_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)) > (25))) goto event_2252_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(6)) >= (((Active*)get_instance(brevon_3698_instances))->alterables->values.get(7)))) goto event_2252_72_end;
        ((Active*)get_instance(brevon_3698_instances))->force_animation(0);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(player_406_instances))->set_y(((Active*)get_instance(brevon_3698_instances))->alterables->values.get(7)-16);
    }
    event_2252_72_end: ;
}
void Frames::event_func_16832()
{
    // event 2253_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2253_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (10))) goto event_2253_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)) > (25))) goto event_2253_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(6)) < (((Active*)get_instance(brevon_3698_instances))->alterables->values.get(7)))) goto event_2253_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(3, 3);
        ((Active*)get_instance(brevon_3698_instances))->force_animation(7);
    }
    event_2253_72_end: ;
}
void Frames::event_func_16833()
{
    // event 2254_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2254_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (11))) goto event_2254_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)) < (15))) goto event_2254_72_end;
        ((Active*)get_instance(brevon_3698_instances))->force_animation(13);
        ((Active*)get_instance(brevon_3698_instances))->force_frame(0);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(9, 0);
    }
    event_2254_72_end: ;
}
void Frames::event_func_16834()
{
    // event 2255_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2255_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (11))) goto event_2255_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)) == (15))) goto event_2255_72_end;
        ((Active*)get_instance(brevon_3698_instances))->force_frame(2);
        ((Active*)get_instance(brevon_3698_instances))->restore_frame();
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(10, -6);
        media.play_id(SOUND_BREVON_JUMP_390, -1, 1);
    }
    event_2255_72_end: ;
}
void Frames::event_func_16835()
{
    // event 2256_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2256_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (11))) goto event_2256_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)) > (15))) goto event_2256_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.add(6, ((Active*)get_instance(brevon_3698_instances))->alterables->values.get(10));
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(10, get_min(((Active*)get_instance(brevon_3698_instances))->alterables->values.get(10)+0.2, 0));
    }
    event_2256_72_end: ;
}
void Frames::event_func_16836()
{
    // event 2257_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2257_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (11))) goto event_2257_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)) > (15))) goto event_2257_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(10)) >= (0))) goto event_2257_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(3, 12);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(10, -15);
    }
    event_2257_72_end: ;
}
void Frames::event_func_16837()
{
    // event 2258_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2258_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (12))) goto event_2258_72_end;
        ((Active*)get_instance(brevon_3698_instances))->force_animation(13);
        ((Active*)get_instance(brevon_3698_instances))->set_direction(1);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.add(5, ((Active*)get_instance(brevon_3698_instances))->alterables->values.get(9));
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.add(6, ((Active*)get_instance(brevon_3698_instances))->alterables->values.get(10));
        brevonhitbox_3797_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3797_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_2258_72_end: ;
}
void Frames::event_func_16838()
{
    // event 2259_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2259_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (12))) goto event_2259_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)%MathHelper()%2) == (0))) goto event_2259_72_end;
        FrameObject * single_instance_2259_72_0; single_instance_2259_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(brevon_3698_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_brevonwingbeam2_3763(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2259_72_0 == NULL)
                    single_instance_2259_72_0 = new_obj;
            }
        }
        if (single_instance_2259_72_0 == NULL) {
            single_instance_2259_72_0 = add_object(create_brevonwingbeam2_3763(0, 0), 0);
            single_instance_2259_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2259_72_0))->move_back();
        ((Active*)((Active*)single_instance_2259_72_0))->alterables->values.set(1, get_max(-1, get_min(((Active*)get_instance(brevon_3698_instances))->alterables->values.get(10), 1)));
        ((Active*)((Active*)single_instance_2259_72_0))->set_angle(((Active*)get_instance(brevon_3698_instances))->get_angle(), 0);
        ((Active*)((Active*)single_instance_2259_72_0))->alterables->values.set(0, get_max(-1, get_min(((Active*)get_instance(brevon_3698_instances))->alterables->values.get(9), 1)));
    }
    event_2259_72_end: ;
}
void Frames::event_func_16839()
{
    // event 2260_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2260_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (12))) goto event_2260_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(6)) < (((Active*)get_instance(brevon_3698_instances))->alterables->values.get(7)-500))) goto event_2260_72_end;
        ((Active*)get_instance(brevon_3698_instances))->set_angle(180+(((Active*)get_instance(brevon_3698_instances))->alterables->flags.get(2)*2-1)*45, 0);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(10, 13);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(5, ((Active*)get_instance(player_406_instances))->get_x()+(((Active*)get_instance(brevon_3698_instances))->alterables->flags.get(2)*2-1)*-200);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(9, (((Active*)get_instance(brevon_3698_instances))->alterables->flags.get(2)*2-1)*13);
        ((Active*)get_instance(brevon_3698_instances))->alterables->flags.toggle(2);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.add(11, 1);
        media.play_id(SOUND_BREVON_JUMP_390, -1, 1);
    }
    event_2260_72_end: ;
}
void Frames::event_func_16840()
{
    // event 2261_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2261_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (12))) goto event_2261_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(6)) > (((Active*)get_instance(brevon_3698_instances))->alterables->values.get(7)+300))) goto event_2261_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(11)) < (2))) goto event_2261_72_end;
        ((Active*)get_instance(brevon_3698_instances))->set_angle(0, 0);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(10, -15);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(5, ((Active*)get_instance(player_406_instances))->get_x());
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(9, 0);
        media.play_id(SOUND_BREVON_JUMP_390, -1, 1);
    }
    event_2261_72_end: ;
}
void Frames::event_func_16841()
{
    // event 2262_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2262_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (12))) goto event_2262_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(6)) > (((Active*)get_instance(brevon_3698_instances))->alterables->values.get(7)+400))) goto event_2262_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(11)) >= (2))) goto event_2262_72_end;
        ((Active*)get_instance(brevon_3698_instances))->set_angle(0, 0);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(10, -15);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(5, ((Active*)get_instance(player_406_instances))->get_x());
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(brevon_3698_instances))->set_direction(0);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(3, 13);
        ((Active*)get_instance(brevon_3698_instances))->force_frame(4);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(11, 0);
        media.play_id(SOUND_BREVON_JUMP_390, -1, 1);
        brevonhitbox_3797_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3797_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_2262_72_end: ;
}
void Frames::event_func_16842()
{
    // event 2263_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2263_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (13))) goto event_2263_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)) < (900))) goto event_2263_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.add(6, ((Active*)get_instance(brevon_3698_instances))->alterables->values.get(10));
    }
    event_2263_72_end: ;
}
void Frames::event_func_16843()
{
    // event 2264_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2264_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (13))) goto event_2264_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(6)) < (((Active*)get_instance(brevon_3698_instances))->alterables->values.get(7)))) goto event_2264_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)) < (900))) goto event_2264_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.add(10, 0.8);
    }
    event_2264_72_end: ;
}
void Frames::event_func_16844()
{
    // event 2265_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2265_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (13))) goto event_2265_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(10)) > (0))) goto event_2265_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(6)) >= (((Active*)get_instance(brevon_3698_instances))->alterables->values.get(7)))) goto event_2265_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)) < (900))) goto event_2265_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(6, ((Active*)get_instance(brevon_3698_instances))->alterables->values.get(7));
        ((Active*)get_instance(brevon_3698_instances))->force_frame(0);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(4, 900);
        media.play_id(SOUND_BREVON_STEP_2_222, -1, 1);
    }
    event_2265_72_end: ;
}
void Frames::event_func_16845()
{
    // event 2266_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2266_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (13))) goto event_2266_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)) > (915))) goto event_2266_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(brevon_3698_instances))->restore_frame();
        ((Active*)get_instance(brevon_3698_instances))->force_animation(0);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(8, 1);
    }
    event_2266_72_end: ;
}
void Frames::event_func_16846()
{
    // event 2267_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2267_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (14))) goto event_2267_72_end;
        ((Active*)get_instance(brevon_3698_instances))->force_animation(5);
        ((Active*)get_instance(brevon_3698_instances))->set_direction((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(8)-1)*8+1);
    }
    event_2267_72_end: ;
}
void Frames::event_func_16847()
{
    // event 2268_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2268_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) != (15))) goto event_2268_72_end;
        ((Active*)get_instance(brevonweaponarm_3796_instances))->set_visible(false);
    }
    event_2268_72_end: ;
}
void Frames::event_func_16848()
{
    // event 2269_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2269_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (15))) goto event_2269_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)) < (12))) goto event_2269_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()))) goto event_2269_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(8, -1);
        ((Active*)get_instance(brevon_3698_instances))->set_direction(16);
    }
    event_2269_72_end: ;
}
void Frames::event_func_16849()
{
    // event 2270_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2270_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (15))) goto event_2270_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)) < (12))) goto event_2270_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_2270_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(8, 1);
        ((Active*)get_instance(brevon_3698_instances))->set_direction(0);
    }
    event_2270_72_end: ;
}
void Frames::event_func_16850()
{
    // event 2271_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2271_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (15))) goto event_2271_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)) < (12))) goto event_2271_72_end;
        {
            FrameObject * parent = ((Active*)get_instance(brevon_3698_instances));
            if (parent == NULL) goto pos_end_2271_72_0;
            ((Active*)get_instance(brevonweaponarm_3796_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_2271_72_0: ;
        }
        ((Active*)get_instance(brevonweaponarm_3796_instances))->move_back(((Active*)get_instance(brevon_3698_instances)));
        ((Active*)get_instance(brevonweaponarm_3796_instances))->set_direction(((Active*)get_instance(brevon_3698_instances))->get_direction());
        ((Active*)get_instance(brevonweaponarm_3796_instances))->set_angle(((Active*)get_instance(brevonweaponarm_3796_instances))->alterables->values.get(0)*((Active*)get_instance(brevon_3698_instances))->alterables->values.get(8), 0);
        ((Active*)get_instance(brevonweaponarm_3796_instances))->set_visible(true);
        ((Active*)get_instance(brevon_3698_instances))->force_animation(17);
        ((Active*)get_instance(brevon_3698_instances))->force_frame(0);
    }
    event_2271_72_end: ;
}
void Frames::event_func_16851()
{
    // event 2272_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2272_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (15))) goto event_2272_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)) < (12))) goto event_2272_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(8)) == (1))) goto event_2272_72_end;
        ((Active*)get_instance(brevonweaponarm_3796_instances))->alterables->values.set(0, ((Active*)get_instance(brevonweaponarm_3796_instances))->alterables->values.get(0)+get_max(get_min(((((get_angle_int(((Active*)get_instance(brevon_3698_instances))->get_x()-((Active*)get_instance(player_406_instances))->get_x()+30, ((Active*)get_instance(brevon_3698_instances))->get_action_y()-((Active*)get_instance(player_406_instances))->get_y())-180)-((Active*)get_instance(brevonweaponarm_3796_instances))->alterables->values.get(0)+540)%MathHelper()%360)-180), 15), -1*15));
    }
    event_2272_72_end: ;
}
void Frames::event_func_16852()
{
    // event 2273_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2273_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (15))) goto event_2273_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)) < (12))) goto event_2273_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(8)) == (-1))) goto event_2273_72_end;
        ((Active*)get_instance(brevonweaponarm_3796_instances))->alterables->values.set(0, ((Active*)get_instance(brevonweaponarm_3796_instances))->alterables->values.get(0)+get_max(get_min(((((get_angle_int(((Active*)get_instance(player_406_instances))->get_x()-((Active*)get_instance(brevon_3698_instances))->get_x()+30, ((Active*)get_instance(brevon_3698_instances))->get_action_y()-((Active*)get_instance(player_406_instances))->get_y())-180)-((Active*)get_instance(brevonweaponarm_3796_instances))->alterables->values.get(0)+540)%MathHelper()%360)-180), 15), -1*15));
    }
    event_2273_72_end: ;
}
void Frames::event_func_16853()
{
    // event 2274_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2274_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (15))) goto event_2274_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)) == (12))) goto event_2274_72_end;
        FrameObject * single_instance_2274_72_0; single_instance_2274_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(brevonweaponarm_3796_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2274_72_0 == NULL)
                    single_instance_2274_72_0 = new_obj;
            }
        }
        if (single_instance_2274_72_0 == NULL) {
            single_instance_2274_72_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_2274_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2274_72_0))->set_x_scale(0.5);
        ((Active*)((Active*)single_instance_2274_72_0))->set_angle(((Active*)get_instance(brevonweaponarm_3796_instances))->get_angle(), 0);
        FrameObject * single_instance_2274_72_1; single_instance_2274_72_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(brevonweaponarm_3796_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_brevonsuitlaser_3756(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2274_72_1 == NULL)
                    single_instance_2274_72_1 = new_obj;
            }
        }
        if (single_instance_2274_72_1 == NULL) {
            single_instance_2274_72_1 = add_object(create_brevonsuitlaser_3756(0, 0), 0);
            single_instance_2274_72_1->destroy();
        }
        ((Active*)((Active*)single_instance_2274_72_1))->alterables->values.set(2, ((Active*)get_instance(brevonweaponarm_3796_instances))->alterables->values.get(0)*((Active*)get_instance(brevon_3698_instances))->alterables->values.get(8)+(((Active*)get_instance(brevon_3698_instances))->alterables->values.get(8)-1)*90);
        ((Active*)((Active*)single_instance_2274_72_1))->alterables->values.set(3, 15);
        ((Active*)((Active*)single_instance_2274_72_1))->alterables->values.set(0, ((Active*)single_instance_2274_72_1)->get_x());
        ((Active*)((Active*)single_instance_2274_72_1))->alterables->values.set(1, ((Active*)single_instance_2274_72_1)->get_y());
        ((Active*)((Active*)single_instance_2274_72_1))->set_angle(((Active*)single_instance_2274_72_1)->alterables->values.get(2), 0);
        media.play_id(SOUND_BREVONMECH_LASER_341, -1, 1);
    }
    event_2274_72_end: ;
}
void Frames::event_func_16854()
{
    // event 2275_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2275_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (15))) goto event_2275_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)) > (12))) goto event_2275_72_end;
        ((Active*)get_instance(brevon_3698_instances))->force_frame(1);
        {
            FrameObject * parent = ((Active*)get_instance(brevon_3698_instances));
            if (parent == NULL) goto pos_end_2275_72_0;
            ((Active*)get_instance(brevonweaponarm_3796_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_2275_72_0: ;
        }
        ((Active*)get_instance(brevonweaponarm_3796_instances))->move_back(((Active*)get_instance(brevon_3698_instances)));
        ((Active*)get_instance(brevonweaponarm_3796_instances))->set_direction(((Active*)get_instance(brevon_3698_instances))->get_direction());
        ((Active*)get_instance(brevonweaponarm_3796_instances))->set_angle((((Active*)get_instance(brevonweaponarm_3796_instances))->alterables->values.get(0)+60)*((Active*)get_instance(brevon_3698_instances))->alterables->values.get(8), 0);
        ((Active*)get_instance(brevonweaponarm_3796_instances))->set_visible(true);
    }
    event_2275_72_end: ;
}
void Frames::event_func_16855()
{
    // event 2276_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2276_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (15))) goto event_2276_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(4)) > (25))) goto event_2276_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(3, 3);
        ((Active*)get_instance(brevon_3698_instances))->force_animation(7);
        ((Active*)get_instance(brevon_3698_instances))->restore_frame();
    }
    event_2276_72_end: ;
}
void Frames::event_func_16856()
{
    // event 2277_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2277_72_end;
        if (!((((Active*)get_instance(brevoncrosshair7_3807_instances))->alterables->values.get(0)) < (32))) goto event_2277_72_end;
        ((Active*)get_instance(brevoncrosshair6_3806_instances))->set_y(((Active*)get_instance(brevoncrosshair6_3806_instances))->get_y()-1);
        ((Active*)get_instance(brevoncrosshair7_3807_instances))->set_y(((Active*)get_instance(brevoncrosshair7_3807_instances))->get_y()-1);
        ((Active*)get_instance(brevoncrosshair7_3807_instances))->alterables->values.add(0, 1);
    }
    event_2277_72_end: ;
}
void Frames::event_func_16857()
{
    // event 2278_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2278_72_end;
        ((Active*)get_instance(brevoncrosshair7_3807_instances))->set_x_scale(((Active*)get_instance(brevonhitbox_3797_instances, default_active_instance))->alterables->values.get(0)/MathHelper()/160.0);
    }
    event_2278_72_end: ;
}
void Frames::event_func_16858()
{
    // event 2279_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2279_72_end;
        if (((Active*)get_instance(brevon_3698_instances))->test_animation(10)) goto event_2279_72_end;
        brevonhitbox_3797_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3797_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_2279_72_end: ;
}
void Frames::event_func_16859()
{
    // event 2280_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2280_72_end;
        if (!(((Active*)get_instance(brevon_3698_instances))->test_animation(10))) goto event_2280_72_end;
        brevonhitbox_3797_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3797_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
    }
    event_2280_72_end: ;
}
void Frames::event_func_16860()
{
    // event 2281_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2281_72_end;
        brevonhitbox_3797_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3797_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (2))) { it.deselect(); continue; }
        }
        if (!brevonhitbox_3797_instances.has_selection()) goto event_2281_72_end;
        {
            ((Active*)get_instance(brevon_3698_instances))->set_shader(Render::INVERT);
        }
    }
    event_2281_72_end: ;
}
void Frames::event_func_16861()
{
    // event 2282_72
    bool or_result_2282_72 = false;
    bool or_temp_result_2282_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2282_72_0_end;
        brevonhitbox_3797_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3797_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (2))) { it.deselect(); continue; }
        }
        if (!brevonhitbox_3797_instances.has_selection()) goto or_event_2282_72_0_end;
        or_result_2282_72 = true;
        or_temp_result_2282_72_0 = true;
    }
    or_event_2282_72_0_end: ;
    brevonhitbox_3797_instances.clear_saved_selection();
    if (or_temp_result_2282_72_0) {
        brevonhitbox_3797_instances.save_selection();
    }
    // event 2282_72
    bool or_temp_result_2282_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2282_72_1_end;
        brevonhitbox_3797_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3797_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!brevonhitbox_3797_instances.has_selection()) goto or_event_2282_72_1_end;
        or_result_2282_72 = true;
        or_temp_result_2282_72_1 = true;
    }
    or_event_2282_72_1_end: ;
    if (or_temp_result_2282_72_1) {
        brevonhitbox_3797_instances.save_selection();
    }
    // event 2282_72
    bool or_temp_result_2282_72_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2282_72_2_end;
        brevonhitbox_3797_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3797_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
        }
        if (!brevonhitbox_3797_instances.has_selection()) goto or_event_2282_72_2_end;
        or_result_2282_72 = true;
        or_temp_result_2282_72_2 = true;
        or_event_2282_72_2_end: ;
        if (or_temp_result_2282_72_2) {
            brevonhitbox_3797_instances.save_selection();
        }
        if (!or_result_2282_72) goto or_final_or_event_2282_72_2_end;
        brevonhitbox_3797_instances.empty_selection();
        if (or_temp_result_2282_72_0 || or_temp_result_2282_72_1 || or_temp_result_2282_72_2) {
            brevonhitbox_3797_instances.restore_selection();
        }
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    or_final_or_event_2282_72_2_end: ;
}
void Frames::event_func_16862()
{
    // event 2283_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2283_72_end;
        brevonhitbox_3797_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3797_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!brevonhitbox_3797_instances.has_selection()) goto event_2283_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) < (60))) goto event_2283_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(3, 60);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(10, -4);
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(1, 5);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(9, get_max(-1, get_min(((Active*)get_single(brevonhitbox_3797_instances, default_active_instance))->alterables->values.get(23), 1))*10);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(8, 0-get_max(-1, get_min(((Active*)get_single(brevonhitbox_3797_instances, default_active_instance))->alterables->values.get(23), 1)));
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_87);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_unqueue_music_74);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.sub(6, 2);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(brevoncrosshair7_3807_instances))->set_visible(false);
        ((Active*)get_instance(brevoncrosshair6_3806_instances))->set_visible(false);
            group_pause_1 = false;
    
        media.play(str_data_voices_42+global_strings->get(11)+str_br_brevon_bigno_ogg_267, 27-1);
    }
    event_2283_72_end: ;
}
void Frames::event_func_16863()
{
    // event 2284_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2284_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (60))) goto event_2284_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(9)) > (-2))) goto event_2284_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(9)) < (2))) goto event_2284_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(8, -1);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(9, 10);
    }
    event_2284_72_end: ;
}
void Frames::event_func_16864()
{
    // event 2285_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2285_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (60))) goto event_2285_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.add(10, 0.4);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.add(5, ((Active*)get_instance(brevon_3698_instances))->alterables->values.get(9));
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.add(6, ((Active*)get_instance(brevon_3698_instances))->alterables->values.get(10));
        ((Active*)get_instance(brevon_3698_instances))->force_animation(8);
        ((Active*)get_instance(brevon_3698_instances))->set_direction((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(8)-1)*8);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(6, get_min(((Active*)get_instance(brevon_3698_instances))->alterables->values.get(6), ((Active*)get_instance(brevon_3698_instances))->alterables->values.get(7)));
    }
    event_2285_72_end: ;
}
void Frames::event_func_16865()
{
    // event 2286_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2286_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) >= (60))) goto event_2286_72_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) != (1))) goto event_2286_72_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4), 5));
    }
    event_2286_72_end: ;
}
void Frames::event_func_16866()
{
    // event 2287_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2287_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) >= (60))) goto event_2287_72_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*19+((Active*)get_instance(brevon_3698_instances))->alterables->values.get(5))*0.05);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)*19+((Active*)get_instance(brevon_3698_instances))->alterables->values.get(6))*0.05);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(4, 1);
    }
    event_2287_72_end: ;
}
void Frames::event_func_16867()
{
    // event 2288_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2288_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (60))) goto event_2288_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(10)) > (0))) goto event_2288_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(6)) >= (((Active*)get_instance(brevon_3698_instances))->alterables->values.get(7)))) goto event_2288_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(brevon_3698_instances))->set_layer(5-1);
    }
    event_2288_72_end: ;
}
void Frames::event_func_16868()
{
    // event 2289_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2289_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (61))) goto event_2289_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.add(5, ((Active*)get_instance(brevon_3698_instances))->alterables->values.get(9));
        ((Active*)get_instance(brevon_3698_instances))->force_animation(8);
        ((Active*)get_instance(brevon_3698_instances))->set_direction((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(8)-1)*8+2);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(9, ((Active*)get_instance(brevon_3698_instances))->alterables->values.get(9)*0.95);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(brevon_3698_instances))->move_front();
    }
    event_2289_72_end: ;
}
void Frames::event_func_16869()
{
    // event 2290_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2290_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) >= (61))) goto event_2290_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (60))) goto event_2290_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) < (102))) goto event_2290_72_end;
        {
            loop_gui_shiftup_running = true;
            int times = int(1);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_14();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
    }
    event_2290_72_end: ;
}
void Frames::event_func_16870()
{
    // event 2291_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2291_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) >= (60))) goto event_2291_72_end;
        if (!((((Active*)get_instance(capturedmilla_3777_instances))->get_y()) < (((Active*)get_instance(brevon_3698_instances))->alterables->values.get(7)-14))) goto event_2291_72_end;
        ((Active*)get_instance(capturedmilla_3777_instances))->set_y(get_min(((Active*)get_instance(capturedmilla_3777_instances))->get_y()+((Active*)get_instance(capturedmilla_3777_instances))->alterables->values.get(0), ((Active*)get_instance(brevon_3698_instances))->alterables->values.get(7)-14));
        ((Active*)get_instance(capturedmilla_3777_instances))->alterables->values.add(0, 0.3);
    }
    event_2291_72_end: ;
}
void Frames::event_func_16871()
{
    // event 2292_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2292_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) >= (60))) goto event_2292_72_end;
        if (!((((Active*)get_instance(capturedmilla_3777_instances))->get_y()) >= (((Active*)get_instance(brevon_3698_instances))->alterables->values.get(7)-14))) goto event_2292_72_end;
        if (not_always_2292_72 > loop_count) {
            not_always_2292_72 = loop_count + 2;
            goto event_2292_72_end;
        }
        not_always_2292_72 = loop_count + 2;
        ((Active*)get_instance(capturedmilla_3777_instances))->set_direction(1);
    }
    event_2292_72_end: ;
}
void Frames::event_func_16872()
{
    // event 2293_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2293_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (61))) goto event_2293_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (60))) goto event_2293_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_2293_72_end;
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(3, 62);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(12, 0);
        if (!group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1) {
            group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1 = true;
        }
    }
    event_2293_72_end: ;
}
void Frames::event_func_16873()
{
    // event 2294_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2294_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (62))) goto event_2294_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (80))) goto event_2294_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (5))) goto event_2294_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_2294_72_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(8);
        }
    }
    event_2294_72_end: ;
}
