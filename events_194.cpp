#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_play_music_3_68(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_36();
}
void Frames::loop_wrapper_play_music_4_68(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_68();
}
void Frames::loop_wrapper_play_music_5_68(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_68();
}
void Frames::loop_wrapper_sound_go0_68(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_resume_music_68(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_36();
}
void Frames::loop_wrapper_process_call_me_68(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_36();
}
void Frames::loop_wrapper_play_music_8_68(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_36();
}
void Frames::loop_wrapper_sound_cyclone0_68(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_process_call_stop_music_68(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_36();
}
void Frames::event_func_15251()
{
    // event 1976_68
    {
        if (!(group_main_engine_1)) goto event_1976_68_end;
        if (!((((Active*)get_instance(lockedlabdoorback_3522_instances))->alterables->values.get(1)) == (((Active*)foreach_instance_door)->alterables->values.get(1)))) goto event_1976_68_end;
        ((Active*)get_instance(lockedlabdoorback_3522_instances))->alterables->values.set(0, ((Active*)foreach_instance_door)->alterables->values.get(0));
    }
    event_1976_68_end: ;
}
void Frames::event_func_15252()
{
    // event 1977_68
    {
        if (!(group_main_engine_1)) goto event_1977_68_end;
        if (!((((Active*)get_instance(lockedlabdoorfront_3560_instances))->alterables->values.get(1)) == (((Active*)foreach_instance_door)->alterables->values.get(1)))) goto event_1977_68_end;
        ((Active*)get_instance(lockedlabdoorfront_3560_instances))->alterables->values.set(0, ((Active*)foreach_instance_door)->alterables->values.get(0));
    }
    event_1977_68_end: ;
}
void Frames::event_func_15253()
{
    // event 1978_68
    {
        if (!(group_main_engine_1)) goto event_1978_68_end;
        if (!((((Active*)get_instance(lockedlabdoorbarrier_3557_instances))->alterables->values.get(1)) == (((Active*)foreach_instance_door)->alterables->values.get(1)))) goto event_1978_68_end;
        ((Active*)get_instance(lockedlabdoorbarrier_3557_instances))->alterables->values.set(0, ((Active*)foreach_instance_door)->alterables->values.get(0));
    }
    event_1978_68_end: ;
}
void Frames::foreach_door_68()
{
    event_func_12075();
    event_func_15251();
    event_func_15252();
    event_func_15253();
}
void Frames::event_func_15254()
{
    // event 1637_68
    {
        if (!(group_main_engine_1)) goto event_1637_68_end;
        switchbiglift1_3590_instances.clear_selection();
        for (ObjectIterator it(switchbiglift1_3590_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)foreach_instance_lift)->get_y()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)foreach_instance_lift)->get_y()+40))) { it.deselect(); continue; }
        }
        if (!switchbiglift1_3590_instances.has_selection()) goto event_1637_68_end;
        ((Active*)((Active*)foreach_instance_lift))->alterables->values.set(16, get_max(((Active*)foreach_instance_lift)->alterables->values.get(16)-0.1, -3));
    }
    event_1637_68_end: ;
}
void Frames::event_func_15255()
{
    // event 1638_68
    {
        if (!(group_main_engine_1)) goto event_1638_68_end;
        switchbiglift2_3591_instances.clear_selection();
        for (ObjectIterator it(switchbiglift2_3591_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)foreach_instance_lift)->get_y()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)foreach_instance_lift)->get_y()+40))) { it.deselect(); continue; }
        }
        if (!switchbiglift2_3591_instances.has_selection()) goto event_1638_68_end;
        ((Active*)((Active*)foreach_instance_lift))->alterables->values.set(16, get_max(((Active*)foreach_instance_lift)->alterables->values.get(16)-0.1, -3));
    }
    event_1638_68_end: ;
}
void Frames::foreach_lift_68()
{
    event_func_15254();
    event_func_15255();
}
void Frames::event_func_15256()
{
    // event 1649_68
    {
        if (!(group_main_engine_1)) goto event_1649_68_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_1649_68_0; single_instance_1649_68_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion01_326(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1649_68_0 == NULL)
                single_instance_1649_68_0 = new_obj;
        }
        FrameObject * single_instance_1649_68_1; single_instance_1649_68_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitoricon_349(((Active*)col_instance_1)->x + -16, ((Active*)col_instance_1)->y + -16), ((Active*)col_instance_1)->layer);
            if (single_instance_1649_68_1 == NULL)
                single_instance_1649_68_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1649_68_1))->force_frame(9);
        effectsdebris_336_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdebris_336(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            effectsdebris_336_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdebris_336(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            effectsdebris_336_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdebris_336(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            effectsdebris_336_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdebris_336(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            effectsdebris_336_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdebris_336(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            effectsdebris_336_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdebris_336(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            effectsdebris_336_instances.add_back();
        }
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(pick_random(5, 6, 7, 8, 9, 10));
            ((Active*)*it)->get_movement()->set_speed(90+randrange_event(30));
        }
    }
    event_1649_68_end: ;
}
void Frames::col_20_68()
{
    event_func_15256();
}
void Frames::test_collisions_68()
{
    test_collisions(playercharactersensor_400_instances, enemybullet_2111_instances, 1, 1, (EventFunction)&Frames::col_0_36);
    test_collisions(playerreflect_464_instances, enemybullet_2111_instances, 1, 2, (EventFunction)&Frames::col_16_36);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(playerreflect_464_instances, enemyfragbomb_2135_instances, 2, 1, (EventFunction)&Frames::col_3_36);
    test_collisions(qualifier_7, playerprojectile_337_instances, 1073741824, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_20, enemypellet_881_instances, 2147483648, 1, (EventFunction)&Frames::col_2_30);
    test_collisions(qualifier_8, playerreflect_464_instances, 536870912, 4, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 268435456, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_7, enemybullet_2111_instances, 134217728, 4, (EventFunction)&Frames::col_8_20);
    test_collisions(enemybullet_2111_instances, enemyaxleturret_2215_instances, 8, 1, (EventFunction)&Frames::col_9_36);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(enemytrooperlaser_2524_instances, enemyelite_2526_instances, 1, 1, (EventFunction)&Frames::col_10_43);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 2, 2, (EventFunction)&Frames::col_11_20);
    test_collisions(playerreflect_464_instances, enemytrooperlaser_2524_instances, 8, 2, (EventFunction)&Frames::col_15_29);
    test_collisions(qualifier_20, playerprojectile_337_instances, 67108864, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_8, objectcrystal_296_instances, 33554432, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 16777216, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(playercharactersensor_400_instances, enemyslimeburst_673_instances, 4, 1, (EventFunction)&Frames::col_5_16);
    test_collisions(playerreflect_464_instances, hazardspiralspark_3391_instances, 16, 1, (EventFunction)&Frames::col_22_65);
    test_collisions(enemyfragbomb_2135_instances, enemyhoppermkii_2214_instances, 2, 1, (EventFunction)&Frames::col_18_36);
    test_collisions(hazardspinmine_3343_instances, objectbiglift_3589_instances, 1, 1, (EventFunction)&Frames::col_20_68);
    test_collisions(qualifier_7, playerreflect_464_instances, 8388608, 32, (EventFunction)&Frames::col_3_13);
    test_collisions(enemylimiter_367_instances, enemyelitemask_2527_instances, 1, 1, (EventFunction)&Frames::col_20_43);
    test_collisions(qualifier_7, effectsdebris_336_instances, 4194304, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(player_406_instances, enemyfragbomb_2135_instances, 2, 4, (EventFunction)&Frames::col_8_36);
    test_collisions_save(playerreflect_464_instances, enemypellet_881_instances, 64, 4, (EventFunction)&Frames::col_20_30);
    test_collisions(qualifier_7, enemypellet_881_instances, 2097152, 8, (EventFunction)&Frames::col_8_20);
    test_collisions(qualifier_20, objectcrystal_296_instances, 1048576, 4, (EventFunction)&Frames::col_6_13);
    test_collisions(shieldearth_331_instances, enemybullet_2111_instances, 1, 16, (EventFunction)&Frames::col_28_36);
    test_collisions(playercharactersensor_400_instances, bubblepatch_824_instances, 8, 1, (EventFunction)&Frames::col_14_17);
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
    for (it1 = enemybullet_2111_instances.begin(); it1 != enemybullet_2111_instances.end(); ++it1) {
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
    for (it1 = enemyfragbomb_2135_instances.begin(); it1 != enemyfragbomb_2135_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_36_36();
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
void Frames::event_func_15257()
{
    // event 1648_68
    {
        if (!(group_main_engine_1)) goto event_1648_68_end;
        media.stop_sample(SOUND_COMMON_LIFT_262);
    }
    event_1648_68_end: ;
}
void Frames::on_frame_69_end()
{
    event_func_15257();
}
void Frames::event_func_15258()
{
    // event 549_68
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_549_68_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_549_68_end;
        FrameObject * single_instance_549_68_0; single_instance_549_68_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_549_68_0 == NULL)
                    single_instance_549_68_0 = new_obj;
            }
        }
        if (single_instance_549_68_0 == NULL) {
            single_instance_549_68_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_549_68_0->destroy();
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
                loop_spawndebris_68();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_549_68_end: ;
}
void Frames::event_func_15259()
{
    // event 563_68
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_563_68_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_563_68_end;
        if (!((global_values->get(1)) == (5))) goto event_563_68_end;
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
                loop_weaponpause_68();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(231, 32): 'functionmusic_231_instances', (232, 32): 'queuemusic_232_instances', (133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_563_68_end: ;
}
void Frames::event_func_15260()
{
    // event 567_68
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_567_68_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_567_68_end;
        FrameObject * single_instance_567_68_0; single_instance_567_68_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_567_68_0 == NULL)
                    single_instance_567_68_0 = new_obj;
            }
        }
        if (single_instance_567_68_0 == NULL) {
            single_instance_567_68_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_567_68_0->destroy();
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
                loop_spawndebris_68();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_567_68_end: ;
}
void Frames::event_func_15261()
{
    // event 582_68
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_582_68_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_582_68_end;
        if (!((global_values->get(1)) == (5))) goto event_582_68_end;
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
                loop_weaponpause_68();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_582_68_end: ;
}
void Frames::event_func_15262()
{
    // event 704_68
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_704_68_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_704_68_end;
        FrameObject * single_instance_704_68_0; single_instance_704_68_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_704_68_0 == NULL)
                    single_instance_704_68_0 = new_obj;
            }
        }
        if (single_instance_704_68_0 == NULL) {
            single_instance_704_68_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_704_68_0->destroy();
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
                loop_spawndebris_68();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_704_68_end: ;
}
void Frames::event_func_15263()
{
    // event 1532_68
    {
        if (!(group_main_engine_1)) goto event_1532_68_end;
        ((Active*)get_instance(objecttransporterstart2_3432_instances))->set_x(((Active*)get_instance(objecttransporterstart_3428_instances))->get_x()+cos_deg(((Active*)get_instance(objecttransporterstart2_3432_instances))->alterables->values.get(0))*24);
        ((Active*)get_instance(objecttransporterstart2_3432_instances))->set_y(((Active*)get_instance(objecttransporterstart_3428_instances))->get_y()+sin_deg(((Active*)get_instance(objecttransporterstart2_3432_instances))->alterables->values.get(0))*24);
        ((Active*)get_instance(objecttransporterstart2_3432_instances))->alterables->values.set(0, (((Active*)get_instance(objecttransporterstart2_3432_instances))->alterables->values.get(0)+10)%MathHelper()%360);
    }
    event_1532_68_end: ;
}
void Frames::event_func_15264()
{
    // event 1533_68
    {
        if (!(group_main_engine_1)) goto event_1533_68_end;
        objecttransporternode0_3431_instances.clear_selection();
        objecttransporterstart_3428_instances.clear_selection();
        if (!check_overlap(objecttransporternode0_3431_instances, objecttransporterstart_3428_instances)) goto event_1533_68_end;
        ((Active*)get_instance(objecttransporterstart_3428_instances))->alterables->values.set(0, 0);
        for (ObjectIterator it(objecttransporternode0_3431_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1533_68_end: ;
}
void Frames::event_func_15265()
{
    // event 1534_68
    {
        if (!(group_main_engine_1)) goto event_1534_68_end;
        objecttransporternode180_3442_instances.clear_selection();
        objecttransporterstart_3428_instances.clear_selection();
        if (!check_overlap(objecttransporternode180_3442_instances, objecttransporterstart_3428_instances)) goto event_1534_68_end;
        ((Active*)get_instance(objecttransporterstart_3428_instances))->alterables->values.set(0, 180);
        for (ObjectIterator it(objecttransporternode180_3442_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1534_68_end: ;
}
void Frames::event_func_15266()
{
    // event 1535_68
    {
        if (!(group_main_engine_1)) goto event_1535_68_end;
        objecttransporternode270_3433_instances.clear_selection();
        objecttransporterstart_3428_instances.clear_selection();
        if (!check_overlap(objecttransporternode270_3433_instances, objecttransporterstart_3428_instances)) goto event_1535_68_end;
        ((Active*)get_instance(objecttransporterstart_3428_instances))->alterables->values.set(0, 270);
        for (ObjectIterator it(objecttransporternode270_3433_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1535_68_end: ;
}
void Frames::event_func_15267()
{
    // event 1536_68
    {
        if (!(group_main_engine_1)) goto event_1536_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (95))) goto event_1536_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_1536_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1536_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1536_68_end;
        player_406_instances.clear_selection();
        objecttransporterstart_3428_instances.clear_selection();
        if (!check_overlap(player_406_instances, objecttransporterstart_3428_instances)) goto event_1536_68_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 95);
        objecttransporterwave_3430_instances.clear_selection();
        for (ObjectIterator it(objecttransporterwave_3430_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(objecttransporterstart_3428_instances))->alterables->values.get(0));
        }
        for (ObjectIterator it(objecttransporterwave_3430_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(objecttransporterstart_3428_instances));
            if (parent == NULL) goto pos_end_1536_68_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1536_68_0: ;
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(objecttransporterstart_3428_instances))->get_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(objecttransporterstart_3428_instances))->get_y());
        media.play_id(SOUND_TELEPORT_START_345, -1, 1);
        for (ObjectIterator it(objecttransporterwave_3430_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1536_68_end: ;
}
void Frames::event_func_15268()
{
    // event 1538_68
    {
        if (!(group_main_engine_1)) goto event_1538_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (95))) goto event_1538_68_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(21, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 8);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+cos_deg(((Active*)get_instance(objecttransporterwave_3430_instances, default_active_instance))->alterables->values.get(0))*20);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+sin_deg(((Active*)get_instance(objecttransporterwave_3430_instances, default_active_instance))->alterables->values.get(0))*-20);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4), 15));
        objecttransporterwave_3430_instances.clear_selection();
        for (ObjectIterator it(objecttransporterwave_3430_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        for (ObjectIterator it(objecttransporterwave_3430_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            if (parent == NULL) goto pos_end_1538_68_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1538_68_0: ;
        }
        for (ObjectIterator it(objecttransporterwave_3430_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(100);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(100);
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        FrameObject * single_instance_1538_68_1; single_instance_1538_68_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objecttransporterwave_3430_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspadeimage_338(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1538_68_1 == NULL)
                    single_instance_1538_68_1 = new_obj;
            }
        }
        if (single_instance_1538_68_1 == NULL) {
            single_instance_1538_68_1 = add_object(create_effectsspadeimage_338(0, 0), 0);
            single_instance_1538_68_1->destroy();
        }
        ((Active*)((Active*)single_instance_1538_68_1))->set_direction(28);
        ((Active*)((Active*)single_instance_1538_68_1))->set_angle(((Active*)get_single(objecttransporterwave_3430_instances, default_active_instance))->get_angle(), 0);
    }
    event_1538_68_end: ;
}
void Frames::event_func_15269()
{
    // event 1539_68
    {
        if (!(group_main_engine_1)) goto event_1539_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (95))) goto event_1539_68_end;
        objecttransporternode0_3431_instances.clear_selection();
        for (ObjectIterator it(objecttransporternode0_3431_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+32))) { it.deselect(); continue; }
        }
        if (!objecttransporternode0_3431_instances.has_selection()) goto event_1539_68_end;
        objecttransporterwave_3430_instances.clear_selection();
        for (ObjectIterator it(objecttransporterwave_3430_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (0))) { it.deselect(); continue; }
        }
        if (!objecttransporterwave_3430_instances.has_selection()) goto event_1539_68_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_single(objecttransporternode0_3431_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(objecttransporternode0_3431_instances, default_active_instance))->get_y());
        media.play_id(SOUND_TELEPORT_START_345, -1, 1);
        for (ObjectIterator it(objecttransporterwave_3430_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1539_68_end: ;
}
void Frames::event_func_15270()
{
    // event 1540_68
    {
        if (!(group_main_engine_1)) goto event_1540_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (95))) goto event_1540_68_end;
        if (!((((Active*)get_instance(objecttransporternode90_3444_instances))->get_x()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-12))) goto event_1540_68_end;
        if (!((((Active*)get_instance(objecttransporternode90_3444_instances))->get_x()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+12))) goto event_1540_68_end;
        if (!((((Active*)get_instance(objecttransporternode90_3444_instances))->get_y()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-32))) goto event_1540_68_end;
        if (!((((Active*)get_instance(objecttransporternode90_3444_instances))->get_y()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+32))) goto event_1540_68_end;
        objecttransporterwave_3430_instances.clear_selection();
        for (ObjectIterator it(objecttransporterwave_3430_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (90))) { it.deselect(); continue; }
        }
        if (!objecttransporterwave_3430_instances.has_selection()) goto event_1540_68_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(objecttransporternode90_3444_instances))->get_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(objecttransporternode90_3444_instances))->get_y());
        media.play_id(SOUND_TELEPORT_START_345, -1, 1);
        for (ObjectIterator it(objecttransporterwave_3430_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 90);
        }
    }
    event_1540_68_end: ;
}
void Frames::event_func_15271()
{
    // event 1541_68
    {
        if (!(group_main_engine_1)) goto event_1541_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (95))) goto event_1541_68_end;
        objecttransporternode180_3442_instances.clear_selection();
        for (ObjectIterator it(objecttransporternode180_3442_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+32))) { it.deselect(); continue; }
        }
        if (!objecttransporternode180_3442_instances.has_selection()) goto event_1541_68_end;
        objecttransporterwave_3430_instances.clear_selection();
        for (ObjectIterator it(objecttransporterwave_3430_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (180))) { it.deselect(); continue; }
        }
        if (!objecttransporterwave_3430_instances.has_selection()) goto event_1541_68_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_single(objecttransporternode180_3442_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(objecttransporternode180_3442_instances, default_active_instance))->get_y());
        media.play_id(SOUND_TELEPORT_START_345, -1, 1);
        for (ObjectIterator it(objecttransporterwave_3430_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 180);
        }
    }
    event_1541_68_end: ;
}
void Frames::event_func_15272()
{
    // event 1542_68
    {
        if (!(group_main_engine_1)) goto event_1542_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (95))) goto event_1542_68_end;
        objecttransporternode270_3433_instances.clear_selection();
        for (ObjectIterator it(objecttransporternode270_3433_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+32))) { it.deselect(); continue; }
        }
        if (!objecttransporternode270_3433_instances.has_selection()) goto event_1542_68_end;
        objecttransporterwave_3430_instances.clear_selection();
        for (ObjectIterator it(objecttransporterwave_3430_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (270))) { it.deselect(); continue; }
        }
        if (!objecttransporterwave_3430_instances.has_selection()) goto event_1542_68_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_single(objecttransporternode270_3433_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(objecttransporternode270_3433_instances, default_active_instance))->get_y());
        media.play_id(SOUND_TELEPORT_START_345, -1, 1);
        for (ObjectIterator it(objecttransporterwave_3430_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 270);
        }
    }
    event_1542_68_end: ;
}
void Frames::event_func_15273()
{
    // event 1545_68
    {
        if (!(group_main_engine_1)) goto event_1545_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (95))) goto event_1545_68_end;
        objecttransporterwave_3430_instances.clear_selection();
        for (ObjectIterator it(objecttransporterwave_3430_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!objecttransporterwave_3430_instances.has_selection()) goto event_1545_68_end;
        for (ObjectIterator it(objecttransporterwave_3430_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->set_x(-100);
        }
        FrameObject * single_instance_1545_68_0; single_instance_1545_68_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyelitespawnerwave_3352(parent->x + 0, parent->y + 16), parent->layer);
                if (single_instance_1545_68_0 == NULL)
                    single_instance_1545_68_0 = new_obj;
            }
        }
        if (single_instance_1545_68_0 == NULL) {
            single_instance_1545_68_0 = add_object(create_enemyelitespawnerwave_3352(0, 0), 0);
            single_instance_1545_68_0->destroy();
        }
        ((Active*)((Active*)single_instance_1545_68_0))->alterables->flags.enable(1);
        media.play_id(SOUND_TELEPORT_END_346, -1, 1);
    }
    event_1545_68_end: ;
}
void Frames::event_func_15274()
{
    // event 1552_68
    {
        if (!(group_main_engine_1)) goto event_1552_68_end;
        playershieldgiver_3515_instances.clear_selection();
        for (ObjectIterator it(playershieldgiver_3515_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (30))) { it.deselect(); continue; }
        }
        if (!playershieldgiver_3515_instances.has_selection()) goto event_1552_68_end;
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(false);
        ((Active*)get_instance(playerreflect_464_instances))->set_x(-50);
        media.play_id(SOUND_BLOCK_SUMMON_241, -1, 1);
        for (ObjectIterator it(playershieldgiver_3515_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        FrameObject * single_instance_1552_68_0; single_instance_1552_68_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playershieldgiver_3515_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorwatershield_344(parent->get_action_x() - parent->layer->off_x + -16, parent->get_action_y() - parent->layer->off_y + -32), parent->layer);
                if (single_instance_1552_68_0 == NULL)
                    single_instance_1552_68_0 = new_obj;
            }
        }
        if (single_instance_1552_68_0 == NULL) {
            single_instance_1552_68_0 = add_object(create_monitorwatershield_344(0, 0), 0);
            single_instance_1552_68_0->destroy();
        }
        ((Active*)((Active*)single_instance_1552_68_0))->alterables->flags.enable(7);
    }
    event_1552_68_end: ;
}
void Frames::event_func_15275()
{
    // event 1556_68
    {
        if (!(group_main_engine_1)) goto event_1556_68_end;
        monitorwatershield_344_instances.clear_selection();
        for (ObjectIterator it(monitorwatershield_344_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!monitorwatershield_344_instances.has_selection()) goto event_1556_68_end;
        for (ObjectIterator it(monitorwatershield_344_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_1556_68_end: ;
}
void Frames::event_func_15276()
{
    // event 1557_68
    {
        if (!(group_main_engine_1)) goto event_1557_68_end;
        monitorwatershield_344_instances.clear_selection();
        for (ObjectIterator it(monitorwatershield_344_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (0))) { it.deselect(); continue; }
        }
        if (!monitorwatershield_344_instances.has_selection()) goto event_1557_68_end;
        for (ObjectIterator it(monitorwatershield_344_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-5);
        }
    }
    event_1557_68_end: ;
}
void Frames::event_func_15277()
{
    // event 1558_68
    {
        if (!(group_main_engine_1)) goto event_1558_68_end;
        monitorwatershield_344_instances.clear_selection();
        for (ObjectIterator it(monitorwatershield_344_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (1))) { it.deselect(); continue; }
        }
        if (!monitorwatershield_344_instances.has_selection()) goto event_1558_68_end;
        if (not_always_1558_68 > loop_count) {
            not_always_1558_68 = loop_count + 2;
            goto event_1558_68_end;
        }
        not_always_1558_68 = loop_count + 2;
        for (ObjectIterator it(monitorwatershield_344_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, -90);
        }
    }
    event_1558_68_end: ;
}
void Frames::event_func_15278()
{
    // event 1560_68
    {
        if (!(group_main_engine_1)) goto event_1560_68_end;
        playershieldgiver_3515_instances.clear_selection();
        for (ObjectIterator it(playershieldgiver_3515_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (100))) { it.deselect(); continue; }
        }
        if (!playershieldgiver_3515_instances.has_selection()) goto event_1560_68_end;
        for (ObjectIterator it(playershieldgiver_3515_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 4);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1560_68_end: ;
}
void Frames::event_func_15279()
{
    // event 1561_68
    {
        if (!(group_main_engine_1)) goto event_1561_68_end;
        playershieldgiver_3515_instances.clear_selection();
        for (ObjectIterator it(playershieldgiver_3515_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!playershieldgiver_3515_instances.has_selection()) goto event_1561_68_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(9)) < (16))) goto event_1561_68_end;
        for (ObjectIterator it(playershieldgiver_3515_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1561_68_end: ;
}
void Frames::event_func_15280()
{
    // event 1562_68
    {
        if (!(group_main_engine_1)) goto event_1562_68_end;
        playershieldgiver_3515_instances.clear_selection();
        for (ObjectIterator it(playershieldgiver_3515_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+100))) { it.deselect(); continue; }
        }
        if (!playershieldgiver_3515_instances.has_selection()) goto event_1562_68_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(9)) > (16))) goto event_1562_68_end;
        for (ObjectIterator it(playershieldgiver_3515_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1562_68_end: ;
}
void Frames::event_func_15281()
{
    // event 1564_68
    {
        if (!(group_main_engine_1)) goto event_1564_68_end;
        fdrotatingbarrier_3588_instances.clear_selection();
        for (ObjectIterator it(fdrotatingbarrier_3588_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        switchbuttonright_2736_instances.clear_selection();
        for (ObjectIterator it(switchbuttonright_2736_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->flags.disable(0);
        }
        switchbuttonleft_2737_instances.clear_selection();
        for (ObjectIterator it(switchbuttonleft_2737_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->flags.disable(0);
        }
        for (ObjectIterator it(fdrotatingbarrier_3588_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+3, ((Active*)*it)->alterables->values.get(1)));
        }
    }
    event_1564_68_end: ;
}
void Frames::event_func_15282()
{
    // event 1565_68
    {
        if (!(group_main_engine_1)) goto event_1565_68_end;
        fdrotatingbarrier_3588_instances.clear_selection();
        for (ObjectIterator it(fdrotatingbarrier_3588_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_single(fdrotatingbarrier_3588_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!fdrotatingbarrier_3588_instances.has_selection()) goto event_1565_68_end;
        for (ObjectIterator it(fdrotatingbarrier_3588_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1565_68_end: ;
}
void Frames::event_func_15283()
{
    // event 1566_68
    {
        if (!(group_main_engine_1)) goto event_1566_68_end;
        fdrotatingbarrier_3588_instances.clear_selection();
        for (ObjectIterator it(fdrotatingbarrier_3588_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (((Active*)get_single(fdrotatingbarrier_3588_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!fdrotatingbarrier_3588_instances.has_selection()) goto event_1566_68_end;
        if (not_always_1566_68 > loop_count) {
            not_always_1566_68 = loop_count + 2;
            goto event_1566_68_end;
        }
        not_always_1566_68 = loop_count + 2;
        media.play_id(SOUND_COMMON_DNDOORLOCK_370, -1, 1);
    }
    event_1566_68_end: ;
}
void Frames::event_func_15284()
{
    // event 1567_68
    {
        if (!(group_main_engine_1)) goto event_1567_68_end;
        fdrotatingbarrier_3588_instances.clear_selection();
        for (ObjectIterator it(fdrotatingbarrier_3588_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (((Active*)get_single(fdrotatingbarrier_3588_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!fdrotatingbarrier_3588_instances.has_selection()) goto event_1567_68_end;
        for (ObjectIterator it(fdrotatingbarrier_3588_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 2));
    }
    event_1567_68_end: ;
}
void Frames::event_func_15285()
{
    // event 1568_68
    bool or_result_1568_68 = false;
    bool or_temp_result_1568_68_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1568_68_0_end;
        playersensorrightbig_410_instances.clear_selection();
        switchbuttonright_2736_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, switchbuttonright_2736_instances)) goto or_event_1568_68_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (11))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1568_68_0_end;
        or_result_1568_68 = true;
        or_temp_result_1568_68_0 = true;
    }
    or_event_1568_68_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    switchbuttonright_2736_instances.clear_saved_selection();
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_1568_68_0) {
        playermovementvalues_245_instances.save_selection();
        switchbuttonright_2736_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1568_68
    bool or_temp_result_1568_68_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1568_68_1_end;
        playersensorrightbig_410_instances.clear_selection();
        switchbuttonright_2736_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, switchbuttonright_2736_instances)) goto or_event_1568_68_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (47))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1568_68_1_end;
        or_result_1568_68 = true;
        or_temp_result_1568_68_1 = true;
    }
    or_event_1568_68_1_end: ;
    if (or_temp_result_1568_68_1) {
        playermovementvalues_245_instances.save_selection();
        switchbuttonright_2736_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1568_68
    bool or_temp_result_1568_68_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1568_68_2_end;
        playersensorrightbig_410_instances.clear_selection();
        switchbuttonright_2736_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, switchbuttonright_2736_instances)) goto or_event_1568_68_2_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1568_68_2_end;
        or_result_1568_68 = true;
        or_temp_result_1568_68_2 = true;
        or_event_1568_68_2_end: ;
        if (or_temp_result_1568_68_2) {
            playermovementvalues_245_instances.save_selection();
            switchbuttonright_2736_instances.save_selection();
            playersensorrightbig_410_instances.save_selection();
        }
        if (!or_result_1568_68) goto or_final_or_event_1568_68_2_end;
        playersensorrightbig_410_instances.empty_selection();
        switchbuttonright_2736_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        if (or_temp_result_1568_68_0 || or_temp_result_1568_68_1 || or_temp_result_1568_68_2) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1568_68_0 || or_temp_result_1568_68_1 || or_temp_result_1568_68_2) {
            switchbuttonright_2736_instances.restore_selection();
        }
        if (or_temp_result_1568_68_0 || or_temp_result_1568_68_1 || or_temp_result_1568_68_2) {
            playersensorrightbig_410_instances.restore_selection();
        }
        for (ObjectIterator it(switchbuttonright_2736_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1568_68_2_end: ;
}
void Frames::event_func_15286()
{
    // event 1569_68
    bool or_result_1569_68 = false;
    bool or_temp_result_1569_68_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1569_68_0_end;
        playersensorleftbig_408_instances.clear_selection();
        switchbuttonleft_2737_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, switchbuttonleft_2737_instances)) goto or_event_1569_68_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (11))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1569_68_0_end;
        or_result_1569_68 = true;
        or_temp_result_1569_68_0 = true;
    }
    or_event_1569_68_0_end: ;
    switchbuttonleft_2737_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playersensorleftbig_408_instances.clear_saved_selection();
    if (or_temp_result_1569_68_0) {
        switchbuttonleft_2737_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
    }
    // event 1569_68
    bool or_temp_result_1569_68_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1569_68_1_end;
        playersensorleftbig_408_instances.clear_selection();
        switchbuttonleft_2737_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, switchbuttonleft_2737_instances)) goto or_event_1569_68_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (47))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1569_68_1_end;
        or_result_1569_68 = true;
        or_temp_result_1569_68_1 = true;
    }
    or_event_1569_68_1_end: ;
    if (or_temp_result_1569_68_1) {
        switchbuttonleft_2737_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
    }
    // event 1569_68
    bool or_temp_result_1569_68_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1569_68_2_end;
        playersensorleftbig_408_instances.clear_selection();
        switchbuttonleft_2737_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, switchbuttonleft_2737_instances)) goto or_event_1569_68_2_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1569_68_2_end;
        or_result_1569_68 = true;
        or_temp_result_1569_68_2 = true;
        or_event_1569_68_2_end: ;
        if (or_temp_result_1569_68_2) {
            switchbuttonleft_2737_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            playersensorleftbig_408_instances.save_selection();
        }
        if (!or_result_1569_68) goto or_final_or_event_1569_68_2_end;
        playersensorleftbig_408_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        switchbuttonleft_2737_instances.empty_selection();
        if (or_temp_result_1569_68_0 || or_temp_result_1569_68_1 || or_temp_result_1569_68_2) {
            switchbuttonleft_2737_instances.restore_selection();
        }
        if (or_temp_result_1569_68_0 || or_temp_result_1569_68_1 || or_temp_result_1569_68_2) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1569_68_0 || or_temp_result_1569_68_1 || or_temp_result_1569_68_2) {
            playersensorleftbig_408_instances.restore_selection();
        }
        for (ObjectIterator it(switchbuttonleft_2737_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1569_68_2_end: ;
}
void Frames::event_func_15287()
{
    // event 1570_68
    {
        if (!(group_main_engine_1)) goto event_1570_68_end;
        switchbuttonright_2736_instances.clear_selection();
        for (ObjectIterator it(switchbuttonright_2736_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!switchbuttonright_2736_instances.has_selection()) goto event_1570_68_end;
        fdrotatingbarrier_3588_instances.clear_selection();
        for (ObjectIterator it(fdrotatingbarrier_3588_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!fdrotatingbarrier_3588_instances.has_selection()) goto event_1570_68_end;
        if (!((((Active*)get_instance(objectsiren_3353_instances))->alterables->values.get(2)) <= (0))) goto event_1570_68_end;
        for (ObjectIterator it(fdrotatingbarrier_3588_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 90);
            ((Active*)*it)->alterables->flags.enable(1);
        }
        for (ObjectIterator it(switchbuttonright_2736_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
        media.play_id(SOUND_COMMON_DNDOOROPEN_369, -1, 1);
        for (ObjectIterator it(fdrotatingbarrier_3588_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Active*)get_instance(objectsiren_3353_instances))->alterables->values.set(2, 40);
    }
    event_1570_68_end: ;
}
void Frames::event_func_15288()
{
    // event 1571_68
    {
        if (!(group_main_engine_1)) goto event_1571_68_end;
        switchbuttonleft_2737_instances.clear_selection();
        for (ObjectIterator it(switchbuttonleft_2737_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!switchbuttonleft_2737_instances.has_selection()) goto event_1571_68_end;
        fdrotatingbarrier_3588_instances.clear_selection();
        for (ObjectIterator it(fdrotatingbarrier_3588_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!fdrotatingbarrier_3588_instances.has_selection()) goto event_1571_68_end;
        if (!((((Active*)get_instance(objectsiren_3353_instances))->alterables->values.get(2)) <= (0))) goto event_1571_68_end;
        for (ObjectIterator it(fdrotatingbarrier_3588_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 90);
            ((Active*)*it)->alterables->flags.enable(1);
        }
        for (ObjectIterator it(switchbuttonleft_2737_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
        media.play_id(SOUND_COMMON_DNDOOROPEN_369, -1, 1);
        for (ObjectIterator it(fdrotatingbarrier_3588_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Active*)get_instance(objectsiren_3353_instances))->alterables->values.set(2, 40);
    }
    event_1571_68_end: ;
}
void Frames::event_func_15289()
{
    // event 1572_68
    {
        if (!(group_main_engine_1)) goto event_1572_68_end;
        if (!((((Active*)get_instance(objectsiren_3353_instances))->alterables->values.get(2)) > (0))) goto event_1572_68_end;
        ((Active*)get_instance(objectsiren_3353_instances))->alterables->values.sub(2, 1);
    }
    event_1572_68_end: ;
}
void Frames::event_func_15290()
{
    // event 1573_68
    {
        if (!(group_main_engine_1)) goto event_1573_68_end;
        switchbuttonright_2736_instances.clear_selection();
        for (ObjectIterator it(switchbuttonright_2736_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!switchbuttonright_2736_instances.has_selection()) goto event_1573_68_end;
        for (ObjectIterator it(switchbuttonright_2736_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1573_68_end: ;
}
void Frames::event_func_15291()
{
    // event 1574_68
    {
        if (!(group_main_engine_1)) goto event_1574_68_end;
        switchbuttonleft_2737_instances.clear_selection();
        for (ObjectIterator it(switchbuttonleft_2737_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!switchbuttonleft_2737_instances.has_selection()) goto event_1574_68_end;
        for (ObjectIterator it(switchbuttonleft_2737_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1574_68_end: ;
}
void Frames::event_func_15292()
{
    // event 1576_68
    {
        if (!(group_main_engine_1)) goto event_1576_68_end;
        ((Active*)get_instance(switchcorkscrewdoor_3552_instances))->set_visible(true);
        ((Active*)get_instance(switchcorkscrewdoor_3552_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(corkscrewdoor_3553_instances))->force_frame((0-((Active*)get_instance(corkscrewdoor_3553_instances))->alterables->values.get(2))%MathHelper()%8);
        ((Active*)get_instance(corkscrewdoor_3553_instances))->set_x(((Active*)get_instance(corkscrewdoor_3553_instances))->alterables->values.get(1)+((Active*)get_instance(corkscrewdoor_3553_instances))->alterables->values.get(2));
    }
    event_1576_68_end: ;
}
void Frames::event_func_15293()
{
    // event 1577_68
    {
        if (!(group_main_engine_1)) goto event_1577_68_end;
        qualifier_14.clear_selection();
        switchcorkscrewdoor_3552_instances.clear_selection();
        if (!check_overlap(qualifier_14, switchcorkscrewdoor_3552_instances)) goto event_1577_68_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1577_68_end;
        ((Active*)get_instance(switchcorkscrewdoor_3552_instances))->set_visible(false);
        ((Active*)get_instance(switchcorkscrewdoor_3552_instances))->alterables->flags.enable(0);
    }
    event_1577_68_end: ;
}
void Frames::event_func_15294()
{
    // event 1578_68
    {
        if (!(group_main_engine_1)) goto event_1578_68_end;
        objectbike_339_instances.clear_selection();
        switchcorkscrewdoor_3552_instances.clear_selection();
        if (!check_overlap(objectbike_339_instances, switchcorkscrewdoor_3552_instances)) goto event_1578_68_end;
        ((Active*)get_instance(switchcorkscrewdoor_3552_instances))->set_visible(false);
        ((Active*)get_instance(switchcorkscrewdoor_3552_instances))->alterables->flags.enable(0);
    }
    event_1578_68_end: ;
}
void Frames::event_func_15295()
{
    // event 1579_68
    {
        if (!(group_main_engine_1)) goto event_1579_68_end;
        playersensorbottombig_414_instances.clear_selection();
        switchcorkscrewdoor_3552_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, switchcorkscrewdoor_3552_instances)) goto event_1579_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1579_68_end;
        ((Active*)get_instance(switchcorkscrewdoor_3552_instances))->set_visible(false);
        ((Active*)get_instance(switchcorkscrewdoor_3552_instances))->alterables->flags.enable(0);
    }
    event_1579_68_end: ;
}
void Frames::event_func_15296()
{
    // event 1580_68
    {
        if (!(group_main_engine_1)) goto event_1580_68_end;
        if (!(((Active*)get_instance(switchcorkscrewdoor_3552_instances))->alterables->flags.is_on(0))) goto event_1580_68_end;
        if (!(((Active*)get_instance(switchcorkscrewdoor_3552_instances))->alterables->flags.is_off(1))) goto event_1580_68_end;
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
        ((Active*)get_instance(switchcorkscrewdoor_3552_instances))->alterables->flags.enable(1);
    }
    event_1580_68_end: ;
}
void Frames::event_func_15297()
{
    // event 1581_68
    {
        if (!(group_main_engine_1)) goto event_1581_68_end;
        if (!(((Active*)get_instance(switchcorkscrewdoor_3552_instances))->alterables->flags.is_on(1))) goto event_1581_68_end;
        if (!(((Active*)get_instance(switchcorkscrewdoor_3552_instances))->alterables->flags.is_off(0))) goto event_1581_68_end;
        ((Active*)get_instance(switchcorkscrewdoor_3552_instances))->alterables->flags.disable(1);
    }
    event_1581_68_end: ;
}
void Frames::event_func_15298()
{
    // event 1582_68
    {
        if (!(group_main_engine_1)) goto event_1582_68_end;
        ((Active*)get_instance(corkscrewdoor_3553_instances))->alterables->values.set(3, ((Active*)get_instance(switchcorkscrewdoor_3552_instances))->alterables->flags.get(0));
    }
    event_1582_68_end: ;
}
void Frames::event_func_15299()
{
    // event 1583_68
    {
        if (!(group_main_engine_1)) goto event_1583_68_end;
        if (!((((Active*)get_instance(corkscrewdoor_3553_instances))->alterables->values.get(3)) == (1))) goto event_1583_68_end;
        if (!(((Active*)get_instance(corkscrewdoor_3553_instances))->alterables->flags.is_off(2))) goto event_1583_68_end;
        ((Active*)get_instance(corkscrewdoor_3553_instances))->alterables->flags.enable(2);
        media.stop_sample(SOUND_COMMON_DNDOORCLOSE_368);
        media.play_id(SOUND_COMMON_DNDOOROPEN_369, -1, 1);
    }
    event_1583_68_end: ;
}
void Frames::event_func_15300()
{
    // event 1584_68
    {
        if (!(group_main_engine_1)) goto event_1584_68_end;
        if (!((((Active*)get_instance(corkscrewdoor_3553_instances))->alterables->values.get(3)) == (0))) goto event_1584_68_end;
        if (!(((Active*)get_instance(corkscrewdoor_3553_instances))->alterables->flags.is_on(2))) goto event_1584_68_end;
        ((Active*)get_instance(corkscrewdoor_3553_instances))->alterables->flags.disable(2);
        media.stop_sample(SOUND_COMMON_DNDOOROPEN_369);
        media.play_id(SOUND_COMMON_DNDOORCLOSE_368, -1, 1);
    }
    event_1584_68_end: ;
}
void Frames::event_func_15301()
{
    // event 1585_68
    {
        if (!(group_main_engine_1)) goto event_1585_68_end;
        if (!((((Active*)get_instance(corkscrewdoor_3553_instances))->alterables->values.get(3)) == (1))) goto event_1585_68_end;
        ((Active*)get_instance(corkscrewdoor_3553_instances))->alterables->values.set(2, get_max(((Active*)get_instance(corkscrewdoor_3553_instances))->alterables->values.get(2)-2, -128));
    }
    event_1585_68_end: ;
}
void Frames::event_func_15302()
{
    // event 1586_68
    {
        if (!(group_main_engine_1)) goto event_1586_68_end;
        if (!((((Active*)get_instance(corkscrewdoor_3553_instances))->alterables->values.get(3)) == (0))) goto event_1586_68_end;
        corkscrewdoor_3553_instances.clear_selection();
        if (!check_not_overlap(corkscrewdoor_3553_instances, playersensorleftbig_408_instances)) goto event_1586_68_end;
        ((Active*)get_instance(corkscrewdoor_3553_instances))->alterables->values.set(2, get_min(((Active*)get_instance(corkscrewdoor_3553_instances))->alterables->values.get(2)+1, 0));
    }
    event_1586_68_end: ;
}
void Frames::event_func_15303()
{
    // event 1587_68
    {
        if (!(group_main_engine_1)) goto event_1587_68_end;
        if (!(((Active*)get_instance(corkscrewdoor_3553_instances))->alterables->flags.is_off(3))) goto event_1587_68_end;
        if (!((((Active*)get_instance(corkscrewdoor_3553_instances))->alterables->values.get(2)) < (0))) goto event_1587_68_end;
        if (!((((Active*)get_instance(corkscrewdoor_3553_instances))->alterables->values.get(2)) > (-128))) goto event_1587_68_end;
        ((Active*)get_instance(corkscrewdoor_3553_instances))->alterables->flags.enable(3);
    }
    event_1587_68_end: ;
}
void Frames::event_func_15304()
{
    // event 1588_68
    bool or_result_1588_68 = false;
    bool or_temp_result_1588_68_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1588_68_0_end;
        if (!(((Active*)get_instance(corkscrewdoor_3553_instances))->alterables->flags.is_on(3))) goto or_event_1588_68_0_end;
        if (!((((Active*)get_instance(corkscrewdoor_3553_instances))->alterables->values.get(2)) >= (0))) goto or_event_1588_68_0_end;
        or_result_1588_68 = true;
        or_temp_result_1588_68_0 = true;
    }
    or_event_1588_68_0_end: ;
    // event 1588_68
    bool or_temp_result_1588_68_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1588_68_1_end;
        if (!(((Active*)get_instance(corkscrewdoor_3553_instances))->alterables->flags.is_on(3))) goto or_event_1588_68_1_end;
        if (!((((Active*)get_instance(corkscrewdoor_3553_instances))->alterables->values.get(2)) <= (-128))) goto or_event_1588_68_1_end;
        or_result_1588_68 = true;
        or_temp_result_1588_68_1 = true;
        or_event_1588_68_1_end: ;
        if (!or_result_1588_68) goto or_final_or_event_1588_68_1_end;
        ((Active*)get_instance(corkscrewdoor_3553_instances))->alterables->flags.disable(3);
        media.play_id(SOUND_COMMON_DNDOORLOCK_370, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 2));
    }
    or_final_or_event_1588_68_1_end: ;
}
void Frames::event_func_15305()
{
    // event 1590_68
    {
        if (!(group_main_engine_1)) goto event_1590_68_end;
        {
            FrameObject * parent = ((Active*)get_instance(levelelectriccrusher_3556_instances));
            if (parent == NULL) goto pos_end_1590_68_0;
            ((Active*)get_instance(levelelectriccrusherbolt_3554_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1590_68_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(levelelectriccrusher_3556_instances));
            if (parent == NULL) goto pos_end_1590_68_1;
            ((Active*)get_instance(levelelectriccrushermask_3517_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1590_68_1: ;
        }
    }
    event_1590_68_end: ;
}
void Frames::event_func_15306()
{
    // event 1592_68
    {
        if (!(group_main_engine_1)) goto event_1592_68_end;
        ((Active*)get_instance(hazardspiralsparkmaker_3438_instances))->force_frame((global_values->get_int(3)/MathHelper()/3)%MathHelper()%6);
        fdspiralsparktowerlight_3439_instances.clear_selection();
        for (ObjectIterator it(fdspiralsparktowerlight_3439_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/3)%MathHelper()%6);
        }
        ((Active*)get_instance(hazardspiralsparkmaker_3438_instances))->alterables->values.add(0, 1);
        hazardspiralspark_3391_instances.clear_selection();
        for (ObjectIterator it(hazardspiralspark_3391_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2)+sin_deg(((Active*)*it)->alterables->values.get(0))*40);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.4, 3));
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+4)%MathHelper()%360);
        }
    }
    event_1592_68_end: ;
}
void Frames::event_func_15307()
{
    // event 1593_68
    {
        if (!(group_main_engine_1)) goto event_1593_68_end;
        if (!((((Active*)get_instance(hazardspiralsparkmaker_3438_instances))->alterables->values.get(0)) > (30))) goto event_1593_68_end;
        ((Active*)get_instance(hazardspiralsparkmaker_3438_instances))->set_direction(1);
    }
    event_1593_68_end: ;
}
void Frames::event_func_15308()
{
    // event 1594_68
    {
        if (!(group_main_engine_1)) goto event_1594_68_end;
        if (!((((Active*)get_instance(hazardspiralsparkmaker_3438_instances))->alterables->values.get(0)) > (60))) goto event_1594_68_end;
        if (((Active*)get_instance(hazardspiralsparkmaker_3438_instances))->is_near_border(-100)) goto event_1594_68_end;
        if (not_always_1594_68 > loop_count) {
            not_always_1594_68 = loop_count + 2;
            goto event_1594_68_end;
        }
        not_always_1594_68 = loop_count + 2;
        media.play_id(SOUND_KUJACKER_ZAP_274, -1, 1);
    }
    event_1594_68_end: ;
}
void Frames::event_func_15309()
{
    // event 1595_68
    {
        if (!(group_main_engine_1)) goto event_1595_68_end;
        if (!((((Active*)get_instance(hazardspiralsparkmaker_3438_instances))->alterables->values.get(0)) > (60))) goto event_1595_68_end;
        {
            {
                foreach_instance_st = ((Active*)get_instance(hazardspiralsparkmaker_3438_instances));
                foreach_st_65();
            }
        }
    }
    event_1595_68_end: ;
}
void Frames::event_func_15310()
{
    // event 1626_68
    {
        if (!(group_main_engine_1)) goto event_1626_68_end;
        switchbiglift1_3590_instances.clear_selection();
        for (ObjectIterator it(switchbiglift1_3590_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(objectbiglift_3589_instances, it.current_index));
            if (parent == NULL) goto pos_end_1626_68_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -64, parent->get_y() + 0);
            pos_end_1626_68_0: ;
        }
        switchbiglift2_3591_instances.clear_selection();
        for (ObjectIterator it(switchbiglift2_3591_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(objectbiglift_3589_instances, it.current_index));
            if (parent == NULL) goto pos_end_1626_68_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 64, parent->get_y() + 0);
            pos_end_1626_68_1: ;
        }
        for (ObjectIterator it(switchbiglift1_3590_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->flags.disable(0);
        }
        for (ObjectIterator it(switchbiglift2_3591_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->flags.disable(0);
        }
        objectbiglift_3589_instances.clear_selection();
        for (ObjectIterator it(objectbiglift_3589_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(9)+((Active*)*it)->alterables->values.get(16));
        }
        fdplatform_3558_instances.clear_selection();
        for (ObjectIterator it(fdplatform_3558_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        for (ObjectIterator it(objectbiglift_3589_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((((Active*)*it)->get_y()/MathHelper()/6)%MathHelper()%6);
        }
    }
    event_1626_68_end: ;
}
void Frames::event_func_15311()
{
    // event 1627_68
    {
        if (!(group_main_engine_1)) goto event_1627_68_end;
        fdplatform_3558_instances.clear_selection();
        for (ObjectIterator it(fdplatform_3558_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!fdplatform_3558_instances.has_selection()) goto event_1627_68_end;
        for (ObjectIterator it(fdplatform_3558_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1627_68_end: ;
}
void Frames::event_func_15312()
{
    // event 1628_68
    {
        if (!(group_main_engine_1)) goto event_1628_68_end;
        objectbiglift_3589_instances.clear_selection();
        for (ObjectIterator it(objectbiglift_3589_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (((Active*)get_single(objectbiglift_3589_instances, default_active_instance))->alterables->values.get(18)))) { it.deselect(); continue; }
        }
        if (!objectbiglift_3589_instances.has_selection()) goto event_1628_68_end;
        for (ObjectIterator it(objectbiglift_3589_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(18));
        }
    }
    event_1628_68_end: ;
}
void Frames::event_func_15313()
{
    // event 1629_68
    {
        if (!(group_main_engine_1)) goto event_1629_68_end;
        playersensorbottombig_414_instances.clear_selection();
        switchbiglift1_3590_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, switchbiglift1_3590_instances)) goto event_1629_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1629_68_end;
        for (ObjectIterator it(switchbiglift1_3590_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1629_68_end: ;
}
void Frames::event_func_15314()
{
    // event 1630_68
    {
        if (!(group_main_engine_1)) goto event_1630_68_end;
        playersensorbottombig_414_instances.clear_selection();
        switchbiglift2_3591_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, switchbiglift2_3591_instances)) goto event_1630_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1630_68_end;
        for (ObjectIterator it(switchbiglift2_3591_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1630_68_end: ;
}
void Frames::event_func_15315()
{
    // event 1631_68
    {
        if (!(group_main_engine_1)) goto event_1631_68_end;
        switchbiglift1_3590_instances.clear_selection();
        for (ObjectIterator it(switchbiglift1_3590_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!switchbiglift1_3590_instances.has_selection()) goto event_1631_68_end;
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
        for (ObjectIterator it(switchbiglift1_3590_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1631_68_end: ;
}
void Frames::event_func_15316()
{
    // event 1632_68
    {
        if (!(group_main_engine_1)) goto event_1632_68_end;
        switchbiglift1_3590_instances.clear_selection();
        for (ObjectIterator it(switchbiglift1_3590_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!switchbiglift1_3590_instances.has_selection()) goto event_1632_68_end;
        for (ObjectIterator it(switchbiglift1_3590_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1632_68_end: ;
}
void Frames::event_func_15317()
{
    // event 1633_68
    {
        if (!(group_main_engine_1)) goto event_1633_68_end;
        switchbiglift2_3591_instances.clear_selection();
        for (ObjectIterator it(switchbiglift2_3591_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!switchbiglift2_3591_instances.has_selection()) goto event_1633_68_end;
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
        for (ObjectIterator it(switchbiglift2_3591_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1633_68_end: ;
}
void Frames::event_func_15318()
{
    // event 1634_68
    {
        if (!(group_main_engine_1)) goto event_1634_68_end;
        switchbiglift2_3591_instances.clear_selection();
        for (ObjectIterator it(switchbiglift2_3591_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!switchbiglift2_3591_instances.has_selection()) goto event_1634_68_end;
        for (ObjectIterator it(switchbiglift2_3591_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1634_68_end: ;
}
void Frames::event_func_15319()
{
    // event 1635_68
    {
        if (!(group_main_engine_1)) goto event_1635_68_end;
        switchbiglift1_3590_instances.clear_selection();
        for (ObjectIterator it(switchbiglift1_3590_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!switchbiglift1_3590_instances.has_selection()) goto event_1635_68_end;
        {
            objectbiglift_3589_instances.clear_selection();
            SavedSelection extra_objectbiglift_3589_instances(objectbiglift_3589_instances);
            for (SavedIterator it(extra_objectbiglift_3589_instances); !it.end(); ++it) {
                foreach_instance_lift = ((Active*)*it);
                foreach_lift_68();
            }
        }
    }
    event_1635_68_end: ;
}
void Frames::event_func_15320()
{
    // event 1636_68
    {
        if (!(group_main_engine_1)) goto event_1636_68_end;
        switchbiglift2_3591_instances.clear_selection();
        for (ObjectIterator it(switchbiglift2_3591_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!switchbiglift2_3591_instances.has_selection()) goto event_1636_68_end;
        {
            objectbiglift_3589_instances.clear_selection();
            SavedSelection extra_objectbiglift_3589_instances(objectbiglift_3589_instances);
            for (SavedIterator it(extra_objectbiglift_3589_instances); !it.end(); ++it) {
                foreach_instance_lift = ((Active*)*it);
                foreach_lift_68();
            }
        }
    }
    event_1636_68_end: ;
}
void Frames::event_func_15321()
{
    // event 1639_68
    {
        if (!(group_main_engine_1)) goto event_1639_68_end;
        objectbiglift_3589_instances.clear_selection();
        for (ObjectIterator it(objectbiglift_3589_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-128))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+128))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+150))) { it.deselect(); continue; }
        }
        if (!objectbiglift_3589_instances.has_selection()) goto event_1639_68_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)-4, -60));
    }
    event_1639_68_end: ;
}
void Frames::event_func_15322()
{
    // event 1640_68
    {
        if (!(group_main_engine_1)) goto event_1640_68_end;
        objectbiglift_3589_instances.clear_selection();
        fdplatform_3558_instances.clear_selection();
        if (!check_overlap(objectbiglift_3589_instances, fdplatform_3558_instances)) goto event_1640_68_end;
        for (ObjectIterator it(objectbiglift_3589_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, get_max(((Active*)*it)->alterables->values.get(9), ((Active*)get_single(fdplatform_3558_instances, it.current_index, default_active_instance))->get_y()));
        }
    }
    event_1640_68_end: ;
}
void Frames::event_func_15323()
{
    // event 1641_68
    {
        if (!(group_main_engine_1)) goto event_1641_68_end;
        objectbiglift_3589_instances.clear_selection();
        fdplatform_3558_instances.clear_selection();
        if (!check_overlap(objectbiglift_3589_instances, fdplatform_3558_instances)) goto event_1641_68_end;
        for (ObjectIterator it(objectbiglift_3589_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_single(fdplatform_3558_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!objectbiglift_3589_instances.has_selection()) goto event_1641_68_end;
        for (ObjectIterator it(objectbiglift_3589_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        media.stop_sample(SOUND_COMMON_LIFT_262);
    }
    event_1641_68_end: ;
}
void Frames::event_func_15324()
{
    // event 1642_68
    {
        if (!(group_main_engine_1)) goto event_1642_68_end;
        objectbiglift_3589_instances.clear_selection();
        for (ObjectIterator it(objectbiglift_3589_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!objectbiglift_3589_instances.has_selection()) goto event_1642_68_end;
        if (!check_not_overlap(objectbiglift_3589_instances, fdplatform_3558_instances)) goto event_1642_68_end;
        for (ObjectIterator it(objectbiglift_3589_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1642_68_end: ;
}
void Frames::event_func_15325()
{
    // event 1643_68
    {
        if (!(group_main_engine_1)) goto event_1643_68_end;
        objectbiglift_3589_instances.clear_selection();
        for (ObjectIterator it(objectbiglift_3589_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) < (((Active*)get_single(objectbiglift_3589_instances, default_active_instance))->alterables->values.get(18)))) { it.deselect(); continue; }
        }
        if (!objectbiglift_3589_instances.has_selection()) goto event_1643_68_end;
        for (ObjectIterator it(objectbiglift_3589_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, get_min(((Active*)*it)->alterables->values.get(16)+0.05, 4));
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1643_68_end: ;
}
void Frames::event_func_15326()
{
    // event 1644_68
    {
        if (!(group_main_engine_1)) goto event_1644_68_end;
        objectbiglift_3589_instances.clear_selection();
        for (ObjectIterator it(objectbiglift_3589_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (((Active*)get_single(objectbiglift_3589_instances, default_active_instance))->alterables->values.get(18)))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-200)) { it.deselect(); continue; }
        }
        if (!objectbiglift_3589_instances.has_selection()) goto event_1644_68_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        media.stop_sample(SOUND_COMMON_LIFT_262);
    }
    event_1644_68_end: ;
}
void Frames::event_func_15327()
{
    // event 1645_68
    {
        if (!(group_main_engine_1)) goto event_1645_68_end;
        objectbiglift_3589_instances.clear_selection();
        for (ObjectIterator it(objectbiglift_3589_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (((Active*)get_single(objectbiglift_3589_instances, default_active_instance))->alterables->values.get(18)))) { it.deselect(); continue; }
        }
        if (!objectbiglift_3589_instances.has_selection()) goto event_1645_68_end;
        for (ObjectIterator it(objectbiglift_3589_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1645_68_end: ;
}
void Frames::event_func_15328()
{
    // event 1646_68
    {
        if (!(group_main_engine_1)) goto event_1646_68_end;
        if (!(!media.is_sample_playing(SOUND_COMMON_LIFT_262))) goto event_1646_68_end;
        objectbiglift_3589_instances.clear_selection();
        for (ObjectIterator it(objectbiglift_3589_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) < (0))) { it.deselect(); continue; }
        }
        if (!objectbiglift_3589_instances.has_selection()) goto event_1646_68_end;
        if (!check_not_overlap(objectbiglift_3589_instances, fdplatform_3558_instances)) goto event_1646_68_end;
        media.play_id(SOUND_COMMON_LIFT_262, -1, 0);
    }
    event_1646_68_end: ;
}
void Frames::event_func_15329()
{
    // event 1647_68
    {
        if (!(group_main_engine_1)) goto event_1647_68_end;
        if (!media.is_sample_playing(SOUND_COMMON_LIFT_262)) goto event_1647_68_end;
        objectbiglift_3589_instances.clear_selection();
        for (ObjectIterator it(objectbiglift_3589_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-200)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
        }
        if (!objectbiglift_3589_instances.has_selection()) goto event_1647_68_end;
        media.stop_sample(SOUND_COMMON_LIFT_262);
    }
    event_1647_68_end: ;
}
void Frames::event_func_15330()
{
    // event 1746_68
    {
        if (!(group_main_engine_1)) goto event_1746_68_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1746_68_end;
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1746_68_0; single_instance_1746_68_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2527_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1746_68_0 == NULL)
                    single_instance_1746_68_0 = new_obj;
            }
        }
        if (single_instance_1746_68_0 == NULL) {
            single_instance_1746_68_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1746_68_0->destroy();
        }
        FrameObject * single_instance_1746_68_1; single_instance_1746_68_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2527_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1746_68_1 == NULL)
                    single_instance_1746_68_1 = new_obj;
            }
        }
        if (single_instance_1746_68_1 == NULL) {
            single_instance_1746_68_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1746_68_1->destroy();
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
                loop_spawndebris_68();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2527, 2): 'enemyelitemask_2527_instances'}
    }
    event_1746_68_end: ;
}
void Frames::event_func_15331()
{
    // event 1791_68
    bool or_result_1791_68 = false;
    bool or_temp_result_1791_68_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1791_68_0_end;
        enemytankbot_2843_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto or_event_1791_68_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemytankbot_2843_instances, qualifier_7)) goto or_event_1791_68_0_end;
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto or_event_1791_68_0_end;
        or_result_1791_68 = true;
        or_temp_result_1791_68_0 = true;
    }
    or_event_1791_68_0_end: ;
    qualifier_7.clear_saved_selection();
    enemytankbot_2843_instances.clear_saved_selection();
    if (or_temp_result_1791_68_0) {
        qualifier_7.save_selection();
        enemytankbot_2843_instances.save_selection();
    }
    // event 1791_68
    bool or_temp_result_1791_68_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1791_68_1_end;
        enemytankbot_2843_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto or_event_1791_68_1_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemytankbot_2843_instances, qualifier_8)) goto or_event_1791_68_1_end;
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto or_event_1791_68_1_end;
        or_result_1791_68 = true;
        or_temp_result_1791_68_1 = true;
    }
    or_event_1791_68_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1791_68_1) {
        enemytankbot_2843_instances.save_selection();
        qualifier_8.save_selection();
    }
    // event 1791_68
    bool or_temp_result_1791_68_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1791_68_2_end;
        enemytankbot_2843_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto or_event_1791_68_2_end;
        or_result_1791_68 = true;
        or_temp_result_1791_68_2 = true;
        or_event_1791_68_2_end: ;
        if (or_temp_result_1791_68_2) {
            enemytankbot_2843_instances.save_selection();
        }
        if (!or_result_1791_68) goto or_final_or_event_1791_68_2_end;
        enemytankbot_2843_instances.empty_selection();
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1791_68_0 || or_temp_result_1791_68_1 || or_temp_result_1791_68_2) {
            enemytankbot_2843_instances.restore_selection();
        }
        if (or_temp_result_1791_68_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1791_68_1) {
            qualifier_8.restore_selection();
        }
        FrameObject * single_instance_1791_68_0; single_instance_1791_68_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytankbot_2843_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1791_68_0 == NULL)
                    single_instance_1791_68_0 = new_obj;
            }
        }
        if (single_instance_1791_68_0 == NULL) {
            single_instance_1791_68_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1791_68_0->destroy();
        }
        ((Active*)((Active*)single_instance_1791_68_0))->set_direction(2);
        FrameObject * single_instance_1791_68_1; single_instance_1791_68_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytankbot_2843_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1791_68_1 == NULL)
                    single_instance_1791_68_1 = new_obj;
            }
        }
        if (single_instance_1791_68_1 == NULL) {
            single_instance_1791_68_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1791_68_1->destroy();
        }
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_68();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2668, 2): 'levelfireplatform1_2668_instances', (374, 2): 'laddertop_374_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1834, 2): 'leveltrolleyplatform2_1834_instances', (2132, 2): 'hazardspikesright_580_instances', (4021, 2): 'hazardspikesright2_4021_instances', (3356, 2): 'objectswitchblock2_3356_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (976, 2): 'spiraltunnelmask_976_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (1783, 2): 'levelferriswheel4_1783_instances', (772, 2): 'switchdoor2_772_instances', (1893, 2): 'bossgate_1893_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (2129, 2): 'hazardspikesup_577_instances', (1403, 2): 'levelfloatingplatform2_1403_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (850, 2): 'levelcrusher1_850_instances', (2985, 2): 'active_2985_instances', (2740, 2): 'levelspinplatform_2740_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (831, 2): 'breakableaquabrick2_831_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (401, 2): 'mastergroupsa_401_instances', (1277, 2): 'levellayer015_1277_instances', (1780, 2): 'levelferriswheel1_1780_instances', (857, 2): 'slimefloor_857_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2292, 2): 'gimmickswingplatform_786_instances', (1872, 2): 'layer0loop3_1872_instances', (1975, 2): 'turningspring_1975_instances', (3470, 2): 'airlock4_3470_instances', (2211, 2): 'levelsbplatform3_2211_instances', (3348, 2): 'bgloop2_3348_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3558, 2): 'fdplatform_3558_instances', (2980, 2): 'pllayer11_2980_instances', (1505, 2): 'breakableruins_1200_instances', (968, 2): 'hazardspikesup_577_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (1833, 2): 'leveltrolleyplatform_1833_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (2289, 2): 'sbloop7_2289_instances', (2131, 2): 'hazardspikesleft_579_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (1763, 2): 'breakablewall_1763_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1010, 2): 'switchdoor_756_instances', (2900, 2): 'bosstbplatform_2900_instances', (2987, 2): 'pllayer12_2987_instances', (1210, 2): 'hazardspikesright_580_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (2871, 2): 'tbpipeloop10_2871_instances', (3142, 2): 'hazardspikesleft_579_instances', (674, 2): 'levelaxelplatform1_674_instances', (429, 2): 'gimmickbridgelog_429_instances', (2318, 2): 'breakablefloor2_1776_instances', (455, 2): 'redspringupright_455_instances', (2354, 2): 'gimmickbridgelog_429_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (2032, 2): 'breakablefloor2_1776_instances', (762, 2): 'aquabrickplatform_762_instances', (2739, 2): 'levelpistonplatform1_2739_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (2284, 2): 'pushableblock4_2284_instances', (1101, 2): 'levellayer115_1101_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (1414, 2): 'gimmickelevator2_1414_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'hslayer0pipe_3954_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1431, 2): 'levelhandcar_1431_instances', (2106, 2): 'shipplatform1_2106_instances', (3832, 2): 'customtile18_3832_instances', (1887, 2): 'layer0block_1887_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1012, 2): 'levellayer115_365_instances', (3838, 2): 'customtile24_3838_instances', (1877, 2): 'largecolumn2_1877_instances', (3664, 2): 'fdlooplayer15_3664_instances', (3347, 2): 'bgloop1_3347_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (2113, 2): 'switchplatform_2113_instances', (2472, 2): 'levelicebarrier_2472_instances', (1202, 2): 'digspothole_1202_instances', (3337, 2): 'levelcrankferris_3337_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (1254, 2): 'levellayer02_1254_instances', (2478, 2): 'gimmickflyingleafplatformmask_2478_instances', (3589, 2): 'objectbiglift_3589_instances', (3180, 2): 'levelhideoutplatform1_3180_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (3057, 2): 'objectvanishingblock_3057_instances', (851, 2): 'levelcrusher2_851_instances', (344, 2): 'monitorwatershield_344_instances', (1209, 2): 'hazardspikesleft_579_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (2224, 2): 'sbloop1_2224_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (2030, 2): 'carouselplatform_2030_instances', (3141, 2): 'hazardspikesup_577_instances', (1784, 2): 'hazardspikesup_577_instances', (2317, 2): 'breakablefloor1_1775_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2108, 2): 'shipplatform3_2108_instances', (761, 2): 'breakableaquabrick_761_instances', (32782, 2): 'qualifier_7', (1740, 2): 'gimmickrollingarchbase_1740_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (4233, 2): 'floorcandle2_4233_instances', (3824, 2): 'customtile10_3824_instances', (2823, 2): 'gimmickcrankplatformtop1_2823_instances', (3830, 2): 'customtile16_3830_instances', (3656, 2): 'fdlooplayer02_3656_instances', (958, 2): 'levelmovingplatform2_958_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (1421, 2): 'gimmickrisingswing_1421_instances', (3662, 2): 'fdlooplayer04_3662_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (790, 2): 'levelcrusher1_790_instances', (826, 2): 'levellayer1loop03_826_instances', (1011, 2): 'levellayer1loop03_826_instances', (2470, 2): 'hazardspikesright_580_instances', (3837, 2): 'customtile23_3837_instances', (3060, 2): 'gimmickbreakoutplatform_3060_instances', (458, 2): 'redspringright_458_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (756, 2): 'switchdoor_756_instances', (1980, 2): 'levelmovingplatform1_1980_instances', (2845, 2): 'tbpipeloop9_2845_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (675, 2): 'levelaxelplatform2_675_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (542, 2): 'levelfloatingplatform_542_instances', (578, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (3948, 2): 'hslayer1pipe_3948_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3360, 2): 'objecttransporter_3360_instances', (3816, 2): 'customtile2_3816_instances', (1871, 2): 'ramp2_1871_instances', (1522, 2): 'levelrmplatform_1522_instances', (3857, 2): 'levelmovingplatform2_958_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (1503, 2): 'levellayer117_1503_instances', (2107, 2): 'shipplatform2_2107_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3489, 2): 'pressuredoor3_3489_instances', (776, 2): 'hazardspikesright_580_instances', (3654, 2): 'fdlooplayer03_3654_instances', (3839, 2): 'customtile25_3839_instances', (1028, 2): 'pushableblock2_1028_instances', (2830, 2): 'tbpipeloop4_2830_instances', (967, 2): 'levelmovingplatform3_967_instances', (424, 2): 'monitorrings_424_instances', (460, 2): 'redspringdown_460_instances', (2462, 2): 'jcloop4_2462_instances', (3829, 2): 'customtile15_3829_instances', (957, 2): 'levelvalleyplatform1_957_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (450, 2): 'yellowspringupright_450_instances', (3968, 2): 'gimmickstarportrailplatform2_3968_instances', (3303, 2): 'levelglacierplatform2_3303_instances', (3661, 2): 'fdlooplayer14_3661_instances', (2879, 2): 'hazardspikesdown_578_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (2824, 2): 'gimmickcrankplatformtop2_2824_instances', (1025, 2): 'breakablerock2_1025_instances', (457, 2): 'redspringup_457_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (1436, 2): 'rmalternatepath_1436_instances', (2031, 2): 'breakablefloor1_1775_instances', (1524, 2): 'switchdoor_756_instances', (341, 2): 'monitorcrystals_341_instances', (1969, 2): 'levelwaterplatform_1969_instances', (1760, 2): 'layer1loop_1760_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (2221, 2): 'breakablefloor2_1776_instances', (32783, 2): 'qualifier_8', (3743, 2): 'fdlasertunnelplatform_3743_instances', (1188, 2): 'hazardspikesup_577_instances', (942, 2): 'minibossbarrier_942_instances', (2053, 2): 'planeplatform_2053_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (978, 2): 'hazardspikesdown_578_instances', (3831, 2): 'customtile17_3831_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (774, 2): 'hazardspikesdown_578_instances', (452, 2): 'yellowspringright_452_instances', (3821, 2): 'customtile7_3821_instances', (3663, 2): 'fdlooplayer05_3663_instances', (1266, 2): 'minibossgolempiece1_1266_instances', (862, 2): 'levelaxelplatform3_862_instances', (688, 2): 'gimmickcollapsingplatformleftbrick02_688_instances', (2332, 2): 'crystalplatform_2332_instances', (2690, 2): 'airventplatform_2690_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2829, 2): 'tbpipeloop3_2829_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (459, 2): 'redspringleft_459_instances', (2778, 2): 'playerblocker_2778_instances', (2461, 2): 'jcloop1_2461_instances', (1796, 2): 'gimmickdragontunnelmask2_1796_instances', (449, 2): 'yellowspringupleft_449_instances', (1428, 2): 'levelfloatingplatform3_1428_instances', (2288, 2): 'active4_2288_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'ramp1_1884_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1961, 2): 'layer0loop5_1961_instances', (1781, 2): 'levelferriswheel2_1781_instances', (3851, 2): 'objectspiketrap_3851_instances', (1752, 2): 'goldplatform3_1752_instances', (3841, 2): 'customtile27_3841_instances', (2669, 2): 'levellift_2669_instances', (1758, 2): 'layer0loop2_1758_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2982, 2): 'pllayer02_2982_instances', (2440, 2): 'levelcreekplatform_2440_instances', (1775, 2): 'breakablefloor1_1775_instances', (1513, 2): 'gimmickrollingplatformcave_1513_instances', (1268, 2): 'minibossgolem_1268_instances', (1022, 2): 'spinninglogmask_1022_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1187, 2): 'gimmickrollingplatform_1187_instances', (2831, 2): 'tbpipeloop6_2831_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (2463, 2): 'jcloop2_2463_instances', (773, 2): 'hazardspikesup_577_instances', (1048, 2): 'levelfloatingplatform_1048_instances', (451, 2): 'yellowspringup_451_instances', (1071, 2): 'switchdoor_756_instances', (2770, 2): 'hazardfloortrap_2770_instances', (405, 2): 'playeractionvaluesb_405_instances', (1265, 2): 'minibossgolempiece2_1265_instances', (861, 2): 'slimeraft_861_instances', (2376, 2): 'gimmickleafplatform2_2376_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (1420, 2): 'levelmovingplatform01_1420_instances', (2280, 2): 'levelballtunnel2_2280_instances', (1876, 2): 'largecolumn_1876_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (2112, 2): 'switchdoor_756_instances', (1795, 2): 'gimmickdragontunnelmask1_1795_instances', (3336, 2): 'bgplatform1_3336_instances', (3966, 2): 'gimmickrebounderend_3966_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (1750, 2): 'goldplatform1_1750_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (3834, 2): 'customtile20_3834_instances', (1208, 2): 'hazardspikesdown_578_instances', (3010, 2): 'breakableplrock_3010_instances', (3815, 2): 'customtile1_3815_instances', (3553, 2): 'corkscrewdoor_3553_instances', (1014, 2): 'levellayer016_1014_instances', (3349, 2): 'bgloop3_3349_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (825, 2): 'objectspinningbeam_825_instances', (979, 2): 'hazardspikesright_580_instances', (1757, 2): 'layer0loop_1757_instances', (1250, 2): 'levellayer1loop01_1250_instances', (846, 2): 'levelaxelplatform1_674_instances', (2981, 2): 'pllayer01_2981_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (969, 2): 'breakablerock_969_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (2691, 2): 'hazardspikesup_577_instances', (1257, 2): 'levellayer0loop04_1015_instances', (2036, 2): 'scrollingfloor_2036_instances', (346, 2): 'monitormetalshield_346_instances', (1412, 2): 'active_1412_instances', (2375, 2): 'gimmickleafplatform1_2375_instances', (1955, 2): 'keyboard_1955_instances', (2226, 2): 'sbloop3_2226_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (2033, 2): 'bossgate_1893_instances', (3836, 2): 'customtile22_3836_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (1409, 2): 'bossclawbase_1409_instances', (3555, 2): 'levelfdpushplatform_3555_instances', (2285, 2): 'active_2285_instances', (3826, 2): 'customtile12_3826_instances', (1200, 2): 'breakableruins_1200_instances', (2844, 2): 'tbpipeloop8_2844_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (3658, 2): 'fdlooplayer01_3658_instances', (3745, 2): 'hazardspikesleft_579_instances', (786, 2): 'gimmickswingplatform_786_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (3833, 2): 'customtile19_3833_instances', (2308, 2): 'bosscrystalspire_2308_instances', (855, 2): 'levelaxelplatform2_675_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (425, 2): 'monitorinvincibility_425_instances', (1982, 2): 'levelmovingplatform2_958_instances', (3856, 2): 'levelmovingplatform1_3856_instances', (1776, 2): 'breakablefloor2_1776_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (3129, 2): 'hazardspikesdown_578_instances', (1860, 2): 'gimmickdragontunnel1_1860_instances', (2761, 2): 'levelfireplatform2_2761_instances', (3985, 2): 'levelmovingplatform1_3856_instances', (2035, 2): 'gimmickelevator_2035_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (2287, 2): 'active3_2287_instances', (3828, 2): 'customtile14_3828_instances', (2225, 2): 'sbloop2_2225_instances', (3967, 2): 'gimmickstarportrailplatform_3967_instances', (3818, 2): 'customtile4_3818_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (1751, 2): 'goldplatform2_1751_instances', (2109, 2): 'levelsbplatform1_2109_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2468, 2): 'hazardspikesdown_578_instances', (3835, 2): 'customtile21_3835_instances', (2826, 2): 'tbpipeloop2_2826_instances', (456, 2): 'redspringupleft_456_instances', (1583, 2): 'spikeceiling_1583_instances', (2878, 2): 'hazardspikesright_580_instances', (1015, 2): 'levellayer0loop04_1015_instances', (3825, 2): 'customtile11_3825_instances', (1782, 2): 'levelferriswheel3_1782_instances', (2843, 2): 'enemytankbot_2843_instances', (1251, 2): 'levellayer1loop02_1251_instances', (847, 2): 'levelaxelplatform2_675_instances', (3657, 2): 'fdlooplayer13_3657_instances', (427, 2): 'monitor1up_427_instances', (3443, 2): 'gimmickdownhillplatform_3443_instances', (2220, 2): 'breakablefloor1_1775_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (582, 2): 'monitorbomb_582_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (757, 2): 'jellyspring_757_instances', (1520, 2): 'levellayer1loop2_1520_instances', (3942, 2): 'levelstarportplatform_3942_instances', (1981, 2): 'escalatorright_1981_instances', (3820, 2): 'customtile6_3820_instances', (2130, 2): 'hazardspikesdown_578_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (3335, 2): 'bosshatchdoor_3335_instances', (2828, 2): 'tbpipeloop7_2828_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (1594, 2): 'minibossbonegolempiece5_1594_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (3827, 2): 'customtile13_3827_instances', (3003, 2): 'levellagoonplatform2_3003_instances', (3274, 2): 'levelglacierplatform1_3274_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3817, 2): 'customtile3_3817_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (2993, 2): 'gimmickbowarrowplatform_2993_instances', (454, 2): 'yellowspringdown_454_instances', (823, 2): 'aquabrickplatform_762_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2990, 2): 'levellagoonplatform1_2990_instances', (1960, 2): 'layer0loop4_1960_instances', (2738, 2): 'levelfireplatform1_2668_instances', (2825, 2): 'tbpipeloop1_2825_instances', (2877, 2): 'hazardspikesleft_579_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1966, 2): 'escalatorleft_1966_instances', (1029, 2): 'waterfalllog_1029_instances', (3840, 2): 'customtile26_3840_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1791_68_2_end: ;
}
void Frames::event_func_15332()
{
    // event 1854_68
    bool or_result_1854_68 = false;
    bool or_temp_result_1854_68_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1854_68_0_end;
        enemybuoybuoy_2434_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2434_instances.has_selection()) goto or_event_1854_68_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemybuoybuoy_2434_instances, qualifier_7)) goto or_event_1854_68_0_end;
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2434_instances.has_selection()) goto or_event_1854_68_0_end;
        or_result_1854_68 = true;
        or_temp_result_1854_68_0 = true;
    }
    or_event_1854_68_0_end: ;
    qualifier_7.clear_saved_selection();
    enemybuoybuoy_2434_instances.clear_saved_selection();
    if (or_temp_result_1854_68_0) {
        qualifier_7.save_selection();
        enemybuoybuoy_2434_instances.save_selection();
    }
    // event 1854_68
    bool or_temp_result_1854_68_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1854_68_1_end;
        enemybuoybuoy_2434_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2434_instances.has_selection()) goto or_event_1854_68_1_end;
        or_result_1854_68 = true;
        or_temp_result_1854_68_1 = true;
        or_event_1854_68_1_end: ;
        if (or_temp_result_1854_68_1) {
            enemybuoybuoy_2434_instances.save_selection();
        }
        if (!or_result_1854_68) goto or_final_or_event_1854_68_1_end;
        qualifier_7.empty_selection();
        enemybuoybuoy_2434_instances.empty_selection();
        if (or_temp_result_1854_68_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1854_68_0 || or_temp_result_1854_68_1) {
            enemybuoybuoy_2434_instances.restore_selection();
        }
        FrameObject * single_instance_1854_68_0; single_instance_1854_68_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybuoybuoy_2434_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1854_68_0 == NULL)
                    single_instance_1854_68_0 = new_obj;
            }
        }
        if (single_instance_1854_68_0 == NULL) {
            single_instance_1854_68_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1854_68_0->destroy();
        }
        ((Active*)((Active*)single_instance_1854_68_0))->set_direction(2);
        FrameObject * single_instance_1854_68_1; single_instance_1854_68_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybuoybuoy_2434_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1854_68_1 == NULL)
                    single_instance_1854_68_1 = new_obj;
            }
        }
        if (single_instance_1854_68_1 == NULL) {
            single_instance_1854_68_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1854_68_1->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_68();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2434, 2): 'enemybuoybuoy_2434_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
    }
    or_final_or_event_1854_68_1_end: ;
}
void Frames::event_func_15333()
{
    // event 1877_68
    bool or_result_1877_68 = false;
    bool or_temp_result_1877_68_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1877_68_0_end;
        enemyhoppermkii_2214_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) != (6))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2214_instances.has_selection()) goto or_event_1877_68_0_end;
        or_result_1877_68 = true;
        or_temp_result_1877_68_0 = true;
    }
    or_event_1877_68_0_end: ;
    enemyhoppermkii_2214_instances.clear_saved_selection();
    if (or_temp_result_1877_68_0) {
        enemyhoppermkii_2214_instances.save_selection();
    }
    // event 1877_68
    bool or_temp_result_1877_68_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1877_68_1_end;
        enemyhoppermkii_2214_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2214_instances.has_selection()) goto or_event_1877_68_1_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyhoppermkii_2214_instances, qualifier_7)) goto or_event_1877_68_1_end;
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2214_instances.has_selection()) goto or_event_1877_68_1_end;
        or_result_1877_68 = true;
        or_temp_result_1877_68_1 = true;
    }
    or_event_1877_68_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1877_68_1) {
        qualifier_7.save_selection();
        enemyhoppermkii_2214_instances.save_selection();
    }
    // event 1877_68
    bool or_temp_result_1877_68_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1877_68_2_end;
        enemyhoppermkii_2214_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2214_instances.has_selection()) goto or_event_1877_68_2_end;
        or_result_1877_68 = true;
        or_temp_result_1877_68_2 = true;
        or_event_1877_68_2_end: ;
        if (or_temp_result_1877_68_2) {
            enemyhoppermkii_2214_instances.save_selection();
        }
        if (!or_result_1877_68) goto or_final_or_event_1877_68_2_end;
        qualifier_7.empty_selection();
        enemyhoppermkii_2214_instances.empty_selection();
        if (or_temp_result_1877_68_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1877_68_0 || or_temp_result_1877_68_1 || or_temp_result_1877_68_2) {
            enemyhoppermkii_2214_instances.restore_selection();
        }
        FrameObject * single_instance_1877_68_0; single_instance_1877_68_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyhoppermkii_2214_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1877_68_0 == NULL)
                    single_instance_1877_68_0 = new_obj;
            }
        }
        if (single_instance_1877_68_0 == NULL) {
            single_instance_1877_68_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1877_68_0->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
            ((Active*)*it)->alterables->values.set(24, -4);
            ((Active*)*it)->alterables->values.add(21, 1);
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(6, 6);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_68();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (2214, 2): 'enemyhoppermkii_2214_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
    }
    or_final_or_event_1877_68_2_end: ;
}
void Frames::event_func_15334()
{
    // event 1894_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1894_68_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(1)) >= (140))) goto event_1894_68_end;
        if (!((((Active*)get_instance(sign_368_instances))->get_frame()) == (0))) goto event_1894_68_end;
        ((Active*)get_instance(sign_368_instances))->force_animation(12);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        {
            loop_gui_shiftup_running = true;
            int times = int(1);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_44();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
    }
    event_1894_68_end: ;
}
void Frames::event_func_15335()
{
    // event 1895_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1895_68_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(1)) >= (150))) goto event_1895_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (0))) goto event_1895_68_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1895_68_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 48);
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)-1)*8+1);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)-1)*8+1);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)-1)*8+1);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)-1)*8+1);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)-1)*8+1);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)-1)*8+1);
        }
    }
    event_1895_68_end: ;
}
void Frames::event_func_15336()
{
    // event 1897_68
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1897_68_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(1)) >= (180))) goto event_1897_68_end;
        if (not_always_1897_68 > loop_count) {
            not_always_1897_68 = loop_count + 2;
            goto event_1897_68_end;
        }
        not_always_1897_68 = loop_count + 2;
        levelcardactclear1_865_instances.clear_selection();
        for (ObjectIterator it(levelcardactclear1_865_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1897_68_end: ;
}
