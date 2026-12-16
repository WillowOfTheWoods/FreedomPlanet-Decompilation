#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_sound_idle5_17(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_sound_idle7_17(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_play_music_8_17(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_dig2_17(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_17(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_17(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_17(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_process_call_unlock_music_17(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_17(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_process_call_reset_music_17(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_17(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_17(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_17(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_hurt1_17(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_camera_mode2_17(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_camera_mode1_17(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_17(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_17(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_play_music_2_17(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_17(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_17(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_17(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_17(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_sound_uppercut3_17(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_17(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_17(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_17(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_17(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_17(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_17(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_17(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_17(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_17(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_17();
}
void Frames::loop_wrapper_play_music_6_17(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_16();
}
void Frames::loop_wrapper_sound_go0_17(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_resume_music_17(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_process_call_me_17(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_17(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_16();
}
void Frames::loop_wrapper_process_call_unqueue_music_17(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_sound_cyclone0_17(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_process_call_stop_music_17(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::event_func_4397()
{
    // event 1731_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1731_17_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1731_17_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(2)) == (0))) goto event_1731_17_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(2, 1);
        ((Active*)((Active*)col_instance_2))->force_animation(10);
        media.play_id(SOUND_BUBBLEHIT_69, -1, 1);
    }
    event_1731_17_end: ;
}
void Frames::col_12_17()
{
    event_func_4397();
}
void Frames::event_func_4398()
{
    // event 1902_17
    {
        if (!(group_main_engine_1)) goto event_1902_17_end;
        if (((Active*)col_instance_2)->test_animation(7)) goto event_1902_17_end;
        if (((Active*)col_instance_2)->test_animation(8)) goto event_1902_17_end;
        ((Active*)((Active*)col_instance_2))->force_animation(7);
        media.play_id(SOUND_COMMON_AIRGET_20, -1, 1);
        ((Active*)((Active*)col_instance_2))->move_front();
    }
    event_1902_17_end: ;
}
void Frames::col_14_17()
{
    event_func_4398();
}
void Frames::event_func_4399()
{
    // event 1730_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1730_17_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(2)) == (0))) goto event_1730_17_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(1)) > (0))) goto event_1730_17_end;
        ((Active*)((Active*)col_instance_1))->alterables->values.set(2, 1);
        ((Active*)((Active*)col_instance_1))->force_animation(10);
        media.play_id(SOUND_BUBBLEHIT_69, -1, 1);
    }
    event_1730_17_end: ;
}
void Frames::col_17_17()
{
    event_func_4399();
}
void Frames::test_collisions_17()
{
    test_collisions(qualifier_8, effectsdebris_336_instances, 2147483648, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(playersensorrightbig_410_instances, breakableaquabrick_761_instances, 1, 1, (EventFunction)&Frames::col_1_16);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(playercharactersensor_400_instances, enemyslimeburst_673_instances, 1, 1, (EventFunction)&Frames::col_5_16);
    test_collisions(qualifier_7, playerreflect_464_instances, 1073741824, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 536870912, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_20, playerprojectile_337_instances, 268435456, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 134217728, 1, (EventFunction)&Frames::col_6_13);
    test_collisions(playersensorleftbig_408_instances, breakableaquabrick_761_instances, 1, 2, (EventFunction)&Frames::col_11_16);
    test_collisions(qualifier_8, playerreflect_464_instances, 67108864, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 33554432, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(playerreflect_464_instances, minibossacid_679_instances, 4, 1, (EventFunction)&Frames::col_12_17);
    test_collisions(qualifier_7, effectsdebris_336_instances, 16777216, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(playercharactersensor_400_instances, bubblepatch_824_instances, 2, 1, (EventFunction)&Frames::col_14_17);
    test_collisions(qualifier_8, objectcrystal_296_instances, 8388608, 4, (EventFunction)&Frames::col_8_13);
    ObjectList::iterator it1, it2;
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
    for (it1 = minibossacid_679_instances.begin(); it1 != minibossacid_679_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_17_17();
    }
}
void Frames::event_func_4400()
{
    // event 535_17
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_535_17_end;
            group_main_engine_global_methods_player_player_control_actions_common_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = false;
    
            group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = false;
    
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.disable(8);
        ((Active*)get_instance(guiscoretimerings_470_instances))->force_frame(1);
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
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_535_17_end: ;
}
void Frames::event_func_4401()
{
    // event 1518_17
    bool or_result_1518_17 = false;
    bool or_temp_result_1518_17_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1518_17_0_end;
        qualifier_25.clear_selection();
        for (QualifierIterator it(qualifier_25); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (-1))) { it.deselect(); continue; }
        }
        if (!qualifier_25.has_selection()) goto or_event_1518_17_0_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto or_event_1518_17_0_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto or_event_1518_17_0_end;
        or_result_1518_17 = true;
        or_temp_result_1518_17_0 = true;
    }
    or_event_1518_17_0_end: ;
    qualifier_25.clear_saved_selection();
    if (or_temp_result_1518_17_0) {
        qualifier_25.save_selection();
    }
    // event 1518_17
    bool or_temp_result_1518_17_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1518_17_1_end;
        qualifier_25.clear_selection();
        for (QualifierIterator it(qualifier_25); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (-1))) { it.deselect(); continue; }
        }
        if (!qualifier_25.has_selection()) goto or_event_1518_17_1_end;
        if (!((((Active*)get_instance(playergimmickactions_430_instances))->alterables->values.get(5)) > (1))) goto or_event_1518_17_1_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto or_event_1518_17_1_end;
        or_result_1518_17 = true;
        or_temp_result_1518_17_1 = true;
        or_event_1518_17_1_end: ;
        if (or_temp_result_1518_17_1) {
            qualifier_25.save_selection();
        }
        if (!or_result_1518_17) goto or_final_or_event_1518_17_1_end;
        qualifier_25.clear_selection();
        if (or_temp_result_1518_17_0 || or_temp_result_1518_17_1) {
            qualifier_25.restore_selection();
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)-((Active*)get_single(qualifier_25, default_active_instance))->alterables->values.get(6)*(((Active*)get_single(qualifier_25, default_active_instance))->alterables->values.get(4)/MathHelper()/360.0)*sin_deg(((Active*)get_single(qualifier_25, default_active_instance))->alterables->values.get(3)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)-((Active*)get_single(qualifier_25, default_active_instance))->alterables->values.get(6)*(((Active*)get_single(qualifier_25, default_active_instance))->alterables->values.get(4)/MathHelper()/360.0)*cos_deg(((Active*)get_single(qualifier_25, default_active_instance))->alterables->values.get(3)));
        for (QualifierIterator it(qualifier_25); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 5);
        }
    }
    or_final_or_event_1518_17_1_end: ;
}
void Frames::event_func_4402()
{
    // event 1519_17
    {
        if (!(group_main_engine_1)) goto event_1519_17_end;
        qualifier_24.clear_selection();
        for (QualifierIterator it(qualifier_24); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)-((Active*)*it)->alterables->values.get(5)*cos_deg(((Active*)*it)->alterables->values.get(3)));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)+((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(2)*cos_deg(((Active*)*it)->alterables->values.get(3)));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1)-((Active*)*it)->alterables->values.get(2)*sin_deg(((Active*)*it)->alterables->values.get(3)));
        }
        // icache destruction
        for (QualifierIterator it(qualifier_25); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-1, 0));
        }
        ((Active*)get_instance(playergimmickactions_430_instances))->alterables->values.set(5, 0);
    }
    event_1519_17_end: ;
}
void Frames::event_func_4403()
{
    // event 1520_17
    {
        if (!(group_main_engine_1)) goto event_1520_17_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1520_17_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_25.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_25)) goto event_1520_17_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+((Active*)get_single(qualifier_25, default_active_instance))->get_x()-((Active*)get_single(qualifier_25, default_active_instance))->alterables->values.get(8));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+((Active*)get_single(qualifier_25, default_active_instance))->get_y()-((Active*)get_single(qualifier_25, default_active_instance))->alterables->values.get(9));
        for (QualifierIterator it(qualifier_25); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, -1);
        }
        ((Active*)get_instance(playergimmickactions_430_instances))->alterables->values.set(5, get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)));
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
        // {(32810, 2): 'qualifier_25', (2292, 2): 'gimmickswingplatform_786_instances', (414, 2): 'playersensorbottombig_414_instances', (786, 2): 'gimmickswingplatform_786_instances'}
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
        // {(32810, 2): 'qualifier_25', (2292, 2): 'gimmickswingplatform_786_instances', (414, 2): 'playersensorbottombig_414_instances', (786, 2): 'gimmickswingplatform_786_instances'}
    }
    event_1520_17_end: ;
}
void Frames::event_func_4404()
{
    // event 1521_17
    {
        if (!(group_main_engine_1)) goto event_1521_17_end;
        qualifier_25.clear_selection();
        for (QualifierIterator it(qualifier_25); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->get_y());
        }
    }
    event_1521_17_end: ;
}
void Frames::event_func_4405()
{
    // event 1541_17
    {
        if (!(group_main_engine_1)) goto event_1541_17_end;
        if (((Active*)get_instance(fishstatuefront_827_instances))->is_near_border(-40)) goto event_1541_17_end;
        ((Active*)get_instance(fishstatuefront_827_instances))->move_front();
    }
    event_1541_17_end: ;
}
void Frames::event_func_4406()
{
    // event 1542_17
    {
        if (!(group_main_engine_1)) goto event_1542_17_end;
        playerreflect_464_instances.clear_selection();
        switchmillablock_821_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, switchmillablock_821_instances)) goto event_1542_17_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1542_17_end;
        ((Active*)get_instance(switchmillablock_821_instances))->set_visible(false);
        ((Active*)get_instance(switchmillablock_821_instances))->alterables->flags.enable(0);
    }
    event_1542_17_end: ;
}
void Frames::event_func_4407()
{
    // event 1543_17
    {
        if (!(group_main_engine_1)) goto event_1543_17_end;
        if (!(((Active*)get_instance(switchmillablock_821_instances))->alterables->flags.is_on(0))) goto event_1543_17_end;
        if (once_condition_1543_17) goto event_1543_17_end;
        once_condition_1543_17 = true;
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
    }
    event_1543_17_end: ;
}
void Frames::event_func_4408()
{
    // event 1544_17
    bool or_result_1544_17 = false;
    bool or_temp_result_1544_17_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1544_17_0_end;
        switchmillablock_821_instances.clear_selection();
        for (ObjectIterator it(switchmillablock_821_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!switchmillablock_821_instances.has_selection()) goto or_event_1544_17_0_end;
        switchdoor_756_instances.clear_selection();
        for (ObjectIterator it(switchdoor_756_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (224))) { it.deselect(); continue; }
        }
        if (!switchdoor_756_instances.has_selection()) goto or_event_1544_17_0_end;
        or_result_1544_17 = true;
        or_temp_result_1544_17_0 = true;
    }
    or_event_1544_17_0_end: ;
    switchdoor_756_instances.clear_saved_selection();
    switchmillablock_821_instances.clear_saved_selection();
    if (or_temp_result_1544_17_0) {
        switchdoor_756_instances.save_selection();
        switchmillablock_821_instances.save_selection();
    }
    // event 1544_17
    bool or_temp_result_1544_17_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1544_17_1_end;
        switchdoor_756_instances.clear_selection();
        for (ObjectIterator it(switchdoor_756_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (224))) { it.deselect(); continue; }
        }
        if (!switchdoor_756_instances.has_selection()) goto or_event_1544_17_1_end;
        or_result_1544_17 = true;
        or_temp_result_1544_17_1 = true;
        or_event_1544_17_1_end: ;
        if (or_temp_result_1544_17_1) {
            switchdoor_756_instances.save_selection();
        }
        if (!or_result_1544_17) goto or_final_or_event_1544_17_1_end;
        switchmillablock_821_instances.empty_selection();
        switchdoor_756_instances.empty_selection();
        if (or_temp_result_1544_17_0 || or_temp_result_1544_17_1) {
            switchdoor_756_instances.restore_selection();
        }
        if (or_temp_result_1544_17_0) {
            switchmillablock_821_instances.restore_selection();
        }
        for (ObjectIterator it(switchdoor_756_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 4);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-4);
            ((Active*)*it)->set_layer(((Active*)*it)->alterables->values.get(1)-1-1);
        }
    }
    or_final_or_event_1544_17_1_end: ;
}
void Frames::event_func_4409()
{
    // event 1545_17
    {
        if (!(group_main_engine_1)) goto event_1545_17_end;
        switchwallplate_832_instances.clear_selection();
        for (ObjectIterator it(switchwallplate_832_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1545_17_end: ;
}
void Frames::event_func_4410()
{
    // event 1546_17
    bool or_result_1546_17 = false;
    bool or_temp_result_1546_17_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1546_17_0_end;
        playersensorrightbig_410_instances.clear_selection();
        switchwallplate_832_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, switchwallplate_832_instances)) goto or_event_1546_17_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (11))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1546_17_0_end;
        or_result_1546_17 = true;
        or_temp_result_1546_17_0 = true;
    }
    or_event_1546_17_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    switchwallplate_832_instances.clear_saved_selection();
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_1546_17_0) {
        playermovementvalues_245_instances.save_selection();
        switchwallplate_832_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1546_17
    bool or_temp_result_1546_17_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1546_17_1_end;
        playersensorrightbig_410_instances.clear_selection();
        switchwallplate_832_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, switchwallplate_832_instances)) goto or_event_1546_17_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (47))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1546_17_1_end;
        or_result_1546_17 = true;
        or_temp_result_1546_17_1 = true;
        or_event_1546_17_1_end: ;
        if (or_temp_result_1546_17_1) {
            playermovementvalues_245_instances.save_selection();
            switchwallplate_832_instances.save_selection();
            playersensorrightbig_410_instances.save_selection();
        }
        if (!or_result_1546_17) goto or_final_or_event_1546_17_1_end;
        playersensorrightbig_410_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        switchwallplate_832_instances.empty_selection();
        if (or_temp_result_1546_17_0 || or_temp_result_1546_17_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1546_17_0 || or_temp_result_1546_17_1) {
            switchwallplate_832_instances.restore_selection();
        }
        if (or_temp_result_1546_17_0 || or_temp_result_1546_17_1) {
            playersensorrightbig_410_instances.restore_selection();
        }
        for (ObjectIterator it(switchwallplate_832_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1546_17_1_end: ;
}
void Frames::event_func_4411()
{
    // event 1547_17
    {
        if (!(group_main_engine_1)) goto event_1547_17_end;
        switchwallplate_832_instances.clear_selection();
        for (ObjectIterator it(switchwallplate_832_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!switchwallplate_832_instances.has_selection()) goto event_1547_17_end;
        if (not_always_1547_17 > loop_count) {
            not_always_1547_17 = loop_count + 2;
            goto event_1547_17_end;
        }
        not_always_1547_17 = loop_count + 2;
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
        for (ObjectIterator it(switchwallplate_832_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1547_17_end: ;
}
void Frames::event_func_4412()
{
    // event 1548_17
    {
        if (!(group_main_engine_1)) goto event_1548_17_end;
        switchwallplate_832_instances.clear_selection();
        for (ObjectIterator it(switchwallplate_832_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!switchwallplate_832_instances.has_selection()) goto event_1548_17_end;
        gimmickrotatingpipe_819_instances.clear_selection();
        for (ObjectIterator it(gimmickrotatingpipe_819_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickrotatingpipe_819_instances.has_selection()) goto event_1548_17_end;
        for (ObjectIterator it(gimmickrotatingpipe_819_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
        }
        media.play_id(SOUND_DRAG2_62, -1, 0);
        for (ObjectIterator it(gimmickrotatingpipe_819_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0-((Active*)*it)->alterables->values.get(3));
        }
    }
    event_1548_17_end: ;
}
void Frames::event_func_4413()
{
    // event 1549_17
    {
        if (!(group_main_engine_1)) goto event_1549_17_end;
        gimmickrotatingpipe_819_instances.clear_selection();
        for (ObjectIterator it(gimmickrotatingpipe_819_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickrotatingpipe_819_instances.has_selection()) goto event_1549_17_end;
        for (ObjectIterator it(gimmickrotatingpipe_819_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.03, 5));
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1)*((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        gimmickrotatingpipebase2_833_instances.clear_selection();
        for (ObjectIterator it(gimmickrotatingpipebase2_833_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(gimmickrotatingpipe_819_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
    }
    event_1549_17_end: ;
}
void Frames::event_func_4414()
{
    // event 1550_17
    {
        if (!(group_main_engine_1)) goto event_1550_17_end;
        gimmickrotatingpipe_819_instances.clear_selection();
        for (ObjectIterator it(gimmickrotatingpipe_819_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (-90))) { it.deselect(); continue; }
        }
        if (!gimmickrotatingpipe_819_instances.has_selection()) goto event_1550_17_end;
        media.stop_sample(SOUND_COMMON_SLAM1_51);
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        media.stop_sample(SOUND_DRAG2_62);
        for (ObjectIterator it(gimmickrotatingpipe_819_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -90);
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        gimmickrotatingpipebase2_833_instances.clear_selection();
        for (ObjectIterator it(gimmickrotatingpipebase2_833_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(gimmickrotatingpipe_819_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
    }
    event_1550_17_end: ;
}
void Frames::event_func_4415()
{
    // event 1551_17
    {
        if (!(group_main_engine_1)) goto event_1551_17_end;
        gimmickrotatingpipe_819_instances.clear_selection();
        for (ObjectIterator it(gimmickrotatingpipe_819_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (0))) { it.deselect(); continue; }
        }
        if (!gimmickrotatingpipe_819_instances.has_selection()) goto event_1551_17_end;
        media.stop_sample(SOUND_COMMON_SLAM1_51);
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        media.stop_sample(SOUND_DRAG2_62);
        for (ObjectIterator it(gimmickrotatingpipe_819_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        gimmickrotatingpipebase2_833_instances.clear_selection();
        for (ObjectIterator it(gimmickrotatingpipebase2_833_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(gimmickrotatingpipe_819_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
    }
    event_1551_17_end: ;
}
void Frames::event_func_4416()
{
    // event 1552_17
    {
        if (!(group_main_engine_1)) goto event_1552_17_end;
        objectspinningbeam_825_instances.clear_selection();
        for (ObjectIterator it(objectspinningbeam_825_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+1, 0);
        }
    }
    event_1552_17_end: ;
}
void Frames::event_func_4417()
{
    // event 1553_17
    {
        if (!(group_main_engine_1)) goto event_1553_17_end;
        playersensorbottombig_414_instances.clear_selection();
        objectspinningbeam_825_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, objectspinningbeam_825_instances)) goto event_1553_17_end;
        if (!((((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.get(25)) == (1))) goto event_1553_17_end;
        ((Counter*)get_instance(guirings_127_instances))->set(0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 9);
    }
    event_1553_17_end: ;
}
void Frames::event_func_4418()
{
    // event 1554_17
    {
        if (!(group_main_engine_1)) goto event_1554_17_end;
        levelcrusher1_790_instances.clear_selection();
        for (ObjectIterator it(levelcrusher1_790_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!levelcrusher1_790_instances.has_selection()) goto event_1554_17_end;
        for (ObjectIterator it(levelcrusher1_790_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->layer->index+1);
        }
    }
    event_1554_17_end: ;
}
void Frames::event_func_4419()
{
    // event 1555_17
    {
        if (!(group_main_engine_1)) goto event_1555_17_end;
        levelcrusher1_790_instances.clear_selection();
        for (ObjectIterator it(levelcrusher1_790_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (4))) { it.deselect(); continue; }
        }
        if (!levelcrusher1_790_instances.has_selection()) goto event_1555_17_end;
        for (ObjectIterator it(levelcrusher1_790_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1555_17_end: ;
}
void Frames::event_func_4420()
{
    // event 1597_17
    {
        if (!(group_main_engine_1)) goto event_1597_17_end;
        enemygansekijr_834_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemygansekijr_834_instances.has_selection()) goto event_1597_17_end;
        if (test_obstacle(((Active*)get_single(enemygansekijr_834_instances, default_active_instance))->get_x(), ((Active*)get_single(enemygansekijr_834_instances, default_active_instance))->get_box_index(3)-1)) goto event_1597_17_end;
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+(0.5-(((Active*)*it)->alterables->flags.get(1)*0.45)), 12));
        }
    }
    event_1597_17_end: ;
}
void Frames::event_func_4421()
{
    // event 1598_17
    {
        if (!(group_main_engine_1)) goto event_1598_17_end;
        enemygansekijr_834_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemygansekijr_834_instances.has_selection()) goto event_1598_17_end;
        if (!(test_obstacle(((Active*)get_single(enemygansekijr_834_instances, default_active_instance))->get_x(), ((Active*)get_single(enemygansekijr_834_instances, default_active_instance))->get_box_index(3)-1))) goto event_1598_17_end;
        SavedSelection extra_enemygansekijr_834_instances(enemygansekijr_834_instances);
        // Problem objs: set([(834, 2)])
        {
            loop_gansekijr_floor_running = true;
            int times = int(12);
            loop_gansekijr_floor_index = 0;
            while (loop_gansekijr_floor_index < times) {
                loop_gansekijr_floor_17();
                if (!loop_gansekijr_floor_running) break;
                loop_gansekijr_floor_index++;
            }
        }
        // {(834, 2): 'extra_enemygansekijr_834_instances'}
        // {(834, 2): 'extra_enemygansekijr_834_instances'}
        for (SavedIterator it(extra_enemygansekijr_834_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_1598_17_end: ;
}
void Frames::event_func_4422()
{
    // event 1600_17
    {
        if (!(group_main_engine_1)) goto event_1600_17_end;
        enemygansekijr_834_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!enemygansekijr_834_instances.has_selection()) goto event_1600_17_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (1))) goto event_1600_17_end;
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemygansekijr_834_instances.has_selection()) goto event_1600_17_end;
        FrameObject * single_instance_1600_17_0; single_instance_1600_17_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswatersplash_433(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1600_17_0 == NULL)
                    single_instance_1600_17_0 = new_obj;
            }
        }
        if (single_instance_1600_17_0 == NULL) {
            single_instance_1600_17_0 = add_object(create_effectswatersplash_433(0, 0), 0);
            single_instance_1600_17_0->destroy();
        }
        media.play_id(SOUND_COMMON_SPLASH_14, -1, 1);
        ((Active*)((Active*)single_instance_1600_17_0))->set_x(((Active*)get_single(enemygansekijr_834_instances, default_active_instance))->get_x());
        ((Active*)((Active*)single_instance_1600_17_0))->set_y(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(2));
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1600_17_end: ;
}
void Frames::event_func_4423()
{
    // event 1601_17
    {
        if (!(group_main_engine_1)) goto event_1601_17_end;
        enemygansekijr_834_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemygansekijr_834_instances.has_selection()) goto event_1601_17_end;
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
            ((Active*)*it)->set_direction(get_direction_int(((Active*)*it)->x, ((Active*)*it)->y, ((Active*)get_instance(player_406_instances))->x + 0, ((Active*)get_instance(player_406_instances))->y + 0));
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1601_17_end: ;
}
void Frames::event_func_4424()
{
    // event 1602_17
    {
        if (!(group_main_engine_1)) goto event_1602_17_end;
        enemygansekijr_834_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (40))) { it.deselect(); continue; }
        }
        if (!enemygansekijr_834_instances.has_selection()) goto event_1602_17_end;
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_1602_17_end: ;
}
void Frames::event_func_4425()
{
    // event 1603_17
    {
        if (!(group_main_engine_1)) goto event_1603_17_end;
        enemygansekijr_834_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 11)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!enemygansekijr_834_instances.has_selection()) goto event_1603_17_end;
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->alterables->values.set(6, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
            ((Active*)*it)->set_direction(get_direction_int(((Active*)*it)->x, ((Active*)*it)->y, ((Active*)get_instance(player_406_instances))->x + 0, ((Active*)get_instance(player_406_instances))->y + 0));
        }
    }
    event_1603_17_end: ;
}
void Frames::event_func_4426()
{
    // event 1604_17
    {
        if (!(group_main_engine_1)) goto event_1604_17_end;
        enemygansekijr_834_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(11)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(enemygansekijr_834_instances, default_active_instance))->alterables->values.get(6)+4))) { it.deselect(); continue; }
        }
        if (!enemygansekijr_834_instances.has_selection()) goto event_1604_17_end;
        if (test_obstacle(((Active*)get_single(enemygansekijr_834_instances, default_active_instance))->get_box_index(0), ((Active*)get_single(enemygansekijr_834_instances, default_active_instance))->get_y())) goto event_1604_17_end;
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-1);
        }
    }
    event_1604_17_end: ;
}
void Frames::event_func_4427()
{
    // event 1605_17
    {
        if (!(group_main_engine_1)) goto event_1605_17_end;
        enemygansekijr_834_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(11)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(enemygansekijr_834_instances, default_active_instance))->alterables->values.get(6)-4))) { it.deselect(); continue; }
        }
        if (!enemygansekijr_834_instances.has_selection()) goto event_1605_17_end;
        if (test_obstacle(((Active*)get_single(enemygansekijr_834_instances, default_active_instance))->get_box_index(2), ((Active*)get_single(enemygansekijr_834_instances, default_active_instance))->get_y())) goto event_1605_17_end;
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+1);
        }
    }
    event_1605_17_end: ;
}
void Frames::event_func_4428()
{
    // event 1606_17
    {
        if (!(group_main_engine_1)) goto event_1606_17_end;
        enemygansekijr_834_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(11)) { it.deselect(); continue; }
        }
        if (!enemygansekijr_834_instances.has_selection()) goto event_1606_17_end;
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1606_17_end: ;
}
void Frames::event_func_4429()
{
    // event 1607_17
    {
        if (!(group_main_engine_1)) goto event_1607_17_end;
        enemygansekijr_834_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(11)) { it.deselect(); continue; }
        }
        if (!enemygansekijr_834_instances.has_selection()) goto event_1607_17_end;
        if (!(test_obstacle(((Active*)get_single(enemygansekijr_834_instances, default_active_instance))->get_x(), ((Active*)get_single(enemygansekijr_834_instances, default_active_instance))->get_box_index(3)+1))) goto event_1607_17_end;
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (60))) { it.deselect(); continue; }
        }
        if (!enemygansekijr_834_instances.has_selection()) goto event_1607_17_end;
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(5, -10-randrange_event(40));
        }
    }
    event_1607_17_end: ;
}
void Frames::event_func_4430()
{
    // event 1608_17
    {
        if (!(group_main_engine_1)) goto event_1608_17_end;
        enemygansekijr_834_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(11)) { it.deselect(); continue; }
        }
        if (!enemygansekijr_834_instances.has_selection()) goto event_1608_17_end;
        if (!(test_obstacle(((Active*)get_single(enemygansekijr_834_instances, default_active_instance))->get_x(), ((Active*)get_single(enemygansekijr_834_instances, default_active_instance))->get_box_index(3)+1))) goto event_1608_17_end;
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_single(enemygansekijr_834_instances, default_active_instance))->alterables->values.get(6)+4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_single(enemygansekijr_834_instances, default_active_instance))->alterables->values.get(6)-4))) { it.deselect(); continue; }
        }
        if (!enemygansekijr_834_instances.has_selection()) goto event_1608_17_end;
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(5, -10-randrange_event(40));
        }
    }
    event_1608_17_end: ;
}
void Frames::event_func_4431()
{
    // event 1609_17
    {
        if (!(group_main_engine_1)) goto event_1609_17_end;
        enemygansekijr_834_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!enemygansekijr_834_instances.has_selection()) goto event_1609_17_end;
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 3);
        }
    }
    event_1609_17_end: ;
}
void Frames::event_func_4432()
{
    // event 1610_17
    {
        if (!(group_main_engine_1)) goto event_1610_17_end;
        enemygansekijr_834_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!enemygansekijr_834_instances.has_selection()) goto event_1610_17_end;
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1610_17_end: ;
}
void Frames::event_func_4433()
{
    // event 1611_17
    {
        if (!(group_main_engine_1)) goto event_1611_17_end;
        enemygansekijr_834_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (frame_bottom()+50))) { it.deselect(); continue; }
        }
        if (!enemygansekijr_834_instances.has_selection()) goto event_1611_17_end;
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1611_17_end: ;
}
void Frames::event_func_4434()
{
    // event 1612_17
    bool or_result_1612_17 = false;
    bool or_temp_result_1612_17_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1612_17_0_end;
        enemygansekijr_834_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemygansekijr_834_instances.has_selection()) goto or_event_1612_17_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemygansekijr_834_instances, qualifier_7)) goto or_event_1612_17_0_end;
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemygansekijr_834_instances.has_selection()) goto or_event_1612_17_0_end;
        or_result_1612_17 = true;
        or_temp_result_1612_17_0 = true;
    }
    or_event_1612_17_0_end: ;
    qualifier_7.clear_saved_selection();
    enemygansekijr_834_instances.clear_saved_selection();
    if (or_temp_result_1612_17_0) {
        qualifier_7.save_selection();
        enemygansekijr_834_instances.save_selection();
    }
    // event 1612_17
    bool or_temp_result_1612_17_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1612_17_1_end;
        enemygansekijr_834_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemygansekijr_834_instances.has_selection()) goto or_event_1612_17_1_end;
        or_result_1612_17 = true;
        or_temp_result_1612_17_1 = true;
        or_event_1612_17_1_end: ;
        if (or_temp_result_1612_17_1) {
            enemygansekijr_834_instances.save_selection();
        }
        if (!or_result_1612_17) goto or_final_or_event_1612_17_1_end;
        enemygansekijr_834_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1612_17_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1612_17_0 || or_temp_result_1612_17_1) {
            enemygansekijr_834_instances.restore_selection();
        }
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1612_17_0; single_instance_1612_17_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemygansekijr_834_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1612_17_0 == NULL)
                    single_instance_1612_17_0 = new_obj;
            }
        }
        if (single_instance_1612_17_0 == NULL) {
            single_instance_1612_17_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1612_17_0->destroy();
        }
        FrameObject * single_instance_1612_17_1; single_instance_1612_17_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemygansekijr_834_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1612_17_1 == NULL)
                    single_instance_1612_17_1 = new_obj;
            }
        }
        if (single_instance_1612_17_1 == NULL) {
            single_instance_1612_17_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1612_17_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1612_17_1_end: ;
}
void Frames::event_func_4435()
{
    // event 1613_17
    {
        if (!(group_main_engine_1)) goto event_1613_17_end;
        enemygansekijr_834_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 5);
        }
    }
    event_1613_17_end: ;
}
void Frames::event_func_4436()
{
    // event 1614_17
    {
        if (!(group_main_engine_1)) goto event_1614_17_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) == (3))) goto event_1614_17_end;
        enemygansekijr_834_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1614_17_end: ;
}
void Frames::event_func_4437()
{
    // event 1620_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_starting_tunnel_1)) goto event_1620_17_end;
        if (!((global_values->get(4)) <= (1))) goto event_1620_17_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1620_17_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (1500))) goto event_1620_17_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 6);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 15);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
    }
    event_1620_17_end: ;
}
void Frames::event_func_4438()
{
    // event 1621_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_starting_tunnel_1)) goto event_1621_17_end;
        if (!((global_values->get(4)) == (1))) goto event_1621_17_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_1621_17_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (1500))) goto event_1621_17_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 6);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 15-((Active*)get_instance(playerothers_128_instances))->alterables->values.get(7)*10);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
    }
    event_1621_17_end: ;
}
void Frames::event_func_4439()
{
    // event 1622_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_starting_tunnel_1)) goto event_1622_17_end;
        if (!((global_values->get(4)) == (1))) goto event_1622_17_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(7)) == (1))) goto event_1622_17_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (1240))) goto event_1622_17_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (1480))) goto event_1622_17_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        waterjet_766_instances.clear_selection();
        for (ObjectIterator it(waterjet_766_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(4-1);
        }
        global_values->set(4, 2);
            group_main_engine_level_specific_methods_starting_tunnel_1 = false;
    
        global_values->set(5, 1536);
        global_values->set(6, 1120);
    }
    event_1622_17_end: ;
}
void Frames::event_func_4440()
{
    // event 1653_17
    {
        if (!(group_main_engine_1)) goto event_1653_17_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (4))) goto event_1653_17_end;
        playercharactersensor_400_instances.clear_selection();
        bubblepatch_824_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, bubblepatch_824_instances)) goto event_1653_17_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(9)) > (0-(1-get_min(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)))*30))) goto event_1653_17_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.sub(9, 1);
    }
    event_1653_17_end: ;
}
void Frames::event_func_4441()
{
    // event 1654_17
    {
        if (!(group_main_engine_1)) goto event_1654_17_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (4))) goto event_1654_17_end;
        playercharactersensor_400_instances.clear_selection();
        bubblepatch_824_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, bubblepatch_824_instances)) goto event_1654_17_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(9)) >= (20))) goto event_1654_17_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(9, 18);
    }
    event_1654_17_end: ;
}
void Frames::event_func_4442()
{
    // event 1661_17
    {
        if (!(group_main_engine_1)) goto event_1661_17_end;
        if (!((frame_left()) < (7544))) goto event_1661_17_end;
        if (not_always_1661_17 > loop_count) {
            not_always_1661_17 = loop_count + 2;
            goto event_1661_17_end;
        }
        not_always_1661_17 = loop_count + 2;
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece8_780_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece9_781_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece10_783_instances))->set_visible(false);
    }
    event_1661_17_end: ;
}
void Frames::event_func_4443()
{
    // event 1662_17
    {
        if (!(group_main_engine_1)) goto event_1662_17_end;
        if (!((frame_left()) > (7544))) goto event_1662_17_end;
        if (not_always_1662_17 > loop_count) {
            not_always_1662_17 = loop_count + 2;
            goto event_1662_17_end;
        }
        not_always_1662_17 = loop_count + 2;
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece8_780_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece9_781_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece10_783_instances))->set_visible(true);
    }
    event_1662_17_end: ;
}
void Frames::event_func_4444()
{
    // event 1664_17
    {
        if (!(group_main_engine_1)) goto event_1664_17_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 1820, 685, 1893, 741)) > (0))) goto event_1664_17_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1664_17_end: ;
}
void Frames::event_func_4445()
{
    // event 1665_17
    {
        if (!(group_main_engine_1)) goto event_1665_17_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 5534, 240, 5986, 327)) > (0))) goto event_1665_17_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1665_17_end: ;
}
void Frames::event_func_4446()
{
    // event 1668_17
    {
        if (!(group_main_engine_1)) goto event_1668_17_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (1))) goto event_1668_17_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!controllermusic_133_instances.has_selection()) goto event_1668_17_end;
        if (once_condition_1668_17) goto event_1668_17_end;
        once_condition_1668_17 = true;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_79+global_strings->get(4)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(4)+str_0_1_126);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_reset_music_127+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1668_17_end: ;
}
void Frames::event_func_4447()
{
    // event 1673_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1673_17_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->alterables->values.get(0)) < (32))) goto event_1673_17_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
    }
    event_1673_17_end: ;
}
void Frames::event_func_4448()
{
    // event 1674_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1674_17_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->alterables->values.get(0)) >= (32))) goto event_1674_17_end;
        ((Active*)get_instance(guiscoretimerings_470_instances))->set_visible(true);
        ((Active*)get_instance(guiicon_471_instances))->set_visible(true);
        if (!group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1) {
            group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
        }
        if (!group_pause_1) {
            group_pause_1 = true;
        }
            group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Counter*)get_instance(guilives_473_instances))->set_visible(true);
        levelcardintro1_483_instances.clear_selection();
        for (ObjectIterator it(levelcardintro1_483_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        global_values->set(4, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
    }
    event_1674_17_end: ;
}
void Frames::event_func_4449()
{
    // event 1675_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1675_17_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (5640))) goto event_1675_17_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (5740))) goto event_1675_17_end;
        if (!((global_values->get(4)) < (3))) goto event_1675_17_end;
        if (!((global_values->get(1)) != (1))) goto event_1675_17_end;
        global_values->set(4, 3);
        global_values->set(5, 5720);
        global_values->set(6, 270);
        {
            loop_cp_running = true;
            int times = int(1);
            loop_cp_index = 0;
            while (loop_cp_index < times) {
                loop_cp_16();
                if (!loop_cp_running) break;
                loop_cp_index++;
            }
        }
        // {}
        // {}
    }
    event_1675_17_end: ;
}
void Frames::event_func_4450()
{
    // event 1676_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1676_17_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (5640))) goto event_1676_17_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (5740))) goto event_1676_17_end;
        if (!((global_values->get(4)) < (3))) goto event_1676_17_end;
        if (!((global_values->get(1)) == (1))) goto event_1676_17_end;
        global_values->set(4, 3);
        global_values->set(5, 5720);
        global_values->set(6, 608);
        {
            loop_cp_running = true;
            int times = int(1);
            loop_cp_index = 0;
            while (loop_cp_index < times) {
                loop_cp_16();
                if (!loop_cp_running) break;
                loop_cp_index++;
            }
        }
        // {}
        // {}
    }
    event_1676_17_end: ;
}
void Frames::event_func_4451()
{
    // event 1677_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1677_17_end;
        if (!((global_values->get(4)) < (10))) goto event_1677_17_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)) < (width))) goto event_1677_17_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width);
    }
    event_1677_17_end: ;
}
