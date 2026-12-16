#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_12453()
{
    // event 1606_50
    {
        if (!(group_main_engine_1)) goto event_1606_50_end;
        enemystingernest_2984_instances.clear_selection();
        for (ObjectIterator it(enemystingernest_2984_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemystingernest_2984_instances.has_selection()) goto event_1606_50_end;
        FrameObject * single_instance_1606_50_0; single_instance_1606_50_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemystingernest_2984_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1606_50_0 == NULL)
                    single_instance_1606_50_0 = new_obj;
            }
        }
        if (single_instance_1606_50_0 == NULL) {
            single_instance_1606_50_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1606_50_0->destroy();
        }
        ((Active*)((Active*)single_instance_1606_50_0))->get_movement()->set_speed(70+randrange_event(30));
        ((Active*)((Active*)single_instance_1606_50_0))->force_frame(145+((Active*)get_single(enemystingernest_2984_instances, default_active_instance))->alterables->values.get(0)*-1);
        for (ObjectIterator it(enemystingernest_2984_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1606_50_end: ;
}
void Frames::loop_spawndebris_50()
{
    event_func_1318();
    event_func_1319();
    event_func_1320();
    event_func_12453();
}
void Frames::event_func_12454()
{
    // event 1812_50
    {
        if (!(group_main_engine_1)) goto event_1812_50_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage8_ogg_210, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1812_50_end: ;
}
void Frames::loop_play_music_5_50()
{
    event_func_12454();
}
void Frames::loop_wrapper_sound_hurt1_50(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_50(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_50(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_50(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_50(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_50(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_50(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_50(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_50(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_16();
}
void Frames::loop_wrapper_sound_dig2_50(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_50(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_50(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_50(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_50(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_50(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_50(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_50(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_50(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_50(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_50(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_50(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_50(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_50(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_50(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_50(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_50(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_16();
}
void Frames::loop_wrapper_camera_mode0_50(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_16();
}
void Frames::loop_wrapper_process_call_play_music_50(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_play_music_2_50(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_50(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_50(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_50(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_50(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_50(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_50(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_50(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_50(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_50(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_50(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_50(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_50(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_50(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_50(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_50(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_50();
}
void Frames::loop_wrapper_play_music_6_50(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_50();
}
void Frames::loop_wrapper_sound_go0_50(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_50(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_50(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_50(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_50();
}
void Frames::loop_wrapper_sound_explode3_50(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_50(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_50(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_50(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_50(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::event_func_12455()
{
    // event 1620_50
    {
        if (!(group_main_engine_1)) goto event_1620_50_end;
        if (!((((Active*)foreach_instance_sf)->alterables->values.get(3)) == (2))) goto event_1620_50_end;
        if (!((((Active*)foreach_instance_sf)->alterables->values.get(4)) < (60))) goto event_1620_50_end;
        FrameObject * single_instance_1620_50_0; single_instance_1620_50_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemysleepgas_2911(((Active*)foreach_instance_sf)->get_action_x() - ((Active*)foreach_instance_sf)->layer->off_x + 0, ((Active*)foreach_instance_sf)->get_action_y() - ((Active*)foreach_instance_sf)->layer->off_y + 0), ((Active*)foreach_instance_sf)->layer);
            if (single_instance_1620_50_0 == NULL)
                single_instance_1620_50_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1620_50_0))->alterables->values.set(3, ((Active*)foreach_instance_sf)->get_action_x());
        ((Active*)((Active*)single_instance_1620_50_0))->alterables->values.set(4, ((Active*)foreach_instance_sf)->get_action_y());
        ((Active*)((Active*)single_instance_1620_50_0))->alterables->values.set(2, (((Active*)foreach_instance_sf)->alterables->values.get(5)+1)*90+200-randrange_event(41));
        ((Active*)((Active*)single_instance_1620_50_0))->alterables->values.set(5, randrange_event(20)-15);
    }
    event_1620_50_end: ;
}
void Frames::foreach_sf_50()
{
    event_func_12455();
}
void Frames::event_func_12456()
{
    // event 1550_50
    {
        if (!(group_main_engine_1)) goto event_1550_50_end;
        objecttimegatepiece_2989_instances.clear_selection();
        for (ObjectIterator it(objecttimegatepiece_2989_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (((Active*)foreach_instance_br)->alterables->values.get(0)))) { it.deselect(); continue; }
        }
        if (!objecttimegatepiece_2989_instances.has_selection()) goto event_1550_50_end;
        for (ObjectIterator it(objecttimegatepiece_2989_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(3)+3)%MathHelper()%360);
            ((Active*)*it)->set_x(((Active*)foreach_instance_br)->get_x()+cos_deg(((Active*)*it)->alterables->values.get(3))*((Active*)*it)->alterables->values.get(2)*0.5);
            ((Active*)*it)->set_y(((Active*)foreach_instance_br)->get_y()+sin_deg(((Active*)*it)->alterables->values.get(3))*((Active*)*it)->alterables->values.get(2)*-1);
            ((Active*)*it)->set_scale(0.8+cos_deg(((Active*)*it)->alterables->values.get(3))*0.2);
        }
    }
    event_1550_50_end: ;
}
void Frames::foreach_br_50()
{
    event_func_12456();
}
void Frames::event_func_12457()
{
    // event 1626_50
    {
        if (!(group_main_engine_1)) goto event_1626_50_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(0)) < (65))) goto event_1626_50_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1626_50_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (1))) goto event_1626_50_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1626_50_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(17, 90);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(255, 128, 255));
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 128, 255));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 128, 255));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 128, 255));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 128, 255));
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(255, 128, 255));
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 128, 255));
        }
    }
    event_1626_50_end: ;
}
void Frames::col_0_50()
{
    event_func_12457();
}
void Frames::event_func_12458()
{
    // event 1523_50
    bool or_result_1523_50 = false;
    bool or_temp_result_1523_50_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1523_50_0_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(0)) == (0))) goto or_event_1523_50_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1523_50_0_end;
        or_result_1523_50 = true;
        or_temp_result_1523_50_0 = true;
    }
    or_event_1523_50_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_1523_50_0) {
        playermovementvalues_245_instances.save_selection();
    }
    // event 1523_50
    bool or_temp_result_1523_50_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1523_50_1_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(0)) == (0))) goto or_event_1523_50_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1523_50_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (2))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1523_50_1_end;
        or_result_1523_50 = true;
        or_temp_result_1523_50_1 = true;
        or_event_1523_50_1_end: ;
        playerskinsash_435_instances.clear_saved_selection();
        if (or_temp_result_1523_50_1) {
            playerskinsash_435_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_1523_50) goto or_final_or_event_1523_50_1_end;
        playerskinsash_435_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        if (or_temp_result_1523_50_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1523_50_0 || or_temp_result_1523_50_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, 1);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(3, ((Active*)col_instance_2)->get_x()-((Active*)get_single(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(23));
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 26);
        }
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
        ((Active*)((Active*)col_instance_2))->set_direction(1);
    }
    or_final_or_event_1523_50_1_end: ;
}
void Frames::col_4_50()
{
    event_func_12458();
}
void Frames::event_func_12459()
{
    // event 1553_50
    {
        if (!(group_main_engine_1)) goto event_1553_50_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(3)) == (0))) goto event_1553_50_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_1553_50_end;
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.enable(8);
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, 100);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(3, 1);
        media.play_id(SOUND_COMMON_BOOSTRING_324, -1, 1);
    }
    event_1553_50_end: ;
}
void Frames::col_5_50()
{
    event_func_12459();
}
void Frames::test_collisions_50()
{
    test_collisions(playercharactersensor_400_instances, enemysleepgas_2911_instances, 1, 1, (EventFunction)&Frames::col_0_50);
    test_collisions(qualifier_8, effectsdebris_336_instances, 2147483648, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(playersensorbottombig_414_instances, objectcyclonetop_2986_instances, 1, 1, (EventFunction)&Frames::col_4_50);
    test_collisions(player_406_instances, objecttimegate_2988_instances, 2, 1, (EventFunction)&Frames::col_5_50);
    test_collisions(qualifier_7, playerreflect_464_instances, 1073741824, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 536870912, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_20, playerprojectile_337_instances, 268435456, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 134217728, 1, (EventFunction)&Frames::col_6_13);
    test_collisions(qualifier_8, playerreflect_464_instances, 67108864, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 33554432, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_7, effectsdebris_336_instances, 16777216, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_8, objectcrystal_296_instances, 8388608, 4, (EventFunction)&Frames::col_8_13);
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
        col_12_13();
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
void Frames::event_func_12460()
{
    // event 549_50
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_549_50_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_549_50_end;
        FrameObject * single_instance_549_50_0; single_instance_549_50_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_549_50_0 == NULL)
                    single_instance_549_50_0 = new_obj;
            }
        }
        if (single_instance_549_50_0 == NULL) {
            single_instance_549_50_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_549_50_0->destroy();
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
                loop_spawndebris_50();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_549_50_end: ;
}
void Frames::event_func_12461()
{
    // event 567_50
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_567_50_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_567_50_end;
        FrameObject * single_instance_567_50_0; single_instance_567_50_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_567_50_0 == NULL)
                    single_instance_567_50_0 = new_obj;
            }
        }
        if (single_instance_567_50_0 == NULL) {
            single_instance_567_50_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_567_50_0->destroy();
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
                loop_spawndebris_50();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_567_50_end: ;
}
void Frames::event_func_12462()
{
    // event 704_50
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_704_50_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_704_50_end;
        FrameObject * single_instance_704_50_0; single_instance_704_50_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_704_50_0 == NULL)
                    single_instance_704_50_0 = new_obj;
            }
        }
        if (single_instance_704_50_0 == NULL) {
            single_instance_704_50_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_704_50_0->destroy();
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
                loop_spawndebris_50();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_704_50_end: ;
}
void Frames::event_func_12463()
{
    // event 1524_50
    {
        if (!(group_main_engine_1)) goto event_1524_50_end;
        objectcyclonetop_2986_instances.clear_selection();
        for (ObjectIterator it(objectcyclonetop_2986_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!objectcyclonetop_2986_instances.has_selection()) goto event_1524_50_end;
        for (ObjectIterator it(objectcyclonetop_2986_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+16);
        }
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(8, get_min(((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(8), 2));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6), -1));
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, get_min(((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0)+1, 100));
    }
    event_1524_50_end: ;
}
void Frames::event_func_12464()
{
    // event 1525_50
    {
        if (!(group_main_engine_1)) goto event_1525_50_end;
        objectcyclonetop_2986_instances.clear_selection();
        for (ObjectIterator it(objectcyclonetop_2986_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!objectcyclonetop_2986_instances.has_selection()) goto event_1525_50_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(10)) <= (0))) goto event_1525_50_end;
        for (ObjectIterator it(objectcyclonetop_2986_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_1525_50_end: ;
}
void Frames::event_func_12465()
{
    // event 1526_50
    {
        if (!(group_main_engine_1)) goto event_1526_50_end;
        objectcyclonetop_2986_instances.clear_selection();
        for (ObjectIterator it(objectcyclonetop_2986_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (0))) { it.deselect(); continue; }
        }
        if (!objectcyclonetop_2986_instances.has_selection()) goto event_1526_50_end;
        for (ObjectIterator it(objectcyclonetop_2986_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+2, 0));
        }
    }
    event_1526_50_end: ;
}
void Frames::event_func_12466()
{
    // event 1527_50
    {
        if (!(group_main_engine_1)) goto event_1527_50_end;
        objectcyclonetop_2986_instances.clear_selection();
        for (ObjectIterator it(objectcyclonetop_2986_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!objectcyclonetop_2986_instances.has_selection()) goto event_1527_50_end;
        for (ObjectIterator it(objectcyclonetop_2986_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-2, 0));
        }
    }
    event_1527_50_end: ;
}
void Frames::event_func_12467()
{
    // event 1528_50
    bool or_result_1528_50 = false;
    bool or_temp_result_1528_50_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1528_50_0_end;
        objectcyclonetop_2986_instances.clear_selection();
        for (ObjectIterator it(objectcyclonetop_2986_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!objectcyclonetop_2986_instances.has_selection()) goto or_event_1528_50_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1528_50_0_end;
        or_result_1528_50 = true;
        or_temp_result_1528_50_0 = true;
    }
    or_event_1528_50_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    objectcyclonetop_2986_instances.clear_saved_selection();
    if (or_temp_result_1528_50_0) {
        playermovementvalues_245_instances.save_selection();
        objectcyclonetop_2986_instances.save_selection();
    }
    // event 1528_50
    bool or_temp_result_1528_50_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1528_50_1_end;
        objectcyclonetop_2986_instances.clear_selection();
        for (ObjectIterator it(objectcyclonetop_2986_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!objectcyclonetop_2986_instances.has_selection()) goto or_event_1528_50_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (20))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1528_50_1_end;
        or_result_1528_50 = true;
        or_temp_result_1528_50_1 = true;
        or_event_1528_50_1_end: ;
        if (or_temp_result_1528_50_1) {
            playermovementvalues_245_instances.save_selection();
            objectcyclonetop_2986_instances.save_selection();
        }
        if (!or_result_1528_50) goto or_final_or_event_1528_50_1_end;
        playermovementvalues_245_instances.empty_selection();
        objectcyclonetop_2986_instances.empty_selection();
        if (or_temp_result_1528_50_0 || or_temp_result_1528_50_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1528_50_0 || or_temp_result_1528_50_1) {
            objectcyclonetop_2986_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 26);
        }
    }
    or_final_or_event_1528_50_1_end: ;
}
void Frames::event_func_12468()
{
    // event 1529_50
    {
        if (!(group_main_engine_1)) goto event_1529_50_end;
        objectcyclonetop_2986_instances.clear_selection();
        for (ObjectIterator it(objectcyclonetop_2986_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (180))) { it.deselect(); continue; }
        }
        if (!objectcyclonetop_2986_instances.has_selection()) goto event_1529_50_end;
        for (ObjectIterator it(objectcyclonetop_2986_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(2);
        }
    }
    event_1529_50_end: ;
}
void Frames::event_func_12469()
{
    // event 1530_50
    {
        if (!(group_main_engine_1)) goto event_1530_50_end;
        objectcyclonetop_2986_instances.clear_selection();
        for (ObjectIterator it(objectcyclonetop_2986_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!objectcyclonetop_2986_instances.has_selection()) goto event_1530_50_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1530_50_end;
        for (ObjectIterator it(objectcyclonetop_2986_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 2);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6));
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -6);
        for (ObjectIterator it(objectcyclonetop_2986_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
        }
        media.play_id(SOUND_LILAC_CYCLONE_2_288, -1, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 26);
        FrameObject * single_instance_1530_50_0; single_instance_1530_50_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectcyclonetop_2986_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1530_50_0 == NULL)
                    single_instance_1530_50_0 = new_obj;
            }
        }
        if (single_instance_1530_50_0 == NULL) {
            single_instance_1530_50_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1530_50_0->destroy();
        }
        ((Active*)((Active*)single_instance_1530_50_0))->set_y_scale(0.25);
    }
    event_1530_50_end: ;
}
void Frames::event_func_12470()
{
    // event 1531_50
    {
        if (!(group_main_engine_1)) goto event_1531_50_end;
        objectcyclonetop_2986_instances.clear_selection();
        for (ObjectIterator it(objectcyclonetop_2986_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!objectcyclonetop_2986_instances.has_selection()) goto event_1531_50_end;
        if (!((((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.get(25)) == (1))) goto event_1531_50_end;
        for (ObjectIterator it(objectcyclonetop_2986_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 2);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6));
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(24, 4);
        for (ObjectIterator it(objectcyclonetop_2986_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
        }
    }
    event_1531_50_end: ;
}
void Frames::event_func_12471()
{
    // event 1532_50
    bool or_result_1532_50 = false;
    bool or_temp_result_1532_50_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1532_50_0_end;
        objectcyclonetop_2986_instances.clear_selection();
        for (ObjectIterator it(objectcyclonetop_2986_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!objectcyclonetop_2986_instances.has_selection()) goto or_event_1532_50_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) != (26))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (20))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1532_50_0_end;
        or_result_1532_50 = true;
        or_temp_result_1532_50_0 = true;
    }
    or_event_1532_50_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    objectcyclonetop_2986_instances.clear_saved_selection();
    if (or_temp_result_1532_50_0) {
        playermovementvalues_245_instances.save_selection();
        objectcyclonetop_2986_instances.save_selection();
    }
    // event 1532_50
    bool or_temp_result_1532_50_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1532_50_1_end;
        objectcyclonetop_2986_instances.clear_selection();
        for (ObjectIterator it(objectcyclonetop_2986_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (250))) { it.deselect(); continue; }
        }
        if (!objectcyclonetop_2986_instances.has_selection()) goto or_event_1532_50_1_end;
        or_result_1532_50 = true;
        or_temp_result_1532_50_1 = true;
        or_event_1532_50_1_end: ;
        if (or_temp_result_1532_50_1) {
            objectcyclonetop_2986_instances.save_selection();
        }
        if (!or_result_1532_50) goto or_final_or_event_1532_50_1_end;
        playermovementvalues_245_instances.empty_selection();
        objectcyclonetop_2986_instances.empty_selection();
        if (or_temp_result_1532_50_0) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1532_50_0 || or_temp_result_1532_50_1) {
            objectcyclonetop_2986_instances.restore_selection();
        }
        for (ObjectIterator it(objectcyclonetop_2986_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 2);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(6));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(6, 1);
        }
    }
    or_final_or_event_1532_50_1_end: ;
}
void Frames::event_func_12472()
{
    // event 1533_50
    {
        if (!(group_main_engine_1)) goto event_1533_50_end;
        objectcyclonetop_2986_instances.clear_selection();
        for (ObjectIterator it(objectcyclonetop_2986_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!objectcyclonetop_2986_instances.has_selection()) goto event_1533_50_end;
        for (ObjectIterator it(objectcyclonetop_2986_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(4, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.1, 15));
        }
    }
    event_1533_50_end: ;
}
void Frames::event_func_12473()
{
    // event 1534_50
    {
        if (!(group_main_engine_1)) goto event_1534_50_end;
        objectcyclonetop_2986_instances.clear_selection();
        for (ObjectIterator it(objectcyclonetop_2986_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-100))) { it.deselect(); continue; }
        }
        if (!objectcyclonetop_2986_instances.has_selection()) goto event_1534_50_end;
        for (ObjectIterator it(objectcyclonetop_2986_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1534_50_end: ;
}
void Frames::event_func_12474()
{
    // event 1549_50
    {
        if (!(group_main_engine_1)) goto event_1549_50_end;
        {
            objecttimegate_2988_instances.clear_selection();
            SavedSelection extra_objecttimegate_2988_instances(objecttimegate_2988_instances);
            for (SavedIterator it(extra_objecttimegate_2988_instances); !it.end(); ++it) {
                foreach_instance_br = ((Active*)*it);
                foreach_br_50();
            }
        }
    }
    event_1549_50_end: ;
}
void Frames::event_func_12475()
{
    // event 1551_50
    {
        if (!(group_main_engine_1)) goto event_1551_50_end;
        objecttimegatepiece_2989_instances.clear_selection();
        for (ObjectIterator it(objecttimegatepiece_2989_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (270))) { it.deselect(); continue; }
        }
        if (!objecttimegatepiece_2989_instances.has_selection()) goto event_1551_50_end;
        for (ObjectIterator it(objecttimegatepiece_2989_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1551_50_end: ;
}
void Frames::event_func_12476()
{
    // event 1552_50
    {
        if (!(group_main_engine_1)) goto event_1552_50_end;
        objecttimegatepiece_2989_instances.clear_selection();
        for (ObjectIterator it(objecttimegatepiece_2989_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (270))) { it.deselect(); continue; }
        }
        if (!objecttimegatepiece_2989_instances.has_selection()) goto event_1552_50_end;
        for (ObjectIterator it(objecttimegatepiece_2989_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1552_50_end: ;
}
void Frames::event_func_12477()
{
    // event 1554_50
    {
        if (!(group_main_engine_1)) goto event_1554_50_end;
        objecttimegate_2988_instances.clear_selection();
        for (ObjectIterator it(objecttimegate_2988_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!objecttimegate_2988_instances.has_selection()) goto event_1554_50_end;
        objecttimegatepiece_2989_instances.clear_selection();
        for (ObjectIterator it(objecttimegatepiece_2989_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/15)%MathHelper()%2);
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1554_50_end: ;
}
void Frames::event_func_12478()
{
    // event 1555_50
    {
        if (!(group_main_engine_1)) goto event_1555_50_end;
        objecttimegate_2988_instances.clear_selection();
        for (ObjectIterator it(objecttimegate_2988_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!objecttimegate_2988_instances.has_selection()) goto event_1555_50_end;
        objecttimegatepiece_2989_instances.clear_selection();
        for (ObjectIterator it(objecttimegatepiece_2989_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(3)+3)%MathHelper()%360);
            ((Active*)*it)->alterables->values.sub(2, 5);
        }
        for (ObjectIterator it(objecttimegate_2988_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1555_50_end: ;
}
void Frames::event_func_12479()
{
    // event 1556_50
    {
        if (!(group_main_engine_1)) goto event_1556_50_end;
        objecttimegate_2988_instances.clear_selection();
        for (ObjectIterator it(objecttimegate_2988_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (10))) { it.deselect(); continue; }
        }
        if (!objecttimegate_2988_instances.has_selection()) goto event_1556_50_end;
        for (ObjectIterator it(objecttimegate_2988_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1556_50_end: ;
}
void Frames::event_func_12480()
{
    // event 1557_50
    {
        if (!(group_main_engine_1)) goto event_1557_50_end;
        objecttimegate_2988_instances.clear_selection();
        for (ObjectIterator it(objecttimegate_2988_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!objecttimegate_2988_instances.has_selection()) goto event_1557_50_end;
        objecttimegatepiece_2989_instances.clear_selection();
        for (ObjectIterator it(objecttimegatepiece_2989_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(3)+3)%MathHelper()%360);
        }
        for (ObjectIterator it(objecttimegate_2988_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        for (ObjectIterator it(objecttimegatepiece_2989_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+5, 50));
        }
    }
    event_1557_50_end: ;
}
void Frames::event_func_12481()
{
    // event 1558_50
    {
        if (!(group_main_engine_1)) goto event_1558_50_end;
        objecttimegate_2988_instances.clear_selection();
        for (ObjectIterator it(objecttimegate_2988_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (10))) { it.deselect(); continue; }
        }
        if (!objecttimegate_2988_instances.has_selection()) goto event_1558_50_end;
        for (ObjectIterator it(objecttimegate_2988_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1558_50_end: ;
}
void Frames::event_func_12482()
{
    // event 1560_50
    {
        if (!(group_main_engine_1)) goto event_1560_50_end;
        objectpinwheel_2979_instances.clear_selection();
        for (ObjectIterator it(objectpinwheel_2979_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-0.05, 3));
            ((Active*)*it)->alterables->values.sub(0, ((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1560_50_end: ;
}
void Frames::event_func_12483()
{
    // event 1561_50
    {
        if (!(group_main_engine_1)) goto event_1561_50_end;
        objectpinwheel_2979_instances.clear_selection();
        for (ObjectIterator it(objectpinwheel_2979_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (get_min(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6))+1, 15)))) { it.deselect(); continue; }
        }
        if (!objectpinwheel_2979_instances.has_selection()) goto event_1561_50_end;
        for (ObjectIterator it(objectpinwheel_2979_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1+(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)/MathHelper()/5));
        }
    }
    event_1561_50_end: ;
}
void Frames::event_func_12484()
{
    // event 1562_50
    {
        if (!(group_main_engine_1)) goto event_1562_50_end;
        objectpinwheel_2979_instances.clear_selection();
        for (ObjectIterator it(objectpinwheel_2979_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+40))) { it.deselect(); continue; }
        }
        if (!objectpinwheel_2979_instances.has_selection()) goto event_1562_50_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (26))) goto event_1562_50_end;
        for (ObjectIterator it(objectpinwheel_2979_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (15))) { it.deselect(); continue; }
        }
        if (!objectpinwheel_2979_instances.has_selection()) goto event_1562_50_end;
        for (ObjectIterator it(objectpinwheel_2979_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 0.5);
        }
    }
    event_1562_50_end: ;
}
void Frames::event_func_12485()
{
    // event 1563_50
    {
        if (!(group_main_engine_1)) goto event_1563_50_end;
        objectpinwheel_2979_instances.clear_selection();
        for (ObjectIterator it(objectpinwheel_2979_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (15))) { it.deselect(); continue; }
        }
        if (!objectpinwheel_2979_instances.has_selection()) goto event_1563_50_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (1))) goto event_1563_50_end;
        FrameObject * single_instance_1563_50_0; single_instance_1563_50_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectpinwheel_2979_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1563_50_0 == NULL)
                    single_instance_1563_50_0 = new_obj;
            }
        }
        if (single_instance_1563_50_0 == NULL) {
            single_instance_1563_50_0 = add_object(create_ringsparkle_193(0, 0), 0);
            single_instance_1563_50_0->destroy();
        }
    }
    event_1563_50_end: ;
}
void Frames::event_func_12486()
{
    // event 1570_50
    {
        if (!(group_main_engine_1)) goto event_1570_50_end;
        enemystinger_2913_instances.clear_selection();
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemystinger_2913_instances.has_selection()) goto event_1570_50_end;
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
    }
    event_1570_50_end: ;
}
void Frames::event_func_12487()
{
    // event 1571_50
    {
        if (!(group_main_engine_1)) goto event_1571_50_end;
        enemystinger_2913_instances.clear_selection();
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (50))) { it.deselect(); continue; }
        }
        if (!enemystinger_2913_instances.has_selection()) goto event_1571_50_end;
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(4, 0-((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.set(8, 0);
        }
    }
    event_1571_50_end: ;
}
void Frames::event_func_12488()
{
    // event 1572_50
    {
        if (!(group_main_engine_1)) goto event_1572_50_end;
        enemystinger_2913_instances.clear_selection();
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!enemystinger_2913_instances.has_selection()) goto event_1572_50_end;
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1572_50_end: ;
}
void Frames::event_func_12489()
{
    // event 1573_50
    {
        if (!(group_main_engine_1)) goto event_1573_50_end;
        enemystinger_2913_instances.clear_selection();
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (30))) { it.deselect(); continue; }
        }
        if (!enemystinger_2913_instances.has_selection()) goto event_1573_50_end;
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, randrange_event(30));
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1573_50_end: ;
}
void Frames::event_func_12490()
{
    // event 1574_50
    {
        if (!(group_main_engine_1)) goto event_1574_50_end;
        enemystinger_2913_instances.clear_selection();
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!enemystinger_2913_instances.has_selection()) goto event_1574_50_end;
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1574_50_end: ;
}
