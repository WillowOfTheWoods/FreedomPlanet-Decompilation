#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_2310()
{
    // event 864_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_864_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_864_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0))) goto event_864_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)-0.2, 0));
    }
    event_864_13_end: ;
}
void Frames::event_func_2311()
{
    // event 865_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_865_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_865_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (0))) goto event_865_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+0.2, 0));
    }
    event_865_13_end: ;
}
void Frames::event_func_2312()
{
    // event 866_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_866_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_866_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (-2))) goto event_866_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (2))) goto event_866_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
    }
    event_866_13_end: ;
}
void Frames::event_func_2313()
{
    // event 867_13
    bool or_result_867_13 = false;
    bool or_temp_result_867_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto or_event_867_13_0_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_867_13_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_867_13_0_end;
        or_result_867_13 = true;
        or_temp_result_867_13_0 = true;
    }
    or_event_867_13_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    playerreflect_464_instances.clear_saved_selection();
    if (or_temp_result_867_13_0) {
        playerinput_19_instances.save_selection();
        playerreflect_464_instances.save_selection();
    }
    // event 867_13
    bool or_temp_result_867_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto or_event_867_13_1_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_867_13_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_867_13_1_end;
        or_result_867_13 = true;
        or_temp_result_867_13_1 = true;
        or_event_867_13_1_end: ;
        if (or_temp_result_867_13_1) {
            playerinput_19_instances.save_selection();
            playerreflect_464_instances.save_selection();
        }
        if (!or_result_867_13) goto or_final_or_event_867_13_1_end;
        playerreflect_464_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_867_13_0 || or_temp_result_867_13_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_867_13_0 || or_temp_result_867_13_1) {
            playerreflect_464_instances.restore_selection();
        }
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0+(1-((Active*)get_instance(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(11))*4);
        }
    }
    or_final_or_event_867_13_1_end: ;
}
void Frames::event_func_2314()
{
    // event 868_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_868_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_868_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_868_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_868_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(2, 45*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1+(1-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11))*4);
        }
    }
    event_868_13_end: ;
}
void Frames::event_func_2315()
{
    // event 869_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_869_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_869_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (0))) goto event_869_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_869_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(2+(1-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11))*4);
        }
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(2, -45*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
    }
    event_869_13_end: ;
}
void Frames::event_func_2316()
{
    // event 870_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_870_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_870_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 20);
        ((Active*)get_instance(playerreflect_464_instances))->set_direction(((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_direction());
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(2, ((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(2)+((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_angle());
        ((Active*)get_instance(playerreflect_464_instances))->set_angle(((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(2), 0);
        ((Active*)get_instance(playerreflect_464_instances))->set_x(((Active*)get_instance(player_406_instances))->get_x()+sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*-12);
        ((Active*)get_instance(playerreflect_464_instances))->set_y(((Active*)get_instance(player_406_instances))->get_y()+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*-12);
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(true);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(6, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
    }
    event_870_13_end: ;
}
void Frames::event_func_2317()
{
    // event 871_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_871_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(13)) == (0))) goto event_871_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_871_13_end;
        if (((Active*)get_instance(playerreflect_464_instances))->test_animation(2)) goto event_871_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 5);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(3, ((Active*)get_instance(playerreflect_464_instances))->get_x());
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(4, ((Active*)get_instance(playerreflect_464_instances))->get_y());
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1));
        media.play_id(SOUND_MILLA_SHOT_2_418, -1, 1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_871_13_end: ;
}
void Frames::event_func_2318()
{
    // event 872_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_872_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(13)) == (0))) goto event_872_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_872_13_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->test_animation(2))) goto event_872_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1+(1-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11))*4))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_872_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)+5, 5));
    }
    event_872_13_end: ;
}
void Frames::event_func_2319()
{
    // event 873_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_873_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(13)) == (0))) goto event_873_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_873_13_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->test_animation(2))) goto event_873_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2+(1-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11))*4))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_873_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)-5, -5));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
    }
    event_873_13_end: ;
}
void Frames::event_func_2320()
{
    // event 874_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_874_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(13)) == (0))) goto event_874_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_874_13_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->test_animation(2))) goto event_874_13_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 5);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(3, ((Active*)get_instance(playerreflect_464_instances))->get_x());
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(4, ((Active*)get_instance(playerreflect_464_instances))->get_y());
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1));
        media.play_id(SOUND_MILLA_SHOTSUPER_419, -1, 1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(5);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, ((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(6));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)*-7);
    }
    event_874_13_end: ;
}
void Frames::event_func_2321()
{
    // event 875_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_875_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (6))) goto event_875_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11));
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 40-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)*40);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
    }
    event_875_13_end: ;
}
void Frames::event_func_2322()
{
    // event 876_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_876_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_876_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_876_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
    }
    event_876_13_end: ;
}
void Frames::event_func_2323()
{
    // event 877_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_877_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_877_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_877_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, -1);
    }
    event_877_13_end: ;
}
void Frames::event_func_2324()
{
    // event 878_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1)) goto event_878_13_end;
        if (!(frame_time <= 0.3)) goto event_878_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (5))) goto event_878_13_end;
        if (!((global_values->get(4)) >= (0))) goto event_878_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) == (0))) goto event_878_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (40))) goto event_878_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_878_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 37);
    }
    event_878_13_end: ;
}
void Frames::event_func_2325()
{
    // event 879_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1)) goto event_879_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (5))) goto event_879_13_end;
        if (!((((Counter*)get_instance(guirings_127_instances))->value) > (8))) goto event_879_13_end;
        ((Counter*)get_instance(guirings_127_instances))->set(8);
    }
    event_879_13_end: ;
}
void Frames::event_func_2326()
{
    // event 880_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1)) goto event_880_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (5))) goto event_880_13_end;
        if (!media.is_sample_playing(SOUND_TORQUE_HOVER_2_483)) goto event_880_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (14))) goto event_880_13_end;
        media.stop_sample(SOUND_TORQUE_HOVER_2_483);
    }
    event_880_13_end: ;
}
void Frames::event_func_2327()
{
    // event 882_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_882_13_end;
        guiweaponslot_478_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(40);
        }
        guiammo_347_instances.clear_selection();
        for (ObjectIterator it(guiammo_347_instances); !it.end(); ++it) {
            ((Counter*)*it)->blend_color.set_semi_transparency(40);
        }
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(guiscoretimerings_470_instances))->get_y());
        }
        for (ObjectIterator it(guiammo_347_instances); !it.end(); ++it) {
            ((Counter*)*it)->set_y(((Active*)get_instance(guiscoretimerings_470_instances))->get_y()+28);
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6), 999));
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7), 999));
            ((Active*)*it)->alterables->values.set(8, get_min(((Active*)*it)->alterables->values.get(8), 999));
        }
    }
    event_882_13_end: ;
}
void Frames::event_func_2328()
{
    // event 883_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_883_13_end;
        guiweaponslot_478_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!guiweaponslot_478_instances.has_selection()) goto event_883_13_end;
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(20);
        }
    }
    event_883_13_end: ;
}
void Frames::event_func_2329()
{
    // event 884_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_884_13_end;
        guiweaponslot_478_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!guiweaponslot_478_instances.has_selection()) goto event_884_13_end;
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(21);
        }
    }
    event_884_13_end: ;
}
void Frames::event_func_2330()
{
    // event 885_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_885_13_end;
        guiweaponslot_478_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!guiweaponslot_478_instances.has_selection()) goto event_885_13_end;
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 26));
        }
    }
    event_885_13_end: ;
}
void Frames::event_func_2331()
{
    // event 886_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_886_13_end;
        guiweaponslot_478_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!guiweaponslot_478_instances.has_selection()) goto event_886_13_end;
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(5+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 26)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 27));
        }
    }
    event_886_13_end: ;
}
void Frames::event_func_2332()
{
    // event 887_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_887_13_end;
        guiammo_347_instances.clear_selection();
        for (ObjectIterator it(guiammo_347_instances); !it.end(); ++it) {
            if (!(((Counter*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!guiammo_347_instances.has_selection()) goto event_887_13_end;
        for (ObjectIterator it(guiammo_347_instances); !it.end(); ++it) {
            ((Counter*)*it)->set(((Active*)get_instance(playerskintorquearm_466_instances, it.current_index, default_active_instance))->alterables->values.get(6));
        }
    }
    event_887_13_end: ;
}
void Frames::event_func_2333()
{
    // event 888_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_888_13_end;
        guiweaponslot_478_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!guiweaponslot_478_instances.has_selection()) goto event_888_13_end;
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 28));
        }
    }
    event_888_13_end: ;
}
void Frames::event_func_2334()
{
    // event 889_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_889_13_end;
        guiweaponslot_478_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!guiweaponslot_478_instances.has_selection()) goto event_889_13_end;
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(5+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 28)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 29));
        }
    }
    event_889_13_end: ;
}
void Frames::event_func_2335()
{
    // event 890_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_890_13_end;
        guiammo_347_instances.clear_selection();
        for (ObjectIterator it(guiammo_347_instances); !it.end(); ++it) {
            if (!(((Counter*)(*it))->test_directions(2))) { it.deselect(); continue; }
        }
        if (!guiammo_347_instances.has_selection()) goto event_890_13_end;
        for (ObjectIterator it(guiammo_347_instances); !it.end(); ++it) {
            ((Counter*)*it)->set(((Active*)get_instance(playerskintorquearm_466_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
    }
    event_890_13_end: ;
}
void Frames::event_func_2336()
{
    // event 891_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_891_13_end;
        guiweaponslot_478_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!guiweaponslot_478_instances.has_selection()) goto event_891_13_end;
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 30));
        }
    }
    event_891_13_end: ;
}
void Frames::event_func_2337()
{
    // event 892_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_892_13_end;
        guiweaponslot_478_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (7))) { it.deselect(); continue; }
        }
        if (!guiweaponslot_478_instances.has_selection()) goto event_892_13_end;
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(5+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 30)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 31));
        }
    }
    event_892_13_end: ;
}
void Frames::event_func_2338()
{
    // event 893_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_893_13_end;
        guiammo_347_instances.clear_selection();
        for (ObjectIterator it(guiammo_347_instances); !it.end(); ++it) {
            if (!(((Counter*)(*it))->test_directions(4))) { it.deselect(); continue; }
        }
        if (!guiammo_347_instances.has_selection()) goto event_893_13_end;
        for (ObjectIterator it(guiammo_347_instances); !it.end(); ++it) {
            ((Counter*)*it)->set(((Active*)get_instance(playerskintorquearm_466_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
    }
    event_893_13_end: ;
}
void Frames::event_func_2339()
{
    // event 894_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_894_13_end;
        guiweaponslot_478_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2+1))) { it.deselect(); continue; }
        }
        if (!guiweaponslot_478_instances.has_selection()) goto event_894_13_end;
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(get_min(((Active*)*it)->alterables->values.get(3)/MathHelper()/2, 4)%MathHelper()%3);
        }
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+1, 30));
        }
    }
    event_894_13_end: ;
}
void Frames::event_func_2340()
{
    // event 895_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_895_13_end;
        guiammo_347_instances.clear_selection();
        for (ObjectIterator it(guiammo_347_instances); !it.end(); ++it) {
            if (!(((Counter*)(*it))->test_direction(((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)-1))) { it.deselect(); continue; }
        }
        if (!guiammo_347_instances.has_selection()) goto event_895_13_end;
        for (ObjectIterator it(guiammo_347_instances); !it.end(); ++it) {
            ((Counter*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_895_13_end: ;
}
void Frames::event_func_2341()
{
    // event 898_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_898_13_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerskintorque_467_instances, it.current_index));
            if (parent == NULL) goto pos_end_898_13_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_898_13_0: ;
        }
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)+((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->get_angle()+((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->alterables->values.get(1)*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16), 0);
            ((Active*)*it)->set_direction(((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->set_layer(((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->layer->index+1-1);
        }
        {
            playerskintorque_467_instances.clear_selection();
            ObjectIterator other_it(playerskintorque_467_instances);
            for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_898_13_1_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_898_13_1_end: ;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-1, 0));
            ((Active*)*it)->alterables->flags.disable(3);
        }
    }
    event_898_13_end: ;
}
void Frames::event_func_2342()
{
    // event 899_13
    bool or_result_899_13 = false;
    bool or_temp_result_899_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_899_13_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (11))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_899_13_0_end;
        or_result_899_13 = true;
        or_temp_result_899_13_0 = true;
    }
    or_event_899_13_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_899_13_0) {
        playermovementvalues_245_instances.save_selection();
    }
    // event 899_13
    bool or_temp_result_899_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_899_13_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) >= (48))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_899_13_1_end;
        or_result_899_13 = true;
        or_temp_result_899_13_1 = true;
        or_event_899_13_1_end: ;
        playerothers_128_instances.clear_saved_selection();
        if (or_temp_result_899_13_1) {
            playerothers_128_instances.save_selection();
        }
        if (!or_result_899_13) goto or_final_or_event_899_13_1_end;
        playermovementvalues_245_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        if (or_temp_result_899_13_0) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_899_13_1) {
            playerothers_128_instances.restore_selection();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    or_final_or_event_899_13_1_end: ;
}
void Frames::event_func_2343()
{
    // event 900_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_900_13_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_900_13_end;
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-4, 0));
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_900_13_end: ;
}
void Frames::event_func_2344()
{
    // event 901_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_901_13_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_901_13_end;
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-1, 0));
        }
    }
    event_901_13_end: ;
}
void Frames::event_func_2345()
{
    // event 902_13
    bool or_result_902_13 = false;
    bool or_temp_result_902_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_902_13_0_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (15))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto or_event_902_13_0_end;
        or_result_902_13 = true;
        or_temp_result_902_13_0 = true;
    }
    or_event_902_13_0_end: ;
    playerskintorquearm_466_instances.clear_saved_selection();
    if (or_temp_result_902_13_0) {
        playerskintorquearm_466_instances.save_selection();
    }
    // event 902_13
    bool or_temp_result_902_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_902_13_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (11))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_902_13_1_end;
        or_result_902_13 = true;
        or_temp_result_902_13_1 = true;
    }
    or_event_902_13_1_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_902_13_1) {
        playermovementvalues_245_instances.save_selection();
    }
    // event 902_13
    bool or_temp_result_902_13_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_902_13_2_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (37))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_902_13_2_end;
        or_result_902_13 = true;
        or_temp_result_902_13_2 = true;
    }
    or_event_902_13_2_end: ;
    if (or_temp_result_902_13_2) {
        playermovementvalues_245_instances.save_selection();
    }
    // event 902_13
    bool or_temp_result_902_13_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_902_13_3_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (90))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_902_13_3_end;
        or_result_902_13 = true;
        or_temp_result_902_13_3 = true;
        or_event_902_13_3_end: ;
        if (or_temp_result_902_13_3) {
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_902_13) goto or_final_or_event_902_13_3_end;
        playermovementvalues_245_instances.empty_selection();
        playerskintorquearm_466_instances.empty_selection();
        if (or_temp_result_902_13_1 || or_temp_result_902_13_2 || or_temp_result_902_13_3) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_902_13_0) {
            playerskintorquearm_466_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    or_final_or_event_902_13_3_end: ;
}
void Frames::event_func_2346()
{
    // event 903_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_903_13_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_903_13_end;
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(2, 1);
        }
    }
    event_903_13_end: ;
}
void Frames::event_func_2347()
{
    // event 904_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_904_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (0))) goto event_904_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (36))) goto event_904_13_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)*45, 0)-get_max(((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)*45, 0));
        }
    }
    event_904_13_end: ;
}
void Frames::event_func_2348()
{
    // event 905_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_905_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (0))) goto event_905_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (36))) goto event_905_13_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_905_13_end: ;
}
void Frames::event_func_2349()
{
    // event 906_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_906_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (1))) goto event_906_13_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) != (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) != (-90))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_906_13_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_906_13_end: ;
}
void Frames::event_func_2350()
{
    // event 907_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_907_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (1))) goto event_907_13_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) != (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) != (-90))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_907_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (36))) goto event_907_13_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)*45, 0)-get_max(((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)*45, 0));
        }
    }
    event_907_13_end: ;
}
void Frames::event_func_2351()
{
    // event 908_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_908_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (1))) goto event_908_13_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) != (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) != (-90))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_908_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (36))) goto event_908_13_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_908_13_end: ;
}
void Frames::event_func_2352()
{
    // event 909_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_909_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (1))) goto event_909_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (11))) goto event_909_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
    }
    event_909_13_end: ;
}
void Frames::event_func_2353()
{
    // event 910_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_910_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (1))) goto event_910_13_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_910_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (6))) goto event_910_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (7))) goto event_910_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_910_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_910_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_910_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (11))) goto event_910_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (37))) goto event_910_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (39))) goto event_910_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) < (90))) goto event_910_13_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 60);
            ((Active*)*it)->alterables->values.set(2, 8-((Active*)*it)->alterables->values.get(6)*2);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(5, 0);
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(playerskintorque_467_instances, it.current_index));
            if (parent == NULL) goto pos_end_910_13_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_910_13_0: ;
        }
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_single(playerskintorque_467_instances, it.current_index, default_active_instance))->get_angle()+(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)-1)*90+((Active*)get_single(playerskintorque_467_instances, it.current_index, default_active_instance))->alterables->values.get(1)*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        }
        {
            loop_weapon_running = true;
            int times = int(1);
            loop_weapon_index = 0;
            while (loop_weapon_index < times) {
                loop_weapon_13();
                if (!loop_weapon_running) break;
                loop_weapon_index++;
            }
        }
        // {}
        // {(467, 2): 'playerskintorque_467_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_910_13_end: ;
}
void Frames::event_func_2354()
{
    // event 919_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_919_13_end;
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) != (0))) { it.deselect(); continue; }
        }
        if (!effectswhiteburst_5_instances.has_selection()) goto event_919_13_end;
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->get_x()+((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->set_y(((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->get_y()+((Active*)*it)->alterables->values.get(8));
        }
    }
    event_919_13_end: ;
}
void Frames::event_func_2355()
{
    // event 920_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_920_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_920_13_end;
        if (not_always_920_13 > loop_count) {
            not_always_920_13 = loop_count + 2;
            goto event_920_13_end;
        }
        not_always_920_13 = loop_count + 2;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(3)+1)%MathHelper()%4);
        }
        guiweaponslot_478_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        media.play_id(SOUND_WEAPON_SWITCH_457, -1, 1);
    }
    event_920_13_end: ;
}
void Frames::event_func_2356()
{
    // event 933_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_933_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (1))) goto event_933_13_end;
        if (!((((Active*)get_instance(playerskintorquearm_466_instances, default_active_instance))->alterables->values.get(5+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3))) > (0))) goto event_933_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (3))) goto event_933_13_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (0))) goto event_933_13_end;
        if (not_always_933_13 > loop_count) {
            not_always_933_13 = loop_count + 2;
            goto event_933_13_end;
        }
        not_always_933_13 = loop_count + 2;
        media.play_id(SOUND_COMMON_FLAMETHROWER2_263, -1, 1);
    }
    event_933_13_end: ;
}
void Frames::event_func_2357()
{
    // event 937_13
    bool or_result_937_13 = false;
    bool or_temp_result_937_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_937_13_0_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (3))) goto or_event_937_13_0_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (2))) goto or_event_937_13_0_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (7))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto or_event_937_13_0_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto or_event_937_13_0_end;
        or_result_937_13 = true;
        or_temp_result_937_13_0 = true;
    }
    or_event_937_13_0_end: ;
    playerskintorquearm_466_instances.clear_saved_selection();
    if (or_temp_result_937_13_0) {
        playerskintorquearm_466_instances.save_selection();
    }
    // event 937_13
    bool or_temp_result_937_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_937_13_1_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (3))) goto or_event_937_13_1_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 25+((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*2)) == (2))) goto or_event_937_13_1_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto or_event_937_13_1_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto or_event_937_13_1_end;
        or_result_937_13 = true;
        or_temp_result_937_13_1 = true;
        or_event_937_13_1_end: ;
        if (or_temp_result_937_13_1) {
            playerskintorquearm_466_instances.save_selection();
        }
        if (!or_result_937_13) goto or_final_or_event_937_13_1_end;
        playerskintorquearm_466_instances.empty_selection();
        if (or_temp_result_937_13_0 || or_temp_result_937_13_1) {
            playerskintorquearm_466_instances.restore_selection();
        }
        FrameObject * single_instance_937_13_0; single_instance_937_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 8;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_937_13_0 == NULL)
                    single_instance_937_13_0 = new_obj;
            }
        }
        if (single_instance_937_13_0 == NULL) {
            single_instance_937_13_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_937_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_937_13_0))->force_animation(10);
        ((Active*)((Active*)single_instance_937_13_0))->force_frame(26);
        ((Active*)((Active*)single_instance_937_13_0))->alterables->values.set(0, ((Active*)single_instance_937_13_0)->get_x());
        ((Active*)((Active*)single_instance_937_13_0))->alterables->values.set(1, ((Active*)single_instance_937_13_0)->get_y());
        ((Active*)((Active*)single_instance_937_13_0))->alterables->values.set(9, 12);
        ((Active*)((Active*)single_instance_937_13_0))->alterables->values.set(7, -72);
        ((Active*)((Active*)single_instance_937_13_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_937_13_0))->alterables->values.set(13, ((Active*)get_instance(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_937_13_0))->alterables->values.set(10, 1);
        ((Active*)((Active*)single_instance_937_13_0))->alterables->values.set(8, 2);
    }
    or_final_or_event_937_13_1_end: ;
}
void Frames::event_func_2358()
{
    // event 941_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_941_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(10)) <= (0))) goto event_941_13_end;
        playerprojectile_337_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_20)) goto event_941_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (20))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_941_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_941_13_end;
        FrameObject * single_instance_941_13_0; single_instance_941_13_0 = pick_random(qualifier_20);
        if (single_instance_941_13_0 == NULL) goto event_941_13_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (15))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_941_13_end;
        ((Active*)((Active*)single_instance_941_13_0))->alterables->values.set(2, 3);
        ((Active*)((Active*)single_instance_941_13_0))->alterables->values.set(23, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(2)/MathHelper()/2.0);
        ((Active*)((Active*)single_instance_941_13_0))->alterables->values.set(24, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(3)/MathHelper()/2.0);
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_941_13_0))->alterables->values.sub(0, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(8));
        {
            ((Active*)single_instance_941_13_0)->set_shader(Render::INVERT);
        }
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.add(0, 5);
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_941_13_end: ;
}
void Frames::event_func_2359()
{
    // event 942_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_942_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(10)) <= (0))) goto event_942_13_end;
        playerprojectile_337_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_20)) goto event_942_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (20))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_942_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_942_13_end;
        FrameObject * single_instance_942_13_0; single_instance_942_13_0 = pick_random(qualifier_20);
        if (single_instance_942_13_0 == NULL) goto event_942_13_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (15))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_942_13_end;
        ((Active*)((Active*)single_instance_942_13_0))->alterables->values.set(2, 3);
        ((Active*)((Active*)single_instance_942_13_0))->alterables->values.set(23, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(2)/MathHelper()/2.0);
        ((Active*)((Active*)single_instance_942_13_0))->alterables->values.set(24, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(3)/MathHelper()/2.0);
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_942_13_0))->alterables->values.sub(0, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(8));
        {
            ((Active*)single_instance_942_13_0)->set_shader(Render::INVERT);
        }
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.add(0, 5);
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        FrameObject * single_instance_942_13_1; single_instance_942_13_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_942_13_1 == NULL)
                    single_instance_942_13_1 = new_obj;
            }
        }
        if (single_instance_942_13_1 == NULL) {
            single_instance_942_13_1 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_942_13_1->destroy();
        }
        ((Active*)((Active*)single_instance_942_13_1))->set_direction(5);
        ((Active*)((Active*)single_instance_942_13_1))->alterables->values.set(6, 1);
    }
    event_942_13_end: ;
}
void Frames::event_func_2360()
{
    // event 943_13
    bool or_result_943_13 = false;
    bool or_temp_result_943_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_943_13_0_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_943_13_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_7)) goto or_event_943_13_0_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto or_event_943_13_0_end;
        or_result_943_13 = true;
        or_temp_result_943_13_0 = true;
    }
    or_event_943_13_0_end: ;
    qualifier_7.clear_saved_selection();
    playerprojectile_337_instances.clear_saved_selection();
    if (or_temp_result_943_13_0) {
        qualifier_7.save_selection();
        playerprojectile_337_instances.save_selection();
    }
    // event 943_13
    bool or_temp_result_943_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_943_13_1_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_943_13_1_end;
        or_result_943_13 = true;
        or_temp_result_943_13_1 = true;
        or_event_943_13_1_end: ;
        if (or_temp_result_943_13_1) {
            playerprojectile_337_instances.save_selection();
        }
        if (!or_result_943_13) goto or_final_or_event_943_13_1_end;
        playerprojectile_337_instances.clear_selection();
        qualifier_7.clear_selection();
        if (or_temp_result_943_13_0 || or_temp_result_943_13_1) {
            playerprojectile_337_instances.restore_selection();
        }
        if (or_temp_result_943_13_0) {
            qualifier_7.restore_selection();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    or_final_or_event_943_13_1_end: ;
}
void Frames::event_func_2361()
{
    // event 944_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_944_13_end;
        playerprojectile_337_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_20)) goto event_944_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_944_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_944_13_end;
        FrameObject * single_instance_944_13_0; single_instance_944_13_0 = pick_random(qualifier_20);
        if (single_instance_944_13_0 == NULL) goto event_944_13_end;
        ((Active*)((Active*)single_instance_944_13_0))->alterables->values.set(2, 3);
        ((Active*)((Active*)single_instance_944_13_0))->alterables->values.set(23, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(2)/MathHelper()/2.0);
        ((Active*)((Active*)single_instance_944_13_0))->alterables->values.set(24, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(3)/MathHelper()/2.0);
        ((Active*)((Active*)single_instance_944_13_0))->alterables->values.sub(0, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(8));
        {
            ((Active*)single_instance_944_13_0)->set_shader(Render::INVERT);
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_944_13_end: ;
}
void Frames::event_func_2362()
{
    // event 945_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_945_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_945_13_end;
        FrameObject * single_instance_945_13_0; single_instance_945_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_945_13_0 == NULL)
                    single_instance_945_13_0 = new_obj;
            }
        }
        if (single_instance_945_13_0 == NULL) {
            single_instance_945_13_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_945_13_0->destroy();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(10, 2);
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_single(playerprojectile_337_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(playerprojectile_337_instances, it.current_index, default_active_instance))->get_y());
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 99);
        }
        media.play_id(SOUND_TORQUE_WOODBOMB_3_474, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        {
            loop_woodbomb_running = true;
            int times = int(13);
            loop_woodbomb_index = 0;
            while (loop_woodbomb_index < times) {
                loop_woodbomb_13();
                if (!loop_woodbomb_running) break;
                loop_woodbomb_index++;
            }
        }
        // {}
        // {(337, 2): 'playerprojectile_337_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_945_13_end: ;
}
void Frames::event_func_2363()
{
    // event 947_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_947_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_947_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+cos_deg(((Active*)*it)->alterables->values.get(14))*(20*((Active*)*it)->alterables->values.get(13)+cos_deg(((Active*)*it)->alterables->values.get(7)*2+90)*cos_deg(((Active*)*it)->alterables->values.get(7)*2+90)*150*((Active*)*it)->alterables->values.get(13))+sin_deg(((Active*)*it)->alterables->values.get(14))*(sin_deg(get_max(((Active*)*it)->alterables->values.get(7), -60)*6-90)*-30));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-40+cos_deg(((Active*)*it)->alterables->values.get(14))*(sin_deg(get_max(((Active*)*it)->alterables->values.get(7), -60)*6-90)*-30)-sin_deg(((Active*)*it)->alterables->values.get(14))*(20*((Active*)*it)->alterables->values.get(13)+cos_deg(((Active*)*it)->alterables->values.get(7)*2+90)*cos_deg(((Active*)*it)->alterables->values.get(7)*2+90)*150*((Active*)*it)->alterables->values.get(13)));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+30*((Active*)*it)->alterables->values.get(13), 0);
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_947_13_end: ;
}
void Frames::event_func_2364()
{
    // event 948_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_948_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (0))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_948_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_948_13_end: ;
}
void Frames::event_func_2365()
{
    // event 949_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_949_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_949_13_end;
        objectpetal_319_instances.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, objectpetal_319_instances)) goto event_949_13_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (2))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_949_13_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(10);
        }
    }
    event_949_13_end: ;
}
void Frames::event_func_2366()
{
    // event 950_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_950_13_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (3))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_950_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_950_13_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(playerprojectile_337_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(playerprojectile_337_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->set_x(((Active*)get_single(playerprojectile_337_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_y(((Active*)get_single(playerprojectile_337_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_950_13_end: ;
}
void Frames::event_func_2367()
{
    // event 951_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_951_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_951_13_end;
        objectcrystal_296_instances.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, objectcrystal_296_instances)) goto event_951_13_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(10))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_951_13_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(10);
        }
    }
    event_951_13_end: ;
}
void Frames::event_func_2368()
{
    // event 952_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_952_13_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(10))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_952_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_952_13_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(playerprojectile_337_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(playerprojectile_337_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->set_x(((Active*)get_single(playerprojectile_337_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_y(((Active*)get_single(playerprojectile_337_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_952_13_end: ;
}
void Frames::event_func_2369()
{
    // event 953_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_953_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_953_13_end;
        objectkeystone_328_instances.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, objectkeystone_328_instances)) goto event_953_13_end;
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!objectkeystone_328_instances.has_selection()) goto event_953_13_end;
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(10);
        }
    }
    event_953_13_end: ;
}
void Frames::event_func_2370()
{
    // event 954_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_954_13_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!objectkeystone_328_instances.has_selection()) goto event_954_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_954_13_end;
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)get_single(playerprojectile_337_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(5, ((Active*)get_single(playerprojectile_337_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->set_x(((Active*)get_single(playerprojectile_337_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_y(((Active*)get_single(playerprojectile_337_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_954_13_end: ;
}
void Frames::event_func_2371()
{
    // event 955_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_955_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_955_13_end;
        objectcodec_371_instances.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, objectcodec_371_instances)) goto event_955_13_end;
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(10))) { it.deselect(); continue; }
        }
        if (!objectcodec_371_instances.has_selection()) goto event_955_13_end;
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(10);
        }
    }
    event_955_13_end: ;
}
void Frames::event_func_2372()
{
    // event 956_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_956_13_end;
        objectcodec_371_instances.clear_selection();
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!objectcodec_371_instances.has_selection()) goto event_956_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_956_13_end;
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(playerprojectile_337_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_y(((Active*)get_single(playerprojectile_337_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_956_13_end: ;
}
void Frames::event_func_2373()
{
    // event 957_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_957_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (4))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_957_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(0.5+((Active*)*it)->alterables->values.get(7)*0.06);
        }
    }
    event_957_13_end: ;
}
void Frames::event_func_2374()
{
    // event 958_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_958_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_958_13_end;
        FrameObject * single_instance_958_13_0; single_instance_958_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_958_13_0 == NULL)
                    single_instance_958_13_0 = new_obj;
            }
        }
        if (single_instance_958_13_0 == NULL) {
            single_instance_958_13_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_958_13_0->destroy();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_958_13_end: ;
}
void Frames::event_func_2375()
{
    // event 959_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_959_13_end;
        playerprojectile_337_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_20)) goto event_959_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_959_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_959_13_end;
        FrameObject * single_instance_959_13_0; single_instance_959_13_0 = pick_random(qualifier_20);
        if (single_instance_959_13_0 == NULL) goto event_959_13_end;
        ((Active*)((Active*)single_instance_959_13_0))->alterables->values.set(2, 10);
        ((Active*)((Active*)single_instance_959_13_0))->alterables->values.set(23, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(2)/MathHelper()/2.0);
        ((Active*)((Active*)single_instance_959_13_0))->alterables->values.set(24, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(3)/MathHelper()/2.0);
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_959_13_0))->alterables->values.sub(0, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(8));
        {
            ((Active*)single_instance_959_13_0)->set_shader(Render::INVERT);
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_959_13_end: ;
}
void Frames::event_func_2376()
{
    // event 960_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_960_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_960_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.4, 15));
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_960_13_end: ;
}
void Frames::event_func_2377()
{
    // event 961_13
    bool or_result_961_13 = false;
    bool or_temp_result_961_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_961_13_0_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_961_13_0_end;
        or_result_961_13 = true;
        or_temp_result_961_13_0 = true;
    }
    or_event_961_13_0_end: ;
    playerprojectile_337_instances.clear_saved_selection();
    if (or_temp_result_961_13_0) {
        playerprojectile_337_instances.save_selection();
    }
    // event 961_13
    bool or_temp_result_961_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_961_13_1_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (5))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_961_13_1_end;
        qualifier_7.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_7)) goto or_event_961_13_1_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_961_13_1_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto or_event_961_13_1_end;
        or_result_961_13 = true;
        or_temp_result_961_13_1 = true;
    }
    or_event_961_13_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_961_13_1) {
        qualifier_7.save_selection();
        playerprojectile_337_instances.save_selection();
    }
    // event 961_13
    bool or_temp_result_961_13_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_961_13_2_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (5))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_961_13_2_end;
        qualifier_8.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_8)) goto or_event_961_13_2_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_961_13_2_end;
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto or_event_961_13_2_end;
        or_result_961_13 = true;
        or_temp_result_961_13_2 = true;
        or_event_961_13_2_end: ;
        qualifier_8.clear_saved_selection();
        if (or_temp_result_961_13_2) {
            playerprojectile_337_instances.save_selection();
            qualifier_8.save_selection();
        }
        if (!or_result_961_13) goto or_final_or_event_961_13_2_end;
        qualifier_8.clear_selection();
        playerprojectile_337_instances.clear_selection();
        qualifier_7.clear_selection();
        if (or_temp_result_961_13_0 || or_temp_result_961_13_1 || or_temp_result_961_13_2) {
            playerprojectile_337_instances.restore_selection();
        }
        if (or_temp_result_961_13_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_961_13_2) {
            qualifier_8.restore_selection();
        }
        FrameObject * single_instance_961_13_0; single_instance_961_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_961_13_0 == NULL)
                    single_instance_961_13_0 = new_obj;
            }
        }
        if (single_instance_961_13_0 == NULL) {
            single_instance_961_13_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_961_13_0->destroy();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_single(playerprojectile_337_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(playerprojectile_337_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->alterables->values.set(22, 1);
        }
        media.play_id(SOUND_SENTINEL_SHOT_77, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    or_final_or_event_961_13_2_end: ;
}
void Frames::event_func_2378()
{
    // event 962_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_962_13_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(22)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_962_13_end;
        playerprojectile_337_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerprojectile_337(-32, -32), 0);
            playerprojectile_337_instances.add_back();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(playerskintorquearm_466_instances, it.current_index, default_active_instance))->alterables->values.get(23)+(((Active*)get_single(playerskintorquearm_466_instances, it.current_index, default_active_instance))->alterables->values.get(22)-1)*6*((((Active*)get_single(playerskintorquearm_466_instances, it.current_index, default_active_instance))->alterables->values.get(22)%MathHelper()%2)*2-1));
            ((Active*)*it)->set_y(((Active*)get_single(playerskintorquearm_466_instances, it.current_index, default_active_instance))->alterables->values.get(24));
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->force_frame(29);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(9, 16);
            ((Active*)*it)->alterables->values.set(7, -30);
            ((Active*)*it)->set_angle(-45+randrange_event(91), 0);
        }
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(22, 1);
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(0.1);
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::ADDITIVE);
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(10, 1);
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
            ((Active*)*it)->alterables->values.set(8, 5);
        }
    }
    event_962_13_end: ;
}
void Frames::event_func_2379()
{
    // event 963_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_963_13_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(22)) > (10))) { it.deselect(); continue; }
        }
        if (!playerskintorquearm_466_instances.has_selection()) goto event_963_13_end;
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(22, 0);
        }
    }
    event_963_13_end: ;
}
void Frames::event_func_2380()
{
    // event 964_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_964_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (16))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_964_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(get_min(((Active*)*it)->y_scale+0.1, 1));
        }
    }
    event_964_13_end: ;
}
void Frames::event_func_2381()
{
    // event 965_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_965_13_end;
        playerprojectile_337_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_20)) goto event_965_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_965_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_965_13_end;
        FrameObject * single_instance_965_13_0; single_instance_965_13_0 = pick_random(qualifier_20);
        if (single_instance_965_13_0 == NULL) goto event_965_13_end;
        ((Active*)((Active*)single_instance_965_13_0))->alterables->values.set(2, 10);
        ((Active*)((Active*)single_instance_965_13_0))->alterables->values.set(23, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(2)/MathHelper()/2.0);
        ((Active*)((Active*)single_instance_965_13_0))->alterables->values.set(24, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(3)/MathHelper()/2.0);
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_965_13_0))->alterables->values.sub(0, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(8));
        {
            ((Active*)single_instance_965_13_0)->set_shader(Render::INVERT);
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_965_13_end: ;
}
void Frames::event_func_2382()
{
    // event 966_13
    bool or_result_966_13 = false;
    bool or_temp_result_966_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_966_13_0_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_966_13_0_end;
        or_result_966_13 = true;
        or_temp_result_966_13_0 = true;
    }
    or_event_966_13_0_end: ;
    playerprojectile_337_instances.clear_saved_selection();
    if (or_temp_result_966_13_0) {
        playerprojectile_337_instances.save_selection();
    }
    // event 966_13
    bool or_temp_result_966_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_966_13_1_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (6))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_966_13_1_end;
        qualifier_7.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_7)) goto or_event_966_13_1_end;
        or_result_966_13 = true;
        or_temp_result_966_13_1 = true;
    }
    or_event_966_13_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_966_13_1) {
        qualifier_7.save_selection();
        playerprojectile_337_instances.save_selection();
    }
    // event 966_13
    bool or_temp_result_966_13_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_966_13_2_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (6))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_966_13_2_end;
        qualifier_20.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_20)) goto or_event_966_13_2_end;
        or_result_966_13 = true;
        or_temp_result_966_13_2 = true;
        or_event_966_13_2_end: ;
        qualifier_20.clear_saved_selection();
        if (or_temp_result_966_13_2) {
            qualifier_20.save_selection();
            playerprojectile_337_instances.save_selection();
        }
        if (!or_result_966_13) goto or_final_or_event_966_13_2_end;
        qualifier_7.clear_selection();
        playerprojectile_337_instances.clear_selection();
        qualifier_20.clear_selection();
        if (or_temp_result_966_13_0 || or_temp_result_966_13_1 || or_temp_result_966_13_2) {
            playerprojectile_337_instances.restore_selection();
        }
        if (or_temp_result_966_13_2) {
            qualifier_20.restore_selection();
        }
        if (or_temp_result_966_13_1) {
            qualifier_7.restore_selection();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    or_final_or_event_966_13_2_end: ;
}
void Frames::event_func_2383()
{
    // event 967_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_967_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (-20))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_967_13_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_single(playerprojectile_337_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(playerprojectile_337_instances, it.current_index, default_active_instance))->get_y());
        }
        {
            loop_earthflyer_running = true;
            int times = int(1);
            loop_earthflyer_index = 0;
            while (loop_earthflyer_index < times) {
                loop_earthflyer_13();
                if (!loop_earthflyer_running) break;
                loop_earthflyer_index++;
            }
        }
        // {}
        // {(337, 2): 'playerprojectile_337_instances', (466, 2): 'playerskintorquearm_466_instances'}
        media.play_id(SOUND_TORQUE_EARTHBUSTER_2_464, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_967_13_end: ;
}
void Frames::event_func_2384()
{
    // event 970_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_970_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (-20))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_970_13_end;
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(0.25);
            ((Active*)*it)->set_y_scale(0.75);
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        // select single: false false true
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                effectswhiteburst_5_instances.add_back();
            }
        }
    }
    event_970_13_end: ;
}
void Frames::event_func_2385()
{
    // event 971_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_971_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (7))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_971_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(9+(global_values->get_int(3)/MathHelper()/2)%MathHelper()%2);
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.3, 15));
            ((Active*)*it)->set_angle(atan2_deg(0-((Active*)*it)->alterables->values.get(3), ((Active*)*it)->alterables->values.get(2)), 0);
        }
    }
    event_971_13_end: ;
}
void Frames::event_func_2386()
{
    // event 972_13
    bool or_result_972_13 = false;
    bool or_temp_result_972_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_972_13_0_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (-50))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_972_13_0_end;
        or_result_972_13 = true;
        or_temp_result_972_13_0 = true;
    }
    or_event_972_13_0_end: ;
    playerprojectile_337_instances.clear_saved_selection();
    if (or_temp_result_972_13_0) {
        playerprojectile_337_instances.save_selection();
    }
    // event 972_13
    bool or_temp_result_972_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_972_13_1_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (-50))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_972_13_1_end;
        qualifier_7.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_7)) goto or_event_972_13_1_end;
        or_result_972_13 = true;
        or_temp_result_972_13_1 = true;
    }
    or_event_972_13_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_972_13_1) {
        qualifier_7.save_selection();
        playerprojectile_337_instances.save_selection();
    }
    // event 972_13
    bool or_temp_result_972_13_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_972_13_2_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (-50))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_972_13_2_end;
        qualifier_8.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_8)) goto or_event_972_13_2_end;
        or_result_972_13 = true;
        or_temp_result_972_13_2 = true;
    }
    or_event_972_13_2_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_972_13_2) {
        playerprojectile_337_instances.save_selection();
        qualifier_8.save_selection();
    }
    // event 972_13
    bool or_temp_result_972_13_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_972_13_3_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (-50))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_972_13_3_end;
        qualifier_20.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_20)) goto or_event_972_13_3_end;
        or_result_972_13 = true;
        or_temp_result_972_13_3 = true;
        or_event_972_13_3_end: ;
        qualifier_20.clear_saved_selection();
        if (or_temp_result_972_13_3) {
            qualifier_20.save_selection();
            playerprojectile_337_instances.save_selection();
        }
        if (!or_result_972_13) goto or_final_or_event_972_13_3_end;
        qualifier_8.clear_selection();
        qualifier_7.clear_selection();
        playerprojectile_337_instances.clear_selection();
        qualifier_20.clear_selection();
        if (or_temp_result_972_13_0 || or_temp_result_972_13_1 || or_temp_result_972_13_2 || or_temp_result_972_13_3) {
            playerprojectile_337_instances.restore_selection();
        }
        if (or_temp_result_972_13_3) {
            qualifier_20.restore_selection();
        }
        if (or_temp_result_972_13_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_972_13_2) {
            qualifier_8.restore_selection();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_TORQUE_WATERBUSTER_2_475, -1, 1);
        media.set_sample_frequency(SOUND_TORQUE_WATERBUSTER_2_475, 44100-10000+randrange_event(20001));
        FrameObject * single_instance_972_13_0; single_instance_972_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_972_13_0 == NULL)
                    single_instance_972_13_0 = new_obj;
            }
        }
        if (single_instance_972_13_0 == NULL) {
            single_instance_972_13_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_972_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_972_13_0))->set_scale(0.6);
        ((Active*)((Active*)single_instance_972_13_0))->set_x(((Active*)single_instance_972_13_0)->get_x()-4+randrange_event(9));
        ((Active*)((Active*)single_instance_972_13_0))->set_y(((Active*)single_instance_972_13_0)->get_y()-4+randrange_event(9));
    }
    or_final_or_event_972_13_3_end: ;
}
void Frames::event_func_2387()
{
    // event 973_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_973_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_973_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.1, 15));
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_973_13_end: ;
}
void Frames::event_func_2388()
{
    // event 974_13
    bool or_result_974_13 = false;
    bool or_temp_result_974_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_974_13_0_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_974_13_0_end;
        or_result_974_13 = true;
        or_temp_result_974_13_0 = true;
    }
    or_event_974_13_0_end: ;
    playerprojectile_337_instances.clear_saved_selection();
    if (or_temp_result_974_13_0) {
        playerprojectile_337_instances.save_selection();
    }
    // event 974_13
    bool or_temp_result_974_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_974_13_1_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (8))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_974_13_1_end;
        qualifier_7.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_7)) goto or_event_974_13_1_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_974_13_1_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto or_event_974_13_1_end;
        or_result_974_13 = true;
        or_temp_result_974_13_1 = true;
    }
    or_event_974_13_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_974_13_1) {
        qualifier_7.save_selection();
        playerprojectile_337_instances.save_selection();
    }
    // event 974_13
    bool or_temp_result_974_13_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_974_13_2_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (8))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_974_13_2_end;
        qualifier_8.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_8)) goto or_event_974_13_2_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_974_13_2_end;
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto or_event_974_13_2_end;
        or_result_974_13 = true;
        or_temp_result_974_13_2 = true;
    }
    or_event_974_13_2_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_974_13_2) {
        playerprojectile_337_instances.save_selection();
        qualifier_8.save_selection();
    }
    // event 974_13
    bool or_temp_result_974_13_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_974_13_3_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (8))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_974_13_3_end;
        qualifier_20.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_20)) goto or_event_974_13_3_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_974_13_3_end;
        or_result_974_13 = true;
        or_temp_result_974_13_3 = true;
        or_event_974_13_3_end: ;
        qualifier_20.clear_saved_selection();
        if (or_temp_result_974_13_3) {
            qualifier_20.save_selection();
            playerprojectile_337_instances.save_selection();
        }
        if (!or_result_974_13) goto or_final_or_event_974_13_3_end;
        qualifier_8.clear_selection();
        qualifier_7.clear_selection();
        playerprojectile_337_instances.clear_selection();
        qualifier_20.clear_selection();
        if (or_temp_result_974_13_0 || or_temp_result_974_13_1 || or_temp_result_974_13_2 || or_temp_result_974_13_3) {
            playerprojectile_337_instances.restore_selection();
        }
        if (or_temp_result_974_13_3) {
            qualifier_20.restore_selection();
        }
        if (or_temp_result_974_13_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_974_13_2) {
            qualifier_8.restore_selection();
        }
        FrameObject * single_instance_974_13_0; single_instance_974_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_974_13_0 == NULL)
                    single_instance_974_13_0 = new_obj;
            }
        }
        if (single_instance_974_13_0 == NULL) {
            single_instance_974_13_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_974_13_0->destroy();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(10, 2);
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_single(playerprojectile_337_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(playerprojectile_337_instances, it.current_index, default_active_instance))->get_y());
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
        media.play_id(SOUND_TORQUE_WATERBOMB_3_476, -1, 1);
        {
            loop_water_running = true;
            int times = int(15);
            loop_water_index = 0;
            while (loop_water_index < times) {
                loop_water_13();
                if (!loop_water_running) break;
                loop_water_index++;
            }
        }
        // {}
        // {(2913, 2): 'enemystinger_2913_instances', (2668, 2): 'levelfireplatform1_2668_instances', (374, 2): 'laddertop_374_instances', (4050, 2): 'enemymallet_4050_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (759, 2): 'enemyslime_759_instances', (2745, 2): 'enemywallpusher_2745_instances', (1834, 2): 'leveltrolleyplatform2_1834_instances', (1512, 2): 'enemysentinel_1512_instances', (2132, 2): 'hazardspikesright_580_instances', (2219, 2): 'enemyrotorblade_2219_instances', (1973, 2): 'enemyduster_1973_instances', (3356, 2): 'objectswitchblock2_3356_instances', (2675, 2): 'enemypushuphitbox_2675_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (2122, 2): 'bosskujackertailtarget_2122_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (976, 2): 'spiraltunnelmask_976_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (1783, 2): 'levelferriswheel4_1783_instances', (772, 2): 'switchdoor2_772_instances', (1893, 2): 'bossgate_1893_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (3312, 2): 'parallaxufo_3312_instances', (3066, 2): 'hazardgiantsword_3066_instances', (2129, 2): 'hazardspikesup_577_instances', (1060, 2): 'minibosstredd_1060_instances', (1403, 2): 'levelfloatingplatform2_1403_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (1199, 2): 'enemyiris_1199_instances', (850, 2): 'levelcrusher1_850_instances', (2985, 2): 'active_2985_instances', (2740, 2): 'levelspinplatform_2740_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (831, 2): 'breakableaquabrick2_831_instances', (2459, 2): 'enemybubblorbiter_2459_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (4052, 2): 'enemyhoppermissile_4052_instances', (401, 2): 'mastergroupsa_401_instances', (1958, 2): 'enemyroller_1958_instances', (1277, 2): 'levellayer015_1277_instances', (1780, 2): 'levelferriswheel1_1780_instances', (857, 2): 'slimefloor_857_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2292, 2): 'gimmickswingplatform_786_instances', (3010, 2): 'breakableplrock_3010_instances', (1872, 2): 'layer0loop3_1872_instances', (1975, 2): 'turningspring_1975_instances', (383, 2): 'chancecube_383_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (2225, 2): 'sbloop2_2225_instances', (2211, 2): 'levelsbplatform3_2211_instances', (3348, 2): 'bgloop2_3348_instances', (2263, 2): 'levelcrystalspike_2263_instances', (1843, 2): 'enemysuperturretus_1843_instances', (3558, 2): 'fdplatform_3558_instances', (3487, 2): 'bossmorpherhead_3487_instances', (2980, 2): 'pllayer11_2980_instances', (1797, 2): 'enemycoilhead_1797_instances', (3943, 2): 'enemyfleetmissile_3943_instances', (3553, 2): 'corkscrewdoor_3553_instances', (968, 2): 'hazardspikesup_577_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (1833, 2): 'leveltrolleyplatform_1833_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (2289, 2): 'sbloop7_2289_instances', (2131, 2): 'hazardspikesleft_579_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (1763, 2): 'breakablewall_1763_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1010, 2): 'switchdoor_756_instances', (2900, 2): 'bosstbplatform_2900_instances', (2987, 2): 'pllayer12_2987_instances', (1210, 2): 'hazardspikesright_580_instances', (1395, 2): 'rmalternatepath2_1395_instances', (2434, 2): 'enemybuoybuoy_2434_instances', (2732, 2): 'enemyseeker3_2732_instances', (4360, 2): 'bossbwmaster_4360_instances', (3695, 2): 'bossmmillahead_3695_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (3029, 2): 'enemywallstinger_3029_instances', (2871, 2): 'tbpipeloop10_2871_instances', (3142, 2): 'hazardspikesleft_579_instances', (674, 2): 'levelaxelplatform1_674_instances', (1017, 2): 'bosssnakehitbox_1017_instances', (429, 2): 'gimmickbridgelog_429_instances', (2318, 2): 'breakablefloor2_1776_instances', (455, 2): 'redspringupright_455_instances', (2774, 2): 'bossrobosquid_2774_instances', (2354, 2): 'gimmickbridgelog_429_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (2032, 2): 'breakablefloor2_1776_instances', (762, 2): 'aquabrickplatform_762_instances', (2739, 2): 'levelpistonplatform1_2739_instances', (4280, 2): 'syntax_4280_instances', (1986, 2): 'enemyghettoshell_1986_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (2284, 2): 'pushableblock4_2284_instances', (1101, 2): 'levellayer115_1101_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (1414, 2): 'gimmickelevator2_1414_instances', (3744, 2): 'enemyspiderbeamer_3744_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'hslayer0pipe_3954_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1835, 2): 'enemyflarecannon_1835_instances', (1431, 2): 'levelhandcar_1431_instances', (2106, 2): 'shipplatform1_2106_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (3008, 2): 'enemyterreon_3008_instances', (3786, 2): 'brevonsuithead_3786_instances', (1580, 2): 'objectbluepot_1580_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1012, 2): 'levellayer115_365_instances', (3838, 2): 'customtile24_3838_instances', (1877, 2): 'largecolumn2_1877_instances', (3664, 2): 'fdlooplayer15_3664_instances', (3347, 2): 'bgloop1_3347_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (2113, 2): 'switchplatform_2113_instances', (4270, 2): 'enemythundercarrier_4270_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (3337, 2): 'levelcrankferris_3337_instances', (3092, 2): 'bossholodragonhitspot1_3092_instances', (3435, 2): 'enemypounder_3435_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (1254, 2): 'levellayer02_1254_instances', (1080, 2): 'bossboulder_1080_instances', (834, 2): 'enemygansekijr_834_instances', (2478, 2): 'gimmickflyingleafplatformmask_2478_instances', (3589, 2): 'objectbiglift_3589_instances', (3180, 2): 'levelhideoutplatform1_3180_instances', (466, 2): 'playerskintorquearm_466_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (3057, 2): 'objectvanishingblock_3057_instances', (851, 2): 'levelcrusher2_851_instances', (4358, 2): 'bossbwmastertoparm_4358_instances', (344, 2): 'monitorwatershield_344_instances', (3820, 2): 'customtile6_3820_instances', (1209, 2): 'hazardspikesleft_579_instances', (2433, 2): 'enemybullfrag_2433_instances', (3309, 2): 'parallaxorb_3309_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (2224, 2): 'sbloop1_2224_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (2680, 2): 'bossroboshrimp_2680_instances', (2783, 2): 'enemysaucerdebris_2783_instances', (2030, 2): 'carouselplatform_2030_instances', (1093, 2): 'bosstunnel2_1093_instances', (3832, 2): 'customtile18_3832_instances', (2317, 2): 'breakablefloor1_1775_instances', (3177, 2): 'hazardshuriken_3177_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2266, 2): 'bosssatellite_2266_instances', (2108, 2): 'shipplatform3_2108_instances', (761, 2): 'breakableaquabrick_761_instances', (32782, 2): 'qualifier_7', (2247, 2): 'bossspadehitbox_2247_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (4233, 2): 'floorcandle2_4233_instances', (3742, 2): 'enemybeastiris_3369_instances', (1776, 2): 'breakablefloor2_1776_instances', (2237, 2): 'enemydrone_2237_instances', (2823, 2): 'gimmickcrankplatformtop1_2823_instances', (3830, 2): 'customtile16_3830_instances', (4287, 2): 'bosscancerforcehead_4287_instances', (3006, 2): 'enemyterreonleftleg_3006_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (836, 2): 'minibosschomperhitbox_836_instances', (3662, 2): 'fdlooplayer04_3662_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (790, 2): 'levelcrusher1_790_instances', (826, 2): 'levellayer1loop03_826_instances', (1011, 2): 'levellayer1loop03_826_instances', (2470, 2): 'hazardspikesright_580_instances', (3837, 2): 'customtile23_3837_instances', (3060, 2): 'gimmickbreakoutplatform_3060_instances', (3172, 2): 'enemymetalpup_3172_instances', (458, 2): 'redspringright_458_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3311, 2): 'parallaxthundercarrier_3311_instances', (756, 2): 'switchdoor_756_instances', (1201, 2): 'objectpot_1201_instances', (1980, 2): 'levelmovingplatform1_1980_instances', (3091, 2): 'bossholodragonclaw_3091_instances', (2845, 2): 'tbpipeloop9_2845_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (675, 2): 'levelaxelplatform2_675_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2319, 2): 'enemypelletizer_2319_instances', (3860, 2): 'gimmickspikechain1_3860_instances', (542, 2): 'levelfloatingplatform_542_instances', (578, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (2222, 2): 'enemymagmeon_2222_instances', (4357, 2): 'bossbwmasterbottomclaw_4357_instances', (3948, 2): 'hslayer1pipe_3948_instances', (2765, 2): 'bosssyntaxspider_2765_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3360, 2): 'objecttransporter_3360_instances', (3816, 2): 'customtile2_3816_instances', (1871, 2): 'ramp2_1871_instances', (1522, 2): 'levelrmplatform_1522_instances', (3857, 2): 'levelmovingplatform2_958_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (1503, 2): 'levellayer117_1503_instances', (2107, 2): 'shipplatform2_2107_instances', (1774, 2): 'enemytrafficle3_1774_instances', (3648, 2): 'hazardorbitbeambase_3648_instances', (3489, 2): 'pressuredoor3_3489_instances', (776, 2): 'hazardspikesright_580_instances', (3945, 2): 'enemychainlightning_3945_instances', (1406, 2): 'shrine3_1406_instances', (3654, 2): 'fdlooplayer03_3654_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (1028, 2): 'pushableblock2_1028_instances', (2830, 2): 'tbpipeloop4_2830_instances', (967, 2): 'levelmovingplatform3_967_instances', (2472, 2): 'levelicebarrier_2472_instances', (460, 2): 'redspringdown_460_instances', (3215, 2): 'bosscrystalbasherface_3215_instances', (2462, 2): 'jcloop4_2462_instances', (3829, 2): 'customtile15_3829_instances', (1600, 2): 'lightstonedoor1_1600_instances', (957, 2): 'levelvalleyplatform1_957_instances', (696, 2): 'minibossironworm_696_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (450, 2): 'yellowspringupright_450_instances', (3968, 2): 'gimmickstarportrailplatform2_3968_instances', (3303, 2): 'levelglacierplatform2_3303_instances', (1613, 2): 'bossmantalithhead_1613_instances', (2879, 2): 'hazardspikesdown_578_instances', (1193, 2): 'enemyextractorhead_1193_instances', (4020, 2): 'hazardspikesup2_4020_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (4359, 2): 'bossbwmasterbottomarm_4359_instances', (1962, 2): 'enemyballoon_1962_instances', (1025, 2): 'breakablerock2_1025_instances', (457, 2): 'redspringup_457_instances', (3125, 2): 'bosslaseriris_3125_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (1436, 2): 'rmalternatepath_1436_instances', (2214, 2): 'enemyhoppermkii_2214_instances', (2670, 2): 'enemyseeker_2670_instances', (3841, 2): 'customtile27_3841_instances', (2031, 2): 'breakablefloor1_1775_instances', (1524, 2): 'switchdoor_756_instances', (4350, 2): 'enemybigasteroid_4350_instances', (341, 2): 'monitorcrystals_341_instances', (4279, 2): 'enemyorb2_4279_instances', (1882, 2): 'bossserphitbox_1882_instances', (1969, 2): 'levelwaterplatform_1969_instances', (1760, 2): 'layer1loop_1760_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (4269, 2): 'enemyorb_4269_instances', (2984, 2): 'enemystingernest_2984_instances', (32783, 2): 'qualifier_8', (3849, 2): 'objecttarget_384_instances', (3743, 2): 'fdlasertunnelplatform_3743_instances', (1188, 2): 'hazardspikesup_577_instances', (942, 2): 'minibossbarrier_942_instances', (2053, 2): 'planeplatform_2053_instances', (3839, 2): 'customtile25_3839_instances', (3375, 2): 'bossdail_3375_instances', (978, 2): 'hazardspikesdown_578_instances', (3831, 2): 'customtile17_3831_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (774, 2): 'hazardspikesdown_578_instances', (3007, 2): 'enemyterreonrightleg_3007_instances', (452, 2): 'yellowspringright_452_instances', (1773, 2): 'enemytrafficle2_1773_instances', (3663, 2): 'fdlooplayer05_3663_instances', (1266, 2): 'minibossgolempiece1_1266_instances', (862, 2): 'levelaxelplatform3_862_instances', (688, 2): 'gimmickcollapsingplatformleftbrick02_688_instances', (2332, 2): 'crystalplatform_2332_instances', (2690, 2): 'airventplatform_2690_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2829, 2): 'tbpipeloop3_2829_instances', (2568, 2): 'bossserphitbox_1882_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (459, 2): 'redspringleft_459_instances', (2778, 2): 'playerblocker_2778_instances', (2461, 2): 'jcloop1_2461_instances', (1796, 2): 'gimmickdragontunnelmask2_1796_instances', (449, 2): 'yellowspringupleft_449_instances', (1428, 2): 'levelfloatingplatform3_1428_instances', (2288, 2): 'active4_2288_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'ramp1_1884_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (2381, 2): 'enemyplantturretus_2381_instances', (1961, 2): 'layer0loop5_1961_instances', (1781, 2): 'levelferriswheel2_1781_instances', (3851, 2): 'objectspiketrap_3851_instances', (3344, 2): 'bosssparky_3344_instances', (2679, 2): 'bossroboshrimpsegment_2679_instances', (1752, 2): 'goldplatform3_1752_instances', (1506, 2): 'minibossganseki_1506_instances', (2126, 2): 'bosskujackerhead_2126_instances', (1793, 2): 'lamppostfront_1793_instances', (1891, 2): 'minibosssamu_1891_instances', (2669, 2): 'levellift_2669_instances', (1758, 2): 'layer0loop2_1758_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2982, 2): 'pllayer02_2982_instances', (4349, 2): 'enemyspaceorb_4349_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (2440, 2): 'levelcreekplatform_2440_instances', (1775, 2): 'breakablefloor1_1775_instances', (1513, 2): 'gimmickrollingplatformcave_1513_instances', (1268, 2): 'minibossgolem_1268_instances', (1022, 2): 'spinninglogmask_1022_instances', (1421, 2): 'gimmickrisingswing_1421_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1187, 2): 'gimmickrollingplatform_1187_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3826, 2): 'customtile12_3826_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (2463, 2): 'jcloop2_2463_instances', (773, 2): 'hazardspikesup_577_instances', (1048, 2): 'levelfloatingplatform_1048_instances', (451, 2): 'yellowspringup_451_instances', (1071, 2): 'switchdoor_756_instances', (2770, 2): 'hazardfloortrap_2770_instances', (2699, 2): 'enemylavasquiddebris_2699_instances', (405, 2): 'playeractionvaluesb_405_instances', (2551, 2): 'bossgunshiphitbox_2551_instances', (1265, 2): 'minibossgolempiece2_1265_instances', (861, 2): 'slimeraft_861_instances', (3661, 2): 'fdlooplayer14_3661_instances', (2331, 2): 'bossgrappler_2331_instances', (2376, 2): 'gimmickleafplatform2_2376_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (1420, 2): 'levelmovingplatform01_1420_instances', (2280, 2): 'levelballtunnel2_2280_instances', (1876, 2): 'largecolumn_1876_instances', (1963, 2): 'objectwastebin_1963_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (2112, 2): 'switchdoor_756_instances', (2215, 2): 'enemyaxleturret_2215_instances', (1795, 2): 'gimmickdragontunnelmask1_1795_instances', (3336, 2): 'bgplatform1_3336_instances', (2671, 2): 'enemyelitemask_2527_instances', (3966, 2): 'gimmickrebounderend_3966_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (4351, 2): 'enemysweeper_4351_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (972, 2): 'minibosswretchnidweakspot_972_instances', (1750, 2): 'goldplatform1_1750_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (3141, 2): 'hazardspikesup_577_instances', (1515, 2): 'levellayer002_1276_instances', (1008, 2): 'enemycacteon_1008_instances', (3834, 2): 'customtile20_3834_instances', (4332, 2): 'enemyasteroid_4332_instances', (1208, 2): 'hazardspikesdown_578_instances', (962, 2): 'enemydragonfly_962_instances', (384, 2): 'objecttarget_384_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (1014, 2): 'levellayer016_1014_instances', (1618, 2): 'bossmantalithhitbox1_1618_instances', (3349, 2): 'bgloop3_3349_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1757, 2): 'layer0loop_1757_instances', (1250, 2): 'levellayer1loop01_1250_instances', (846, 2): 'levelaxelplatform1_674_instances', (2981, 2): 'pllayer01_2981_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3094, 2): 'bossholodragonhitspot3_3094_instances', (3176, 2): 'enemybladeorbiter_3176_instances', (969, 2): 'breakablerock_969_instances', (786, 2): 'gimmickswingplatform_786_instances', (760, 2): 'enemyfirefly_760_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (2691, 2): 'hazardspikesup_577_instances', (1257, 2): 'levellayer0loop04_1015_instances', (2036, 2): 'scrollingfloor_2036_instances', (2743, 2): 'enemylavasquid_2743_instances', (346, 2): 'monitormetalshield_346_instances', (2481, 2): 'bossneerahitbox_2481_instances', (1412, 2): 'active_1412_instances', (2375, 2): 'gimmickleafplatform1_2375_instances', (1955, 2): 'keyboard_1955_instances', (2733, 2): 'enemyseeker2_2733_instances', (2226, 2): 'sbloop3_2226_instances', (4361, 2): 'enemydaggervessel_4361_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (2824, 2): 'gimmickcrankplatformtop2_2824_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (2033, 2): 'bossgate_1893_instances', (3836, 2): 'customtile22_3836_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (1409, 2): 'bossclawbase_1409_instances', (3555, 2): 'levelfdpushplatform_3555_instances', (2285, 2): 'active_2285_instances', (1778, 2): 'minibossufo_1778_instances', (1200, 2): 'breakableruins_1200_instances', (2844, 2): 'tbpipeloop8_2844_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (2983, 2): 'enemysunflora_2983_instances', (3658, 2): 'fdlooplayer01_3658_instances', (3745, 2): 'hazardspikesleft_579_instances', (2834, 2): 'enemysaucer_2834_instances', (3797, 2): 'brevonhitbox_3797_instances', (1591, 2): 'minibossbonegolem_1591_instances', (1023, 2): 'enemysporepod_1023_instances', (3833, 2): 'customtile19_3833_instances', (2308, 2): 'bosscrystalspire_2308_instances', (961, 2): 'enemygansekijr_834_instances', (1013, 2): 'bosssnakebody_1013_instances', (2903, 2): 'bosssyntaxsquidhitbox_2903_instances', (3665, 2): 'enemygatlinggun_3665_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (2437, 2): 'enemymeteorroller_2437_instances', (425, 2): 'monitorinvincibility_425_instances', (2315, 2): 'enemymagnetizer_2315_instances', (1982, 2): 'levelmovingplatform2_958_instances', (3093, 2): 'bossholodragonhitspot2_3093_instances', (3856, 2): 'levelmovingplatform1_3856_instances', (3824, 2): 'customtile10_3824_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (855, 2): 'levelaxelplatform2_675_instances', (3129, 2): 'hazardspikesdown_578_instances', (1860, 2): 'gimmickdragontunnel1_1860_instances', (4353, 2): 'enemybladewormbody_4353_instances', (2761, 2): 'levelfireplatform2_2761_instances', (3985, 2): 'levelmovingplatform1_3856_instances', (2035, 2): 'gimmickelevator_2035_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1411, 2): 'caravanengine_1411_instances', (2287, 2): 'active3_2287_instances', (3828, 2): 'customtile14_3828_instances', (4273, 2): 'enemyufo_4273_instances', (956, 2): 'enemyturretus_956_instances', (1734, 2): 'minibossbulldozer_1734_instances', (2231, 2): 'bosschopper_2231_instances', (3967, 2): 'gimmickstarportrailplatform_3967_instances', (3818, 2): 'customtile4_3818_instances', (3343, 2): 'hazardspinmine_3343_instances', (3058, 2): 'enemyobelisk_3058_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (1751, 2): 'goldplatform2_1751_instances', (2109, 2): 'levelsbplatform1_2109_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2468, 2): 'hazardspikesdown_578_instances', (3835, 2): 'customtile21_3835_instances', (1198, 2): 'enemyslug_1198_instances', (1024, 2): 'enemystarflounder_1024_instances', (2826, 2): 'tbpipeloop2_2826_instances', (32865, 2): 'qualifier_20', (456, 2): 'redspringupleft_456_instances', (1583, 2): 'spikeceiling_1583_instances', (3369, 2): 'enemybeastiris_3369_instances', (2878, 2): 'hazardspikesright_580_instances', (1015, 2): 'levellayer0loop04_1015_instances', (3825, 2): 'customtile11_3825_instances', (1619, 2): 'bossmantalithhitbox2_1619_instances', (1782, 2): 'levelferriswheel3_1782_instances', (2843, 2): 'enemytankbot_2843_instances', (2439, 2): 'enemysharktorpedo_2439_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1251, 2): 'levellayer1loop02_1251_instances', (847, 2): 'levelaxelplatform2_675_instances', (3657, 2): 'fdlooplayer13_3657_instances', (427, 2): 'monitor1up_427_instances', (3443, 2): 'gimmickdownhillplatform_3443_instances', (3095, 2): 'bossholodragoneye2_3095_instances', (2527, 2): 'enemyelitemask_2527_instances', (2220, 2): 'breakablefloor1_1775_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (958, 2): 'levelmovingplatform2_958_instances', (3183, 2): 'enemyrocketpuncher_3183_instances', (2578, 2): 'brevonmechweakspot_2578_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (3302, 2): 'enemydrillsat_3302_instances', (582, 2): 'monitorbomb_582_instances', (2221, 2): 'breakablefloor2_1776_instances', (3173, 2): 'enemyshockpuppet_3173_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (757, 2): 'jellyspring_757_instances', (1520, 2): 'levellayer1loop2_1520_instances', (337, 2): 'playerprojectile_337_instances', (2140, 2): 'enemyrotorbladedeath_2140_instances', (3942, 2): 'levelstarportplatform_3942_instances', (1981, 2): 'escalatorright_1981_instances', (2279, 2): 'enemydnacannon_2279_instances', (1772, 2): 'enemytrafficle1_1772_instances', (2130, 2): 'hazardspikesdown_578_instances', (3600, 2): 'bossmserphead_3600_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (1404, 2): 'bossclawhitbox_1404_instances', (1762, 2): 'gimmickboostblock_1762_instances', (1184, 2): 'enemyhopper_1184_instances', (3335, 2): 'bosshatchdoor_3335_instances', (2049, 2): 'bosspantherhitbox_2049_instances', (2828, 2): 'tbpipeloop7_2828_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (1594, 2): 'minibossbonegolempiece5_1594_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (3827, 2): 'customtile13_3827_instances', (2877, 2): 'hazardspikesleft_579_instances', (3003, 2): 'levellagoonplatform2_3003_instances', (1733, 2): 'minibossbulldozerdoor_1733_instances', (3274, 2): 'levelglacierplatform1_3274_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3817, 2): 'customtile3_3817_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (2993, 2): 'gimmickbowarrowplatform_2993_instances', (454, 2): 'yellowspringdown_454_instances', (823, 2): 'aquabrickplatform_762_instances', (1401, 2): 'enemyfirespitter_1401_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2990, 2): 'levellagoonplatform1_2990_instances', (1960, 2): 'layer0loop4_1960_instances', (2738, 2): 'levelfireplatform1_2668_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3194, 2): 'enemybikeninjamask_3194_instances', (829, 2): 'minibosschomperball_829_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1966, 2): 'escalatorleft_1966_instances', (1029, 2): 'waterfalllog_1029_instances', (3840, 2): 'customtile26_3840_instances'}
    }
    or_final_or_event_974_13_3_end: ;
}
void Frames::event_func_2389()
{
    // event 976_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_976_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (9))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_976_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-0.1, -10));
        }
    }
    event_976_13_end: ;
}
void Frames::event_func_2390()
{
    // event 977_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_977_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_977_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(2)-0.1);
        }
    }
    event_977_13_end: ;
}
void Frames::event_func_2391()
{
    // event 978_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_978_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_978_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(2)+0.1);
        }
    }
    event_978_13_end: ;
}
void Frames::event_func_2392()
{
    // event 979_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_979_13_end;
        playerprojectile_337_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_20)) goto event_979_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (9))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_979_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_979_13_end;
        media.play_id(SOUND_TORQUE_WATERFLYER_477, -1, 1);
    }
    event_979_13_end: ;
}
void Frames::event_func_2393()
{
    // event 980_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_980_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_980_13_end;
        FrameObject * single_instance_980_13_0; single_instance_980_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_980_13_0 == NULL)
                    single_instance_980_13_0 = new_obj;
            }
        }
        if (single_instance_980_13_0 == NULL) {
            single_instance_980_13_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_980_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_980_13_0))->set_scale(0.6);
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        media.play_id(SOUND_TORQUE_WATERFLYER_477, -1, 1);
    }
    event_980_13_end: ;
}
void Frames::event_func_2394()
{
    // event 981_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_981_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (10))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_981_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(12+(((Active*)*it)->alterables->values.get(7)+20)*0.6);
        }
    }
    event_981_13_end: ;
}
void Frames::event_func_2395()
{
    // event 982_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_982_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (-4))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_982_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_982_13_end: ;
}
void Frames::event_func_2396()
{
    // event 983_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_983_13_end;
        playerprojectile_337_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_20)) goto event_983_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (12))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_983_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_983_13_end;
        FrameObject * single_instance_983_13_0; single_instance_983_13_0 = pick_random(qualifier_20);
        if (single_instance_983_13_0 == NULL) goto event_983_13_end;
        ((Active*)((Active*)single_instance_983_13_0))->alterables->values.set(2, 4);
        ((Active*)((Active*)single_instance_983_13_0))->alterables->values.set(23, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(2)/MathHelper()/2.0);
        ((Active*)((Active*)single_instance_983_13_0))->alterables->values.set(24, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(3)/MathHelper()/2.0);
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_983_13_0))->alterables->values.sub(0, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(8));
        {
            ((Active*)single_instance_983_13_0)->set_shader(Render::INVERT);
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_983_13_end: ;
}
void Frames::event_func_2397()
{
    // event 984_13
    bool or_result_984_13 = false;
    bool or_temp_result_984_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_984_13_0_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (11))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_984_13_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_7)) goto or_event_984_13_0_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) <= (-20))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_984_13_0_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto or_event_984_13_0_end;
        or_result_984_13 = true;
        or_temp_result_984_13_0 = true;
    }
    or_event_984_13_0_end: ;
    qualifier_7.clear_saved_selection();
    playerprojectile_337_instances.clear_saved_selection();
    if (or_temp_result_984_13_0) {
        qualifier_7.save_selection();
        playerprojectile_337_instances.save_selection();
    }
    // event 984_13
    bool or_temp_result_984_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_984_13_1_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (11))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) <= (-20))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_984_13_1_end;
        or_result_984_13 = true;
        or_temp_result_984_13_1 = true;
    }
    or_event_984_13_1_end: ;
    if (or_temp_result_984_13_1) {
        playerprojectile_337_instances.save_selection();
    }
    // event 984_13
    bool or_temp_result_984_13_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_984_13_2_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (11))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_984_13_2_end;
        qualifier_20.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_20)) goto or_event_984_13_2_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) <= (-20))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_984_13_2_end;
        or_result_984_13 = true;
        or_temp_result_984_13_2 = true;
        or_event_984_13_2_end: ;
        qualifier_20.clear_saved_selection();
        if (or_temp_result_984_13_2) {
            qualifier_20.save_selection();
            playerprojectile_337_instances.save_selection();
        }
        if (!or_result_984_13) goto or_final_or_event_984_13_2_end;
        qualifier_7.clear_selection();
        playerprojectile_337_instances.clear_selection();
        qualifier_20.clear_selection();
        if (or_temp_result_984_13_0 || or_temp_result_984_13_1 || or_temp_result_984_13_2) {
            playerprojectile_337_instances.restore_selection();
        }
        if (or_temp_result_984_13_2) {
            qualifier_20.restore_selection();
        }
        if (or_temp_result_984_13_0) {
            qualifier_7.restore_selection();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, -19);
        }
    }
    or_final_or_event_984_13_2_end: ;
}
void Frames::event_func_2398()
{
    // event 985_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_985_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (-20))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_985_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_985_13_end: ;
}
void Frames::event_func_2399()
{
    // event 986_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_986_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (-19))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_986_13_end;
        media.play_id(SOUND_TORQUE_FIREBOMB_3_478, -1, 1);
    }
    event_986_13_end: ;
}
void Frames::event_func_2400()
{
    // event 987_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_987_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (-20))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_987_13_end;
        if (!((get_abs(((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(7))%MathHelper()%2) == (0))) goto event_987_13_end;
        FrameObject * single_instance_987_13_0; single_instance_987_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_987_13_0 == NULL)
                    single_instance_987_13_0 = new_obj;
            }
        }
        if (single_instance_987_13_0 == NULL) {
            single_instance_987_13_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_987_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_987_13_0))->set_x(((Active*)single_instance_987_13_0)->get_x()-25+randrange_event(51));
        ((Active*)((Active*)single_instance_987_13_0))->set_y(((Active*)single_instance_987_13_0)->get_y()-25+randrange_event(51));
        ((Active*)((Active*)single_instance_987_13_0))->force_speed(50);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 2));
    }
    event_987_13_end: ;
}
void Frames::event_func_2401()
{
    // event 988_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_988_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (12))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_988_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(26+(global_values->get_int(3)/MathHelper()/2)%MathHelper()%3);
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-0.1, -10));
            ((Active*)*it)->alterables->values.set(2, sin_deg(((Active*)*it)->alterables->values.get(7)*35)*15*((Active*)*it)->alterables->values.get(13));
        }
    }
    event_988_13_end: ;
}
void Frames::event_func_2402()
{
    // event 989_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_989_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (13))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (-9))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_989_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(get_min(1+(((Active*)*it)->alterables->values.get(7)+20)*2, 20));
        }
    }
    event_989_13_end: ;
}
void Frames::event_func_2403()
{
    // event 990_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_990_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (13))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (-9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_990_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, cos_deg(((Active*)*it)->get_angle())*20);
            ((Active*)*it)->alterables->values.set(3, sin_deg(((Active*)*it)->get_angle())*-20);
        }
    }
    event_990_13_end: ;
}
void Frames::event_func_2404()
{
    // event 991_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_991_13_end;
        playerprojectile_337_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_20)) goto event_991_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (13))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (14))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_991_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_991_13_end;
        FrameObject * single_instance_991_13_0; single_instance_991_13_0 = pick_random(qualifier_20);
        if (single_instance_991_13_0 == NULL) goto event_991_13_end;
        ((Active*)((Active*)single_instance_991_13_0))->alterables->values.set(2, 6);
        ((Active*)((Active*)single_instance_991_13_0))->alterables->values.set(23, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(2)/MathHelper()/2.0);
        ((Active*)((Active*)single_instance_991_13_0))->alterables->values.set(24, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(3)/MathHelper()/2.0);
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_991_13_0))->alterables->values.sub(0, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(8));
        {
            ((Active*)single_instance_991_13_0)->set_shader(Render::INVERT);
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_991_13_end: ;
}
void Frames::event_func_2405()
{
    // event 992_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_992_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (14))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_992_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(31+(global_values->get_int(3)/MathHelper()/2)%MathHelper()%2);
            ((Active*)*it)->set_angle(randrange_event(4)*90, 0);
        }
        FrameObject * single_instance_992_13_0; single_instance_992_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_992_13_0 == NULL)
                    single_instance_992_13_0 = new_obj;
            }
        }
        if (single_instance_992_13_0 == NULL) {
            single_instance_992_13_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_992_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_992_13_0))->force_frame(4);
        ((Active*)((Active*)single_instance_992_13_0))->set_scale(0.2);
        ((Active*)((Active*)single_instance_992_13_0))->restore_frame();
        ((Active*)((Active*)single_instance_992_13_0))->force_speed(25);
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, cos_deg(((Active*)*it)->alterables->values.get(11))*8);
            ((Active*)*it)->alterables->values.set(3, sin_deg(((Active*)*it)->alterables->values.get(11))*-8);
        }
    }
    event_992_13_end: ;
}
void Frames::event_func_2406()
{
    // event 993_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_993_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (14))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (18))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_993_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_993_13_0; single_instance_993_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_993_13_0 == NULL)
                    single_instance_993_13_0 = new_obj;
            }
        }
        if (single_instance_993_13_0 == NULL) {
            single_instance_993_13_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_993_13_0->destroy();
        }
        media.play_id(SOUND_TORQUE_METALBOMB3_479, -1, 1);
        media.stop_sample(SOUND_WEAPON_METALBOMB_2_456);
    }
    event_993_13_end: ;
}
void Frames::event_func_2407()
{
    // event 994_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_994_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_994_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 90+((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)*45-((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)*45);
        }
    }
    event_994_13_end: ;
}
void Frames::event_func_2408()
{
    // event 995_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_995_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_995_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 270+((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)*45-((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)*45);
        }
    }
    event_995_13_end: ;
}
void Frames::event_func_2409()
{
    // event 996_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_996_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_996_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 180+((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)*45-((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)*45);
        }
    }
    event_996_13_end: ;
}
