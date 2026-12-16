#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_sound_hurt0_62(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_62(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_62(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_62(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_62(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_62(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_62(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_play_music_2_62(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_59();
}
void Frames::loop_wrapper_sound_attack1_62(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_62(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_62(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_62(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_62(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_62(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_62(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_62(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_62(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_62(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_62(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_62(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_62(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_62(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_62();
}
void Frames::loop_wrapper_play_music_5_62(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_62();
}
void Frames::loop_wrapper_play_music_6_62(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_59();
}
void Frames::loop_wrapper_sound_go0_62(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_62(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_62(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_62(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_59();
}
void Frames::loop_wrapper_sound_explode3_62(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_62(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_62(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_62(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_62(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::event_func_13959()
{
    // event 2069_62
    {
        if (!(group_main_engine_1)) goto event_2069_62_end;
        if (!(((Active*)col_instance_1)->flags & VISIBLE)) goto event_2069_62_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(2))) goto event_2069_62_end;
        media.play_id(SOUND_MILLA_REFLECT_219, -1, 1);
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(2);
        ((Active*)((Active*)col_instance_2))->get_movement()->bounce(true);
    }
    event_2069_62_end: ;
}
void Frames::col_1_62()
{
    event_func_13959();
}
void Frames::event_func_13960()
{
    // event 1832_62
    {
        if (!(group_main_engine_1)) goto event_1832_62_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_on(6))) goto event_1832_62_end;
        FrameObject * single_instance_1832_62_0; single_instance_1832_62_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion01_326(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1832_62_0 == NULL)
                single_instance_1832_62_0 = new_obj;
        }
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, -5);
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_62();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {}
    }
    event_1832_62_end: ;
}
void Frames::col_16_62()
{
    event_func_9145();
    event_func_9146();
    event_func_13960();
}
void Frames::event_func_13961()
{
    // event 2068_62
    {
        if (!(group_main_engine_1)) goto event_2068_62_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(2))) goto event_2068_62_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2068_62_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2068_62_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
        bosssparky_3344_instances.clear_selection();
        for (ObjectIterator it(bosssparky_3344_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 3);
        }
    }
    event_2068_62_end: ;
}
void Frames::event_func_13962()
{
    // event 2072_62
    {
        if (!(group_main_engine_1)) goto event_2072_62_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(2))) goto event_2072_62_end;
        ((Active*)((Active*)col_instance_2))->destroy();
        FrameObject * single_instance_2072_62_0; single_instance_2072_62_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_2072_62_0 == NULL)
                single_instance_2072_62_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_2072_62_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)((Active*)single_instance_2072_62_0))->force_speed(100);
    }
    event_2072_62_end: ;
}
void Frames::col_23_62()
{
    event_func_13961();
    event_func_13962();
}
void Frames::event_func_13963()
{
    // event 2067_62
    {
        if (!(group_main_engine_1)) goto event_2067_62_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_2067_62_0; single_instance_2067_62_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_2067_62_0 == NULL)
                single_instance_2067_62_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_2067_62_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)((Active*)single_instance_2067_62_0))->force_speed(50);
    }
    event_2067_62_end: ;
}
void Frames::col_36_62()
{
    event_func_13963();
}
void Frames::test_collisions_62()
{
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions_save(playerreflect_464_instances, bosssparkyplasmashot_2582_instances, 1, 1, (EventFunction)&Frames::col_1_62);
    test_collisions(qualifier_7, playerprojectile_337_instances, 1073741824, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(enemyrotorbladespikes_2218_instances, enemyelitemask_2527_instances, 1, 1, (EventFunction)&Frames::col_5_36);
    test_collisions(shieldwater_335_instances, enemybullfragbubble_2339_instances, 1, 1, (EventFunction)&Frames::col_10_39);
    test_collisions(qualifier_8, playerreflect_464_instances, 2147483648, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 536870912, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(playercharactersensor_400_instances, gimmickfireball_1112_instances, 1, 1, (EventFunction)&Frames::col_10_24);
    test_collisions(qualifier_8, objectcrystal_296_instances, 268435456, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(playercharactersensor_400_instances, enemybullfragbubble_2339_instances, 2, 2, (EventFunction)&Frames::col_16_39);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(enemytrooperlaser_2524_instances, enemyelite_2526_instances, 1, 1, (EventFunction)&Frames::col_10_43);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 4, 1, (EventFunction)&Frames::col_11_60);
    test_collisions(playerreflect_464_instances, enemytrooperlaser_2524_instances, 4, 2, (EventFunction)&Frames::col_15_29);
    test_collisions(qualifier_20, playerprojectile_337_instances, 134217728, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 67108864, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(enemylimiter_367_instances, enemyrotorblade_2219_instances, 1, 1, (EventFunction)&Frames::col_16_62);
    test_collisions(qualifier_7, playerreflect_464_instances, 33554432, 8, (EventFunction)&Frames::col_3_13);
    test_collisions(hazardspikesup_577_instances, enemyrotorbladespikes_2218_instances, 1, 2, (EventFunction)&Frames::col_17_36);
    test_collisions(enemylimiter_367_instances, enemyelitemask_2527_instances, 2, 2, (EventFunction)&Frames::col_20_43);
    test_collisions(qualifier_7, effectsdebris_336_instances, 16777216, 2, (EventFunction)&Frames::col_0_13);
    test_collisions_save(playerreflect_464_instances, gimmickfireball_1112_instances, 16, 2, (EventFunction)&Frames::col_19_25);
    test_collisions(playerreflect_464_instances, enemybullfragbubble_2339_instances, 32, 4, (EventFunction)&Frames::col_3_39);
    test_collisions(player_406_instances, bosssparkyplasmashot_2582_instances, 2, 2, (EventFunction)&Frames::col_23_62);
    test_collisions(enemylimiter_367_instances, enemymeteorroller_2437_instances, 4, 1, (EventFunction)&Frames::col_6_39);
    test_collisions_save(playerreflect_464_instances, enemypellet_881_instances, 64, 2, (EventFunction)&Frames::col_23_60);
    test_collisions(qualifier_7, enemypellet_881_instances, 8388608, 4, (EventFunction)&Frames::col_24_60);
    test_collisions(qualifier_20, enemypellet_881_instances, 4194304, 8, (EventFunction)&Frames::col_4_60);
    test_collisions(qualifier_20, objectcrystal_296_instances, 2097152, 4, (EventFunction)&Frames::col_6_13);
    test_collisions_save(shieldflamefront_333_instances, gimmickfireball_1112_instances, 1, 4, (EventFunction)&Frames::col_26_24);
    ObjectList::iterator it1, it2;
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
    for (it1 = enemypellet_881_instances.begin(); it1 != enemypellet_881_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_27_60();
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
    for (it1 = bosssparkyplasmashot_2582_instances.begin(); it1 != bosssparkyplasmashot_2582_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_36_62();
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
}
void Frames::event_func_13964()
{
    // event 192_62
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_192_62_end;
        {
            loop_player01_interruption_control_running = true;
            int times = int(1);
            loop_player01_interruption_control_index = 0;
            while (loop_player01_interruption_control_index < times) {
                loop_player01_interruption_control_62();
                if (!loop_player01_interruption_control_running) break;
                loop_player01_interruption_control_index++;
            }
        }
        // {}
        // {}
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
        // {}
    }
    event_192_62_end: ;
}
void Frames::event_func_13965()
{
    // event 546_62
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_546_62_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_546_62_end;
        FrameObject * single_instance_546_62_0; single_instance_546_62_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_546_62_0 == NULL)
                    single_instance_546_62_0 = new_obj;
            }
        }
        if (single_instance_546_62_0 == NULL) {
            single_instance_546_62_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_546_62_0->destroy();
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
                loop_spawndebris_62();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_546_62_end: ;
}
void Frames::event_func_13966()
{
    // event 560_62
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_560_62_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_560_62_end;
        if (!((global_values->get(1)) == (5))) goto event_560_62_end;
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
                loop_weaponpause_62();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(231, 32): 'functionmusic_231_instances', (232, 32): 'queuemusic_232_instances', (133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_560_62_end: ;
}
void Frames::event_func_13967()
{
    // event 564_62
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_564_62_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_564_62_end;
        FrameObject * single_instance_564_62_0; single_instance_564_62_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_564_62_0 == NULL)
                    single_instance_564_62_0 = new_obj;
            }
        }
        if (single_instance_564_62_0 == NULL) {
            single_instance_564_62_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_564_62_0->destroy();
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
                loop_spawndebris_62();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_564_62_end: ;
}
void Frames::event_func_13968()
{
    // event 579_62
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_579_62_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_579_62_end;
        if (!((global_values->get(1)) == (5))) goto event_579_62_end;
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
                loop_weaponpause_62();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_579_62_end: ;
}
void Frames::event_func_13969()
{
    // event 701_62
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_701_62_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_701_62_end;
        FrameObject * single_instance_701_62_0; single_instance_701_62_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_701_62_0 == NULL)
                    single_instance_701_62_0 = new_obj;
            }
        }
        if (single_instance_701_62_0 == NULL) {
            single_instance_701_62_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_701_62_0->destroy();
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
                loop_spawndebris_62();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_701_62_end: ;
}
void Frames::event_func_13970()
{
    // event 1519_62
    {
        if (!(group_main_engine_1)) goto event_1519_62_end;
        levelcrankferris_3337_instances.clear_selection();
        for (ObjectIterator it(levelcrankferris_3337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(17, (((Active*)*it)->alterables->values.get(17)+1)%MathHelper()%50);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        levelcrankferrismask2_3322_instances.clear_selection();
        for (ObjectIterator it(levelcrankferrismask2_3322_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        levelcrankferrismask3_3323_instances.clear_selection();
        for (ObjectIterator it(levelcrankferrismask3_3323_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        levelcrankferrismask4_3324_instances.clear_selection();
        for (ObjectIterator it(levelcrankferrismask4_3324_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1519_62_end: ;
}
void Frames::event_func_13971()
{
    // event 1520_62
    {
        if (!(group_main_engine_1)) goto event_1520_62_end;
        levelcrankferris_3337_instances.clear_selection();
        for (ObjectIterator it(levelcrankferris_3337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (1))) { it.deselect(); continue; }
        }
        if (!levelcrankferris_3337_instances.has_selection()) goto event_1520_62_end;
        for (ObjectIterator it(levelcrankferris_3337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 9);
        }
    }
    event_1520_62_end: ;
}
void Frames::event_func_13972()
{
    // event 1521_62
    {
        if (!(group_main_engine_1)) goto event_1521_62_end;
        levelcrankferris_3337_instances.clear_selection();
        for (ObjectIterator it(levelcrankferris_3337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
        }
        if (!levelcrankferris_3337_instances.has_selection()) goto event_1521_62_end;
        for (ObjectIterator it(levelcrankferris_3337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -5);
            ((Active*)*it)->alterables->values.set(5, -5);
            ((Active*)*it)->alterables->values.sub(16, 1);
        }
    }
    event_1521_62_end: ;
}
void Frames::event_func_13973()
{
    // event 1522_62
    {
        if (!(group_main_engine_1)) goto event_1522_62_end;
        levelcrankferrismask_3321_instances.clear_selection();
        for (ObjectIterator it(levelcrankferrismask_3321_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(levelcrankferris_3337_instances, it.current_index));
            if (parent == NULL) goto pos_end_1522_62_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1522_62_0: ;
        }
        for (ObjectIterator it(levelcrankferrismask_3321_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/5)%MathHelper()%6);
        }
        levelcrankferrismask2_3322_instances.clear_selection();
        for (ObjectIterator it(levelcrankferrismask2_3322_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((((Active*)get_instance(levelcrankferris_3337_instances, it.current_index, default_active_instance))->alterables->values.get(8)*3+((Active*)get_instance(levelcrankferris_3337_instances, it.current_index, default_active_instance))->get_x())*0.25);
            ((Active*)*it)->set_y((((Active*)get_instance(levelcrankferris_3337_instances, it.current_index, default_active_instance))->alterables->values.get(9)*3+((Active*)get_instance(levelcrankferris_3337_instances, it.current_index, default_active_instance))->get_y())*0.25);
        }
        levelcrankferrismask3_3323_instances.clear_selection();
        for (ObjectIterator it(levelcrankferrismask3_3323_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((((Active*)get_instance(levelcrankferris_3337_instances, it.current_index, default_active_instance))->alterables->values.get(8)+((Active*)get_instance(levelcrankferris_3337_instances, it.current_index, default_active_instance))->get_x())*0.5);
            ((Active*)*it)->set_y((((Active*)get_instance(levelcrankferris_3337_instances, it.current_index, default_active_instance))->alterables->values.get(9)+((Active*)get_instance(levelcrankferris_3337_instances, it.current_index, default_active_instance))->get_y())*0.5);
        }
        levelcrankferrismask4_3324_instances.clear_selection();
        for (ObjectIterator it(levelcrankferrismask4_3324_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((((Active*)get_instance(levelcrankferris_3337_instances, it.current_index, default_active_instance))->alterables->values.get(8)+((Active*)get_instance(levelcrankferris_3337_instances, it.current_index, default_active_instance))->get_x()*3)*0.25);
            ((Active*)*it)->set_y((((Active*)get_instance(levelcrankferris_3337_instances, it.current_index, default_active_instance))->alterables->values.get(9)+((Active*)get_instance(levelcrankferris_3337_instances, it.current_index, default_active_instance))->get_y()*3)*0.25);
        }
        bgplatform1_3336_instances.clear_selection();
        for (ObjectIterator it(bgplatform1_3336_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/5)%MathHelper()%8);
        }
        bgsolarpanel_3233_instances.clear_selection();
        for (ObjectIterator it(bgsolarpanel_3233_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/4)%MathHelper()%20);
        }
    }
    event_1522_62_end: ;
}
void Frames::event_func_13974()
{
    // event 1523_62
    {
        if (!(group_main_engine_1)) goto event_1523_62_end;
        levelcrankferris_3337_instances.clear_selection();
        for (ObjectIterator it(levelcrankferris_3337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->alterables->flags.disable(6);
        }
    }
    event_1523_62_end: ;
}
void Frames::event_func_13975()
{
    // event 1524_62
    {
        if (!(group_main_engine_1)) goto event_1524_62_end;
        levelcrankferris_3337_instances.clear_selection();
        for (ObjectIterator it(levelcrankferris_3337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+12))) { it.deselect(); continue; }
        }
        if (!levelcrankferris_3337_instances.has_selection()) goto event_1524_62_end;
        for (ObjectIterator it(levelcrankferris_3337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1524_62_end: ;
}
void Frames::event_func_13976()
{
    // event 1525_62
    {
        if (!(group_main_engine_1)) goto event_1525_62_end;
        levelcrankferris_3337_instances.clear_selection();
        levelcrankferriscollisionstopper_3339_instances.clear_selection();
        if (!check_overlap(levelcrankferris_3337_instances, levelcrankferriscollisionstopper_3339_instances)) goto event_1525_62_end;
        for (ObjectIterator it(levelcrankferris_3337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1525_62_end: ;
}
void Frames::event_func_13977()
{
    // event 1526_62
    {
        if (!(group_main_engine_1)) goto event_1526_62_end;
        gimmickantigravspawner_3338_instances.clear_selection();
        for (ObjectIterator it(gimmickantigravspawner_3338_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%2);
        }
    }
    event_1526_62_end: ;
}
void Frames::event_func_13978()
{
    // event 1527_62
    {
        if (!(group_main_engine_1)) goto event_1527_62_end;
        gimmickantigravspawner_3338_instances.clear_selection();
        for (ObjectIterator it(gimmickantigravspawner_3338_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-96))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+96))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+240))) { it.deselect(); continue; }
        }
        if (!gimmickantigravspawner_3338_instances.has_selection()) goto event_1527_62_end;
        for (ObjectIterator it(gimmickantigravspawner_3338_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1527_62_end: ;
}
void Frames::event_func_13979()
{
    // event 1528_62
    {
        if (!(group_main_engine_1)) goto event_1528_62_end;
        player_406_instances.clear_selection();
        gimmickantigrav_3308_instances.clear_selection();
        if (!check_overlap(player_406_instances, gimmickantigrav_3308_instances)) goto event_1528_62_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6), -4));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
    }
    event_1528_62_end: ;
}
void Frames::event_func_13980()
{
    // event 1529_62
    {
        if (!(group_main_engine_1)) goto event_1529_62_end;
        player_406_instances.clear_selection();
        gimmickantigrav_3308_instances.clear_selection();
        if (!check_overlap(player_406_instances, gimmickantigrav_3308_instances)) goto event_1529_62_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) >= (0))) goto event_1529_62_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) <= (1))) goto event_1529_62_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 40);
    }
    event_1529_62_end: ;
}
void Frames::event_func_13981()
{
    // event 1530_62
    {
        if (!(group_main_engine_1)) goto event_1530_62_end;
        gimmickantigravspawner_3338_instances.clear_selection();
        for (ObjectIterator it(gimmickantigravspawner_3338_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!gimmickantigravspawner_3338_instances.has_selection()) goto event_1530_62_end;
        for (ObjectIterator it(gimmickantigravspawner_3338_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        media.play_id(SOUND_COMMON_ANTIGRAV_344, -1, 1);
    }
    event_1530_62_end: ;
}
void Frames::event_func_13982()
{
    // event 1531_62
    {
        if (!(group_main_engine_1)) goto event_1531_62_end;
        gimmickantigravspawner_3338_instances.clear_selection();
        for (ObjectIterator it(gimmickantigravspawner_3338_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!gimmickantigravspawner_3338_instances.has_selection()) goto event_1531_62_end;
        for (ObjectIterator it(gimmickantigravspawner_3338_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1531_62_end: ;
}
void Frames::event_func_13983()
{
    // event 1532_62
    {
        if (!(group_main_engine_1)) goto event_1532_62_end;
        gimmickantigravspawner_3338_instances.clear_selection();
        for (ObjectIterator it(gimmickantigravspawner_3338_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-96))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+96))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+240))) { it.deselect(); continue; }
        }
        if (!gimmickantigravspawner_3338_instances.has_selection()) goto event_1532_62_end;
        FrameObject * single_instance_1532_62_0; single_instance_1532_62_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickantigravspawner_3338_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickantigrav_3308(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1532_62_0 == NULL)
                    single_instance_1532_62_0 = new_obj;
            }
        }
        if (single_instance_1532_62_0 == NULL) {
            single_instance_1532_62_0 = add_object(create_gimmickantigrav_3308(0, 0), 0);
            single_instance_1532_62_0->destroy();
        }
    }
    event_1532_62_end: ;
}
void Frames::event_func_13984()
{
    // event 1533_62
    {
        if (!(group_main_engine_1)) goto event_1533_62_end;
        gimmickantigrav_3308_instances.clear_selection();
        for (ObjectIterator it(gimmickantigrav_3308_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-20);
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%8);
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1533_62_end: ;
}
void Frames::event_func_13985()
{
    // event 1534_62
    bool or_result_1534_62 = false;
    bool or_temp_result_1534_62_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1534_62_0_end;
        gimmickantigrav_3308_instances.clear_selection();
        for (ObjectIterator it(gimmickantigrav_3308_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (-32))) { it.deselect(); continue; }
        }
        if (!gimmickantigrav_3308_instances.has_selection()) goto or_event_1534_62_0_end;
        or_result_1534_62 = true;
        or_temp_result_1534_62_0 = true;
    }
    or_event_1534_62_0_end: ;
    gimmickantigrav_3308_instances.clear_saved_selection();
    if (or_temp_result_1534_62_0) {
        gimmickantigrav_3308_instances.save_selection();
    }
    // event 1534_62
    bool or_temp_result_1534_62_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1534_62_1_end;
        gimmickantigrav_3308_instances.clear_selection();
        for (ObjectIterator it(gimmickantigrav_3308_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (16))) { it.deselect(); continue; }
        }
        if (!gimmickantigrav_3308_instances.has_selection()) goto or_event_1534_62_1_end;
        or_result_1534_62 = true;
        or_temp_result_1534_62_1 = true;
        or_event_1534_62_1_end: ;
        if (or_temp_result_1534_62_1) {
            gimmickantigrav_3308_instances.save_selection();
        }
        if (!or_result_1534_62) goto or_final_or_event_1534_62_1_end;
        gimmickantigrav_3308_instances.clear_selection();
        if (or_temp_result_1534_62_0 || or_temp_result_1534_62_1) {
            gimmickantigrav_3308_instances.restore_selection();
        }
        for (ObjectIterator it(gimmickantigrav_3308_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    or_final_or_event_1534_62_1_end: ;
}
void Frames::event_func_13986()
{
    // event 1536_62
    {
        if (!(group_main_engine_1)) goto event_1536_62_end;
        player_406_instances.clear_selection();
        gimmickmagnetlauncherlight_3334_instances.clear_selection();
        if (!check_overlap(player_406_instances, gimmickmagnetlauncherlight_3334_instances)) goto event_1536_62_end;
        for (ObjectIterator it(gimmickmagnetlauncherlight_3334_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickmagnetlauncherlight_3334_instances.has_selection()) goto event_1536_62_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6), -4));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
    }
    event_1536_62_end: ;
}
void Frames::event_func_13987()
{
    // event 1537_62
    {
        if (!(group_main_engine_1)) goto event_1537_62_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_1537_62_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1537_62_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1537_62_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (95))) goto event_1537_62_end;
        playersensortopbig_412_instances.clear_selection();
        gimmickmagnetlauncher_3340_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, gimmickmagnetlauncher_3340_instances)) goto event_1537_62_end;
        for (ObjectIterator it(gimmickmagnetlauncher_3340_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)))) { it.deselect(); continue; }
        }
        if (!gimmickmagnetlauncher_3340_instances.has_selection()) goto event_1537_62_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 95);
        for (ObjectIterator it(gimmickmagnetlauncher_3340_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-((Active*)*it)->get_x());
        }
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
        for (ObjectIterator it(gimmickmagnetlauncher_3340_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1537_62_end: ;
}
void Frames::event_func_13988()
{
    // event 1538_62
    {
        if (!(group_main_engine_1)) goto event_1538_62_end;
        gimmickmagnetlauncher_3340_instances.clear_selection();
        for (ObjectIterator it(gimmickmagnetlauncher_3340_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
        }
        if (!gimmickmagnetlauncher_3340_instances.has_selection()) goto event_1538_62_end;
        for (ObjectIterator it(gimmickmagnetlauncher_3340_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+2, 0));
        }
    }
    event_1538_62_end: ;
}
void Frames::event_func_13989()
{
    // event 1539_62
    {
        if (!(group_main_engine_1)) goto event_1539_62_end;
        gimmickmagnetlauncher_3340_instances.clear_selection();
        for (ObjectIterator it(gimmickmagnetlauncher_3340_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickmagnetlauncher_3340_instances.has_selection()) goto event_1539_62_end;
        for (ObjectIterator it(gimmickmagnetlauncher_3340_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-2, 0));
        }
    }
    event_1539_62_end: ;
}
void Frames::event_func_13990()
{
    // event 1540_62
    {
        if (!(group_main_engine_1)) goto event_1540_62_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1540_62_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (95))) goto event_1540_62_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1540_62_end: ;
}
void Frames::event_func_13991()
{
    // event 1541_62
    {
        if (!(group_main_engine_1)) goto event_1541_62_end;
        gimmickmagnetlauncher_3340_instances.clear_selection();
        for (ObjectIterator it(gimmickmagnetlauncher_3340_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickmagnetlauncher_3340_instances.has_selection()) goto event_1541_62_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_1541_62_end;
        if (!check_not_overlap(gimmickmagnetlauncher_3340_instances, gimmickmagnetlauncherleft_3341_instances)) goto event_1541_62_end;
        for (ObjectIterator it(gimmickmagnetlauncher_3340_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-6);
        }
    }
    event_1541_62_end: ;
}
void Frames::event_func_13992()
{
    // event 1542_62
    {
        if (!(group_main_engine_1)) goto event_1542_62_end;
        gimmickmagnetlauncher_3340_instances.clear_selection();
        for (ObjectIterator it(gimmickmagnetlauncher_3340_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickmagnetlauncher_3340_instances.has_selection()) goto event_1542_62_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_1542_62_end;
        if (!check_not_overlap(gimmickmagnetlauncher_3340_instances, gimmickmagnetlauncherright_3342_instances)) goto event_1542_62_end;
        for (ObjectIterator it(gimmickmagnetlauncher_3340_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+6);
        }
    }
    event_1542_62_end: ;
}
void Frames::event_func_13993()
{
    // event 1543_62
    {
        if (!(group_main_engine_1)) goto event_1543_62_end;
        gimmickmagnetlauncher_3340_instances.clear_selection();
        for (ObjectIterator it(gimmickmagnetlauncher_3340_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickmagnetlauncher_3340_instances.has_selection()) goto event_1543_62_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)-((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) != (0))) goto event_1543_62_end;
        if (!(!media.is_sample_playing(SOUND_ROTATEBIG_165))) goto event_1543_62_end;
        media.play_id(SOUND_ROTATEBIG_165, -1, 1);
    }
    event_1543_62_end: ;
}
void Frames::event_func_13994()
{
    // event 1544_62
    {
        if (!(group_main_engine_1)) goto event_1544_62_end;
        gimmickmagnetlauncher_3340_instances.clear_selection();
        for (ObjectIterator it(gimmickmagnetlauncher_3340_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickmagnetlauncher_3340_instances.has_selection()) goto event_1544_62_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)-((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (0))) goto event_1544_62_end;
        if (!media.is_sample_playing(SOUND_ROTATEBIG_165)) goto event_1544_62_end;
        media.stop_sample(SOUND_ROTATEBIG_165);
    }
    event_1544_62_end: ;
}
void Frames::event_func_13995()
{
    // event 1545_62
    {
        if (!(group_main_engine_1)) goto event_1545_62_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (95))) goto event_1545_62_end;
        gimmickmagnetlauncher_3340_instances.clear_selection();
        for (ObjectIterator it(gimmickmagnetlauncher_3340_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickmagnetlauncher_3340_instances.has_selection()) goto event_1545_62_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(gimmickmagnetlauncher_3340_instances, default_active_instance))->get_action_y());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_single(gimmickmagnetlauncher_3340_instances, default_active_instance))->get_x()+((Active*)get_single(gimmickmagnetlauncher_3340_instances, default_active_instance))->alterables->values.get(1));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 15);
        for (ObjectIterator it(gimmickmagnetlauncher_3340_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)-((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2));
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/10)%MathHelper()%2);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 8);
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(50);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(50);
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
        }
        SavedSelection extra_gimmickmagnetlauncher_3340_instances(gimmickmagnetlauncher_3340_instances);
        // Problem objs: set([(3340, 2)])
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
        // {(3340, 2): 'extra_gimmickmagnetlauncher_3340_instances'}
        // {(3340, 2): 'extra_gimmickmagnetlauncher_3340_instances', (398, 2): 'playerskinmillatail_398_instances', (461, 2): 'playerskincaroltail_461_instances', (399, 2): 'playerskincarolbike_399_instances', (463, 2): 'playerskinmilla_463_instances', (436, 2): 'playerskinspade_436_instances', (467, 2): 'playerskintorque_467_instances', (462, 2): 'playerskincarol_462_instances'}
        for (SavedIterator it(extra_gimmickmagnetlauncher_3340_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 90);
        }
    }
    event_1545_62_end: ;
}
void Frames::event_func_13996()
{
    // event 1546_62
    {
        if (!(group_main_engine_1)) goto event_1546_62_end;
        gimmickmagnetlauncherlight_3334_instances.clear_selection();
        for (ObjectIterator it(gimmickmagnetlauncherlight_3334_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gimmickmagnetlauncher_3340_instances, it.current_index));
            if (parent == NULL) goto pos_end_1546_62_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1546_62_0: ;
        }
        for (ObjectIterator it(gimmickmagnetlauncherlight_3334_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(gimmickmagnetlauncher_3340_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
    }
    event_1546_62_end: ;
}
void Frames::event_func_13997()
{
    // event 1547_62
    bool or_result_1547_62 = false;
    bool or_temp_result_1547_62_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1547_62_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (95))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1547_62_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1547_62_0_end;
        or_result_1547_62 = true;
        or_temp_result_1547_62_0 = true;
    }
    or_event_1547_62_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_1547_62_0) {
        playerinput_19_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 1547_62
    bool or_temp_result_1547_62_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1547_62_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (95))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1547_62_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1547_62_1_end;
        or_result_1547_62 = true;
        or_temp_result_1547_62_1 = true;
        or_event_1547_62_1_end: ;
        if (or_temp_result_1547_62_1) {
            playerinput_19_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_1547_62) goto or_final_or_event_1547_62_1_end;
        playermovementvalues_245_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_1547_62_0 || or_temp_result_1547_62_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_1547_62_0 || or_temp_result_1547_62_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 1);
            ((Active*)*it)->alterables->values.set(19, 1);
            ((Active*)*it)->alterables->values.set(20, 1);
        }
        gimmickmagnetlauncher_3340_instances.clear_selection();
        for (ObjectIterator it(gimmickmagnetlauncher_3340_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(0);
        }
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        FrameObject * single_instance_1547_62_0; single_instance_1547_62_0 = NULL;
        // select single: true false false
        player_406_instances.clear_selection();
        for (ObjectIterator p_it(player_406_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_489(parent->x + 32, parent->y + -8), parent->layer);
                if (single_instance_1547_62_0 == NULL)
                    single_instance_1547_62_0 = new_obj;
            }
        }
        if (single_instance_1547_62_0 == NULL) {
            single_instance_1547_62_0 = add_object(create_effectsspringbeam_489(0, 0), 0);
            single_instance_1547_62_0->destroy();
        }
        ((Active*)((Active*)single_instance_1547_62_0))->set_angle(270, 0);
        ((Active*)((Active*)single_instance_1547_62_0))->set_scale(2);
        media.stop_sample(SOUND_ROTATEBIG_165);
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 1);
        }
    }
    or_final_or_event_1547_62_1_end: ;
}
void Frames::event_func_13998()
{
    // event 1548_62
    {
        if (!(group_main_engine_1)) goto event_1548_62_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (95))) goto event_1548_62_end;
        gimmickmagnetlauncher_3340_instances.clear_selection();
        for (ObjectIterator it(gimmickmagnetlauncher_3340_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1548_62_end: ;
}
void Frames::event_func_13999()
{
    // event 1549_62
    {
        if (!(group_main_engine_1)) goto event_1549_62_end;
        gimmickmagnetlauncher_3340_instances.clear_selection();
        for (ObjectIterator it(gimmickmagnetlauncher_3340_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickmagnetlauncher_3340_instances.has_selection()) goto event_1549_62_end;
        for (ObjectIterator it(gimmickmagnetlauncher_3340_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
    }
    event_1549_62_end: ;
}
void Frames::event_func_14000()
{
    // event 1550_62
    {
        if (!(group_main_engine_1)) goto event_1550_62_end;
        gimmickmagnetlauncher_3340_instances.clear_selection();
        for (ObjectIterator it(gimmickmagnetlauncher_3340_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(gimmickmagnetlauncher_3340_instances, default_active_instance))->alterables->values.get(0)))) { it.deselect(); continue; }
        }
        if (!gimmickmagnetlauncher_3340_instances.has_selection()) goto event_1550_62_end;
        for (ObjectIterator it(gimmickmagnetlauncher_3340_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x()-6, ((Active*)*it)->alterables->values.get(0)));
        }
    }
    event_1550_62_end: ;
}
void Frames::event_func_14001()
{
    // event 1551_62
    {
        if (!(group_main_engine_1)) goto event_1551_62_end;
        gimmickmagnetlauncher_3340_instances.clear_selection();
        for (ObjectIterator it(gimmickmagnetlauncher_3340_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(gimmickmagnetlauncher_3340_instances, default_active_instance))->alterables->values.get(0)))) { it.deselect(); continue; }
        }
        if (!gimmickmagnetlauncher_3340_instances.has_selection()) goto event_1551_62_end;
        for (ObjectIterator it(gimmickmagnetlauncher_3340_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x()+6, ((Active*)*it)->alterables->values.get(0)));
        }
    }
    event_1551_62_end: ;
}
void Frames::event_func_14002()
{
    // event 1553_62
    {
        if (!(group_main_engine_1)) goto event_1553_62_end;
        hazardspinmine_3343_instances.clear_selection();
        for (ObjectIterator it(hazardspinmine_3343_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3)+sin_deg(((Active*)*it)->alterables->values.get(4))*((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+2)%MathHelper()%360);
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/5)%MathHelper()%8);
            ((Active*)*it)->alterables->values.set(1, 5);
        }
    }
    event_1553_62_end: ;
}
void Frames::event_func_14003()
{
    // event 1554_62
    {
        if (!(group_main_engine_1)) goto event_1554_62_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) == (3))) goto event_1554_62_end;
        hazardspinmine_3343_instances.clear_selection();
        for (ObjectIterator it(hazardspinmine_3343_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1554_62_end: ;
}
void Frames::event_func_14004()
{
    // event 1652_62
    {
        if (!(group_main_engine_1)) goto event_1652_62_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1652_62_end;
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1652_62_0; single_instance_1652_62_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2527_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1652_62_0 == NULL)
                    single_instance_1652_62_0 = new_obj;
            }
        }
        if (single_instance_1652_62_0 == NULL) {
            single_instance_1652_62_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1652_62_0->destroy();
        }
        FrameObject * single_instance_1652_62_1; single_instance_1652_62_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2527_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1652_62_1 == NULL)
                    single_instance_1652_62_1 = new_obj;
            }
        }
        if (single_instance_1652_62_1 == NULL) {
            single_instance_1652_62_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1652_62_1->destroy();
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
                loop_spawndebris_62();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2527, 2): 'enemyelitemask_2527_instances'}
    }
    event_1652_62_end: ;
}
void Frames::event_func_14005()
{
    // event 1687_62
    bool or_result_1687_62 = false;
    bool or_temp_result_1687_62_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1687_62_0_end;
        enemysuperturretus_1843_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1843_instances.has_selection()) goto or_event_1687_62_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemysuperturretus_1843_instances, qualifier_7)) goto or_event_1687_62_0_end;
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1843_instances.has_selection()) goto or_event_1687_62_0_end;
        or_result_1687_62 = true;
        or_temp_result_1687_62_0 = true;
    }
    or_event_1687_62_0_end: ;
    qualifier_7.clear_saved_selection();
    enemysuperturretus_1843_instances.clear_saved_selection();
    if (or_temp_result_1687_62_0) {
        qualifier_7.save_selection();
        enemysuperturretus_1843_instances.save_selection();
    }
    // event 1687_62
    bool or_temp_result_1687_62_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1687_62_1_end;
        enemysuperturretus_1843_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1843_instances.has_selection()) goto or_event_1687_62_1_end;
        or_result_1687_62 = true;
        or_temp_result_1687_62_1 = true;
        or_event_1687_62_1_end: ;
        if (or_temp_result_1687_62_1) {
            enemysuperturretus_1843_instances.save_selection();
        }
        if (!or_result_1687_62) goto or_final_or_event_1687_62_1_end;
        enemysuperturretus_1843_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1687_62_0 || or_temp_result_1687_62_1) {
            enemysuperturretus_1843_instances.restore_selection();
        }
        if (or_temp_result_1687_62_0) {
            qualifier_7.restore_selection();
        }
        FrameObject * single_instance_1687_62_0; single_instance_1687_62_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysuperturretus_1843_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1687_62_0 == NULL)
                    single_instance_1687_62_0 = new_obj;
            }
        }
        if (single_instance_1687_62_0 == NULL) {
            single_instance_1687_62_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1687_62_0->destroy();
        }
        FrameObject * single_instance_1687_62_1; single_instance_1687_62_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysuperturretus_1843_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1687_62_1 == NULL)
                    single_instance_1687_62_1 = new_obj;
            }
        }
        if (single_instance_1687_62_1 == NULL) {
            single_instance_1687_62_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1687_62_1->destroy();
        }
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        ((Active*)((Active*)single_instance_1687_62_0))->set_direction(4);
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_62();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1843, 2): 'enemysuperturretus_1843_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
    }
    or_final_or_event_1687_62_1_end: ;
}
void Frames::event_func_14006()
{
    // event 1707_62
    {
        if (!(group_main_engine_1)) goto event_1707_62_end;
        enemybullfrag_2433_instances.clear_selection();
        for (ObjectIterator it(enemybullfrag_2433_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (10))) { it.deselect(); continue; }
        }
        if (!enemybullfrag_2433_instances.has_selection()) goto event_1707_62_end;
        FrameObject * single_instance_1707_62_0; single_instance_1707_62_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybullfrag_2433_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1707_62_0 == NULL)
                    single_instance_1707_62_0 = new_obj;
            }
        }
        if (single_instance_1707_62_0 == NULL) {
            single_instance_1707_62_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1707_62_0->destroy();
        }
        FrameObject * single_instance_1707_62_1; single_instance_1707_62_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybullfrag_2433_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1707_62_1 == NULL)
                    single_instance_1707_62_1 = new_obj;
            }
        }
        if (single_instance_1707_62_1 == NULL) {
            single_instance_1707_62_1 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1707_62_1->destroy();
        }
        ((Active*)((Active*)single_instance_1707_62_1))->set_direction(2);
        for (ObjectIterator it(enemybullfrag_2433_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -8);
        }
        {
            loop_spawndebris_running = true;
            int times = int(8);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_62();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2433, 2): 'enemybullfrag_2433_instances'}
        {
            if (loops == NULL) goto dynamic_1707_62_2_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1707_62_2_end;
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
        dynamic_1707_62_2_end: ;
        // {}
        // {(2433, 2): 'enemybullfrag_2433_instances'}
    }
    event_1707_62_end: ;
}
void Frames::event_func_14007()
{
    // event 1730_62
    bool or_result_1730_62 = false;
    bool or_temp_result_1730_62_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1730_62_0_end;
        enemyturretus_956_instances.clear_selection();
        for (ObjectIterator it(enemyturretus_956_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyturretus_956_instances.has_selection()) goto or_event_1730_62_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyturretus_956_instances, qualifier_7)) goto or_event_1730_62_0_end;
        for (ObjectIterator it(enemyturretus_956_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyturretus_956_instances.has_selection()) goto or_event_1730_62_0_end;
        or_result_1730_62 = true;
        or_temp_result_1730_62_0 = true;
    }
    or_event_1730_62_0_end: ;
    qualifier_7.clear_saved_selection();
    enemyturretus_956_instances.clear_saved_selection();
    if (or_temp_result_1730_62_0) {
        qualifier_7.save_selection();
        enemyturretus_956_instances.save_selection();
    }
    // event 1730_62
    bool or_temp_result_1730_62_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1730_62_1_end;
        enemyturretus_956_instances.clear_selection();
        for (ObjectIterator it(enemyturretus_956_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyturretus_956_instances.has_selection()) goto or_event_1730_62_1_end;
        or_result_1730_62 = true;
        or_temp_result_1730_62_1 = true;
        or_event_1730_62_1_end: ;
        if (or_temp_result_1730_62_1) {
            enemyturretus_956_instances.save_selection();
        }
        if (!or_result_1730_62) goto or_final_or_event_1730_62_1_end;
        enemyturretus_956_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1730_62_0 || or_temp_result_1730_62_1) {
            enemyturretus_956_instances.restore_selection();
        }
        if (or_temp_result_1730_62_0) {
            qualifier_7.restore_selection();
        }
        FrameObject * single_instance_1730_62_0; single_instance_1730_62_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyturretus_956_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1730_62_0 == NULL)
                    single_instance_1730_62_0 = new_obj;
            }
        }
        if (single_instance_1730_62_0 == NULL) {
            single_instance_1730_62_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1730_62_0->destroy();
        }
        FrameObject * single_instance_1730_62_1; single_instance_1730_62_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyturretus_956_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1730_62_1 == NULL)
                    single_instance_1730_62_1 = new_obj;
            }
        }
        if (single_instance_1730_62_1 == NULL) {
            single_instance_1730_62_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1730_62_1->destroy();
        }
        for (ObjectIterator it(enemyturretus_956_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_62();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (956, 2): 'enemyturretus_956_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1730_62_1_end: ;
}
void Frames::event_func_14008()
{
    // event 1750_62
    bool or_result_1750_62 = false;
    bool or_temp_result_1750_62_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1750_62_0_end;
        enemymeteorroller_2437_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2437_instances.has_selection()) goto or_event_1750_62_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemymeteorroller_2437_instances, qualifier_7)) goto or_event_1750_62_0_end;
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2437_instances.has_selection()) goto or_event_1750_62_0_end;
        or_result_1750_62 = true;
        or_temp_result_1750_62_0 = true;
    }
    or_event_1750_62_0_end: ;
    qualifier_7.clear_saved_selection();
    enemymeteorroller_2437_instances.clear_saved_selection();
    if (or_temp_result_1750_62_0) {
        qualifier_7.save_selection();
        enemymeteorroller_2437_instances.save_selection();
    }
    // event 1750_62
    bool or_temp_result_1750_62_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1750_62_1_end;
        enemymeteorroller_2437_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2437_instances.has_selection()) goto or_event_1750_62_1_end;
        or_result_1750_62 = true;
        or_temp_result_1750_62_1 = true;
        or_event_1750_62_1_end: ;
        if (or_temp_result_1750_62_1) {
            enemymeteorroller_2437_instances.save_selection();
        }
        if (!or_result_1750_62) goto or_final_or_event_1750_62_1_end;
        qualifier_7.empty_selection();
        enemymeteorroller_2437_instances.empty_selection();
        if (or_temp_result_1750_62_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1750_62_0 || or_temp_result_1750_62_1) {
            enemymeteorroller_2437_instances.restore_selection();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1750_62_0; single_instance_1750_62_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymeteorroller_2437_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1750_62_0 == NULL)
                    single_instance_1750_62_0 = new_obj;
            }
        }
        if (single_instance_1750_62_0 == NULL) {
            single_instance_1750_62_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1750_62_0->destroy();
        }
        FrameObject * single_instance_1750_62_1; single_instance_1750_62_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymeteorroller_2437_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1750_62_1 == NULL)
                    single_instance_1750_62_1 = new_obj;
            }
        }
        if (single_instance_1750_62_1 == NULL) {
            single_instance_1750_62_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1750_62_1->destroy();
        }
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        SavedSelection extra_enemymeteorroller_2437_instances(enemymeteorroller_2437_instances);
        // Problem objs: set([(2437, 2)])
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_62();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {(2437, 2): 'extra_enemymeteorroller_2437_instances'}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2437, 2): 'extra_enemymeteorroller_2437_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
        for (SavedIterator it(extra_enemymeteorroller_2437_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(11);
        }
    }
    or_final_or_event_1750_62_1_end: ;
}
void Frames::event_func_14009()
{
    // event 1788_62
    bool or_result_1788_62 = false;
    bool or_temp_result_1788_62_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1788_62_0_end;
        enemysaucerdebris_2783_instances.clear_selection();
        for (ObjectIterator it(enemysaucerdebris_2783_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) != (0))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2783_instances.has_selection()) goto or_event_1788_62_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemysaucerdebris_2783_instances, qualifier_7)) goto or_event_1788_62_0_end;
        for (ObjectIterator it(enemysaucerdebris_2783_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2783_instances.has_selection()) goto or_event_1788_62_0_end;
        or_result_1788_62 = true;
        or_temp_result_1788_62_0 = true;
    }
    or_event_1788_62_0_end: ;
    enemysaucerdebris_2783_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1788_62_0) {
        enemysaucerdebris_2783_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1788_62
    bool or_temp_result_1788_62_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1788_62_1_end;
        enemysaucerdebris_2783_instances.clear_selection();
        for (ObjectIterator it(enemysaucerdebris_2783_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) != (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2783_instances.has_selection()) goto or_event_1788_62_1_end;
        or_result_1788_62 = true;
        or_temp_result_1788_62_1 = true;
        or_event_1788_62_1_end: ;
        if (or_temp_result_1788_62_1) {
            enemysaucerdebris_2783_instances.save_selection();
        }
        if (!or_result_1788_62) goto or_final_or_event_1788_62_1_end;
        enemysaucerdebris_2783_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1788_62_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1788_62_0 || or_temp_result_1788_62_1) {
            enemysaucerdebris_2783_instances.restore_selection();
        }
        FrameObject * single_instance_1788_62_0; single_instance_1788_62_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysaucerdebris_2783_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1788_62_0 == NULL)
                    single_instance_1788_62_0 = new_obj;
            }
        }
        if (single_instance_1788_62_0 == NULL) {
            single_instance_1788_62_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1788_62_0->destroy();
        }
        for (ObjectIterator it(enemysaucerdebris_2783_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_62();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (2783, 2): 'enemysaucerdebris_2783_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1788_62_1_end: ;
}
void Frames::event_func_14010()
{
    // event 1811_62
    {
        if (!(group_main_engine_1)) goto event_1811_62_end;
        enemyghettoshell_1986_instances.clear_selection();
        for (ObjectIterator it(enemyghettoshell_1986_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (10))) { it.deselect(); continue; }
        }
        if (!enemyghettoshell_1986_instances.has_selection()) goto event_1811_62_end;
        FrameObject * single_instance_1811_62_0; single_instance_1811_62_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyghettoshell_1986_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1811_62_0 == NULL)
                    single_instance_1811_62_0 = new_obj;
            }
        }
        if (single_instance_1811_62_0 == NULL) {
            single_instance_1811_62_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1811_62_0->destroy();
        }
        FrameObject * single_instance_1811_62_1; single_instance_1811_62_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyghettoshell_1986_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1811_62_1 == NULL)
                    single_instance_1811_62_1 = new_obj;
            }
        }
        if (single_instance_1811_62_1 == NULL) {
            single_instance_1811_62_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1811_62_1->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        for (ObjectIterator it(enemyghettoshell_1986_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_62();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(1986, 2): 'enemyghettoshell_1986_instances'}
    }
    event_1811_62_end: ;
}
void Frames::event_func_14011()
{
    // event 1830_62
    {
        if (!(group_main_engine_1)) goto event_1830_62_end;
        hazardspikesup_577_instances.clear_selection();
        for (ObjectIterator it(hazardspikesup_577_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!hazardspikesup_577_instances.has_selection()) goto event_1830_62_end;
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
        for (ObjectIterator it(hazardspikesup_577_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
    }
    event_1830_62_end: ;
}
void Frames::event_func_14012()
{
    // event 1878_62
    bool or_result_1878_62 = false;
    bool or_temp_result_1878_62_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1878_62_0_end;
        enemypelletizer_2319_instances.clear_selection();
        for (ObjectIterator it(enemypelletizer_2319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2319_instances.has_selection()) goto or_event_1878_62_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemypelletizer_2319_instances, qualifier_7)) goto or_event_1878_62_0_end;
        for (ObjectIterator it(enemypelletizer_2319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2319_instances.has_selection()) goto or_event_1878_62_0_end;
        or_result_1878_62 = true;
        or_temp_result_1878_62_0 = true;
    }
    or_event_1878_62_0_end: ;
    qualifier_7.clear_saved_selection();
    enemypelletizer_2319_instances.clear_saved_selection();
    if (or_temp_result_1878_62_0) {
        qualifier_7.save_selection();
        enemypelletizer_2319_instances.save_selection();
    }
    // event 1878_62
    bool or_temp_result_1878_62_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1878_62_1_end;
        enemypelletizer_2319_instances.clear_selection();
        for (ObjectIterator it(enemypelletizer_2319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2319_instances.has_selection()) goto or_event_1878_62_1_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemypelletizer_2319_instances, qualifier_8)) goto or_event_1878_62_1_end;
        for (ObjectIterator it(enemypelletizer_2319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2319_instances.has_selection()) goto or_event_1878_62_1_end;
        or_result_1878_62 = true;
        or_temp_result_1878_62_1 = true;
    }
    or_event_1878_62_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1878_62_1) {
        enemypelletizer_2319_instances.save_selection();
        qualifier_8.save_selection();
    }
    // event 1878_62
    bool or_temp_result_1878_62_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1878_62_2_end;
        enemypelletizer_2319_instances.clear_selection();
        for (ObjectIterator it(enemypelletizer_2319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2319_instances.has_selection()) goto or_event_1878_62_2_end;
        or_result_1878_62 = true;
        or_temp_result_1878_62_2 = true;
        or_event_1878_62_2_end: ;
        if (or_temp_result_1878_62_2) {
            enemypelletizer_2319_instances.save_selection();
        }
        if (!or_result_1878_62) goto or_final_or_event_1878_62_2_end;
        enemypelletizer_2319_instances.empty_selection();
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1878_62_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1878_62_1) {
            qualifier_8.restore_selection();
        }
        if (or_temp_result_1878_62_0 || or_temp_result_1878_62_1 || or_temp_result_1878_62_2) {
            enemypelletizer_2319_instances.restore_selection();
        }
        FrameObject * single_instance_1878_62_0; single_instance_1878_62_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypelletizer_2319_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1878_62_0 == NULL)
                    single_instance_1878_62_0 = new_obj;
            }
        }
        if (single_instance_1878_62_0 == NULL) {
            single_instance_1878_62_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1878_62_0->destroy();
        }
        FrameObject * single_instance_1878_62_1; single_instance_1878_62_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypelletizer_2319_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1878_62_1 == NULL)
                    single_instance_1878_62_1 = new_obj;
            }
        }
        if (single_instance_1878_62_1 == NULL) {
            single_instance_1878_62_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1878_62_1->destroy();
        }
        for (ObjectIterator it(enemypelletizer_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_62();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2668, 2): 'levelfireplatform1_2668_instances', (374, 2): 'laddertop_374_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1834, 2): 'leveltrolleyplatform2_1834_instances', (2132, 2): 'hazardspikesright_580_instances', (4021, 2): 'hazardspikesright2_4021_instances', (3356, 2): 'objectswitchblock2_3356_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (976, 2): 'spiraltunnelmask_976_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (1783, 2): 'levelferriswheel4_1783_instances', (772, 2): 'switchdoor2_772_instances', (1893, 2): 'bossgate_1893_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (2129, 2): 'hazardspikesup_577_instances', (1403, 2): 'levelfloatingplatform2_1403_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (850, 2): 'levelcrusher1_850_instances', (2985, 2): 'active_2985_instances', (2740, 2): 'levelspinplatform_2740_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (831, 2): 'breakableaquabrick2_831_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (401, 2): 'mastergroupsa_401_instances', (1277, 2): 'levellayer015_1277_instances', (1780, 2): 'levelferriswheel1_1780_instances', (857, 2): 'slimefloor_857_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2292, 2): 'gimmickswingplatform_786_instances', (1872, 2): 'layer0loop3_1872_instances', (1975, 2): 'turningspring_1975_instances', (3470, 2): 'airlock4_3470_instances', (2211, 2): 'levelsbplatform3_2211_instances', (3348, 2): 'bgloop2_3348_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3558, 2): 'fdplatform_3558_instances', (2980, 2): 'pllayer11_2980_instances', (1505, 2): 'breakableruins_1200_instances', (968, 2): 'hazardspikesup_577_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (1833, 2): 'leveltrolleyplatform_1833_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (2289, 2): 'sbloop7_2289_instances', (2131, 2): 'hazardspikesleft_579_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (1763, 2): 'breakablewall_1763_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1010, 2): 'switchdoor_756_instances', (2900, 2): 'bosstbplatform_2900_instances', (2987, 2): 'pllayer12_2987_instances', (1210, 2): 'hazardspikesright_580_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (2871, 2): 'tbpipeloop10_2871_instances', (3142, 2): 'hazardspikesleft_579_instances', (674, 2): 'levelaxelplatform1_674_instances', (429, 2): 'gimmickbridgelog_429_instances', (2318, 2): 'breakablefloor2_1776_instances', (455, 2): 'redspringupright_455_instances', (2354, 2): 'gimmickbridgelog_429_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (2032, 2): 'breakablefloor2_1776_instances', (762, 2): 'aquabrickplatform_762_instances', (2739, 2): 'levelpistonplatform1_2739_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (2284, 2): 'pushableblock4_2284_instances', (1101, 2): 'levellayer115_1101_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (1414, 2): 'gimmickelevator2_1414_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'hslayer0pipe_3954_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1431, 2): 'levelhandcar_1431_instances', (2106, 2): 'shipplatform1_2106_instances', (3832, 2): 'customtile18_3832_instances', (1887, 2): 'layer0block_1887_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1012, 2): 'levellayer115_365_instances', (3838, 2): 'customtile24_3838_instances', (1877, 2): 'largecolumn2_1877_instances', (3664, 2): 'fdlooplayer15_3664_instances', (3347, 2): 'bgloop1_3347_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (2113, 2): 'switchplatform_2113_instances', (2472, 2): 'levelicebarrier_2472_instances', (1202, 2): 'digspothole_1202_instances', (3337, 2): 'levelcrankferris_3337_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (1254, 2): 'levellayer02_1254_instances', (2478, 2): 'gimmickflyingleafplatformmask_2478_instances', (3589, 2): 'objectbiglift_3589_instances', (3180, 2): 'levelhideoutplatform1_3180_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (3057, 2): 'objectvanishingblock_3057_instances', (851, 2): 'levelcrusher2_851_instances', (344, 2): 'monitorwatershield_344_instances', (1209, 2): 'hazardspikesleft_579_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (2224, 2): 'sbloop1_2224_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (2030, 2): 'carouselplatform_2030_instances', (3141, 2): 'hazardspikesup_577_instances', (1784, 2): 'hazardspikesup_577_instances', (2317, 2): 'breakablefloor1_1775_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2108, 2): 'shipplatform3_2108_instances', (761, 2): 'breakableaquabrick_761_instances', (32782, 2): 'qualifier_7', (1740, 2): 'gimmickrollingarchbase_1740_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (4233, 2): 'floorcandle2_4233_instances', (3824, 2): 'customtile10_3824_instances', (2823, 2): 'gimmickcrankplatformtop1_2823_instances', (3830, 2): 'customtile16_3830_instances', (3656, 2): 'fdlooplayer02_3656_instances', (958, 2): 'levelmovingplatform2_958_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (1421, 2): 'gimmickrisingswing_1421_instances', (3662, 2): 'fdlooplayer04_3662_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (790, 2): 'levelcrusher1_790_instances', (826, 2): 'levellayer1loop03_826_instances', (1011, 2): 'levellayer1loop03_826_instances', (2470, 2): 'hazardspikesright_580_instances', (3837, 2): 'customtile23_3837_instances', (3060, 2): 'gimmickbreakoutplatform_3060_instances', (458, 2): 'redspringright_458_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (756, 2): 'switchdoor_756_instances', (1980, 2): 'levelmovingplatform1_1980_instances', (2845, 2): 'tbpipeloop9_2845_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (675, 2): 'levelaxelplatform2_675_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2319, 2): 'enemypelletizer_2319_instances', (542, 2): 'levelfloatingplatform_542_instances', (578, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (3948, 2): 'hslayer1pipe_3948_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3360, 2): 'objecttransporter_3360_instances', (3816, 2): 'customtile2_3816_instances', (1871, 2): 'ramp2_1871_instances', (1522, 2): 'levelrmplatform_1522_instances', (3857, 2): 'levelmovingplatform2_958_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (1503, 2): 'levellayer117_1503_instances', (2107, 2): 'shipplatform2_2107_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3489, 2): 'pressuredoor3_3489_instances', (776, 2): 'hazardspikesright_580_instances', (3654, 2): 'fdlooplayer03_3654_instances', (3839, 2): 'customtile25_3839_instances', (1028, 2): 'pushableblock2_1028_instances', (2830, 2): 'tbpipeloop4_2830_instances', (967, 2): 'levelmovingplatform3_967_instances', (424, 2): 'monitorrings_424_instances', (460, 2): 'redspringdown_460_instances', (2462, 2): 'jcloop4_2462_instances', (3829, 2): 'customtile15_3829_instances', (957, 2): 'levelvalleyplatform1_957_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (450, 2): 'yellowspringupright_450_instances', (3968, 2): 'gimmickstarportrailplatform2_3968_instances', (3303, 2): 'levelglacierplatform2_3303_instances', (3661, 2): 'fdlooplayer14_3661_instances', (2879, 2): 'hazardspikesdown_578_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (2824, 2): 'gimmickcrankplatformtop2_2824_instances', (1025, 2): 'breakablerock2_1025_instances', (457, 2): 'redspringup_457_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (1436, 2): 'rmalternatepath_1436_instances', (2031, 2): 'breakablefloor1_1775_instances', (1524, 2): 'switchdoor_756_instances', (341, 2): 'monitorcrystals_341_instances', (1969, 2): 'levelwaterplatform_1969_instances', (1760, 2): 'layer1loop_1760_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (2221, 2): 'breakablefloor2_1776_instances', (32783, 2): 'qualifier_8', (3743, 2): 'fdlasertunnelplatform_3743_instances', (1188, 2): 'hazardspikesup_577_instances', (942, 2): 'minibossbarrier_942_instances', (2053, 2): 'planeplatform_2053_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (978, 2): 'hazardspikesdown_578_instances', (3831, 2): 'customtile17_3831_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (774, 2): 'hazardspikesdown_578_instances', (452, 2): 'yellowspringright_452_instances', (3821, 2): 'customtile7_3821_instances', (3663, 2): 'fdlooplayer05_3663_instances', (1266, 2): 'minibossgolempiece1_1266_instances', (862, 2): 'levelaxelplatform3_862_instances', (688, 2): 'gimmickcollapsingplatformleftbrick02_688_instances', (2332, 2): 'crystalplatform_2332_instances', (2690, 2): 'airventplatform_2690_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2829, 2): 'tbpipeloop3_2829_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (459, 2): 'redspringleft_459_instances', (2778, 2): 'playerblocker_2778_instances', (2461, 2): 'jcloop1_2461_instances', (1796, 2): 'gimmickdragontunnelmask2_1796_instances', (449, 2): 'yellowspringupleft_449_instances', (1428, 2): 'levelfloatingplatform3_1428_instances', (2288, 2): 'active4_2288_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'ramp1_1884_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1961, 2): 'layer0loop5_1961_instances', (1781, 2): 'levelferriswheel2_1781_instances', (3851, 2): 'objectspiketrap_3851_instances', (1752, 2): 'goldplatform3_1752_instances', (3841, 2): 'customtile27_3841_instances', (2669, 2): 'levellift_2669_instances', (1758, 2): 'layer0loop2_1758_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2982, 2): 'pllayer02_2982_instances', (2440, 2): 'levelcreekplatform_2440_instances', (1775, 2): 'breakablefloor1_1775_instances', (1513, 2): 'gimmickrollingplatformcave_1513_instances', (1268, 2): 'minibossgolem_1268_instances', (1022, 2): 'spinninglogmask_1022_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1187, 2): 'gimmickrollingplatform_1187_instances', (2831, 2): 'tbpipeloop6_2831_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (2463, 2): 'jcloop2_2463_instances', (773, 2): 'hazardspikesup_577_instances', (1048, 2): 'levelfloatingplatform_1048_instances', (451, 2): 'yellowspringup_451_instances', (1071, 2): 'switchdoor_756_instances', (2770, 2): 'hazardfloortrap_2770_instances', (405, 2): 'playeractionvaluesb_405_instances', (1265, 2): 'minibossgolempiece2_1265_instances', (861, 2): 'slimeraft_861_instances', (2376, 2): 'gimmickleafplatform2_2376_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (1420, 2): 'levelmovingplatform01_1420_instances', (2280, 2): 'levelballtunnel2_2280_instances', (1876, 2): 'largecolumn_1876_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (2112, 2): 'switchdoor_756_instances', (1795, 2): 'gimmickdragontunnelmask1_1795_instances', (3336, 2): 'bgplatform1_3336_instances', (3966, 2): 'gimmickrebounderend_3966_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (1750, 2): 'goldplatform1_1750_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (3834, 2): 'customtile20_3834_instances', (1208, 2): 'hazardspikesdown_578_instances', (3010, 2): 'breakableplrock_3010_instances', (3815, 2): 'customtile1_3815_instances', (3553, 2): 'corkscrewdoor_3553_instances', (1014, 2): 'levellayer016_1014_instances', (3349, 2): 'bgloop3_3349_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (825, 2): 'objectspinningbeam_825_instances', (979, 2): 'hazardspikesright_580_instances', (1757, 2): 'layer0loop_1757_instances', (1250, 2): 'levellayer1loop01_1250_instances', (846, 2): 'levelaxelplatform1_674_instances', (2981, 2): 'pllayer01_2981_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (969, 2): 'breakablerock_969_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (2691, 2): 'hazardspikesup_577_instances', (1257, 2): 'levellayer0loop04_1015_instances', (2036, 2): 'scrollingfloor_2036_instances', (346, 2): 'monitormetalshield_346_instances', (1412, 2): 'active_1412_instances', (2375, 2): 'gimmickleafplatform1_2375_instances', (1955, 2): 'keyboard_1955_instances', (2226, 2): 'sbloop3_2226_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (2033, 2): 'bossgate_1893_instances', (3836, 2): 'customtile22_3836_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (1409, 2): 'bossclawbase_1409_instances', (3555, 2): 'levelfdpushplatform_3555_instances', (2285, 2): 'active_2285_instances', (3826, 2): 'customtile12_3826_instances', (1200, 2): 'breakableruins_1200_instances', (2844, 2): 'tbpipeloop8_2844_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (3658, 2): 'fdlooplayer01_3658_instances', (3745, 2): 'hazardspikesleft_579_instances', (786, 2): 'gimmickswingplatform_786_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (3833, 2): 'customtile19_3833_instances', (2308, 2): 'bosscrystalspire_2308_instances', (855, 2): 'levelaxelplatform2_675_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (425, 2): 'monitorinvincibility_425_instances', (1982, 2): 'levelmovingplatform2_958_instances', (3856, 2): 'levelmovingplatform1_3856_instances', (1776, 2): 'breakablefloor2_1776_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (3129, 2): 'hazardspikesdown_578_instances', (1860, 2): 'gimmickdragontunnel1_1860_instances', (2761, 2): 'levelfireplatform2_2761_instances', (3985, 2): 'levelmovingplatform1_3856_instances', (2035, 2): 'gimmickelevator_2035_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (2287, 2): 'active3_2287_instances', (3828, 2): 'customtile14_3828_instances', (2225, 2): 'sbloop2_2225_instances', (3967, 2): 'gimmickstarportrailplatform_3967_instances', (3818, 2): 'customtile4_3818_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (1751, 2): 'goldplatform2_1751_instances', (2109, 2): 'levelsbplatform1_2109_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2468, 2): 'hazardspikesdown_578_instances', (3835, 2): 'customtile21_3835_instances', (2826, 2): 'tbpipeloop2_2826_instances', (456, 2): 'redspringupleft_456_instances', (1583, 2): 'spikeceiling_1583_instances', (2878, 2): 'hazardspikesright_580_instances', (1015, 2): 'levellayer0loop04_1015_instances', (3825, 2): 'customtile11_3825_instances', (1782, 2): 'levelferriswheel3_1782_instances', (1251, 2): 'levellayer1loop02_1251_instances', (847, 2): 'levelaxelplatform2_675_instances', (3657, 2): 'fdlooplayer13_3657_instances', (427, 2): 'monitor1up_427_instances', (3443, 2): 'gimmickdownhillplatform_3443_instances', (2220, 2): 'breakablefloor1_1775_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (582, 2): 'monitorbomb_582_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (757, 2): 'jellyspring_757_instances', (1520, 2): 'levellayer1loop2_1520_instances', (3942, 2): 'levelstarportplatform_3942_instances', (1981, 2): 'escalatorright_1981_instances', (3820, 2): 'customtile6_3820_instances', (2130, 2): 'hazardspikesdown_578_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (3335, 2): 'bosshatchdoor_3335_instances', (2828, 2): 'tbpipeloop7_2828_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (1594, 2): 'minibossbonegolempiece5_1594_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (3827, 2): 'customtile13_3827_instances', (3003, 2): 'levellagoonplatform2_3003_instances', (3274, 2): 'levelglacierplatform1_3274_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3817, 2): 'customtile3_3817_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (2993, 2): 'gimmickbowarrowplatform_2993_instances', (454, 2): 'yellowspringdown_454_instances', (823, 2): 'aquabrickplatform_762_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2990, 2): 'levellagoonplatform1_2990_instances', (1960, 2): 'layer0loop4_1960_instances', (2738, 2): 'levelfireplatform1_2668_instances', (2825, 2): 'tbpipeloop1_2825_instances', (2877, 2): 'hazardspikesleft_579_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1966, 2): 'escalatorleft_1966_instances', (1029, 2): 'waterfalllog_1029_instances', (3840, 2): 'customtile26_3840_instances'}
    }
    or_final_or_event_1878_62_2_end: ;
}
void Frames::event_func_14013()
{
    // event 1886_62
    {
        if (!(group_main_engine_1)) goto event_1886_62_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1886_62_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1886_62_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 1);
        }
    }
    event_1886_62_end: ;
}
void Frames::event_func_14014()
{
    // event 1887_62
    {
        if (!(group_main_engine_1)) goto event_1887_62_end;
        enemybullfragbubble_2339_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(enemybullfragbubble_2339_instances, qualifier_19)) goto event_1887_62_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1887_62_end;
        FrameObject * single_instance_1887_62_0; single_instance_1887_62_0 = pick_random(qualifier_19);
        if (single_instance_1887_62_0 == NULL) goto event_1887_62_end;
        ((Active*)((Active*)single_instance_1887_62_0))->alterables->flags.enable(6);
    }
    event_1887_62_end: ;
}
void Frames::event_func_14015()
{
    // event 1893_62
    {
        if (!(group_main_engine_1)) goto event_1893_62_end;
        enemytrooperlaser_2524_instances.clear_selection();
        enemyrotorblade_2219_instances.clear_selection();
        if (!check_overlap(enemytrooperlaser_2524_instances, enemyrotorblade_2219_instances)) goto event_1893_62_end;
        for (ObjectIterator it(enemyrotorblade_2219_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemyrotorblade_2219_instances.has_selection()) goto event_1893_62_end;
        FrameObject * single_instance_1893_62_0; single_instance_1893_62_0 = pick_random(enemyrotorblade_2219_instances);
        if (single_instance_1893_62_0 == NULL) goto event_1893_62_end;
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1893_62_1; single_instance_1893_62_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrooperlaser_2524_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1893_62_1 == NULL)
                    single_instance_1893_62_1 = new_obj;
            }
        }
        if (single_instance_1893_62_1 == NULL) {
            single_instance_1893_62_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1893_62_1->destroy();
        }
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1893_62_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1893_62_0))->alterables->values.set(23, 0);
        ((Active*)((Active*)single_instance_1893_62_0))->alterables->values.set(24, 0);
        ((Active*)((Active*)single_instance_1893_62_0))->alterables->values.sub(0, 10);
        {
            ((Active*)single_instance_1893_62_0)->set_shader(Render::INVERT);
        }
    }
    event_1893_62_end: ;
}
void Frames::event_func_14016()
{
    // event 1904_62
    {
        if (!(group_main_engine_1)) goto event_1904_62_end;
        if (!((global_values->get(4)) < (6))) goto event_1904_62_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (3456))) goto event_1904_62_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (3800))) goto event_1904_62_end;
        global_values->set(4, 5);
        global_values->set(5, 3456);
        global_values->set(6, 1800);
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
    event_1904_62_end: ;
}
void Frames::event_func_14017()
{
    // event 1905_62
    {
        if (!(group_main_engine_1)) goto event_1905_62_end;
        if (!((global_values->get(4)) < (7))) goto event_1905_62_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (8100))) goto event_1905_62_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (8300))) goto event_1905_62_end;
        global_values->set(4, 5);
        global_values->set(5, 8200);
        global_values->set(6, 1880);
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
    event_1905_62_end: ;
}
void Frames::event_func_14018()
{
    // event 1906_62
    {
        if (!(group_main_engine_1)) goto event_1906_62_end;
        if (!((global_values->get(4)) < (8))) goto event_1906_62_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (7806))) goto event_1906_62_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (8006))) goto event_1906_62_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (990))) goto event_1906_62_end;
        global_values->set(4, 5);
        global_values->set(5, 7906);
        global_values->set(6, 980);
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
    event_1906_62_end: ;
}
void Frames::event_func_14019()
{
    // event 1908_62
    {
        if (!(group_main_engine_1)) goto event_1908_62_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 1183, 1833, 1249, 1914)) > (0))) goto event_1908_62_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1908_62_end: ;
}
void Frames::event_func_14020()
{
    // event 1909_62
    {
        if (!(group_main_engine_1)) goto event_1909_62_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 2465, 1842, 2531, 1923)) > (0))) goto event_1909_62_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1909_62_end: ;
}
