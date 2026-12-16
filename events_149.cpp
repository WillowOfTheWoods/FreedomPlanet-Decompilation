#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_play_music_5_47(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_47();
}
void Frames::loop_wrapper_play_music_6_47(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_47();
}
void Frames::loop_wrapper_sound_go0_47(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_resume_music_47(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_process_call_me_47(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_47(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_47();
}
void Frames::loop_wrapper_process_call_unqueue_music_47(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_sound_cyclone0_47(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_process_call_stop_music_47(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::event_func_12075()
{
    // event 1863_47
    {
        if (!(group_main_engine_1)) goto event_1863_47_end;
        if (!((((Active*)get_instance(lockeddoorseal_2694_instances))->alterables->values.get(1)) == (((Active*)foreach_instance_door)->alterables->values.get(1)))) goto event_1863_47_end;
        ((Active*)get_instance(lockeddoorseal_2694_instances))->alterables->values.set(0, ((Active*)foreach_instance_door)->alterables->values.get(0));
    }
    event_1863_47_end: ;
}
void Frames::event_func_12076()
{
    // event 1864_47
    {
        if (!(group_main_engine_1)) goto event_1864_47_end;
        if (!((((Active*)get_instance(lockeddoorback_2627_instances))->alterables->values.get(1)) == (((Active*)foreach_instance_door)->alterables->values.get(1)))) goto event_1864_47_end;
        ((Active*)get_instance(lockeddoorback_2627_instances))->alterables->values.set(0, ((Active*)foreach_instance_door)->alterables->values.get(0));
    }
    event_1864_47_end: ;
}
void Frames::event_func_12077()
{
    // event 1865_47
    {
        if (!(group_main_engine_1)) goto event_1865_47_end;
        if (!((((Active*)get_instance(lockeddoorfront_2693_instances))->alterables->values.get(1)) == (((Active*)foreach_instance_door)->alterables->values.get(1)))) goto event_1865_47_end;
        ((Active*)get_instance(lockeddoorfront_2693_instances))->alterables->values.set(0, ((Active*)foreach_instance_door)->alterables->values.get(0));
    }
    event_1865_47_end: ;
}
void Frames::event_func_12078()
{
    // event 1866_47
    {
        if (!(group_main_engine_1)) goto event_1866_47_end;
        if (!((((Active*)get_instance(lockeddoorbarrier_2689_instances))->alterables->values.get(1)) == (((Active*)foreach_instance_door)->alterables->values.get(1)))) goto event_1866_47_end;
        ((Active*)get_instance(lockeddoorbarrier_2689_instances))->alterables->values.set(0, ((Active*)foreach_instance_door)->alterables->values.get(0));
    }
    event_1866_47_end: ;
}
void Frames::foreach_door_47()
{
    event_func_12075();
    event_func_12076();
    event_func_12077();
    event_func_12078();
}
void Frames::event_func_12079()
{
    // event 1762_47
    {
        if (!(group_main_engine_1)) goto event_1762_47_end;
        enemysaucerlimiter_2837_instances.clear_selection();
        for (ObjectIterator it(enemysaucerlimiter_2837_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (((Active*)foreach_instance_saucer)->alterables->values.get(4)-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (((Active*)foreach_instance_saucer)->alterables->values.get(4)+40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (((Active*)foreach_instance_saucer)->alterables->values.get(5)-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (((Active*)foreach_instance_saucer)->alterables->values.get(5)+40))) { it.deselect(); continue; }
        }
        if (!enemysaucerlimiter_2837_instances.has_selection()) goto event_1762_47_end;
        ((Active*)((Active*)foreach_instance_saucer))->alterables->flags.enable(2);
    }
    event_1762_47_end: ;
}
void Frames::foreach_saucer_47()
{
    event_func_12079();
}
void Frames::event_func_12080()
{
    // event 1790_47
    {
        if (!(group_main_engine_1)) goto event_1790_47_end;
        ((Active*)((Active*)col_instance_1))->get_movement()->stop(true);
        ((Active*)((Active*)col_instance_1))->force_animation(7);
    }
    event_1790_47_end: ;
}
void Frames::col_30_47()
{
    event_func_12080();
}
void Frames::test_collisions_47()
{
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 1073741824, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_20, enemypellet_881_instances, 2147483648, 1, (EventFunction)&Frames::col_2_30);
    test_collisions(qualifier_8, playerreflect_464_instances, 536870912, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 268435456, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(playercharactersensor_400_instances, gimmickfireball_1112_instances, 1, 1, (EventFunction)&Frames::col_10_24);
    test_collisions(qualifier_8, objectcrystal_296_instances, 134217728, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(playercharactersensor_400_instances, enemyhomingbullet_2590_instances, 2, 1, (EventFunction)&Frames::col_1_44);
    test_collisions(playercharactersensor_400_instances, enemypushuplaser3_2594_instances, 4, 1, (EventFunction)&Frames::col_12_44);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(enemytrooperlaser_2524_instances, enemyelite_2526_instances, 1, 1, (EventFunction)&Frames::col_10_43);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 8, 2, (EventFunction)&Frames::col_11_20);
    test_collisions(playerreflect_464_instances, enemytrooperlaser_2524_instances, 2, 2, (EventFunction)&Frames::col_15_29);
    test_collisions(qualifier_20, playerprojectile_337_instances, 67108864, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(playercharactersensor_400_instances, enemypushuplaser_2592_instances, 16, 1, (EventFunction)&Frames::col_1_44);
    test_collisions(qualifier_8, effectsdebris_336_instances, 33554432, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_7, enemyhomingbullet_2590_instances, 16777216, 2, (EventFunction)&Frames::col_14_44);
    test_collisions(playersensorbottombig_414_instances, hazardfloortrap_2770_instances, 1, 1, (EventFunction)&Frames::col_18_46);
    test_collisions(qualifier_7, playerreflect_464_instances, 8388608, 4, (EventFunction)&Frames::col_3_13);
    test_collisions(enemylimiter_367_instances, enemyelitemask_2527_instances, 1, 1, (EventFunction)&Frames::col_20_43);
    test_collisions(qualifier_7, effectsdebris_336_instances, 4194304, 2, (EventFunction)&Frames::col_0_13);
    test_collisions_save(playerreflect_464_instances, gimmickfireball_1112_instances, 8, 2, (EventFunction)&Frames::col_19_25);
    test_collisions(playerreflect_464_instances, enemyhomingbullet_2590_instances, 16, 4, (EventFunction)&Frames::col_20_44);
    test_collisions_save(playerreflect_464_instances, enemypellet_881_instances, 32, 4, (EventFunction)&Frames::col_20_30);
    test_collisions(qualifier_7, enemypellet_881_instances, 2097152, 8, (EventFunction)&Frames::col_8_20);
    test_collisions(qualifier_20, objectcrystal_296_instances, 1048576, 4, (EventFunction)&Frames::col_6_13);
    test_collisions(playerreflect_464_instances, enemypushuplaser_2592_instances, 64, 2, (EventFunction)&Frames::col_2_44);
    test_collisions_save(shieldflamefront_333_instances, gimmickfireball_1112_instances, 1, 4, (EventFunction)&Frames::col_26_24);
    test_collisions(playercharactersensor_400_instances, bubblepatch_824_instances, 32, 1, (EventFunction)&Frames::col_14_17);
    test_collisions(playerreflect_464_instances, enemypushuplaser2_2593_instances, 128, 1, (EventFunction)&Frames::col_17_44);
    ObjectList::iterator it1, it2;
    for (it1 = enemyhomingbullet_2590_instances.begin(); it1 != enemyhomingbullet_2590_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_22_44();
    }
    for (it1 = enemypellet_881_instances.begin(); it1 != enemypellet_881_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_18_20();
    }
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
    for (it1 = enemypushupdebris_2591_instances.begin(); it1 != enemypushupdebris_2591_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_23_44();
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
    for (it1 = enemypushuplaser_2592_instances.begin(); it1 != enemypushuplaser_2592_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_27_44();
    }
    for (it1 = playerprojectile_337_instances.begin(); it1 != playerprojectile_337_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_12_13();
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
    for (it1 = gimmickfireball_1112_instances.begin(); it1 != gimmickfireball_1112_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background_save()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_30_47();
    }
}
void Frames::event_func_12081()
{
    // event 338_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_338_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_338_47_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_338_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (5))) goto event_338_47_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        {
            loop_action_jump_running = true;
            int times = int(1);
            loop_action_jump_index = 0;
            while (loop_action_jump_index < times) {
                loop_action_jump_47();
                if (!loop_action_jump_running) break;
                loop_action_jump_index++;
            }
        }
        // {}
        // {}
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
        {
            loop_sound_jump_running = true;
            int times = int(1);
            loop_sound_jump_index = 0;
            while (loop_sound_jump_index < times) {
                loop_sound_jump_13();
                if (!loop_sound_jump_running) break;
                loop_sound_jump_index++;
            }
        }
        // {}
        // {}
    }
    event_338_47_end: ;
}
void Frames::event_func_12082()
{
    // event 339_47
    bool or_result_339_47 = false;
    bool or_temp_result_339_47_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_339_47_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_339_47_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_339_47_0_end;
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_339_47_0_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(1))) < (9.5))) goto or_event_339_47_0_end;
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_339_47_0_end;
        or_result_339_47 = true;
        or_temp_result_339_47_0 = true;
    }
    or_event_339_47_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_339_47_0) {
        playerinput_19_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 339_47
    bool or_temp_result_339_47_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_339_47_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_339_47_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_339_47_1_end;
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_339_47_1_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(1))) >= (9.5))) goto or_event_339_47_1_end;
        or_result_339_47 = true;
        or_temp_result_339_47_1 = true;
        or_event_339_47_1_end: ;
        if (or_temp_result_339_47_1) {
            playerinput_19_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_339_47) goto or_final_or_event_339_47_1_end;
        playermovementvalues_245_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_339_47_0 || or_temp_result_339_47_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_339_47_0 || or_temp_result_339_47_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, (cos_deg(((Active*)*it)->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances, it.current_index, default_active_instance))->alterables->values.get(0))-(sin_deg(((Active*)*it)->alterables->values.get(13))*((Active*)*it)->alterables->values.get(1)));
            ((Active*)*it)->alterables->values.set(1, (sin_deg(((Active*)*it)->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances, it.current_index, default_active_instance))->alterables->values.get(0))+(cos_deg(((Active*)*it)->alterables->values.get(13))*((Active*)*it)->alterables->values.get(1)));
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(13, 0);
            ((Active*)*it)->alterables->values.set(12, 1);
        }
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
        }
        {
            loop_action_jump_running = true;
            int times = int(1);
            loop_action_jump_index = 0;
            while (loop_action_jump_index < times) {
                loop_action_jump_47();
                if (!loop_action_jump_running) break;
                loop_action_jump_index++;
            }
        }
        // {}
        // {(404, 2): 'playeractionvaluesa_404_instances', (19, 2): 'playerinput_19_instances', (245, 2): 'playermovementvalues_245_instances'}
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
        {
            loop_sound_jump_running = true;
            int times = int(1);
            loop_sound_jump_index = 0;
            while (loop_sound_jump_index < times) {
                loop_sound_jump_13();
                if (!loop_sound_jump_running) break;
                loop_sound_jump_index++;
            }
        }
        // {}
        // {(404, 2): 'playeractionvaluesa_404_instances', (19, 2): 'playerinput_19_instances', (245, 2): 'playermovementvalues_245_instances'}
    }
    or_final_or_event_339_47_1_end: ;
}
void Frames::event_func_12083()
{
    // event 347_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_347_47_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(7)) == (1))) goto event_347_47_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (12))) goto event_347_47_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (9))) goto event_347_47_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(4)) == (1))) goto event_347_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) > (-3))) goto event_347_47_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        {
            loop_action_jump_running = true;
            int times = int(1);
            loop_action_jump_index = 0;
            while (loop_action_jump_index < times) {
                loop_action_jump_47();
                if (!loop_action_jump_running) break;
                loop_action_jump_index++;
            }
        }
        // {}
        // {}
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(15, 10);
    }
    event_347_47_end: ;
}
void Frames::event_func_12084()
{
    // event 392_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_392_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_392_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(10)) == (1))) goto event_392_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) >= (((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(7)))) goto event_392_47_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_392_47_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 4);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 0);
        {
            loop_action_land_running = true;
            int times = int(1);
            loop_action_land_index = 0;
            while (loop_action_land_index < times) {
                loop_action_land_47();
                if (!loop_action_land_running) break;
                loop_action_land_index++;
            }
        }
        // {}
        // {}
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    
    }
    event_392_47_end: ;
}
void Frames::event_func_12085()
{
    // event 393_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_393_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_393_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(10)) == (1))) goto event_393_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) <= (0-((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(7)))) goto event_393_47_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_393_47_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 4);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 0);
        {
            loop_action_land_running = true;
            int times = int(1);
            loop_action_land_index = 0;
            while (loop_action_land_index < times) {
                loop_action_land_47();
                if (!loop_action_land_running) break;
                loop_action_land_index++;
            }
        }
        // {}
        // {}
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    
    }
    event_393_47_end: ;
}
void Frames::event_func_12086()
{
    // event 394_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_394_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (2))) goto event_394_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_394_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(10)) == (1))) goto event_394_47_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_394_47_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))) >= (0.2))) goto event_394_47_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 6);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 0);
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
        {
            loop_action_land_running = true;
            int times = int(1);
            loop_action_land_index = 0;
            while (loop_action_land_index < times) {
                loop_action_land_47();
                if (!loop_action_land_running) break;
                loop_action_land_index++;
            }
        }
        // {}
        // {}
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(13, 0);
    }
    event_394_47_end: ;
}
void Frames::event_func_12087()
{
    // event 395_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_395_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_395_47_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
        {
            loop_action_land_running = true;
            int times = int(1);
            loop_action_land_index = 0;
            while (loop_action_land_index < times) {
                loop_action_land_47();
                if (!loop_action_land_running) break;
                loop_action_land_index++;
            }
        }
        // {}
        // {}
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    
    }
    event_395_47_end: ;
}
void Frames::event_func_12088()
{
    // event 406_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1)) goto event_406_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_406_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (2))) goto event_406_47_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_406_47_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        {
            loop_action_jump_running = true;
            int times = int(1);
            loop_action_jump_index = 0;
            while (loop_action_jump_index < times) {
                loop_action_jump_47();
                if (!loop_action_jump_running) break;
                loop_action_jump_index++;
            }
        }
        // {}
        // {}
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(15, 10);
        {
            loop_sound_jump_running = true;
            int times = int(1);
            loop_sound_jump_index = 0;
            while (loop_sound_jump_index < times) {
                loop_sound_jump_13();
                if (!loop_sound_jump_running) break;
                loop_sound_jump_index++;
            }
        }
        // {}
        // {}
    }
    event_406_47_end: ;
}
void Frames::event_func_12089()
{
    // event 419_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1)) goto event_419_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_419_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (2))) goto event_419_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (3))) goto event_419_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (4))) goto event_419_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (5))) goto event_419_47_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_419_47_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        {
            loop_action_jump_running = true;
            int times = int(1);
            loop_action_jump_index = 0;
            while (loop_action_jump_index < times) {
                loop_action_jump_47();
                if (!loop_action_jump_running) break;
                loop_action_jump_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(15, 10);
        {
            loop_sound_jump_running = true;
            int times = int(1);
            loop_sound_jump_index = 0;
            while (loop_sound_jump_index < times) {
                loop_sound_jump_13();
                if (!loop_sound_jump_running) break;
                loop_sound_jump_index++;
            }
        }
        // {}
        // {}
    }
    event_419_47_end: ;
}
void Frames::event_func_12090()
{
    // event 441_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1)) goto event_441_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_441_47_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_441_47_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        {
            loop_action_jump_running = true;
            int times = int(1);
            loop_action_jump_index = 0;
            while (loop_action_jump_index < times) {
                loop_action_jump_47();
                if (!loop_action_jump_running) break;
                loop_action_jump_index++;
            }
        }
        // {}
        // {}
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    
        {
            loop_sound_jump_running = true;
            int times = int(1);
            loop_sound_jump_index = 0;
            while (loop_sound_jump_index < times) {
                loop_sound_jump_13();
                if (!loop_sound_jump_running) break;
                loop_sound_jump_index++;
            }
        }
        // {}
        // {}
    }
    event_441_47_end: ;
}
void Frames::event_func_12091()
{
    // event 453_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1)) goto event_453_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_453_47_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_453_47_end;
        if (!((((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(24)) != (1))) goto event_453_47_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        {
            loop_action_jump_running = true;
            int times = int(1);
            loop_action_jump_index = 0;
            while (loop_action_jump_index < times) {
                loop_action_jump_47();
                if (!loop_action_jump_running) break;
                loop_action_jump_index++;
            }
        }
        // {}
        // {}
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
        {
            loop_sound_jump_running = true;
            int times = int(1);
            loop_sound_jump_index = 0;
            while (loop_sound_jump_index < times) {
                loop_sound_jump_13();
                if (!loop_sound_jump_running) break;
                loop_sound_jump_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
    }
    event_453_47_end: ;
}
void Frames::event_func_12092()
{
    // event 474_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1)) goto event_474_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_474_47_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_474_47_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        {
            loop_action_jump_running = true;
            int times = int(1);
            loop_action_jump_index = 0;
            while (loop_action_jump_index < times) {
                loop_action_jump_47();
                if (!loop_action_jump_running) break;
                loop_action_jump_index++;
            }
        }
        // {}
        // {}
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    
        {
            loop_sound_jump_running = true;
            int times = int(1);
            loop_sound_jump_index = 0;
            while (loop_sound_jump_index < times) {
                loop_sound_jump_13();
                if (!loop_sound_jump_running) break;
                loop_sound_jump_index++;
            }
        }
        // {}
        // {}
    }
    event_474_47_end: ;
}
void Frames::event_func_12093()
{
    // event 553_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_553_47_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_553_47_end;
        FrameObject * single_instance_553_47_0; single_instance_553_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_553_47_0 == NULL)
                    single_instance_553_47_0 = new_obj;
            }
        }
        if (single_instance_553_47_0 == NULL) {
            single_instance_553_47_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_553_47_0->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_47();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_553_47_end: ;
}
void Frames::event_func_12094()
{
    // event 567_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_567_47_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_567_47_end;
        if (!((global_values->get(1)) == (5))) goto event_567_47_end;
        ((Counter*)get_instance(guirings_127_instances))->set(14);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 0);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(7, 3);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        media.stop_samples();
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 26)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 27))*3, 3)));
            ((Active*)*it)->alterables->values.set(7, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 28)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 29))*3, 3)));
            ((Active*)*it)->alterables->values.set(8, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 30)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 31))*3, 3)));
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(6)*0.1);
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->alterables->values.get(7)*0.1);
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->alterables->values.get(8)*0.1);
        }
        {
            loop_weaponpause_running = true;
            int times = int(1);
            loop_weaponpause_index = 0;
            while (loop_weaponpause_index < times) {
                loop_weaponpause_47();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(231, 32): 'functionmusic_231_instances', (232, 32): 'queuemusic_232_instances', (133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_567_47_end: ;
}
void Frames::event_func_12095()
{
    // event 571_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_571_47_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_571_47_end;
        FrameObject * single_instance_571_47_0; single_instance_571_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_571_47_0 == NULL)
                    single_instance_571_47_0 = new_obj;
            }
        }
        if (single_instance_571_47_0 == NULL) {
            single_instance_571_47_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_571_47_0->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_47();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_571_47_end: ;
}
void Frames::event_func_12096()
{
    // event 586_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_586_47_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_586_47_end;
        if (!((global_values->get(1)) == (5))) goto event_586_47_end;
        ((Counter*)get_instance(guirings_127_instances))->set(14);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(7, 3);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        media.stop_samples();
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 26)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 27))*3, 3)));
            ((Active*)*it)->alterables->values.set(7, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 28)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 29))*3, 3)));
            ((Active*)*it)->alterables->values.set(8, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 30)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 31))*3, 3)));
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(6)*0.1);
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->alterables->values.get(7)*0.1);
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->alterables->values.get(8)*0.1);
        }
        {
            loop_weaponpause_running = true;
            int times = int(1);
            loop_weaponpause_index = 0;
            while (loop_weaponpause_index < times) {
                loop_weaponpause_47();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_586_47_end: ;
}
void Frames::event_func_12097()
{
    // event 623_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1)) goto event_623_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_623_47_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_623_47_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        {
            loop_action_jump_running = true;
            int times = int(1);
            loop_action_jump_index = 0;
            while (loop_action_jump_index < times) {
                loop_action_jump_47();
                if (!loop_action_jump_running) break;
                loop_action_jump_index++;
            }
        }
        // {}
        // {}
        {
            loop_sound_jump_running = true;
            int times = int(1);
            loop_sound_jump_index = 0;
            while (loop_sound_jump_index < times) {
                loop_sound_jump_13();
                if (!loop_sound_jump_running) break;
                loop_sound_jump_index++;
            }
        }
        // {}
        // {}
    }
    event_623_47_end: ;
}
void Frames::event_func_12098()
{
    // event 626_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1)) goto event_626_47_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_frame()) == (2))) goto event_626_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (1))) goto event_626_47_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.is_off(2))) goto event_626_47_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        {
            loop_action_jump_running = true;
            int times = int(1);
            loop_action_jump_index = 0;
            while (loop_action_jump_index < times) {
                loop_action_jump_47();
                if (!loop_action_jump_running) break;
                loop_action_jump_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1), 2));
        {
            if (loops == NULL) goto dynamic_626_47_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_uppercut_76+number_to_string(randrange_event(4)));
            if (dyn_it == (*loops).end()) goto dynamic_626_47_0_end;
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
        dynamic_626_47_0_end: ;
        // {}
        // {}
    }
    event_626_47_end: ;
}
void Frames::event_func_12099()
{
    // event 627_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1)) goto event_627_47_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_frame()) == (2))) goto event_627_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (-1))) goto event_627_47_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.is_off(2))) goto event_627_47_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        {
            loop_action_jump_running = true;
            int times = int(1);
            loop_action_jump_index = 0;
            while (loop_action_jump_index < times) {
                loop_action_jump_47();
                if (!loop_action_jump_running) break;
                loop_action_jump_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1), -2));
        {
            if (loops == NULL) goto dynamic_627_47_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_uppercut_76+number_to_string(randrange_event(4)));
            if (dyn_it == (*loops).end()) goto dynamic_627_47_0_end;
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
        dynamic_627_47_0_end: ;
        // {}
        // {}
    }
    event_627_47_end: ;
}
void Frames::event_func_12100()
{
    // event 641_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1)) goto event_641_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_641_47_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_641_47_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0)*0.7)-(sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        {
            loop_action_jump_running = true;
            int times = int(1);
            loop_action_jump_index = 0;
            while (loop_action_jump_index < times) {
                loop_action_jump_47();
                if (!loop_action_jump_running) break;
                loop_action_jump_index++;
            }
        }
        // {}
        // {}
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
        {
            loop_sound_jump_running = true;
            int times = int(1);
            loop_sound_jump_index = 0;
            while (loop_sound_jump_index < times) {
                loop_sound_jump_13();
                if (!loop_sound_jump_running) break;
                loop_sound_jump_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
    }
    event_641_47_end: ;
}
void Frames::event_func_12101()
{
    // event 666_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1)) goto event_666_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_666_47_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_666_47_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        {
            loop_action_jump_running = true;
            int times = int(1);
            loop_action_jump_index = 0;
            while (loop_action_jump_index < times) {
                loop_action_jump_47();
                if (!loop_action_jump_running) break;
                loop_action_jump_index++;
            }
        }
        // {}
        // {}
        {
            loop_sound_jump_running = true;
            int times = int(1);
            loop_sound_jump_index = 0;
            while (loop_sound_jump_index < times) {
                loop_sound_jump_13();
                if (!loop_sound_jump_running) break;
                loop_sound_jump_index++;
            }
        }
        // {}
        // {}
    }
    event_666_47_end: ;
}
void Frames::event_func_12102()
{
    // event 711_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_711_47_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_711_47_end;
        FrameObject * single_instance_711_47_0; single_instance_711_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_711_47_0 == NULL)
                    single_instance_711_47_0 = new_obj;
            }
        }
        if (single_instance_711_47_0 == NULL) {
            single_instance_711_47_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_711_47_0->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_47();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_711_47_end: ;
}
void Frames::event_func_12103()
{
    // event 744_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1)) goto event_744_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_744_47_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_744_47_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        {
            loop_action_jump_running = true;
            int times = int(1);
            loop_action_jump_index = 0;
            while (loop_action_jump_index < times) {
                loop_action_jump_47();
                if (!loop_action_jump_running) break;
                loop_action_jump_index++;
            }
        }
        // {}
        // {}
        {
            loop_sound_jump_running = true;
            int times = int(1);
            loop_sound_jump_index = 0;
            while (loop_sound_jump_index < times) {
                loop_sound_jump_13();
                if (!loop_sound_jump_running) break;
                loop_sound_jump_index++;
            }
        }
        // {}
        // {}
    }
    event_744_47_end: ;
}
void Frames::event_func_12104()
{
    // event 757_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1)) goto event_757_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_757_47_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_757_47_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        {
            loop_action_jump_running = true;
            int times = int(1);
            loop_action_jump_index = 0;
            while (loop_action_jump_index < times) {
                loop_action_jump_47();
                if (!loop_action_jump_running) break;
                loop_action_jump_index++;
            }
        }
        // {}
        // {}
        {
            loop_sound_jump_running = true;
            int times = int(1);
            loop_sound_jump_index = 0;
            while (loop_sound_jump_index < times) {
                loop_sound_jump_13();
                if (!loop_sound_jump_running) break;
                loop_sound_jump_index++;
            }
        }
        // {}
        // {}
    }
    event_757_47_end: ;
}
void Frames::event_func_12105()
{
    // event 785_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto event_785_47_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_785_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(20)) == (1))) goto event_785_47_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        {
            loop_action_jump_running = true;
            int times = int(1);
            loop_action_jump_index = 0;
            while (loop_action_jump_index < times) {
                loop_action_jump_47();
                if (!loop_action_jump_running) break;
                loop_action_jump_index++;
            }
        }
        // {}
        // {}
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(15, 10);
        media.play_id(SOUND_CAROL_WALLJUMP_2_117, -1, 1);
    }
    event_785_47_end: ;
}
void Frames::event_func_12106()
{
    // event 888_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1)) goto event_888_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_888_47_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_888_47_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        {
            loop_action_jump_running = true;
            int times = int(1);
            loop_action_jump_index = 0;
            while (loop_action_jump_index < times) {
                loop_action_jump_47();
                if (!loop_action_jump_running) break;
                loop_action_jump_index++;
            }
        }
        // {}
        // {}
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
        {
            loop_sound_jump_running = true;
            int times = int(1);
            loop_sound_jump_index = 0;
            while (loop_sound_jump_index < times) {
                loop_sound_jump_13();
                if (!loop_sound_jump_running) break;
                loop_sound_jump_index++;
            }
        }
        // {}
        // {}
    }
    event_888_47_end: ;
}
void Frames::event_func_12107()
{
    // event 900_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_900_47_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(13)) == (0))) goto event_900_47_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_900_47_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->test_animation(2))) goto event_900_47_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2+(1-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11))*4))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_900_47_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)-5, -5));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        {
            loop_action_jump_running = true;
            int times = int(1);
            loop_action_jump_index = 0;
            while (loop_action_jump_index < times) {
                loop_action_jump_47();
                if (!loop_action_jump_running) break;
                loop_action_jump_index++;
            }
        }
        // {}
        // {(463, 2): 'playerskinmilla_463_instances'}
    }
    event_900_47_end: ;
}
void Frames::event_func_12108()
{
    // event 1279_47
    {
        if (!(group_main_engine_1)) goto event_1279_47_end;
        objectfuel_547_instances.clear_selection();
        for (ObjectIterator it(objectfuel_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!objectfuel_547_instances.has_selection()) goto event_1279_47_end;
        player_406_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectfuel_547_instances)) goto event_1279_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (2))) goto event_1279_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1279_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1279_47_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        media.play_id(SOUND_CAROL_BIKESTART_126, -1, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 8);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, 3);
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
            ((Active*)*it)->alterables->flags.enable(8);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4), 30));
        for (ObjectIterator it(objectfuel_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
        FrameObject * single_instance_1279_47_0; single_instance_1279_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1279_47_0 == NULL)
                    single_instance_1279_47_0 = new_obj;
            }
        }
        if (single_instance_1279_47_0 == NULL) {
            single_instance_1279_47_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1279_47_0->destroy();
        }
        global_values->set(1, 3);
        SavedSelection extra_playerskincarolbike_399_instances(playerskincarolbike_399_instances);
        // Problem objs: set([(399, 2)])
        {
            loop_action_jump_running = true;
            int times = int(1);
            loop_action_jump_index = 0;
            while (loop_action_jump_index < times) {
                loop_action_jump_47();
                if (!loop_action_jump_running) break;
                loop_action_jump_index++;
            }
        }
        // {(399, 2): 'extra_playerskincarolbike_399_instances'}
        // {(547, 2): 'objectfuel_547_instances', (406, 2): 'player_406_instances', (339, 2): 'objectbike_339_instances', (399, 2): 'extra_playerskincarolbike_399_instances'}
        for (SavedIterator it(extra_playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 3);
        }
    }
    event_1279_47_end: ;
}
void Frames::event_func_12109()
{
    // event 1540_47
    {
        if (!(group_main_engine_1)) goto event_1540_47_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1540_47_end;
        if (not_always_1540_47 > loop_count) {
            not_always_1540_47 = loop_count + 2;
            goto event_1540_47_end;
        }
        not_always_1540_47 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1540_47_end: ;
}
void Frames::event_func_12110()
{
    // event 1541_47
    {
        if (!(group_main_engine_1)) goto event_1541_47_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1541_47_end;
        if (not_always_1541_47 > loop_count) {
            not_always_1541_47 = loop_count + 2;
            goto event_1541_47_end;
        }
        not_always_1541_47 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1541_47_end: ;
}
void Frames::event_func_12111()
{
    // event 1544_47
    {
        if (!(group_main_engine_1)) goto event_1544_47_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (8))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1544_47_end;
        if (not_always_1544_47 > loop_count) {
            not_always_1544_47 = loop_count + 2;
            goto event_1544_47_end;
        }
        not_always_1544_47 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 90);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1544_47_end: ;
}
void Frames::event_func_12112()
{
    // event 1545_47
    {
        if (!(group_main_engine_1)) goto event_1545_47_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (9))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1545_47_end;
        if (not_always_1545_47 > loop_count) {
            not_always_1545_47 = loop_count + 2;
            goto event_1545_47_end;
        }
        not_always_1545_47 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(1, 90);
        }
    }
    event_1545_47_end: ;
}
void Frames::event_func_12113()
{
    // event 1546_47
    {
        if (!(group_main_engine_1)) goto event_1546_47_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (10))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1546_47_end;
        if (not_always_1546_47 > loop_count) {
            not_always_1546_47 = loop_count + 2;
            goto event_1546_47_end;
        }
        not_always_1546_47 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1546_47_end: ;
}
void Frames::event_func_12114()
{
    // event 1547_47
    {
        if (!(group_main_engine_1)) goto event_1547_47_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (11))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1547_47_end;
        if (not_always_1547_47 > loop_count) {
            not_always_1547_47 = loop_count + 2;
            goto event_1547_47_end;
        }
        not_always_1547_47 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1547_47_end: ;
}
void Frames::event_func_12115()
{
    // event 1548_47
    {
        if (!(group_main_engine_1)) goto event_1548_47_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (12))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1548_47_end;
        if (not_always_1548_47 > loop_count) {
            not_always_1548_47 = loop_count + 2;
            goto event_1548_47_end;
        }
        not_always_1548_47 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1548_47_end: ;
}
void Frames::event_func_12116()
{
    // event 1549_47
    {
        if (!(group_main_engine_1)) goto event_1549_47_end;
        ((Active*)get_instance(gimmickcrankplatformtop1_2823_instances))->alterables->values.set(10, ((Active*)get_instance(gimmickcrankplatformtop1_2823_instances))->alterables->values.get(12));
        ((Active*)get_instance(gimmickcrankplatformtop1_2823_instances))->alterables->values.set(11, ((Active*)get_instance(gimmickcrankplatformtop1_2823_instances))->alterables->values.get(13));
        gimmickcrankplatformtop2_2824_instances.clear_selection();
        for (ObjectIterator it(gimmickcrankplatformtop2_2824_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->alterables->values.get(12));
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->alterables->values.get(13));
        }
    }
    event_1549_47_end: ;
}
void Frames::event_func_12117()
{
    // event 1550_47
    {
        if (!(group_main_engine_1)) goto event_1550_47_end;
        ((Active*)get_instance(gimmickcrankplatformarm1_2799_instances))->alterables->values.set(1, 180-(global_values->get_int(3)*2)%MathHelper()%360);
        ((Active*)get_instance(gimmickcrankplatformbase1_2798_instances))->alterables->values.set(1, 180-(global_values->get_int(3)*2)%MathHelper()%360);
        gimmickcrankplatformbase2_2795_instances.clear_selection();
        for (ObjectIterator it(gimmickcrankplatformbase2_2795_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 270+(global_values->get_int(3)*2)%MathHelper()%360);
        }
        gimmickcrankplatformarm2_2796_instances.clear_selection();
        for (ObjectIterator it(gimmickcrankplatformarm2_2796_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 270+(global_values->get_int(3)*2)%MathHelper()%360);
        }
        ((Active*)get_instance(gimmickcrankplatformbase1_2798_instances))->alterables->values.set(0, 90+sin_deg(((Active*)get_instance(gimmickcrankplatformbase1_2798_instances))->alterables->values.get(1))*45);
        ((Active*)get_instance(gimmickcrankplatformarm1_2799_instances))->alterables->values.set(0, 180+cos_deg(((Active*)get_instance(gimmickcrankplatformbase1_2798_instances))->alterables->values.get(1))*-45);
        for (ObjectIterator it(gimmickcrankplatformbase2_2795_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 90+sin_deg(((Active*)*it)->alterables->values.get(1))*45);
        }
        for (ObjectIterator it(gimmickcrankplatformarm2_2796_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, cos_deg(((Active*)*it)->alterables->values.get(1))*45);
        }
        ((Active*)get_instance(gimmickcrankplatformbase1_2798_instances))->set_angle(((Active*)get_instance(gimmickcrankplatformbase1_2798_instances))->alterables->values.get(0), 0);
        {
            FrameObject * parent = ((Active*)get_instance(gimmickcrankplatformbase1_2798_instances));
            if (parent == NULL) goto pos_end_1550_47_0;
            ((Active*)get_instance(gimmickcrankplatformarm1_2799_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1550_47_0: ;
        }
        ((Active*)get_instance(gimmickcrankplatformarm1_2799_instances))->set_angle(((Active*)get_instance(gimmickcrankplatformarm1_2799_instances))->alterables->values.get(0), 0);
        {
            FrameObject * parent = ((Active*)get_instance(gimmickcrankplatformbase1_2798_instances));
            if (parent == NULL) goto pos_end_1550_47_1;
            ((Active*)get_instance(gimmickcrankplatformmid1_2797_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1550_47_1: ;
        }
        ((Active*)get_instance(gimmickcrankplatformmid1_2797_instances))->alterables->values.set(0, get_abs(sqrt((((Active*)get_instance(gimmickcrankplatformarm1_2799_instances))->get_action_x()-((Active*)get_instance(gimmickcrankplatformbase1_2798_instances))->get_x())*MathHelper()*2+(((Active*)get_instance(gimmickcrankplatformarm1_2799_instances))->get_action_y()-((Active*)get_instance(gimmickcrankplatformbase1_2798_instances))->get_y())*MathHelper()*2)));
        ((Active*)get_instance(gimmickcrankplatformmid1_2797_instances))->set_x_scale(((Active*)get_instance(gimmickcrankplatformmid1_2797_instances))->alterables->values.get(0)*0.1);
        ((Active*)get_instance(gimmickcrankplatformmid1_2797_instances))->set_angle(0-atan2_deg(((Active*)get_instance(gimmickcrankplatformarm1_2799_instances))->get_action_y()-((Active*)get_instance(gimmickcrankplatformbase1_2798_instances))->get_y(), ((Active*)get_instance(gimmickcrankplatformarm1_2799_instances))->get_action_x()-((Active*)get_instance(gimmickcrankplatformbase1_2798_instances))->get_x()), 0);
        for (ObjectIterator it(gimmickcrankplatformbase2_2795_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        for (ObjectIterator it(gimmickcrankplatformarm2_2796_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmickcrankplatformbase2_2795_instances, it.current_index));
            if (parent == NULL) goto pos_end_1550_47_2;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1550_47_2: ;
        }
        for (ObjectIterator it(gimmickcrankplatformarm2_2796_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        gimmickcrankplatformmid2_2794_instances.clear_selection();
        for (ObjectIterator it(gimmickcrankplatformmid2_2794_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmickcrankplatformbase2_2795_instances, it.current_index));
            if (parent == NULL) goto pos_end_1550_47_3;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1550_47_3: ;
        }
        for (ObjectIterator it(gimmickcrankplatformmid2_2794_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_abs(sqrt((((Active*)get_single(gimmickcrankplatformarm2_2796_instances, it.current_index, default_active_instance))->get_action_x()-((Active*)get_single(gimmickcrankplatformbase2_2795_instances, it.current_index, default_active_instance))->get_x())*MathHelper()*2+(((Active*)get_single(gimmickcrankplatformarm2_2796_instances, it.current_index, default_active_instance))->get_action_y()-((Active*)get_single(gimmickcrankplatformbase2_2795_instances, it.current_index, default_active_instance))->get_y())*MathHelper()*2)));
            ((Active*)*it)->set_x_scale(((Active*)*it)->alterables->values.get(0)*0.1);
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)get_single(gimmickcrankplatformarm2_2796_instances, it.current_index, default_active_instance))->get_action_y()-((Active*)get_single(gimmickcrankplatformbase2_2795_instances, it.current_index, default_active_instance))->get_y(), ((Active*)get_single(gimmickcrankplatformarm2_2796_instances, it.current_index, default_active_instance))->get_action_x()-((Active*)get_single(gimmickcrankplatformbase2_2795_instances, it.current_index, default_active_instance))->get_x()), 0);
        }
        {
            FrameObject * parent = ((Active*)get_instance(gimmickcrankplatformarm1_2799_instances));
            if (parent == NULL) goto pos_end_1550_47_4;
            ((Active*)get_instance(gimmickcrankplatformtop1_2823_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + -32);
            pos_end_1550_47_4: ;
        }
        gimmickcrankplatformtop2_2824_instances.clear_selection();
        for (ObjectIterator it(gimmickcrankplatformtop2_2824_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmickcrankplatformarm2_2796_instances, it.current_index));
            if (parent == NULL) goto pos_end_1550_47_5;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + -32);
            pos_end_1550_47_5: ;
        }
        ((Active*)get_instance(gimmickcrankplatformtop1_2823_instances))->alterables->values.set(12, ((Active*)get_instance(gimmickcrankplatformtop1_2823_instances))->get_x());
        ((Active*)get_instance(gimmickcrankplatformtop1_2823_instances))->alterables->values.set(13, ((Active*)get_instance(gimmickcrankplatformtop1_2823_instances))->get_y());
        for (ObjectIterator it(gimmickcrankplatformtop2_2824_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(13, ((Active*)*it)->get_y());
        }
    }
    event_1550_47_end: ;
}
void Frames::event_func_12118()
{
    // event 1551_47
    {
        if (!(group_main_engine_1)) goto event_1551_47_end;
        ((Active*)get_instance(playersensorbottombig_414_instances))->set_y(((Active*)get_instance(playersensorbottombig_414_instances))->get_y()+1);
        ((Active*)get_instance(gimmickcrankplatformtop1_2823_instances))->alterables->values.set(14, get_floor(((Active*)get_instance(gimmickcrankplatformtop1_2823_instances))->alterables->values.get(12))-get_floor(((Active*)get_instance(gimmickcrankplatformtop1_2823_instances))->alterables->values.get(10)));
        ((Active*)get_instance(gimmickcrankplatformtop1_2823_instances))->alterables->values.set(15, get_floor(((Active*)get_instance(gimmickcrankplatformtop1_2823_instances))->alterables->values.get(13))-get_floor(((Active*)get_instance(gimmickcrankplatformtop1_2823_instances))->alterables->values.get(11)));
        gimmickcrankplatformtop2_2824_instances.clear_selection();
        for (ObjectIterator it(gimmickcrankplatformtop2_2824_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, get_floor(((Active*)*it)->alterables->values.get(12))-get_floor(((Active*)*it)->alterables->values.get(10)));
            ((Active*)*it)->alterables->values.set(15, get_floor(((Active*)*it)->alterables->values.get(13))-get_floor(((Active*)*it)->alterables->values.get(11)));
        }
    }
    event_1551_47_end: ;
}
void Frames::event_func_12119()
{
    // event 1552_47
    {
        if (!(group_main_engine_1)) goto event_1552_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) >= (0))) goto event_1552_47_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickcrankplatformtop1_2823_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickcrankplatformtop1_2823_instances)) goto event_1552_47_end;
        if (!(((Active*)get_instance(gimmickcrankplatformtop1_2823_instances))->alterables->flags.is_off(6))) goto event_1552_47_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+((Active*)get_instance(gimmickcrankplatformtop1_2823_instances))->alterables->values.get(14));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+((Active*)get_instance(gimmickcrankplatformtop1_2823_instances))->alterables->values.get(15));
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_13();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(414, 2): 'playersensorbottombig_414_instances', (2823, 2): 'gimmickcrankplatformtop1_2823_instances'}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 1);
        ((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.set(25, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(14, 0);
    }
    event_1552_47_end: ;
}
void Frames::event_func_12120()
{
    // event 1553_47
    {
        if (!(group_main_engine_1)) goto event_1553_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) >= (0))) goto event_1553_47_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickcrankplatformtop2_2824_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickcrankplatformtop2_2824_instances)) goto event_1553_47_end;
        for (ObjectIterator it(gimmickcrankplatformtop2_2824_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!gimmickcrankplatformtop2_2824_instances.has_selection()) goto event_1553_47_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+((Active*)get_single(gimmickcrankplatformtop2_2824_instances, default_active_instance))->alterables->values.get(14));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+((Active*)get_single(gimmickcrankplatformtop2_2824_instances, default_active_instance))->alterables->values.get(15));
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_13();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(414, 2): 'playersensorbottombig_414_instances', (2824, 2): 'gimmickcrankplatformtop2_2824_instances'}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 1);
        ((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.set(25, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(14, 0);
    }
    event_1553_47_end: ;
}
void Frames::event_func_12121()
{
    // event 1560_47
    {
        if (!(group_main_engine_1)) goto event_1560_47_end;
        qualifier_31.clear_selection();
        for (QualifierIterator it(qualifier_31); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(0)/MathHelper()/2.0)%MathHelper()%8);
            ((Active*)*it)->force_frame(get_abs(int_round(((Active*)*it)->alterables->values.get(1))));
        }
    }
    event_1560_47_end: ;
}
void Frames::event_func_12122()
{
    // event 1561_47
    bool or_result_1561_47 = false;
    bool or_temp_result_1561_47_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1561_47_0_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto or_event_1561_47_0_end;
        if (!((((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.get(25)) == (0))) goto or_event_1561_47_0_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_31.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_31)) goto or_event_1561_47_0_end;
        for (QualifierIterator it(qualifier_31); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!qualifier_31.has_selection()) goto or_event_1561_47_0_end;
        or_result_1561_47 = true;
        or_temp_result_1561_47_0 = true;
    }
    or_event_1561_47_0_end: ;
    playersensorbottombig_414_instances.clear_saved_selection();
    qualifier_31.clear_saved_selection();
    if (or_temp_result_1561_47_0) {
        qualifier_31.save_selection();
        playersensorbottombig_414_instances.save_selection();
    }
    // event 1561_47
    bool or_temp_result_1561_47_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1561_47_1_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto or_event_1561_47_1_end;
        if (!((((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.get(25)) == (0))) goto or_event_1561_47_1_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_31.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_31)) goto or_event_1561_47_1_end;
        for (QualifierIterator it(qualifier_31); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!qualifier_31.has_selection()) goto or_event_1561_47_1_end;
        or_result_1561_47 = true;
        or_temp_result_1561_47_1 = true;
        or_event_1561_47_1_end: ;
        if (or_temp_result_1561_47_1) {
            qualifier_31.save_selection();
            playersensorbottombig_414_instances.save_selection();
        }
        if (!or_result_1561_47) goto or_final_or_event_1561_47_1_end;
        qualifier_31.clear_selection();
        playersensorbottombig_414_instances.clear_selection();
        if (or_temp_result_1561_47_0 || or_temp_result_1561_47_1) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1561_47_0 || or_temp_result_1561_47_1) {
            qualifier_31.restore_selection();
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+((Active*)get_single(qualifier_31, default_active_instance))->alterables->values.get(0));
        {
            loop_reposition_skin_running = true;
            int times = int(1);
            loop_reposition_skin_index = 0;
            while (loop_reposition_skin_index < times) {
                loop_reposition_skin_13();
                if (!loop_reposition_skin_running) break;
                loop_reposition_skin_index++;
            }
        }
        // {}
        // {(2846, 2): 'gimmickconveyorbeltleft_2846_instances', (32815, 2): 'qualifier_31', (414, 2): 'playersensorbottombig_414_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances'}
    }
    or_final_or_event_1561_47_1_end: ;
}
void Frames::event_func_12123()
{
    // event 1585_47
    {
        if (!(group_main_engine_1)) goto event_1585_47_end;
        waterfallfront_1077_instances.clear_selection();
        for (ObjectIterator it(waterfallfront_1077_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)*it)->alterables->values.get(0)-1);
        }
        waterfallback_1032_instances.clear_selection();
        for (ObjectIterator it(waterfallback_1032_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/10)%MathHelper()%5);
        }
        for (ObjectIterator it(waterfallfront_1077_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((global_values->get_int(3)+5)/MathHelper()/10)%MathHelper()%5);
        }
        waterfallfront4_1078_instances.clear_selection();
        for (ObjectIterator it(waterfallfront4_1078_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/10)%MathHelper()%4);
        }
    }
    event_1585_47_end: ;
}
void Frames::event_func_12124()
{
    // event 1586_47
    {
        if (!(group_main_engine_1)) goto event_1586_47_end;
        tubebubblespawner_2787_instances.clear_selection();
        for (ObjectIterator it(tubebubblespawner_2787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (8))) { it.deselect(); continue; }
        }
        if (!tubebubblespawner_2787_instances.has_selection()) goto event_1586_47_end;
        FrameObject * single_instance_1586_47_0; single_instance_1586_47_0 = pick_random(tubebubblespawner_2787_instances);
        if (single_instance_1586_47_0 == NULL) goto event_1586_47_end;
        FrameObject * single_instance_1586_47_1; single_instance_1586_47_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_tubebubble_2784(((Active*)single_instance_1586_47_0)->x + 0, ((Active*)single_instance_1586_47_0)->y + 0), ((Active*)single_instance_1586_47_0)->layer);
            if (single_instance_1586_47_1 == NULL)
                single_instance_1586_47_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1586_47_1))->alterables->values.set(1, ((Active*)single_instance_1586_47_1)->get_y());
        ((Active*)((Active*)single_instance_1586_47_1))->alterables->values.set(2, ((Active*)single_instance_1586_47_1)->get_x());
        ((Active*)((Active*)single_instance_1586_47_1))->alterables->values.set(3, ((Active*)single_instance_1586_47_1)->get_y()-((Active*)single_instance_1586_47_0)->alterables->values.get(0)*23);
        ((Active*)((Active*)single_instance_1586_47_1))->set_x(((Active*)single_instance_1586_47_1)->alterables->values.get(2)-40+randrange_event(81));
        ((Active*)((Active*)single_instance_1586_47_1))->force_frame(randrange_event(4));
        ((Active*)((Active*)single_instance_1586_47_1))->alterables->values.set(0, randrange_event(50)*-0.1-3);
        ((Active*)((Active*)single_instance_1586_47_0))->alterables->values.add(0, 1);
    }
    event_1586_47_end: ;
}
void Frames::event_func_12125()
{
    // event 1587_47
    {
        if (!(group_main_engine_1)) goto event_1587_47_end;
        tubebubble_2784_instances.clear_selection();
        for (ObjectIterator it(tubebubble_2784_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1587_47_end: ;
}
void Frames::event_func_12126()
{
    // event 1588_47
    {
        if (!(group_main_engine_1)) goto event_1588_47_end;
        tubebubble_2784_instances.clear_selection();
        for (ObjectIterator it(tubebubble_2784_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (((Active*)get_single(tubebubble_2784_instances, default_active_instance))->alterables->values.get(1)-192))) { it.deselect(); continue; }
        }
        if (!tubebubble_2784_instances.has_selection()) goto event_1588_47_end;
        FrameObject * single_instance_1588_47_0; single_instance_1588_47_0 = pick_random(tubebubble_2784_instances);
        if (single_instance_1588_47_0 == NULL) goto event_1588_47_end;
        ((Active*)((Active*)single_instance_1588_47_0))->alterables->values.set(3, ((Active*)single_instance_1588_47_0)->alterables->values.get(1));
        ((Active*)((Active*)single_instance_1588_47_0))->set_x(((Active*)single_instance_1588_47_0)->alterables->values.get(2)-40+randrange_event(81));
        ((Active*)((Active*)single_instance_1588_47_0))->force_frame(randrange_event(4));
        ((Active*)((Active*)single_instance_1588_47_0))->alterables->values.set(0, randrange_event(50)*-0.1-3);
    }
    event_1588_47_end: ;
}
void Frames::event_func_12127()
{
    // event 1685_47
    {
        if (!(group_main_engine_1)) goto event_1685_47_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1685_47_end;
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1685_47_0; single_instance_1685_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2527_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1685_47_0 == NULL)
                    single_instance_1685_47_0 = new_obj;
            }
        }
        if (single_instance_1685_47_0 == NULL) {
            single_instance_1685_47_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1685_47_0->destroy();
        }
        FrameObject * single_instance_1685_47_1; single_instance_1685_47_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2527_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1685_47_1 == NULL)
                    single_instance_1685_47_1 = new_obj;
            }
        }
        if (single_instance_1685_47_1 == NULL) {
            single_instance_1685_47_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1685_47_1->destroy();
        }
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
            ((Active*)*it)->alterables->flags.enable(11);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_47();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2527, 2): 'enemyelitemask_2527_instances'}
    }
    event_1685_47_end: ;
}
void Frames::event_func_12128()
{
    // event 1717_47
    {
        if (!(group_main_engine_1)) goto event_1717_47_end;
        enemyseeker_2670_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2670_instances.has_selection()) goto event_1717_47_end;
        qualifier_19.clear_selection();
        if (!check_overlap(enemyseeker_2670_instances, qualifier_19)) goto event_1717_47_end;
        FrameObject * single_instance_1717_47_0; single_instance_1717_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyseeker_2670_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1717_47_0 == NULL)
                    single_instance_1717_47_0 = new_obj;
            }
        }
        if (single_instance_1717_47_0 == NULL) {
            single_instance_1717_47_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1717_47_0->destroy();
        }
        ((Active*)((Active*)single_instance_1717_47_0))->set_direction(2);
        FrameObject * single_instance_1717_47_1; single_instance_1717_47_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyseeker_2670_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1717_47_1 == NULL)
                    single_instance_1717_47_1 = new_obj;
            }
        }
        if (single_instance_1717_47_1 == NULL) {
            single_instance_1717_47_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1717_47_1->destroy();
        }
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        FrameObject * single_instance_1717_47_2; single_instance_1717_47_2 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_19); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorbroken_348(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1717_47_2 == NULL)
                    single_instance_1717_47_2 = new_obj;
            }
        }
        if (single_instance_1717_47_2 == NULL) {
            single_instance_1717_47_2 = add_object(create_monitorbroken_348(0, 0), 0);
            single_instance_1717_47_2->destroy();
        }
        FrameObject * single_instance_1717_47_3; single_instance_1717_47_3 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_19); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_349(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1717_47_3 == NULL)
                    single_instance_1717_47_3 = new_obj;
            }
        }
        if (single_instance_1717_47_3 == NULL) {
            single_instance_1717_47_3 = add_object(create_monitoricon_349(0, 0), 0);
            single_instance_1717_47_3->destroy();
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->destroy();
        }
        ((Active*)((Active*)single_instance_1717_47_2))->set_direction(((Active*)get_single(qualifier_19, default_active_instance))->alterables->values.get(3));
        ((Active*)((Active*)single_instance_1717_47_2))->move_back();
        ((Active*)((Active*)single_instance_1717_47_3))->force_frame(((Active*)get_single(qualifier_19, default_active_instance))->alterables->values.get(2));
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_47();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(32792, 2): 'qualifier_19', (342, 2): 'monitorwoodshield_342_instances', (424, 2): 'monitorrings_424_instances', (425, 2): 'monitorinvincibility_425_instances', (427, 2): 'monitor1up_427_instances', (341, 2): 'monitorcrystals_341_instances', (343, 2): 'monitorearthshield_343_instances', (346, 2): 'monitormetalshield_346_instances', (582, 2): 'monitorbomb_582_instances', (344, 2): 'monitorwatershield_344_instances', (345, 2): 'monitorfireshield_345_instances', (2670, 2): 'enemyseeker_2670_instances', (581, 2): 'monitorkeystone_581_instances', (426, 2): 'monitorcrate_426_instances'}
    }
    event_1717_47_end: ;
}
void Frames::event_func_12129()
{
    // event 1718_47
    bool or_result_1718_47 = false;
    bool or_temp_result_1718_47_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1718_47_0_end;
        enemyseeker_2670_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2670_instances.has_selection()) goto or_event_1718_47_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyseeker_2670_instances, qualifier_7)) goto or_event_1718_47_0_end;
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2670_instances.has_selection()) goto or_event_1718_47_0_end;
        or_result_1718_47 = true;
        or_temp_result_1718_47_0 = true;
    }
    or_event_1718_47_0_end: ;
    qualifier_7.clear_saved_selection();
    enemyseeker_2670_instances.clear_saved_selection();
    if (or_temp_result_1718_47_0) {
        qualifier_7.save_selection();
        enemyseeker_2670_instances.save_selection();
    }
    // event 1718_47
    bool or_temp_result_1718_47_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1718_47_1_end;
        enemyseeker_2670_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2670_instances.has_selection()) goto or_event_1718_47_1_end;
        or_result_1718_47 = true;
        or_temp_result_1718_47_1 = true;
        or_event_1718_47_1_end: ;
        if (or_temp_result_1718_47_1) {
            enemyseeker_2670_instances.save_selection();
        }
        if (!or_result_1718_47) goto or_final_or_event_1718_47_1_end;
        qualifier_7.empty_selection();
        enemyseeker_2670_instances.empty_selection();
        if (or_temp_result_1718_47_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1718_47_0 || or_temp_result_1718_47_1) {
            enemyseeker_2670_instances.restore_selection();
        }
        FrameObject * single_instance_1718_47_0; single_instance_1718_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyseeker_2670_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1718_47_0 == NULL)
                    single_instance_1718_47_0 = new_obj;
            }
        }
        if (single_instance_1718_47_0 == NULL) {
            single_instance_1718_47_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1718_47_0->destroy();
        }
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        SavedSelection extra_enemyseeker_2670_instances(enemyseeker_2670_instances);
        // Problem objs: set([(2670, 2)])
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_47();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {(2670, 2): 'extra_enemyseeker_2670_instances'}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2670, 2): 'extra_enemyseeker_2670_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (SavedIterator it(extra_enemyseeker_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(11);
        }
    }
    or_final_or_event_1718_47_1_end: ;
}
void Frames::event_func_12130()
{
    // event 1759_47
    {
        if (!(group_main_engine_1)) goto event_1759_47_end;
        enemysaucer_2834_instances.clear_selection();
        for (ObjectIterator it(enemysaucer_2834_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!enemysaucer_2834_instances.has_selection()) goto event_1759_47_end;
        for (ObjectIterator it(enemysaucer_2834_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6)+0.1, 3));
        }
    }
    event_1759_47_end: ;
}
void Frames::event_func_12131()
{
    // event 1760_47
    {
        if (!(group_main_engine_1)) goto event_1760_47_end;
        enemysaucer_2834_instances.clear_selection();
        for (ObjectIterator it(enemysaucer_2834_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemysaucer_2834_instances.has_selection()) goto event_1760_47_end;
        for (ObjectIterator it(enemysaucer_2834_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-0.1, -3));
        }
    }
    event_1760_47_end: ;
}
void Frames::event_func_12132()
{
    // event 1761_47
    {
        if (!(group_main_engine_1)) goto event_1761_47_end;
        enemysaucer_2834_instances.clear_selection();
        for (ObjectIterator it(enemysaucer_2834_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
        {
            SavedSelection extra_enemysaucer_2834_instances(enemysaucer_2834_instances);
            for (SavedIterator it(extra_enemysaucer_2834_instances); !it.end(); ++it) {
                foreach_instance_saucer = ((Active*)*it);
                foreach_saucer_47();
            }
        }
    }
    event_1761_47_end: ;
}
void Frames::event_func_12133()
{
    // event 1763_47
    {
        if (!(group_main_engine_1)) goto event_1763_47_end;
        enemysaucer_2834_instances.clear_selection();
        for (ObjectIterator it(enemysaucer_2834_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!enemysaucer_2834_instances.has_selection()) goto event_1763_47_end;
        for (ObjectIterator it(enemysaucer_2834_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(8, 0-((Active*)*it)->alterables->values.get(8));
        }
    }
    event_1763_47_end: ;
}
void Frames::event_func_12134()
{
    // event 1764_47
    {
        if (!(group_main_engine_1)) goto event_1764_47_end;
        enemysaucer_2834_instances.clear_selection();
        for (ObjectIterator it(enemysaucer_2834_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!enemysaucer_2834_instances.has_selection()) goto event_1764_47_end;
        for (ObjectIterator it(enemysaucer_2834_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1764_47_end: ;
}
void Frames::event_func_12135()
{
    // event 1765_47
    {
        if (!(group_main_engine_1)) goto event_1765_47_end;
        enemysaucer_2834_instances.clear_selection();
        for (ObjectIterator it(enemysaucer_2834_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(3)+90+((Active*)*it)->alterables->values.get(6)*1.4)%MathHelper()%90);
            ((Active*)*it)->alterables->values.add(4, ((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(5)-sin_deg(((Active*)*it)->alterables->values.get(3)*2)*10);
        }
    }
    event_1765_47_end: ;
}
void Frames::event_func_12136()
{
    // event 1766_47
    {
        if (!(group_main_engine_1)) goto event_1766_47_end;
        enemysaucerleg1_2833_instances.clear_selection();
        for (ObjectIterator it(enemysaucerleg1_2833_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(enemysaucer_2834_instances, it.current_index, default_active_instance))->get_x()-sin_deg(((Active*)get_instance(enemysaucer_2834_instances, it.current_index, default_active_instance))->alterables->values.get(3))*((Active*)get_instance(enemysaucer_2834_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        enemysaucerleg2_2835_instances.clear_selection();
        for (ObjectIterator it(enemysaucerleg2_2835_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(enemysaucer_2834_instances, it.current_index, default_active_instance))->get_x()+sin_deg(((Active*)get_instance(enemysaucer_2834_instances, it.current_index, default_active_instance))->alterables->values.get(3)-90)*((Active*)get_instance(enemysaucer_2834_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        enemysaucerleg3_2836_instances.clear_selection();
        for (ObjectIterator it(enemysaucerleg3_2836_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(enemysaucer_2834_instances, it.current_index, default_active_instance))->get_x()+sin_deg(((Active*)get_instance(enemysaucer_2834_instances, it.current_index, default_active_instance))->alterables->values.get(3))*((Active*)get_instance(enemysaucer_2834_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        enemysaucerleg4_2832_instances.clear_selection();
        for (ObjectIterator it(enemysaucerleg4_2832_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(enemysaucer_2834_instances, it.current_index, default_active_instance))->get_x()+sin_deg(((Active*)get_instance(enemysaucer_2834_instances, it.current_index, default_active_instance))->alterables->values.get(3)+90)*((Active*)get_instance(enemysaucer_2834_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        for (ObjectIterator it(enemysaucerleg2_2835_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(enemysaucer_2834_instances, it.current_index, default_active_instance))->alterables->values.get(5)+sin_deg(((Active*)get_instance(enemysaucer_2834_instances, it.current_index, default_active_instance))->alterables->values.get(3)*2)*-20);
        }
        for (ObjectIterator it(enemysaucerleg4_2832_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(enemysaucer_2834_instances, it.current_index, default_active_instance))->alterables->values.get(5)+sin_deg(((Active*)get_instance(enemysaucer_2834_instances, it.current_index, default_active_instance))->alterables->values.get(3)*2)*-20);
        }
        enemysaucer_2834_instances.clear_selection();
        for (ObjectIterator it(enemysaucer_2834_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
        for (ObjectIterator it(enemysaucerleg1_2833_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(enemysaucer_2834_instances, it.current_index, default_active_instance))->alterables->flags.get(6));
        }
        for (ObjectIterator it(enemysaucerleg2_2835_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(enemysaucer_2834_instances, it.current_index, default_active_instance))->alterables->flags.get(6));
        }
        for (ObjectIterator it(enemysaucerleg3_2836_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(enemysaucer_2834_instances, it.current_index, default_active_instance))->alterables->flags.get(6));
        }
        for (ObjectIterator it(enemysaucerleg4_2832_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(enemysaucer_2834_instances, it.current_index, default_active_instance))->alterables->flags.get(6));
        }
        for (ObjectIterator it(enemysaucerleg1_2833_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(enemysaucer_2834_instances, it.current_index, default_active_instance))->alterables->values.get(23)-2);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(enemysaucer_2834_instances, it.current_index, default_active_instance))->alterables->values.get(24)-2);
        }
        for (ObjectIterator it(enemysaucerleg2_2835_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(enemysaucer_2834_instances, it.current_index, default_active_instance))->alterables->values.get(23)-4);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(enemysaucer_2834_instances, it.current_index, default_active_instance))->alterables->values.get(24)+1);
        }
        for (ObjectIterator it(enemysaucerleg3_2836_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(enemysaucer_2834_instances, it.current_index, default_active_instance))->alterables->values.get(23)+4);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(enemysaucer_2834_instances, it.current_index, default_active_instance))->alterables->values.get(24)-1);
        }
        for (ObjectIterator it(enemysaucerleg4_2832_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(enemysaucer_2834_instances, it.current_index, default_active_instance))->alterables->values.get(23)+2);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(enemysaucer_2834_instances, it.current_index, default_active_instance))->alterables->values.get(24)+2);
        }
        {
            ObjectIterator other_it(enemysaucer_2834_instances);
            for (ObjectIterator it(enemysaucerleg4_2832_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1766_47_0_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1766_47_0_end: ;
        {
            ObjectIterator other_it(enemysaucer_2834_instances);
            for (ObjectIterator it(enemysaucerleg1_2833_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1766_47_1_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1766_47_1_end: ;
        {
            ObjectIterator other_it(enemysaucer_2834_instances);
            for (ObjectIterator it(enemysaucerleg2_2835_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1766_47_2_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1766_47_2_end: ;
        {
            ObjectIterator other_it(enemysaucer_2834_instances);
            for (ObjectIterator it(enemysaucerleg3_2836_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1766_47_3_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1766_47_3_end: ;
    }
    event_1766_47_end: ;
}
void Frames::event_func_12137()
{
    // event 1767_47
    {
        if (!(group_main_engine_1)) goto event_1767_47_end;
        enemysaucer_2834_instances.clear_selection();
        for (ObjectIterator it(enemysaucer_2834_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (180))) { it.deselect(); continue; }
        }
        if (!enemysaucer_2834_instances.has_selection()) goto event_1767_47_end;
        for (ObjectIterator it(enemysaucer_2834_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1767_47_end: ;
}
void Frames::event_func_12138()
{
    // event 1768_47
    {
        if (!(group_main_engine_1)) goto event_1768_47_end;
        enemysaucer_2834_instances.clear_selection();
        for (ObjectIterator it(enemysaucer_2834_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysaucer_2834_instances.has_selection()) goto event_1768_47_end;
        for (ObjectIterator it(enemysaucer_2834_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_1768_47_end: ;
}
void Frames::event_func_12139()
{
    // event 1769_47
    {
        if (!(group_main_engine_1)) goto event_1769_47_end;
        enemysaucer_2834_instances.clear_selection();
        for (ObjectIterator it(enemysaucer_2834_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (40))) { it.deselect(); continue; }
        }
        if (!enemysaucer_2834_instances.has_selection()) goto event_1769_47_end;
        for (ObjectIterator it(enemysaucer_2834_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        FrameObject * single_instance_1769_47_0; single_instance_1769_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysaucer_2834_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickfireball_1112(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1769_47_0 == NULL)
                    single_instance_1769_47_0 = new_obj;
            }
        }
        if (single_instance_1769_47_0 == NULL) {
            single_instance_1769_47_0 = add_object(create_gimmickfireball_1112(0, 0), 0);
            single_instance_1769_47_0->destroy();
        }
        media.play_id(SOUND_FIREBALL_2_46, -1, 1);
    }
    event_1769_47_end: ;
}
void Frames::event_func_12140()
{
    // event 1770_47
    {
        if (!(group_main_engine_1)) goto event_1770_47_end;
        enemysaucer_2834_instances.clear_selection();
        for (ObjectIterator it(enemysaucer_2834_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (55))) { it.deselect(); continue; }
        }
        if (!enemysaucer_2834_instances.has_selection()) goto event_1770_47_end;
        for (ObjectIterator it(enemysaucer_2834_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        FrameObject * single_instance_1770_47_0; single_instance_1770_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysaucer_2834_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickfireball_1112(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1770_47_0 == NULL)
                    single_instance_1770_47_0 = new_obj;
            }
        }
        if (single_instance_1770_47_0 == NULL) {
            single_instance_1770_47_0 = add_object(create_gimmickfireball_1112(0, 0), 0);
            single_instance_1770_47_0->destroy();
        }
        media.play_id(SOUND_FIREBALL_2_46, -1, 1);
    }
    event_1770_47_end: ;
}
void Frames::event_func_12141()
{
    // event 1771_47
    {
        if (!(group_main_engine_1)) goto event_1771_47_end;
        enemysaucer_2834_instances.clear_selection();
        for (ObjectIterator it(enemysaucer_2834_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (70))) { it.deselect(); continue; }
        }
        if (!enemysaucer_2834_instances.has_selection()) goto event_1771_47_end;
        for (ObjectIterator it(enemysaucer_2834_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        FrameObject * single_instance_1771_47_0; single_instance_1771_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysaucer_2834_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickfireball_1112(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1771_47_0 == NULL)
                    single_instance_1771_47_0 = new_obj;
            }
        }
        if (single_instance_1771_47_0 == NULL) {
            single_instance_1771_47_0 = add_object(create_gimmickfireball_1112(0, 0), 0);
            single_instance_1771_47_0->destroy();
        }
        media.play_id(SOUND_FIREBALL_2_46, -1, 1);
    }
    event_1771_47_end: ;
}
void Frames::event_func_12142()
{
    // event 1772_47
    {
        if (!(group_main_engine_1)) goto event_1772_47_end;
        enemysaucer_2834_instances.clear_selection();
        for (ObjectIterator it(enemysaucer_2834_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (85))) { it.deselect(); continue; }
        }
        if (!enemysaucer_2834_instances.has_selection()) goto event_1772_47_end;
        for (ObjectIterator it(enemysaucer_2834_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        FrameObject * single_instance_1772_47_0; single_instance_1772_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysaucer_2834_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickfireball_1112(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1772_47_0 == NULL)
                    single_instance_1772_47_0 = new_obj;
            }
        }
        if (single_instance_1772_47_0 == NULL) {
            single_instance_1772_47_0 = add_object(create_gimmickfireball_1112(0, 0), 0);
            single_instance_1772_47_0->destroy();
        }
        for (ObjectIterator it(enemysaucer_2834_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        media.play_id(SOUND_FIREBALL_2_46, -1, 1);
    }
    event_1772_47_end: ;
}
void Frames::event_func_12143()
{
    // event 1773_47
    {
        if (!(group_main_engine_1)) goto event_1773_47_end;
        enemysaucer_2834_instances.clear_selection();
        for (ObjectIterator it(enemysaucer_2834_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (90))) { it.deselect(); continue; }
        }
        if (!enemysaucer_2834_instances.has_selection()) goto event_1773_47_end;
        for (ObjectIterator it(enemysaucer_2834_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1773_47_end: ;
}
void Frames::event_func_12144()
{
    // event 1774_47
    {
        if (!(group_main_engine_1)) goto event_1774_47_end;
        enemysaucerleg1_2833_instances.clear_selection();
        for (ObjectIterator it(enemysaucerleg1_2833_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!enemysaucerleg1_2833_instances.has_selection()) goto event_1774_47_end;
        for (ObjectIterator it(enemysaucerleg1_2833_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1774_47_0; single_instance_1774_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysaucerleg1_2833_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemysaucerdebris_2783(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1774_47_0 == NULL)
                    single_instance_1774_47_0 = new_obj;
            }
        }
        if (single_instance_1774_47_0 == NULL) {
            single_instance_1774_47_0 = add_object(create_enemysaucerdebris_2783(0, 0), 0);
            single_instance_1774_47_0->destroy();
        }
        ((Active*)((Active*)single_instance_1774_47_0))->force_frame(1);
        ((Active*)((Active*)single_instance_1774_47_0))->alterables->values.set(23, ((Active*)get_single(enemysaucerleg1_2833_instances, default_active_instance))->alterables->values.get(1));
        ((Active*)((Active*)single_instance_1774_47_0))->alterables->values.set(24, ((Active*)get_single(enemysaucerleg1_2833_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1774_47_end: ;
}
void Frames::event_func_12145()
{
    // event 1775_47
    {
        if (!(group_main_engine_1)) goto event_1775_47_end;
        enemysaucerleg2_2835_instances.clear_selection();
        for (ObjectIterator it(enemysaucerleg2_2835_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!enemysaucerleg2_2835_instances.has_selection()) goto event_1775_47_end;
        FrameObject * single_instance_1775_47_0; single_instance_1775_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysaucerleg2_2835_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemysaucerdebris_2783(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1775_47_0 == NULL)
                    single_instance_1775_47_0 = new_obj;
            }
        }
        if (single_instance_1775_47_0 == NULL) {
            single_instance_1775_47_0 = add_object(create_enemysaucerdebris_2783(0, 0), 0);
            single_instance_1775_47_0->destroy();
        }
        ((Active*)((Active*)single_instance_1775_47_0))->force_frame(2);
        for (ObjectIterator it(enemysaucerleg2_2835_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)((Active*)single_instance_1775_47_0))->alterables->values.set(23, ((Active*)get_single(enemysaucerleg2_2835_instances, default_active_instance))->alterables->values.get(1));
        ((Active*)((Active*)single_instance_1775_47_0))->alterables->values.set(24, ((Active*)get_single(enemysaucerleg2_2835_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1775_47_end: ;
}
void Frames::event_func_12146()
{
    // event 1776_47
    {
        if (!(group_main_engine_1)) goto event_1776_47_end;
        enemysaucerleg3_2836_instances.clear_selection();
        for (ObjectIterator it(enemysaucerleg3_2836_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!enemysaucerleg3_2836_instances.has_selection()) goto event_1776_47_end;
        FrameObject * single_instance_1776_47_0; single_instance_1776_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysaucerleg3_2836_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemysaucerdebris_2783(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1776_47_0 == NULL)
                    single_instance_1776_47_0 = new_obj;
            }
        }
        if (single_instance_1776_47_0 == NULL) {
            single_instance_1776_47_0 = add_object(create_enemysaucerdebris_2783(0, 0), 0);
            single_instance_1776_47_0->destroy();
        }
        for (ObjectIterator it(enemysaucerleg3_2836_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)((Active*)single_instance_1776_47_0))->force_frame(2);
        ((Active*)((Active*)single_instance_1776_47_0))->alterables->values.set(23, ((Active*)get_single(enemysaucerleg3_2836_instances, default_active_instance))->alterables->values.get(1));
        ((Active*)((Active*)single_instance_1776_47_0))->alterables->values.set(24, ((Active*)get_single(enemysaucerleg3_2836_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1776_47_end: ;
}
void Frames::event_func_12147()
{
    // event 1777_47
    {
        if (!(group_main_engine_1)) goto event_1777_47_end;
        enemysaucerleg4_2832_instances.clear_selection();
        for (ObjectIterator it(enemysaucerleg4_2832_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!enemysaucerleg4_2832_instances.has_selection()) goto event_1777_47_end;
        FrameObject * single_instance_1777_47_0; single_instance_1777_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysaucerleg4_2832_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemysaucerdebris_2783(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1777_47_0 == NULL)
                    single_instance_1777_47_0 = new_obj;
            }
        }
        if (single_instance_1777_47_0 == NULL) {
            single_instance_1777_47_0 = add_object(create_enemysaucerdebris_2783(0, 0), 0);
            single_instance_1777_47_0->destroy();
        }
        for (ObjectIterator it(enemysaucerleg4_2832_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)((Active*)single_instance_1777_47_0))->force_frame(1);
        ((Active*)((Active*)single_instance_1777_47_0))->alterables->values.set(23, ((Active*)get_single(enemysaucerleg4_2832_instances, default_active_instance))->alterables->values.get(1));
        ((Active*)((Active*)single_instance_1777_47_0))->alterables->values.set(24, ((Active*)get_single(enemysaucerleg4_2832_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1777_47_end: ;
}
void Frames::event_func_12148()
{
    // event 1778_47
    {
        if (!(group_main_engine_1)) goto event_1778_47_end;
        enemysaucer_2834_instances.clear_selection();
        for (ObjectIterator it(enemysaucer_2834_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemysaucer_2834_instances.has_selection()) goto event_1778_47_end;
        for (ObjectIterator it(enemysaucer_2834_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1778_47_0; single_instance_1778_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysaucer_2834_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemysaucerdebris_2783(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1778_47_0 == NULL)
                    single_instance_1778_47_0 = new_obj;
            }
        }
        if (single_instance_1778_47_0 == NULL) {
            single_instance_1778_47_0 = add_object(create_enemysaucerdebris_2783(0, 0), 0);
            single_instance_1778_47_0->destroy();
        }
        ((Active*)((Active*)single_instance_1778_47_0))->alterables->values.set(23, ((Active*)get_single(enemysaucer_2834_instances, default_active_instance))->alterables->values.get(23));
        ((Active*)((Active*)single_instance_1778_47_0))->alterables->values.set(24, ((Active*)get_single(enemysaucer_2834_instances, default_active_instance))->alterables->values.get(24));
        media.stop_sample(SOUND_COMMON_STRIKE_23);
    }
    event_1778_47_end: ;
}
void Frames::event_func_12149()
{
    // event 1779_47
    {
        if (!(group_main_engine_1)) goto event_1779_47_end;
        if (!((enemysaucerleg1_2833_instances.size()) > (enemysaucer_2834_instances.size()))) goto event_1779_47_end;
        enemysaucerleg1_2833_instances.clear_selection();
        FrameObject * single_instance_1779_47_0; single_instance_1779_47_0 = pick_random(enemysaucerleg1_2833_instances);
        if (single_instance_1779_47_0 == NULL) goto event_1779_47_end;
        ((Active*)((Active*)single_instance_1779_47_0))->destroy();
    }
    event_1779_47_end: ;
}
void Frames::event_func_12150()
{
    // event 1780_47
    {
        if (!(group_main_engine_1)) goto event_1780_47_end;
        if (!((enemysaucerleg2_2835_instances.size()) > (enemysaucer_2834_instances.size()))) goto event_1780_47_end;
        enemysaucerleg2_2835_instances.clear_selection();
        FrameObject * single_instance_1780_47_0; single_instance_1780_47_0 = pick_random(enemysaucerleg2_2835_instances);
        if (single_instance_1780_47_0 == NULL) goto event_1780_47_end;
        ((Active*)((Active*)single_instance_1780_47_0))->destroy();
    }
    event_1780_47_end: ;
}
void Frames::event_func_12151()
{
    // event 1781_47
    {
        if (!(group_main_engine_1)) goto event_1781_47_end;
        if (!((enemysaucerleg3_2836_instances.size()) > (enemysaucer_2834_instances.size()))) goto event_1781_47_end;
        enemysaucerleg3_2836_instances.clear_selection();
        FrameObject * single_instance_1781_47_0; single_instance_1781_47_0 = pick_random(enemysaucerleg3_2836_instances);
        if (single_instance_1781_47_0 == NULL) goto event_1781_47_end;
        ((Active*)((Active*)single_instance_1781_47_0))->destroy();
    }
    event_1781_47_end: ;
}
void Frames::event_func_12152()
{
    // event 1782_47
    {
        if (!(group_main_engine_1)) goto event_1782_47_end;
        if (!((enemysaucerleg4_2832_instances.size()) > (enemysaucer_2834_instances.size()))) goto event_1782_47_end;
        enemysaucerleg4_2832_instances.clear_selection();
        FrameObject * single_instance_1782_47_0; single_instance_1782_47_0 = pick_random(enemysaucerleg4_2832_instances);
        if (single_instance_1782_47_0 == NULL) goto event_1782_47_end;
        ((Active*)((Active*)single_instance_1782_47_0))->destroy();
    }
    event_1782_47_end: ;
}
void Frames::event_func_12153()
{
    // event 1783_47
    bool or_result_1783_47 = false;
    bool or_temp_result_1783_47_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1783_47_0_end;
        enemysaucerdebris_2783_instances.clear_selection();
        for (ObjectIterator it(enemysaucerdebris_2783_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2783_instances.has_selection()) goto or_event_1783_47_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemysaucerdebris_2783_instances, qualifier_7)) goto or_event_1783_47_0_end;
        for (ObjectIterator it(enemysaucerdebris_2783_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2783_instances.has_selection()) goto or_event_1783_47_0_end;
        or_result_1783_47 = true;
        or_temp_result_1783_47_0 = true;
    }
    or_event_1783_47_0_end: ;
    enemysaucerdebris_2783_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1783_47_0) {
        enemysaucerdebris_2783_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1783_47
    bool or_temp_result_1783_47_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1783_47_1_end;
        enemysaucerdebris_2783_instances.clear_selection();
        for (ObjectIterator it(enemysaucerdebris_2783_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2783_instances.has_selection()) goto or_event_1783_47_1_end;
        or_result_1783_47 = true;
        or_temp_result_1783_47_1 = true;
        or_event_1783_47_1_end: ;
        if (or_temp_result_1783_47_1) {
            enemysaucerdebris_2783_instances.save_selection();
        }
        if (!or_result_1783_47) goto or_final_or_event_1783_47_1_end;
        enemysaucerdebris_2783_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1783_47_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1783_47_0 || or_temp_result_1783_47_1) {
            enemysaucerdebris_2783_instances.restore_selection();
        }
        for (ObjectIterator it(enemysaucerdebris_2783_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1783_47_0; single_instance_1783_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysaucerdebris_2783_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1783_47_0 == NULL)
                    single_instance_1783_47_0 = new_obj;
            }
        }
        if (single_instance_1783_47_0 == NULL) {
            single_instance_1783_47_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1783_47_0->destroy();
        }
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(3);
        }
        FrameObject * single_instance_1783_47_1; single_instance_1783_47_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysaucerdebris_2783_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1783_47_1 == NULL)
                    single_instance_1783_47_1 = new_obj;
            }
        }
        if (single_instance_1783_47_1 == NULL) {
            single_instance_1783_47_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1783_47_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1783_47_1_end: ;
}
void Frames::event_func_12154()
{
    // event 1784_47
    bool or_result_1784_47 = false;
    bool or_temp_result_1784_47_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1784_47_0_end;
        enemysaucerdebris_2783_instances.clear_selection();
        for (ObjectIterator it(enemysaucerdebris_2783_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) != (0))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2783_instances.has_selection()) goto or_event_1784_47_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemysaucerdebris_2783_instances, qualifier_7)) goto or_event_1784_47_0_end;
        for (ObjectIterator it(enemysaucerdebris_2783_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2783_instances.has_selection()) goto or_event_1784_47_0_end;
        or_result_1784_47 = true;
        or_temp_result_1784_47_0 = true;
    }
    or_event_1784_47_0_end: ;
    enemysaucerdebris_2783_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1784_47_0) {
        enemysaucerdebris_2783_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1784_47
    bool or_temp_result_1784_47_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1784_47_1_end;
        enemysaucerdebris_2783_instances.clear_selection();
        for (ObjectIterator it(enemysaucerdebris_2783_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) != (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2783_instances.has_selection()) goto or_event_1784_47_1_end;
        or_result_1784_47 = true;
        or_temp_result_1784_47_1 = true;
        or_event_1784_47_1_end: ;
        if (or_temp_result_1784_47_1) {
            enemysaucerdebris_2783_instances.save_selection();
        }
        if (!or_result_1784_47) goto or_final_or_event_1784_47_1_end;
        enemysaucerdebris_2783_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1784_47_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1784_47_0 || or_temp_result_1784_47_1) {
            enemysaucerdebris_2783_instances.restore_selection();
        }
        FrameObject * single_instance_1784_47_0; single_instance_1784_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysaucerdebris_2783_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1784_47_0 == NULL)
                    single_instance_1784_47_0 = new_obj;
            }
        }
        if (single_instance_1784_47_0 == NULL) {
            single_instance_1784_47_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1784_47_0->destroy();
        }
        for (ObjectIterator it(enemysaucerdebris_2783_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_47();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (2783, 2): 'enemysaucerdebris_2783_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1784_47_1_end: ;
}
void Frames::event_func_12155()
{
    // event 1786_47
    {
        if (!(group_main_engine_1)) goto event_1786_47_end;
        enemysaucerdebris_2783_instances.clear_selection();
        for (ObjectIterator it(enemysaucerdebris_2783_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2783_instances.has_selection()) goto event_1786_47_end;
        for (ObjectIterator it(enemysaucerdebris_2783_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1786_47_end: ;
}
void Frames::event_func_12156()
{
    // event 1787_47
    {
        if (!(group_main_engine_1)) goto event_1787_47_end;
        gimmickfireball_1112_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(256)) { it.deselect(); continue; }
        }
        if (!gimmickfireball_1112_instances.has_selection()) goto event_1787_47_end;
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
    }
    event_1787_47_end: ;
}
void Frames::event_func_12157()
{
    // event 1793_47
    {
        if (!(group_main_engine_1)) goto event_1793_47_end;
        gimmickfireball_1112_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (-32))) { it.deselect(); continue; }
        }
        if (!gimmickfireball_1112_instances.has_selection()) goto event_1793_47_end;
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1793_47_end: ;
}
void Frames::event_func_12158()
{
    // event 1797_47
    {
        if (!(group_main_engine_1)) goto event_1797_47_end;
        enemytankbot_2843_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto event_1797_47_end;
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1797_47_end: ;
}
void Frames::event_func_12159()
{
    // event 1798_47
    {
        if (!(group_main_engine_1)) goto event_1798_47_end;
        enemytankbot_2843_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto event_1798_47_end;
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1798_47_end: ;
}
void Frames::event_func_12160()
{
    // event 1799_47
    {
        if (!(group_main_engine_1)) goto event_1799_47_end;
        enemytankbot_2843_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto event_1799_47_end;
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(5)*2);
        }
    }
    event_1799_47_end: ;
}
void Frames::event_func_12161()
{
    // event 1800_47
    {
        if (!(group_main_engine_1)) goto event_1800_47_end;
        enemytankbot_2843_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto event_1800_47_end;
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 1);
        }
    }
    event_1800_47_end: ;
}
