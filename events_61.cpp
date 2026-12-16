#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_sound_attack2_22(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_22(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_22(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_22(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_22(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_22(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_22(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_22(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_22(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_22(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_22(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_22();
}
void Frames::loop_wrapper_play_music_5_22(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_22();
}
void Frames::loop_wrapper_play_music_6_22(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_22();
}
void Frames::loop_wrapper_sound_go0_22(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_22(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_22(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_22(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_22();
}
void Frames::loop_wrapper_sound_explode3_22(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_22(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_22(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_22(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_22(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::event_func_5158()
{
    // event 1928_22
    {
        if (!(group_main_engine_1)) goto event_1928_22_end;
        if (!(((Active*)col_instance_1)->flags & VISIBLE)) goto event_1928_22_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(3))) goto event_1928_22_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(3);
        ((Active*)((Active*)col_instance_2))->get_movement()->set_speed(50);
        media.play_id(SOUND_ITEM_SHIELDREFLECT_101, -1, 1);
        ((Active*)((Active*)col_instance_2))->get_movement()->set_deceleration(0);
        ((Active*)((Active*)col_instance_2))->set_direction(((Active*)col_instance_2)->get_direction()+16);
        ((Active*)((Active*)col_instance_1))->force_animation(0);
        ((Active*)((Active*)col_instance_1))->force_animation(7);
        ((Active*)((Active*)col_instance_1))->force_frame(2);
        ((Active*)((Active*)col_instance_1))->restore_frame();
    }
    event_1928_22_end: ;
}
void Frames::col_7_22()
{
    event_func_5158();
}
void Frames::event_func_5159()
{
    // event 1878_22
    {
        if (!(group_main_engine_1)) goto event_1878_22_end;
        ((Active*)((Active*)col_instance_2))->destroy();
        FrameObject * single_instance_1878_22_0; single_instance_1878_22_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitoricon_349(((Active*)col_instance_2)->x + -12, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1878_22_0 == NULL)
                single_instance_1878_22_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1878_22_0))->force_frame(9);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+3, 3));
    }
    event_1878_22_end: ;
}
void Frames::col_12_22()
{
    event_func_5159();
}
void Frames::event_func_5160()
{
    // event 1929_22
    {
        if (!(group_main_engine_1)) goto event_1929_22_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_1929_22_0; single_instance_1929_22_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1929_22_0 == NULL)
                single_instance_1929_22_0 = new_obj;
        }
        media.play_id(SOUND_METALHIT_45, -1, 1);
    }
    event_1929_22_end: ;
}
void Frames::col_27_22()
{
    event_func_5160();
}
void Frames::event_func_5161()
{
    // event 1877_22
    {
        if (!(group_main_engine_1)) goto event_1877_22_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_1877_22_0; single_instance_1877_22_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitoricon_349(((Active*)col_instance_1)->x + -12, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1877_22_0 == NULL)
                single_instance_1877_22_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1877_22_0))->force_frame(9);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+3, 3));
    }
    event_1877_22_end: ;
}
void Frames::col_29_22()
{
    event_func_5161();
}
void Frames::test_collisions_22()
{
    test_collisions(qualifier_7, enemysporeprojectile_987_instances, 2147483648, 1, (EventFunction)&Frames::col_0_21);
    test_collisions(qualifier_19, qualifier_19, 1073741824, 1073741824, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 536870912, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(layerchangeswitch_421_instances, halfcorkscrewleft_959_instances, 1, 1, (EventFunction)&Frames::col_5_20);
    test_collisions(playersensorleftbig_408_instances, breakablerock_969_instances, 1, 1, (EventFunction)&Frames::col_11_16);
    test_collisions(qualifier_7, playerprojectile_337_instances, 268435456, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 1073741824, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(shieldflamefront_333_instances, bossfireball_985_instances, 1, 1, (EventFunction)&Frames::col_7_22);
    test_collisions(qualifier_8, objectcrystal_296_instances, 134217728, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 1, 1, (EventFunction)&Frames::col_11_20);
    test_collisions(qualifier_20, playerprojectile_337_instances, 67108864, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_7, minibosstreddbomb_1031_instances, 33554432, 1, (EventFunction)&Frames::col_12_22);
    test_collisions(playersensorrightbig_410_instances, breakablerock_969_instances, 1, 2, (EventFunction)&Frames::col_1_16);
    test_collisions(shieldwater_335_instances, enemysporeprojectile_987_instances, 1, 2, (EventFunction)&Frames::col_13_21);
    test_collisions(playercharactersensor_400_instances, enemysporeprojectile_987_instances, 2, 4, (EventFunction)&Frames::col_14_21);
    test_collisions(qualifier_7, effectsdebris_336_instances, 16777216, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_7, playerreflect_464_instances, 8388608, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_8, playerreflect_464_instances, 4194304, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(layerchangeswitch_421_instances, halfcorkscrewright_960_instances, 2, 1, (EventFunction)&Frames::col_4_20);
    test_collisions(qualifier_7, enemypellet_881_instances, 2097152, 2, (EventFunction)&Frames::col_8_20);
    test_collisions(qualifier_20, objectcrystal_296_instances, 1048576, 4, (EventFunction)&Frames::col_6_13);
    test_collisions(playercharactersensor_400_instances, bubblepatch_824_instances, 4, 1, (EventFunction)&Frames::col_14_17);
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
    for (it1 = enemysporeprojectile_987_instances.begin(); it1 != enemysporeprojectile_987_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_25_21();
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
    for (it1 = minibosstreddbomb_1031_instances.begin(); it1 != minibosstreddbomb_1031_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_29_22();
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
void Frames::event_func_5162()
{
    // event 570_22
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_570_22_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_570_22_end;
        if (!((global_values->get(1)) == (5))) goto event_570_22_end;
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
                loop_weaponpause_22();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(231, 32): 'functionmusic_231_instances', (232, 32): 'queuemusic_232_instances', (133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_570_22_end: ;
}
void Frames::event_func_5163()
{
    // event 589_22
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_589_22_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_589_22_end;
        if (!((global_values->get(1)) == (5))) goto event_589_22_end;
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
                loop_weaponpause_22();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_589_22_end: ;
}
void Frames::event_func_5164()
{
    // event 1527_22
    {
        if (!(group_main_engine_1)) goto event_1527_22_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1527_22_end;
        if (not_always_1527_22 > loop_count) {
            not_always_1527_22 = loop_count + 2;
            goto event_1527_22_end;
        }
        not_always_1527_22 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(1, 90);
        }
    }
    event_1527_22_end: ;
}
void Frames::event_func_5165()
{
    // event 1528_22
    {
        if (!(group_main_engine_1)) goto event_1528_22_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1528_22_end;
        if (not_always_1528_22 > loop_count) {
            not_always_1528_22 = loop_count + 2;
            goto event_1528_22_end;
        }
        not_always_1528_22 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1528_22_end: ;
}
void Frames::event_func_5166()
{
    // event 1529_22
    {
        if (!(group_main_engine_1)) goto event_1529_22_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1529_22_end;
        if (not_always_1529_22 > loop_count) {
            not_always_1529_22 = loop_count + 2;
            goto event_1529_22_end;
        }
        not_always_1529_22 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(1, 90);
        }
    }
    event_1529_22_end: ;
}
void Frames::event_func_5167()
{
    // event 1530_22
    {
        if (!(group_main_engine_1)) goto event_1530_22_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1530_22_end;
        if (not_always_1530_22 > loop_count) {
            not_always_1530_22 = loop_count + 2;
            goto event_1530_22_end;
        }
        not_always_1530_22 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1530_22_end: ;
}
void Frames::event_func_5168()
{
    // event 1531_22
    {
        if (!(group_main_engine_1)) goto event_1531_22_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1531_22_end;
        if (not_always_1531_22 > loop_count) {
            not_always_1531_22 = loop_count + 2;
            goto event_1531_22_end;
        }
        not_always_1531_22 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 90);
        }
    }
    event_1531_22_end: ;
}
void Frames::event_func_5169()
{
    // event 1532_22
    {
        if (!(group_main_engine_1)) goto event_1532_22_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1532_22_end;
        if (not_always_1532_22 > loop_count) {
            not_always_1532_22 = loop_count + 2;
            goto event_1532_22_end;
        }
        not_always_1532_22 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1532_22_end: ;
}
void Frames::event_func_5170()
{
    // event 1535_22
    {
        if (!(group_main_engine_1)) goto event_1535_22_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (8))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1535_22_end;
        if (not_always_1535_22 > loop_count) {
            not_always_1535_22 = loop_count + 2;
            goto event_1535_22_end;
        }
        not_always_1535_22 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1535_22_end: ;
}
void Frames::event_func_5171()
{
    // event 1536_22
    {
        if (!(group_main_engine_1)) goto event_1536_22_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (9))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1536_22_end;
        if (not_always_1536_22 > loop_count) {
            not_always_1536_22 = loop_count + 2;
            goto event_1536_22_end;
        }
        not_always_1536_22 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1536_22_end: ;
}
void Frames::event_func_5172()
{
    // event 1537_22
    {
        if (!(group_main_engine_1)) goto event_1537_22_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (10))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1537_22_end;
        if (not_always_1537_22 > loop_count) {
            not_always_1537_22 = loop_count + 2;
            goto event_1537_22_end;
        }
        not_always_1537_22 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1537_22_end: ;
}
void Frames::event_func_5173()
{
    // event 1538_22
    {
        if (!(group_main_engine_1)) goto event_1538_22_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (11))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1538_22_end;
        if (not_always_1538_22 > loop_count) {
            not_always_1538_22 = loop_count + 2;
            goto event_1538_22_end;
        }
        not_always_1538_22 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1538_22_end: ;
}
void Frames::event_func_5174()
{
    // event 1539_22
    {
        if (!(group_main_engine_1)) goto event_1539_22_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (13))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1539_22_end;
        if (not_always_1539_22 > loop_count) {
            not_always_1539_22 = loop_count + 2;
            goto event_1539_22_end;
        }
        not_always_1539_22 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1539_22_end: ;
}
void Frames::event_func_5175()
{
    // event 1540_22
    {
        if (!(group_main_engine_1)) goto event_1540_22_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (14))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1540_22_end;
        if (not_always_1540_22 > loop_count) {
            not_always_1540_22 = loop_count + 2;
            goto event_1540_22_end;
        }
        not_always_1540_22 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1540_22_end: ;
}
void Frames::event_func_5176()
{
    // event 1607_22
    {
        if (!(group_main_engine_1)) goto event_1607_22_end;
        ((Active*)get_instance(switchpressureplate_770_instances))->set_visible(true);
        ((Active*)get_instance(switchpressureplate_770_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(switchdoor_756_instances))->alterables->flags.disable(3);
    }
    event_1607_22_end: ;
}
void Frames::event_func_5177()
{
    // event 1610_22
    {
        if (!(group_main_engine_1)) goto event_1610_22_end;
        if (!(((Active*)get_instance(switchpressureplate_770_instances))->alterables->flags.is_on(0))) goto event_1610_22_end;
        if (once_condition_1610_22) goto event_1610_22_end;
        once_condition_1610_22 = true;
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
    }
    event_1610_22_end: ;
}
void Frames::event_func_5178()
{
    // event 1611_22
    {
        if (!(group_main_engine_1)) goto event_1611_22_end;
        if (!(((Active*)get_instance(switchpressureplate_770_instances))->alterables->flags.is_on(0))) goto event_1611_22_end;
        {
            double check_value = ((Active*)get_instance(switchpressureplate_770_instances))->alterables->values.get(0);
            switchdoor_756_instances.clear_selection();
            for (ObjectIterator it(switchdoor_756_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(0) == check_value)) it.deselect();
            }
        }
        for (ObjectIterator it(switchdoor_756_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (128))) { it.deselect(); continue; }
        }
        if (!switchdoor_756_instances.has_selection()) goto event_1611_22_end;
        for (ObjectIterator it(switchdoor_756_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-8);
            ((Active*)*it)->alterables->values.add(2, 8);
        }
    }
    event_1611_22_end: ;
}
void Frames::event_func_5179()
{
    // event 1612_22
    {
        if (!(group_main_engine_1)) goto event_1612_22_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(switchdoor_756_instances))->get_x()-16))) goto event_1612_22_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(switchdoor_756_instances))->get_x()+32+16))) goto event_1612_22_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) > (((Active*)get_instance(switchdoor_756_instances))->get_y()))) goto event_1612_22_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) < (((Active*)get_instance(switchdoor_756_instances))->get_box_index(3)+32))) goto event_1612_22_end;
        ((Active*)get_instance(switchdoor_756_instances))->alterables->flags.enable(3);
    }
    event_1612_22_end: ;
}
void Frames::event_func_5180()
{
    // event 1613_22
    {
        if (!(group_main_engine_1)) goto event_1613_22_end;
        if (!(((Active*)get_instance(switchpressureplate_770_instances))->alterables->flags.is_off(0))) goto event_1613_22_end;
        {
            double check_value = ((Active*)get_instance(switchpressureplate_770_instances))->alterables->values.get(0);
            switchdoor_756_instances.clear_selection();
            for (ObjectIterator it(switchdoor_756_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(0) == check_value)) it.deselect();
            }
        }
        for (ObjectIterator it(switchdoor_756_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!switchdoor_756_instances.has_selection()) goto event_1613_22_end;
        for (ObjectIterator it(switchdoor_756_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
            ((Active*)*it)->alterables->values.sub(2, 2);
        }
    }
    event_1613_22_end: ;
}
void Frames::event_func_5181()
{
    // event 1617_22
    bool or_result_1617_22 = false;
    bool or_temp_result_1617_22_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1617_22_0_end;
        playersensorleftbig_408_instances.clear_selection();
        switchwallplate_832_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, switchwallplate_832_instances)) goto or_event_1617_22_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (11))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1617_22_0_end;
        or_result_1617_22 = true;
        or_temp_result_1617_22_0 = true;
    }
    or_event_1617_22_0_end: ;
    switchwallplate_832_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playersensorleftbig_408_instances.clear_saved_selection();
    if (or_temp_result_1617_22_0) {
        playermovementvalues_245_instances.save_selection();
        switchwallplate_832_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
    }
    // event 1617_22
    bool or_temp_result_1617_22_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1617_22_1_end;
        playersensorleftbig_408_instances.clear_selection();
        switchwallplate_832_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, switchwallplate_832_instances)) goto or_event_1617_22_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (47))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1617_22_1_end;
        or_result_1617_22 = true;
        or_temp_result_1617_22_1 = true;
    }
    or_event_1617_22_1_end: ;
    if (or_temp_result_1617_22_1) {
        playermovementvalues_245_instances.save_selection();
        switchwallplate_832_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
    }
    // event 1617_22
    bool or_temp_result_1617_22_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1617_22_2_end;
        playersensorleftbig_408_instances.clear_selection();
        switchwallplate_832_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, switchwallplate_832_instances)) goto or_event_1617_22_2_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1617_22_2_end;
        or_result_1617_22 = true;
        or_temp_result_1617_22_2 = true;
        or_event_1617_22_2_end: ;
        if (or_temp_result_1617_22_2) {
            playermovementvalues_245_instances.save_selection();
            switchwallplate_832_instances.save_selection();
            playersensorleftbig_408_instances.save_selection();
        }
        if (!or_result_1617_22) goto or_final_or_event_1617_22_2_end;
        playersensorleftbig_408_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        switchwallplate_832_instances.empty_selection();
        if (or_temp_result_1617_22_0 || or_temp_result_1617_22_1 || or_temp_result_1617_22_2) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1617_22_0 || or_temp_result_1617_22_1 || or_temp_result_1617_22_2) {
            switchwallplate_832_instances.restore_selection();
        }
        if (or_temp_result_1617_22_0 || or_temp_result_1617_22_1 || or_temp_result_1617_22_2) {
            playersensorleftbig_408_instances.restore_selection();
        }
        for (ObjectIterator it(switchwallplate_832_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1617_22_2_end: ;
}
void Frames::event_func_5182()
{
    // event 1618_22
    {
        if (!(group_main_engine_1)) goto event_1618_22_end;
        if (!(((Active*)get_instance(switchwallplate_832_instances))->alterables->flags.is_on(0))) goto event_1618_22_end;
        if (once_condition_1618_22) goto event_1618_22_end;
        once_condition_1618_22 = true;
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
    }
    event_1618_22_end: ;
}
void Frames::event_func_5183()
{
    // event 1619_22
    {
        if (!(group_main_engine_1)) goto event_1619_22_end;
        if (!(((Active*)get_instance(switchwallplate_832_instances))->alterables->flags.is_on(0))) goto event_1619_22_end;
        {
            double check_value = ((Active*)get_instance(switchwallplate_832_instances))->alterables->values.get(0);
            switchtrapdoor_1070_instances.clear_selection();
            for (ObjectIterator it(switchtrapdoor_1070_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(0) == check_value)) it.deselect();
            }
        }
        for (ObjectIterator it(switchtrapdoor_1070_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (90))) { it.deselect(); continue; }
        }
        if (!switchtrapdoor_1070_instances.has_selection()) goto event_1619_22_end;
        for (ObjectIterator it(switchtrapdoor_1070_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 5);
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-5, 0);
        }
    }
    event_1619_22_end: ;
}
void Frames::event_func_5184()
{
    // event 1620_22
    {
        if (!(group_main_engine_1)) goto event_1620_22_end;
        if (!(((Active*)get_instance(switchwallplate_832_instances))->alterables->flags.is_off(0))) goto event_1620_22_end;
        {
            double check_value = ((Active*)get_instance(switchwallplate_832_instances))->alterables->values.get(0);
            switchtrapdoor_1070_instances.clear_selection();
            for (ObjectIterator it(switchtrapdoor_1070_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(0) == check_value)) it.deselect();
            }
        }
        for (ObjectIterator it(switchtrapdoor_1070_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!switchtrapdoor_1070_instances.has_selection()) goto event_1620_22_end;
        for (ObjectIterator it(switchtrapdoor_1070_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+5, 0);
            ((Active*)*it)->alterables->values.sub(2, 5);
        }
    }
    event_1620_22_end: ;
}
void Frames::event_func_5185()
{
    // event 1621_22
    {
        if (!(group_main_engine_1)) goto event_1621_22_end;
        if (!((((Active*)get_instance(switchtrapdoor_1070_instances))->alterables->values.get(2)) >= (90))) goto event_1621_22_end;
        if (!(((Active*)get_instance(gimmickboulder_1068_instances))->alterables->flags.is_off(2))) goto event_1621_22_end;
        if (not_always_1621_22 > loop_count) {
            not_always_1621_22 = loop_count + 2;
            goto event_1621_22_end;
        }
        not_always_1621_22 = loop_count + 2;
        ((Active*)get_instance(gimmickboulder_1068_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(gimmickboulder_1068_instances))->alterables->values.set(0, ((Active*)get_instance(gimmickboulder_1068_instances))->get_x());
        ((Active*)get_instance(gimmickboulder_1068_instances))->alterables->values.set(1, ((Active*)get_instance(gimmickboulder_1068_instances))->get_y());
    }
    event_1621_22_end: ;
}
void Frames::event_func_5186()
{
    // event 1622_22
    {
        if (!(group_main_engine_1)) goto event_1622_22_end;
        if (!(((Active*)get_instance(gimmickboulder_1068_instances))->alterables->flags.is_on(1))) goto event_1622_22_end;
        ((Active*)get_instance(gimmickboulder_1068_instances))->set_angle(0, 0);
        ((Active*)get_instance(gimmickboulder_1068_instances))->force_direction(1);
        ((Active*)get_instance(gimmickboulder_1068_instances))->alterables->flags.disable(3);
    }
    event_1622_22_end: ;
}
void Frames::event_func_5187()
{
    // event 1623_22
    {
        if (!(group_main_engine_1)) goto event_1623_22_end;
        if (!(((Active*)get_instance(gimmickboulder_1068_instances))->alterables->flags.is_on(1))) goto event_1623_22_end;
        if (!(((Active*)get_instance(gimmickboulder_1068_instances))->overlaps_background())) goto event_1623_22_end;
        ((Active*)get_instance(gimmickboulder_1068_instances))->alterables->flags.enable(3);
    }
    event_1623_22_end: ;
}
void Frames::event_func_5188()
{
    // event 1624_22
    {
        if (!(group_main_engine_1)) goto event_1624_22_end;
        if (!(((Active*)get_instance(gimmickboulder_1068_instances))->alterables->flags.is_on(1))) goto event_1624_22_end;
        ((Active*)get_instance(gimmickboulder_1068_instances))->force_direction(2);
        ((Active*)get_instance(gimmickboulder_1068_instances))->alterables->flags.disable(4);
    }
    event_1624_22_end: ;
}
void Frames::event_func_5189()
{
    // event 1625_22
    {
        if (!(group_main_engine_1)) goto event_1625_22_end;
        if (!(((Active*)get_instance(gimmickboulder_1068_instances))->alterables->flags.is_on(1))) goto event_1625_22_end;
        if (!(((Active*)get_instance(gimmickboulder_1068_instances))->overlaps_background())) goto event_1625_22_end;
        ((Active*)get_instance(gimmickboulder_1068_instances))->alterables->flags.enable(4);
    }
    event_1625_22_end: ;
}
void Frames::event_func_5190()
{
    // event 1626_22
    {
        if (!(group_main_engine_1)) goto event_1626_22_end;
        if (!(((Active*)get_instance(gimmickboulder_1068_instances))->alterables->flags.is_on(1))) goto event_1626_22_end;
        ((Active*)get_instance(gimmickboulder_1068_instances))->force_direction(3);
        ((Active*)get_instance(gimmickboulder_1068_instances))->alterables->flags.disable(5);
    }
    event_1626_22_end: ;
}
void Frames::event_func_5191()
{
    // event 1627_22
    {
        if (!(group_main_engine_1)) goto event_1627_22_end;
        if (!(((Active*)get_instance(gimmickboulder_1068_instances))->alterables->flags.is_on(1))) goto event_1627_22_end;
        if (!(((Active*)get_instance(gimmickboulder_1068_instances))->overlaps_background())) goto event_1627_22_end;
        ((Active*)get_instance(gimmickboulder_1068_instances))->alterables->flags.enable(5);
    }
    event_1627_22_end: ;
}
void Frames::event_func_5192()
{
    // event 1628_22
    {
        if (!(group_main_engine_1)) goto event_1628_22_end;
        if (!(((Active*)get_instance(gimmickboulder_1068_instances))->alterables->flags.is_on(1))) goto event_1628_22_end;
        ((Active*)get_instance(gimmickboulder_1068_instances))->set_x(((Active*)get_instance(gimmickboulder_1068_instances))->alterables->values.get(0));
        ((Active*)get_instance(gimmickboulder_1068_instances))->set_y(((Active*)get_instance(gimmickboulder_1068_instances))->alterables->values.get(1));
        ((Active*)get_instance(gimmickboulder_1068_instances))->alterables->values.add(0, ((Active*)get_instance(gimmickboulder_1068_instances))->alterables->values.get(2));
        ((Active*)get_instance(gimmickboulder_1068_instances))->alterables->values.add(1, ((Active*)get_instance(gimmickboulder_1068_instances))->alterables->values.get(3));
        ((Active*)get_instance(gimmickboulder_1068_instances))->set_angle(((Active*)get_instance(gimmickboulder_1068_instances))->alterables->values.get(4), 0);
        ((Active*)get_instance(gimmickboulder_1068_instances))->force_direction(0);
        ((Active*)get_instance(gimmickboulder_1068_instances))->alterables->values.set(7, get_max(((Active*)get_instance(gimmickboulder_1068_instances))->alterables->values.get(7)-1, 0));
        ((Active*)get_instance(gimmickboulder_1068_instances))->alterables->values.add(4, 0-((Active*)get_instance(gimmickboulder_1068_instances))->alterables->values.get(2));
    }
    event_1628_22_end: ;
}
void Frames::event_func_5193()
{
    // event 1629_22
    {
        if (!(group_main_engine_1)) goto event_1629_22_end;
        if (!(((Active*)get_instance(gimmickboulder_1068_instances))->alterables->flags.is_off(4))) goto event_1629_22_end;
        ((Active*)get_instance(gimmickboulder_1068_instances))->alterables->values.set(3, get_min(((Active*)get_instance(gimmickboulder_1068_instances))->alterables->values.get(3)+0.3-(((Active*)get_instance(gimmickboulder_1068_instances))->alterables->flags.get(2)*0.2), 12));
    }
    event_1629_22_end: ;
}
void Frames::event_func_5194()
{
    // event 1630_22
    {
        if (!(group_main_engine_1)) goto event_1630_22_end;
        if (!(((Active*)get_instance(gimmickboulder_1068_instances))->alterables->flags.is_on(4))) goto event_1630_22_end;
        if (!((((Active*)get_instance(gimmickboulder_1068_instances))->alterables->values.get(3)) > (2))) goto event_1630_22_end;
        ((Active*)get_instance(gimmickboulder_1068_instances))->alterables->values.sub(1, ((Active*)get_instance(gimmickboulder_1068_instances))->alterables->values.get(3));
        ((Active*)get_instance(gimmickboulder_1068_instances))->alterables->values.set(3, ((Active*)get_instance(gimmickboulder_1068_instances))->alterables->values.get(3)*-0.25);
        ((Active*)get_instance(gimmickboulder_1068_instances))->alterables->values.set(2, 2);
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_1630_22_end: ;
}
void Frames::event_func_5195()
{
    // event 1631_22
    {
        if (!(group_main_engine_1)) goto event_1631_22_end;
        if (!(((Active*)get_instance(gimmickboulder_1068_instances))->alterables->flags.is_on(4))) goto event_1631_22_end;
        if (!((((Active*)get_instance(gimmickboulder_1068_instances))->alterables->values.get(3)) >= (0))) goto event_1631_22_end;
        if (!((((Active*)get_instance(gimmickboulder_1068_instances))->alterables->values.get(3)) <= (2))) goto event_1631_22_end;
        ((Active*)get_instance(gimmickboulder_1068_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(gimmickboulder_1068_instances))->alterables->values.sub(1, 1);
    }
    event_1631_22_end: ;
}
void Frames::event_func_5196()
{
    // event 1632_22
    {
        if (!(group_main_engine_1)) goto event_1632_22_end;
        gimmickboulder_1068_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(gimmickboulder_1068_instances, qualifier_20)) goto event_1632_22_end;
        if (!(((Active*)get_instance(gimmickboulder_1068_instances))->alterables->flags.is_off(4))) goto event_1632_22_end;
        if (!((((Active*)get_instance(gimmickboulder_1068_instances))->alterables->values.get(7)) <= (0))) goto event_1632_22_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1632_22_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
            ((Active*)*it)->alterables->values.set(23, -2+randrange_event(5));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_instance(gimmickboulder_1068_instances))->alterables->values.get(3)+4);
        }
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 6+get_abs(((Active*)get_instance(gimmickboulder_1068_instances))->alterables->values.get(3)/MathHelper()/5));
        }
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
        ((Active*)get_instance(gimmickboulder_1068_instances))->alterables->values.set(7, 4);
    }
    event_1632_22_end: ;
}
void Frames::event_func_5197()
{
    // event 1633_22
    {
        if (!(group_main_engine_1)) goto event_1633_22_end;
        gimmickboulder_1068_instances.clear_selection();
        gimmickbridgelog_429_instances.clear_selection();
        if (!check_overlap(gimmickboulder_1068_instances, gimmickbridgelog_429_instances)) goto event_1633_22_end;
        gimmickbridge12logs_370_instances.clear_selection();
        if (!check_overlap(gimmickboulder_1068_instances, gimmickbridge12logs_370_instances)) goto event_1633_22_end;
        for (ObjectIterator it(gimmickbridge12logs_370_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
    }
    event_1633_22_end: ;
}
void Frames::event_func_5198()
{
    // event 1634_22
    {
        if (!(group_main_engine_1)) goto event_1634_22_end;
        gimmickbridge12logs_370_instances.clear_selection();
        for (ObjectIterator it(gimmickbridge12logs_370_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
        }
        if (!gimmickbridge12logs_370_instances.has_selection()) goto event_1634_22_end;
        if (!((((Active*)get_instance(gimmickboulder_1068_instances))->get_x()) > (((Active*)get_single(gimmickbridge12logs_370_instances, default_active_instance))->get_box_index(0)))) goto event_1634_22_end;
        if (!((((Active*)get_instance(gimmickboulder_1068_instances))->get_x()) < (((Active*)get_single(gimmickbridge12logs_370_instances, default_active_instance))->get_box_index(2)))) goto event_1634_22_end;
        if (!((((Active*)get_instance(gimmickboulder_1068_instances))->get_y()) > ((((Active*)get_single(gimmickbridge12logs_370_instances, default_active_instance))->get_box_index(3)+((Active*)get_single(gimmickbridge12logs_370_instances, default_active_instance))->get_box_index(1))/MathHelper()/2-40))) goto event_1634_22_end;
        if (!((((Active*)get_instance(gimmickboulder_1068_instances))->get_y()) < ((((Active*)get_single(gimmickbridge12logs_370_instances, default_active_instance))->get_box_index(3)+((Active*)get_single(gimmickbridge12logs_370_instances, default_active_instance))->get_box_index(1))/MathHelper()/2))) goto event_1634_22_end;
        for (ObjectIterator it(gimmickbridge12logs_370_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
    }
    event_1634_22_end: ;
}
void Frames::event_func_5199()
{
    // event 1635_22
    {
        if (!(group_main_engine_1)) goto event_1635_22_end;
        gimmickbridge12logs_370_instances.clear_selection();
        for (ObjectIterator it(gimmickbridge12logs_370_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!gimmickbridge12logs_370_instances.has_selection()) goto event_1635_22_end;
        gimmickbridgelog_429_instances.clear_selection();
        for (ObjectIterator it(gimmickbridgelog_429_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(gimmickbridge12logs_370_instances, default_active_instance))->get_box_index(0)-4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(gimmickbridge12logs_370_instances, default_active_instance))->get_box_index(2)+4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_single(gimmickbridge12logs_370_instances, default_active_instance))->get_box_index(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(gimmickbridge12logs_370_instances, default_active_instance))->get_box_index(3)))) { it.deselect(); continue; }
        }
        if (!gimmickbridgelog_429_instances.has_selection()) goto event_1635_22_end;
        for (ObjectIterator it(gimmickbridgelog_429_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(6, 0-((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1635_22_end: ;
}
void Frames::event_func_5200()
{
    // event 1636_22
    {
        if (!(group_main_engine_1)) goto event_1636_22_end;
        gimmickbridge12logs_370_instances.clear_selection();
        for (ObjectIterator it(gimmickbridge12logs_370_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!gimmickbridge12logs_370_instances.has_selection()) goto event_1636_22_end;
        for (ObjectIterator it(gimmickbridge12logs_370_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1636_22_end: ;
}
void Frames::event_func_5201()
{
    // event 1637_22
    {
        if (!(group_main_engine_1)) goto event_1637_22_end;
        gimmickbridgelog_429_instances.clear_selection();
        for (ObjectIterator it(gimmickbridgelog_429_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickbridgelog_429_instances.has_selection()) goto event_1637_22_end;
        for (ObjectIterator it(gimmickbridgelog_429_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->values.add(7, get_max(0, ((Active*)*it)->alterables->values.get(6)));
            ((Active*)*it)->alterables->values.add(6, 0.3);
        }
    }
    event_1637_22_end: ;
}
void Frames::event_func_5202()
{
    // event 1638_22
    {
        if (!(group_main_engine_1)) goto event_1638_22_end;
        gimmickbridgelog_429_instances.clear_selection();
        for (ObjectIterator it(gimmickbridgelog_429_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickbridgelog_429_instances.has_selection()) goto event_1638_22_end;
        for (ObjectIterator it(gimmickbridgelog_429_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1638_22_end: ;
}
void Frames::event_func_5203()
{
    // event 1639_22
    {
        if (!(group_main_engine_1)) goto event_1639_22_end;
        if (!((((Active*)get_instance(gimmickboulder_1068_instances))->get_y()) > (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) goto event_1639_22_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (1))) goto event_1639_22_end;
        if (!(((Active*)get_instance(gimmickboulder_1068_instances))->alterables->flags.is_off(2))) goto event_1639_22_end;
        ((Active*)get_instance(gimmickboulder_1068_instances))->alterables->flags.enable(2);
        FrameObject * single_instance_1639_22_0; single_instance_1639_22_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswatersplash_433(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1639_22_0 == NULL)
                    single_instance_1639_22_0 = new_obj;
            }
        }
        if (single_instance_1639_22_0 == NULL) {
            single_instance_1639_22_0 = add_object(create_effectswatersplash_433(0, 0), 0);
            single_instance_1639_22_0->destroy();
        }
        media.play_id(SOUND_COMMON_SPLASH_14, -1, 1);
        ((Active*)((Active*)single_instance_1639_22_0))->set_x(((Active*)get_instance(gimmickboulder_1068_instances))->get_x());
        ((Active*)((Active*)single_instance_1639_22_0))->set_y(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(2));
        ((Active*)get_instance(gimmickboulder_1068_instances))->alterables->values.set(3, 0);
        ((Active*)((Active*)single_instance_1639_22_0))->set_x_scale(2);
        ((Active*)get_instance(gimmickboulder_1068_instances))->alterables->values.set(2, ((Active*)get_instance(gimmickboulder_1068_instances))->alterables->values.get(2)*0.5);
    }
    event_1639_22_end: ;
}
void Frames::event_func_5204()
{
    // event 1640_22
    {
        if (!(group_main_engine_1)) goto event_1640_22_end;
        if (!(((Active*)get_instance(gimmickboulder_1068_instances))->alterables->flags.is_on(2))) goto event_1640_22_end;
        if (!(((Active*)get_instance(gimmickboulder_1068_instances))->alterables->flags.is_on(4))) goto event_1640_22_end;
        ((Active*)get_instance(gimmickboulder_1068_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(gimmickboulder_1068_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(gimmickboulder_1068_instances))->alterables->flags.disable(1);
    }
    event_1640_22_end: ;
}
void Frames::event_func_5205()
{
    // event 1642_22
    {
        if (!(group_main_engine_1)) goto event_1642_22_end;
        waterfallfront_1077_instances.clear_selection();
        for (ObjectIterator it(waterfallfront_1077_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->layer->index+1);
            ((Active*)*it)->set_layer(((Active*)get_instance(playersensortopbig_412_instances))->layer->index+1-1);
        }
    }
    event_1642_22_end: ;
}
void Frames::event_func_5206()
{
    // event 1643_22
    {
        if (!(group_main_engine_1)) goto event_1643_22_end;
        playersensortopbig_412_instances.clear_selection();
        waterfallfront_1077_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, waterfallfront_1077_instances)) goto event_1643_22_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (5))) goto event_1643_22_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1643_22_end;
        FrameObject * single_instance_1643_22_0; single_instance_1643_22_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playercharactersensor_400_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswaterhit_676(parent->x + 0, parent->y + -16), parent->layer);
                if (single_instance_1643_22_0 == NULL)
                    single_instance_1643_22_0 = new_obj;
            }
        }
        if (single_instance_1643_22_0 == NULL) {
            single_instance_1643_22_0 = add_object(create_effectswaterhit_676(0, 0), 0);
            single_instance_1643_22_0->destroy();
        }
        ((Active*)((Active*)single_instance_1643_22_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1643_22_0))->alterables->values.set(0, -8+randrange_event(17));
        ((Active*)((Active*)single_instance_1643_22_0))->alterables->values.set(1, -32+randrange_event(4));
    }
    event_1643_22_end: ;
}
void Frames::event_func_5207()
{
    // event 1644_22
    {
        if (!(group_main_engine_1)) goto event_1644_22_end;
        playersensortopbig_412_instances.clear_selection();
        waterfallfront_1077_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, waterfallfront_1077_instances)) goto event_1644_22_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (5))) goto event_1644_22_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1644_22_end;
        FrameObject * single_instance_1644_22_0; single_instance_1644_22_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playercharactersensor_400_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswaterhit_676(parent->x + 0, parent->y + -16), parent->layer);
                if (single_instance_1644_22_0 == NULL)
                    single_instance_1644_22_0 = new_obj;
            }
        }
        if (single_instance_1644_22_0 == NULL) {
            single_instance_1644_22_0 = add_object(create_effectswaterhit_676(0, 0), 0);
            single_instance_1644_22_0->destroy();
        }
        ((Active*)((Active*)single_instance_1644_22_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1644_22_0))->alterables->values.set(0, -8+randrange_event(17));
        ((Active*)((Active*)single_instance_1644_22_0))->alterables->values.set(1, -16+randrange_event(4));
    }
    event_1644_22_end: ;
}
void Frames::event_func_5208()
{
    // event 1645_22
    {
        if (!(group_main_engine_1)) goto event_1645_22_end;
        waterfallfront_1077_instances.clear_selection();
        for (ObjectIterator it(waterfallfront_1077_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)*it)->alterables->values.get(0)-1);
        }
        waterfallback_1032_instances.clear_selection();
        for (ObjectIterator it(waterfallback_1032_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/6)%MathHelper()%8);
        }
        for (ObjectIterator it(waterfallfront_1077_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((global_values->get_int(3)+3)/MathHelper()/6)%MathHelper()%8);
        }
        waterfallfront2_1051_instances.clear_selection();
        for (ObjectIterator it(waterfallfront2_1051_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/4)%MathHelper()%20);
        }
        waterfallfront3_1052_instances.clear_selection();
        for (ObjectIterator it(waterfallfront3_1052_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/4)%MathHelper()%20);
        }
        waterfallfront4_1078_instances.clear_selection();
        for (ObjectIterator it(waterfallfront4_1078_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/4)%MathHelper()%20);
        }
    }
    event_1645_22_end: ;
}
void Frames::event_func_5209()
{
    // event 1646_22
    {
        if (!(group_main_engine_1)) goto event_1646_22_end;
        waterfalllog_1029_instances.clear_selection();
        for (ObjectIterator it(waterfalllog_1029_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!waterfalllog_1029_instances.has_selection()) goto event_1646_22_end;
        for (ObjectIterator it(waterfalllog_1029_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(1, 1.5);
        }
    }
    event_1646_22_end: ;
}
void Frames::event_func_5210()
{
    // event 1647_22
    {
        if (!(group_main_engine_1)) goto event_1647_22_end;
        waterfallloggenerator_1053_instances.clear_selection();
        for (ObjectIterator it(waterfallloggenerator_1053_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_right()+160))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_left()-160))) { it.deselect(); continue; }
        }
        if (!waterfallloggenerator_1053_instances.has_selection()) goto event_1647_22_end;
        {
            loop_waterfalllog_running = true;
            int times = int(1);
            loop_waterfalllog_index = 0;
            while (loop_waterfalllog_index < times) {
                loop_waterfalllog_22();
                if (!loop_waterfalllog_running) break;
                loop_waterfalllog_index++;
            }
        }
        // {}
        // {(1053, 2): 'waterfallloggenerator_1053_instances'}
    }
    event_1647_22_end: ;
}
void Frames::event_func_5211()
{
    // event 1660_22
    {
        if (!(group_main_engine_1)) goto event_1660_22_end;
        treetrunk_1050_instances.clear_selection();
        for (ObjectIterator it(treetrunk_1050_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-200)) { it.deselect(); continue; }
        }
        if (!treetrunk_1050_instances.has_selection()) goto event_1660_22_end;
        {
            loop_trunk_running = true;
            int times = int(1);
            loop_trunk_index = 0;
            while (loop_trunk_index < times) {
                loop_trunk_22();
                if (!loop_trunk_running) break;
                loop_trunk_index++;
            }
        }
        // {}
        // {(1050, 2): 'treetrunk_1050_instances'}
    }
    event_1660_22_end: ;
}
void Frames::event_func_5212()
{
    // event 1664_22
    {
        if (!(group_main_engine_1)) goto event_1664_22_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(25)) == (1))) goto event_1664_22_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) != (0))) goto event_1664_22_end;
        treetrunk_1050_instances.clear_selection();
        for (ObjectIterator it(treetrunk_1050_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1664_22_end: ;
}
void Frames::event_func_5213()
{
    // event 1665_22
    {
        if (!(group_main_engine_1)) goto event_1665_22_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(25)) == (1))) goto event_1665_22_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (0))) goto event_1665_22_end;
        playersensorleftbig_408_instances.clear_selection();
        treetrunk_1050_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, treetrunk_1050_instances)) goto event_1665_22_end;
        for (ObjectIterator it(treetrunk_1050_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, -3);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 3);
        media.play_id(SOUND_COMMON_STRIKE_23, -1, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
    }
    event_1665_22_end: ;
}
void Frames::event_func_5214()
{
    // event 1666_22
    {
        if (!(group_main_engine_1)) goto event_1666_22_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(25)) == (1))) goto event_1666_22_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0))) goto event_1666_22_end;
        playersensorrightbig_410_instances.clear_selection();
        treetrunk_1050_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, treetrunk_1050_instances)) goto event_1666_22_end;
        for (ObjectIterator it(treetrunk_1050_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 3);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, -3);
        media.play_id(SOUND_COMMON_STRIKE_23, -1, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
    }
    event_1666_22_end: ;
}
void Frames::event_func_5215()
{
    // event 1667_22
    {
        if (!(group_main_engine_1)) goto event_1667_22_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (26))) goto event_1667_22_end;
        playersensorleftbig_408_instances.clear_selection();
        treetrunk_1050_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, treetrunk_1050_instances)) goto event_1667_22_end;
        for (ObjectIterator it(treetrunk_1050_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, -3);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 3);
        media.play_id(SOUND_COMMON_STRIKE_23, -1, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -3);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
    }
    event_1667_22_end: ;
}
void Frames::event_func_5216()
{
    // event 1668_22
    {
        if (!(group_main_engine_1)) goto event_1668_22_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (26))) goto event_1668_22_end;
        playersensorrightbig_410_instances.clear_selection();
        treetrunk_1050_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, treetrunk_1050_instances)) goto event_1668_22_end;
        for (ObjectIterator it(treetrunk_1050_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 3);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, -3);
        media.play_id(SOUND_COMMON_STRIKE_23, -1, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -3);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
    }
    event_1668_22_end: ;
}
void Frames::event_func_5217()
{
    // event 1669_22
    {
        if (!(group_main_engine_1)) goto event_1669_22_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (44))) goto event_1669_22_end;
        playersensorleftbig_408_instances.clear_selection();
        treetrunk_1050_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, treetrunk_1050_instances)) goto event_1669_22_end;
        for (ObjectIterator it(treetrunk_1050_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, -3);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 3);
        media.play_id(SOUND_COMMON_STRIKE_23, -1, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -3);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
    }
    event_1669_22_end: ;
}
void Frames::event_func_5218()
{
    // event 1670_22
    {
        if (!(group_main_engine_1)) goto event_1670_22_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (44))) goto event_1670_22_end;
        playersensorrightbig_410_instances.clear_selection();
        treetrunk_1050_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, treetrunk_1050_instances)) goto event_1670_22_end;
        for (ObjectIterator it(treetrunk_1050_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 3);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, -3);
        media.play_id(SOUND_COMMON_STRIKE_23, -1, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -3);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
    }
    event_1670_22_end: ;
}
void Frames::event_func_5219()
{
    // event 1671_22
    {
        if (!(group_main_engine_1)) goto event_1671_22_end;
        playerprojectile_337_instances.clear_selection();
        treetrunk_1050_instances.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, treetrunk_1050_instances)) goto event_1671_22_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (((Active*)get_single(treetrunk_1050_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_1671_22_end;
        for (ObjectIterator it(treetrunk_1050_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!treetrunk_1050_instances.has_selection()) goto event_1671_22_end;
        media.play_id(SOUND_COMMON_STRIKE_23, -1, 1);
        for (ObjectIterator it(treetrunk_1050_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, -3);
            ((Active*)*it)->alterables->flags.enable(11);
        }
    }
    event_1671_22_end: ;
}
void Frames::event_func_5220()
{
    // event 1672_22
    {
        if (!(group_main_engine_1)) goto event_1672_22_end;
        playerprojectile_337_instances.clear_selection();
        treetrunk_1050_instances.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, treetrunk_1050_instances)) goto event_1672_22_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_single(treetrunk_1050_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_1672_22_end;
        for (ObjectIterator it(treetrunk_1050_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!treetrunk_1050_instances.has_selection()) goto event_1672_22_end;
        for (ObjectIterator it(treetrunk_1050_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 3);
        }
        media.play_id(SOUND_COMMON_STRIKE_23, -1, 1);
        for (ObjectIterator it(treetrunk_1050_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(11);
        }
    }
    event_1672_22_end: ;
}
void Frames::event_func_5221()
{
    // event 1683_22
    {
        if (!(group_main_engine_1)) goto event_1683_22_end;
        gimmickbamboospike2_1073_instances.clear_selection();
        for (ObjectIterator it(gimmickbamboospike2_1073_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gimmickbamboospike_1033_instances, it.current_index));
            if (parent == NULL) goto pos_end_1683_22_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1683_22_0: ;
        }
        gimmickbamboospike3_1072_instances.clear_selection();
        for (ObjectIterator it(gimmickbamboospike3_1072_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gimmickbamboospike_1033_instances, it.current_index));
            if (parent == NULL) goto pos_end_1683_22_1;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1683_22_1: ;
        }
        for (ObjectIterator it(gimmickbamboospike3_1072_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0-((Active*)get_instance(gimmickbamboospike_1033_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
        gimmickbamboospike_1033_instances.clear_selection();
        for (ObjectIterator it(gimmickbamboospike_1033_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(2)*((Active*)*it)->alterables->values.get(3), 0);
        }
        gimmickbamboospike4_1074_instances.clear_selection();
        for (ObjectIterator it(gimmickbamboospike4_1074_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmickbamboospike3_1072_instances, it.current_index));
            if (parent == NULL) goto pos_end_1683_22_2;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1683_22_2: ;
        }
    }
    event_1683_22_end: ;
}
void Frames::event_func_5222()
{
    // event 1684_22
    {
        if (!(group_main_engine_1)) goto event_1684_22_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) == (0))) goto event_1684_22_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (3))) goto event_1684_22_end;
        playercharactersensor_400_instances.clear_selection();
        gimmickbamboospike2_1073_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, gimmickbamboospike2_1073_instances)) goto event_1684_22_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
    }
    event_1684_22_end: ;
}
void Frames::event_func_5223()
{
    // event 1685_22
    bool or_result_1685_22 = false;
    bool or_temp_result_1685_22_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1685_22_0_end;
        gimmickbamboospike_1033_instances.clear_selection();
        for (ObjectIterator it(gimmickbamboospike_1033_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickbamboospike_1033_instances.has_selection()) goto or_event_1685_22_0_end;
        or_result_1685_22 = true;
        or_temp_result_1685_22_0 = true;
    }
    or_event_1685_22_0_end: ;
    gimmickbamboospike_1033_instances.clear_saved_selection();
    if (or_temp_result_1685_22_0) {
        gimmickbamboospike_1033_instances.save_selection();
    }
    // event 1685_22
    bool or_temp_result_1685_22_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1685_22_1_end;
        gimmickbamboospike_1033_instances.clear_selection();
        for (ObjectIterator it(gimmickbamboospike_1033_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!gimmickbamboospike_1033_instances.has_selection()) goto or_event_1685_22_1_end;
        or_result_1685_22 = true;
        or_temp_result_1685_22_1 = true;
        or_event_1685_22_1_end: ;
        if (or_temp_result_1685_22_1) {
            gimmickbamboospike_1033_instances.save_selection();
        }
        if (!or_result_1685_22) goto or_final_or_event_1685_22_1_end;
        gimmickbamboospike_1033_instances.empty_selection();
        if (or_temp_result_1685_22_0 || or_temp_result_1685_22_1) {
            gimmickbamboospike_1033_instances.restore_selection();
        }
        for (ObjectIterator it(gimmickbamboospike_1033_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    or_final_or_event_1685_22_1_end: ;
}
void Frames::event_func_5224()
{
    // event 1686_22
    bool or_result_1686_22 = false;
    bool or_temp_result_1686_22_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1686_22_0_end;
        gimmickbamboospike_1033_instances.clear_selection();
        for (ObjectIterator it(gimmickbamboospike_1033_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (50))) { it.deselect(); continue; }
        }
        if (!gimmickbamboospike_1033_instances.has_selection()) goto or_event_1686_22_0_end;
        or_result_1686_22 = true;
        or_temp_result_1686_22_0 = true;
    }
    or_event_1686_22_0_end: ;
    gimmickbamboospike_1033_instances.clear_saved_selection();
    if (or_temp_result_1686_22_0) {
        gimmickbamboospike_1033_instances.save_selection();
    }
    // event 1686_22
    bool or_temp_result_1686_22_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1686_22_1_end;
        gimmickbamboospike_1033_instances.clear_selection();
        for (ObjectIterator it(gimmickbamboospike_1033_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (50))) { it.deselect(); continue; }
        }
        if (!gimmickbamboospike_1033_instances.has_selection()) goto or_event_1686_22_1_end;
        or_result_1686_22 = true;
        or_temp_result_1686_22_1 = true;
        or_event_1686_22_1_end: ;
        if (or_temp_result_1686_22_1) {
            gimmickbamboospike_1033_instances.save_selection();
        }
        if (!or_result_1686_22) goto or_final_or_event_1686_22_1_end;
        gimmickbamboospike_1033_instances.empty_selection();
        if (or_temp_result_1686_22_0 || or_temp_result_1686_22_1) {
            gimmickbamboospike_1033_instances.restore_selection();
        }
        for (ObjectIterator it(gimmickbamboospike_1033_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    or_final_or_event_1686_22_1_end: ;
}
void Frames::event_func_5225()
{
    // event 1687_22
    {
        if (!(group_main_engine_1)) goto event_1687_22_end;
        gimmickbamboospike_1033_instances.clear_selection();
        for (ObjectIterator it(gimmickbamboospike_1033_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickbamboospike_1033_instances.has_selection()) goto event_1687_22_end;
        for (ObjectIterator it(gimmickbamboospike_1033_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 5);
        }
    }
    event_1687_22_end: ;
}
void Frames::event_func_5226()
{
    // event 1688_22
    {
        if (!(group_main_engine_1)) goto event_1688_22_end;
        gimmickbamboospike_1033_instances.clear_selection();
        for (ObjectIterator it(gimmickbamboospike_1033_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (70))) { it.deselect(); continue; }
        }
        if (!gimmickbamboospike_1033_instances.has_selection()) goto event_1688_22_end;
        for (ObjectIterator it(gimmickbamboospike_1033_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1688_22_end: ;
}
void Frames::event_func_5227()
{
    // event 1689_22
    {
        if (!(group_main_engine_1)) goto event_1689_22_end;
        gimmickbamboospike_1033_instances.clear_selection();
        for (ObjectIterator it(gimmickbamboospike_1033_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!gimmickbamboospike_1033_instances.has_selection()) goto event_1689_22_end;
        for (ObjectIterator it(gimmickbamboospike_1033_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, -5);
        }
    }
    event_1689_22_end: ;
}
void Frames::event_func_5228()
{
    // event 1690_22
    {
        if (!(group_main_engine_1)) goto event_1690_22_end;
        gimmickbamboospike_1033_instances.clear_selection();
        for (ObjectIterator it(gimmickbamboospike_1033_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!gimmickbamboospike_1033_instances.has_selection()) goto event_1690_22_end;
        for (ObjectIterator it(gimmickbamboospike_1033_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)*-1);
        }
    }
    event_1690_22_end: ;
}
void Frames::event_func_5229()
{
    // event 1843_22
    {
        if (!(group_main_engine_1)) goto event_1843_22_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (8100))) goto event_1843_22_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (width-100))) goto event_1843_22_end;
        if (!((global_values->get(4)) != (2))) goto event_1843_22_end;
        global_values->set(4, 2);
        global_values->set(5, 7720);
        global_values->set(6, 2535);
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
    event_1843_22_end: ;
}
void Frames::event_func_5230()
{
    // event 1844_22
    {
        if (!(group_main_engine_1)) goto event_1844_22_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(25)) == (0))) goto event_1844_22_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (20))) goto event_1844_22_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (21))) goto event_1844_22_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1844_22_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1844_22_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (3))) goto event_1844_22_end;
        playercharactersensor_400_instances.clear_selection();
        minibosstreddleft1_1067_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, minibosstreddleft1_1067_instances)) goto event_1844_22_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->get_y()) < (((Active*)get_single(minibosstreddleft1_1067_instances, default_active_instance))->get_y()+8))) goto event_1844_22_end;
        for (ObjectIterator it(minibosstreddleft1_1067_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(256)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddleft1_1067_instances.has_selection()) goto event_1844_22_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
    }
    event_1844_22_end: ;
}
