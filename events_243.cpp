#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_sound_dig0_82(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_82(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_process_call_unlock_music_82(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_82(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_process_call_reset_music_82(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_82(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_82(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_82(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_hurt1_82(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_camera_mode2_82(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_16();
}
void Frames::loop_wrapper_camera_mode1_82(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_16();
}
void Frames::loop_wrapper_camera_mode0_82(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_16();
}
void Frames::loop_wrapper_process_call_play_music_82(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_play_music_2_82(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_82(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_82(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_82(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_82(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_sound_uppercut3_82(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_82(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_82(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_82(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_82(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_59();
}
void Frames::loop_wrapper_play_music_1_82(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_82(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_82(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_82(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_82();
}
void Frames::loop_wrapper_play_music_5_82(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_82();
}
void Frames::loop_wrapper_play_music_6_82(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_82();
}
void Frames::loop_wrapper_sound_go0_82(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_resume_music_82(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_process_call_me_82(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_82(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_82();
}
void Frames::loop_wrapper_process_call_unqueue_music_82(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_sound_cyclone0_82(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_process_call_stop_music_82(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::test_collisions_82()
{
    test_collisions(qualifier_8, effectsdebris_336_instances, 2147483648, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_7, playerreflect_464_instances, 1073741824, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 536870912, 1, (EventFunction)&Frames::col_5_78);
    test_collisions(qualifier_8, playerreflect_464_instances, 268435456, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 134217728, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_7, effectsdebris_336_instances, 67108864, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_8, objectcrystal_296_instances, 33554432, 2, (EventFunction)&Frames::col_8_13);
    ObjectList::iterator it1, it2;
    for (it1 = objectcrystal_296_instances.begin(); it1 != objectcrystal_296_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_14_13();
    }
    for (it1 = playerprojectile_337_instances.begin(); it1 != playerprojectile_337_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_14_78();
    }
    for (it1 = effectsdebris_336_instances.begin(); it1 != effectsdebris_336_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_11_13();
    }
    for (it1 = playerreflect_464_instances.begin(); it1 != playerreflect_464_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_13_13();
    }
}
void Frames::event_func_19372()
{
    // event 243_82
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_243_82_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (5))) goto event_243_82_end;
        if (not_always_243_82 > loop_count) {
            not_always_243_82 = loop_count + 2;
            goto event_243_82_end;
        }
        not_always_243_82 = loop_count + 2;
            group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    
        if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1) {
            group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = true;
        }
        ((Active*)get_instance(guitimer_583_instances))->set_direction(2);
        ((Counter*)get_instance(guitimerm_381_instances))->set_visible(false);
        ((Counter*)get_instance(guitimers_379_instances))->set_visible(false);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_visible(false);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_visible(false);
        ((Counter*)get_instance(guitimers2_380_instances))->set_visible(false);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_visible(false);
        ((Active*)get_instance(guiweaponslot_478_instances))->set_visible(true);
        guiweaponslot_478_instances.clear_selection();
        spread_value(guiweaponslot_478_instances, 0, 0);
        ((Active*)get_instance(guiweaponslot_478_instances))->force_frame(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 10+((Active*)get_instance(guiweaponslot_478_instances))->alterables->values.get(0)));
    }
    event_243_82_end: ;
}
void Frames::event_func_19373()
{
    // event 881_82
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1)) goto event_881_82_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_881_82_end;
            group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
        }
        ((Active*)get_instance(guiweaponslot_478_instances))->set_visible(true);
        guiweaponslot_478_instances.clear_selection();
        spread_value(guiweaponslot_478_instances, 0, 0);
        ((Active*)get_instance(guiweaponslot_478_instances))->force_frame(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 10+((Active*)get_instance(guiweaponslot_478_instances))->alterables->values.get(0)));
        ((Active*)get_instance(guiweaponslot_478_instances))->set_y(((Active*)get_instance(guitimer_583_instances))->get_action_y());
        ((Active*)get_instance(guiweaponslot_478_instances))->set_x(((Active*)get_instance(guitimer_583_instances))->get_action_x()+((Active*)get_instance(guiweaponslot_478_instances))->alterables->values.get(0)*36);
    }
    event_881_82_end: ;
}
void Frames::event_func_19374()
{
    // event 884_82
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_884_82_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerskintorque_467_instances, it.current_index));
            if (parent == NULL) goto pos_end_884_82_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_884_82_0: ;
        }
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->get_angle()+((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->alterables->values.get(1)*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16), 0);
            ((Active*)*it)->set_direction(((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->set_layer(((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->layer->index+1-1);
        }
        {
            playerskintorque_467_instances.clear_selection();
            ObjectIterator other_it(playerskintorque_467_instances);
            for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_884_82_1_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_884_82_1_end: ;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-1, 0));
            ((Active*)*it)->alterables->flags.disable(3);
        }
        ((Active*)get_instance(guiweaponslot_478_instances))->set_y(((Active*)get_instance(guitimer_583_instances))->get_action_y());
        ((Active*)get_instance(guiweaponslot_478_instances))->set_x(((Active*)get_instance(guitimer_583_instances))->get_action_x()+((Active*)get_instance(guiweaponslot_478_instances))->alterables->values.get(0)*36);
    }
    event_884_82_end: ;
}
void Frames::event_func_19375()
{
    // event 1054_82
    {
        if (!(group_main_engine_1)) goto event_1054_82_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1054_82_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1054_82_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1054_82_end;
        {
            loop_collect_item_running = true;
            loop_collect_item_index = 0;
            while (true) {
                loop_collect_item_82();
                if (!loop_collect_item_running) break;
                loop_collect_item_index++;
            }
        }
        // {}
        // {(319, 2): 'objectpetal_319_instances'}
    }
    event_1054_82_end: ;
}
void Frames::event_func_19376()
{
    // event 1076_82
    {
        if (!(group_main_engine_1)) goto event_1076_82_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_1076_82_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1076_82_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1076_82_end;
        {
            loop_collect_item_running = true;
            loop_collect_item_index = 0;
            while (true) {
                loop_collect_item_82();
                if (!loop_collect_item_running) break;
                loop_collect_item_index++;
            }
        }
        // {}
        // {(296, 2): 'objectcrystal_296_instances'}
    }
    event_1076_82_end: ;
}
void Frames::event_func_19377()
{
    // event 1095_82
    {
        if (!(group_main_engine_1)) goto event_1095_82_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_1095_82_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1095_82_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!objectkeystone_328_instances.has_selection()) goto event_1095_82_end;
        {
            loop_collect_item_running = true;
            loop_collect_item_index = 0;
            while (true) {
                loop_collect_item_82();
                if (!loop_collect_item_running) break;
                loop_collect_item_index++;
            }
        }
        // {}
        // {(328, 2): 'objectkeystone_328_instances'}
    }
    event_1095_82_end: ;
}
void Frames::event_func_19378()
{
    // event 1394_82
    {
        if (!(group_main_engine_1)) goto event_1394_82_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(7)) == (1))) goto event_1394_82_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) <= (0))) goto event_1394_82_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(2)) < (16))) goto event_1394_82_end;
        ((Active*)get_instance(guiicon_471_instances))->alterables->values.add(2, 1);
    }
    event_1394_82_end: ;
}
void Frames::event_func_19379()
{
    // event 1395_82
    bool or_result_1395_82 = false;
    bool or_temp_result_1395_82_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1395_82_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1395_82_0_end;
        guiicon_471_instances.clear_selection();
        for (ObjectIterator it(guiicon_471_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!guiicon_471_instances.has_selection()) goto or_event_1395_82_0_end;
        or_result_1395_82 = true;
        or_temp_result_1395_82_0 = true;
    }
    or_event_1395_82_0_end: ;
    playerothers_128_instances.clear_saved_selection();
    guiicon_471_instances.clear_saved_selection();
    if (or_temp_result_1395_82_0) {
        playerothers_128_instances.save_selection();
        guiicon_471_instances.save_selection();
    }
    // event 1395_82
    bool or_temp_result_1395_82_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1395_82_1_end;
        guiicon_471_instances.clear_selection();
        for (ObjectIterator it(guiicon_471_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!guiicon_471_instances.has_selection()) goto or_event_1395_82_1_end;
        or_result_1395_82 = true;
        or_temp_result_1395_82_1 = true;
        or_event_1395_82_1_end: ;
        if (or_temp_result_1395_82_1) {
            guiicon_471_instances.save_selection();
        }
        if (!or_result_1395_82) goto or_final_or_event_1395_82_1_end;
        playerothers_128_instances.empty_selection();
        guiicon_471_instances.empty_selection();
        if (or_temp_result_1395_82_0) {
            playerothers_128_instances.restore_selection();
        }
        if (or_temp_result_1395_82_0 || or_temp_result_1395_82_1) {
            guiicon_471_instances.restore_selection();
        }
        for (ObjectIterator it(guiicon_471_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(2, 1);
        }
    }
    or_final_or_event_1395_82_1_end: ;
}
void Frames::event_func_19380()
{
    // event 1401_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1)) goto event_1401_82_end;
        if (!((playerskinsash_435_instances.size()) == (0))) goto event_1401_82_end;
        FrameObject * single_instance_1401_82_0; single_instance_1401_82_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsash_435(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1401_82_0 == NULL)
                    single_instance_1401_82_0 = new_obj;
            }
        }
        if (single_instance_1401_82_0 == NULL) {
            single_instance_1401_82_0 = add_object(create_playerskinsash_435(0, 0), 0);
            single_instance_1401_82_0->destroy();
        }
    }
    event_1401_82_end: ;
}
void Frames::event_func_19381()
{
    // event 1402_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1)) goto event_1402_82_end;
        if (!((playerskinspade_436_instances.size()) == (0))) goto event_1402_82_end;
        FrameObject * single_instance_1402_82_0; single_instance_1402_82_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinspade_436(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1402_82_0 == NULL)
                    single_instance_1402_82_0 = new_obj;
            }
        }
        if (single_instance_1402_82_0 == NULL) {
            single_instance_1402_82_0 = add_object(create_playerskinspade_436(0, 0), 0);
            single_instance_1402_82_0->destroy();
        }
    }
    event_1402_82_end: ;
}
void Frames::event_func_19382()
{
    // event 1403_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1)) goto event_1403_82_end;
        if (!((playerskincarol_462_instances.size()) == (0))) goto event_1403_82_end;
        FrameObject * single_instance_1403_82_0; single_instance_1403_82_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarol_462(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1403_82_0 == NULL)
                    single_instance_1403_82_0 = new_obj;
            }
        }
        if (single_instance_1403_82_0 == NULL) {
            single_instance_1403_82_0 = add_object(create_playerskincarol_462(0, 0), 0);
            single_instance_1403_82_0->destroy();
        }
    }
    event_1403_82_end: ;
}
void Frames::event_func_19383()
{
    // event 1404_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1)) goto event_1404_82_end;
        if (!((playerskincarolbike_399_instances.size()) == (0))) goto event_1404_82_end;
        FrameObject * single_instance_1404_82_0; single_instance_1404_82_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarolbike_399(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1404_82_0 == NULL)
                    single_instance_1404_82_0 = new_obj;
            }
        }
        if (single_instance_1404_82_0 == NULL) {
            single_instance_1404_82_0 = add_object(create_playerskincarolbike_399(0, 0), 0);
            single_instance_1404_82_0->destroy();
        }
    }
    event_1404_82_end: ;
}
void Frames::event_func_19384()
{
    // event 1405_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1)) goto event_1405_82_end;
        if (!((playerskinmilla_463_instances.size()) == (0))) goto event_1405_82_end;
        FrameObject * single_instance_1405_82_0; single_instance_1405_82_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmilla_463(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1405_82_0 == NULL)
                    single_instance_1405_82_0 = new_obj;
            }
        }
        if (single_instance_1405_82_0 == NULL) {
            single_instance_1405_82_0 = add_object(create_playerskinmilla_463(0, 0), 0);
            single_instance_1405_82_0->destroy();
        }
    }
    event_1405_82_end: ;
}
void Frames::event_func_19385()
{
    // event 1406_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1)) goto event_1406_82_end;
        if (!((playerskintorque_467_instances.size()) == (0))) goto event_1406_82_end;
        FrameObject * single_instance_1406_82_0; single_instance_1406_82_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskintorque_467(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1406_82_0 == NULL)
                    single_instance_1406_82_0 = new_obj;
            }
        }
        if (single_instance_1406_82_0 == NULL) {
            single_instance_1406_82_0 = add_object(create_playerskintorque_467(0, 0), 0);
            single_instance_1406_82_0->destroy();
        }
    }
    event_1406_82_end: ;
}
void Frames::event_func_19386()
{
    // event 1407_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1)) goto event_1407_82_end;
        if (!((playerskinsashhair_434_instances.size()) == (0))) goto event_1407_82_end;
        FrameObject * single_instance_1407_82_0; single_instance_1407_82_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsashhair_434(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1407_82_0 == NULL)
                    single_instance_1407_82_0 = new_obj;
            }
        }
        if (single_instance_1407_82_0 == NULL) {
            single_instance_1407_82_0 = add_object(create_playerskinsashhair_434(0, 0), 0);
            single_instance_1407_82_0->destroy();
        }
    }
    event_1407_82_end: ;
}
void Frames::event_func_19387()
{
    // event 1408_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1)) goto event_1408_82_end;
        if (!((playerskincaroltail_461_instances.size()) == (0))) goto event_1408_82_end;
        FrameObject * single_instance_1408_82_0; single_instance_1408_82_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincaroltail_461(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1408_82_0 == NULL)
                    single_instance_1408_82_0 = new_obj;
            }
        }
        if (single_instance_1408_82_0 == NULL) {
            single_instance_1408_82_0 = add_object(create_playerskincaroltail_461(0, 0), 0);
            single_instance_1408_82_0->destroy();
        }
    }
    event_1408_82_end: ;
}
void Frames::event_func_19388()
{
    // event 1409_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1)) goto event_1409_82_end;
        if (!((playerskinmillatail_398_instances.size()) == (0))) goto event_1409_82_end;
        FrameObject * single_instance_1409_82_0; single_instance_1409_82_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmillatail_398(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1409_82_0 == NULL)
                    single_instance_1409_82_0 = new_obj;
            }
        }
        if (single_instance_1409_82_0 == NULL) {
            single_instance_1409_82_0 = add_object(create_playerskinmillatail_398(0, 0), 0);
            single_instance_1409_82_0->destroy();
        }
    }
    event_1409_82_end: ;
}
void Frames::event_func_19389()
{
    // event 1410_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1)) goto event_1410_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(7)) == (1))) goto event_1410_82_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->strings.set(0, ((Text*)get_instance(dialogdata_584_instances))->get_paragraph(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)));
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 0);
    }
    event_1410_82_end: ;
}
void Frames::event_func_19390()
{
    // event 1411_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1)) goto event_1411_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (0))) goto event_1411_82_end;
        if (not_always_1411_82 > loop_count) {
            not_always_1411_82 = loop_count + 2;
            goto event_1411_82_end;
        }
        not_always_1411_82 = loop_count + 2;
        ((Active*)get_instance(dialogbox2_586_instances))->set_visible(false);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->set_visible(false);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_visible(false);
    }
    event_1411_82_end: ;
}
void Frames::event_func_19391()
{
    // event 1412_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1)) goto event_1412_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (1))) goto event_1412_82_end;
        ((Active*)get_instance(dialogbox_585_instances))->set_visible(true);
        ((Active*)get_instance(dialogbox2_586_instances))->set_visible(true);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(1, string_size(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0))-15);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(3, string_to_number(mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 0, 2)));
        ((Active*)get_instance(dialogbox2_586_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3));
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 2);
        {
            loop_voice_running = true;
            int times = int(1);
            loop_voice_index = 0;
            while (loop_voice_index < times) {
                loop_voice_82();
                if (!loop_voice_running) break;
                loop_voice_index++;
            }
        }
        // {}
        // {}
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_visible(true);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_text(empty_string);
    }
    event_1412_82_end: ;
}
void Frames::event_func_19392()
{
    // event 1413_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1)) goto event_1413_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1413_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1413_82_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(2, 1);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_text(mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 15, ((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)+2));
    }
    event_1413_82_end: ;
}
void Frames::event_func_19393()
{
    // event 1414_82
    bool or_result_1414_82 = false;
    bool or_temp_result_1414_82_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1)) goto or_event_1414_82_0_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto or_event_1414_82_0_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) >= (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto or_event_1414_82_0_end;
        if (not_always_1414_82 > loop_count) {
            not_always_1414_82 = loop_count + 2;
            goto or_event_1414_82_0_end;
        }
        not_always_1414_82 = loop_count + 2;
        or_result_1414_82 = true;
        or_temp_result_1414_82_0 = true;
    }
    or_event_1414_82_0_end: ;
    // event 1414_82
    bool or_temp_result_1414_82_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1)) goto or_event_1414_82_1_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto or_event_1414_82_1_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) >= (10))) goto or_event_1414_82_1_end;
        if (not_always_1414_82 > loop_count) {
            not_always_1414_82 = loop_count + 2;
            goto or_event_1414_82_1_end;
        }
        not_always_1414_82 = loop_count + 2;
        or_result_1414_82 = true;
        or_temp_result_1414_82_1 = true;
        or_event_1414_82_1_end: ;
        if (!or_result_1414_82) goto or_final_or_event_1414_82_1_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(true);
    }
    or_final_or_event_1414_82_1_end: ;
}
void Frames::event_func_19394()
{
    // event 1415_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1)) goto event_1415_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (0))) goto event_1415_82_end;
        if (not_always_1415_82 > loop_count) {
            not_always_1415_82 = loop_count + 2;
            goto event_1415_82_end;
        }
        not_always_1415_82 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(12, global_values->get(25));
    }
    event_1415_82_end: ;
}
void Frames::event_func_19395()
{
    // event 1416_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1)) goto event_1416_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1416_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12)) > (global_values->get(25)*0.4))) goto event_1416_82_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.sub(12, global_values->get(25)*0.02);
    }
    event_1416_82_end: ;
}
void Frames::event_func_19396()
{
    // event 1417_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1)) goto event_1417_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1417_82_end;
        if (!((media.get_channel_volume(-1 +32)) > (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12)))) goto event_1417_82_end;
        media.set_channel_volume(32-1, ((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12));
    }
    event_1417_82_end: ;
}
void Frames::event_func_19397()
{
    // event 1418_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1)) goto event_1418_82_end;
        if (!((global_values->get(27)) == (0))) goto event_1418_82_end;
        if (not_always_1418_82 > loop_count) {
            not_always_1418_82 = loop_count + 2;
            goto event_1418_82_end;
        }
        not_always_1418_82 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_blips_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_voice_acting_1) {
            group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_voice_acting_1 = true;
        }
    }
    event_1418_82_end: ;
}
void Frames::event_func_19398()
{
    // event 1422_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_voice_acting_1)) goto event_1422_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1422_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1422_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1422_82_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1422_82_end;
        if (!media.is_channel_playing(20-1)) goto event_1422_82_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1422_82_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1422_82_end: ;
}
void Frames::event_func_19399()
{
    // event 1423_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_voice_acting_1)) goto event_1423_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1423_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1423_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1423_82_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1423_82_end;
        if (!media.is_channel_playing(20-1)) goto event_1423_82_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1423_82_end: ;
}
void Frames::event_func_19400()
{
    // event 1424_82
    bool or_result_1424_82 = false;
    bool or_temp_result_1424_82_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1424_82_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1424_82_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1424_82_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1424_82_0_end;
        or_result_1424_82 = true;
        or_temp_result_1424_82_0 = true;
    }
    or_event_1424_82_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_1424_82_0) {
        playerskinsash_435_instances.save_selection();
    }
    // event 1424_82
    bool or_temp_result_1424_82_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1424_82_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1424_82_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1424_82_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1424_82_1_end;
        or_result_1424_82 = true;
        or_temp_result_1424_82_1 = true;
        or_event_1424_82_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1424_82_1) {
            dialogbox_585_instances.save_selection();
            playerskinsash_435_instances.save_selection();
        }
        if (!or_result_1424_82) goto or_final_or_event_1424_82_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1424_82_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1424_82_0 || or_temp_result_1424_82_1) {
            playerskinsash_435_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1424_82_1_end: ;
}
void Frames::event_func_19401()
{
    // event 1425_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_voice_acting_1)) goto event_1425_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1425_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1425_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1425_82_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1425_82_end;
        if (!media.is_channel_playing(20-1)) goto event_1425_82_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1425_82_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1425_82_end: ;
}
void Frames::event_func_19402()
{
    // event 1426_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_voice_acting_1)) goto event_1426_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1426_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1426_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1426_82_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1426_82_end;
        if (!media.is_channel_playing(20-1)) goto event_1426_82_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1426_82_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1426_82_end: ;
}
void Frames::event_func_19403()
{
    // event 1427_82
    bool or_result_1427_82 = false;
    bool or_temp_result_1427_82_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1427_82_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1427_82_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1427_82_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1427_82_0_end;
        or_result_1427_82 = true;
        or_temp_result_1427_82_0 = true;
    }
    or_event_1427_82_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_1427_82_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 1427_82
    bool or_temp_result_1427_82_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1427_82_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1427_82_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1427_82_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1427_82_1_end;
        or_result_1427_82 = true;
        or_temp_result_1427_82_1 = true;
        or_event_1427_82_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1427_82_1) {
            dialogbox_585_instances.save_selection();
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_1427_82) goto or_final_or_event_1427_82_1_end;
        dialogbox_585_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1427_82_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1427_82_0 || or_temp_result_1427_82_1) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1427_82_1_end: ;
}
void Frames::event_func_19404()
{
    // event 1428_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_voice_acting_1)) goto event_1428_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1428_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1428_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1428_82_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1428_82_end;
        if (!media.is_channel_playing(20-1)) goto event_1428_82_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1428_82_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1428_82_end: ;
}
void Frames::event_func_19405()
{
    // event 1429_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_voice_acting_1)) goto event_1429_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1429_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1429_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1429_82_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1429_82_end;
        if (!media.is_channel_playing(20-1)) goto event_1429_82_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1429_82_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1429_82_end: ;
}
void Frames::event_func_19406()
{
    // event 1430_82
    bool or_result_1430_82 = false;
    bool or_temp_result_1430_82_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1430_82_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1430_82_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1430_82_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1430_82_0_end;
        or_result_1430_82 = true;
        or_temp_result_1430_82_0 = true;
    }
    or_event_1430_82_0_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1430_82_0) {
        playerskinmilla_463_instances.save_selection();
    }
    // event 1430_82
    bool or_temp_result_1430_82_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1430_82_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1430_82_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1430_82_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1430_82_1_end;
        or_result_1430_82 = true;
        or_temp_result_1430_82_1 = true;
        or_event_1430_82_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1430_82_1) {
            dialogbox_585_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_1430_82) goto or_final_or_event_1430_82_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1430_82_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1430_82_0 || or_temp_result_1430_82_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1430_82_1_end: ;
}
void Frames::event_func_19407()
{
    // event 1431_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_voice_acting_1)) goto event_1431_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1431_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (4))) goto event_1431_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1431_82_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1431_82_end;
        if (!media.is_channel_playing(20-1)) goto event_1431_82_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1431_82_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1431_82_end: ;
}
void Frames::event_func_19408()
{
    // event 1432_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_voice_acting_1)) goto event_1432_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1432_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (4))) goto event_1432_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1432_82_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1432_82_end;
        if (!media.is_channel_playing(20-1)) goto event_1432_82_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1432_82_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1432_82_end: ;
}
void Frames::event_func_19409()
{
    // event 1433_82
    bool or_result_1433_82 = false;
    bool or_temp_result_1433_82_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1433_82_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1433_82_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1433_82_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1433_82_0_end;
        or_result_1433_82 = true;
        or_temp_result_1433_82_0 = true;
    }
    or_event_1433_82_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_1433_82_0) {
        playerskinspade_436_instances.save_selection();
    }
    // event 1433_82
    bool or_temp_result_1433_82_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1433_82_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1433_82_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1433_82_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1433_82_1_end;
        or_result_1433_82 = true;
        or_temp_result_1433_82_1 = true;
        or_event_1433_82_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1433_82_1) {
            dialogbox_585_instances.save_selection();
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_1433_82) goto or_final_or_event_1433_82_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1433_82_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1433_82_0 || or_temp_result_1433_82_1) {
            playerskinspade_436_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1433_82_1_end: ;
}
void Frames::event_func_19410()
{
    // event 1434_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_voice_acting_1)) goto event_1434_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1434_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1434_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1434_82_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1434_82_end;
        if (!media.is_channel_playing(20-1)) goto event_1434_82_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1434_82_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1434_82_end: ;
}
void Frames::event_func_19411()
{
    // event 1435_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_voice_acting_1)) goto event_1435_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1435_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1435_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1435_82_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1435_82_end;
        if (!media.is_channel_playing(20-1)) goto event_1435_82_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1435_82_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1435_82_end: ;
}
void Frames::event_func_19412()
{
    // event 1436_82
    bool or_result_1436_82 = false;
    bool or_temp_result_1436_82_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1436_82_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1436_82_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1436_82_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1436_82_0_end;
        or_result_1436_82 = true;
        or_temp_result_1436_82_0 = true;
    }
    or_event_1436_82_0_end: ;
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_1436_82_0) {
        playerskintorque_467_instances.save_selection();
    }
    // event 1436_82
    bool or_temp_result_1436_82_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1436_82_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1436_82_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1436_82_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1436_82_1_end;
        or_result_1436_82 = true;
        or_temp_result_1436_82_1 = true;
        or_event_1436_82_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1436_82_1) {
            dialogbox_585_instances.save_selection();
            playerskintorque_467_instances.save_selection();
        }
        if (!or_result_1436_82) goto or_final_or_event_1436_82_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1436_82_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1436_82_0 || or_temp_result_1436_82_1) {
            playerskintorque_467_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1436_82_1_end: ;
}
void Frames::event_func_19413()
{
    // event 1437_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_voice_acting_1)) goto event_1437_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1437_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (9))) goto event_1437_82_end;
        if (!(((Active*)get_instance(themagister_2128_instances))->test_animation(5))) goto event_1437_82_end;
        ((Active*)get_instance(themagister_2128_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6));
    }
    event_1437_82_end: ;
}
void Frames::event_func_19414()
{
    // event 1438_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1)) goto event_1438_82_end;
        if (!((global_values->get(27)) == (1))) goto event_1438_82_end;
        if (not_always_1438_82 > loop_count) {
            not_always_1438_82 = loop_count + 2;
            goto event_1438_82_end;
        }
        not_always_1438_82 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_voice_acting_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_blips_1) {
            group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_blips_1 = true;
        }
    }
    event_1438_82_end: ;
}
void Frames::event_func_19415()
{
    // event 1439_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_blips_1)) goto event_1439_82_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1439_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1439_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1439_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1439_82_end;
        media.play_id(SOUND_TALK_F_300, -1, 1);
    }
    event_1439_82_end: ;
}
void Frames::event_func_19416()
{
    // event 1440_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_blips_1)) goto event_1440_82_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1440_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1440_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1440_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1440_82_end;
        media.play_id(SOUND_TALK_F_300, -1, 1);
    }
    event_1440_82_end: ;
}
void Frames::event_func_19417()
{
    // event 1441_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_blips_1)) goto event_1441_82_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1441_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1441_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1441_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1441_82_end;
        media.play_id(SOUND_TALK_C_287, -1, 1);
    }
    event_1441_82_end: ;
}
void Frames::event_func_19418()
{
    // event 1442_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_blips_1)) goto event_1442_82_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1442_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1442_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1442_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1442_82_end;
        media.play_id(SOUND_TALK_M_301, -1, 1);
    }
    event_1442_82_end: ;
}
void Frames::event_func_19419()
{
    // event 1443_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_blips_1)) goto event_1443_82_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1443_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1443_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1443_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (6))) goto event_1443_82_end;
        media.play_id(SOUND_TALK_M_301, -1, 1);
    }
    event_1443_82_end: ;
}
void Frames::event_func_19420()
{
    // event 1444_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_blips_1)) goto event_1444_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1444_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1444_82_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1444_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1444_82_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1444_82_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1444_82_end: ;
}
void Frames::event_func_19421()
{
    // event 1445_82
    bool or_result_1445_82 = false;
    bool or_temp_result_1445_82_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_blips_1)) goto or_event_1445_82_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1445_82_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1445_82_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1445_82_0_end;
        or_result_1445_82 = true;
        or_temp_result_1445_82_0 = true;
    }
    or_event_1445_82_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_1445_82_0) {
        dialogbox_585_instances.save_selection();
        playerskinsash_435_instances.save_selection();
    }
    // event 1445_82
    bool or_temp_result_1445_82_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_blips_1)) goto or_event_1445_82_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1445_82_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1445_82_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1445_82_1_end;
        or_result_1445_82 = true;
        or_temp_result_1445_82_1 = true;
        or_event_1445_82_1_end: ;
        if (or_temp_result_1445_82_1) {
            dialogbox_585_instances.save_selection();
            playerskinsash_435_instances.save_selection();
        }
        if (!or_result_1445_82) goto or_final_or_event_1445_82_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1445_82_0 || or_temp_result_1445_82_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1445_82_0 || or_temp_result_1445_82_1) {
            playerskinsash_435_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1445_82_1_end: ;
}
void Frames::event_func_19422()
{
    // event 1446_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_blips_1)) goto event_1446_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1446_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1446_82_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1446_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1446_82_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1446_82_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1446_82_end: ;
}
void Frames::event_func_19423()
{
    // event 1447_82
    bool or_result_1447_82 = false;
    bool or_temp_result_1447_82_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_blips_1)) goto or_event_1447_82_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1447_82_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1447_82_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1447_82_0_end;
        or_result_1447_82 = true;
        or_temp_result_1447_82_0 = true;
    }
    or_event_1447_82_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_1447_82_0) {
        dialogbox_585_instances.save_selection();
        playerskincarol_462_instances.save_selection();
    }
    // event 1447_82
    bool or_temp_result_1447_82_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_blips_1)) goto or_event_1447_82_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1447_82_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1447_82_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1447_82_1_end;
        or_result_1447_82 = true;
        or_temp_result_1447_82_1 = true;
        or_event_1447_82_1_end: ;
        if (or_temp_result_1447_82_1) {
            dialogbox_585_instances.save_selection();
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_1447_82) goto or_final_or_event_1447_82_1_end;
        dialogbox_585_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1447_82_0 || or_temp_result_1447_82_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1447_82_0 || or_temp_result_1447_82_1) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1447_82_1_end: ;
}
void Frames::event_func_19424()
{
    // event 1448_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_blips_1)) goto event_1448_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1448_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1448_82_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1448_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1448_82_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1448_82_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1448_82_end: ;
}
void Frames::event_func_19425()
{
    // event 1449_82
    bool or_result_1449_82 = false;
    bool or_temp_result_1449_82_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_blips_1)) goto or_event_1449_82_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1449_82_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1449_82_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1449_82_0_end;
        or_result_1449_82 = true;
        or_temp_result_1449_82_0 = true;
    }
    or_event_1449_82_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1449_82_0) {
        dialogbox_585_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
    }
    // event 1449_82
    bool or_temp_result_1449_82_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_blips_1)) goto or_event_1449_82_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1449_82_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1449_82_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1449_82_1_end;
        or_result_1449_82 = true;
        or_temp_result_1449_82_1 = true;
        or_event_1449_82_1_end: ;
        if (or_temp_result_1449_82_1) {
            dialogbox_585_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_1449_82) goto or_final_or_event_1449_82_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1449_82_0 || or_temp_result_1449_82_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1449_82_0 || or_temp_result_1449_82_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1449_82_1_end: ;
}
void Frames::event_func_19426()
{
    // event 1450_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_blips_1)) goto event_1450_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1450_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (4))) goto event_1450_82_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1450_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1450_82_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1450_82_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1450_82_end: ;
}
void Frames::event_func_19427()
{
    // event 1451_82
    bool or_result_1451_82 = false;
    bool or_temp_result_1451_82_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_blips_1)) goto or_event_1451_82_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1451_82_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1451_82_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1451_82_0_end;
        or_result_1451_82 = true;
        or_temp_result_1451_82_0 = true;
    }
    or_event_1451_82_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_1451_82_0) {
        dialogbox_585_instances.save_selection();
        playerskinspade_436_instances.save_selection();
    }
    // event 1451_82
    bool or_temp_result_1451_82_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_blips_1)) goto or_event_1451_82_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1451_82_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1451_82_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1451_82_1_end;
        or_result_1451_82 = true;
        or_temp_result_1451_82_1 = true;
        or_event_1451_82_1_end: ;
        if (or_temp_result_1451_82_1) {
            dialogbox_585_instances.save_selection();
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_1451_82) goto or_final_or_event_1451_82_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1451_82_0 || or_temp_result_1451_82_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1451_82_0 || or_temp_result_1451_82_1) {
            playerskinspade_436_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1451_82_1_end: ;
}
void Frames::event_func_19428()
{
    // event 1452_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_blips_1)) goto event_1452_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1452_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1452_82_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1452_82_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1452_82_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1452_82_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1452_82_end: ;
}
void Frames::event_func_19429()
{
    // event 1453_82
    bool or_result_1453_82 = false;
    bool or_temp_result_1453_82_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_blips_1)) goto or_event_1453_82_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1453_82_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1453_82_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1453_82_0_end;
        or_result_1453_82 = true;
        or_temp_result_1453_82_0 = true;
    }
    or_event_1453_82_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_1453_82_0) {
        dialogbox_585_instances.save_selection();
        playerskintorque_467_instances.save_selection();
    }
    // event 1453_82
    bool or_temp_result_1453_82_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_dialog_system_dialog_voices_blips_1)) goto or_event_1453_82_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1453_82_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1453_82_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1453_82_1_end;
        or_result_1453_82 = true;
        or_temp_result_1453_82_1 = true;
        or_event_1453_82_1_end: ;
        if (or_temp_result_1453_82_1) {
            dialogbox_585_instances.save_selection();
            playerskintorque_467_instances.save_selection();
        }
        if (!or_result_1453_82) goto or_final_or_event_1453_82_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1453_82_0 || or_temp_result_1453_82_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1453_82_0 || or_temp_result_1453_82_1) {
            playerskintorque_467_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1453_82_1_end: ;
}
void Frames::event_func_19430()
{
    // event 1455_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1)) goto event_1455_82_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->flags.disable(0);
    }
    event_1455_82_end: ;
}
void Frames::event_func_19431()
{
    // event 1456_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1)) goto event_1456_82_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
    }
    event_1456_82_end: ;
}
void Frames::event_func_19432()
{
    // event 1457_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1)) goto event_1457_82_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1457_82_end;
        if (once_condition_1457_82) goto event_1457_82_end;
        once_condition_1457_82 = true;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 1912);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 330);
    }
    event_1457_82_end: ;
}
void Frames::event_func_19433()
{
    // event 1458_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1)) goto event_1458_82_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1458_82_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)+8);
            ((Active*)*it)->set_x(frame_left()-100);
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(themagister_2128_instances))->force_animation(5);
        ((Active*)get_instance(themagister_2128_instances))->force_frame(3);
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-50);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(30);
            ((Active*)*it)->set_visible(true);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(24);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)get_instance(npccarolcling_4072_instances))->get_x()-40);
            ((Active*)*it)->set_y(((Active*)get_instance(shipplatform2_2107_instances, it.current_index, default_active_instance))->get_y()-14);
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(shipplatform2_2107_instances, it.current_index, default_active_instance))->get_y()-14);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(39);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)/MathHelper()/2)%MathHelper()%6);
        }
    }
    event_1458_82_end: ;
}
void Frames::event_func_19434()
{
    // event 1459_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_route_to_shang_tu_1)) goto event_1459_82_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1459_82_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1459_82_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        if (!group_pause_1) {
            group_pause_1 = true;
        }
    }
    event_1459_82_end: ;
}
