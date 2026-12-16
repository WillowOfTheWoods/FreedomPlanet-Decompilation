#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_restart_23()
{
    event_func_5321();
    event_func_5322();
    event_func_86();
    event_func_1313();
}
void Frames::event_func_5323()
{
    // event 1728_23
    {
        if (!(group_main_engine_1)) goto event_1728_23_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1728_23_end: ;
}
void Frames::loop_trigger_deactivate_boss_23()
{
    event_func_5323();
}
void Frames::event_func_5324()
{
    // event 1840_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1840_23_end;
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (loop_boss_explode_index))) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1013_instances.has_selection()) goto event_1840_23_end;
        FrameObject * single_instance_1840_23_0; single_instance_1840_23_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssnakebody_1013_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1840_23_0 == NULL)
                    single_instance_1840_23_0 = new_obj;
            }
        }
        if (single_instance_1840_23_0 == NULL) {
            single_instance_1840_23_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1840_23_0->destroy();
        }
        ((Active*)((Active*)single_instance_1840_23_0))->get_movement()->set_speed(70+randrange_event(30));
        ((Active*)((Active*)single_instance_1840_23_0))->force_frame(33);
        ((Active*)((Active*)single_instance_1840_23_0))->alterables->values.set(0, -999);
        ((Active*)((Active*)single_instance_1840_23_0))->set_direction(pick_random(15, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15));
    }
    event_1840_23_end: ;
}
void Frames::event_func_5325()
{
    // event 1841_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1841_23_end;
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (loop_boss_explode_index))) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1013_instances.has_selection()) goto event_1841_23_end;
        FrameObject * single_instance_1841_23_0; single_instance_1841_23_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssnakebody_1013_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1841_23_0 == NULL)
                    single_instance_1841_23_0 = new_obj;
            }
        }
        if (single_instance_1841_23_0 == NULL) {
            single_instance_1841_23_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1841_23_0->destroy();
        }
        ((Active*)((Active*)single_instance_1841_23_0))->get_movement()->set_speed(70+randrange_event(30));
        ((Active*)((Active*)single_instance_1841_23_0))->force_frame(30);
        ((Active*)((Active*)single_instance_1841_23_0))->alterables->values.set(0, -999);
        ((Active*)((Active*)single_instance_1841_23_0))->set_direction(pick_random(15, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15));
    }
    event_1841_23_end: ;
}
void Frames::event_func_5326()
{
    // event 1842_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1842_23_end;
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (loop_boss_explode_index))) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1013_instances.has_selection()) goto event_1842_23_end;
        FrameObject * single_instance_1842_23_0; single_instance_1842_23_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssnakebody_1013_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1842_23_0 == NULL)
                    single_instance_1842_23_0 = new_obj;
            }
        }
        if (single_instance_1842_23_0 == NULL) {
            single_instance_1842_23_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1842_23_0->destroy();
        }
        ((Active*)((Active*)single_instance_1842_23_0))->get_movement()->set_speed(70+randrange_event(30));
        ((Active*)((Active*)single_instance_1842_23_0))->force_frame(31);
        ((Active*)((Active*)single_instance_1842_23_0))->alterables->values.set(0, -999);
        ((Active*)((Active*)single_instance_1842_23_0))->set_direction(pick_random(15, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15));
    }
    event_1842_23_end: ;
}
void Frames::event_func_5327()
{
    // event 1843_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1843_23_end;
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (loop_boss_explode_index))) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1013_instances.has_selection()) goto event_1843_23_end;
        FrameObject * single_instance_1843_23_0; single_instance_1843_23_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssnakebody_1013_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1843_23_0 == NULL)
                    single_instance_1843_23_0 = new_obj;
            }
        }
        if (single_instance_1843_23_0 == NULL) {
            single_instance_1843_23_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1843_23_0->destroy();
        }
        ((Active*)((Active*)single_instance_1843_23_0))->get_movement()->set_speed(70+randrange_event(30));
        ((Active*)((Active*)single_instance_1843_23_0))->force_frame(32);
        FrameObject * single_instance_1843_23_1; single_instance_1843_23_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssnakebody_1013_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1843_23_1 == NULL)
                    single_instance_1843_23_1 = new_obj;
            }
        }
        if (single_instance_1843_23_1 == NULL) {
            single_instance_1843_23_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1843_23_1->destroy();
        }
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        ((Active*)((Active*)single_instance_1843_23_0))->alterables->values.set(0, -999);
        ((Active*)((Active*)single_instance_1843_23_0))->set_direction(pick_random(15, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15));
    }
    event_1843_23_end: ;
}
void Frames::loop_boss_explode_23()
{
    event_func_5324();
    event_func_5325();
    event_func_5326();
    event_func_5327();
}
void Frames::event_func_5328()
{
    // event 2039_23
    {
        if (!(group_main_engine_1)) goto event_2039_23_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_boss_ogg_136, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2039_23_end: ;
}
void Frames::loop_play_music_4_23()
{
    event_func_5328();
}
void Frames::event_func_5329()
{
    // event 2043_23
    {
        if (!(group_main_engine_1)) goto event_2043_23_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play_id(SOUND_M_GAMEOVER_22, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2043_23_end: ;
}
void Frames::loop_play_music_8_23()
{
    event_func_5329();
}
void Frames::loop_wrapper_sound_hurt1_23(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_23(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_23(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_23(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_23(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_23(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_23(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_23(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_23(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_sound_dig2_23(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_23(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_23(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_23(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_23(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_23(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_23(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_23(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_23(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_23(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_23(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_23(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_23(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_23(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_23(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_23(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_23(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_23(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_23(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_sound_attack1_23(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_23(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_23(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_23(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_23(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_23();
}
void Frames::loop_wrapper_sound_uppercut3_23(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_23(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_23(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_23(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_23(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_23(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_23(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_23(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_23(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_23();
}
void Frames::loop_wrapper_play_music_5_23(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_22();
}
void Frames::loop_wrapper_play_music_6_23(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_22();
}
void Frames::loop_wrapper_sound_go0_23(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_23(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_23(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_23(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_22();
}
void Frames::loop_wrapper_sound_explode3_23(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_23(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_23(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_23(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_23(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::event_func_5330()
{
    // event 1743_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1)) goto event_1743_23_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) == (5))) goto event_1743_23_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(6))) goto event_1743_23_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, 0);
        ((Active*)((Active*)col_instance_1))->force_animation(0);
        ((Active*)((Active*)col_instance_1))->force_animation(7);
    }
    event_1743_23_end: ;
}
void Frames::col_12_23()
{
    event_func_5330();
}
void Frames::event_func_5331()
{
    // event 1784_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1784_23_end;
        ((Active*)((Active*)col_instance_2))->get_movement()->bounce(true);
        ((Active*)((Active*)col_instance_2))->alterables->values.add(2, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+4, 4));
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_1784_23_end: ;
}
void Frames::col_15_23()
{
    event_func_5331();
}
void Frames::event_func_5332()
{
    // event 1783_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1783_23_end;
        ((Active*)((Active*)col_instance_1))->get_movement()->bounce(true);
        ((Active*)((Active*)col_instance_1))->alterables->values.add(2, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+4, 4));
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_1783_23_end: ;
}
void Frames::col_25_23()
{
    event_func_5332();
}
void Frames::test_collisions_23()
{
    test_collisions(qualifier_8, effectsdebris_336_instances, 2147483648, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 1073741824, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_20, playerprojectile_337_instances, 536870912, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(layerchangeswitch_421_instances, halfcorkscrewright_960_instances, 1, 1, (EventFunction)&Frames::col_4_20);
    test_collisions(shieldflamefront_333_instances, bossfireball_985_instances, 1, 1, (EventFunction)&Frames::col_7_22);
    test_collisions(playersensorrightbig_410_instances, breakablerock2_1025_instances, 1, 1, (EventFunction)&Frames::col_1_16);
    test_collisions(layerchangeswitch_421_instances, halfcorkscrewleft_959_instances, 2, 1, (EventFunction)&Frames::col_5_20);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 1, 1, (EventFunction)&Frames::col_11_20);
    test_collisions(qualifier_7, playerreflect_464_instances, 268435456, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, enemypellet_881_instances, 134217728, 2, (EventFunction)&Frames::col_8_20);
    test_collisions(shieldearth_331_instances, bossboulder_1080_instances, 1, 1, (EventFunction)&Frames::col_12_23);
    test_collisions(playersensorleftbig_408_instances, breakablerock2_1025_instances, 1, 2, (EventFunction)&Frames::col_11_16);
    test_collisions(qualifier_20, objectcrystal_296_instances, 67108864, 1, (EventFunction)&Frames::col_6_13);
    test_collisions_save(qualifier_11, bossbouncemode_1098_instances, 536870912, 1, (EventFunction)&Frames::col_15_23);
    test_collisions(qualifier_8, playerreflect_464_instances, 33554432, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 16777216, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_7, effectsdebris_336_instances, 8388608, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_8, objectcrystal_296_instances, 4194304, 4, (EventFunction)&Frames::col_8_13);
    ObjectList::iterator it1, it2;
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
    for (it1 = bossfireball_985_instances.begin(); it1 != bossfireball_985_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_27_22();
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
    for (it1 = bossbouncemode_1098_instances.begin(); it1 != bossbouncemode_1098_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background_save()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_25_23();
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
}
void Frames::event_func_5333()
{
    // event 572_23
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_572_23_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_572_23_end;
        if (!((global_values->get(1)) != (5))) goto event_572_23_end;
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
        {
            loop_death_running = true;
            int times = int(1);
            loop_death_index = 0;
            while (loop_death_index < times) {
                loop_death_23();
                if (!loop_death_running) break;
                loop_death_index++;
            }
        }
        // {}
        // {(133, 2): 'controllermusic_133_instances'}
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
    }
    event_572_23_end: ;
}
void Frames::event_func_5334()
{
    // event 573_23
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_573_23_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_573_23_end;
        if (!((global_values->get(1)) == (5))) goto event_573_23_end;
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
                loop_weaponpause_23();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(231, 32): 'functionmusic_231_instances', (232, 32): 'queuemusic_232_instances', (133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_573_23_end: ;
}
void Frames::event_func_5335()
{
    // event 591_23
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_591_23_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_591_23_end;
        if (!((global_values->get(1)) != (5))) goto event_591_23_end;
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
        {
            loop_death_running = true;
            int times = int(1);
            loop_death_index = 0;
            while (loop_death_index < times) {
                loop_death_23();
                if (!loop_death_running) break;
                loop_death_index++;
            }
        }
        // {}
        // {(133, 2): 'controllermusic_133_instances'}
    }
    event_591_23_end: ;
}
void Frames::event_func_5336()
{
    // event 592_23
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_592_23_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_592_23_end;
        if (!((global_values->get(1)) == (5))) goto event_592_23_end;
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
                loop_weaponpause_23();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_592_23_end: ;
}
void Frames::event_func_5337()
{
    // event 789_23
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_789_23_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_789_23_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_789_23_end;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4), 0));
        }
        FrameObject * single_instance_789_23_0; single_instance_789_23_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectjumppad_549_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_789_23_0 == NULL)
                    single_instance_789_23_0 = new_obj;
            }
        }
        if (single_instance_789_23_0 == NULL) {
            single_instance_789_23_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_789_23_0->destroy();
        }
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        {
            if (loops == NULL) goto dynamic_789_23_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_go_92+number_to_string(((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->flags.get(8)));
            if (dyn_it == (*loops).end()) goto dynamic_789_23_1_end;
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
        dynamic_789_23_1_end: ;
        // {}
        // {(1092, 2): 'objectjumppad_549_instances', (462, 2): 'playerskincarol_462_instances'}
    }
    event_789_23_end: ;
}
void Frames::event_func_5338()
{
    // event 800_23
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_800_23_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_800_23_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (25))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_800_23_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_800_23_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, sin_deg(((Active*)get_single(objectjumppad_549_instances, default_active_instance))->alterables->values.get(1))*-8.5);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, cos_deg(((Active*)get_single(objectjumppad_549_instances, default_active_instance))->alterables->values.get(1))*-8.5);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        FrameObject * single_instance_800_23_0; single_instance_800_23_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectjumppad_549_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_800_23_0 == NULL)
                    single_instance_800_23_0 = new_obj;
            }
        }
        if (single_instance_800_23_0 == NULL) {
            single_instance_800_23_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_800_23_0->destroy();
        }
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(14, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(25, 0);
        {
            if (loops == NULL) goto dynamic_800_23_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_go_92+number_to_string(((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->flags.get(8)));
            if (dyn_it == (*loops).end()) goto dynamic_800_23_1_end;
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
        dynamic_800_23_1_end: ;
        // {}
        // {(1092, 2): 'objectjumppad_549_instances', (462, 2): 'playerskincarol_462_instances'}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(21, 1);
    }
    event_800_23_end: ;
}
void Frames::event_func_5339()
{
    // event 1323_23
    {
        if (!(group_main_engine_1)) goto event_1323_23_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1323_23_end;
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(masterringloss_448_instances))->alterables->values.set(0, 4);
        ((Active*)get_instance(masterringloss_448_instances))->alterables->values.set(1, ((Active*)get_single(monitoricon_349_instances, default_active_instance))->get_x()+16);
        ((Active*)get_instance(masterringloss_448_instances))->alterables->values.set(2, ((Active*)get_single(monitoricon_349_instances, default_active_instance))->get_y()+8);
        ((Active*)get_instance(masterringloss_448_instances))->alterables->values.set(9, 1);
        {
            loop_spawn_rings_running = true;
            int times = int(6);
            loop_spawn_rings_index = 0;
            while (loop_spawn_rings_index < times) {
                loop_spawn_rings_23();
                if (!loop_spawn_rings_running) break;
                loop_spawn_rings_index++;
            }
        }
        // {}
        // {(349, 2): 'monitoricon_349_instances'}
        effectsheart_324_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(monitoricon_349_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsheart_324(parent->x + 16, parent->y + 10), parent->layer);
                effectsheart_324_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsheart_324(parent->x + 16, parent->y + 10), parent->layer);
                effectsheart_324_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsheart_324(parent->x + 16, parent->y + 10), parent->layer);
                effectsheart_324_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+randrange_event(16)-randrange_event(16));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+randrange_event(16)-randrange_event(16));
            ((Active*)*it)->alterables->values.set(1, randrange_event(36));
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
        }
    }
    event_1323_23_end: ;
}
void Frames::event_func_5340()
{
    // event 1509_23
    {
        if (!(group_main_engine_1)) goto event_1509_23_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1509_23_end;
        if (not_always_1509_23 > loop_count) {
            not_always_1509_23 = loop_count + 2;
            goto event_1509_23_end;
        }
        not_always_1509_23 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1509_23_end: ;
}
void Frames::event_func_5341()
{
    // event 1510_23
    {
        if (!(group_main_engine_1)) goto event_1510_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (48))) goto event_1510_23_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(2)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1510_23_end;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        // select single: false false true
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                effectswhiteburst_5_instances.add_back();
            }
        }
    }
    event_1510_23_end: ;
}
void Frames::event_func_5342()
{
    // event 1511_23
    {
        if (!(group_main_engine_1)) goto event_1511_23_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1511_23_end;
        if (not_always_1511_23 > loop_count) {
            not_always_1511_23 = loop_count + 2;
            goto event_1511_23_end;
        }
        not_always_1511_23 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1511_23_end: ;
}
void Frames::event_func_5343()
{
    // event 1513_23
    {
        if (!(group_main_engine_1)) goto event_1513_23_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1513_23_end;
        if (not_always_1513_23 > loop_count) {
            not_always_1513_23 = loop_count + 2;
            goto event_1513_23_end;
        }
        not_always_1513_23 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1513_23_end: ;
}
void Frames::event_func_5344()
{
    // event 1514_23
    {
        if (!(group_main_engine_1)) goto event_1514_23_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1514_23_end;
        if (not_always_1514_23 > loop_count) {
            not_always_1514_23 = loop_count + 2;
            goto event_1514_23_end;
        }
        not_always_1514_23 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1514_23_end: ;
}
void Frames::event_func_5345()
{
    // event 1516_23
    {
        if (!(group_main_engine_1)) goto event_1516_23_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1516_23_end;
        if (not_always_1516_23 > loop_count) {
            not_always_1516_23 = loop_count + 2;
            goto event_1516_23_end;
        }
        not_always_1516_23 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 90);
        }
    }
    event_1516_23_end: ;
}
void Frames::event_func_5346()
{
    // event 1517_23
    {
        if (!(group_main_engine_1)) goto event_1517_23_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (7))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1517_23_end;
        if (not_always_1517_23 > loop_count) {
            not_always_1517_23 = loop_count + 2;
            goto event_1517_23_end;
        }
        not_always_1517_23 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1517_23_end: ;
}
void Frames::event_func_5347()
{
    // event 1518_23
    {
        if (!(group_main_engine_1)) goto event_1518_23_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (8))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1518_23_end;
        if (not_always_1518_23 > loop_count) {
            not_always_1518_23 = loop_count + 2;
            goto event_1518_23_end;
        }
        not_always_1518_23 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 270);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1518_23_end: ;
}
void Frames::event_func_5348()
{
    // event 1519_23
    {
        if (!(group_main_engine_1)) goto event_1519_23_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (9))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1519_23_end;
        if (not_always_1519_23 > loop_count) {
            not_always_1519_23 = loop_count + 2;
            goto event_1519_23_end;
        }
        not_always_1519_23 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.set(1, -4.5);
        }
    }
    event_1519_23_end: ;
}
void Frames::event_func_5349()
{
    // event 1520_23
    {
        if (!(group_main_engine_1)) goto event_1520_23_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1520_23_end;
        playersensorbottombig_414_instances.clear_selection();
        objectjumppad_549_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, objectjumppad_549_instances)) goto event_1520_23_end;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (-4.5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1520_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (2))) goto event_1520_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (48))) goto event_1520_23_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 48);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(objectjumppad_549_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, -1);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->flags.disable(8);
        }
    }
    event_1520_23_end: ;
}
void Frames::event_func_5350()
{
    // event 1521_23
    {
        if (!(group_main_engine_1)) goto event_1521_23_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (10))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1521_23_end;
        if (not_always_1521_23 > loop_count) {
            not_always_1521_23 = loop_count + 2;
            goto event_1521_23_end;
        }
        not_always_1521_23 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1521_23_end: ;
}
void Frames::event_func_5351()
{
    // event 1522_23
    {
        if (!(group_main_engine_1)) goto event_1522_23_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (11))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1522_23_end;
        if (not_always_1522_23 > loop_count) {
            not_always_1522_23 = loop_count + 2;
            goto event_1522_23_end;
        }
        not_always_1522_23 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 270);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1522_23_end: ;
}
void Frames::event_func_5352()
{
    // event 1542_23
    {
        if (!(group_main_engine_1)) goto event_1542_23_end;
        breakablerock2_1025_instances.clear_selection();
        for (ObjectIterator it(breakablerock2_1025_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1542_23_end: ;
}
void Frames::event_func_5353()
{
    // event 1543_23
    bool or_result_1543_23 = false;
    bool or_temp_result_1543_23_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1543_23_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (6))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1543_23_0_end;
        or_result_1543_23 = true;
        or_temp_result_1543_23_0 = true;
    }
    or_event_1543_23_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_1543_23_0) {
        playermovementvalues_245_instances.save_selection();
    }
    // event 1543_23
    bool or_temp_result_1543_23_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1543_23_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1543_23_1_end;
        or_result_1543_23 = true;
        or_temp_result_1543_23_1 = true;
    }
    or_event_1543_23_1_end: ;
    if (or_temp_result_1543_23_1) {
        playermovementvalues_245_instances.save_selection();
    }
    // event 1543_23
    bool or_temp_result_1543_23_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1543_23_2_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1543_23_2_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(1))) > (5))) goto or_event_1543_23_2_end;
        or_result_1543_23 = true;
        or_temp_result_1543_23_2 = true;
        or_event_1543_23_2_end: ;
        if (or_temp_result_1543_23_2) {
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_1543_23) goto or_final_or_event_1543_23_2_end;
        playermovementvalues_245_instances.empty_selection();
        if (or_temp_result_1543_23_0 || or_temp_result_1543_23_1 || or_temp_result_1543_23_2) {
            playermovementvalues_245_instances.restore_selection();
        }
        breakablerock2_1025_instances.clear_selection();
        for (ObjectIterator it(breakablerock2_1025_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1543_23_2_end: ;
}
void Frames::event_func_5354()
{
    // event 1545_23
    bool or_result_1545_23 = false;
    bool or_temp_result_1545_23_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1545_23_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1545_23_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1545_23_0_end;
        playersensorleftbig_408_instances.clear_selection();
        breakablerock2_1025_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, breakablerock2_1025_instances)) goto or_event_1545_23_0_end;
        or_result_1545_23 = true;
        or_temp_result_1545_23_0 = true;
    }
    or_event_1545_23_0_end: ;
    breakablerock2_1025_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    playersensorleftbig_408_instances.clear_saved_selection();
    if (or_temp_result_1545_23_0) {
        breakablerock2_1025_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
    }
    // event 1545_23
    bool or_temp_result_1545_23_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1545_23_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1545_23_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1545_23_1_end;
        playersensorrightbig_410_instances.clear_selection();
        breakablerock2_1025_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, breakablerock2_1025_instances)) goto or_event_1545_23_1_end;
        or_result_1545_23 = true;
        or_temp_result_1545_23_1 = true;
    }
    or_event_1545_23_1_end: ;
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_1545_23_1) {
        breakablerock2_1025_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1545_23
    bool or_temp_result_1545_23_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1545_23_2_end;
        shieldinstashield_376_instances.clear_selection();
        breakablerock2_1025_instances.clear_selection();
        if (!check_overlap(shieldinstashield_376_instances, breakablerock2_1025_instances)) goto or_event_1545_23_2_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1545_23_2_end;
        or_result_1545_23 = true;
        or_temp_result_1545_23_2 = true;
    }
    or_event_1545_23_2_end: ;
    shieldinstashield_376_instances.clear_saved_selection();
    if (or_temp_result_1545_23_2) {
        breakablerock2_1025_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        shieldinstashield_376_instances.save_selection();
    }
    // event 1545_23
    bool or_temp_result_1545_23_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1545_23_3_end;
        playerreflect_464_instances.clear_selection();
        breakablerock2_1025_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, breakablerock2_1025_instances)) goto or_event_1545_23_3_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_1545_23_3_end;
        or_result_1545_23 = true;
        or_temp_result_1545_23_3 = true;
    }
    or_event_1545_23_3_end: ;
    playerreflect_464_instances.clear_saved_selection();
    if (or_temp_result_1545_23_3) {
        breakablerock2_1025_instances.save_selection();
        playerreflect_464_instances.save_selection();
    }
    // event 1545_23
    bool or_temp_result_1545_23_4 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1545_23_4_end;
        thunderspark_356_instances.clear_selection();
        breakablerock2_1025_instances.clear_selection();
        if (!check_overlap(thunderspark_356_instances, breakablerock2_1025_instances)) goto or_event_1545_23_4_end;
        or_result_1545_23 = true;
        or_temp_result_1545_23_4 = true;
    }
    or_event_1545_23_4_end: ;
    thunderspark_356_instances.clear_saved_selection();
    if (or_temp_result_1545_23_4) {
        breakablerock2_1025_instances.save_selection();
        thunderspark_356_instances.save_selection();
    }
    // event 1545_23
    bool or_temp_result_1545_23_5 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1545_23_5_end;
        playerreflect_464_instances.clear_selection();
        breakablerock2_1025_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, breakablerock2_1025_instances)) goto or_event_1545_23_5_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_1545_23_5_end;
        or_result_1545_23 = true;
        or_temp_result_1545_23_5 = true;
        or_event_1545_23_5_end: ;
        if (or_temp_result_1545_23_5) {
            breakablerock2_1025_instances.save_selection();
            playerreflect_464_instances.save_selection();
        }
        if (!or_result_1545_23) goto or_final_or_event_1545_23_5_end;
        playersensorrightbig_410_instances.empty_selection();
        playerreflect_464_instances.empty_selection();
        thunderspark_356_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        breakablerock2_1025_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        shieldinstashield_376_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        if (or_temp_result_1545_23_0 || or_temp_result_1545_23_1 || or_temp_result_1545_23_2 || or_temp_result_1545_23_3 || or_temp_result_1545_23_4 || or_temp_result_1545_23_5) {
            breakablerock2_1025_instances.restore_selection();
        }
        if (or_temp_result_1545_23_0 || or_temp_result_1545_23_1 || or_temp_result_1545_23_2) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1545_23_3 || or_temp_result_1545_23_5) {
            playerreflect_464_instances.restore_selection();
        }
        if (or_temp_result_1545_23_1) {
            playersensorrightbig_410_instances.restore_selection();
        }
        if (or_temp_result_1545_23_2) {
            shieldinstashield_376_instances.restore_selection();
        }
        if (or_temp_result_1545_23_4) {
            thunderspark_356_instances.restore_selection();
        }
        if (or_temp_result_1545_23_0 || or_temp_result_1545_23_1) {
            playerothers_128_instances.restore_selection();
        }
        if (or_temp_result_1545_23_0) {
            playersensorleftbig_408_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 5);
        }
        for (ObjectIterator it(breakablerock2_1025_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(get_max(get_abs(((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(1)*1.5), 3)*((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(16), -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(6)/MathHelper()/2.0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1545_23_5_end: ;
}
void Frames::event_func_5355()
{
    // event 1546_23
    bool or_result_1546_23 = false;
    bool or_temp_result_1546_23_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1546_23_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1546_23_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1546_23_0_end;
        playersensorbottombig_414_instances.clear_selection();
        breakablerock2_1025_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, breakablerock2_1025_instances)) goto or_event_1546_23_0_end;
        or_result_1546_23 = true;
        or_temp_result_1546_23_0 = true;
    }
    or_event_1546_23_0_end: ;
    breakablerock2_1025_instances.clear_saved_selection();
    playersensorbottombig_414_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    if (or_temp_result_1546_23_0) {
        breakablerock2_1025_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
    }
    // event 1546_23
    bool or_temp_result_1546_23_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1546_23_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1546_23_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1546_23_1_end;
        playersensortopbig_412_instances.clear_selection();
        breakablerock2_1025_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, breakablerock2_1025_instances)) goto or_event_1546_23_1_end;
        or_result_1546_23 = true;
        or_temp_result_1546_23_1 = true;
        or_event_1546_23_1_end: ;
        playersensortopbig_412_instances.clear_saved_selection();
        if (or_temp_result_1546_23_1) {
            breakablerock2_1025_instances.save_selection();
            playersensortopbig_412_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            playerothers_128_instances.save_selection();
        }
        if (!or_result_1546_23) goto or_final_or_event_1546_23_1_end;
        playerothers_128_instances.empty_selection();
        playersensortopbig_412_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        breakablerock2_1025_instances.empty_selection();
        if (or_temp_result_1546_23_0 || or_temp_result_1546_23_1) {
            breakablerock2_1025_instances.restore_selection();
        }
        if (or_temp_result_1546_23_1) {
            playersensortopbig_412_instances.restore_selection();
        }
        if (or_temp_result_1546_23_0) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1546_23_0 || or_temp_result_1546_23_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1546_23_0 || or_temp_result_1546_23_1) {
            playerothers_128_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 5);
        }
        for (ObjectIterator it(breakablerock2_1025_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(1)/MathHelper()/2.0, -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(6));
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1546_23_1_end: ;
}
void Frames::event_func_5356()
{
    // event 1547_23
    {
        if (!(group_main_engine_1)) goto event_1547_23_end;
        monitoricon_349_instances.clear_selection();
        breakablerock2_1025_instances.clear_selection();
        if (!check_overlap(monitoricon_349_instances, breakablerock2_1025_instances)) goto event_1547_23_end;
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (9))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1547_23_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(10, 5);
        for (ObjectIterator it(breakablerock2_1025_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, -2+randrange_event(5));
            ((Active*)*it)->alterables->values.set(24, -3);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1547_23_end: ;
}
void Frames::event_func_5357()
{
    // event 1551_23
    {
        if (!(group_main_engine_1)) goto event_1551_23_end;
        if (((Active*)get_instance(levelgeyserplate_1016_instances))->is_near_border(-100)) goto event_1551_23_end;
        if (!((((Active*)get_instance(levelgeyserplate_1016_instances))->alterables->values.get(4)%MathHelper()%360) == (180))) goto event_1551_23_end;
        FrameObject * single_instance_1551_23_0; single_instance_1551_23_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(levelgeyserplate_1016_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1551_23_0 == NULL)
                    single_instance_1551_23_0 = new_obj;
            }
        }
        if (single_instance_1551_23_0 == NULL) {
            single_instance_1551_23_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1551_23_0->destroy();
        }
        media.play_id(SOUND_GEYSER_2_44, -1, 1);
        ((Active*)get_instance(levelgeyserplate_1016_instances))->alterables->flags.enable(6);
    }
    event_1551_23_end: ;
}
void Frames::event_func_5358()
{
    // event 1552_23
    {
        if (!(group_main_engine_1)) goto event_1552_23_end;
        if (((Active*)get_instance(levelgeyserplate_1016_instances))->is_near_border(-100)) goto event_1552_23_end;
        if (!((((Active*)get_instance(levelgeyserplate_1016_instances))->alterables->values.get(4)%MathHelper()%360) > (180))) goto event_1552_23_end;
        if (!((((Active*)get_instance(levelgeyserplate_1016_instances))->alterables->values.get(4)%MathHelper()%360) < (270))) goto event_1552_23_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (0))) goto event_1552_23_end;
        FrameObject * single_instance_1552_23_0; single_instance_1552_23_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(levelgeyserplate_1016_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust_322(parent->x + 0, parent->y + 10), parent->layer);
                if (single_instance_1552_23_0 == NULL)
                    single_instance_1552_23_0 = new_obj;
            }
        }
        if (single_instance_1552_23_0 == NULL) {
            single_instance_1552_23_0 = add_object(create_effectsdust_322(0, 0), 0);
            single_instance_1552_23_0->destroy();
        }
        ((Active*)((Active*)single_instance_1552_23_0))->move_back();
        ((Active*)((Active*)single_instance_1552_23_0))->set_x(((Active*)get_instance(levelgeyserplate_1016_instances))->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1552_23_0))->force_speed(10);
        ((Active*)((Active*)single_instance_1552_23_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_1552_23_0))->set_scale((9+randrange_event(5))*0.1);
    }
    event_1552_23_end: ;
}
void Frames::event_func_5359()
{
    // event 1553_23
    {
        if (!(group_main_engine_1)) goto event_1553_23_end;
        if (((Active*)get_instance(levelgeyserplate_1016_instances))->is_near_border(-100)) goto event_1553_23_end;
        if (!((((Active*)get_instance(levelgeyserplate_1016_instances))->alterables->values.get(4)%MathHelper()%360) > (180))) goto event_1553_23_end;
        if (!((((Active*)get_instance(levelgeyserplate_1016_instances))->alterables->values.get(4)%MathHelper()%360) < (270))) goto event_1553_23_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (1))) goto event_1553_23_end;
        if (!((((Active*)get_instance(levelgeyserplate_1016_instances))->get_y()) < (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) goto event_1553_23_end;
        FrameObject * single_instance_1553_23_0; single_instance_1553_23_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(levelgeyserplate_1016_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust_322(parent->x + 0, parent->y + 10), parent->layer);
                if (single_instance_1553_23_0 == NULL)
                    single_instance_1553_23_0 = new_obj;
            }
        }
        if (single_instance_1553_23_0 == NULL) {
            single_instance_1553_23_0 = add_object(create_effectsdust_322(0, 0), 0);
            single_instance_1553_23_0->destroy();
        }
        ((Active*)((Active*)single_instance_1553_23_0))->move_back();
        ((Active*)((Active*)single_instance_1553_23_0))->set_x(((Active*)get_instance(levelgeyserplate_1016_instances))->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1553_23_0))->force_speed(10);
        ((Active*)((Active*)single_instance_1553_23_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_1553_23_0))->set_scale((9+randrange_event(5))*0.1);
    }
    event_1553_23_end: ;
}
void Frames::event_func_5360()
{
    // event 1554_23
    {
        if (!(group_main_engine_1)) goto event_1554_23_end;
        if (((Active*)get_instance(levelgeyserplate_1016_instances))->is_near_border(-100)) goto event_1554_23_end;
        if (!((((Active*)get_instance(levelgeyserplate_1016_instances))->alterables->values.get(4)%MathHelper()%360) > (180))) goto event_1554_23_end;
        if (!((((Active*)get_instance(levelgeyserplate_1016_instances))->alterables->values.get(4)%MathHelper()%360) < (270))) goto event_1554_23_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (1))) goto event_1554_23_end;
        if (!((((Active*)get_instance(levelgeyserplate_1016_instances))->get_y()) >= (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) goto event_1554_23_end;
        effectsdust_322_instances.clear_selection();
        for (ObjectIterator it(effectsdust_322_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
            ((Active*)*it)->set_x(((Active*)get_instance(levelgeyserplate_1016_instances))->get_x()-20+randrange_event(41));
            ((Active*)*it)->force_speed(10);
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->set_scale((9+randrange_event(5))*0.1);
        }
        FrameObject * single_instance_1554_23_0; single_instance_1554_23_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(levelgeyserplate_1016_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_littlebubble_1084(parent->x + 0, parent->y + 10), parent->layer);
                if (single_instance_1554_23_0 == NULL)
                    single_instance_1554_23_0 = new_obj;
            }
        }
        if (single_instance_1554_23_0 == NULL) {
            single_instance_1554_23_0 = add_object(create_littlebubble_1084(0, 0), 0);
            single_instance_1554_23_0->destroy();
        }
    }
    event_1554_23_end: ;
}
