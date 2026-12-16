#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_process_call_lock_music_49(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_49(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_49(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_19();
}
void Frames::loop_wrapper_play_music_5_49(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_47();
}
void Frames::loop_wrapper_play_music_6_49(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_47();
}
void Frames::loop_wrapper_sound_go0_49(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_resume_music_49(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_process_call_me_49(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_49(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_47();
}
void Frames::loop_wrapper_process_call_unqueue_music_49(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_sound_cyclone0_49(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_process_call_stop_music_49(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::event_func_12272()
{
    // event 1751_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1751_49_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, 30);
    }
    event_1751_49_end: ;
}
void Frames::col_6_49()
{
    event_func_12272();
}
void Frames::test_collisions_49()
{
    test_collisions(qualifier_8, effectsdebris_336_instances, 2147483648, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(playercharactersensor_400_instances, bubblepatch_824_instances, 1, 1, (EventFunction)&Frames::col_14_17);
    test_collisions(qualifier_7, playerreflect_464_instances, 1073741824, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 536870912, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(bosslavalaser_2884_instances, bosstbplatform2_2896_instances, 1, 1, (EventFunction)&Frames::col_6_49);
    test_collisions(qualifier_20, playerprojectile_337_instances, 268435456, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 134217728, 1, (EventFunction)&Frames::col_6_13);
    test_collisions(qualifier_8, playerreflect_464_instances, 67108864, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 33554432, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_7, effectsdebris_336_instances, 16777216, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(bosslavalaser_2884_instances, bosstbplatform_2900_instances, 2, 1, (EventFunction)&Frames::col_6_49);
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
void Frames::event_func_12273()
{
    // event 564_49
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_564_49_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_564_49_end;
        if (!((global_values->get(1)) == (5))) goto event_564_49_end;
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
                loop_weaponpause_49();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(231, 32): 'functionmusic_231_instances', (232, 32): 'queuemusic_232_instances', (133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_564_49_end: ;
}
void Frames::event_func_12274()
{
    // event 583_49
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_583_49_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_583_49_end;
        if (!((global_values->get(1)) == (5))) goto event_583_49_end;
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
                loop_weaponpause_49();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_583_49_end: ;
}
void Frames::event_func_12275()
{
    // event 1557_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1557_49_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (2))) goto event_1557_49_end;
        if (once_condition_1557_49) goto event_1557_49_end;
        once_condition_1557_49 = true;
        media.play(str_data_voices_42+global_strings->get(11)+str_ca_carol_awyeah_ogg_208, 28-1);
    }
    event_1557_49_end: ;
}
void Frames::event_func_12276()
{
    // event 1571_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1571_49_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (150))) goto event_1571_49_end;
        ((Active*)get_instance(levelcardactclear4_864_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear3_867_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear2_866_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear1_865_instances))->set_visible(false);
            group_main_engine_level_specific_methods_stage_clear_1 = false;
    
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        ((Counter*)get_instance(levelcardbonus1_868_instances))->set_visible(false);
        ((Counter*)get_instance(levelcardbonus2_869_instances))->set_visible(false);
        ((Counter*)get_instance(levelcardbonus3_870_instances))->set_visible(false);
        ((Counter*)get_instance(totalbonus_871_instances))->set_visible(false);
        ((Counter*)get_instance(totalcrystals_872_instances))->set_visible(false);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 0);
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(0, 999);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(23, 0);
        ((Active*)get_instance(levelcardactclear1_865_instances))->alterables->flags.disable(0);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_y(-99);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers_379_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers2_380_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm_381_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_y(-99);
        if (!group_main_engine_level_specific_methods_frame_transition_1) {
            group_main_engine_level_specific_methods_frame_transition_1 = true;
        }
    }
    event_1571_49_end: ;
}
void Frames::event_func_12277()
{
    // event 1586_49
    {
        if (!(group_main_engine_1)) goto event_1586_49_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(9)) >= (20))) goto event_1586_49_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(9)) < (31))) goto event_1586_49_end;
        if (!((global_values->get_int(3)%MathHelper()%120) == (6))) goto event_1586_49_end;
        if (not_always_1586_49 > loop_count) {
            not_always_1586_49 = loop_count + 2;
            goto event_1586_49_end;
        }
        not_always_1586_49 = loop_count + 2;
        media.play_id(SOUND_COUNTDOWN_TICK_41, -1, 1);
        media.set_sample_volume(SOUND_COUNTDOWN_TICK_41, get_min((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(9)*7)-100, 100));
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
    }
    event_1586_49_end: ;
}
void Frames::event_func_12278()
{
    // event 1587_49
    {
        if (!(group_main_engine_1)) goto event_1587_49_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(9)) >= (20))) goto event_1587_49_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(9)) < (31))) goto event_1587_49_end;
        if (!((global_values->get_int(3)%MathHelper()%120) == (66))) goto event_1587_49_end;
        if (not_always_1587_49 > loop_count) {
            not_always_1587_49 = loop_count + 2;
            goto event_1587_49_end;
        }
        not_always_1587_49 = loop_count + 2;
        media.play_id(SOUND_COUNTDOWN_TOCK_42, -1, 1);
        media.set_sample_volume(SOUND_COUNTDOWN_TOCK_42, get_min((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(9)*7)-100, 100));
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    event_1587_49_end: ;
}
void Frames::event_func_12279()
{
    // event 1612_49
    {
        if (!(group_main_engine_1)) goto event_1612_49_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 523, 673, 630, 775)) > (0))) goto event_1612_49_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1612_49_end: ;
}
void Frames::event_func_12280()
{
    // event 1621_49
    {
        if (!(group_main_engine_1)) goto event_1621_49_end;
        objectdigspot_755_instances.clear_selection();
        for (ObjectIterator it(objectdigspot_755_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!objectdigspot_755_instances.has_selection()) goto event_1621_49_end;
        for (ObjectIterator it(objectdigspot_755_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1621_49_0; single_instance_1621_49_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectdigspot_755_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorwatershield_344(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1621_49_0 == NULL)
                    single_instance_1621_49_0 = new_obj;
            }
        }
        if (single_instance_1621_49_0 == NULL) {
            single_instance_1621_49_0 = add_object(create_monitorwatershield_344(0, 0), 0);
            single_instance_1621_49_0->destroy();
        }
        media.play_id(SOUND_MILLA_DIGSUCCESS_306, -1, 1);
        effectsdebris_336_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(objectdigspot_755_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 14, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 10, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 18, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 22, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(pick_random(9, 4, 5, 6, 7, 8, 9, 10, 11, 12));
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->get_movement()->set_speed(30+randrange_event(20));
        }
        ((Active*)((Active*)single_instance_1621_49_0))->alterables->values.set(0, 1);
        ((Active*)((Active*)single_instance_1621_49_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1621_49_0))->alterables->flags.enable(3);
        ((Active*)((Active*)single_instance_1621_49_0))->set_layer(((Active*)get_single(objectdigspot_755_instances, default_active_instance))->layer->index+1-1-1);
        ((Active*)((Active*)single_instance_1621_49_0))->alterables->values.set(1, -4);
    }
    event_1621_49_end: ;
}
void Frames::event_func_12281()
{
    // event 1625_49
    {
        if (!(group_main_engine_1)) goto event_1625_49_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (0))) goto event_1625_49_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (((Active*)get_instance(cameralimitbosstop_440_instances, default_active_instance))->get_y()))) goto event_1625_49_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1625_49_end;
        if (once_condition_1625_49) goto event_1625_49_end;
        once_condition_1625_49 = true;
        if (!group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1) {
            group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1 = true;
        }
    }
    event_1625_49_end: ;
}
void Frames::event_func_12282()
{
    // event 1628_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1628_49_end;
        every_1628_49 += manager.dt;
        if (every_1628_49 < 0.24) goto event_1628_49_end;
        every_1628_49 -= 0.24;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (140))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1628_49_end;
        media.play_id(SOUND_RUMBLE_78, -1, 1);
    }
    event_1628_49_end: ;
}
void Frames::event_func_12283()
{
    // event 1629_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1629_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1629_49_end;
        if (not_always_1629_49 > loop_count) {
            not_always_1629_49 = loop_count + 2;
            goto event_1629_49_end;
        }
        not_always_1629_49 = loop_count + 2;
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
    }
    event_1629_49_end: ;
}
void Frames::event_func_12284()
{
    // event 1630_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1630_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (20))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1630_49_end;
        if (!((global_values->get(23)) == (1))) goto event_1630_49_end;
        if (once_condition_1630_49) goto event_1630_49_end;
        once_condition_1630_49 = true;
        media.play(str_data_voices_eng_sx_sx_still_ogg_209, 28-1);
    }
    event_1630_49_end: ;
}
void Frames::event_func_12285()
{
    // event 1631_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1631_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1631_49_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) < (40))) goto event_1631_49_end;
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
        // {(2891, 2): 'bosssyntaxsquidbody_2891_instances'}
    }
    event_1631_49_end: ;
}
void Frames::event_func_12286()
{
    // event 1632_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1632_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1632_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(14, 1);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*19+((Active*)get_single(bosssyntaxsquidbody_2891_instances, default_active_instance))->get_x())*0.05);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)*19+((Active*)get_single(bosssyntaxsquidbody_2891_instances, default_active_instance))->get_y())*0.05);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_1632_49_end: ;
}
void Frames::event_func_12287()
{
    // event 1633_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1633_49_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1633_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (140))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1633_49_end;
        FrameObject * single_instance_1633_49_0; single_instance_1633_49_0 = NULL;
        // select single: true false false
        bosssyntaxsquidhead_2888_instances.clear_selection();
        for (ObjectIterator p_it(bosssyntaxsquidhead_2888_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavasplashmain_2883(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1633_49_0 == NULL)
                    single_instance_1633_49_0 = new_obj;
            }
        }
        if (single_instance_1633_49_0 == NULL) {
            single_instance_1633_49_0 = add_object(create_bosslavasplashmain_2883(0, 0), 0);
            single_instance_1633_49_0->destroy();
        }
        ((Active*)((Active*)single_instance_1633_49_0))->set_layer(((Active*)get_instance(hazardlavapit_2741_instances, default_active_instance))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1633_49_0))->set_y(((Active*)get_instance(hazardlavapit_2741_instances, default_active_instance))->get_box_index(1)+3);
        ((Active*)single_instance_1633_49_0)->move_back(((Active*)get_instance(hazardlavapit_2741_instances)));
        for (ObjectIterator it(bosssyntaxsquidhead_2888_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Active*)((Active*)single_instance_1633_49_0))->set_x(((Active*)single_instance_1633_49_0)->get_x()-60+randrange_event(121));
    }
    event_1633_49_end: ;
}
void Frames::event_func_12288()
{
    // event 1634_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1634_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (120))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1634_49_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
    }
    event_1634_49_end: ;
}
void Frames::event_func_12289()
{
    // event 1635_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1635_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (120))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1635_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(18));
            ((Active*)*it)->alterables->values.set(18, get_min(((Active*)*it)->alterables->values.get(18)+0.2, 0));
        }
    }
    event_1635_49_end: ;
}
void Frames::event_func_12290()
{
    // event 1636_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1636_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (250))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1636_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
            ((Active*)*it)->alterables->values.set(13, 0);
        }
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 1);
    }
    event_1636_49_end: ;
}
void Frames::event_func_12291()
{
    // event 1637_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1637_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) > (-1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1637_49_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) > (0))) goto event_1637_49_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1637_49_end;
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
        // {(2891, 2): 'bosssyntaxsquidbody_2891_instances'}
    }
    event_1637_49_end: ;
}
void Frames::event_func_12292()
{
    // event 1638_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1638_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) != (5))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1638_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)get_instance(cameralimitbossleft_438_instances, it.current_index, default_active_instance))->get_x()+160, get_min(((Active*)*it)->alterables->values.get(0), ((Active*)get_instance(cameralimitbossright_439_instances, it.current_index, default_active_instance))->get_x()-160)));
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)get_instance(cameralimitbosstop_440_instances, it.current_index, default_active_instance))->get_y()+50, ((Active*)*it)->alterables->values.get(1)));
        }
    }
    event_1638_49_end: ;
}
void Frames::event_func_12293()
{
    // event 1639_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1639_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0)+sin_deg(((Active*)*it)->alterables->values.get(3)-45)*((Active*)*it)->alterables->values.get(12)*((Active*)*it)->alterables->values.get(9));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1)+cos_deg(((Active*)*it)->alterables->values.get(3)-45)*((Active*)*it)->alterables->values.get(12)*((Active*)*it)->alterables->values.get(9));
        }
        bosssyntaxsquidshoulderright_2886_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2886_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(2)+sin_deg(((Active*)get_single(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(3)-45)*((Active*)get_single(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(12)*-0.4*((Active*)get_single(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(9), 0);
        }
        bosssyntaxsquidshoulderleft_2887_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2887_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(2)+sin_deg(((Active*)get_single(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(3)-45)*((Active*)get_single(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(12)*0.4*((Active*)get_single(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(9), 0);
        }
        bossspikesphere2_2899_instances.clear_selection();
        for (ObjectIterator it(bossspikesphere2_2899_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        bossspikesphere_2898_instances.clear_selection();
        for (ObjectIterator it(bossspikesphere_2898_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        bosstbplatform2_2896_instances.clear_selection();
        for (ObjectIterator it(bosstbplatform2_2896_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        bosstbplatform_2900_instances.clear_selection();
        for (ObjectIterator it(bosstbplatform_2900_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1639_49_end: ;
}
void Frames::event_func_12294()
{
    // event 1640_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1640_49_end;
        bosssyntaxsquidarmleft_2889_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmleft_2889_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidarmleft_2889_instances.has_selection()) goto event_1640_49_end;
        for (ObjectIterator it(bosssyntaxsquidarmleft_2889_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->get_action_x()+(cos_deg(sin_deg(((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(3)-180-((Active*)*it)->alterables->values.get(0)*((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(6))*((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(4)+((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(8)-((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(2))*((Active*)*it)->alterables->values.get(0)*(30-((Active*)*it)->alterables->values.get(0))-10)*((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(9));
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->get_action_y()+(sin_deg(sin_deg(((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(3)-180-((Active*)*it)->alterables->values.get(0)*((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(6))*((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(4)+((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(8)-((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(2))*((Active*)*it)->alterables->values.get(0)*(30-((Active*)*it)->alterables->values.get(0)))*((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(9));
            ((Active*)*it)->alterables->values.set(23, (((Active*)*it)->get_x()-((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->get_x())*0.1);
            ((Active*)*it)->alterables->values.set(24, (((Active*)*it)->get_y()-((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->get_y())*0.1-5);
        }
    }
    event_1640_49_end: ;
}
void Frames::event_func_12295()
{
    // event 1641_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1641_49_end;
        bosssyntaxsquidarmright_2890_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmright_2890_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidarmright_2890_instances.has_selection()) goto event_1641_49_end;
        for (ObjectIterator it(bosssyntaxsquidarmright_2890_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->get_action_x()+(cos_deg(sin_deg(((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(6))*((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(4)+((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(7)-((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(2))*((Active*)*it)->alterables->values.get(0)*(30-((Active*)*it)->alterables->values.get(0))+10)*((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(9));
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->get_action_y()+(sin_deg(sin_deg(((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(6))*((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(4)+((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(7)-((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(2))*((Active*)*it)->alterables->values.get(0)*(30-((Active*)*it)->alterables->values.get(0)))*((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(9));
            ((Active*)*it)->alterables->values.set(23, (((Active*)*it)->get_x()-((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->get_x())*0.1);
            ((Active*)*it)->alterables->values.set(24, (((Active*)*it)->get_y()-((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->get_y())*0.1-5);
        }
    }
    event_1641_49_end: ;
}
void Frames::event_func_12296()
{
    // event 1642_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1642_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+cos_deg(((Active*)*it)->alterables->values.get(3)*2-45)*sin_deg(((Active*)*it)->alterables->values.get(2))*5*((Active*)*it)->alterables->values.get(10));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+cos_deg(((Active*)*it)->alterables->values.get(3)*2-45)*cos_deg(((Active*)*it)->alterables->values.get(2))*5*((Active*)*it)->alterables->values.get(10));
        }
        bosssyntaxsquidshoulderleft_2887_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2887_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+sin_deg(((Active*)get_single(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(3)+90)*15*((Active*)get_single(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(10), 0);
        }
        bosssyntaxsquidshoulderright_2886_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2886_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+sin_deg(((Active*)get_single(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(3)-90)*-15*((Active*)get_single(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(10), 0);
        }
        bosssyntaxsquidarmleft_2889_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmleft_2889_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+cos_deg(((Active*)get_single(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(3)*2-45)*sin_deg(((Active*)get_single(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(2))*10*((Active*)get_single(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(10));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+cos_deg(((Active*)get_single(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(3)*2-45)*cos_deg(((Active*)get_single(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(2))*10*((Active*)get_single(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        bosssyntaxsquidarmright_2890_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmright_2890_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+cos_deg(((Active*)get_single(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(3)*2-45)*sin_deg(((Active*)get_single(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(2))*10*((Active*)get_single(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(10));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+cos_deg(((Active*)get_single(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(3)*2-45)*cos_deg(((Active*)get_single(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(2))*10*((Active*)get_single(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
    }
    event_1642_49_end: ;
}
void Frames::event_func_12297()
{
    // event 1643_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1643_49_end;
        bosssyntaxsquidarmleft_2889_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmleft_2889_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidarmleft_2889_instances.has_selection()) goto event_1643_49_end;
        for (ObjectIterator it(bosssyntaxsquidarmleft_2889_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+(cos_deg(((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(2)+sin_deg(((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(3)+90)*30)*(sin_deg(((Active*)*it)->alterables->values.get(0)*15)*-80-10)+sin_deg(((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(2)+sin_deg(((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(3)+90)*30)*(sin_deg(60+((Active*)*it)->alterables->values.get(0)*15)*-60+60))*((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(10));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+(cos_deg(((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(2)+sin_deg(((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(3)+90)*30)*(sin_deg(60+((Active*)*it)->alterables->values.get(0)*15)*-60+60)-sin_deg(((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(2)+sin_deg(((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(3)+90)*30)*(sin_deg(((Active*)*it)->alterables->values.get(0)*15)*-80-10))*((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
    }
    event_1643_49_end: ;
}
void Frames::event_func_12298()
{
    // event 1644_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1644_49_end;
        bosssyntaxsquidarmright_2890_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmright_2890_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidarmright_2890_instances.has_selection()) goto event_1644_49_end;
        for (ObjectIterator it(bosssyntaxsquidarmright_2890_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+(cos_deg(((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(2)+sin_deg(((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(3)+90)*30)*(sin_deg(((Active*)*it)->alterables->values.get(0)*15)*80+10)+sin_deg(((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(2)+sin_deg(((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(3)+90)*30)*(sin_deg(60+((Active*)*it)->alterables->values.get(0)*15)*-60+60))*((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(10));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+(cos_deg(((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(2)+sin_deg(((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(3)+90)*30)*(sin_deg(60+((Active*)get_instance(bosssyntaxsquidarmleft_2889_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*-60+60)+sin_deg(((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(2)+sin_deg(((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(3)+90)*30)*(sin_deg(((Active*)get_instance(bosssyntaxsquidarmleft_2889_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*-80-10))*((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
    }
    event_1644_49_end: ;
}
void Frames::event_func_12299()
{
    // event 1645_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1645_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(256)) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1645_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(2), 0);
        }
    }
    event_1645_49_end: ;
}
void Frames::event_func_12300()
{
    // event 1646_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1646_49_end;
        bosssyntaxsquidshoulderright_2886_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2886_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index));
            if (parent == NULL) goto pos_end_1646_49_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1646_49_0: ;
        }
        bosssyntaxsquidshoulderleft_2887_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2887_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index));
            if (parent == NULL) goto pos_end_1646_49_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1646_49_1: ;
        }
        bosssyntaxsquidhead_2888_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhead_2888_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index));
            if (parent == NULL) goto pos_end_1646_49_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1646_49_2: ;
        }
        for (ObjectIterator it(bosssyntaxsquidhead_2888_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(2), 0);
        }
        bosssyntaxsquidback_2885_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidback_2885_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index));
            if (parent == NULL) goto pos_end_1646_49_3;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1646_49_3: ;
        }
        for (ObjectIterator it(bosssyntaxsquidback_2885_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(2), 0);
        }
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(3)+((Active*)*it)->alterables->values.get(5))%MathHelper()%360);
        }
    }
    event_1646_49_end: ;
}
void Frames::event_func_12301()
{
    // event 1647_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1647_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1647_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(14, 1);
        }
    }
    event_1647_49_end: ;
}
void Frames::event_func_12302()
{
    // event 1648_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1648_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (25))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1648_49_end;
        bosswaypoint_2897_instances.clear_selection();
        for (ObjectIterator it(bosswaypoint_2897_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(bosssyntaxsquidbody_2891_instances, default_active_instance))->alterables->values.get(19)))) { it.deselect(); continue; }
        }
        if (!bosswaypoint_2897_instances.has_selection()) goto event_1648_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(15, ((Active*)get_single(bosswaypoint_2897_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(16, ((Active*)get_single(bosswaypoint_2897_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->alterables->values.set(19, (((Active*)*it)->alterables->values.get(19)+1)%MathHelper()%bosswaypoint_2897_instances.size());
        }
    }
    event_1648_49_end: ;
}
void Frames::event_func_12303()
{
    // event 1649_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1649_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (30))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1649_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(2)+get_max(get_min((((atan2_deg(((Active*)*it)->alterables->values.get(16)-((Active*)*it)->alterables->values.get(1), ((Active*)*it)->alterables->values.get(0)-((Active*)*it)->alterables->values.get(15))+90-((Active*)*it)->alterables->values.get(2)+540)%MathHelper()%360)-180), 1), -1));
        }
    }
    event_1649_49_end: ;
}
void Frames::event_func_12304()
{
    // event 1651_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1651_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (30))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1651_49_end;
        bosssyntaxsquidhitbox_2903_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_2903_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_2903_instances.has_selection()) goto event_1651_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(2)+get_max(get_min((((atan2_deg(((Active*)*it)->alterables->values.get(16)-((Active*)*it)->alterables->values.get(1), ((Active*)*it)->alterables->values.get(0)-((Active*)*it)->alterables->values.get(15))+90-((Active*)*it)->alterables->values.get(2)+540)%MathHelper()%360)-180), 1), -1));
        }
    }
    event_1651_49_end: ;
}
void Frames::event_func_12305()
{
    // event 1653_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1653_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (30))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1653_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, cos_deg(((Active*)*it)->alterables->values.get(2)+90)*5);
            ((Active*)*it)->alterables->values.add(1, sin_deg(((Active*)*it)->alterables->values.get(2)+90)*-5);
        }
    }
    event_1653_49_end: ;
}
void Frames::event_func_12306()
{
    // event 1654_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1654_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (30))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1654_49_end;
        bosssyntaxsquidhitbox_2903_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_2903_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_2903_instances.has_selection()) goto event_1654_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, cos_deg(((Active*)*it)->alterables->values.get(2)+90)*3);
            ((Active*)*it)->alterables->values.add(1, sin_deg(((Active*)*it)->alterables->values.get(2)+90)*-3);
        }
    }
    event_1654_49_end: ;
}
void Frames::event_func_12307()
{
    // event 1655_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1655_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1655_49_end;
        bosssyntaxsquidhitbox_2903_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_2903_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_2903_instances.has_selection()) goto event_1655_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()+200))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1655_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 3);
            ((Active*)*it)->alterables->values.set(14, 0);
        }
    }
    event_1655_49_end: ;
}
void Frames::event_func_12308()
{
    // event 1656_49
    bool or_result_1656_49 = false;
    bool or_temp_result_1656_49_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto or_event_1656_49_0_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (300))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto or_event_1656_49_0_end;
        or_result_1656_49 = true;
        or_temp_result_1656_49_0 = true;
    }
    or_event_1656_49_0_end: ;
    bosssyntaxsquidbody_2891_instances.clear_saved_selection();
    if (or_temp_result_1656_49_0) {
        bosssyntaxsquidbody_2891_instances.save_selection();
    }
    // event 1656_49
    bool or_temp_result_1656_49_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto or_event_1656_49_1_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (340))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()-150))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto or_event_1656_49_1_end;
        or_result_1656_49 = true;
        or_temp_result_1656_49_1 = true;
    }
    or_event_1656_49_1_end: ;
    if (or_temp_result_1656_49_1) {
        bosssyntaxsquidbody_2891_instances.save_selection();
    }
    // event 1656_49
    bool or_temp_result_1656_49_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto or_event_1656_49_2_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()-150))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto or_event_1656_49_2_end;
        or_result_1656_49 = true;
        or_temp_result_1656_49_2 = true;
        or_event_1656_49_2_end: ;
        if (or_temp_result_1656_49_2) {
            bosssyntaxsquidbody_2891_instances.save_selection();
        }
        if (!or_result_1656_49) goto or_final_or_event_1656_49_2_end;
        bosssyntaxsquidbody_2891_instances.empty_selection();
        if (or_temp_result_1656_49_0 || or_temp_result_1656_49_1 || or_temp_result_1656_49_2) {
            bosssyntaxsquidbody_2891_instances.restore_selection();
        }
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, ((Active*)*it)->alterables->values.get(17));
            ((Active*)*it)->alterables->values.set(14, 0);
        }
    }
    or_final_or_event_1656_49_2_end: ;
}
void Frames::event_func_12309()
{
    // event 1657_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1657_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (4))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1657_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(14, 1);
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)-get_max(15-((Active*)*it)->alterables->values.get(14)*0.5, 0));
        }
        bosslavasplashleft2_2904_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashleft2_2904_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxsquidshoulderleft_2887_instances, it.current_index, default_active_instance))->get_action_x());
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxsquidshoulderleft_2887_instances, it.current_index, default_active_instance))->get_action_y());
        }
        bosslavasplashright2_2905_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashright2_2905_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxsquidshoulderright_2886_instances, it.current_index, default_active_instance))->get_action_x());
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxsquidshoulderright_2886_instances, it.current_index, default_active_instance))->get_action_y());
        }
        for (ObjectIterator it(bosslavasplashleft2_2904_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(bosslavasplashright2_2905_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1657_49_end: ;
}
void Frames::event_func_12310()
{
    // event 1658_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1658_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1658_49_end;
        media.play_id(SOUND_LOWBUZZ_305, -1, 1);
    }
    event_1658_49_end: ;
}
void Frames::event_func_12311()
{
    // event 1659_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1659_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (120))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1659_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, get_max(((Active*)*it)->alterables->values.get(9)-0.05, 0));
            ((Active*)*it)->alterables->values.set(10, 1-((Active*)*it)->alterables->values.get(9));
        }
    }
    event_1659_49_end: ;
}
void Frames::event_func_12312()
{
    // event 1660_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1660_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (160))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1660_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, get_min(((Active*)*it)->alterables->values.get(9)+0.05, 1));
            ((Active*)*it)->alterables->values.set(10, 1-((Active*)*it)->alterables->values.get(9));
        }
    }
    event_1660_49_end: ;
}
void Frames::event_func_12313()
{
    // event 1661_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1661_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (160))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1661_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 0);
            ((Active*)*it)->alterables->values.set(17, 2);
            ((Active*)*it)->alterables->values.set(14, 0);
        }
    }
    event_1661_49_end: ;
}
void Frames::event_func_12314()
{
    // event 1662_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1662_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1662_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(3)+((Active*)*it)->alterables->values.get(5)*2)%MathHelper()%360);
        }
    }
    event_1662_49_end: ;
}
void Frames::event_func_12315()
{
    // event 1663_49
    bool or_result_1663_49 = false;
    bool or_temp_result_1663_49_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto or_event_1663_49_0_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (180))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto or_event_1663_49_0_end;
        or_result_1663_49 = true;
        or_temp_result_1663_49_0 = true;
    }
    or_event_1663_49_0_end: ;
    bosssyntaxsquidbody_2891_instances.clear_saved_selection();
    if (or_temp_result_1663_49_0) {
        bosssyntaxsquidbody_2891_instances.save_selection();
    }
    // event 1663_49
    bool or_temp_result_1663_49_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto or_event_1663_49_1_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (270))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto or_event_1663_49_1_end;
        or_result_1663_49 = true;
        or_temp_result_1663_49_1 = true;
        or_event_1663_49_1_end: ;
        if (or_temp_result_1663_49_1) {
            bosssyntaxsquidbody_2891_instances.save_selection();
        }
        if (!or_result_1663_49) goto or_final_or_event_1663_49_1_end;
        bosssyntaxsquidbody_2891_instances.empty_selection();
        if (or_temp_result_1663_49_0 || or_temp_result_1663_49_1) {
            bosssyntaxsquidbody_2891_instances.restore_selection();
        }
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(3)+((Active*)*it)->alterables->values.get(5)*2)%MathHelper()%360);
        }
    }
    or_final_or_event_1663_49_1_end: ;
}
void Frames::event_func_12316()
{
    // event 1664_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1664_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (180))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1664_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, (((Active*)*it)->alterables->values.get(2)*9)*0.1);
        }
    }
    event_1664_49_end: ;
}
void Frames::event_func_12317()
{
    // event 1665_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1665_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (180))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1665_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, (((Active*)*it)->alterables->values.get(2)*9+360)*0.1);
        }
    }
    event_1665_49_end: ;
}
void Frames::event_func_12318()
{
    // event 1666_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1666_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (120))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1666_49_end;
        bosssyntaxsquidclawleft_2893_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawleft_2893_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidclawleft_2893_instances.has_selection()) goto event_1666_49_end;
        bosslavalaser_2884_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(bosssyntaxsquidclawleft_2893_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavalaser_2884(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + -48), parent->layer);
                bosslavalaser_2884_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavalaser_2884(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + -24), parent->layer);
                bosslavalaser_2884_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavalaser_2884(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                bosslavalaser_2884_instances.add_back();
            }
        }
        for (ObjectIterator it(bosssyntaxsquidclawleft_2893_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        for (ObjectIterator it(bosslavalaser_2884_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
            ((Active*)*it)->move_back();
            ((Active*)*it)->alterables->values.set(0, 15);
        }
        media.play_id(SOUND_COMMON_BLASTER9_192, -1, 1);
    }
    event_1666_49_end: ;
}
void Frames::event_func_12319()
{
    // event 1667_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1667_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (270))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (300))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1667_49_end;
        bosssyntaxsquidclawright_2892_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawright_2892_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidclawright_2892_instances.has_selection()) goto event_1667_49_end;
        bosslavalaser_2884_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(bosssyntaxsquidclawright_2892_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavalaser_2884(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + -48), parent->layer);
                bosslavalaser_2884_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavalaser_2884(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + -24), parent->layer);
                bosslavalaser_2884_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavalaser_2884(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                bosslavalaser_2884_instances.add_back();
            }
        }
        for (ObjectIterator it(bosssyntaxsquidclawright_2892_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        for (ObjectIterator it(bosslavalaser_2884_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
            ((Active*)*it)->move_back();
            ((Active*)*it)->alterables->values.set(0, 15);
        }
        media.play_id(SOUND_COMMON_BLASTER9_192, -1, 1);
    }
    event_1667_49_end: ;
}
void Frames::event_func_12320()
{
    // event 1668_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1668_49_end;
        bosssyntaxsquidclawleft_2893_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawleft_2893_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidclawleft_2893_instances.has_selection()) goto event_1668_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (120))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1668_49_end;
        for (ObjectIterator it(bosssyntaxsquidclawleft_2893_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1668_49_end: ;
}
void Frames::event_func_12321()
{
    // event 1669_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1669_49_end;
        bosssyntaxsquidclawright_2892_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawright_2892_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidclawright_2892_instances.has_selection()) goto event_1669_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (300))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1669_49_end;
        for (ObjectIterator it(bosssyntaxsquidclawright_2892_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1669_49_end: ;
}
void Frames::event_func_12322()
{
    // event 1670_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1670_49_end;
        bosssyntaxsquidarmleft_2889_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmleft_2889_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (bosssyntaxsquidarmleft_2889_instances.size()))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidarmleft_2889_instances.has_selection()) goto event_1670_49_end;
        bosssyntaxsquidclawleft_2893_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawleft_2893_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosssyntaxsquidarmleft_2889_instances, it.current_index));
            if (parent == NULL) goto pos_end_1670_49_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1670_49_0: ;
        }
        for (ObjectIterator it(bosssyntaxsquidclawleft_2893_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(2)+(sin_deg(((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(3)-180)*((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(4)+135+180+30)*((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(9), 0);
        }
    }
    event_1670_49_end: ;
}
void Frames::event_func_12323()
{
    // event 1671_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1671_49_end;
        bosssyntaxsquidarmright_2890_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmright_2890_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (bosssyntaxsquidarmright_2890_instances.size()))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidarmright_2890_instances.has_selection()) goto event_1671_49_end;
        bosssyntaxsquidclawright_2892_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawright_2892_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosssyntaxsquidarmright_2890_instances, it.current_index));
            if (parent == NULL) goto pos_end_1671_49_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1671_49_0: ;
        }
        for (ObjectIterator it(bosssyntaxsquidclawright_2892_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(2)-(sin_deg(((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(3)-180)*((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(4)+45+300)*((Active*)get_instance(bosssyntaxsquidbody_2891_instances, it.current_index, default_active_instance))->alterables->values.get(9), 0);
        }
    }
    event_1671_49_end: ;
}
void Frames::event_func_12324()
{
    // event 1672_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1672_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (100))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1672_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(14, 1);
        }
    }
    event_1672_49_end: ;
}
void Frames::event_func_12325()
{
    // event 1673_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1673_49_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1673_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (100))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1673_49_end;
        FrameObject * single_instance_1673_49_0; single_instance_1673_49_0 = NULL;
        // select single: true false false
        bosssyntaxsquidhead_2888_instances.clear_selection();
        for (ObjectIterator p_it(bosssyntaxsquidhead_2888_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavasplashmain_2883(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1673_49_0 == NULL)
                    single_instance_1673_49_0 = new_obj;
            }
        }
        if (single_instance_1673_49_0 == NULL) {
            single_instance_1673_49_0 = add_object(create_bosslavasplashmain_2883(0, 0), 0);
            single_instance_1673_49_0->destroy();
        }
        ((Active*)((Active*)single_instance_1673_49_0))->set_layer(((Active*)get_instance(hazardlavapit_2741_instances, default_active_instance))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1673_49_0))->set_y(((Active*)get_instance(hazardlavapit_2741_instances, default_active_instance))->get_box_index(1)+3);
        ((Active*)single_instance_1673_49_0)->move_back(((Active*)get_instance(hazardlavapit_2741_instances)));
        for (ObjectIterator it(bosssyntaxsquidhead_2888_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Active*)((Active*)single_instance_1673_49_0))->set_x(((Active*)single_instance_1673_49_0)->get_x()-60+randrange_event(121));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 6);
    }
    event_1673_49_end: ;
}
void Frames::event_func_12326()
{
    // event 1674_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1674_49_end;
        every_1674_49 += manager.dt;
        if (every_1674_49 < 0.24) goto event_1674_49_end;
        every_1674_49 -= 0.24;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (100))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1674_49_end;
        media.play_id(SOUND_RUMBLE_78, -1, 1);
    }
    event_1674_49_end: ;
}
void Frames::event_func_12327()
{
    // event 1675_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1675_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (101))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (((Active*)get_instance(bosslavasplashleft1_2901_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1675_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, -12);
        }
    }
    event_1675_49_end: ;
}
void Frames::event_func_12328()
{
    // event 1676_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1676_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (101))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1676_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(18));
            ((Active*)*it)->alterables->values.set(18, get_min(((Active*)*it)->alterables->values.get(18)+0.3, 15));
        }
    }
    event_1676_49_end: ;
}
void Frames::event_func_12329()
{
    // event 1677_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1677_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(18)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1677_49_end;
        if (not_always_1677_49 > loop_count) {
            not_always_1677_49 = loop_count + 2;
            goto event_1677_49_end;
        }
        not_always_1677_49 = loop_count + 2;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        }
    }
    event_1677_49_end: ;
}
void Frames::event_func_12330()
{
    // event 1678_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1678_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(18)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (((Active*)get_instance(bosslavasplashleft1_2901_instances, default_active_instance))->get_y()-112))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1678_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 0);
            ((Active*)*it)->alterables->values.add(14, 1);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bosslavasplashleft1_2901_instances, it.current_index, default_active_instance))->get_y()-112);
        }
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 6);
    }
    event_1678_49_end: ;
}
void Frames::event_func_12331()
{
    // event 1679_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1679_49_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1679_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) >= (100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (106))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1679_49_end;
        if (!((get_abs(((Active*)get_single(bosssyntaxsquidbody_2891_instances, default_active_instance))->alterables->values.get(20))+get_abs(((Active*)get_single(bosssyntaxsquidbody_2891_instances, default_active_instance))->alterables->values.get(18))) > (3))) goto event_1679_49_end;
        media.play_id(SOUND_ROTORBLADE_264, -1, 1);
    }
    event_1679_49_end: ;
}
void Frames::event_func_12332()
{
    // event 1680_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1680_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (101))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1680_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(20));
            ((Active*)*it)->alterables->values.set(20, get_max(((Active*)*it)->alterables->values.get(20)-0.3, -12));
        }
    }
    event_1680_49_end: ;
}
void Frames::event_func_12333()
{
    // event 1681_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1681_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (101))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+96))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1681_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(20, 0);
            ((Active*)*it)->alterables->values.add(14, 1);
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(cameralimitbossleft_438_instances, it.current_index, default_active_instance))->get_x()+96);
        }
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 6);
    }
    event_1681_49_end: ;
}
void Frames::event_func_12334()
{
    // event 1682_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1682_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (102))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1682_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(18));
            ((Active*)*it)->alterables->values.set(18, get_max(((Active*)*it)->alterables->values.get(18)-0.3, -12));
        }
    }
    event_1682_49_end: ;
}
void Frames::event_func_12335()
{
    // event 1683_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1683_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (102))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (((Active*)get_instance(cameralimitbosstop_440_instances, default_active_instance))->get_y()+96))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1683_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 0);
            ((Active*)*it)->alterables->values.add(14, 1);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(cameralimitbosstop_440_instances, it.current_index, default_active_instance))->get_y()+96);
        }
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 6);
    }
    event_1683_49_end: ;
}
void Frames::event_func_12336()
{
    // event 1684_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1684_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (103))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1684_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(20));
            ((Active*)*it)->alterables->values.set(20, get_min(((Active*)*it)->alterables->values.get(20)+0.3, 12));
        }
    }
    event_1684_49_end: ;
}
void Frames::event_func_12337()
{
    // event 1685_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1685_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (103))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()-96))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1685_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(20, 0);
            ((Active*)*it)->alterables->values.add(14, 1);
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(cameralimitbossright_439_instances, it.current_index, default_active_instance))->get_x()-96);
        }
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 6);
    }
    event_1685_49_end: ;
}
void Frames::event_func_12338()
{
    // event 1686_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1686_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (104))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1686_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(18));
            ((Active*)*it)->alterables->values.set(18, get_min(((Active*)*it)->alterables->values.get(18)+0.3, 12));
        }
    }
    event_1686_49_end: ;
}
void Frames::event_func_12339()
{
    // event 1687_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1687_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (104))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (((Active*)get_instance(bosslavasplashleft1_2901_instances, default_active_instance))->get_y()-112))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1687_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 0);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bosslavasplashleft1_2901_instances, it.current_index, default_active_instance))->get_y()-112);
            ((Active*)*it)->alterables->values.add(14, 1);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 6);
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_1687_49_end: ;
}
void Frames::event_func_12340()
{
    // event 1688_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1688_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (105))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1688_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(20));
            ((Active*)*it)->alterables->values.set(20, get_max(((Active*)*it)->alterables->values.get(20)-0.3, -12));
        }
    }
    event_1688_49_end: ;
}
void Frames::event_func_12341()
{
    // event 1689_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1689_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (105))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+96))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1689_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(20, 0);
            ((Active*)*it)->alterables->values.add(14, 1);
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(cameralimitbossleft_438_instances, it.current_index, default_active_instance))->get_x()+96);
            ((Active*)*it)->alterables->values.set(18, -15);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 6);
        media.play_id(SOUND_COMMON_EXPLODE2_98, -1, 1);
    }
    event_1689_49_end: ;
}
void Frames::event_func_12342()
{
    // event 1690_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1690_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (106))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1690_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(18));
            ((Active*)*it)->alterables->values.set(18, get_min(((Active*)*it)->alterables->values.get(18)+0.3, 15));
            ((Active*)*it)->alterables->values.add(0, 3);
        }
    }
    event_1690_49_end: ;
}
void Frames::event_func_12343()
{
    // event 1691_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1691_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (106))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(18)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (((Active*)get_instance(bosslavasplashleft1_2901_instances, default_active_instance))->get_y()-128))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1691_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1-1);
        }
    }
    event_1691_49_end: ;
}
void Frames::event_func_12344()
{
    // event 1692_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1692_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (106))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (((Active*)get_instance(bosslavasplashleft1_2901_instances, default_active_instance))->get_y()+200))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1692_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bosssyntaxsquidshoulderright_2886_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2886_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bosssyntaxsquidshoulderleft_2887_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2887_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bosssyntaxsquidhead_2888_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhead_2888_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bosssyntaxsquidarmleft_2889_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmleft_2889_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bosssyntaxsquidarmright_2890_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmright_2890_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bosssyntaxsquidback_2885_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidback_2885_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bosssyntaxsquidclawleft_2893_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawleft_2893_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bosssyntaxsquidclawright_2892_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawright_2892_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 0);
            ((Active*)*it)->alterables->values.set(14, 0);
        }
        bosssyntaxsquidhitbox_2903_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_2903_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_1692_49_end: ;
}
void Frames::event_func_12345()
{
    // event 1693_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1693_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1693_49_end;
        bosssyntaxsquidshoulderleft_2887_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2887_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosssyntaxsquidshoulderright_2886_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2886_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+16, 0);
        }
        bosssyntaxsquidarmleft_2889_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmleft_2889_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosssyntaxsquidarmright_2890_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmright_2890_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosssyntaxsquidback_2885_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidback_2885_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosssyntaxsquidhead_2888_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhead_2888_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosssyntaxsquidclawleft_2893_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawleft_2893_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosssyntaxsquidclawright_2892_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawright_2892_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosssyntaxsquidhitbox_2903_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_2903_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1693_49_end: ;
}
void Frames::event_func_12346()
{
    // event 1694_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1694_49_end;
        bosssyntaxsquidhitbox_2903_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bosssyntaxsquidhitbox_2903_instances, playercharactersensor_400_instances)) goto event_1694_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1694_49_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1694_49_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1694_49_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 15);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(6, get_max(-15, get_min((((Active*)get_instance(player_406_instances))->get_y()-((Active*)get_single(bosssyntaxsquidhitbox_2903_instances, default_active_instance))->get_y())*0.5, 15)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(1, get_max(-15, get_min((((Active*)get_instance(player_406_instances))->get_x()-((Active*)get_single(bosssyntaxsquidhitbox_2903_instances, default_active_instance))->get_x())*0.5, 15)));
    }
    event_1694_49_end: ;
}
void Frames::event_func_12347()
{
    // event 1695_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1695_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (3))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1695_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(14, 1);
            ((Active*)*it)->alterables->values.set(2, 0);
        }
        effectwarning2_1879_instances.clear_selection();
        for (ObjectIterator it(effectwarning2_1879_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)get_instance(bosslavasplashright1_2902_instances, it.current_index, default_active_instance))->get_y()+40, frame_top()+global_values->get(17)-20));
            ((Active*)*it)->set_x(((Active*)get_instance(bosslavasplashright1_2902_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1695_49_end: ;
}
void Frames::event_func_12348()
{
    // event 1696_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1696_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (40))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1696_49_end;
        bossspikesphere_2898_instances.clear_selection();
        for (ObjectIterator it(bossspikesphere_2898_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bossspikesphere_2898_instances.has_selection()) goto event_1696_49_end;
        for (ObjectIterator it(bossspikesphere_2898_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(8));
            ((Active*)*it)->alterables->values.set(6, -15);
        }
    }
    event_1696_49_end: ;
}
void Frames::event_func_12349()
{
    // event 1697_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1697_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (90))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1697_49_end;
        bossspikesphere_2898_instances.clear_selection();
        for (ObjectIterator it(bossspikesphere_2898_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bossspikesphere_2898_instances.has_selection()) goto event_1697_49_end;
        for (ObjectIterator it(bossspikesphere_2898_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(8));
            ((Active*)*it)->alterables->values.set(6, -15);
        }
    }
    event_1697_49_end: ;
}
void Frames::event_func_12350()
{
    // event 1698_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1698_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (140))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1698_49_end;
        bossspikesphere_2898_instances.clear_selection();
        for (ObjectIterator it(bossspikesphere_2898_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bossspikesphere_2898_instances.has_selection()) goto event_1698_49_end;
        for (ObjectIterator it(bossspikesphere_2898_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(8));
            ((Active*)*it)->alterables->values.set(6, -15);
        }
    }
    event_1698_49_end: ;
}
void Frames::event_func_12351()
{
    // event 1699_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1699_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (240))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1699_49_end;
        bosssyntaxsquidhitbox_2903_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_2903_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (2))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_2903_instances.has_selection()) goto event_1699_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 5);
            ((Active*)*it)->alterables->values.set(14, 0);
        }
        for (ObjectIterator it(bosssyntaxsquidhitbox_2903_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 60);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        bosssyntaxsquidback_2885_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidback_2885_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bosssyntaxsquidshoulderright_2886_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2886_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bosssyntaxsquidshoulderleft_2887_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2887_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bosssyntaxsquidhead_2888_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhead_2888_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bosssyntaxsquidarmleft_2889_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmleft_2889_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bosssyntaxsquidarmright_2890_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmright_2890_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bosssyntaxsquidclawright_2892_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawright_2892_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bosssyntaxsquidclawleft_2893_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawleft_2893_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        for (ObjectIterator it(bosssyntaxsquidhitbox_2903_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
        }
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(17, 1);
        }
    }
    event_1699_49_end: ;
}
void Frames::event_func_12352()
{
    // event 1700_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1700_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (240))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1700_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 0);
            ((Active*)*it)->alterables->values.set(14, 0);
        }
        bosssyntaxsquidhitbox_2903_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_2903_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 50);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        bosssyntaxsquidback_2885_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidback_2885_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bosssyntaxsquidshoulderright_2886_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2886_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bosssyntaxsquidshoulderleft_2887_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2887_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bosssyntaxsquidhead_2888_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhead_2888_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bosssyntaxsquidarmleft_2889_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmleft_2889_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bosssyntaxsquidarmright_2890_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmright_2890_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bosssyntaxsquidclawright_2892_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawright_2892_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bosssyntaxsquidclawleft_2893_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawleft_2893_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        for (ObjectIterator it(bosssyntaxsquidhitbox_2903_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
        }
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(17, 1);
        }
    }
    event_1700_49_end: ;
}
void Frames::event_func_12353()
{
    // event 1701_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1701_49_end;
        bossspikesphere_2898_instances.clear_selection();
        for (ObjectIterator it(bossspikesphere_2898_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!bossspikesphere_2898_instances.has_selection()) goto event_1701_49_end;
        for (ObjectIterator it(bossspikesphere_2898_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6)+0.2, 15));
            ((Active*)*it)->alterables->values.add(5, ((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.sub(4, get_abs(((Active*)*it)->alterables->values.get(6)*2));
        }
    }
    event_1701_49_end: ;
}
void Frames::event_func_12354()
{
    // event 1702_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1702_49_end;
        bossspikesphere2_2899_instances.clear_selection();
        for (ObjectIterator it(bossspikesphere2_2899_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bossspikesphere_2898_instances, it.current_index));
            if (parent == NULL) goto pos_end_1702_49_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1702_49_0: ;
        }
        for (ObjectIterator it(bossspikesphere2_2899_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(bossspikesphere_2898_instances, it.current_index, default_active_instance))->alterables->values.get(4), 0);
        }
    }
    event_1702_49_end: ;
}
void Frames::event_func_12355()
{
    // event 1703_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1703_49_end;
        bossspikesphere_2898_instances.clear_selection();
        for (ObjectIterator it(bossspikesphere_2898_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (((Active*)get_single(bossspikesphere_2898_instances, default_active_instance))->alterables->values.get(8)))) { it.deselect(); continue; }
        }
        if (!bossspikesphere_2898_instances.has_selection()) goto event_1703_49_end;
        for (ObjectIterator it(bossspikesphere_2898_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1703_49_end: ;
}
void Frames::event_func_12356()
{
    // event 1704_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1704_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) <= (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1704_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, get_min(((Active*)*it)->alterables->values.get(12)+1, 20));
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+1, 30));
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-2, 45));
            ((Active*)*it)->alterables->values.set(8, get_min(((Active*)*it)->alterables->values.get(8)+2, 135));
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-1, 5));
        }
        bosssyntaxsquidshoulderleft_2887_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2887_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bosssyntaxsquidshoulderright_2886_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2886_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1704_49_end: ;
}
void Frames::event_func_12357()
{
    // event 1705_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1705_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) <= (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (180))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1705_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, (((Active*)*it)->alterables->values.get(2)*9)*0.1);
        }
    }
    event_1705_49_end: ;
}
