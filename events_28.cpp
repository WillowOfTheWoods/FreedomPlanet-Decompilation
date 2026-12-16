#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_2410()
{
    // event 997_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_997_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_997_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0+((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)*45-((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)*45);
        }
    }
    event_997_13_end: ;
}
void Frames::event_func_2411()
{
    // event 998_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_998_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (15))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_998_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(22+global_values->get_int(3)%MathHelper()%4);
            ((Active*)*it)->alterables->values.sub(3, 0.16);
        }
    }
    event_998_13_end: ;
}
void Frames::event_func_2412()
{
    // event 999_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_999_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (15))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_999_13_end;
        if (!(test_obstacle(((Active*)get_single(playerprojectile_337_instances, default_active_instance))->get_x()+24, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->get_y()))) goto event_999_13_end;
        media.play_id(SOUND_TORQUE_METALFLYER3_480, -1, 1);
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0-((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(10, 4);
        }
    }
    event_999_13_end: ;
}
void Frames::event_func_2413()
{
    // event 1000_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_1000_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (15))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_1000_13_end;
        if (!(test_obstacle(((Active*)get_single(playerprojectile_337_instances, default_active_instance))->get_x()-24, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->get_y()))) goto event_1000_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0-((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(10, 4);
        }
        media.play_id(SOUND_TORQUE_METALFLYER3_480, -1, 1);
    }
    event_1000_13_end: ;
}
void Frames::event_func_2414()
{
    // event 1001_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_1001_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (15))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_1001_13_end;
        if (!(test_obstacle(((Active*)get_single(playerprojectile_337_instances, default_active_instance))->get_x(), ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->get_y()+16))) goto event_1001_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0-((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(10, 4);
        }
        media.play_id(SOUND_TORQUE_METALFLYER3_480, -1, 1);
    }
    event_1001_13_end: ;
}
void Frames::event_func_2415()
{
    // event 1002_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_1002_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (15))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_1002_13_end;
        if (!(test_obstacle(((Active*)get_single(playerprojectile_337_instances, default_active_instance))->get_x(), ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->get_y()-16))) goto event_1002_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0-((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(10, 4);
        }
        media.play_id(SOUND_TORQUE_METALFLYER3_480, -1, 1);
    }
    event_1002_13_end: ;
}
void Frames::event_func_2416()
{
    // event 1003_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_1003_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (1))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_1003_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(10, 1);
        }
    }
    event_1003_13_end: ;
}
void Frames::event_func_2417()
{
    // event 1004_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1)) goto event_1004_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_1004_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) >= (0))) goto event_1004_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)-1, 0));
    }
    event_1004_13_end: ;
}
void Frames::event_func_2418()
{
    // event 1005_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1)) goto event_1005_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (0))) goto event_1005_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) < (0))) goto event_1005_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)+1, 0));
    }
    event_1005_13_end: ;
}
void Frames::event_func_2419()
{
    // event 1006_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1)) goto event_1006_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_1006_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)-0.5, -4));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
    }
    event_1006_13_end: ;
}
void Frames::event_func_2420()
{
    // event 1007_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1)) goto event_1007_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_1007_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)+0.5, 4));
    }
    event_1007_13_end: ;
}
void Frames::event_func_2421()
{
    // event 1008_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1)) goto event_1008_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (0))) goto event_1008_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0))) goto event_1008_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)-1, 0));
    }
    event_1008_13_end: ;
}
void Frames::event_func_2422()
{
    // event 1009_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1)) goto event_1009_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (0))) goto event_1009_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (0))) goto event_1009_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+1, 0));
    }
    event_1009_13_end: ;
}
void Frames::event_func_2423()
{
    // event 1010_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1)) goto event_1010_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(7)) != (1))) goto event_1010_13_end;
        if (!((((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0)) > (2))) goto event_1010_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 14);
    }
    event_1010_13_end: ;
}
void Frames::event_func_2424()
{
    // event 1011_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1)) goto event_1011_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(7)) != (1))) goto event_1011_13_end;
        if (!((((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0)) > (0))) goto event_1011_13_end;
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.sub(0, 1.5);
    }
    event_1011_13_end: ;
}
void Frames::event_func_2425()
{
    // event 1012_13
    bool or_result_1012_13 = false;
    bool or_temp_result_1012_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1)) goto or_event_1012_13_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1012_13_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (14))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1012_13_0_end;
        or_result_1012_13 = true;
        or_temp_result_1012_13_0 = true;
    }
    or_event_1012_13_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    if (or_temp_result_1012_13_0) {
        playerinput_19_instances.save_selection();
        playerothers_128_instances.save_selection();
    }
    // event 1012_13
    bool or_temp_result_1012_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1)) goto or_event_1012_13_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) == (14))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1012_13_1_end;
        or_result_1012_13 = true;
        or_temp_result_1012_13_1 = true;
    }
    or_event_1012_13_1_end: ;
    if (or_temp_result_1012_13_1) {
        playerothers_128_instances.save_selection();
    }
    // event 1012_13
    bool or_temp_result_1012_13_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1)) goto or_event_1012_13_2_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (14))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1012_13_2_end;
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!guienergy_129_instances.has_selection()) goto or_event_1012_13_2_end;
        or_result_1012_13 = true;
        or_temp_result_1012_13_2 = true;
        or_event_1012_13_2_end: ;
        guienergy_129_instances.clear_saved_selection();
        if (or_temp_result_1012_13_2) {
            guienergy_129_instances.save_selection();
            playerothers_128_instances.save_selection();
        }
        if (!or_result_1012_13) goto or_final_or_event_1012_13_2_end;
        playerothers_128_instances.empty_selection();
        guienergy_129_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_1012_13_2) {
            guienergy_129_instances.restore_selection();
        }
        if (or_temp_result_1012_13_0) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_1012_13_0 || or_temp_result_1012_13_1 || or_temp_result_1012_13_2) {
            playerothers_128_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 3);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
        }
    }
    or_final_or_event_1012_13_2_end: ;
}
void Frames::event_func_2426()
{
    // event 1013_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1)) goto event_1013_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 44);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 0);
    }
    event_1013_13_end: ;
}
void Frames::event_func_2427()
{
    // event 1014_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1)) goto event_1014_13_end;
        if (!((levelcardfade_480_instances.size()) > (0))) goto event_1014_13_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->blend_color.get_semi_transparency()) < (64))) goto event_1014_13_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1014_13_end: ;
}
void Frames::event_func_2428()
{
    // event 1015_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1)) goto event_1015_13_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (6))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1015_13_end;
        if (not_always_1015_13 > loop_count) {
            not_always_1015_13 = loop_count + 2;
            goto event_1015_13_end;
        }
        not_always_1015_13 = loop_count + 2;
        media.play_id(SOUND_TORQUE_TRANSFORM_434, -1, 1);
    }
    event_1015_13_end: ;
}
void Frames::event_func_2429()
{
    // event 1016_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1)) goto event_1016_13_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 21)) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1016_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
    }
    event_1016_13_end: ;
}
void Frames::event_func_2430()
{
    // event 1017_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1)) goto event_1017_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (5))) goto event_1017_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
    }
    event_1017_13_end: ;
}
void Frames::event_func_2431()
{
    // event 1018_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1)) goto event_1018_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(0)) == (0))) goto event_1018_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) > (0))) goto event_1018_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) > (0))) goto event_1018_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, ((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)-1);
    }
    event_1018_13_end: ;
}
void Frames::event_func_2432()
{
    // event 1019_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1)) goto event_1019_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(0)) == (0))) goto event_1019_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) > (0))) goto event_1019_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) == (0))) goto event_1019_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 0);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_79+global_strings->get(0)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1019_13_end: ;
}
void Frames::event_func_2433()
{
    // event 1020_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1)) goto event_1020_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(0)) == (0))) goto event_1020_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(5)) > (0))) goto event_1020_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(6)) > (0))) goto event_1020_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(6, ((Active*)get_instance(playerothers_128_instances))->alterables->values.get(6)-1);
    }
    event_1020_13_end: ;
}
void Frames::event_func_2434()
{
    // event 1021_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1)) goto event_1021_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(0)) == (0))) goto event_1021_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(5)) > (0))) goto event_1021_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(6)) == (0))) goto event_1021_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(5, 0);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_79+global_strings->get(1)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1021_13_end: ;
}
void Frames::event_func_2435()
{
    // event 1022_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1)) goto event_1022_13_end;
        if (!((global_values->get_int(3)%MathHelper()%60) == (0))) goto event_1022_13_end;
        if (!((((Counter*)get_instance(guirings_127_instances))->value) > (0))) goto event_1022_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(0)) == (1))) goto event_1022_13_end;
        ((Counter*)get_instance(guirings_127_instances))->subtract(1);
    }
    event_1022_13_end: ;
}
void Frames::event_func_2436()
{
    // event 1023_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1)) goto event_1023_13_end;
        if (!((((Counter*)get_instance(guirings_127_instances))->value) == (0))) goto event_1023_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(0)) == (1))) goto event_1023_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(0, 0);
    }
    event_1023_13_end: ;
}
void Frames::event_func_2437()
{
    // event 1024_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_check_for_being_hurt_1)) goto event_1024_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (1))) goto event_1024_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) != (0))) goto event_1024_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 0);
    }
    event_1024_13_end: ;
}
void Frames::event_func_2438()
{
    // event 1025_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_check_for_being_hurt_1)) goto event_1025_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (9))) goto event_1025_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 0);
    }
    event_1025_13_end: ;
}
void Frames::event_func_2439()
{
    // event 1026_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_check_for_being_hurt_1)) goto event_1026_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (1))) goto event_1026_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (25))) goto event_1026_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 0);
    }
    event_1026_13_end: ;
}
void Frames::event_func_2440()
{
    // event 1027_13
    bool or_result_1027_13 = false;
    bool or_temp_result_1027_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_check_for_being_hurt_1)) goto or_event_1027_13_0_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (1))) goto or_event_1027_13_0_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (0))) goto or_event_1027_13_0_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(2)) > (0))) goto or_event_1027_13_0_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (4))) goto or_event_1027_13_0_end;
        or_result_1027_13 = true;
        or_temp_result_1027_13_0 = true;
    }
    or_event_1027_13_0_end: ;
    // event 1027_13
    bool or_temp_result_1027_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_check_for_being_hurt_1)) goto or_event_1027_13_1_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (1))) goto or_event_1027_13_1_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (0))) goto or_event_1027_13_1_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(2)) > (-1))) goto or_event_1027_13_1_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (4))) goto or_event_1027_13_1_end;
        or_result_1027_13 = true;
        or_temp_result_1027_13_1 = true;
        or_event_1027_13_1_end: ;
        if (!or_result_1027_13) goto or_final_or_event_1027_13_1_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 30);
        media.play_id(SOUND_ITEM_SHIELDHIT_315, -1, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(1, ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.get(1)%MathHelper()%5);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.sub(2, 1);
    }
    or_final_or_event_1027_13_1_end: ;
}
void Frames::event_func_2441()
{
    // event 1028_13
    bool or_result_1028_13 = false;
    bool or_temp_result_1028_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_check_for_being_hurt_1)) goto or_event_1028_13_0_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (1))) goto or_event_1028_13_0_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (0))) goto or_event_1028_13_0_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(2)) <= (0))) goto or_event_1028_13_0_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (4))) goto or_event_1028_13_0_end;
        or_result_1028_13 = true;
        or_temp_result_1028_13_0 = true;
    }
    or_event_1028_13_0_end: ;
    // event 1028_13
    bool or_temp_result_1028_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_check_for_being_hurt_1)) goto or_event_1028_13_1_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (1))) goto or_event_1028_13_1_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (0))) goto or_event_1028_13_1_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(2)) <= (-1))) goto or_event_1028_13_1_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (4))) goto or_event_1028_13_1_end;
        or_result_1028_13 = true;
        or_temp_result_1028_13_1 = true;
        or_event_1028_13_1_end: ;
        if (!or_result_1028_13) goto or_final_or_event_1028_13_1_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, get_max(global_values->get(12)*30+30, 60));
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 0);
        media.play_id(SOUND_ITEM_SHIELDBREAK_11, -1, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(1, ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.get(1)%MathHelper()%5);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.add(11, 2);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 0);
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.set(18, 0);
    }
    or_final_or_event_1028_13_1_end: ;
}
void Frames::event_func_2442()
{
    // event 1029_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_check_for_being_hurt_1)) goto event_1029_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (1))) goto event_1029_13_end;
        if (!((((Counter*)get_instance(guirings_127_instances))->value) > (0))) goto event_1029_13_end;
        if (!((global_values->get(12)) < (3))) goto event_1029_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.75-2.2*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)*0.75-4.2);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 8);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 60);
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        ((Counter*)get_instance(guirings_127_instances))->subtract((((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.get(1)*(1+get_max(1-global_values->get(12), 0.0)))/MathHelper()/5);
        {
            loop_petal_loss_running = true;
            int times = int(((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.get(1)/MathHelper()/2);
            loop_petal_loss_index = 0;
            while (loop_petal_loss_index < times) {
                loop_petal_loss_13();
                if (!loop_petal_loss_running) break;
                loop_petal_loss_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(1, ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.get(1)%MathHelper()%5);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 0);
        {
            if (loops == NULL) goto dynamic_1029_13_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_hurt_81+number_to_string(randrange_event(4)));
            if (dyn_it == (*loops).end()) goto dynamic_1029_13_0_end;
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
        dynamic_1029_13_0_end: ;
        // {}
        // {}
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.add(11, 2);
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(2, 1);
        }
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(14, 0);
    }
    event_1029_13_end: ;
}
void Frames::event_func_2443()
{
    // event 1030_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_check_for_being_hurt_1)) goto event_1030_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (1))) goto event_1030_13_end;
        if (!((((Counter*)get_instance(guirings_127_instances))->value) > (0))) goto event_1030_13_end;
        if (!((global_values->get(12)) >= (3))) goto event_1030_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.75-2.2*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)*0.75-4.2);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 8);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 90);
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        ((Counter*)get_instance(guirings_127_instances))->subtract((((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.get(1)*0.5)/MathHelper()/5);
        {
            loop_petal_loss_running = true;
            int times = int(((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.get(1)/MathHelper()/2);
            loop_petal_loss_index = 0;
            while (loop_petal_loss_index < times) {
                loop_petal_loss_13();
                if (!loop_petal_loss_running) break;
                loop_petal_loss_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(1, ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.get(1)%MathHelper()%5);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 0);
        {
            if (loops == NULL) goto dynamic_1030_13_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_hurt_81+number_to_string(randrange_event(4)));
            if (dyn_it == (*loops).end()) goto dynamic_1030_13_0_end;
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
        dynamic_1030_13_0_end: ;
        // {}
        // {}
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.add(11, 2);
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(2, 1);
        }
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(14, 0);
    }
    event_1030_13_end: ;
}
void Frames::event_func_2444()
{
    // event 1032_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_check_for_being_hurt_1)) goto event_1032_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (1))) goto event_1032_13_end;
        if (!((((Counter*)get_instance(guirings_127_instances))->value) == (0))) goto event_1032_13_end;
        if (not_always_1032_13 > loop_count) {
            not_always_1032_13 = loop_count + 2;
            goto event_1032_13_end;
        }
        not_always_1032_13 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 2);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, -2.2*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -4.2);
    }
    event_1032_13_end: ;
}
void Frames::event_func_2445()
{
    // event 1033_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_check_for_being_hurt_1)) goto event_1033_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (height+32))) goto event_1033_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1033_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 2);
    }
    event_1033_13_end: ;
}
void Frames::event_func_2446()
{
    // event 1038_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_check_for_being_hurt_1)) goto event_1038_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12)) == (6))) goto event_1038_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1038_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1038_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 0);
    }
    event_1038_13_end: ;
}
void Frames::event_func_2447()
{
    // event 1039_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_check_for_being_hurt_1)) goto event_1039_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1039_13_end;
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(1, 0);
    }
    event_1039_13_end: ;
}
void Frames::event_func_2448()
{
    // event 1040_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1040_13_end;
        if (group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1) goto event_1040_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1040_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 9);
    }
    event_1040_13_end: ;
}
void Frames::event_func_2449()
{
    // event 1043_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1043_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (2))) goto event_1043_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (3))) goto event_1043_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (5))) goto event_1043_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (6))) goto event_1043_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_1043_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1043_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1043_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (11))) goto event_1043_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (21))) goto event_1043_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (23))) goto event_1043_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (24))) goto event_1043_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (25))) goto event_1043_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (26))) goto event_1043_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (31))) goto event_1043_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (32))) goto event_1043_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (42))) goto event_1043_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (43))) goto event_1043_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (44))) goto event_1043_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_1043_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
    }
    event_1043_13_end: ;
}
void Frames::event_func_2450()
{
    // event 1044_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1044_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (2))) goto event_1044_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (3))) goto event_1044_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (5))) goto event_1044_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (6))) goto event_1044_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_1044_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1044_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1044_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (11))) goto event_1044_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (21))) goto event_1044_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (23))) goto event_1044_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (24))) goto event_1044_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (25))) goto event_1044_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (26))) goto event_1044_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (31))) goto event_1044_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (32))) goto event_1044_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (42))) goto event_1044_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (43))) goto event_1044_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (44))) goto event_1044_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_1044_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, -1);
    }
    event_1044_13_end: ;
}
void Frames::event_func_2451()
{
    // event 1045_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1045_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (1))) goto event_1045_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) < (50))) goto event_1045_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (47))) goto event_1045_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(12)) < (500))) goto event_1045_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0+get_min(((Active*)*it)->alterables->values.get(0), 1));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0-((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1045_13_end: ;
}
void Frames::event_func_2452()
{
    // event 1046_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1046_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (-1))) goto event_1046_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) < (50))) goto event_1046_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (47))) goto event_1046_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(12)) < (500))) goto event_1046_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(16);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16+get_min(((Active*)*it)->alterables->values.get(0), 1));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16-((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1046_13_end: ;
}
void Frames::event_func_2453()
{
    // event 1047_13
    bool or_result_1047_13 = false;
    bool or_temp_result_1047_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_1047_13_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (44))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1047_13_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1047_13_0_end;
        or_result_1047_13 = true;
        or_temp_result_1047_13_0 = true;
    }
    or_event_1047_13_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    if (or_temp_result_1047_13_0) {
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
    }
    // event 1047_13
    bool or_temp_result_1047_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_1047_13_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (21))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1047_13_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (2))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1047_13_1_end;
        or_result_1047_13 = true;
        or_temp_result_1047_13_1 = true;
    }
    or_event_1047_13_1_end: ;
    if (or_temp_result_1047_13_1) {
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
    }
    // event 1047_13
    bool or_temp_result_1047_13_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_1047_13_2_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (7))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1047_13_2_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(8))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1047_13_2_end;
        or_result_1047_13 = true;
        or_temp_result_1047_13_2 = true;
        or_event_1047_13_2_end: ;
        playerskinsash_435_instances.clear_saved_selection();
        if (or_temp_result_1047_13_2) {
            playerskinsash_435_instances.save_selection();
            playerothers_128_instances.save_selection();
        }
        if (!or_result_1047_13) goto or_final_or_event_1047_13_2_end;
        playerskinsash_435_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        if (or_temp_result_1047_13_2) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1047_13_0 || or_temp_result_1047_13_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1047_13_0 || or_temp_result_1047_13_1 || or_temp_result_1047_13_2) {
            playerothers_128_instances.restore_selection();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1);
        }
    }
    or_final_or_event_1047_13_2_end: ;
}
void Frames::event_func_2454()
{
    // event 1048_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1048_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (0))) goto event_1048_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1048_13_end: ;
}
void Frames::event_func_2455()
{
    // event 1049_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1049_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (1))) goto event_1049_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(1);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
        }
    }
    event_1049_13_end: ;
}
void Frames::event_func_2456()
{
    // event 1050_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1050_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (2))) goto event_1050_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))) < (9.5))) goto event_1050_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(2);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
        }
    }
    event_1050_13_end: ;
}
void Frames::event_func_2457()
{
    // event 1051_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1051_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (2))) goto event_1051_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))) >= (9.5))) goto event_1051_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(23);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(23);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
        }
    }
    event_1051_13_end: ;
}
void Frames::event_func_2458()
{
    // event 1052_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1052_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (2))) goto event_1052_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (5))) goto event_1052_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))) < (7))) goto event_1052_13_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
        }
    }
    event_1052_13_end: ;
}
void Frames::event_func_2459()
{
    // event 1053_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1053_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (2))) goto event_1053_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (5))) goto event_1053_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))) >= (7))) goto event_1053_13_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(23);
        }
    }
    event_1053_13_end: ;
}
void Frames::event_func_2460()
{
    // event 1054_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1054_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) < (3))) goto event_1054_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) != (1))) goto event_1054_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) > (0.0))) goto event_1054_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 40);
    }
    event_1054_13_end: ;
}
void Frames::event_func_2461()
{
    // event 1055_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1055_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (3))) goto event_1055_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(24);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
        }
    }
    event_1055_13_end: ;
}
void Frames::event_func_2462()
{
    // event 1056_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1056_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (4))) goto event_1056_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(11);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
    }
    event_1056_13_end: ;
}
void Frames::event_func_2463()
{
    // event 1057_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1057_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (5))) goto event_1057_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(10);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(10);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1057_13_end: ;
}
void Frames::event_func_2464()
{
    // event 1058_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1058_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (6))) goto event_1058_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(16);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(16);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(16);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(16);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(16);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(16);
        }
    }
    event_1058_13_end: ;
}
void Frames::event_func_2465()
{
    // event 1059_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1059_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (7))) goto event_1059_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(13);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(13);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(13);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(13);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(13);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(13);
        }
    }
    event_1059_13_end: ;
}
void Frames::event_func_2466()
{
    // event 1060_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1060_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (8))) goto event_1060_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(7);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1060_13_end: ;
}
void Frames::event_func_2467()
{
    // event 1061_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1061_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (9))) goto event_1061_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(8);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        ((Active*)get_instance(guiicon_471_instances))->force_animation(8);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1061_13_end: ;
}
void Frames::event_func_2468()
{
    // event 1062_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1062_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (10))) goto event_1062_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(38);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(38);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(38);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(38);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(38);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(38);
        }
    }
    event_1062_13_end: ;
}
void Frames::event_func_2469()
{
    // event 1063_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1063_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (11))) goto event_1063_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(5);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1063_13_end: ;
}
void Frames::event_func_2470()
{
    // event 1064_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1064_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (12))) goto event_1064_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(20);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(20);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(20);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(20);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(20);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(20);
        }
    }
    event_1064_13_end: ;
}
void Frames::event_func_2471()
{
    // event 1065_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1065_13_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->animation_finished == 20)) goto event_1065_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (12))) goto event_1065_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
    }
    event_1065_13_end: ;
}
void Frames::event_func_2472()
{
    // event 1066_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1066_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (13))) goto event_1066_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(12);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(12);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(12);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(12);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(12);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(12);
        }
    }
    event_1066_13_end: ;
}
void Frames::event_func_2473()
{
    // event 1067_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1067_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (14))) goto event_1067_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(18);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(18);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(18);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(18);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(18);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(18);
        }
    }
    event_1067_13_end: ;
}
void Frames::event_func_2474()
{
    // event 1068_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1068_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (15))) goto event_1068_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(26);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
    }
    event_1068_13_end: ;
}
void Frames::event_func_2475()
{
    // event 1069_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1069_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (16))) goto event_1069_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(22);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(22);
        }
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(22);
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(22);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(22);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(22);
        }
    }
    event_1069_13_end: ;
}
void Frames::event_func_2476()
{
    // event 1070_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1070_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (19))) goto event_1070_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(22);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(22);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(22);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(22);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(22);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(22);
        }
    }
    event_1070_13_end: ;
}
void Frames::event_func_2477()
{
    // event 1071_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1071_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (20))) goto event_1071_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(25);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(25);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(25);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(25);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(25);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(25);
        }
    }
    event_1071_13_end: ;
}
void Frames::event_func_2478()
{
    // event 1072_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1072_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (21))) goto event_1072_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(26);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
    }
    event_1072_13_end: ;
}
void Frames::event_func_2479()
{
    // event 1073_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1073_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (22))) goto event_1073_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(29);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(29);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(29);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(29);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(29);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(29);
        }
    }
    event_1073_13_end: ;
}
void Frames::event_func_2480()
{
    // event 1074_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1074_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (23))) goto event_1074_13_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(30);
        }
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(30);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(30);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(30);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(30);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(30);
        }
    }
    event_1074_13_end: ;
}
void Frames::event_func_2481()
{
    // event 1075_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1075_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (24))) goto event_1075_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(28);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(28);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(28);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(28);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(28);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(28);
        }
    }
    event_1075_13_end: ;
}
void Frames::event_func_2482()
{
    // event 1076_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1076_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (25))) goto event_1076_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(27);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(27);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(27);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(27);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(27);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(27);
        }
    }
    event_1076_13_end: ;
}
void Frames::event_func_2483()
{
    // event 1077_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1077_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (26))) goto event_1077_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(39);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(39);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(39);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(39);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(39);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(39);
        }
    }
    event_1077_13_end: ;
}
void Frames::event_func_2484()
{
    // event 1078_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1078_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (27))) goto event_1078_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(9);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
        }
    }
    event_1078_13_end: ;
}
void Frames::event_func_2485()
{
    // event 1079_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1079_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (28))) goto event_1079_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(36);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(36);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(36);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(36);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(36);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(36);
        }
    }
    event_1079_13_end: ;
}
void Frames::event_func_2486()
{
    // event 1080_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1080_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (29))) goto event_1080_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(35);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(35);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(35);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(35);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(35);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(35);
        }
    }
    event_1080_13_end: ;
}
void Frames::event_func_2487()
{
    // event 1081_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1081_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (40))) goto event_1081_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) < (0.0))) goto event_1081_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(14);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(14);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(14);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(14);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(14);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(14);
        }
    }
    event_1081_13_end: ;
}
void Frames::event_func_2488()
{
    // event 1082_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1082_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (40))) goto event_1082_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) >= (0.0))) goto event_1082_13_end;
        if (((Active*)get_instance(playerskinsash_435_instances))->test_animation(24)) goto event_1082_13_end;
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(24);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_frame(6);
        ((Active*)get_instance(playerskinsashhair_434_instances))->restore_frame();
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(24);
        ((Active*)get_instance(playerskinsash_435_instances))->force_frame(6);
        ((Active*)get_instance(playerskinsash_435_instances))->restore_frame();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1082_13_end: ;
}
void Frames::event_func_2489()
{
    // event 1083_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1083_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (41))) goto event_1083_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(15);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(15);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(23, 0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(15);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(15);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(15);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(15);
        }
    }
    event_1083_13_end: ;
}
void Frames::event_func_2490()
{
    // event 1084_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1084_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (42))) goto event_1084_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(17);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(23, 0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(17);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(17);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(17);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(17);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(17);
        }
    }
    event_1084_13_end: ;
}
void Frames::event_func_2491()
{
    // event 1085_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1085_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (43))) goto event_1085_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(19);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(20);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(20);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(20);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(20);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(20);
        }
    }
    event_1085_13_end: ;
}
void Frames::event_func_2492()
{
    // event 1086_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1086_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (44))) goto event_1086_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(21);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(21);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(21);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(21);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(21);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(21);
        }
    }
    event_1086_13_end: ;
}
void Frames::event_func_2493()
{
    // event 1087_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1087_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (45))) goto event_1087_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(32);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(32);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(32);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(32);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(32);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(32);
        }
    }
    event_1087_13_end: ;
}
void Frames::event_func_2494()
{
    // event 1088_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1088_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (46))) goto event_1088_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(31);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(31);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(31);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(31);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(31);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(31);
        }
    }
    event_1088_13_end: ;
}
void Frames::event_func_2495()
{
    // event 1089_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1089_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (47))) goto event_1089_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(33);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(33);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(33);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(33);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(33);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(33);
        }
    }
    event_1089_13_end: ;
}
void Frames::event_func_2496()
{
    // event 1090_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1090_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (48))) goto event_1090_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(37);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(37);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
        }
    }
    event_1090_13_end: ;
}
void Frames::event_func_2497()
{
    // event 1091_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1091_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (50))) goto event_1091_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(40);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(40);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1091_13_end: ;
}
void Frames::event_func_2498()
{
    // event 1092_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1092_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (51))) goto event_1092_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(41);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(41);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
        }
    }
    event_1092_13_end: ;
}
void Frames::event_func_2499()
{
    // event 1093_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1093_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (0))) goto event_1093_13_end;
        ((Active*)get_instance(playercharactersensor_400_instances))->force_animation(0);
    }
    event_1093_13_end: ;
}
void Frames::event_func_2500()
{
    // event 1094_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1094_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (1))) goto event_1094_13_end;
        ((Active*)get_instance(playercharactersensor_400_instances))->force_animation(0);
    }
    event_1094_13_end: ;
}
void Frames::event_func_2501()
{
    // event 1095_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1095_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (2))) goto event_1095_13_end;
        ((Active*)get_instance(playercharactersensor_400_instances))->force_animation(0);
    }
    event_1095_13_end: ;
}
void Frames::event_func_2502()
{
    // event 1096_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1096_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (3))) goto event_1096_13_end;
        ((Active*)get_instance(playercharactersensor_400_instances))->force_animation(0);
    }
    event_1096_13_end: ;
}
void Frames::event_func_2503()
{
    // event 1097_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1097_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (4))) goto event_1097_13_end;
        ((Active*)get_instance(playercharactersensor_400_instances))->force_animation(0);
    }
    event_1097_13_end: ;
}
void Frames::event_func_2504()
{
    // event 1098_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1098_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (5))) goto event_1098_13_end;
        ((Active*)get_instance(playercharactersensor_400_instances))->force_animation(1);
    }
    event_1098_13_end: ;
}
void Frames::event_func_2505()
{
    // event 1099_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1099_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (6))) goto event_1099_13_end;
        ((Active*)get_instance(playercharactersensor_400_instances))->force_animation(0);
    }
    event_1099_13_end: ;
}
void Frames::event_func_2506()
{
    // event 1100_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1100_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (7))) goto event_1100_13_end;
        ((Active*)get_instance(playercharactersensor_400_instances))->force_animation(1);
    }
    event_1100_13_end: ;
}
void Frames::event_func_2507()
{
    // event 1101_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1101_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (8))) goto event_1101_13_end;
        ((Active*)get_instance(playercharactersensor_400_instances))->force_animation(1);
    }
    event_1101_13_end: ;
}
void Frames::event_func_2508()
{
    // event 1102_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1102_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (9))) goto event_1102_13_end;
        ((Active*)get_instance(playercharactersensor_400_instances))->force_animation(1);
    }
    event_1102_13_end: ;
}
void Frames::event_func_2509()
{
    // event 1103_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1103_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (10))) goto event_1103_13_end;
        ((Active*)get_instance(playercharactersensor_400_instances))->force_animation(0);
    }
    event_1103_13_end: ;
}
