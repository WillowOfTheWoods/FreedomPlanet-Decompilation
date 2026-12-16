#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_sound_uppercut0_31(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_31(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_31(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_31(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_31(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_31(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_31(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_31(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_29();
}
void Frames::loop_wrapper_play_music_6_31(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_31();
}
void Frames::loop_wrapper_sound_go0_31(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_31(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_31(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_31(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_28();
}
void Frames::loop_wrapper_sound_explode3_31(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_31(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_31(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_31(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_31(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::event_func_7536()
{
    // event 2201_31
    {
        if (!(group_main_engine_1)) goto event_2201_31_end;
        media.play_id(SOUND_METALHIT_45, -1, 1);
        FrameObject * single_instance_2201_31_0; single_instance_2201_31_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_2201_31_0 == NULL)
                single_instance_2201_31_0 = new_obj;
        }
        ((Active*)((Active*)col_instance_2))->destroy();
        ((Active*)((Active*)single_instance_2201_31_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->flags.enable(8);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
    }
    event_2201_31_end: ;
}
void Frames::col_15_31()
{
    event_func_7536();
}
void Frames::event_func_7537()
{
    // event 2213_31
    {
        if (!(group_main_engine_1)) goto event_2213_31_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(6))) goto event_2213_31_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        media.stop_sample(SOUND_COMMON_MISSILE_195);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(25, 6);
    }
    event_2213_31_end: ;
}
void Frames::col_16_31()
{
    event_func_7537();
}
void Frames::event_func_7538()
{
    // event 2204_31
    {
        if (!(group_main_engine_1)) goto event_2204_31_end;
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(6);
    }
    event_2204_31_end: ;
}
void Frames::col_18_31()
{
    event_func_7538();
}
void Frames::event_func_7539()
{
    // event 2078_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_2078_31_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(6)) == (3))) goto event_2078_31_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(1))) goto event_2078_31_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 8);
        media.play_id(SOUND_COMMON_EXPLODE6_317, -1, 1);
            group_main_engine_level_specific_methods_bosses_boss_serpentine_floor_check_1 = false;
    
    }
    event_2078_31_end: ;
}
void Frames::col_21_31()
{
    event_func_7539();
}
void Frames::event_func_7540()
{
    // event 2205_31
    {
        if (!(group_main_engine_1)) goto event_2205_31_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
    }
    event_2205_31_end: ;
}
void Frames::col_26_31()
{
    event_func_7540();
}
void Frames::event_func_7541()
{
    // event 2212_31
    {
        if (!(group_main_engine_1)) goto event_2212_31_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_off(6))) goto event_2212_31_end;
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(6);
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        media.stop_sample(SOUND_COMMON_MISSILE_195);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(25, 6);
    }
    event_2212_31_end: ;
}
void Frames::col_33_31()
{
    event_func_7541();
}
void Frames::test_collisions_31()
{
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 1073741824, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_20, enemypellet_881_instances, 2147483648, 1, (EventFunction)&Frames::col_2_30);
    test_collisions(qualifier_8, playerreflect_464_instances, 536870912, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 268435456, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_8, objectcrystal_296_instances, 134217728, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_19, minibossflame_1215_instances, 536870912, 1, (EventFunction)&Frames::col_8_25);
    test_collisions(qualifier_8, enemyflare_1802_instances, 67108864, 1, (EventFunction)&Frames::col_7_30);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 1, 2, (EventFunction)&Frames::col_11_20);
    test_collisions(player_406_instances, enemyflare_1802_instances, 2, 2, (EventFunction)&Frames::col_9_30);
    test_collisions(qualifier_20, playerprojectile_337_instances, 33554432, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 16777216, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(shieldflamefront_333_instances, enemyflare_1802_instances, 1, 4, (EventFunction)&Frames::col_13_30);
    test_collisions(playerreflect_464_instances, enemylaser_1641_instances, 2, 1, (EventFunction)&Frames::col_15_29);
    test_collisions(player_406_instances, bossrapidbullet_1849_instances, 4, 1, (EventFunction)&Frames::col_15_31);
    test_collisions(player_406_instances, bossmissile_1850_instances, 8, 1, (EventFunction)&Frames::col_16_31);
    test_collisions(playersensorrightbig_410_instances, breakablewall_1763_instances, 1, 1, (EventFunction)&Frames::col_1_16);
    test_collisions(lamppostfront_1793_instances, bossrapidbullet_1849_instances, 1, 2, (EventFunction)&Frames::col_18_31);
    test_collisions(qualifier_7, playerreflect_464_instances, 8388608, 4, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, effectsdebris_336_instances, 4194304, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(minibossufo_1778_instances, largecolumn2_1877_instances, 1, 1, (EventFunction)&Frames::col_21_31);
    test_collisions(playersensorleftbig_408_instances, breakablewall_1763_instances, 1, 2, (EventFunction)&Frames::col_11_16);
    test_collisions_save(playerreflect_464_instances, enemypellet_881_instances, 8, 4, (EventFunction)&Frames::col_20_30);
    test_collisions(qualifier_7, enemypellet_881_instances, 2097152, 8, (EventFunction)&Frames::col_8_20);
    test_collisions(qualifier_20, objectcrystal_296_instances, 1048576, 4, (EventFunction)&Frames::col_6_13);
    test_collisions(minibossflame_1215_instances, lamppostfront_1793_instances, 2, 2, (EventFunction)&Frames::col_26_31);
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
    for (it1 = bossmissile_1850_instances.begin(); it1 != bossmissile_1850_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_33_31();
    }
    for (it1 = enemylaser_1641_instances.begin(); it1 != enemylaser_1641_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_22_29();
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
    for (it1 = enemyflare_1802_instances.begin(); it1 != enemyflare_1802_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_30_30();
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
void Frames::event_func_7542()
{
    // event 564_31
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_564_31_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_564_31_end;
        if (!((global_values->get(1)) == (5))) goto event_564_31_end;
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
                loop_weaponpause_31();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(231, 32): 'functionmusic_231_instances', (232, 32): 'queuemusic_232_instances', (133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_564_31_end: ;
}
void Frames::event_func_7543()
{
    // event 583_31
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_583_31_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_583_31_end;
        if (!((global_values->get(1)) == (5))) goto event_583_31_end;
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
                loop_weaponpause_31();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_583_31_end: ;
}
void Frames::event_func_7544()
{
    // event 1514_31
    {
        if (!(group_main_engine_1)) goto event_1514_31_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1514_31_end;
        if (not_always_1514_31 > loop_count) {
            not_always_1514_31 = loop_count + 2;
            goto event_1514_31_end;
        }
        not_always_1514_31 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1514_31_end: ;
}
void Frames::event_func_7545()
{
    // event 1516_31
    {
        if (!(group_main_engine_1)) goto event_1516_31_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1516_31_end;
        if (not_always_1516_31 > loop_count) {
            not_always_1516_31 = loop_count + 2;
            goto event_1516_31_end;
        }
        not_always_1516_31 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1516_31_end: ;
}
void Frames::event_func_7546()
{
    // event 1517_31
    {
        if (!(group_main_engine_1)) goto event_1517_31_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1517_31_end;
        if (not_always_1517_31 > loop_count) {
            not_always_1517_31 = loop_count + 2;
            goto event_1517_31_end;
        }
        not_always_1517_31 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1517_31_end: ;
}
void Frames::event_func_7547()
{
    // event 1518_31
    {
        if (!(group_main_engine_1)) goto event_1518_31_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (7))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1518_31_end;
        if (not_always_1518_31 > loop_count) {
            not_always_1518_31 = loop_count + 2;
            goto event_1518_31_end;
        }
        not_always_1518_31 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1518_31_end: ;
}
void Frames::event_func_7548()
{
    // event 1519_31
    {
        if (!(group_main_engine_1)) goto event_1519_31_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (8))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1519_31_end;
        if (not_always_1519_31 > loop_count) {
            not_always_1519_31 = loop_count + 2;
            goto event_1519_31_end;
        }
        not_always_1519_31 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 90);
        }
    }
    event_1519_31_end: ;
}
void Frames::event_func_7549()
{
    // event 1520_31
    {
        if (!(group_main_engine_1)) goto event_1520_31_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (9))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1520_31_end;
        if (not_always_1520_31 > loop_count) {
            not_always_1520_31 = loop_count + 2;
            goto event_1520_31_end;
        }
        not_always_1520_31 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1520_31_end: ;
}
void Frames::event_func_7550()
{
    // event 1522_31
    {
        if (!(group_main_engine_1)) goto event_1522_31_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (11))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1522_31_end;
        if (not_always_1522_31 > loop_count) {
            not_always_1522_31 = loop_count + 2;
            goto event_1522_31_end;
        }
        not_always_1522_31 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 90);
        }
    }
    event_1522_31_end: ;
}
void Frames::event_func_7551()
{
    // event 1523_31
    {
        if (!(group_main_engine_1)) goto event_1523_31_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (12))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1523_31_end;
        if (not_always_1523_31 > loop_count) {
            not_always_1523_31 = loop_count + 2;
            goto event_1523_31_end;
        }
        not_always_1523_31 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1523_31_end: ;
}
void Frames::event_func_7552()
{
    // event 1524_31
    {
        if (!(group_main_engine_1)) goto event_1524_31_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (13))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1524_31_end;
        if (not_always_1524_31 > loop_count) {
            not_always_1524_31 = loop_count + 2;
            goto event_1524_31_end;
        }
        not_always_1524_31 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1524_31_end: ;
}
void Frames::event_func_7553()
{
    // event 1525_31
    {
        if (!(group_main_engine_1)) goto event_1525_31_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (14))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1525_31_end;
        if (not_always_1525_31 > loop_count) {
            not_always_1525_31 = loop_count + 2;
            goto event_1525_31_end;
        }
        not_always_1525_31 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1525_31_end: ;
}
void Frames::event_func_7554()
{
    // event 1526_31
    {
        if (!(group_main_engine_1)) goto event_1526_31_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (15))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1526_31_end;
        if (not_always_1526_31 > loop_count) {
            not_always_1526_31 = loop_count + 2;
            goto event_1526_31_end;
        }
        not_always_1526_31 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1526_31_end: ;
}
void Frames::event_func_7555()
{
    // event 1527_31
    {
        if (!(group_main_engine_1)) goto event_1527_31_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (16))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1527_31_end;
        if (not_always_1527_31 > loop_count) {
            not_always_1527_31 = loop_count + 2;
            goto event_1527_31_end;
        }
        not_always_1527_31 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 180);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1527_31_end: ;
}
void Frames::event_func_7556()
{
    // event 1528_31
    {
        if (!(group_main_engine_1)) goto event_1528_31_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (17))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1528_31_end;
        if (not_always_1528_31 > loop_count) {
            not_always_1528_31 = loop_count + 2;
            goto event_1528_31_end;
        }
        not_always_1528_31 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1528_31_end: ;
}
void Frames::event_func_7557()
{
    // event 1529_31
    {
        if (!(group_main_engine_1)) goto event_1529_31_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (18))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1529_31_end;
        if (not_always_1529_31 > loop_count) {
            not_always_1529_31 = loop_count + 2;
            goto event_1529_31_end;
        }
        not_always_1529_31 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1529_31_end: ;
}
void Frames::event_func_7558()
{
    // event 1530_31
    {
        if (!(group_main_engine_1)) goto event_1530_31_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (19))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1530_31_end;
        if (not_always_1530_31 > loop_count) {
            not_always_1530_31 = loop_count + 2;
            goto event_1530_31_end;
        }
        not_always_1530_31 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 180);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1530_31_end: ;
}
void Frames::event_func_7559()
{
    // event 1552_31
    {
        if (!(group_main_engine_1)) goto event_1552_31_end;
        gimmickhangingidleswitch_1273_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(gimmickhangingidleswitch_1273_instances, default_active_instance))->alterables->values.get(0)+8))) { it.deselect(); continue; }
        }
        if (!gimmickhangingidleswitch_1273_instances.has_selection()) goto event_1552_31_end;
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+2, ((Active*)*it)->alterables->values.get(0)+8));
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+2);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
        }
    }
    event_1552_31_end: ;
}
void Frames::event_func_7560()
{
    // event 1554_31
    {
        if (!(group_main_engine_1)) goto event_1554_31_end;
        gimmickhangingswitch_1272_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingswitch_1272_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gimmickhangingidleswitch_1273_instances, it.current_index));
            if (parent == NULL) goto pos_end_1554_31_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1554_31_0: ;
        }
    }
    event_1554_31_end: ;
}
void Frames::event_func_7561()
{
    // event 1560_31
    bool or_result_1560_31 = false;
    bool or_temp_result_1560_31_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1560_31_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1560_31_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1560_31_0_end;
        playersensorleftbig_408_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, breakablewall_1763_instances)) goto or_event_1560_31_0_end;
        or_result_1560_31 = true;
        or_temp_result_1560_31_0 = true;
    }
    or_event_1560_31_0_end: ;
    breakablewall_1763_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    playersensorleftbig_408_instances.clear_saved_selection();
    if (or_temp_result_1560_31_0) {
        breakablewall_1763_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
    }
    // event 1560_31
    bool or_temp_result_1560_31_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1560_31_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1560_31_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1560_31_1_end;
        playersensorrightbig_410_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, breakablewall_1763_instances)) goto or_event_1560_31_1_end;
        or_result_1560_31 = true;
        or_temp_result_1560_31_1 = true;
    }
    or_event_1560_31_1_end: ;
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_1560_31_1) {
        breakablewall_1763_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1560_31
    bool or_temp_result_1560_31_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1560_31_2_end;
        shieldinstashield_376_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        if (!check_overlap(shieldinstashield_376_instances, breakablewall_1763_instances)) goto or_event_1560_31_2_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1560_31_2_end;
        or_result_1560_31 = true;
        or_temp_result_1560_31_2 = true;
        or_event_1560_31_2_end: ;
        shieldinstashield_376_instances.clear_saved_selection();
        if (or_temp_result_1560_31_2) {
            breakablewall_1763_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            shieldinstashield_376_instances.save_selection();
        }
        if (!or_result_1560_31) goto or_final_or_event_1560_31_2_end;
        playersensorrightbig_410_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        breakablewall_1763_instances.empty_selection();
        shieldinstashield_376_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        if (or_temp_result_1560_31_0 || or_temp_result_1560_31_1 || or_temp_result_1560_31_2) {
            breakablewall_1763_instances.restore_selection();
        }
        if (or_temp_result_1560_31_0 || or_temp_result_1560_31_1 || or_temp_result_1560_31_2) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1560_31_1) {
            playersensorrightbig_410_instances.restore_selection();
        }
        if (or_temp_result_1560_31_2) {
            shieldinstashield_376_instances.restore_selection();
        }
        if (or_temp_result_1560_31_0 || or_temp_result_1560_31_1) {
            playerothers_128_instances.restore_selection();
        }
        if (or_temp_result_1560_31_0) {
            playersensorleftbig_408_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 5);
        }
        for (ObjectIterator it(breakablewall_1763_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(get_max(get_abs(((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(1)*1.5), 3)*((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(16), -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(6)/MathHelper()/2.0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1560_31_2_end: ;
}
void Frames::event_func_7562()
{
    // event 1561_31
    bool or_result_1561_31 = false;
    bool or_temp_result_1561_31_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1561_31_0_end;
        playerreflect_464_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, breakablewall_1763_instances)) goto or_event_1561_31_0_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_1561_31_0_end;
        or_result_1561_31 = true;
        or_temp_result_1561_31_0 = true;
    }
    or_event_1561_31_0_end: ;
    breakablewall_1763_instances.clear_saved_selection();
    playerreflect_464_instances.clear_saved_selection();
    if (or_temp_result_1561_31_0) {
        breakablewall_1763_instances.save_selection();
        playerreflect_464_instances.save_selection();
    }
    // event 1561_31
    bool or_temp_result_1561_31_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1561_31_1_end;
        thunderspark_356_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        if (!check_overlap(thunderspark_356_instances, breakablewall_1763_instances)) goto or_event_1561_31_1_end;
        or_result_1561_31 = true;
        or_temp_result_1561_31_1 = true;
    }
    or_event_1561_31_1_end: ;
    thunderspark_356_instances.clear_saved_selection();
    if (or_temp_result_1561_31_1) {
        thunderspark_356_instances.save_selection();
        breakablewall_1763_instances.save_selection();
    }
    // event 1561_31
    bool or_temp_result_1561_31_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1561_31_2_end;
        playerreflect_464_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, breakablewall_1763_instances)) goto or_event_1561_31_2_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_1561_31_2_end;
        or_result_1561_31 = true;
        or_temp_result_1561_31_2 = true;
        or_event_1561_31_2_end: ;
        if (or_temp_result_1561_31_2) {
            breakablewall_1763_instances.save_selection();
            playerreflect_464_instances.save_selection();
        }
        if (!or_result_1561_31) goto or_final_or_event_1561_31_2_end;
        thunderspark_356_instances.empty_selection();
        breakablewall_1763_instances.empty_selection();
        playerreflect_464_instances.empty_selection();
        if (or_temp_result_1561_31_1) {
            thunderspark_356_instances.restore_selection();
        }
        if (or_temp_result_1561_31_0 || or_temp_result_1561_31_1 || or_temp_result_1561_31_2) {
            breakablewall_1763_instances.restore_selection();
        }
        if (or_temp_result_1561_31_0 || or_temp_result_1561_31_2) {
            playerreflect_464_instances.restore_selection();
        }
        for (ObjectIterator it(breakablewall_1763_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(get_max(get_abs(((Active*)get_instance(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(1)*1.5), 3)*((Active*)get_instance(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(16), -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(6)/MathHelper()/2.0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1561_31_2_end: ;
}
void Frames::event_func_7563()
{
    // event 1574_31
    {
        if (!(group_main_engine_1)) goto event_1574_31_end;
        playersensorrightbig_410_instances.clear_selection();
        gimmickrollingarch_1730_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, gimmickrollingarch_1730_instances)) goto event_1574_31_end;
        gimmickrollingarchbase_1740_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, gimmickrollingarchbase_1740_instances)) goto event_1574_31_end;
        playersensorleftbig_408_instances.clear_selection();
        if (!check_not_overlap(playersensorleftbig_408_instances, gimmickrollingarch_1730_instances)) goto event_1574_31_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickrollingarch_1730_instances)) goto event_1574_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) >= (0))) goto event_1574_31_end;
        for (ObjectIterator it(gimmickrollingarch_1730_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (175))) { it.deselect(); continue; }
        }
        if (!gimmickrollingarch_1730_instances.has_selection()) goto event_1574_31_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 90);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(14, 90);
        for (ObjectIterator it(gimmickrollingarchbase_1740_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 5);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_14();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(1740, 2): 'gimmickrollingarchbase_1740_instances', (1730, 2): 'gimmickrollingarch_1730_instances', (414, 2): 'playersensorbottombig_414_instances', (408, 2): 'playersensorleftbig_408_instances', (410, 2): 'playersensorrightbig_410_instances'}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 1);
    }
    event_1574_31_end: ;
}
void Frames::event_func_7564()
{
    // event 1575_31
    {
        if (!(group_main_engine_1)) goto event_1575_31_end;
        playersensorleftbig_408_instances.clear_selection();
        gimmickrollingarch_1730_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, gimmickrollingarch_1730_instances)) goto event_1575_31_end;
        gimmickrollingarchbase_1740_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, gimmickrollingarchbase_1740_instances)) goto event_1575_31_end;
        playersensorrightbig_410_instances.clear_selection();
        if (!check_not_overlap(playersensorrightbig_410_instances, gimmickrollingarch_1730_instances)) goto event_1575_31_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickrollingarch_1730_instances)) goto event_1575_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) <= (0))) goto event_1575_31_end;
        for (ObjectIterator it(gimmickrollingarch_1730_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (5))) { it.deselect(); continue; }
        }
        if (!gimmickrollingarch_1730_instances.has_selection()) goto event_1575_31_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 270);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(14, 270);
        for (ObjectIterator it(gimmickrollingarchbase_1740_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, -5);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_14();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(1740, 2): 'gimmickrollingarchbase_1740_instances', (410, 2): 'playersensorrightbig_410_instances', (414, 2): 'playersensorbottombig_414_instances', (408, 2): 'playersensorleftbig_408_instances', (1730, 2): 'gimmickrollingarch_1730_instances'}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 1);
    }
    event_1575_31_end: ;
}
void Frames::event_func_7565()
{
    // event 1584_31
    {
        if (!(group_main_engine_1)) goto event_1584_31_end;
        paperlantern_546_instances.clear_selection();
        for (ObjectIterator it(paperlantern_546_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((frame_time * 1000.0)/MathHelper()/150)%MathHelper()%4);
        }
        strobelight_1855_instances.clear_selection();
        for (ObjectIterator it(strobelight_1855_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(sin_deg(((Active*)*it)->alterables->values.get(0))*30, 0);
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+1)%MathHelper()%360);
        }
    }
    event_1584_31_end: ;
}
void Frames::event_func_7566()
{
    // event 1586_31
    {
        if (!(group_main_engine_1)) goto event_1586_31_end;
        if (((Active*)get_instance(signyield_1753_instances))->is_near_border(-30)) goto event_1586_31_end;
        ((Active*)get_instance(signyield_1753_instances))->force_speed(((Active*)get_instance(signyield_1753_instances))->alterables->values.get(0));
    }
    event_1586_31_end: ;
}
void Frames::event_func_7567()
{
    // event 1587_31
    {
        if (!(group_main_engine_1)) goto event_1587_31_end;
        if (!(((Active*)get_instance(signyield_1753_instances))->is_near_border(-30))) goto event_1587_31_end;
        ((Active*)get_instance(signyield_1753_instances))->force_frame(0);
        ((Active*)get_instance(signyield_1753_instances))->restore_frame();
    }
    event_1587_31_end: ;
}
void Frames::event_func_7568()
{
    // event 1588_31
    {
        if (!(group_main_engine_1)) goto event_1588_31_end;
        playercharactersensor_400_instances.clear_selection();
        signyield_1753_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, signyield_1753_instances)) goto event_1588_31_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))) >= (5))) goto event_1588_31_end;
        ((Active*)get_instance(signyield_1753_instances))->alterables->values.set(0, get_floor(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*10));
    }
    event_1588_31_end: ;
}
void Frames::event_func_7569()
{
    // event 1589_31
    {
        if (!(group_main_engine_1)) goto event_1589_31_end;
        if (!((((Active*)get_instance(signyield_1753_instances))->alterables->values.get(0)) > (20))) goto event_1589_31_end;
        ((Active*)get_instance(signyield_1753_instances))->alterables->values.sub(0, 1);
    }
    event_1589_31_end: ;
}
void Frames::event_func_7570()
{
    // event 1590_31
    {
        if (!(group_main_engine_1)) goto event_1590_31_end;
        if (!((((Active*)get_instance(signyield_1753_instances))->alterables->values.get(0)) == (20))) goto event_1590_31_end;
        if (!((((Active*)get_instance(signyield_1753_instances))->get_frame()) == (0))) goto event_1590_31_end;
        ((Active*)get_instance(signyield_1753_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(signyield_1753_instances))->force_speed(0);
    }
    event_1590_31_end: ;
}
void Frames::event_func_7571()
{
    // event 1591_31
    {
        if (!(group_main_engine_1)) goto event_1591_31_end;
        if (((Active*)get_instance(signstop_1731_instances))->is_near_border(-30)) goto event_1591_31_end;
        ((Active*)get_instance(signstop_1731_instances))->force_speed(((Active*)get_instance(signstop_1731_instances))->alterables->values.get(0));
    }
    event_1591_31_end: ;
}
void Frames::event_func_7572()
{
    // event 1592_31
    {
        if (!(group_main_engine_1)) goto event_1592_31_end;
        if (!(((Active*)get_instance(signstop_1731_instances))->is_near_border(-30))) goto event_1592_31_end;
        ((Active*)get_instance(signstop_1731_instances))->force_frame(0);
        ((Active*)get_instance(signstop_1731_instances))->restore_frame();
    }
    event_1592_31_end: ;
}
void Frames::event_func_7573()
{
    // event 1593_31
    {
        if (!(group_main_engine_1)) goto event_1593_31_end;
        playercharactersensor_400_instances.clear_selection();
        signstop_1731_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, signstop_1731_instances)) goto event_1593_31_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))) >= (5))) goto event_1593_31_end;
        ((Active*)get_instance(signstop_1731_instances))->alterables->values.set(0, get_floor(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*10));
    }
    event_1593_31_end: ;
}
void Frames::event_func_7574()
{
    // event 1594_31
    {
        if (!(group_main_engine_1)) goto event_1594_31_end;
        if (!((((Active*)get_instance(signstop_1731_instances))->alterables->values.get(0)) > (20))) goto event_1594_31_end;
        ((Active*)get_instance(signstop_1731_instances))->alterables->values.sub(0, 1);
    }
    event_1594_31_end: ;
}
void Frames::event_func_7575()
{
    // event 1595_31
    {
        if (!(group_main_engine_1)) goto event_1595_31_end;
        if (!((((Active*)get_instance(signstop_1731_instances))->alterables->values.get(0)) == (20))) goto event_1595_31_end;
        if (!((((Active*)get_instance(signstop_1731_instances))->get_frame()) == (0))) goto event_1595_31_end;
        ((Active*)get_instance(signstop_1731_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(signstop_1731_instances))->force_speed(0);
    }
    event_1595_31_end: ;
}
void Frames::event_func_7576()
{
    // event 1608_31
    {
        if (!(group_main_engine_1)) goto event_1608_31_end;
        gimmickhangingidleswitch_1273_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!gimmickhangingidleswitch_1273_instances.has_selection()) goto event_1608_31_end;
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gachaponwheel_1858_instances, it.current_index));
            if (parent == NULL) goto pos_end_1608_31_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 80, parent->get_y() + -80);
            pos_end_1608_31_0: ;
        }
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(gachaponwheel_1858_instances, it.current_index))->get_fixed());
        }
    }
    event_1608_31_end: ;
}
void Frames::event_func_7577()
{
    // event 1609_31
    {
        if (!(group_main_engine_1)) goto event_1609_31_end;
        gimmickhangingswitch_1272_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingswitch_1272_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!gimmickhangingswitch_1272_instances.has_selection()) goto event_1609_31_end;
        for (ObjectIterator it(gimmickhangingswitch_1272_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gachaponwheel_1858_instances, it.current_index));
            if (parent == NULL) goto pos_end_1609_31_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 80, parent->get_y() + -80);
            pos_end_1609_31_0: ;
        }
        for (ObjectIterator it(gimmickhangingswitch_1272_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1609_31_end: ;
}
void Frames::event_func_7578()
{
    // event 1610_31
    {
        if (!(group_main_engine_1)) goto event_1610_31_end;
        gachaponfront_1874_instances.clear_selection();
        for (ObjectIterator it(gachaponfront_1874_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gachaponwheel_1858_instances, it.current_index));
            if (parent == NULL) goto pos_end_1610_31_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 39, parent->get_y() + -39);
            pos_end_1610_31_0: ;
        }
        for (ObjectIterator it(gachaponfront_1874_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(gachaponwheel_1858_instances, it.current_index, default_active_instance))->alterables->values.get_int(0));
            ((Active*)*it)->set_direction(0);
        }
        gachapondoor_1873_instances.clear_selection();
        for (ObjectIterator it(gachapondoor_1873_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gachaponwheel_1858_instances, it.current_index));
            if (parent == NULL) goto pos_end_1610_31_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1610_31_1: ;
        }
        for (ObjectIterator it(gachapondoor_1873_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(gachaponwheel_1858_instances, it.current_index, default_active_instance))->alterables->values.get_int(0));
        }
    }
    event_1610_31_end: ;
}
void Frames::event_func_7579()
{
    // event 1611_31
    {
        if (!(group_main_engine_1)) goto event_1611_31_end;
        gachaponfront_1874_instances.clear_selection();
        for (ObjectIterator it(gachaponfront_1874_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (0))) { it.deselect(); continue; }
        }
        if (!gachaponfront_1874_instances.has_selection()) goto event_1611_31_end;
        for (ObjectIterator it(gachaponfront_1874_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1611_31_end: ;
}
void Frames::event_func_7580()
{
    // event 1612_31
    {
        if (!(group_main_engine_1)) goto event_1612_31_end;
        gimmickhangingidleswitch_1273_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!gimmickhangingidleswitch_1273_instances.has_selection()) goto event_1612_31_end;
        {
            FrameObject * fixed = get_object_from_fixed(((Active*)get_single(gimmickhangingidleswitch_1273_instances, default_active_instance))->alterables->values.get(1));
            gachaponwheel_1858_instances.clear_selection();
            for (ObjectIterator it(gachaponwheel_1858_instances); !it.end(); ++it) {
                if ((*it) != fixed) it.deselect();
            }
        }
        for (ObjectIterator it(gachaponwheel_1858_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1612_31_end: ;
}
void Frames::event_func_7581()
{
    // event 1613_31
    {
        if (!(group_main_engine_1)) goto event_1613_31_end;
        gachaponwheel_1858_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1858_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!gachaponwheel_1858_instances.has_selection()) goto event_1613_31_end;
        for (ObjectIterator it(gachaponwheel_1858_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
        }
        media.play_id(SOUND_COMMON_GACHAPONSTART_187, -1, 1);
        for (ObjectIterator it(gachaponwheel_1858_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 20+randrange_event(20));
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1613_31_end: ;
}
void Frames::event_func_7582()
{
    // event 1614_31
    {
        if (!(group_main_engine_1)) goto event_1614_31_end;
        gachaponwheel_1858_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1858_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!gachaponwheel_1858_instances.has_selection()) goto event_1614_31_end;
        for (ObjectIterator it(gachaponwheel_1858_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.4, 20));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get_int(2), 1);
            ((Active*)*it)->alterables->values.set(2, int(((Active*)*it)->alterables->values.get_int(2)+((Active*)*it)->alterables->values.get(1)));
        }
    }
    event_1614_31_end: ;
}
void Frames::event_func_7583()
{
    // event 1615_31
    {
        if (!(group_main_engine_1)) goto event_1615_31_end;
        gachaponwheel_1858_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1858_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (20))) { it.deselect(); continue; }
        }
        if (!gachaponwheel_1858_instances.has_selection()) goto event_1615_31_end;
        for (ObjectIterator it(gachaponwheel_1858_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
    }
    event_1615_31_end: ;
}
void Frames::event_func_7584()
{
    // event 1616_31
    {
        if (!(group_main_engine_1)) goto event_1616_31_end;
        gachaponwheel_1858_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1858_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!gachaponwheel_1858_instances.has_selection()) goto event_1616_31_end;
        for (ObjectIterator it(gachaponwheel_1858_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1616_31_end: ;
}
void Frames::event_func_7585()
{
    // event 1617_31
    {
        if (!(group_main_engine_1)) goto event_1617_31_end;
        gachaponwheel_1858_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1858_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!gachaponwheel_1858_instances.has_selection()) goto event_1617_31_end;
        for (ObjectIterator it(gachaponwheel_1858_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-0.4, 3));
            ((Active*)*it)->alterables->values.set(2, int(((Active*)*it)->alterables->values.get_int(2)+((Active*)*it)->alterables->values.get(1))%MathHelper()%360);
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get_int(2), 1);
        }
    }
    event_1617_31_end: ;
}
void Frames::event_func_7586()
{
    // event 1618_31
    {
        if (!(group_main_engine_1)) goto event_1618_31_end;
        gachaponwheel_1858_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1858_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (3))) { it.deselect(); continue; }
        }
        if (!gachaponwheel_1858_instances.has_selection()) goto event_1618_31_end;
        if (!((((Active*)get_single(gachaponwheel_1858_instances, default_active_instance))->alterables->values.get_int(2)%MathHelper()%45) <= (2))) goto event_1618_31_end;
        for (ObjectIterator it(gachaponwheel_1858_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 3);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get_int(2)/MathHelper()/45);
            ((Active*)*it)->set_direction(2);
        }
    }
    event_1618_31_end: ;
}
void Frames::event_func_7587()
{
    // event 1619_31
    {
        if (!(group_main_engine_1)) goto event_1619_31_end;
        gachaponwheel_1858_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1858_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!gachaponwheel_1858_instances.has_selection()) goto event_1619_31_end;
        media.play_id(SOUND_COMMON_GACHAPONWIN_188, -1, 1);
        for (ObjectIterator it(gachaponwheel_1858_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1619_31_end: ;
}
void Frames::event_func_7588()
{
    // event 1620_31
    {
        if (!(group_main_engine_1)) goto event_1620_31_end;
        gachaponwheel_1858_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1858_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!gachaponwheel_1858_instances.has_selection()) goto event_1620_31_end;
        if (!((global_values->get_int(3)%MathHelper()%10) == (0))) goto event_1620_31_end;
        media.play_id(SOUND_UI_SCORETALLY_15, -1, 1);
        FrameObject * single_instance_1620_31_0; single_instance_1620_31_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gachaponwheel_1858_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectpetal_319(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1620_31_0 == NULL)
                    single_instance_1620_31_0 = new_obj;
            }
        }
        if (single_instance_1620_31_0 == NULL) {
            single_instance_1620_31_0 = add_object(create_objectpetal_319(0, 0), 0);
            single_instance_1620_31_0->destroy();
        }
        ((Active*)((Active*)single_instance_1620_31_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1620_31_0))->set_direction(20+((Active*)get_single(gachaponwheel_1858_instances, default_active_instance))->alterables->values.get_int(3)/MathHelper()/10);
        ((Active*)((Active*)single_instance_1620_31_0))->set_layer(4-1);
        ((Active*)((Active*)single_instance_1620_31_0))->move_back();
        ((Active*)((Active*)single_instance_1620_31_0))->alterables->values.set(0, 2);
    }
    event_1620_31_end: ;
}
void Frames::event_func_7589()
{
    // event 1621_31
    {
        if (!(group_main_engine_1)) goto event_1621_31_end;
        gachaponwheel_1858_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1858_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (7))) { it.deselect(); continue; }
        }
        if (!gachaponwheel_1858_instances.has_selection()) goto event_1621_31_end;
        if (!((((Active*)get_single(gachaponwheel_1858_instances, default_active_instance))->alterables->values.get_int(3)%MathHelper()%10) == (0))) goto event_1621_31_end;
        media.play_id(SOUND_UI_SCORETALLY_15, -1, 1);
        FrameObject * single_instance_1621_31_0; single_instance_1621_31_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gachaponwheel_1858_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1621_31_0 == NULL)
                    single_instance_1621_31_0 = new_obj;
            }
        }
        if (single_instance_1621_31_0 == NULL) {
            single_instance_1621_31_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1621_31_0->destroy();
        }
        ((Active*)((Active*)single_instance_1621_31_0))->set_direction(0);
        ((Active*)((Active*)single_instance_1621_31_0))->alterables->values.set(1, 2);
        ((Active*)((Active*)single_instance_1621_31_0))->set_layer(4-1);
        ((Active*)((Active*)single_instance_1621_31_0))->move_back();
    }
    event_1621_31_end: ;
}
void Frames::event_func_7590()
{
    // event 1622_31
    {
        if (!(group_main_engine_1)) goto event_1622_31_end;
        gachaponwheel_1858_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1858_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (6))) { it.deselect(); continue; }
        }
        if (!gachaponwheel_1858_instances.has_selection()) goto event_1622_31_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1622_31_end;
        FrameObject * single_instance_1622_31_0; single_instance_1622_31_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gachaponwheel_1858_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1622_31_0 == NULL)
                    single_instance_1622_31_0 = new_obj;
            }
        }
        if (single_instance_1622_31_0 == NULL) {
            single_instance_1622_31_0 = add_object(create_objectcrystal_296(0, 0), 0);
            single_instance_1622_31_0->destroy();
        }
        ((Active*)((Active*)single_instance_1622_31_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1622_31_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1622_31_0))->set_direction(18+((Active*)get_single(gachaponwheel_1858_instances, default_active_instance))->alterables->values.get_int(3)/MathHelper()/7);
        ((Active*)((Active*)single_instance_1622_31_0))->set_layer(4-1);
        ((Active*)((Active*)single_instance_1622_31_0))->move_back();
        media.play_id(SOUND_UI_SCORETALLY_15, -1, 1);
    }
    event_1622_31_end: ;
}
void Frames::event_func_7591()
{
    // event 1623_31
    {
        if (!(group_main_engine_1)) goto event_1623_31_end;
        gachaponwheel_1858_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1858_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (5))) { it.deselect(); continue; }
        }
        if (!gachaponwheel_1858_instances.has_selection()) goto event_1623_31_end;
        if (!((((Active*)get_single(gachaponwheel_1858_instances, default_active_instance))->alterables->values.get_int(3)%MathHelper()%10) == (0))) goto event_1623_31_end;
        media.play_id(SOUND_UI_SCORETALLY_15, -1, 1);
        FrameObject * single_instance_1623_31_0; single_instance_1623_31_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gachaponwheel_1858_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1623_31_0 == NULL)
                    single_instance_1623_31_0 = new_obj;
            }
        }
        if (single_instance_1623_31_0 == NULL) {
            single_instance_1623_31_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1623_31_0->destroy();
        }
        ((Active*)((Active*)single_instance_1623_31_0))->set_direction(1);
        ((Active*)((Active*)single_instance_1623_31_0))->alterables->values.set(1, 2);
        ((Active*)((Active*)single_instance_1623_31_0))->set_layer(4-1);
        ((Active*)((Active*)single_instance_1623_31_0))->move_back();
    }
    event_1623_31_end: ;
}
void Frames::event_func_7592()
{
    // event 1624_31
    {
        if (!(group_main_engine_1)) goto event_1624_31_end;
        gachaponwheel_1858_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1858_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (4))) { it.deselect(); continue; }
        }
        if (!gachaponwheel_1858_instances.has_selection()) goto event_1624_31_end;
        if (!((((Active*)get_single(gachaponwheel_1858_instances, default_active_instance))->alterables->values.get_int(3)%MathHelper()%10) == (0))) goto event_1624_31_end;
        media.play_id(SOUND_UI_SCORETALLY_15, -1, 1);
        FrameObject * single_instance_1624_31_0; single_instance_1624_31_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gachaponwheel_1858_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1624_31_0 == NULL)
                    single_instance_1624_31_0 = new_obj;
            }
        }
        if (single_instance_1624_31_0 == NULL) {
            single_instance_1624_31_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1624_31_0->destroy();
        }
        ((Active*)((Active*)single_instance_1624_31_0))->set_direction(3);
        ((Active*)((Active*)single_instance_1624_31_0))->alterables->values.set(1, 2);
        ((Active*)((Active*)single_instance_1624_31_0))->set_layer(4-1);
        ((Active*)((Active*)single_instance_1624_31_0))->move_back();
    }
    event_1624_31_end: ;
}
void Frames::event_func_7593()
{
    // event 1625_31
    {
        if (!(group_main_engine_1)) goto event_1625_31_end;
        gachaponwheel_1858_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1858_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (3))) { it.deselect(); continue; }
        }
        if (!gachaponwheel_1858_instances.has_selection()) goto event_1625_31_end;
        if (!((((Active*)get_single(gachaponwheel_1858_instances, default_active_instance))->alterables->values.get_int(3)%MathHelper()%10) == (0))) goto event_1625_31_end;
        media.play_id(SOUND_UI_SCORETALLY_15, -1, 1);
        FrameObject * single_instance_1625_31_0; single_instance_1625_31_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gachaponwheel_1858_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1625_31_0 == NULL)
                    single_instance_1625_31_0 = new_obj;
            }
        }
        if (single_instance_1625_31_0 == NULL) {
            single_instance_1625_31_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1625_31_0->destroy();
        }
        ((Active*)((Active*)single_instance_1625_31_0))->set_direction(4);
        ((Active*)((Active*)single_instance_1625_31_0))->alterables->values.set(1, 2);
        ((Active*)((Active*)single_instance_1625_31_0))->set_layer(4-1);
        ((Active*)((Active*)single_instance_1625_31_0))->move_back();
    }
    event_1625_31_end: ;
}
void Frames::event_func_7594()
{
    // event 1626_31
    {
        if (!(group_main_engine_1)) goto event_1626_31_end;
        gachaponwheel_1858_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1858_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (2))) { it.deselect(); continue; }
        }
        if (!gachaponwheel_1858_instances.has_selection()) goto event_1626_31_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1626_31_end;
        FrameObject * single_instance_1626_31_0; single_instance_1626_31_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gachaponwheel_1858_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1626_31_0 == NULL)
                    single_instance_1626_31_0 = new_obj;
            }
        }
        if (single_instance_1626_31_0 == NULL) {
            single_instance_1626_31_0 = add_object(create_objectcrystal_296(0, 0), 0);
            single_instance_1626_31_0->destroy();
        }
        ((Active*)((Active*)single_instance_1626_31_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1626_31_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1626_31_0))->set_direction(18+((Active*)get_single(gachaponwheel_1858_instances, default_active_instance))->alterables->values.get_int(3)/MathHelper()/7);
        ((Active*)((Active*)single_instance_1626_31_0))->set_layer(4-1);
        ((Active*)((Active*)single_instance_1626_31_0))->move_back();
        media.play_id(SOUND_UI_SCORETALLY_15, -1, 1);
    }
    event_1626_31_end: ;
}
void Frames::event_func_7595()
{
    // event 1627_31
    {
        if (!(group_main_engine_1)) goto event_1627_31_end;
        gachaponwheel_1858_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1858_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!gachaponwheel_1858_instances.has_selection()) goto event_1627_31_end;
        if (!((((Active*)get_single(gachaponwheel_1858_instances, default_active_instance))->alterables->values.get_int(3)%MathHelper()%10) == (0))) goto event_1627_31_end;
        media.play_id(SOUND_UI_SCORETALLY_15, -1, 1);
        FrameObject * single_instance_1627_31_0; single_instance_1627_31_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gachaponwheel_1858_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1627_31_0 == NULL)
                    single_instance_1627_31_0 = new_obj;
            }
        }
        if (single_instance_1627_31_0 == NULL) {
            single_instance_1627_31_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1627_31_0->destroy();
        }
        ((Active*)((Active*)single_instance_1627_31_0))->set_direction(2);
        ((Active*)((Active*)single_instance_1627_31_0))->alterables->values.set(1, 2);
        ((Active*)((Active*)single_instance_1627_31_0))->set_layer(4-1);
        ((Active*)((Active*)single_instance_1627_31_0))->move_back();
    }
    event_1627_31_end: ;
}
void Frames::event_func_7596()
{
    // event 1628_31
    {
        if (!(group_main_engine_1)) goto event_1628_31_end;
        gachaponwheel_1858_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1858_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!gachaponwheel_1858_instances.has_selection()) goto event_1628_31_end;
        for (ObjectIterator it(gachaponwheel_1858_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->force_frame(8-((Active*)*it)->alterables->values.get_int(4));
            ((Active*)*it)->set_direction(((global_values->get_int(3)/MathHelper()/5)%MathHelper()%2)+1);
        }
    }
    event_1628_31_end: ;
}
void Frames::event_func_7597()
{
    // event 1629_31
    {
        if (!(group_main_engine_1)) goto event_1629_31_end;
        gachaponwheel_1858_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1858_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (80))) { it.deselect(); continue; }
        }
        if (!gachaponwheel_1858_instances.has_selection()) goto event_1629_31_end;
        for (ObjectIterator it(gachaponwheel_1858_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 4);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_direction(4);
        }
    }
    event_1629_31_end: ;
}
void Frames::event_func_7598()
{
    // event 1630_31
    {
        if (!(group_main_engine_1)) goto event_1630_31_end;
        ((Active*)get_instance(gimmickverticalhalfpipe2_1840_instances))->alterables->flags.enable(0);
        gimmickverticalhalfpipe5_1841_instances.clear_selection();
        for (ObjectIterator it(gimmickverticalhalfpipe5_1841_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1630_31_end: ;
}
void Frames::event_func_7599()
{
    // event 1631_31
    {
        if (!(group_main_engine_1)) goto event_1631_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (38))) goto event_1631_31_end;
        ((Active*)get_instance(gimmickverticalhalfpipe2_1840_instances))->alterables->flags.disable(0);
        gimmickverticalhalfpipe5_1841_instances.clear_selection();
        for (ObjectIterator it(gimmickverticalhalfpipe5_1841_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1631_31_end: ;
}
void Frames::event_func_7600()
{
    // event 1633_31
    bool or_result_1633_31 = false;
    bool or_temp_result_1633_31_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1633_31_0_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickverticalhalfpipe1_1836_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickverticalhalfpipe1_1836_instances)) goto or_event_1633_31_0_end;
        for (ObjectIterator it(playersensorbottombig_414_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(gimmickverticalhalfpipe1_1836_instances, default_active_instance))->get_action_x()))) { it.deselect(); continue; }
        }
        if (!playersensorbottombig_414_instances.has_selection()) goto or_event_1633_31_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1633_31_0_end;
        or_result_1633_31 = true;
        or_temp_result_1633_31_0 = true;
    }
    or_event_1633_31_0_end: ;
    gimmickverticalhalfpipe1_1836_instances.clear_saved_selection();
    playersensorbottombig_414_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_1633_31_0) {
        gimmickverticalhalfpipe1_1836_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 1633_31
    bool or_temp_result_1633_31_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1633_31_1_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickverticalhalfpipe4_1837_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickverticalhalfpipe4_1837_instances)) goto or_event_1633_31_1_end;
        for (ObjectIterator it(playersensorbottombig_414_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(gimmickverticalhalfpipe4_1837_instances, default_active_instance))->get_action_x()))) { it.deselect(); continue; }
        }
        if (!playersensorbottombig_414_instances.has_selection()) goto or_event_1633_31_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1633_31_1_end;
        or_result_1633_31 = true;
        or_temp_result_1633_31_1 = true;
    }
    or_event_1633_31_1_end: ;
    gimmickverticalhalfpipe4_1837_instances.clear_saved_selection();
    if (or_temp_result_1633_31_1) {
        playermovementvalues_245_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
        gimmickverticalhalfpipe4_1837_instances.save_selection();
    }
    // event 1633_31
    bool or_temp_result_1633_31_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1633_31_2_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickverticalhalfpipe3_1838_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickverticalhalfpipe3_1838_instances)) goto or_event_1633_31_2_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1633_31_2_end;
        or_result_1633_31 = true;
        or_temp_result_1633_31_2 = true;
    }
    or_event_1633_31_2_end: ;
    gimmickverticalhalfpipe3_1838_instances.clear_saved_selection();
    if (or_temp_result_1633_31_2) {
        playersensorbottombig_414_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        gimmickverticalhalfpipe3_1838_instances.save_selection();
    }
    // event 1633_31
    bool or_temp_result_1633_31_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1633_31_3_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickverticalhalfpipe6_1839_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickverticalhalfpipe6_1839_instances)) goto or_event_1633_31_3_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1633_31_3_end;
        or_result_1633_31 = true;
        or_temp_result_1633_31_3 = true;
        or_event_1633_31_3_end: ;
        gimmickverticalhalfpipe6_1839_instances.clear_saved_selection();
        if (or_temp_result_1633_31_3) {
            playersensorbottombig_414_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            gimmickverticalhalfpipe6_1839_instances.save_selection();
        }
        if (!or_result_1633_31) goto or_final_or_event_1633_31_3_end;
        gimmickverticalhalfpipe3_1838_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        gimmickverticalhalfpipe4_1837_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        gimmickverticalhalfpipe6_1839_instances.empty_selection();
        gimmickverticalhalfpipe1_1836_instances.empty_selection();
        if (or_temp_result_1633_31_0) {
            gimmickverticalhalfpipe1_1836_instances.restore_selection();
        }
        if (or_temp_result_1633_31_1) {
            gimmickverticalhalfpipe4_1837_instances.restore_selection();
        }
        if (or_temp_result_1633_31_3) {
            gimmickverticalhalfpipe6_1839_instances.restore_selection();
        }
        if (or_temp_result_1633_31_0 || or_temp_result_1633_31_1 || or_temp_result_1633_31_2 || or_temp_result_1633_31_3) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1633_31_0 || or_temp_result_1633_31_1 || or_temp_result_1633_31_2 || or_temp_result_1633_31_3) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1633_31_2) {
            gimmickverticalhalfpipe3_1838_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 38);
        }
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 45);
        }
    }
    or_final_or_event_1633_31_3_end: ;
}
void Frames::event_func_7601()
{
    // event 1639_31
    {
        if (!(group_main_engine_1)) goto event_1639_31_end;
        gimmickdragontunnel1_1860_instances.clear_selection();
        for (ObjectIterator it(gimmickdragontunnel1_1860_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(8)+((Active*)*it)->alterables->values.get(16));
        }
        gimmickdragontunnel2_1654_instances.clear_selection();
        for (ObjectIterator it(gimmickdragontunnel2_1654_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(8)-((Active*)*it)->alterables->values.get(16));
        }
    }
    event_1639_31_end: ;
}
void Frames::event_func_7602()
{
    // event 1640_31
    {
        if (!(group_main_engine_1)) goto event_1640_31_end;
        gimmickdragontunnel1_1860_instances.clear_selection();
        for (ObjectIterator it(gimmickdragontunnel1_1860_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(16, 4);
        }
        gimmickdragontunnel2_1654_instances.clear_selection();
        for (ObjectIterator it(gimmickdragontunnel2_1654_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(16, 4);
        }
        for (ObjectIterator it(gimmickdragontunnel1_1860_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(sin_deg(((Active*)*it)->alterables->values.get(4)-90)*30, 0);
        }
        for (ObjectIterator it(gimmickdragontunnel2_1654_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(sin_deg(((Active*)*it)->alterables->values.get(4)-90)*-30, 0);
        }
        gimmickdragontunnelmask1_1795_instances.clear_selection();
        for (ObjectIterator it(gimmickdragontunnelmask1_1795_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        gimmickdragontunnelmask2_1796_instances.clear_selection();
        for (ObjectIterator it(gimmickdragontunnelmask2_1796_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        {
            SavedSelection extra_gimmickdragontunnel1_1860_instances(gimmickdragontunnel1_1860_instances);
            for (SavedIterator selected(extra_gimmickdragontunnel1_1860_instances); !selected.end(); ++selected) {
                foreach_instance_d1 = ((Active*)*selected);
                foreach_d1_29();
            }
        }
        {
            SavedSelection extra_gimmickdragontunnel2_1654_instances(gimmickdragontunnel2_1654_instances);
            for (SavedIterator selected(extra_gimmickdragontunnel2_1654_instances); !selected.end(); ++selected) {
                foreach_instance_d2 = ((Active*)*selected);
                foreach_d2_29();
            }
        }
    }
    event_1640_31_end: ;
}
void Frames::event_func_7603()
{
    // event 1641_31
    {
        if (!(group_main_engine_1)) goto event_1641_31_end;
        gimmickdragontunnel1_1860_instances.clear_selection();
        for (ObjectIterator it(gimmickdragontunnel1_1860_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) >= (752))) { it.deselect(); continue; }
        }
        if (!gimmickdragontunnel1_1860_instances.has_selection()) goto event_1641_31_end;
        for (ObjectIterator it(gimmickdragontunnel1_1860_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.sub(16, 752);
        }
    }
    event_1641_31_end: ;
}
void Frames::event_func_7604()
{
    // event 1647_31
    {
        if (!(group_main_engine_1)) goto event_1647_31_end;
        {
            loop_dt_running = true;
            int times = int(get_max(gimmickdragontunnelhead_1653_instances.size(), gimmickdragontunnelhead2_1655_instances.size()));
            loop_dt_index = 0;
            while (loop_dt_index < times) {
                loop_dt_31();
                if (!loop_dt_running) break;
                loop_dt_index++;
            }
        }
        // {}
        // {}
    }
    event_1647_31_end: ;
}
void Frames::event_func_7605()
{
    // event 1786_31
    {
        if (!(group_main_engine_1)) goto event_1786_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (width-50))) goto event_1786_31_end;
        if (not_always_1786_31 > loop_count) {
            not_always_1786_31 = loop_count + 2;
            goto event_1786_31_end;
        }
        not_always_1786_31 = loop_count + 2;
        if (!group_main_engine_level_specific_methods_frame_transition_frame_transition_serpentine_1) {
            group_main_engine_level_specific_methods_frame_transition_frame_transition_serpentine_1 = true;
        }
        ((Active*)get_instance(npcserpentine_965_instances))->set_y(196);
        ((Active*)get_instance(npcserpentine_965_instances))->set_x(((Active*)get_instance(player_406_instances))->get_x()-500);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(1, -1);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(6, 0);
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(5, 1);
        ((Active*)get_instance(npcserpentine_965_instances))->set_direction(0);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->flags.disable(2);
            group_main_engine_level_specific_methods_bosses_boss_serpentine_1 = false;
    
        ((Active*)get_instance(npcserpentine_965_instances))->set_layer(4-1);
        ((Active*)get_instance(npcserpentine_965_instances))->set_visible(true);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(9, 196);
            group_pause_1 = false;
    
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
    }
    event_1786_31_end: ;
}
void Frames::event_func_7606()
{
    // event 1787_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_frame_transition_serpentine_1)) goto event_1787_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_1787_31_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, 2);
    }
    event_1787_31_end: ;
}
void Frames::event_func_7607()
{
    // event 1788_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_frame_transition_serpentine_1)) goto event_1788_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (-1))) goto event_1788_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(6, 1);
        {
            loop_gui_shiftup_running = true;
            int times = int(2);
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
    event_1788_31_end: ;
}
void Frames::event_func_7608()
{
    // event 1789_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_frame_transition_serpentine_1)) goto event_1789_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (-1))) goto event_1789_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(6)) == (1))) goto event_1789_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(6, 1);
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 16);
        media.play_id(SOUND_COMMON_GLASSBREAK_2_134, -1, 1);
    }
    event_1789_31_end: ;
}
void Frames::event_func_7609()
{
    // event 1790_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_frame_transition_serpentine_1)) goto event_1790_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (-1))) goto event_1790_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(6)) > (50))) goto event_1790_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(1, 1);
    }
    event_1790_31_end: ;
}
void Frames::event_func_7610()
{
    // event 1791_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_frame_transition_serpentine_1)) goto event_1791_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (0))) goto event_1791_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(9);
    }
    event_1791_31_end: ;
}
