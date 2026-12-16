#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_play_music_4_42(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_42(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_42();
}
void Frames::loop_wrapper_play_music_6_42(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_39();
}
void Frames::loop_wrapper_sound_go0_42(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_42(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_42(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_42(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_39();
}
void Frames::loop_wrapper_sound_explode3_42(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_42(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_42(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_42(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_42(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::event_func_10624()
{
    // event 1709_42
    {
        if (!(group_main_engine_1)) goto event_1709_42_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(1)) > (0))) goto event_1709_42_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_1709_42_0; single_instance_1709_42_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitoricon_349(((Active*)col_instance_1)->x + -12, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1709_42_0 == NULL)
                single_instance_1709_42_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1709_42_0))->force_frame(9);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+3, 3));
    }
    event_1709_42_end: ;
}
void Frames::col_22_42()
{
    event_func_10624();
}
void Frames::test_collisions_42()
{
    test_collisions(qualifier_8, effectsdebris_336_instances, 2147483648, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_20, playerprojectile_337_instances, 1073741824, 1, (EventFunction)&Frames::col_5_13);
    test_collisions(playerreflect_464_instances, enemybullfragbubble_2339_instances, 1, 1, (EventFunction)&Frames::col_3_39);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(enemylimiter_367_instances, enemymeteorroller_2437_instances, 1, 1, (EventFunction)&Frames::col_6_39);
    test_collisions(qualifier_7, effectsdebris_336_instances, 536870912, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(playercharactersensor_400_instances, bubblepatch_824_instances, 1, 1, (EventFunction)&Frames::col_14_17);
    test_collisions(qualifier_7, playerreflect_464_instances, 268435456, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 134217728, 2, (EventFunction)&Frames::col_4_13);
    test_collisions(shieldwater_335_instances, badnikgolemshot_1213_instances, 1, 1, (EventFunction)&Frames::col_23_40);
    test_collisions(shieldwater_335_instances, enemybullfragbubble_2339_instances, 2, 2, (EventFunction)&Frames::col_10_39);
    test_collisions(qualifier_20, objectcrystal_296_instances, 67108864, 1, (EventFunction)&Frames::col_6_13);
    test_collisions(qualifier_8, playerreflect_464_instances, 33554432, 4, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 16777216, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(playercharactersensor_400_instances, enemysharktorpedo2_2343_instances, 2, 1, (EventFunction)&Frames::col_15_39);
    test_collisions(playercharactersensor_400_instances, enemybullfragbubble_2339_instances, 4, 4, (EventFunction)&Frames::col_16_39);
    test_collisions(playercharactersensor_400_instances, badnikgolemshot_1213_instances, 8, 2, (EventFunction)&Frames::col_6_40);
    test_collisions(qualifier_7, minibosstreddbomb_1031_instances, 8388608, 1, (EventFunction)&Frames::col_12_22);
    test_collisions(playerreflect_464_instances, badnikgolemshot_1213_instances, 8, 4, (EventFunction)&Frames::col_17_40);
    test_collisions(qualifier_8, objectcrystal_296_instances, 4194304, 4, (EventFunction)&Frames::col_8_13);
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
    for (it1 = minibosstreddbomb_1031_instances.begin(); it1 != minibosstreddbomb_1031_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_22_42();
    }
}
void Frames::event_func_10625()
{
    // event 544_42
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_544_42_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_544_42_end;
        FrameObject * single_instance_544_42_0; single_instance_544_42_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_544_42_0 == NULL)
                    single_instance_544_42_0 = new_obj;
            }
        }
        if (single_instance_544_42_0 == NULL) {
            single_instance_544_42_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_544_42_0->destroy();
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
                loop_spawndebris_42();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_544_42_end: ;
}
void Frames::event_func_10626()
{
    // event 558_42
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_558_42_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_558_42_end;
        if (!((global_values->get(1)) == (5))) goto event_558_42_end;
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
                loop_weaponpause_42();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(231, 32): 'functionmusic_231_instances', (232, 32): 'queuemusic_232_instances', (133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_558_42_end: ;
}
void Frames::event_func_10627()
{
    // event 562_42
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_562_42_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_562_42_end;
        FrameObject * single_instance_562_42_0; single_instance_562_42_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_562_42_0 == NULL)
                    single_instance_562_42_0 = new_obj;
            }
        }
        if (single_instance_562_42_0 == NULL) {
            single_instance_562_42_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_562_42_0->destroy();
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
                loop_spawndebris_42();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_562_42_end: ;
}
void Frames::event_func_10628()
{
    // event 577_42
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_577_42_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_577_42_end;
        if (!((global_values->get(1)) == (5))) goto event_577_42_end;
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
                loop_weaponpause_42();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_577_42_end: ;
}
void Frames::event_func_10629()
{
    // event 699_42
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_699_42_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_699_42_end;
        FrameObject * single_instance_699_42_0; single_instance_699_42_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_699_42_0 == NULL)
                    single_instance_699_42_0 = new_obj;
            }
        }
        if (single_instance_699_42_0 == NULL) {
            single_instance_699_42_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_699_42_0->destroy();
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
                loop_spawndebris_42();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_699_42_end: ;
}
void Frames::event_func_10630()
{
    // event 1545_42
    bool or_result_1545_42 = false;
    bool or_temp_result_1545_42_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1545_42_0_end;
        enemymeteorroller_2437_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2437_instances.has_selection()) goto or_event_1545_42_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemymeteorroller_2437_instances, qualifier_7)) goto or_event_1545_42_0_end;
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2437_instances.has_selection()) goto or_event_1545_42_0_end;
        or_result_1545_42 = true;
        or_temp_result_1545_42_0 = true;
    }
    or_event_1545_42_0_end: ;
    qualifier_7.clear_saved_selection();
    enemymeteorroller_2437_instances.clear_saved_selection();
    if (or_temp_result_1545_42_0) {
        qualifier_7.save_selection();
        enemymeteorroller_2437_instances.save_selection();
    }
    // event 1545_42
    bool or_temp_result_1545_42_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1545_42_1_end;
        enemymeteorroller_2437_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2437_instances.has_selection()) goto or_event_1545_42_1_end;
        or_result_1545_42 = true;
        or_temp_result_1545_42_1 = true;
        or_event_1545_42_1_end: ;
        if (or_temp_result_1545_42_1) {
            enemymeteorroller_2437_instances.save_selection();
        }
        if (!or_result_1545_42) goto or_final_or_event_1545_42_1_end;
        qualifier_7.empty_selection();
        enemymeteorroller_2437_instances.empty_selection();
        if (or_temp_result_1545_42_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1545_42_0 || or_temp_result_1545_42_1) {
            enemymeteorroller_2437_instances.restore_selection();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1545_42_0; single_instance_1545_42_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymeteorroller_2437_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1545_42_0 == NULL)
                    single_instance_1545_42_0 = new_obj;
            }
        }
        if (single_instance_1545_42_0 == NULL) {
            single_instance_1545_42_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1545_42_0->destroy();
        }
        FrameObject * single_instance_1545_42_1; single_instance_1545_42_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymeteorroller_2437_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1545_42_1 == NULL)
                    single_instance_1545_42_1 = new_obj;
            }
        }
        if (single_instance_1545_42_1 == NULL) {
            single_instance_1545_42_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1545_42_1->destroy();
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
                loop_spawndebris_42();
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
    or_final_or_event_1545_42_1_end: ;
}
void Frames::event_func_10631()
{
    // event 1568_42
    bool or_result_1568_42 = false;
    bool or_temp_result_1568_42_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1568_42_0_end;
        enemybuoybuoy_2434_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2434_instances.has_selection()) goto or_event_1568_42_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemybuoybuoy_2434_instances, qualifier_7)) goto or_event_1568_42_0_end;
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2434_instances.has_selection()) goto or_event_1568_42_0_end;
        or_result_1568_42 = true;
        or_temp_result_1568_42_0 = true;
    }
    or_event_1568_42_0_end: ;
    qualifier_7.clear_saved_selection();
    enemybuoybuoy_2434_instances.clear_saved_selection();
    if (or_temp_result_1568_42_0) {
        qualifier_7.save_selection();
        enemybuoybuoy_2434_instances.save_selection();
    }
    // event 1568_42
    bool or_temp_result_1568_42_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1568_42_1_end;
        enemybuoybuoy_2434_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2434_instances.has_selection()) goto or_event_1568_42_1_end;
        or_result_1568_42 = true;
        or_temp_result_1568_42_1 = true;
        or_event_1568_42_1_end: ;
        if (or_temp_result_1568_42_1) {
            enemybuoybuoy_2434_instances.save_selection();
        }
        if (!or_result_1568_42) goto or_final_or_event_1568_42_1_end;
        qualifier_7.empty_selection();
        enemybuoybuoy_2434_instances.empty_selection();
        if (or_temp_result_1568_42_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1568_42_0 || or_temp_result_1568_42_1) {
            enemybuoybuoy_2434_instances.restore_selection();
        }
        FrameObject * single_instance_1568_42_0; single_instance_1568_42_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybuoybuoy_2434_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1568_42_0 == NULL)
                    single_instance_1568_42_0 = new_obj;
            }
        }
        if (single_instance_1568_42_0 == NULL) {
            single_instance_1568_42_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1568_42_0->destroy();
        }
        ((Active*)((Active*)single_instance_1568_42_0))->set_direction(2);
        FrameObject * single_instance_1568_42_1; single_instance_1568_42_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybuoybuoy_2434_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1568_42_1 == NULL)
                    single_instance_1568_42_1 = new_obj;
            }
        }
        if (single_instance_1568_42_1 == NULL) {
            single_instance_1568_42_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1568_42_1->destroy();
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
                loop_spawndebris_42();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2434, 2): 'enemybuoybuoy_2434_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
    }
    or_final_or_event_1568_42_1_end: ;
}
void Frames::event_func_10632()
{
    // event 1592_42
    {
        if (!(group_main_engine_1)) goto event_1592_42_end;
        enemybullfrag_2433_instances.clear_selection();
        for (ObjectIterator it(enemybullfrag_2433_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (10))) { it.deselect(); continue; }
        }
        if (!enemybullfrag_2433_instances.has_selection()) goto event_1592_42_end;
        FrameObject * single_instance_1592_42_0; single_instance_1592_42_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybullfrag_2433_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1592_42_0 == NULL)
                    single_instance_1592_42_0 = new_obj;
            }
        }
        if (single_instance_1592_42_0 == NULL) {
            single_instance_1592_42_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1592_42_0->destroy();
        }
        FrameObject * single_instance_1592_42_1; single_instance_1592_42_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybullfrag_2433_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1592_42_1 == NULL)
                    single_instance_1592_42_1 = new_obj;
            }
        }
        if (single_instance_1592_42_1 == NULL) {
            single_instance_1592_42_1 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1592_42_1->destroy();
        }
        ((Active*)((Active*)single_instance_1592_42_1))->set_direction(2);
        for (ObjectIterator it(enemybullfrag_2433_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -8);
        }
        {
            loop_spawndebris_running = true;
            int times = int(8);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_42();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2433, 2): 'enemybullfrag_2433_instances'}
        {
            if (loops == NULL) goto dynamic_1592_42_2_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1592_42_2_end;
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
        dynamic_1592_42_2_end: ;
        // {}
        // {(2433, 2): 'enemybullfrag_2433_instances'}
    }
    event_1592_42_end: ;
}
void Frames::event_func_10633()
{
    // event 1622_42
    {
        if (!(group_main_engine_1)) goto event_1622_42_end;
        enemysharktorpedo_2439_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2439_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (10))) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2439_instances.has_selection()) goto event_1622_42_end;
        FrameObject * single_instance_1622_42_0; single_instance_1622_42_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysharktorpedo_2439_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1622_42_0 == NULL)
                    single_instance_1622_42_0 = new_obj;
            }
        }
        if (single_instance_1622_42_0 == NULL) {
            single_instance_1622_42_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1622_42_0->destroy();
        }
        FrameObject * single_instance_1622_42_1; single_instance_1622_42_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysharktorpedo_2439_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1622_42_1 == NULL)
                    single_instance_1622_42_1 = new_obj;
            }
        }
        if (single_instance_1622_42_1 == NULL) {
            single_instance_1622_42_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1622_42_1->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        for (ObjectIterator it(enemysharktorpedo_2439_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_42();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2439, 2): 'enemysharktorpedo_2439_instances'}
    }
    event_1622_42_end: ;
}
void Frames::event_func_10634()
{
    // event 1652_42
    {
        if (!(group_main_engine_1)) goto event_1652_42_end;
        if (!((global_values->get_int(3)%MathHelper()%20) == (0))) goto event_1652_42_end;
        if (((Active*)get_instance(objectwhispmaker_769_instances))->is_near_border(-300)) goto event_1652_42_end;
        FrameObject * single_instance_1652_42_0; single_instance_1652_42_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(objectwhispmaker_769_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectwhisp_677(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1652_42_0 == NULL)
                    single_instance_1652_42_0 = new_obj;
            }
        }
        if (single_instance_1652_42_0 == NULL) {
            single_instance_1652_42_0 = add_object(create_effectwhisp_677(0, 0), 0);
            single_instance_1652_42_0->destroy();
        }
    }
    event_1652_42_end: ;
}
void Frames::event_func_10635()
{
    // event 1658_42
    {
        if (!(group_main_engine_1)) goto event_1658_42_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1658_42_end;
        if (!((frame_top()) > (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) goto event_1658_42_end;
        if (!((lightspark2_596_instances.size()) < (50))) goto event_1658_42_end;
        lightspark2_596_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_lightspark2_596(-50, 0), 1);
            lightspark2_596_instances.add_back();
        }
        for (ObjectIterator it(lightspark2_596_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-50+randrange_event(global_values->get(16)+100)+global_values->get(16)*0.5);
            ((Active*)*it)->set_y(height-50-randrange_event(600));
        }
        for (ObjectIterator it(lightspark2_596_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1658_42_end: ;
}
void Frames::event_func_10636()
{
    // event 1694_42
    {
        if (!(group_main_engine_1)) goto event_1694_42_end;
        if (!((global_values->get(4)) < (2))) goto event_1694_42_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (4100))) goto event_1694_42_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (4400))) goto event_1694_42_end;
        global_values->set(4, 2);
        global_values->set(5, 4184);
        global_values->set(6, 1640);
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
    event_1694_42_end: ;
}
void Frames::event_func_10637()
{
    // event 1696_42
    {
        if (!(group_main_engine_1)) goto event_1696_42_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, ((Active*)get_instance(generalwaterhorizon_432_instances, default_active_instance))->alterables->values.get(0)+sin_deg(global_values->get_int(3)*0.5%MathHelper()%360)*200);
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(2, ((SystemBox*)*it)->alterables->values.get(12)+sin_deg(global_values->get_int(3)*0.5%MathHelper()%360)*200*(1-((SystemBox*)*it)->alterables->values.get(4)));
        }
        ((LayerObject*)get_instance(layerobject_10_instances))->set_x(3-1, 0-((global_values->get_int(3)*4)%MathHelper()%1280));
        lightspark2_596_instances.clear_selection();
        for (ObjectIterator it(lightspark2_596_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-4);
        }
    }
    event_1696_42_end: ;
}
void Frames::event_func_10638()
{
    // event 1697_42
    {
        if (!(group_main_engine_1)) goto event_1697_42_end;
        if (once_condition_1697_42) goto event_1697_42_end;
        once_condition_1697_42 = true;
        hazardtorpedolauncher_2512_instances.clear_selection();
        spread_value(hazardtorpedolauncher_2512_instances, 0, 0);
        for (ObjectIterator it(hazardtorpedolauncher_2512_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)*7)%MathHelper()%150);
        }
    }
    event_1697_42_end: ;
}
void Frames::event_func_10639()
{
    // event 1698_42
    {
        if (!(group_main_engine_1)) goto event_1698_42_end;
        hazardtorpedolauncher_2512_instances.clear_selection();
        for (ObjectIterator it(hazardtorpedolauncher_2512_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(1)/MathHelper()/10);
        }
    }
    event_1698_42_end: ;
}
void Frames::event_func_10640()
{
    // event 1699_42
    {
        if (!(group_main_engine_1)) goto event_1699_42_end;
        hazardtorpedolauncher_2512_instances.clear_selection();
        for (ObjectIterator it(hazardtorpedolauncher_2512_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (60))) { it.deselect(); continue; }
        }
        if (!hazardtorpedolauncher_2512_instances.has_selection()) goto event_1699_42_end;
        for (ObjectIterator it(hazardtorpedolauncher_2512_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1699_42_end: ;
}
void Frames::event_func_10641()
{
    // event 1700_42
    {
        if (!(group_main_engine_1)) goto event_1700_42_end;
        hazardtorpedolauncher_2512_instances.clear_selection();
        for (ObjectIterator it(hazardtorpedolauncher_2512_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (90))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-120)) { it.deselect(); continue; }
        }
        if (!hazardtorpedolauncher_2512_instances.has_selection()) goto event_1700_42_end;
        for (ObjectIterator it(hazardtorpedolauncher_2512_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        FrameObject * single_instance_1700_42_0; single_instance_1700_42_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(hazardtorpedolauncher_2512_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibosstreddbomb_1031(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1700_42_0 == NULL)
                    single_instance_1700_42_0 = new_obj;
            }
        }
        if (single_instance_1700_42_0 == NULL) {
            single_instance_1700_42_0 = add_object(create_minibosstreddbomb_1031(0, 0), 0);
            single_instance_1700_42_0->destroy();
        }
        ((Active*)((Active*)single_instance_1700_42_0))->alterables->values.set(1, -10);
        ((Active*)((Active*)single_instance_1700_42_0))->set_angle(180, 0);
        FrameObject * single_instance_1700_42_1; single_instance_1700_42_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(hazardtorpedolauncher_2512_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1700_42_1 == NULL)
                    single_instance_1700_42_1 = new_obj;
            }
        }
        if (single_instance_1700_42_1 == NULL) {
            single_instance_1700_42_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1700_42_1->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE4_99, -1, 1);
    }
    event_1700_42_end: ;
}
void Frames::event_func_10642()
{
    // event 1701_42
    {
        if (!(group_main_engine_1)) goto event_1701_42_end;
        hazardtorpedolauncher_2512_instances.clear_selection();
        for (ObjectIterator it(hazardtorpedolauncher_2512_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (120))) { it.deselect(); continue; }
        }
        if (!hazardtorpedolauncher_2512_instances.has_selection()) goto event_1701_42_end;
        for (ObjectIterator it(hazardtorpedolauncher_2512_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1701_42_end: ;
}
void Frames::event_func_10643()
{
    // event 1702_42
    {
        if (!(group_main_engine_1)) goto event_1702_42_end;
        hazardtorpedolauncher_2512_instances.clear_selection();
        for (ObjectIterator it(hazardtorpedolauncher_2512_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (150))) { it.deselect(); continue; }
        }
        if (!hazardtorpedolauncher_2512_instances.has_selection()) goto event_1702_42_end;
        for (ObjectIterator it(hazardtorpedolauncher_2512_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 180);
        }
    }
    event_1702_42_end: ;
}
void Frames::event_func_10644()
{
    // event 1703_42
    {
        if (!(group_main_engine_1)) goto event_1703_42_end;
        hazardtorpedolauncher_2512_instances.clear_selection();
        for (ObjectIterator it(hazardtorpedolauncher_2512_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!hazardtorpedolauncher_2512_instances.has_selection()) goto event_1703_42_end;
        for (ObjectIterator it(hazardtorpedolauncher_2512_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-2, 0));
        }
    }
    event_1703_42_end: ;
}
void Frames::event_func_10645()
{
    // event 1704_42
    {
        if (!(group_main_engine_1)) goto event_1704_42_end;
        hazardtorpedolauncher_2512_instances.clear_selection();
        for (ObjectIterator it(hazardtorpedolauncher_2512_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!hazardtorpedolauncher_2512_instances.has_selection()) goto event_1704_42_end;
        for (ObjectIterator it(hazardtorpedolauncher_2512_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+2, 40));
        }
    }
    event_1704_42_end: ;
}
void Frames::event_func_10646()
{
    // event 1707_42
    {
        if (!(group_main_engine_1)) goto event_1707_42_end;
        minibosstreddbomb_1031_instances.clear_selection();
        for (ObjectIterator it(minibosstreddbomb_1031_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (-2))) { it.deselect(); continue; }
        }
        if (!minibosstreddbomb_1031_instances.has_selection()) goto event_1707_42_end;
        for (ObjectIterator it(minibosstreddbomb_1031_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(get_max(((Active*)*it)->alterables->values.get(1)-5, 0), 0);
        }
    }
    event_1707_42_end: ;
}
void Frames::event_func_10647()
{
    // event 1708_42
    {
        if (!(group_main_engine_1)) goto event_1708_42_end;
        minibosstreddbomb_1031_instances.clear_selection();
        for (ObjectIterator it(minibosstreddbomb_1031_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddbomb_1031_instances.has_selection()) goto event_1708_42_end;
        if (!((((Active*)get_single(minibosstreddbomb_1031_instances, default_active_instance))->layer->index+1) != (((Active*)get_instance(player_406_instances))->layer->index+1))) goto event_1708_42_end;
        for (ObjectIterator it(minibosstreddbomb_1031_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        }
    }
    event_1708_42_end: ;
}
void Frames::event_func_10648()
{
    // event 1947_42
    {
        if (!(group_pause_1)) goto event_1947_42_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto event_1947_42_end;
        guipause_472_instances.clear_selection();
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!guipause_472_instances.has_selection()) goto event_1947_42_end;
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(9))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto event_1947_42_end;
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        media.pause_samples();
            group_main_engine_1 = false;
    
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 5);
        }
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldearth_331_instances.clear_selection();
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectcodec_371_instances.clear_selection();
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsexplosion01_326_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion01_326_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsexplosion02_428_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsexplosion06_329_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsdust_322_instances.clear_selection();
        for (ObjectIterator it(effectsdust_322_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectshade_373_instances.clear_selection();
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        thunderspark_356_instances.clear_selection();
        for (ObjectIterator it(thunderspark_356_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswatersplash_433_instances.clear_selection();
        for (ObjectIterator it(effectswatersplash_433_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle1_317_instances.clear_selection();
        for (ObjectIterator it(sparkle1_317_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle2_351_instances.clear_selection();
        for (ObjectIterator it(sparkle2_351_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle3_352_instances.clear_selection();
        for (ObjectIterator it(sparkle3_352_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle4_353_instances.clear_selection();
        for (ObjectIterator it(sparkle4_353_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle5_262_instances.clear_selection();
        for (ObjectIterator it(sparkle5_262_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ringsparkle_193_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_193_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsdebris_336_instances.clear_selection();
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsspringbeam_489_instances.clear_selection();
        for (ObjectIterator it(effectsspringbeam_489_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        gimmickcrankplatformtop1_2823_instances.clear_selection();
        active_2985_instances.clear_selection();
        levelrmplatform_1522_instances.clear_selection();
        playeractionvaluesb_405_instances.clear_selection();
        levellagoonplatform1_2990_instances.clear_selection();
        gimmickdownhillplatform_3443_instances.clear_selection();
        gimmickrollingplatformcave_1513_instances.clear_selection();
        yellowspringup_451_instances.clear_selection();
        levelfloatingplatform3_1428_instances.clear_selection();
        yellowspringupright_450_instances.clear_selection();
        gimmickleafplatform2_2376_instances.clear_selection();
        bosstbplatform_2900_instances.clear_selection();
        gimmickrebounderend_3966_instances.clear_selection();
        gimmickflyingleafplatformmask_2478_instances.clear_selection();
        levelspinplatform_2740_instances.clear_selection();
        levelfloatingplatform_542_instances.clear_selection();
        crystalplatform_2332_instances.clear_selection();
        levelstarportplatform_3942_instances.clear_selection();
        gimmickdragontunnelmask2_1796_instances.clear_selection();
        gimmickcrankplatformtop2_2824_instances.clear_selection();
        levelmovingplatform2_958_instances.clear_selection();
        minibossgolempiece2_1265_instances.clear_selection();
        levelfloatingplatform2_1403_instances.clear_selection();
        gimmickrisingswing_1421_instances.clear_selection();
        levelaxelplatform3_862_instances.clear_selection();
        waterfalllog_1029_instances.clear_selection();
        levelferriswheel1_1780_instances.clear_selection();
        levelglacierplatform1_3274_instances.clear_selection();
        goldplatform1_1750_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        levelfireplatform1_2668_instances.clear_selection();
        levelwaterplatform_1969_instances.clear_selection();
        levelcrankferris_3337_instances.clear_selection();
        levelfloatingplatform_1048_instances.clear_selection();
        gimmickcollapsingplatformleftbrick02_688_instances.clear_selection();
        carouselplatform_2030_instances.clear_selection();
        levelferriswheel2_1781_instances.clear_selection();
        yellowspringupleft_449_instances.clear_selection();
        gimmickbridgelog_429_instances.clear_selection();
        gimmickbreakoutplatform_3060_instances.clear_selection();
        levelmovingplatform1_1980_instances.clear_selection();
        gimmickdragontunnelmask1_1795_instances.clear_selection();
        gimmickrollingplatform_1187_instances.clear_selection();
        leveltrolleyplatform2_1834_instances.clear_selection();
        levelferriswheel4_1783_instances.clear_selection();
        minibossbonegolempiece5_1594_instances.clear_selection();
        levelpistonplatform1_2739_instances.clear_selection();
        levelglacierplatform2_3303_instances.clear_selection();
        playeractionvaluesa_404_instances.clear_selection();
        bgplatform1_3336_instances.clear_selection();
        levelsbplatform3_2211_instances.clear_selection();
        fdplatform_3558_instances.clear_selection();
        levelmovingplatform3_967_instances.clear_selection();
        levelaxelplatform1_674_instances.clear_selection();
        gimmickstarportrailplatform_3967_instances.clear_selection();
        levelmovingplatform01_1420_instances.clear_selection();
        gimmickbowarrowplatform_2993_instances.clear_selection();
        gimmickstarportrailplatform2_3968_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        planeplatform_2053_instances.clear_selection();
        spinninglogmask_1022_instances.clear_selection();
        shipplatform2_2107_instances.clear_selection();
        mastergroupsa_401_instances.clear_selection();
        levelvalleyplatform1_957_instances.clear_selection();
        levelhandcar_1431_instances.clear_selection();
        levelcreekplatform_2440_instances.clear_selection();
        levelmovingplatform1_3856_instances.clear_selection();
        escalatorright_1981_instances.clear_selection();
        gimmickdragontunnel1_1860_instances.clear_selection();
        goldplatform3_1752_instances.clear_selection();
        levelferriswheel3_1782_instances.clear_selection();
        shipplatform1_2106_instances.clear_selection();
        aquabrickplatform_762_instances.clear_selection();
        levelsbplatform1_2109_instances.clear_selection();
        goldplatform2_1751_instances.clear_selection();
        shipplatform3_2108_instances.clear_selection();
        minibossgolempiece1_1266_instances.clear_selection();
        leveltrolleyplatform_1833_instances.clear_selection();
        redspringupleft_456_instances.clear_selection();
        gimmickleafplatform1_2375_instances.clear_selection();
        gimmickswingplatform_786_instances.clear_selection();
        levelaxelplatform2_675_instances.clear_selection();
        airventplatform_2690_instances.clear_selection();
        escalatorleft_1966_instances.clear_selection();
        levelfdpushplatform_3555_instances.clear_selection();
        levellagoonplatform2_3003_instances.clear_selection();
        fdlasertunnelplatform_3743_instances.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        hslayer0pipe6_3959_instances.clear_selection();
        largecolumn2_1877_instances.clear_selection();
        levelelectriccrusher_3556_instances.clear_selection();
        levellayer1loop03_1102_instances.clear_selection();
        bosscrystalspire_2308_instances.clear_selection();
        pushableblock3_1410_instances.clear_selection();
        gimmickverticalhalfpipe4_1837_instances.clear_selection();
        fdlooplayer12_3651_instances.clear_selection();
        hslayer0pipe_3954_instances.clear_selection();
        gimmickchainwalldown_2307_instances.clear_selection();
        bosstunnel2_1093_instances.clear_selection();
        objectteleblockmask_3269_instances.clear_selection();
        customtile18_3832_instances.clear_selection();
        gimmickchainwallup_2306_instances.clear_selection();
        hslayer0pipe7_3960_instances.clear_selection();
        sbloop7_2289_instances.clear_selection();
        gimmicklanternbridge2_1743_instances.clear_selection();
        hslayer1pipe5_3951_instances.clear_selection();
        largecolumn_1876_instances.clear_selection();
        levellayer101_1248_instances.clear_selection();
        hslayer0pipe5_3958_instances.clear_selection();
        gimmickmovingfloor2_1270_instances.clear_selection();
        gimmickconveyorbeltright3_2842_instances.clear_selection();
        hazardspikesright_580_instances.clear_selection();
        yellowspringdown_454_instances.clear_selection();
        layer0loop4_1960_instances.clear_selection();
        levelthcollapsingplatformpiece_3188_instances.clear_selection();
        levelballtunnel1_1049_instances.clear_selection();
        levelcrusher1_790_instances.clear_selection();
        levelsbmovingblock1_2325_instances.clear_selection();
        bgloop1_3347_instances.clear_selection();
        fdlooplayer03_3654_instances.clear_selection();
        sbloop2_2225_instances.clear_selection();
        customtile3_3817_instances.clear_selection();
        levellayer1loop01_1250_instances.clear_selection();
        hazardfloortrap_2770_instances.clear_selection();
        pllayer12_2987_instances.clear_selection();
        customtile1_3815_instances.clear_selection();
        scrollingfloor_2036_instances.clear_selection();
        yellowspringleft_453_instances.clear_selection();
        playerblocker_2778_instances.clear_selection();
        objectswitchblock1_3355_instances.clear_selection();
        leveljccollapsingplatformpiece_2443_instances.clear_selection();
        hazardspikesup2_4020_instances.clear_selection();
        gimmicklanternbridge7_1748_instances.clear_selection();
        levellayer02_1254_instances.clear_selection();
        customtile7_3821_instances.clear_selection();
        gimmickconveyorbeltleft3_2848_instances.clear_selection();
        customtile5_3819_instances.clear_selection();
        pllayer11_2980_instances.clear_selection();
        levellift_2669_instances.clear_selection();
        gimmicklanternbridge5_1746_instances.clear_selection();
        breakableaquabrick_761_instances.clear_selection();
        gimmickaxletunnel_1278_instances.clear_selection();
        hslayer1pipe4_3950_instances.clear_selection();
        objectexplosiveblock_2730_instances.clear_selection();
        switchcolumnfront1_1185_instances.clear_selection();
        pushableblock4_2284_instances.clear_selection();
        pushableblock1_550_instances.clear_selection();
        ramp2_1871_instances.clear_selection();
        tbpipeloop9_2845_instances.clear_selection();
        active4_2288_instances.clear_selection();
        pushableblock2_1028_instances.clear_selection();
        sbloop1_2224_instances.clear_selection();
        leveljccollapsingplatform_2460_instances.clear_selection();
        gimmickelevator2_1414_instances.clear_selection();
        spiraltunnelmask_976_instances.clear_selection();
        gimmickteetertotter_1842_instances.clear_selection();
        levelhideoutplatform1_3180_instances.clear_selection();
        tbpipeloop2_2826_instances.clear_selection();
        customtile23_3837_instances.clear_selection();
        gimmickconveyorbeltright2_2841_instances.clear_selection();
        hslayer1pipe_3948_instances.clear_selection();
        minibossbarrier_942_instances.clear_selection();
        rmalternatepath2_1395_instances.clear_selection();
        airlock4_3470_instances.clear_selection();
        spikeceiling_1583_instances.clear_selection();
        gimmickdrillplatform_1519_instances.clear_selection();
        gimmickrelicpanel_1194_instances.clear_selection();
        monitorbomb_582_instances.clear_selection();
        hslayer0pipe4_3957_instances.clear_selection();
        objectbiglift_3589_instances.clear_selection();
        redspringdown_460_instances.clear_selection();
        hslayer0pipe3_3956_instances.clear_selection();
        hslayer0pipe2_3955_instances.clear_selection();
        hslayer1pipe2_3949_instances.clear_selection();
        lightstonedoor2_1601_instances.clear_selection();
        fdlooplayer04_3662_instances.clear_selection();
        ramp1_1884_instances.clear_selection();
        switchdoor2_772_instances.clear_selection();
        breakableruins_1200_instances.clear_selection();
        gimmickchainwallmaskup_2322_instances.clear_selection();
        customtile22_3836_instances.clear_selection();
        gimmickrotatingpipe_819_instances.clear_selection();
        enemymagnetizercrate_2316_instances.clear_selection();
        gimmickmovingfloor1_1269_instances.clear_selection();
        customtile4_3818_instances.clear_selection();
        layer0block_1887_instances.clear_selection();
        monitorearthshield_343_instances.clear_selection();
        tbpipeloop8_2844_instances.clear_selection();
        tbpipeloop10_2871_instances.clear_selection();
        corkscrewdoor_3553_instances.clear_selection();
        gimmickverticalhalfpipe5_1841_instances.clear_selection();
        customtile2_3816_instances.clear_selection();
        gimmicksnowspiremask_3270_instances.clear_selection();
        lockeddoorbarrier_2689_instances.clear_selection();
        slimefloor_857_instances.clear_selection();
        levellayer115_365_instances.clear_selection();
        treetrunk_1050_instances.clear_selection();
        customtile14_3828_instances.clear_selection();
        customtile12_3826_instances.clear_selection();
        monitor1up_427_instances.clear_selection();
        objectswitchblock2_3356_instances.clear_selection();
        customtile26_3840_instances.clear_selection();
        objectspinningbeam_825_instances.clear_selection();
        levelfireplatform2_2761_instances.clear_selection();
        levellayer016_1014_instances.clear_selection();
        collapsingsegment1_4023_instances.clear_selection();
        sbloop5_2238_instances.clear_selection();
        layer1loop_1760_instances.clear_selection();
        redspringleft_459_instances.clear_selection();
        levellayer001_1253_instances.clear_selection();
        levelscrollingplatform1_2684_instances.clear_selection();
        bgloop3_3349_instances.clear_selection();
        customtile21_3835_instances.clear_selection();
        monitorrings_424_instances.clear_selection();
        gimmickverticalhalfpipe1_1836_instances.clear_selection();
        tbpipeloop4_2830_instances.clear_selection();
        slimeraft_861_instances.clear_selection();
        active_1412_instances.clear_selection();
        levelballtunnel3_2281_instances.clear_selection();
        gimmickrelicflippanel_1256_instances.clear_selection();
        hazardspikesleft_579_instances.clear_selection();
        layer1loop2_1759_instances.clear_selection();
        gimmickelevator_2035_instances.clear_selection();
        enemybullfragmask_2435_instances.clear_selection();
        breakablefloor2_1776_instances.clear_selection();
        jcslidingplatform_2430_instances.clear_selection();
        tbpipeloop11_2872_instances.clear_selection();
        tbpipeloop1_2825_instances.clear_selection();
        gimmickrotatingpipebase_822_instances.clear_selection();
        levelscrollingplatform2_2685_instances.clear_selection();
        gimmickrollingarchbase_1740_instances.clear_selection();
        minibossbulldozerhitbox_1791_instances.clear_selection();
        levelballtunnel2_2280_instances.clear_selection();
        minibosstrapdoor_2744_instances.clear_selection();
        jcloop4_2462_instances.clear_selection();
        hazardspikesup_577_instances.clear_selection();
        breakablerock_969_instances.clear_selection();
        tbpipeloop3_2829_instances.clear_selection();
        jcloop1_2461_instances.clear_selection();
        fdlooplayer14_3661_instances.clear_selection();
        levelcrusher1_850_instances.clear_selection();
        levellayer0loop04_1015_instances.clear_selection();
        hslayer1pipe6_3952_instances.clear_selection();
        levellayer116_366_instances.clear_selection();
        gimmickwaterturbine_2873_instances.clear_selection();
        gimmickconveyorbeltright_2840_instances.clear_selection();
        hslayer1pipe3_3941_instances.clear_selection();
        hazardspikesdown_578_instances.clear_selection();
        fdlooplayer05_3663_instances.clear_selection();
        monitorwoodshield_342_instances.clear_selection();
        customtile17_3831_instances.clear_selection();
        customtile16_3830_instances.clear_selection();
        sbloop3_2226_instances.clear_selection();
        pressuredoor3_3489_instances.clear_selection();
        customtile27_3841_instances.clear_selection();
        jellyspring_757_instances.clear_selection();
        gimmickverticalhalfpipe3_1838_instances.clear_selection();
        redspringright_458_instances.clear_selection();
        levelthcollapsingplatform_3187_instances.clear_selection();
        objecttransporter_3360_instances.clear_selection();
        layer0loop_1757_instances.clear_selection();
        customtile6_3820_instances.clear_selection();
        customtile10_3824_instances.clear_selection();
        customtile19_3833_instances.clear_selection();
        customtile20_3834_instances.clear_selection();
        hslayer1pipe7_3953_instances.clear_selection();
        active_2285_instances.clear_selection();
        levelcrystalspike_2263_instances.clear_selection();
        pllayer01_2981_instances.clear_selection();
        breakableaquabrick2_831_instances.clear_selection();
        gimmickmovingfloor3_1271_instances.clear_selection();
        fdlooplayer11_3655_instances.clear_selection();
        collapsingplatform_763_instances.clear_selection();
        monitorwatershield_344_instances.clear_selection();
        layer0loop6_1984_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        monitormetalshield_346_instances.clear_selection();
        layer0loop2_1758_instances.clear_selection();
        gimmickmovingpillar1_1423_instances.clear_selection();
        levelicebarrier_2472_instances.clear_selection();
        hazardspikesright2_4021_instances.clear_selection();
        tbpipeloop6_2831_instances.clear_selection();
        levellayer03_1521_instances.clear_selection();
        monitorkeystone_581_instances.clear_selection();
        rmalternatepath_1436_instances.clear_selection();
        objectvanishingblock_3057_instances.clear_selection();
        fdlooplayer01_3658_instances.clear_selection();
        yellowspringright_452_instances.clear_selection();
        customtile24_3838_instances.clear_selection();
        lockedlabdoorbarrier_3557_instances.clear_selection();
        pllayer02_2982_instances.clear_selection();
        sbloop4_2239_instances.clear_selection();
        levellayer015_1277_instances.clear_selection();
        layer1loop3_1761_instances.clear_selection();
        customtile11_3825_instances.clear_selection();
        jcloop2_2463_instances.clear_selection();
        turningspring_1975_instances.clear_selection();
        levelcrusher2_851_instances.clear_selection();
        redspringup_457_instances.clear_selection();
        levelminetrackswitch_1429_instances.clear_selection();
        monitorfireshield_345_instances.clear_selection();
        airlock1_3469_instances.clear_selection();
        gimmicklanternbridge1_1742_instances.clear_selection();
        gimmickconveyorbeltleft2_2847_instances.clear_selection();
        customtile13_3827_instances.clear_selection();
        gimmickmovingpillar3_1425_instances.clear_selection();
        collapsingsegment2_4025_instances.clear_selection();
        levellayer1loop02_1251_instances.clear_selection();
        bossclawbase_1409_instances.clear_selection();
        lightstonedoor1_1600_instances.clear_selection();
        bossgate_1893_instances.clear_selection();
        breakablerock2_1025_instances.clear_selection();
        keyboard_1955_instances.clear_selection();
        gimmickmovingpillar2_1424_instances.clear_selection();
        objectspiketrap_3851_instances.clear_selection();
        layer0loop3_1872_instances.clear_selection();
        switchdoor_756_instances.clear_selection();
        active3_2287_instances.clear_selection();
        gimmickverticalhalfpipe6_1839_instances.clear_selection();
        gimmickchainwallmaskdown_2320_instances.clear_selection();
        switchplatform_2113_instances.clear_selection();
        tbpipeloop7_2828_instances.clear_selection();
        levellayer1loop03_826_instances.clear_selection();
        fdlooplayer15_3664_instances.clear_selection();
        scrollingfloor2_3456_instances.clear_selection();
        customtile15_3829_instances.clear_selection();
        levellayer115_1101_instances.clear_selection();
        fdrotatingbarrier_3588_instances.clear_selection();
        fdlooplayer13_3657_instances.clear_selection();
        floorcandle2_4233_instances.clear_selection();
        gimmicklanternbridge3_1744_instances.clear_selection();
        monitorcrystals_341_instances.clear_selection();
        layer0loop5_1961_instances.clear_selection();
        breakableplrock_3010_instances.clear_selection();
        levellayer002_1276_instances.clear_selection();
        bosshatchdoor_3335_instances.clear_selection();
        gimmicklanternbridge6_1747_instances.clear_selection();
        jcloop3_2464_instances.clear_selection();
        bgloop2_3348_instances.clear_selection();
        tbpipeloop5_2827_instances.clear_selection();
        gimmicklanternbridge4_1745_instances.clear_selection();
        active2_2286_instances.clear_selection();
        levellayer1loop2_1520_instances.clear_selection();
        bossdoor_3214_instances.clear_selection();
        monitorcrate_426_instances.clear_selection();
        customtile25_3839_instances.clear_selection();
        sbloop6_2240_instances.clear_selection();
        monitorinvincibility_425_instances.clear_selection();
        gimmickconveyorbeltleft_2846_instances.clear_selection();
        gimmickcrusherplatform_2321_instances.clear_selection();
        gimmickverticalhalfpipe2_1840_instances.clear_selection();
        digspothole_1202_instances.clear_selection();
        fdlooplayer02_3656_instances.clear_selection();
        levellayer117_1503_instances.clear_selection();
        breakablefloor1_1775_instances.clear_selection();
        gimmicklanternbridge8_1749_instances.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        generaledge02_4005_instances.clear_selection();
        generaledge03_4006_instances.clear_selection();
        generaledge04_4007_instances.clear_selection();
        generaledge05_4008_instances.clear_selection();
        generaledge01_4004_instances.clear_selection();
        for (QualifierIterator it(qualifier_9); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        crystal_474_instances.clear_selection();
        for (ObjectIterator it(crystal_474_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        effectsdust01_350_instances.clear_selection();
        for (ObjectIterator it(effectsdust01_350_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectscrystalbit_340_instances.clear_selection();
        for (ObjectIterator it(effectscrystalbit_340_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        effectwhisp_677_instances.clear_selection();
        for (ObjectIterator it(effectwhisp_677_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelparalaxwatersurface_7_instances.clear_selection();
        for (ObjectIterator it(levelparalaxwatersurface_7_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemysharktorpedo2_2343_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo2_2343_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardtorpedolauncher_2512_instances.clear_selection();
        for (ObjectIterator it(hazardtorpedolauncher_2512_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemymeteorrollerflame_2436_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2436_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemybuoybullet2_2341_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet2_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemybuoybullet_2340_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet_2340_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        badnikgolemshot2_1214_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot2_1214_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(+1);
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        mediumbubble_787_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblepatch_824_instances.clear_selection();
        for (ObjectIterator it(bubblepatch_824_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectcodecid_320_instances.clear_selection();
        for (ObjectIterator it(objectcodecid_320_instances); !it.end(); ++it) {
            ((Counter*)*it)->get_movement()->stop(false);
        }
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        monitorbroken_348_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_348_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_1947_42_end: ;
}
void Frames::event_func_10649()
{
    // event 1949_42
    bool or_result_1949_42 = false;
    bool or_temp_result_1949_42_0 = false;
    {
        if (!(group_pause_1)) goto or_event_1949_42_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_1949_42_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_1949_42_0_end;
        or_result_1949_42 = true;
        or_temp_result_1949_42_0 = true;
    }
    or_event_1949_42_0_end: ;
    // event 1949_42
    bool or_temp_result_1949_42_1 = false;
    {
        if (!(group_pause_1)) goto or_event_1949_42_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_1949_42_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_1949_42_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_1949_42_1_end;
        or_result_1949_42 = true;
        or_temp_result_1949_42_1 = true;
        or_event_1949_42_1_end: ;
        if (!or_result_1949_42) goto or_final_or_event_1949_42_1_end;
        ((Active*)get_instance(guipause_472_instances))->set_visible(false);
        media.resume_samples();
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(0, 2);
        if (!group_main_engine_1) {
            group_main_engine_1 = true;
        }
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldearth_331_instances.clear_selection();
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectcodec_371_instances.clear_selection();
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        effectsexplosion01_326_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion01_326_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsexplosion02_428_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsexplosion06_329_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsdust_322_instances.clear_selection();
        for (ObjectIterator it(effectsdust_322_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectshade_373_instances.clear_selection();
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        thunderspark_356_instances.clear_selection();
        for (ObjectIterator it(thunderspark_356_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectswatersplash_433_instances.clear_selection();
        for (ObjectIterator it(effectswatersplash_433_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle1_317_instances.clear_selection();
        for (ObjectIterator it(sparkle1_317_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle2_351_instances.clear_selection();
        for (ObjectIterator it(sparkle2_351_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle3_352_instances.clear_selection();
        for (ObjectIterator it(sparkle3_352_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle4_353_instances.clear_selection();
        for (ObjectIterator it(sparkle4_353_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle5_262_instances.clear_selection();
        for (ObjectIterator it(sparkle5_262_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ringsparkle_193_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_193_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsdebris_336_instances.clear_selection();
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        effectsspringbeam_489_instances.clear_selection();
        for (ObjectIterator it(effectsspringbeam_489_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        // icache destruction
        hslayer0pipe6_3959_instances.clear_selection();
        largecolumn2_1877_instances.clear_selection();
        levelelectriccrusher_3556_instances.clear_selection();
        levellayer1loop03_1102_instances.clear_selection();
        bosscrystalspire_2308_instances.clear_selection();
        pushableblock3_1410_instances.clear_selection();
        gimmickverticalhalfpipe4_1837_instances.clear_selection();
        fdlooplayer12_3651_instances.clear_selection();
        hslayer0pipe_3954_instances.clear_selection();
        playeractionvaluesb_405_instances.clear_selection();
        bosstunnel2_1093_instances.clear_selection();
        objectteleblockmask_3269_instances.clear_selection();
        customtile18_3832_instances.clear_selection();
        gimmickchainwallup_2306_instances.clear_selection();
        hslayer0pipe7_3960_instances.clear_selection();
        sbloop7_2289_instances.clear_selection();
        gimmicklanternbridge2_1743_instances.clear_selection();
        hslayer1pipe5_3951_instances.clear_selection();
        largecolumn_1876_instances.clear_selection();
        levellayer101_1248_instances.clear_selection();
        hslayer0pipe5_3958_instances.clear_selection();
        gimmickmovingfloor2_1270_instances.clear_selection();
        gimmickconveyorbeltright3_2842_instances.clear_selection();
        hazardspikesright_580_instances.clear_selection();
        yellowspringdown_454_instances.clear_selection();
        layer0loop4_1960_instances.clear_selection();
        levelthcollapsingplatformpiece_3188_instances.clear_selection();
        levelballtunnel1_1049_instances.clear_selection();
        levelcrusher1_790_instances.clear_selection();
        levelsbmovingblock1_2325_instances.clear_selection();
        bgloop1_3347_instances.clear_selection();
        fdlooplayer03_3654_instances.clear_selection();
        sbloop2_2225_instances.clear_selection();
        customtile3_3817_instances.clear_selection();
        levellayer1loop01_1250_instances.clear_selection();
        hazardfloortrap_2770_instances.clear_selection();
        pllayer12_2987_instances.clear_selection();
        customtile1_3815_instances.clear_selection();
        scrollingfloor_2036_instances.clear_selection();
        yellowspringleft_453_instances.clear_selection();
        playerblocker_2778_instances.clear_selection();
        objectswitchblock1_3355_instances.clear_selection();
        leveljccollapsingplatformpiece_2443_instances.clear_selection();
        hazardspikesup2_4020_instances.clear_selection();
        gimmicklanternbridge7_1748_instances.clear_selection();
        levellayer02_1254_instances.clear_selection();
        customtile7_3821_instances.clear_selection();
        gimmickconveyorbeltleft3_2848_instances.clear_selection();
        customtile5_3819_instances.clear_selection();
        pllayer11_2980_instances.clear_selection();
        levellift_2669_instances.clear_selection();
        gimmicklanternbridge5_1746_instances.clear_selection();
        breakableaquabrick_761_instances.clear_selection();
        gimmickaxletunnel_1278_instances.clear_selection();
        hslayer1pipe4_3950_instances.clear_selection();
        objectexplosiveblock_2730_instances.clear_selection();
        switchcolumnfront1_1185_instances.clear_selection();
        pushableblock4_2284_instances.clear_selection();
        pushableblock1_550_instances.clear_selection();
        ramp2_1871_instances.clear_selection();
        tbpipeloop9_2845_instances.clear_selection();
        active4_2288_instances.clear_selection();
        pushableblock2_1028_instances.clear_selection();
        sbloop1_2224_instances.clear_selection();
        leveljccollapsingplatform_2460_instances.clear_selection();
        gimmickelevator2_1414_instances.clear_selection();
        spiraltunnelmask_976_instances.clear_selection();
        gimmickteetertotter_1842_instances.clear_selection();
        levelhideoutplatform1_3180_instances.clear_selection();
        tbpipeloop2_2826_instances.clear_selection();
        customtile23_3837_instances.clear_selection();
        gimmickconveyorbeltright2_2841_instances.clear_selection();
        hslayer1pipe_3948_instances.clear_selection();
        minibossbarrier_942_instances.clear_selection();
        rmalternatepath2_1395_instances.clear_selection();
        airlock4_3470_instances.clear_selection();
        spikeceiling_1583_instances.clear_selection();
        gimmickdrillplatform_1519_instances.clear_selection();
        gimmickrelicpanel_1194_instances.clear_selection();
        monitorbomb_582_instances.clear_selection();
        hslayer0pipe4_3957_instances.clear_selection();
        hslayer1pipe7_3953_instances.clear_selection();
        objectbiglift_3589_instances.clear_selection();
        redspringdown_460_instances.clear_selection();
        hslayer0pipe3_3956_instances.clear_selection();
        hslayer0pipe2_3955_instances.clear_selection();
        hslayer1pipe2_3949_instances.clear_selection();
        lightstonedoor2_1601_instances.clear_selection();
        fdlooplayer04_3662_instances.clear_selection();
        ramp1_1884_instances.clear_selection();
        switchdoor2_772_instances.clear_selection();
        breakableruins_1200_instances.clear_selection();
        gimmickchainwallmaskup_2322_instances.clear_selection();
        customtile22_3836_instances.clear_selection();
        gimmickrotatingpipe_819_instances.clear_selection();
        enemymagnetizercrate_2316_instances.clear_selection();
        gimmickmovingfloor1_1269_instances.clear_selection();
        customtile4_3818_instances.clear_selection();
        layer0block_1887_instances.clear_selection();
        monitorearthshield_343_instances.clear_selection();
        tbpipeloop8_2844_instances.clear_selection();
        tbpipeloop10_2871_instances.clear_selection();
        corkscrewdoor_3553_instances.clear_selection();
        gimmickverticalhalfpipe5_1841_instances.clear_selection();
        customtile2_3816_instances.clear_selection();
        gimmicksnowspiremask_3270_instances.clear_selection();
        lockeddoorbarrier_2689_instances.clear_selection();
        slimefloor_857_instances.clear_selection();
        levellayer115_365_instances.clear_selection();
        treetrunk_1050_instances.clear_selection();
        customtile14_3828_instances.clear_selection();
        customtile12_3826_instances.clear_selection();
        monitor1up_427_instances.clear_selection();
        objectswitchblock2_3356_instances.clear_selection();
        customtile26_3840_instances.clear_selection();
        objectspinningbeam_825_instances.clear_selection();
        levelfireplatform2_2761_instances.clear_selection();
        levellayer016_1014_instances.clear_selection();
        collapsingsegment1_4023_instances.clear_selection();
        sbloop5_2238_instances.clear_selection();
        layer1loop_1760_instances.clear_selection();
        redspringleft_459_instances.clear_selection();
        levellayer001_1253_instances.clear_selection();
        levelscrollingplatform1_2684_instances.clear_selection();
        bgloop3_3349_instances.clear_selection();
        customtile21_3835_instances.clear_selection();
        monitorrings_424_instances.clear_selection();
        gimmickverticalhalfpipe1_1836_instances.clear_selection();
        tbpipeloop4_2830_instances.clear_selection();
        slimeraft_861_instances.clear_selection();
        active_1412_instances.clear_selection();
        levelballtunnel3_2281_instances.clear_selection();
        gimmickrelicflippanel_1256_instances.clear_selection();
        hazardspikesleft_579_instances.clear_selection();
        layer1loop2_1759_instances.clear_selection();
        playeractionvaluesa_404_instances.clear_selection();
        gimmickelevator_2035_instances.clear_selection();
        enemybullfragmask_2435_instances.clear_selection();
        breakablefloor2_1776_instances.clear_selection();
        jcslidingplatform_2430_instances.clear_selection();
        tbpipeloop11_2872_instances.clear_selection();
        tbpipeloop1_2825_instances.clear_selection();
        gimmickrotatingpipebase_822_instances.clear_selection();
        levelscrollingplatform2_2685_instances.clear_selection();
        gimmickrollingarchbase_1740_instances.clear_selection();
        minibossbulldozerhitbox_1791_instances.clear_selection();
        levelballtunnel2_2280_instances.clear_selection();
        minibosstrapdoor_2744_instances.clear_selection();
        jcloop4_2462_instances.clear_selection();
        hazardspikesup_577_instances.clear_selection();
        breakablerock_969_instances.clear_selection();
        tbpipeloop3_2829_instances.clear_selection();
        jcloop1_2461_instances.clear_selection();
        fdlooplayer14_3661_instances.clear_selection();
        levelcrusher1_850_instances.clear_selection();
        levellayer0loop04_1015_instances.clear_selection();
        hslayer1pipe6_3952_instances.clear_selection();
        levellayer116_366_instances.clear_selection();
        gimmickwaterturbine_2873_instances.clear_selection();
        gimmickconveyorbeltright_2840_instances.clear_selection();
        gimmickchainwalldown_2307_instances.clear_selection();
        hazardspikesdown_578_instances.clear_selection();
        fdlooplayer05_3663_instances.clear_selection();
        monitorwoodshield_342_instances.clear_selection();
        customtile17_3831_instances.clear_selection();
        customtile16_3830_instances.clear_selection();
        sbloop3_2226_instances.clear_selection();
        pressuredoor3_3489_instances.clear_selection();
        customtile27_3841_instances.clear_selection();
        jellyspring_757_instances.clear_selection();
        gimmickverticalhalfpipe3_1838_instances.clear_selection();
        redspringright_458_instances.clear_selection();
        levelthcollapsingplatform_3187_instances.clear_selection();
        objecttransporter_3360_instances.clear_selection();
        layer0loop_1757_instances.clear_selection();
        customtile6_3820_instances.clear_selection();
        customtile10_3824_instances.clear_selection();
        customtile19_3833_instances.clear_selection();
        customtile20_3834_instances.clear_selection();
        mastergroupsa_401_instances.clear_selection();
        active_2285_instances.clear_selection();
        levelcrystalspike_2263_instances.clear_selection();
        pllayer01_2981_instances.clear_selection();
        breakableaquabrick2_831_instances.clear_selection();
        gimmickmovingfloor3_1271_instances.clear_selection();
        fdlooplayer11_3655_instances.clear_selection();
        collapsingplatform_763_instances.clear_selection();
        monitorwatershield_344_instances.clear_selection();
        layer0loop6_1984_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        monitormetalshield_346_instances.clear_selection();
        layer0loop2_1758_instances.clear_selection();
        gimmickmovingpillar1_1423_instances.clear_selection();
        levelicebarrier_2472_instances.clear_selection();
        hazardspikesright2_4021_instances.clear_selection();
        tbpipeloop6_2831_instances.clear_selection();
        levellayer03_1521_instances.clear_selection();
        monitorkeystone_581_instances.clear_selection();
        rmalternatepath_1436_instances.clear_selection();
        objectvanishingblock_3057_instances.clear_selection();
        fdlooplayer01_3658_instances.clear_selection();
        yellowspringright_452_instances.clear_selection();
        customtile24_3838_instances.clear_selection();
        lockedlabdoorbarrier_3557_instances.clear_selection();
        pllayer02_2982_instances.clear_selection();
        sbloop4_2239_instances.clear_selection();
        levellayer015_1277_instances.clear_selection();
        layer1loop3_1761_instances.clear_selection();
        customtile11_3825_instances.clear_selection();
        jcloop2_2463_instances.clear_selection();
        turningspring_1975_instances.clear_selection();
        levelcrusher2_851_instances.clear_selection();
        redspringup_457_instances.clear_selection();
        levelminetrackswitch_1429_instances.clear_selection();
        monitorfireshield_345_instances.clear_selection();
        airlock1_3469_instances.clear_selection();
        gimmicklanternbridge1_1742_instances.clear_selection();
        gimmickconveyorbeltleft2_2847_instances.clear_selection();
        customtile13_3827_instances.clear_selection();
        gimmickmovingpillar3_1425_instances.clear_selection();
        collapsingsegment2_4025_instances.clear_selection();
        levellayer1loop02_1251_instances.clear_selection();
        bossclawbase_1409_instances.clear_selection();
        lightstonedoor1_1600_instances.clear_selection();
        bossgate_1893_instances.clear_selection();
        breakablerock2_1025_instances.clear_selection();
        keyboard_1955_instances.clear_selection();
        gimmickmovingpillar2_1424_instances.clear_selection();
        objectspiketrap_3851_instances.clear_selection();
        layer0loop3_1872_instances.clear_selection();
        switchdoor_756_instances.clear_selection();
        active3_2287_instances.clear_selection();
        gimmickverticalhalfpipe6_1839_instances.clear_selection();
        gimmickchainwallmaskdown_2320_instances.clear_selection();
        switchplatform_2113_instances.clear_selection();
        tbpipeloop7_2828_instances.clear_selection();
        levellayer1loop03_826_instances.clear_selection();
        fdlooplayer15_3664_instances.clear_selection();
        scrollingfloor2_3456_instances.clear_selection();
        customtile15_3829_instances.clear_selection();
        levellayer115_1101_instances.clear_selection();
        fdrotatingbarrier_3588_instances.clear_selection();
        fdlooplayer13_3657_instances.clear_selection();
        floorcandle2_4233_instances.clear_selection();
        gimmicklanternbridge3_1744_instances.clear_selection();
        monitorcrystals_341_instances.clear_selection();
        layer0loop5_1961_instances.clear_selection();
        breakableplrock_3010_instances.clear_selection();
        levellayer002_1276_instances.clear_selection();
        bosshatchdoor_3335_instances.clear_selection();
        gimmicklanternbridge6_1747_instances.clear_selection();
        jcloop3_2464_instances.clear_selection();
        bgloop2_3348_instances.clear_selection();
        tbpipeloop5_2827_instances.clear_selection();
        gimmicklanternbridge4_1745_instances.clear_selection();
        active2_2286_instances.clear_selection();
        levellayer1loop2_1520_instances.clear_selection();
        hslayer1pipe3_3941_instances.clear_selection();
        bossdoor_3214_instances.clear_selection();
        monitorcrate_426_instances.clear_selection();
        customtile25_3839_instances.clear_selection();
        sbloop6_2240_instances.clear_selection();
        monitorinvincibility_425_instances.clear_selection();
        gimmickconveyorbeltleft_2846_instances.clear_selection();
        gimmickcrusherplatform_2321_instances.clear_selection();
        gimmickverticalhalfpipe2_1840_instances.clear_selection();
        digspothole_1202_instances.clear_selection();
        fdlooplayer02_3656_instances.clear_selection();
        levellayer117_1503_instances.clear_selection();
        breakablefloor1_1775_instances.clear_selection();
        gimmicklanternbridge8_1749_instances.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        // icache destruction
        minibossbonegolempiece5_1594_instances.clear_selection();
        goldplatform3_1752_instances.clear_selection();
        levelpistonplatform1_2739_instances.clear_selection();
        gimmickcrankplatformtop1_2823_instances.clear_selection();
        levelaxelplatform3_862_instances.clear_selection();
        waterfalllog_1029_instances.clear_selection();
        levelferriswheel1_1780_instances.clear_selection();
        fdplatform_3558_instances.clear_selection();
        levelfloatingplatform_542_instances.clear_selection();
        levelrmplatform_1522_instances.clear_selection();
        levelfdpushplatform_3555_instances.clear_selection();
        levelsbplatform3_2211_instances.clear_selection();
        carouselplatform_2030_instances.clear_selection();
        levellagoonplatform1_2990_instances.clear_selection();
        gimmickbridgelog_429_instances.clear_selection();
        gimmickdownhillplatform_3443_instances.clear_selection();
        levelferriswheel3_1782_instances.clear_selection();
        goldplatform1_1750_instances.clear_selection();
        levelhandcar_1431_instances.clear_selection();
        shipplatform1_2106_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        levelfireplatform1_2668_instances.clear_selection();
        airventplatform_2690_instances.clear_selection();
        gimmickflyingleafplatformmask_2478_instances.clear_selection();
        gimmickrollingplatformcave_1513_instances.clear_selection();
        levelwaterplatform_1969_instances.clear_selection();
        levelcreekplatform_2440_instances.clear_selection();
        yellowspringup_451_instances.clear_selection();
        levelsbplatform1_2109_instances.clear_selection();
        gimmickbreakoutplatform_3060_instances.clear_selection();
        levelfloatingplatform3_1428_instances.clear_selection();
        levelmovingplatform01_1420_instances.clear_selection();
        active_2985_instances.clear_selection();
        gimmickbowarrowplatform_2993_instances.clear_selection();
        yellowspringupright_450_instances.clear_selection();
        goldplatform2_1751_instances.clear_selection();
        levelfloatingplatform_1048_instances.clear_selection();
        shipplatform3_2108_instances.clear_selection();
        gimmickstarportrailplatform2_3968_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        minibossgolempiece1_1266_instances.clear_selection();
        leveltrolleyplatform_1833_instances.clear_selection();
        levelglacierplatform2_3303_instances.clear_selection();
        redspringupleft_456_instances.clear_selection();
        gimmickcollapsingplatformleftbrick02_688_instances.clear_selection();
        bosstbplatform_2900_instances.clear_selection();
        levelferriswheel2_1781_instances.clear_selection();
        levelglacierplatform1_3274_instances.clear_selection();
        gimmickrebounderend_3966_instances.clear_selection();
        aquabrickplatform_762_instances.clear_selection();
        gimmickswingplatform_786_instances.clear_selection();
        levelspinplatform_2740_instances.clear_selection();
        spinninglogmask_1022_instances.clear_selection();
        yellowspringupleft_449_instances.clear_selection();
        shipplatform2_2107_instances.clear_selection();
        bgplatform1_3336_instances.clear_selection();
        levelvalleyplatform1_957_instances.clear_selection();
        levelaxelplatform2_675_instances.clear_selection();
        levelmovingplatform3_967_instances.clear_selection();
        levelaxelplatform1_674_instances.clear_selection();
        gimmickleafplatform2_2376_instances.clear_selection();
        escalatorleft_1966_instances.clear_selection();
        levelstarportplatform_3942_instances.clear_selection();
        gimmickdragontunnelmask2_1796_instances.clear_selection();
        planeplatform_2053_instances.clear_selection();
        gimmickleafplatform1_2375_instances.clear_selection();
        levelmovingplatform1_3856_instances.clear_selection();
        levelcrankferris_3337_instances.clear_selection();
        levelmovingplatform1_1980_instances.clear_selection();
        levellagoonplatform2_3003_instances.clear_selection();
        gimmickcrankplatformtop2_2824_instances.clear_selection();
        levelmovingplatform2_958_instances.clear_selection();
        gimmickdragontunnelmask1_1795_instances.clear_selection();
        fdlasertunnelplatform_3743_instances.clear_selection();
        minibossgolempiece2_1265_instances.clear_selection();
        levelfloatingplatform2_1403_instances.clear_selection();
        gimmickrollingplatform_1187_instances.clear_selection();
        escalatorright_1981_instances.clear_selection();
        crystalplatform_2332_instances.clear_selection();
        leveltrolleyplatform2_1834_instances.clear_selection();
        levelferriswheel4_1783_instances.clear_selection();
        gimmickdragontunnel1_1860_instances.clear_selection();
        gimmickstarportrailplatform_3967_instances.clear_selection();
        gimmickrisingswing_1421_instances.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        // icache destruction
        generaledge02_4005_instances.clear_selection();
        generaledge03_4006_instances.clear_selection();
        generaledge04_4007_instances.clear_selection();
        generaledge05_4008_instances.clear_selection();
        generaledge01_4004_instances.clear_selection();
        for (QualifierIterator it(qualifier_9); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(crystal_474_instances))->set_visible(false);
        effectsdust01_350_instances.clear_selection();
        for (ObjectIterator it(effectsdust01_350_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectscrystalbit_340_instances.clear_selection();
        for (ObjectIterator it(effectscrystalbit_340_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        effectwhisp_677_instances.clear_selection();
        for (ObjectIterator it(effectwhisp_677_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->start_animation();
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemysharktorpedo2_2343_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo2_2343_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        hazardtorpedolauncher_2512_instances.clear_selection();
        for (ObjectIterator it(hazardtorpedolauncher_2512_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemymeteorrollerflame_2436_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2436_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemybuoybullet2_2341_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet2_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemybuoybullet_2340_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet_2340_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        badnikgolemshot2_1214_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot2_1214_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(-1);
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        mediumbubble_787_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bubblepatch_824_instances))->start_animation();
        objectcodecid_320_instances.clear_selection();
        for (ObjectIterator it(objectcodecid_320_instances); !it.end(); ++it) {
            ((Counter*)*it)->get_movement()->start();
        }
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        monitorbroken_348_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_348_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(guienergy_129_instances))->start_animation();
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_1949_42_1_end: ;
}
void Frames::event_func_10650()
{
    // event 1958_42
    {
        if (!(group_pause_1)) goto event_1958_42_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto event_1958_42_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_1958_42_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (1))) goto event_1958_42_end;
        if (!((global_values->get(1)) == (5))) goto event_1958_42_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        {
            loop_weaponpause_running = true;
            int times = int(1);
            loop_weaponpause_index = 0;
            while (loop_weaponpause_index < times) {
                loop_weaponpause_42();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {}
    }
    event_1958_42_end: ;
}
void Frames::handle_frame_43_events()
{
    test_collisions_42();
    event_func_1873();
    event_func_1909();
    event_func_1926();
    event_func_1964();
    event_func_2060();
    event_func_2061();
    event_func_2062();
    event_func_2070();
    event_func_2101();
    event_func_2102();
    event_func_2103();
    event_func_2196();
    event_func_2324();
    event_func_2429();
    event_func_2471();
    event_func_2572();
    event_func_2576();
    if (next_frame != -1) return;
    if (!group_main_engine_1) goto group_main_engine_1_end;
    event_func_1574();
    if (!group_main_engine_global_methods_player_1) goto group_main_engine_global_methods_player_1_end;
    event_func_1575();
    event_func_1576();
    event_func_1577();
    event_func_1578();
    event_func_1579();
    event_func_1580();
    event_func_1581();
    event_func_1582();
    event_func_1583();
    event_func_1584();
    event_func_1585();
    event_func_1586();
    event_func_1587();
    event_func_1588();
    event_func_1589();
    event_func_1590();
    event_func_1591();
    event_func_1592();
    event_func_1593();
    event_func_3051();
    event_func_3052();
    event_func_3053();
    event_func_1597();
    event_func_1598();
    event_func_1599();
    event_func_1600();
    event_func_1601();
    event_func_1602();
    event_func_1603();
    event_func_1604();
    event_func_1605();
    event_func_1606();
    event_func_1607();
    event_func_1608();
    event_func_1609();
    if (!group_main_engine_global_methods_player_player_movement_1) goto group_main_engine_global_methods_player_player_movement_1_end;
    if (!group_main_engine_global_methods_player_player_movement_initial_movement_1) goto group_main_engine_global_methods_player_player_movement_initial_movement_1_end;
    event_func_1610();
    group_main_engine_global_methods_player_player_movement_initial_movement_1_end: ;
    event_func_1611();
    event_func_1612();
    event_func_1613();
    event_func_1614();
    event_func_1615();
    event_func_1616();
    event_func_1617();
    event_func_1618();
    event_func_1619();
    event_func_1620();
    event_func_1621();
    event_func_1622();
    event_func_1623();
    event_func_1624();
    event_func_1625();
    event_func_1626();
    event_func_1627();
    event_func_1628();
    event_func_1629();
    event_func_1630();
    event_func_1631();
    event_func_1632();
    event_func_1633();
    event_func_1634();
    event_func_1635();
    event_func_1636();
    event_func_1637();
    event_func_1638();
    event_func_1639();
    event_func_1640();
    event_func_1641();
    event_func_1642();
    event_func_1643();
    event_func_1644();
    event_func_1645();
    event_func_1646();
    event_func_1647();
    event_func_1648();
    group_main_engine_global_methods_player_player_movement_1_end: ;
    event_func_4099();
    event_func_1650();
    event_func_1651();
    event_func_1652();
    event_func_1653();
    event_func_1654();
    event_func_1655();
    if (!group_main_engine_global_methods_player_player_control_control_1) goto group_main_engine_global_methods_player_player_control_control_1_end;
    event_func_1656();
    event_func_1657();
    event_func_1658();
    event_func_1659();
    event_func_1660();
    event_func_1661();
    event_func_1662();
    event_func_1663();
    event_func_1664();
    event_func_1665();
    event_func_1666();
    event_func_1667();
    event_func_1668();
    event_func_1669();
    event_func_1670();
    event_func_1671();
    event_func_1672();
    event_func_1673();
    event_func_1674();
    event_func_1675();
    event_func_1676();
    event_func_1677();
    event_func_1678();
    event_func_1679();
    event_func_1680();
    event_func_1681();
    event_func_1682();
    event_func_1683();
    event_func_1684();
    event_func_1685();
    event_func_1686();
    event_func_1687();
    event_func_1688();
    event_func_1689();
    event_func_1690();
    group_main_engine_global_methods_player_player_control_control_1_end: ;
    event_func_1691();
    event_func_1692();
    event_func_1693();
    event_func_1694();
    event_func_3062();
    event_func_1696();
    event_func_1697();
    event_func_1698();
    event_func_1699();
    event_func_1700();
    event_func_1701();
    event_func_1702();
    event_func_3064();
    event_func_1704();
    event_func_1705();
    event_func_1706();
    event_func_1707();
    event_func_1708();
    event_func_1709();
    event_func_1710();
    event_func_1711();
    event_func_1712();
    event_func_1713();
    event_func_1714();
    event_func_1715();
    event_func_1716();
    if (!group_main_engine_global_methods_player_player_control_actions_charge_attack_1) goto group_main_engine_global_methods_player_player_control_actions_charge_attack_1_end;
    event_func_1717();
    event_func_1718();
    event_func_1719();
    event_func_1720();
    event_func_1721();
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1_end: ;
    event_func_1722();
    event_func_1723();
    event_func_1724();
    event_func_1725();
    event_func_1726();
    event_func_1727();
    event_func_1728();
    event_func_1729();
    event_func_1730();
    event_func_1731();
    event_func_1732();
    event_func_1733();
    event_func_1734();
    event_func_1735();
    event_func_1736();
    event_func_1737();
    event_func_1738();
    event_func_1739();
    event_func_1740();
    event_func_1741();
    event_func_1742();
    event_func_1743();
    event_func_1744();
    event_func_1745();
    event_func_1746();
    event_func_1747();
    event_func_1748();
    event_func_1749();
    event_func_1750();
    event_func_1751();
    event_func_1752();
    event_func_1753();
    event_func_1754();
    event_func_1755();
    event_func_1756();
    event_func_1757();
    event_func_1758();
    event_func_1759();
    event_func_1760();
    event_func_1761();
    event_func_1762();
    event_func_1763();
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1_end;
    event_func_1764();
    event_func_1765();
    event_func_1766();
    event_func_1767();
    event_func_1768();
    event_func_1769();
    event_func_1770();
    event_func_1771();
    event_func_1772();
    event_func_1773();
    event_func_1774();
    event_func_1775();
    event_func_1776();
    event_func_1777();
    event_func_1778();
    event_func_1779();
    event_func_1780();
    event_func_1781();
    event_func_1782();
    event_func_1783();
    event_func_1784();
    event_func_1785();
    event_func_1786();
    event_func_1787();
    event_func_1788();
    event_func_1789();
    event_func_1790();
    event_func_1791();
    event_func_1792();
    event_func_1793();
    event_func_1794();
    event_func_1795();
    event_func_1796();
    event_func_1797();
    event_func_1798();
    event_func_1799();
    event_func_1800();
    event_func_1801();
    event_func_1802();
    event_func_1803();
    event_func_1804();
    event_func_1805();
    event_func_1806();
    event_func_1807();
    event_func_1808();
    event_func_1809();
    event_func_1810();
    event_func_1811();
    event_func_1812();
    event_func_1813();
    event_func_1814();
    event_func_1815();
    event_func_1816();
    event_func_1817();
    event_func_1818();
    event_func_1819();
    event_func_1820();
    event_func_1821();
    event_func_1822();
    event_func_3075();
    event_func_3076();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1_end;
    event_func_1825();
    event_func_1826();
    event_func_1827();
    event_func_1828();
    event_func_1829();
    event_func_1830();
    event_func_1831();
    event_func_1832();
    event_func_1833();
    event_func_1834();
    event_func_1835();
    event_func_1836();
    event_func_1837();
    event_func_1838();
    event_func_1839();
    event_func_1840();
    event_func_1841();
    event_func_1842();
    event_func_1843();
    event_func_1844();
    event_func_1845();
    event_func_1846();
    event_func_1847();
    event_func_1848();
    event_func_1849();
    event_func_1850();
    event_func_1851();
    event_func_3078();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1_end;
    event_func_1853();
    event_func_1854();
    event_func_1855();
    event_func_1856();
    event_func_1857();
    event_func_1858();
    event_func_1859();
    event_func_1860();
    event_func_1861();
    event_func_1862();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1_end;
    event_func_1863();
    event_func_1864();
    event_func_1865();
    event_func_1866();
    event_func_1867();
    event_func_1868();
    event_func_1869();
    event_func_1870();
    event_func_1871();
    event_func_1872();
    event_func_1874();
    event_func_1875();
    event_func_1876();
    event_func_1877();
    event_func_1878();
    event_func_1879();
    event_func_1880();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1_end;
    event_func_1881();
    event_func_1882();
    event_func_1883();
    event_func_1884();
    event_func_1885();
    event_func_1886();
    event_func_1887();
    event_func_1888();
    event_func_1889();
    event_func_1890();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1_end;
    event_func_1891();
    event_func_1892();
    event_func_1893();
    event_func_1894();
    event_func_1895();
    event_func_1896();
    event_func_1897();
    event_func_1898();
    event_func_1899();
    event_func_1900();
    event_func_1901();
    event_func_1902();
    event_func_1903();
    event_func_1904();
    event_func_1905();
    event_func_1906();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1_end;
    event_func_1907();
    event_func_1908();
    event_func_1910();
    event_func_1911();
    event_func_1912();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1_end;
    event_func_1913();
    event_func_1914();
    event_func_1915();
    event_func_1916();
    event_func_1917();
    event_func_1918();
    event_func_1919();
    event_func_1920();
    event_func_1921();
    event_func_1922();
    event_func_1923();
    event_func_1924();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end;
    event_func_1925();
    event_func_1927();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end;
    event_func_1928();
    event_func_1929();
    event_func_1930();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end;
    event_func_1931();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end;
    event_func_1932();
    event_func_1933();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1_end;
    event_func_1934();
    event_func_1935();
    event_func_1936();
    event_func_1937();
    event_func_1938();
    event_func_1939();
    event_func_1940();
    event_func_1941();
    event_func_1942();
    event_func_1943();
    event_func_1944();
    event_func_1945();
    event_func_1946();
    event_func_1947();
    event_func_1948();
    event_func_1949();
    event_func_1950();
    event_func_1951();
    event_func_3101();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1_end;
    event_func_1953();
    event_func_1954();
    event_func_1955();
    event_func_1956();
    event_func_1957();
    event_func_1958();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1_end;
    event_func_1959();
    event_func_1960();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1_end;
    event_func_1961();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1_end;
    event_func_1962();
    event_func_1963();
    event_func_1965();
    event_func_1966();
    event_func_1967();
    event_func_1968();
    event_func_1969();
    event_func_1970();
    event_func_1971();
    event_func_1972();
    event_func_1973();
    event_func_1974();
    event_func_1975();
    event_func_1976();
    event_func_1977();
    event_func_1978();
    event_func_1979();
    event_func_4103();
    event_func_4104();
    event_func_1982();
    event_func_4105();
    event_func_4106();
    event_func_4107();
    event_func_1986();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end;
    event_func_1987();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end;
    event_func_1988();
    event_func_4400();
    event_func_1990();
    event_func_1991();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1993();
    event_func_1994();
    event_func_1995();
    event_func_10625();
    event_func_1997();
    event_func_1998();
    event_func_1999();
    event_func_2000();
    event_func_2001();
    event_func_2002();
    event_func_2003();
    event_func_2004();
    event_func_2005();
    event_func_2006();
    event_func_2007();
    event_func_2008();
    event_func_10626();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_3110();
    event_func_2012();
    event_func_10627();
    event_func_2014();
    event_func_2015();
    event_func_2016();
    event_func_2017();
    event_func_2018();
    event_func_2019();
    event_func_2020();
    event_func_2021();
    event_func_2022();
    event_func_2023();
    event_func_2024();
    event_func_2025();
    event_func_2026();
    event_func_10628();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end;
    event_func_2028();
    event_func_2029();
    event_func_2030();
    event_func_2031();
    event_func_2032();
    event_func_2033();
    event_func_2034();
    event_func_2035();
    event_func_2036();
    event_func_2037();
    event_func_2038();
    event_func_2039();
    event_func_2040();
    event_func_2041();
    event_func_2042();
    event_func_2043();
    event_func_2044();
    event_func_2045();
    event_func_2046();
    event_func_2047();
    event_func_2048();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end;
    event_func_2049();
    event_func_2050();
    event_func_2051();
    event_func_2052();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end;
    event_func_2053();
    event_func_2054();
    event_func_2055();
    event_func_2056();
    event_func_2057();
    event_func_2058();
    event_func_2059();
    event_func_2063();
    event_func_2064();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end;
    event_func_2065();
    event_func_2066();
    event_func_2067();
    event_func_2068();
    event_func_2069();
    event_func_2071();
    event_func_2072();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1_end;
    event_func_2073();
    event_func_2074();
    event_func_2075();
    event_func_2076();
    event_func_2077();
    event_func_2078();
    event_func_2079();
    event_func_2080();
    event_func_2081();
    event_func_2082();
    event_func_2083();
    event_func_2084();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1_end: ;
    event_func_2085();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1_end;
    event_func_2086();
    event_func_2087();
    event_func_2088();
    event_func_2089();
    event_func_2090();
    event_func_2091();
    event_func_2092();
    event_func_2093();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1_end;
    event_func_2094();
    event_func_2095();
    event_func_2096();
    event_func_2097();
    event_func_2098();
    event_func_2099();
    event_func_2100();
    event_func_2104();
    event_func_2105();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1_end;
    event_func_2106();
    event_func_2107();
    event_func_2108();
    event_func_2109();
    event_func_2110();
    event_func_2111();
    event_func_2112();
    event_func_2113();
    event_func_2114();
    event_func_2115();
    event_func_2116();
    event_func_2117();
    event_func_2118();
    event_func_2119();
    event_func_2120();
    event_func_2121();
    event_func_2122();
    event_func_2123();
    event_func_2124();
    event_func_2125();
    event_func_2126();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1_end;
    event_func_2127();
    event_func_2128();
    event_func_2129();
    event_func_2130();
    event_func_2131();
    event_func_2132();
    event_func_2133();
    event_func_2134();
    event_func_2135();
    event_func_2136();
    event_func_2137();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_1_end;
    event_func_2138();
    event_func_2139();
    event_func_2140();
    event_func_2141();
    event_func_2142();
    event_func_2143();
    event_func_2144();
    event_func_2145();
    event_func_2146();
    event_func_2147();
    event_func_10629();
    event_func_2149();
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1_end;
    event_func_2150();
    event_func_2151();
    event_func_2152();
    event_func_2153();
    event_func_2154();
    event_func_2155();
    event_func_2156();
    event_func_2157();
    event_func_2158();
    event_func_2159();
    event_func_2160();
    event_func_2161();
    event_func_2162();
    event_func_2163();
    event_func_2164();
    event_func_2165();
    event_func_2166();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1_end;
    event_func_2167();
    event_func_2168();
    event_func_2169();
    event_func_2170();
    event_func_2171();
    event_func_2172();
    event_func_2173();
    event_func_2174();
    event_func_2175();
    event_func_2176();
    event_func_2177();
    event_func_2178();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1_end;
    event_func_2179();
    event_func_2180();
    event_func_2181();
    event_func_2182();
    event_func_2183();
    event_func_2184();
    event_func_2185();
    event_func_2186();
    event_func_2187();
    event_func_2188();
    event_func_2189();
    event_func_2190();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1_end;
    event_func_2191();
    event_func_2192();
    event_func_2193();
    event_func_2194();
    event_func_2195();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1_end;
    event_func_2197();
    event_func_2198();
    event_func_2199();
    event_func_2200();
    event_func_2201();
    event_func_2202();
    event_func_2203();
    event_func_2204();
    event_func_2205();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1_end;
    event_func_2206();
    event_func_2207();
    event_func_2208();
    event_func_2209();
    event_func_2210();
    event_func_2211();
    event_func_2212();
    event_func_2213();
    event_func_2212();
    event_func_2214();
    event_func_2215();
    event_func_2216();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1_end;
    event_func_2217();
    event_func_2218();
    event_func_6372();
    event_func_4943();
    event_func_2219();
    event_func_2220();
    event_func_2221();
    event_func_2222();
    event_func_2223();
    event_func_2224();
    event_func_2225();
    event_func_4944();
    event_func_2226();
    event_func_6373();
    event_func_2227();
    event_func_2228();
    event_func_4946();
    event_func_2229();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1_end;
    event_func_2230();
    event_func_2231();
    event_func_2232();
    event_func_2233();
    event_func_2234();
    event_func_2235();
    event_func_3159();
    event_func_2236();
    event_func_3160();
    event_func_3161();
    event_func_2239();
    event_func_2240();
    event_func_2241();
    event_func_2242();
    event_func_2243();
    event_func_2244();
    event_func_2245();
    event_func_2246();
    event_func_2247();
    event_func_2248();
    event_func_2249();
    event_func_2250();
    event_func_2251();
    event_func_2252();
    event_func_2253();
    event_func_2254();
    event_func_2255();
    event_func_2256();
    event_func_2257();
    event_func_2258();
    event_func_2259();
    event_func_2260();
    event_func_2261();
    event_func_2262();
    event_func_3162();
    event_func_2264();
    event_func_2265();
    event_func_2266();
    event_func_2267();
    event_func_2268();
    event_func_2269();
    event_func_2270();
    event_func_2271();
    event_func_2272();
    event_func_2273();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1_end;
    event_func_2274();
    event_func_2275();
    event_func_2276();
    event_func_2277();
    event_func_2278();
    event_func_3163();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1_end;
    event_func_2279();
    event_func_2280();
    event_func_2281();
    event_func_2282();
    event_func_2283();
    event_func_2284();
    event_func_2285();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1_end;
    event_func_2286();
    event_func_2287();
    event_func_2288();
    event_func_2289();
    event_func_3167();
    event_func_2290();
    event_func_2291();
    event_func_2292();
    event_func_2293();
    event_func_2294();
    event_func_2295();
    event_func_2296();
    event_func_2297();
    event_func_2298();
    event_func_2299();
    event_func_2300();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1_end;
    event_func_2301();
    event_func_2302();
    event_func_2303();
    event_func_2304();
    event_func_2305();
    event_func_2306();
    event_func_2307();
    event_func_2308();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1_end;
    event_func_2309();
    event_func_2310();
    event_func_2311();
    event_func_2312();
    event_func_2313();
    event_func_2314();
    event_func_2315();
    event_func_2316();
    event_func_2317();
    event_func_2318();
    event_func_2319();
    event_func_2320();
    event_func_2321();
    event_func_2322();
    event_func_2323();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_1_end;
    event_func_2326();
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1_end;
    event_func_2327();
    event_func_2328();
    event_func_2329();
    event_func_2330();
    event_func_2331();
    event_func_2332();
    event_func_2333();
    event_func_2334();
    event_func_2335();
    event_func_2336();
    event_func_2337();
    event_func_2338();
    event_func_2339();
    event_func_2340();
    event_func_3168();
    event_func_2342();
    event_func_2343();
    event_func_2344();
    event_func_3169();
    event_func_2346();
    event_func_2347();
    event_func_2348();
    event_func_2349();
    event_func_2350();
    event_func_2351();
    event_func_2352();
    event_func_2353();
    event_func_2354();
    event_func_2355();
    event_func_2356();
    event_func_2357();
    event_func_2358();
    event_func_2359();
    event_func_2360();
    event_func_2361();
    event_func_2362();
    event_func_2363();
    event_func_2364();
    event_func_2365();
    event_func_2366();
    event_func_2367();
    event_func_2368();
    event_func_2369();
    event_func_2370();
    event_func_2371();
    event_func_2372();
    event_func_2373();
    event_func_2374();
    event_func_2375();
    event_func_2376();
    event_func_2377();
    event_func_2378();
    event_func_2379();
    event_func_2380();
    event_func_2381();
    event_func_4750();
    event_func_2383();
    event_func_2384();
    event_func_2385();
    event_func_4751();
    event_func_2387();
    event_func_2388();
    event_func_2389();
    event_func_2390();
    event_func_2391();
    event_func_2392();
    event_func_2393();
    event_func_2394();
    event_func_2395();
    event_func_2396();
    event_func_2397();
    event_func_2398();
    event_func_2399();
    event_func_2400();
    event_func_2401();
    event_func_2402();
    event_func_2403();
    event_func_2404();
    event_func_2405();
    event_func_2406();
    event_func_2407();
    event_func_2408();
    event_func_2409();
    event_func_2410();
    event_func_2411();
    event_func_2412();
    event_func_2413();
    event_func_2414();
    event_func_2415();
    event_func_2416();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1_end;
    event_func_3176();
    event_func_2417();
    event_func_2418();
    event_func_2419();
    event_func_2420();
    event_func_2421();
    event_func_2422();
    event_func_2423();
    event_func_3177();
    event_func_2425();
    event_func_3178();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1_end;
    event_func_2426();
    event_func_2427();
    event_func_2428();
    event_func_2430();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1) goto group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1_end;
    event_func_2431();
    event_func_2432();
    event_func_2433();
    event_func_2434();
    event_func_2435();
    event_func_2436();
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_check_for_being_hurt_1) goto group_main_engine_global_methods_player_player_control_check_for_being_hurt_1_end;
    event_func_2437();
    event_func_2438();
    event_func_2439();
    event_func_2440();
    event_func_2441();
    event_func_2442();
    event_func_2443();
    event_func_2444();
    event_func_2445();
    event_func_1471();
    event_func_1472();
    event_func_2446();
    event_func_2447();
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1_end: ;
    event_func_2448();
    event_func_1331();
    event_func_2449();
    event_func_2450();
    event_func_2451();
    event_func_2452();
    event_func_2453();
    event_func_2454();
    event_func_2455();
    event_func_2456();
    event_func_2457();
    event_func_2458();
    event_func_2459();
    event_func_2460();
    event_func_2461();
    event_func_2462();
    event_func_2463();
    event_func_2464();
    event_func_2465();
    event_func_2466();
    event_func_2467();
    event_func_2468();
    event_func_2469();
    event_func_2470();
    event_func_2472();
    event_func_2473();
    event_func_2474();
    event_func_2475();
    event_func_2476();
    event_func_2477();
    event_func_2478();
    event_func_2479();
    event_func_2480();
    event_func_2481();
    event_func_2482();
    event_func_2483();
    event_func_2484();
    event_func_2485();
    event_func_2486();
    event_func_2487();
    event_func_2488();
    event_func_2489();
    event_func_2490();
    event_func_2491();
    event_func_2492();
    event_func_2493();
    event_func_2494();
    event_func_2495();
    event_func_2496();
    event_func_2497();
    event_func_2498();
    event_func_2499();
    event_func_2500();
    event_func_2501();
    event_func_2502();
    event_func_2503();
    event_func_2504();
    event_func_2505();
    event_func_2506();
    event_func_2507();
    event_func_2508();
    event_func_2509();
    event_func_2510();
    event_func_2511();
    event_func_2512();
    event_func_2513();
    event_func_2514();
    event_func_2515();
    event_func_2516();
    event_func_2517();
    event_func_2518();
    event_func_2519();
    event_func_2520();
    event_func_2521();
    event_func_2522();
    event_func_2523();
    event_func_2524();
    event_func_2525();
    event_func_2526();
    event_func_2527();
    event_func_2528();
    event_func_2529();
    event_func_2530();
    event_func_2531();
    event_func_2532();
    event_func_2533();
    event_func_2534();
    event_func_2535();
    event_func_2536();
    event_func_2537();
    event_func_2538();
    event_func_2539();
    event_func_2540();
    event_func_2541();
    event_func_2542();
    event_func_2543();
    event_func_2544();
    event_func_2545();
    event_func_2546();
    event_func_2547();
    event_func_2548();
    event_func_2549();
    group_main_engine_global_methods_player_1_end: ;
    event_func_2550();
    event_func_2551();
    event_func_2552();
    event_func_2553();
    event_func_2554();
    event_func_2555();
    event_func_2556();
    event_func_2557();
    event_func_2558();
    event_func_2559();
    event_func_2560();
    event_func_2561();
    event_func_2562();
    event_func_2563();
    event_func_2564();
    event_func_2565();
    event_func_2566();
    event_func_2567();
    event_func_2568();
    event_func_2569();
    event_func_2570();
    event_func_2571();
    event_func_2573();
    event_func_2574();
    event_func_2575();
    event_func_2577();
    event_func_2578();
    event_func_2579();
    event_func_2580();
    event_func_2581();
    event_func_2582();
    event_func_2583();
    event_func_2584();
    event_func_2585();
    event_func_2586();
    event_func_2587();
    event_func_2588();
    event_func_2589();
    event_func_2590();
    event_func_2591();
    event_func_2592();
    event_func_2593();
    event_func_2594();
    event_func_2595();
    event_func_2596();
    event_func_2597();
    event_func_2598();
    event_func_2599();
    event_func_2600();
    event_func_2601();
    event_func_2602();
    event_func_2603();
    event_func_2604();
    event_func_2605();
    event_func_2606();
    event_func_2607();
    event_func_2608();
    event_func_2609();
    event_func_2610();
    event_func_2611();
    event_func_2612();
    event_func_2613();
    event_func_2614();
    event_func_2615();
    event_func_2616();
    event_func_2617();
    event_func_2618();
    event_func_2619();
    event_func_2609();
    event_func_2620();
    event_func_2611();
    event_func_2621();
    event_func_2622();
    event_func_2623();
    event_func_2624();
    event_func_2625();
    event_func_2626();
    event_func_2627();
    event_func_2628();
    event_func_2629();
    event_func_2630();
    event_func_3253();
    event_func_3254();
    event_func_3255();
    event_func_3256();
    event_func_3257();
    event_func_3258();
    event_func_3259();
    event_func_3260();
    event_func_3261();
    if (!group_main_engine_global_methods_common_objects_collectables_tao_stone_1) goto group_main_engine_global_methods_common_objects_collectables_tao_stone_1_end;
    event_func_2631();
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1_end: ;
    event_func_3269();
    event_func_2633();
    event_func_2634();
    event_func_2635();
    event_func_2636();
    event_func_2636();
    event_func_2637();
    event_func_2638();
    event_func_2639();
    event_func_2640();
    event_func_2641();
    event_func_2642();
    event_func_2643();
    event_func_2644();
    event_func_2645();
    event_func_2646();
    event_func_2647();
    event_func_2648();
    event_func_2649();
    event_func_2650();
    event_func_2651();
    event_func_2652();
    event_func_2653();
    event_func_2654();
    event_func_2655();
    event_func_2656();
    event_func_2657();
    event_func_2658();
    event_func_2659();
    event_func_2660();
    event_func_2661();
    event_func_2662();
    event_func_2663();
    event_func_2664();
    event_func_2665();
    event_func_2666();
    event_func_2667();
    event_func_2668();
    event_func_2669();
    event_func_2670();
    event_func_2671();
    event_func_2672();
    event_func_2673();
    event_func_2674();
    event_func_2675();
    event_func_2676();
    event_func_2677();
    event_func_2678();
    event_func_2679();
    event_func_2680();
    event_func_2681();
    event_func_2682();
    event_func_2683();
    event_func_2684();
    event_func_2685();
    event_func_2686();
    event_func_2687();
    event_func_2688();
    event_func_2689();
    event_func_2690();
    event_func_2691();
    event_func_2691();
    event_func_2692();
    event_func_2693();
    event_func_2694();
    event_func_2695();
    event_func_2696();
    event_func_3270();
    event_func_4117();
    event_func_3271();
    event_func_3272();
    event_func_3273();
    event_func_3274();
    event_func_3275();
    event_func_3276();
    event_func_2697();
    event_func_2698();
    event_func_2699();
    event_func_2700();
    event_func_2701();
    event_func_2702();
    event_func_2703();
    event_func_2704();
    event_func_2705();
    event_func_2706();
    if (!group_main_engine_global_methods_common_objects_shields_1_wood_shield_1) goto group_main_engine_global_methods_common_objects_shields_1_wood_shield_1_end;
    event_func_2707();
    event_func_2708();
    event_func_2709();
    event_func_2710();
    event_func_2711();
    event_func_2712();
    event_func_2713();
    event_func_2714();
    event_func_2715();
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_2_flame_shield_1) goto group_main_engine_global_methods_common_objects_shields_2_flame_shield_1_end;
    event_func_2716();
    event_func_2717();
    event_func_2718();
    event_func_2719();
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1) goto group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end;
    event_func_2720();
    event_func_2721();
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_4_water_shield_1) goto group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end;
    event_func_2722();
    event_func_2723();
    event_func_2724();
    event_func_2725();
    event_func_2726();
    event_func_2727();
    event_func_2728();
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_5_earth_shield_1) goto group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end;
    event_func_2729();
    event_func_2730();
    event_func_2731();
    event_func_2732();
    event_func_2733();
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end: ;
    event_func_3284();
    event_func_3285();
    event_func_3286();
    event_func_3287();
    event_func_4118();
    event_func_4119();
    event_func_2736();
    event_func_4120();
    event_func_4121();
    event_func_2739();
    event_func_2740();
    event_func_2741();
    event_func_2742();
    event_func_2743();
    event_func_2744();
    event_func_2745();
    event_func_2746();
    event_func_2747();
    event_func_2748();
    event_func_2749();
    event_func_2750();
    event_func_2751();
    event_func_2752();
    event_func_2753();
    event_func_2754();
    event_func_2755();
    event_func_2756();
    event_func_2757();
    event_func_2758();
    event_func_2759();
    event_func_2760();
    event_func_2761();
    event_func_2762();
    event_func_2763();
    event_func_2764();
    event_func_2765();
    event_func_2766();
    event_func_2767();
    event_func_2768();
    event_func_2769();
    event_func_2770();
    event_func_2771();
    event_func_2772();
    event_func_2773();
    event_func_2774();
    event_func_2775();
    event_func_2776();
    event_func_2777();
    event_func_2778();
    event_func_2779();
    event_func_2780();
    event_func_2781();
    event_func_2782();
    event_func_2783();
    event_func_2784();
    event_func_2785();
    event_func_2786();
    event_func_2787();
    event_func_2788();
    event_func_2789();
    event_func_2790();
    event_func_2791();
    event_func_2792();
    event_func_2793();
    event_func_2794();
    event_func_2795();
    event_func_2796();
    event_func_3295();
    event_func_3296();
    event_func_3297();
    event_func_4947();
    event_func_4948();
    event_func_3300();
    event_func_4949();
    event_func_4950();
    event_func_4951();
    event_func_4952();
    event_func_4953();
    event_func_4954();
    event_func_7544();
    event_func_3308();
    event_func_3309();
    event_func_3310();
    event_func_3311();
    event_func_3312();
    event_func_3313();
    event_func_3314();
    event_func_3315();
    event_func_4122();
    event_func_3317();
    event_func_4124();
    event_func_4752();
    event_func_4753();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
    event_func_10047();
    event_func_10048();
    event_func_10049();
    event_func_10050();
    event_func_10051();
    event_func_10052();
    event_func_10053();
    event_func_10054();
    event_func_10055();
    event_func_10056();
    event_func_10057();
    event_func_10058();
    event_func_10059();
    event_func_10060();
    event_func_10061();
    event_func_10630();
    event_func_9980();
    event_func_10063();
    event_func_10064();
    event_func_10065();
    event_func_10066();
    event_func_10067();
    event_func_10068();
    event_func_10069();
    event_func_10070();
    event_func_10071();
    event_func_10116();
    event_func_10117();
    event_func_10118();
    event_func_10119();
    event_func_10120();
    event_func_10121();
    event_func_10122();
    event_func_10123();
    event_func_10124();
    event_func_10125();
    event_func_10126();
    event_func_10631();
    event_func_10128();
    event_func_10129();
    event_func_10130();
    event_func_10131();
    event_func_10132();
    event_func_10133();
    event_func_10134();
    event_func_10135();
    event_func_10096();
    event_func_10097();
    event_func_10098();
    event_func_10099();
    event_func_10100();
    event_func_10101();
    event_func_10102();
    event_func_10103();
    event_func_10104();
    event_func_10105();
    event_func_10106();
    event_func_10632();
    event_func_10108();
    event_func_10109();
    event_func_10110();
    event_func_10111();
    event_func_10112();
    event_func_10113();
    event_func_10114();
    event_func_10115();
    event_func_10136();
    event_func_10137();
    event_func_10138();
    event_func_10139();
    event_func_10140();
    event_func_10141();
    event_func_10142();
    event_func_10143();
    event_func_10144();
    event_func_10145();
    event_func_10146();
    event_func_10147();
    event_func_10148();
    event_func_10149();
    event_func_10150();
    event_func_10151();
    event_func_10633();
    event_func_10153();
    event_func_10154();
    event_func_10155();
    event_func_10156();
    event_func_10278();
    event_func_10279();
    event_func_10280();
    event_func_10281();
    event_func_10282();
    event_func_10283();
    event_func_10284();
    event_func_10285();
    event_func_10286();
    event_func_10287();
    event_func_5957();
    event_func_4196();
    event_func_3334();
    event_func_3335();
    event_func_3336();
    event_func_3627();
    event_func_10634();
    event_func_4206();
    event_func_4207();
    event_func_4208();
    event_func_4209();
    event_func_4210();
    event_func_10635();
    event_func_10158();
    event_func_10159();
    event_func_10160();
    event_func_10161();
    event_func_10162();
    event_func_4211();
    event_func_4212();
    event_func_4213();
    event_func_4214();
    event_func_4215();
    event_func_4216();
    event_func_4217();
    event_func_4218();
    event_func_4219();
    event_func_4220();
    event_func_4221();
    event_func_4222();
    event_func_4223();
    event_func_4224();
    event_func_4225();
    event_func_4440();
    event_func_4441();
    event_func_4226();
    event_func_4227();
    event_func_4228();
    event_func_4229();
    event_func_4230();
    event_func_4231();
    event_func_10452();
    event_func_2802();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4562();
    event_func_10289();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_10636();
    event_func_10637();
    event_func_10638();
    event_func_10639();
    event_func_10640();
    event_func_10641();
    event_func_10642();
    event_func_10643();
    event_func_10644();
    event_func_10645();
    event_func_5261();
    event_func_5262();
    event_func_10646();
    event_func_10647();
    event_func_10185();
    event_func_2832();
    event_func_2833();
    event_func_2834();
    event_func_2835();
    event_func_2836();
    event_func_2837();
    event_func_2838();
    event_func_2839();
    event_func_2840();
    event_func_4889();
    event_func_2842();
    event_func_2843();
    event_func_2844();
    event_func_2845();
    event_func_2846();
    event_func_2847();
    event_func_2848();
    event_func_2849();
    event_func_3578();
    event_func_2850();
    event_func_2851();
    event_func_2852();
    event_func_2853();
    event_func_2854();
    event_func_2855();
    event_func_2856();
    event_func_2857();
    event_func_2858();
    event_func_2859();
    event_func_2860();
    event_func_2861();
    event_func_2862();
    event_func_2863();
    event_func_2864();
    event_func_2865();
    event_func_2866();
    event_func_2867();
    event_func_2868();
    event_func_2869();
    event_func_2870();
    event_func_2871();
    event_func_2872();
    event_func_2873();
    event_func_2874();
    event_func_2875();
    event_func_2876();
    event_func_2877();
    event_func_2878();
    event_func_2879();
    event_func_2880();
    event_func_2881();
    event_func_2882();
    event_func_2883();
    event_func_2884();
    event_func_2885();
    event_func_2886();
    event_func_2917();
    event_func_2918();
    event_func_2919();
    event_func_2920();
    event_func_2921();
    event_func_2922();
    event_func_2923();
    event_func_2924();
    event_func_2925();
    event_func_4299();
    event_func_4300();
    event_func_2927();
    event_func_2928();
    event_func_2929();
    event_func_2930();
    event_func_2932();
    event_func_2933();
    event_func_2934();
    event_func_2935();
    event_func_2936();
    event_func_4301();
    event_func_4302();
    event_func_4303();
    event_func_4304();
    event_func_4305();
    event_func_4306();
    event_func_4307();
    event_func_4308();
    event_func_4309();
    event_func_4310();
    event_func_4311();
    event_func_4312();
    event_func_4313();
    event_func_4314();
    event_func_4315();
    event_func_4316();
    event_func_4317();
    event_func_4318();
    event_func_4319();
    event_func_4320();
    event_func_4321();
    event_func_4322();
    event_func_4323();
    event_func_4324();
    event_func_4325();
    event_func_4326();
    event_func_4327();
    event_func_4328();
    event_func_4329();
    event_func_4330();
    if (!group_main_engine_interface_and_post_processing_methods_timer_1) goto group_main_engine_interface_and_post_processing_methods_timer_1_end;
    event_func_4345();
    group_main_engine_interface_and_post_processing_methods_timer_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_titlecard_1) goto group_main_engine_interface_and_post_processing_methods_titlecard_1_end;
    event_func_4348();
    event_func_4349();
    event_func_4350();
    event_func_4351();
    event_func_4352();
    event_func_4353();
    event_func_4354();
    group_main_engine_interface_and_post_processing_methods_titlecard_1_end: ;
    event_func_4331();
    event_func_4332();
    event_func_4333();
    event_func_4334();
    event_func_4335();
    event_func_4336();
    event_func_4337();
    event_func_4338();
    event_func_4339();
    event_func_4340();
    event_func_4341();
    event_func_4698();
    event_func_4699();
    event_func_4700();
    event_func_4701();
    event_func_4342();
    event_func_4343();
    event_func_4513();
    event_func_4514();
    event_func_4515();
    event_func_4516();
    event_func_4517();
    event_func_4518();
    event_func_2946();
    event_func_2947();
    event_func_2948();
    event_func_2949();
    event_func_3585();
    event_func_2951();
    event_func_2952();
    event_func_2953();
    event_func_3586();
    event_func_3587();
    event_func_3588();
    event_func_10189();
    event_func_10190();
    event_func_10191();
    event_func_10192();
    event_func_10193();
    event_func_10194();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_10648();
    event_func_10649();
    event_func_2956();
    event_func_4357();
    event_func_4358();
    event_func_4359();
    event_func_4360();
    event_func_4361();
    event_func_4362();
    event_func_4363();
    event_func_10650();
    event_func_4364();
    event_func_3596();
    event_func_4898();
    event_func_4366();
    group_pause_1_end: ;
    if (!group_torque_weapon_pause_1) goto group_torque_weapon_pause_1_end;
    event_func_4899();
    event_func_4900();
    event_func_4901();
    event_func_4902();
    event_func_4903();
    event_func_4904();
    event_func_4905();
    event_func_4906();
    group_torque_weapon_pause_1_end: ;
    event_func_145();
    event_func_146();
    event_func_147();
    event_func_148();
    if (!group_pc_controls_input_management_record_input_1) goto group_pc_controls_input_management_record_input_1_end;
    event_func_149();
    if (!group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1) goto group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1_end;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1_end: ;
    if (!group_pc_controls_input_management_record_input_record_input_controller_1) goto group_pc_controls_input_management_record_input_record_input_controller_1_end;
    group_pc_controls_input_management_record_input_record_input_controller_1_end: ;
    event_func_150();
    group_pc_controls_input_management_record_input_1_end: ;
    event_func_151();
    event_func_152();
    event_func_153();
    event_func_154();
    event_func_155();
    event_func_156();
    event_func_157();
    event_func_158();
    event_func_159();
    event_func_160();
    event_func_161();
    event_func_162();
    event_func_163();
    event_func_164();
    event_func_165();
    event_func_166();
    event_func_167();
    event_func_168();
    event_func_169();
    event_func_170();
    event_func_171();
    event_func_172();
    event_func_173();
    event_func_174();
    event_func_175();
    event_func_176();
    event_func_177();
    event_func_178();
    event_func_179();
    event_func_180();
    event_func_181();
    event_func_182();
    event_func_183();
    event_func_184();
    event_func_185();
    event_func_186();
    event_func_187();
    event_func_188();
    event_func_189();
    event_func_190();
    event_func_191();
    event_func_192();
    event_func_193();
    event_func_194();
    event_func_195();
    event_func_196();
    event_func_197();
    event_func_198();
    event_func_199();
    if (!group_mac_controls_1) goto group_mac_controls_1_end;
    event_func_200();
    event_func_201();
    event_func_202();
    event_func_203();
    event_func_204();
    event_func_205();
    event_func_206();
    event_func_207();
    event_func_208();
    event_func_209();
    event_func_210();
    event_func_211();
    event_func_212();
    event_func_213();
    event_func_214();
    event_func_215();
    event_func_216();
    event_func_217();
    event_func_218();
    event_func_219();
    group_mac_controls_1_end: ;
    event_func_996();
    event_func_997();
    event_func_998();
    event_func_999();
    event_func_1000();
    event_func_220();
    if (!group_sound_events_lilac_1) goto group_sound_events_lilac_1_end;
    group_sound_events_lilac_1_end: ;
    if (!group_sound_events_spade_1) goto group_sound_events_spade_1_end;
    group_sound_events_spade_1_end: ;
    if (!group_sound_events_carol_1) goto group_sound_events_carol_1_end;
    group_sound_events_carol_1_end: ;
    if (!group_sound_events_milla_1) goto group_sound_events_milla_1_end;
    group_sound_events_milla_1_end: ;
    if (!group_sound_events_torque_1) goto group_sound_events_torque_1_end;
    group_sound_events_torque_1_end: ;
    if (!group_debug_mode_1) goto group_debug_mode_1_end;
    event_func_221();
    event_func_3601();
    if (!group_debug_mode_debugging_1) goto group_debug_mode_debugging_1_end;
    event_func_3602();
    event_func_692();
    event_func_693();
    event_func_694();
    event_func_695();
    event_func_223();
    event_func_1001();
    event_func_1002();
    event_func_1003();
    event_func_696();
    event_func_3603();
    group_debug_mode_debugging_1_end: ;
    group_debug_mode_1_end: ;
    event_func_224();
    event_func_225();
    event_func_226();
    event_func_227();
    event_func_2965();
    event_func_2931();
}
void Frames::handle_frame_43_pre_events()
{
    event_func_2962();
}
void Frames::event_func_10651()
{
    // event 2_42
    {
        if (!(group_main_engine_1)) goto event_2_42_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 1600);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 58);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 24);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(7, 0);
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_2_42_end: ;
}
void Frames::event_func_10652()
{
    // event 19_42
    {
        if (!(group_main_engine_1)) goto event_19_42_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(3, 1);
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(4, 0.94);
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->alterables->values.set(3, 0.85);
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->alterables->values.set(4, 0.85);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(3, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(4, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(3, 0.95);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(4, 0.95);
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->alterables->values.set(3, 1);
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->alterables->values.set(4, 0);
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(6, -4*(1-((SystemBox*)*it)->alterables->values.get(3)));
        }
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->alterables->values.set(3, 0.8);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->alterables->values.set(4, 0.85);
    }
    event_19_42_end: ;
}
void Frames::event_func_10653()
{
    // event 1695_42
    {
        if (!(group_main_engine_1)) goto event_1695_42_end;
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(12, ((SystemBox*)*it)->alterables->values.get(2));
        }
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1));
        }
    }
    event_1695_42_end: ;
}
void Frames::on_frame_43_start_events()
{
    event_func_4522();
    event_func_10651();
    event_func_2971();
    event_func_2972();
    event_func_2973();
    event_func_2974();
    event_func_2975();
    event_func_2976();
    event_func_2977();
    event_func_2978();
    event_func_2979();
    event_func_2980();
    event_func_2981();
    event_func_2982();
    event_func_2983();
    event_func_2984();
    event_func_3608();
    event_func_10652();
    event_func_3610();
    event_func_4372();
    event_func_4373();
    event_func_2985();
    event_func_2986();
    event_func_2987();
    event_func_2988();
    event_func_2989();
    event_func_2990();
    event_func_2991();
    event_func_2992();
    event_func_2993();
    event_func_2994();
    event_func_2995();
    event_func_2996();
    event_func_2997();
    event_func_3613();
    event_func_3614();
    event_func_10209();
    event_func_10210();
    event_func_10375();
    event_func_10376();
    event_func_2998();
    event_func_2999();
    event_func_10653();
    event_func_4382();
    event_func_4383();
    event_func_4384();
    event_func_10380();
    event_func_5120();
    event_func_4535();
    event_func_4532();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_43_init()
{
    index = 42;
    width = 10240;
    height = 2600;
    virtual_width = 10240;
    virtual_height = 2600;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_43_images();
    flush_image_cache();
    layers.resize(8);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 1.0, 1.0, true, false, false);
    layers[2].init(2, 1.0, 1.0, true, false, false);
    layers[3].init(3, 1.0, 1.0, true, false, false);
    layers[4].init(4, 1.0, 1.0, true, false, false);
    layers[5].init(5, 1.0, 1.0, true, false, false);
    layers[6].init(6, 0.0, 0.0, true, false, false);
    layers[7].init(7, 1.0, 1.0, true, false, false);
    #ifdef CHOWDREN_HAS_MRT
    #endif
    #ifdef CHOWDREN_IS_3DS
    #endif
    static ObjectList* qualifier_26_instances[] = {&jcwaterstream4_2425_instances, &jcwaterstream3_2426_instances, &jcwaterstream6_2427_instances, &jcwaterstream5_2428_instances, &jcwaterstream2_2429_instances, &jcwaterstream1_2432_instances, NULL};
    qualifier_26.set(6, &qualifier_26_instances[0]);
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, NULL};
    qualifier_8.set(9, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesup_577_instances, &hazardspikesdown_578_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, NULL};
    qualifier_9.set(32, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemybullfrag_2433_instances, &enemybuoybuoy_2434_instances, &enemymeteorroller_2437_instances, &enemysharktorpedo_2439_instances, &enemybubblorbiter_2459_instances, NULL};
    qualifier_20.set(5, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece1_2_instances, &levelparallaxpiece0_484_instances, &levelparallaxpiece2_486_instances, &levelparallaxpiece5_529_instances, &levelparallaxpiece6_530_instances, &levelparallaxpiece7_782_instances, NULL};
    qualifier_0.set(6, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesup_577_instances, &enemybullfragmask_2435_instances, &hazardspikesdown_578_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, &levelicebarrier_2472_instances, NULL};
    qualifier_7.set(28, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_4.set(34, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_14.set(1, &qualifier_14_instances[0]);
    static ObjectList* qualifier_15_instances[] = {&laddertop_374_instances, &mastergroupsb_402_instances, NULL};
    qualifier_15.set(2, &qualifier_15_instances[0]);
    static ObjectList* qualifier_16_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_16.set(1, &qualifier_16_instances[0]);
    static ObjectList* qualifier_17_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_17.set(1, &qualifier_17_instances[0]);
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_10.set(3, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_11.set(3, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, NULL};
    qualifier_12.set(2, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, NULL};
    qualifier_13.set(1, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_2333(0, 0), 0);
    add_background_object(create_levelparallaxpiece2_2334(0, 96), 0);
    add_background_object(create_levelparallaxpiece1_2(0, 208), 0);
    add_background_object(create_levelparallaxpiece5_2335(0, 104), 0);
    add_background_object(create_levelparallaxpiece7_2515(0, 200), 0);
    add_background_object(create_jcoceanbottom_2516(0, 1872), 0);
    add_background_object(create_levelparallaxpiece6_2337(0, 1600), 0);
    add_object(create_levelparalaxwatersurface_7(0, 445), 0);
    add_background_object(create_jcrockpillar1_2360(496, 928), 2);
    add_background_object(create_jcrockpillar2_2373(496, 624), 2);
    add_background_object(create_jcrockpillar1_2360(496, 1552), 2);
    add_background_object(create_jcrockpillar2_2373(496, 1248), 2);
    add_background_object(create_jcrockpillar1_2360(496, 2176), 2);
    add_background_object(create_jcrockpillar2_2373(496, 1872), 2);
    add_background_object(create_jcrockpillar1_2360(496, 304), 2);
    add_background_object(create_jcrockpillar2_2373(496, 0), 2);
    add_background_object(create_jcrockpillar1_2360(992, 776), 2);
    add_background_object(create_jcrockpillar2_2373(992, 472), 2);
    add_background_object(create_jcrockpillar1_2360(992, 1400), 2);
    add_background_object(create_jcrockpillar2_2373(992, 1096), 2);
    add_background_object(create_jcrockpillar1_2360(992, 2024), 2);
    add_background_object(create_jcrockpillar2_2373(992, 1720), 2);
    add_background_object(create_jcrockpillar1_2360(992, 152), 2);
    add_background_object(create_jcrockpillar2_2373(992, -152), 2);
    add_background_object(create_jcrockpillar1_2360(1776, 928), 2);
    add_background_object(create_jcrockpillar2_2373(1776, 624), 2);
    add_background_object(create_jcrockpillar1_2360(1776, 1552), 2);
    add_background_object(create_jcrockpillar2_2373(1776, 1248), 2);
    add_background_object(create_jcrockpillar1_2360(1776, 2176), 2);
    add_background_object(create_jcrockpillar2_2373(1776, 1872), 2);
    add_background_object(create_jcrockpillar1_2360(1776, 304), 2);
    add_background_object(create_jcrockpillar2_2373(1776, 0), 2);
    add_background_object(create_jcrockpillar1_2360(2272, 776), 2);
    add_background_object(create_jcrockpillar2_2373(2272, 472), 2);
    add_background_object(create_jcrockpillar1_2360(2272, 1400), 2);
    add_background_object(create_jcrockpillar2_2373(2272, 1096), 2);
    add_background_object(create_jcrockpillar1_2360(2272, 2024), 2);
    add_background_object(create_jcrockpillar2_2373(2272, 1720), 2);
    add_background_object(create_jcrockpillar1_2360(2272, 152), 2);
    add_background_object(create_jcrockpillar2_2373(2272, -152), 2);
    add_background_object(create_jcrockpillar1_2360(3056, 928), 2);
    add_background_object(create_jcrockpillar2_2373(3056, 624), 2);
    add_background_object(create_jcrockpillar1_2360(3056, 1552), 2);
    add_background_object(create_jcrockpillar2_2373(3056, 1248), 2);
    add_background_object(create_jcrockpillar1_2360(3056, 2176), 2);
    add_background_object(create_jcrockpillar2_2373(3056, 1872), 2);
    add_background_object(create_jcrockpillar1_2360(3056, 304), 2);
    add_background_object(create_jcrockpillar2_2373(3056, 0), 2);
    add_background_object(create_jcrockpillar1_2360(3552, 776), 2);
    add_background_object(create_jcrockpillar2_2373(3552, 472), 2);
    add_background_object(create_jcrockpillar1_2360(3552, 1400), 2);
    add_background_object(create_jcrockpillar2_2373(3552, 1096), 2);
    add_background_object(create_jcrockpillar1_2360(3552, 2024), 2);
    add_background_object(create_jcrockpillar2_2373(3552, 1720), 2);
    add_background_object(create_jcrockpillar1_2360(3552, 152), 2);
    add_background_object(create_jcrockpillar2_2373(3552, -152), 2);
    add_background_object(create_jcrockpillar1_2360(4336, 928), 2);
    add_background_object(create_jcrockpillar2_2373(4336, 624), 2);
    add_background_object(create_jcrockpillar1_2360(4336, 1552), 2);
    add_background_object(create_jcrockpillar2_2373(4336, 1248), 2);
    add_background_object(create_jcrockpillar1_2360(4336, 2176), 2);
    add_background_object(create_jcrockpillar2_2373(4336, 1872), 2);
    add_background_object(create_jcrockpillar1_2360(4336, 304), 2);
    add_background_object(create_jcrockpillar2_2373(4336, 0), 2);
    add_background_object(create_jcrockpillar1_2360(4832, 776), 2);
    add_background_object(create_jcrockpillar2_2373(4832, 472), 2);
    add_background_object(create_jcrockpillar1_2360(4832, 1400), 2);
    add_background_object(create_jcrockpillar2_2373(4832, 1096), 2);
    add_background_object(create_jcrockpillar1_2360(4832, 2024), 2);
    add_background_object(create_jcrockpillar2_2373(4832, 1720), 2);
    add_background_object(create_jcrockpillar1_2360(4832, 152), 2);
    add_background_object(create_jcrockpillar2_2373(4832, -152), 2);
    add_background_object(create_jcrockpillar1_2360(5616, 928), 2);
    add_background_object(create_jcrockpillar2_2373(5616, 624), 2);
    add_background_object(create_jcrockpillar1_2360(5616, 1552), 2);
    add_background_object(create_jcrockpillar2_2373(5616, 1248), 2);
    add_background_object(create_jcrockpillar1_2360(5616, 2176), 2);
    add_background_object(create_jcrockpillar2_2373(5616, 1872), 2);
    add_background_object(create_jcrockpillar1_2360(5616, 304), 2);
    add_background_object(create_jcrockpillar2_2373(5616, 0), 2);
    add_background_object(create_jcrockpillar1_2360(6112, 776), 2);
    add_background_object(create_jcrockpillar2_2373(6112, 472), 2);
    add_background_object(create_jcrockpillar1_2360(6112, 1400), 2);
    add_background_object(create_jcrockpillar2_2373(6112, 1096), 2);
    add_background_object(create_jcrockpillar1_2360(6112, 2024), 2);
    add_background_object(create_jcrockpillar2_2373(6112, 1720), 2);
    add_background_object(create_jcrockpillar1_2360(6112, 152), 2);
    add_background_object(create_jcrockpillar2_2373(6112, -152), 2);
    add_background_object(create_jcrockpillar1_2360(6896, 928), 2);
    add_background_object(create_jcrockpillar2_2373(6896, 624), 2);
    add_background_object(create_jcrockpillar1_2360(6896, 1552), 2);
    add_background_object(create_jcrockpillar2_2373(6896, 1248), 2);
    add_background_object(create_jcrockpillar1_2360(6896, 2176), 2);
    add_background_object(create_jcrockpillar2_2373(6896, 1872), 2);
    add_background_object(create_jcrockpillar1_2360(6896, 304), 2);
    add_background_object(create_jcrockpillar2_2373(6896, 0), 2);
    add_background_object(create_jcrockpillar1_2360(7392, 776), 2);
    add_background_object(create_jcrockpillar2_2373(7392, 472), 2);
    add_background_object(create_jcrockpillar1_2360(7392, 1400), 2);
    add_background_object(create_jcrockpillar2_2373(7392, 1096), 2);
    add_background_object(create_jcrockpillar1_2360(7392, 2024), 2);
    add_background_object(create_jcrockpillar2_2373(7392, 1720), 2);
    add_background_object(create_jcrockpillar1_2360(7392, 152), 2);
    add_background_object(create_jcrockpillar2_2373(7392, -152), 2);
    add_background_object(create_jcrockpillar1_2360(8176, 928), 2);
    add_background_object(create_jcrockpillar2_2373(8176, 624), 2);
    add_background_object(create_jcrockpillar1_2360(8176, 1552), 2);
    add_background_object(create_jcrockpillar2_2373(8176, 1248), 2);
    add_background_object(create_jcrockpillar1_2360(8176, 2176), 2);
    add_background_object(create_jcrockpillar2_2373(8176, 1872), 2);
    add_background_object(create_jcrockpillar1_2360(8176, 304), 2);
    add_background_object(create_jcrockpillar2_2373(8176, 0), 2);
    add_background_object(create_jcrockpillar1_2360(8672, 776), 2);
    add_background_object(create_jcrockpillar2_2373(8672, 472), 2);
    add_background_object(create_jcrockpillar1_2360(8672, 1400), 2);
    add_background_object(create_jcrockpillar2_2373(8672, 1096), 2);
    add_background_object(create_jcrockpillar1_2360(8672, 2024), 2);
    add_background_object(create_jcrockpillar2_2373(8672, 1720), 2);
    add_background_object(create_jcrockpillar1_2360(8672, 152), 2);
    add_background_object(create_jcrockpillar2_2373(8672, -152), 2);
    add_background_object(create_jcrockpillar1_2360(9456, 928), 2);
    add_background_object(create_jcrockpillar2_2373(9456, 624), 2);
    add_background_object(create_jcrockpillar1_2360(9456, 1552), 2);
    add_background_object(create_jcrockpillar2_2373(9456, 1248), 2);
    add_background_object(create_jcrockpillar1_2360(9456, 2176), 2);
    add_background_object(create_jcrockpillar2_2373(9456, 1872), 2);
    add_background_object(create_jcrockpillar1_2360(9456, 304), 2);
    add_background_object(create_jcrockpillar2_2373(9456, 0), 2);
    add_background_object(create_jcrockpillar1_2360(9952, 776), 2);
    add_background_object(create_jcrockpillar2_2373(9952, 472), 2);
    add_background_object(create_jcrockpillar1_2360(9952, 1400), 2);
    add_background_object(create_jcrockpillar2_2373(9952, 1096), 2);
    add_background_object(create_jcrockpillar1_2360(9952, 2024), 2);
    add_background_object(create_jcrockpillar2_2373(9952, 1720), 2);
    add_background_object(create_jcrockpillar1_2360(9952, 152), 2);
    add_background_object(create_jcrockpillar2_2373(9952, -152), 2);
    add_background_object(create_jcrockpillar1_2360(10736, 928), 2);
    add_background_object(create_jcrockpillar2_2373(10736, 624), 2);
    add_background_object(create_jcrockpillar1_2360(10736, 1552), 2);
    add_background_object(create_jcrockpillar2_2373(10736, 1248), 2);
    add_background_object(create_jcrockpillar1_2360(10736, 2176), 2);
    add_background_object(create_jcrockpillar2_2373(10736, 1872), 2);
    add_background_object(create_jcrockpillar1_2360(10736, 304), 2);
    add_background_object(create_jcrockpillar2_2373(10736, 0), 2);
    add_background_object(create_jcrockpillar1_2360(11232, 776), 2);
    add_background_object(create_jcrockpillar2_2373(11232, 472), 2);
    add_background_object(create_jcrockpillar1_2360(11232, 1400), 2);
    add_background_object(create_jcrockpillar2_2373(11232, 1096), 2);
    add_background_object(create_jcrockpillar1_2360(11232, 2024), 2);
    add_background_object(create_jcrockpillar2_2373(11232, 1720), 2);
    add_background_object(create_jcrockpillar1_2360(11232, 152), 2);
    add_background_object(create_jcrockpillar2_2373(11232, -152), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_link_369(96, -184), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_laddertop_374(-108, 519), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-148, 340), 2);
    add_object(create_shieldmagnetic_334(-132, 348), 2);
    add_object(create_shieldwater_335(-84, 348), 2);
    add_object(create_shieldflamefront_333(-100, 348), 2);
    add_object(create_monitorkeystone_581(-216, 176), 2);
    add_object(create_objectfuel_547(-148, 524), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_jcsub7_2484(9904, 1592), 3);
    add_background_object(create_jcsub10_2485(9904, 1976), 3);
    add_background_object(create_jcsub10_2485(9904, 1912), 3);
    add_background_object(create_jcsub10_2485(9904, 1848), 3);
    add_background_object(create_jcsub10_2485(9904, 1784), 3);
    add_background_object(create_jcsub10_2485(9904, 1720), 3);
    add_background_object(create_jcsub10_2485(9904, 1656), 3);
    add_background_object(create_jcsub10_2485(9904, 2040), 3);
    add_background_object(create_jcsub12_2494(9904, 2104), 3);
    add_background_object(create_jcsub18_2486(9232, 1912), 3);
    add_background_object(create_jcsub18_2486(9232, 1976), 3);
    add_background_object(create_jcsub18_2486(9232, 1784), 3);
    add_background_object(create_jcsub18_2486(9232, 1848), 3);
    add_background_object(create_jcsub10_2485(9264, 1912), 3);
    add_background_object(create_jcsub10_2485(9264, 1848), 3);
    add_background_object(create_jcsub10_2485(9264, 1784), 3);
    add_background_object(create_jcsub10_2485(9264, 1976), 3);
    add_background_object(create_jcsub12_2494(9264, 2104), 3);
    add_background_object(create_jcsub10_2485(9264, 2040), 3);
    add_background_object(create_jcsubtanker5_2482(8512, 1912), 3);
    add_background_object(create_jcsubtanker6_2483(8576, 1912), 3);
    add_background_object(create_jcsubtanker5_2482(8512, 1848), 3);
    add_background_object(create_jcsubtanker6_2483(8576, 1848), 3);
    add_background_object(create_jcsub10_2485(6832, 2040), 3);
    add_background_object(create_jcsubtanker5_2482(7072, 1816), 3);
    add_background_object(create_jcsubtanker6_2483(7120, 1816), 3);
    add_background_object(create_jcsubtanker5_2482(6856, 1784), 3);
    add_background_object(create_jcsubtanker5_2482(6856, 1848), 3);
    add_background_object(create_jcsubtanker5_2482(6856, 1912), 3);
    add_background_object(create_jcsubtanker6_2483(6920, 1784), 3);
    add_background_object(create_jcsubtanker6_2483(6920, 1848), 3);
    add_background_object(create_jcsubtanker6_2483(6920, 1912), 3);
    add_background_object(create_jcsub17_2491(6800, 2040), 3);
    add_background_object(create_jcsub12_2494(6832, 2104), 3);
    add_background_object(create_jcsub7_2484(6832, 1976), 3);
    add_background_object(create_jcsub7_2484(7472, 1592), 3);
    add_background_object(create_jcsub10_2485(7472, 1656), 3);
    add_background_object(create_jcsub9_2495(7568, 1656), 3);
    add_background_object(create_jcsub10_2485(7472, 1720), 3);
    add_background_object(create_jcsub12_2494(7472, 1784), 3);
    add_background_object(create_jcsub12_2494(6832, 1720), 3);
    add_background_object(create_jcsub10_2485(6832, 1528), 3);
    add_background_object(create_jcsub10_2485(6832, 1592), 3);
    add_background_object(create_jcsub10_2485(6832, 1656), 3);
    add_background_object(create_jcsub7_2484(6832, 1464), 3);
    add_background_object(create_jcsub12_2494(6320, 1720), 3);
    add_background_object(create_jcsub10_2485(6320, 1528), 3);
    add_background_object(create_jcsub10_2485(6320, 1592), 3);
    add_background_object(create_jcsub10_2485(6320, 1656), 3);
    add_background_object(create_jcsub7_2484(6320, 1464), 3);
    add_background_object(create_jcsub12_2494(5808, 1720), 3);
    add_background_object(create_jcsub10_2485(5808, 1528), 3);
    add_background_object(create_jcsub10_2485(5808, 1592), 3);
    add_background_object(create_jcsub10_2485(5808, 1656), 3);
    add_background_object(create_jcsub7_2484(5808, 1464), 3);
    add_background_object(create_jcsub18_2486(5392, 1720), 3);
    add_background_object(create_jcsub10_2485(5424, 1528), 3);
    add_background_object(create_jcsub10_2485(5424, 1592), 3);
    add_background_object(create_jcsub10_2485(5424, 1656), 3);
    add_background_object(create_jcsub10_2485(5424, 1720), 3);
    add_background_object(create_jcsub10_2485(5424, 1464), 3);
    add_background_object(create_jcsub18_2486(5392, 1464), 3);
    add_background_object(create_jcsub12_2494(5296, 1720), 3);
    add_background_object(create_jcsub10_2485(5296, 1528), 3);
    add_background_object(create_jcsub10_2485(5296, 1592), 3);
    add_background_object(create_jcsub10_2485(5296, 1656), 3);
    add_background_object(create_jcsub7_2484(5296, 1464), 3);
    add_background_object(create_jcsub8_2498(5392, 1464), 3);
    add_background_object(create_jcsubtanker6_2483(2504, 1816), 3);
    add_background_object(create_jcsubtanker6_2483(2504, 1880), 3);
    add_background_object(create_jcsubtanker5_2482(2448, 1752), 3);
    add_background_object(create_jcsubtanker6_2483(2496, 1752), 3);
    add_background_object(create_jcsub10_2485(4912, 1720), 3);
    add_background_object(create_jcsub10_2485(4912, 1656), 3);
    add_background_object(create_jcsub10_2485(4912, 1528), 3);
    add_background_object(create_jcsub10_2485(4912, 1592), 3);
    add_background_object(create_jcsubtanker5_2482(3352, 2232), 3);
    add_background_object(create_jcsubtanker6_2483(3416, 2232), 3);
    add_background_object(create_jcsubtanker5_2482(3352, 2168), 3);
    add_background_object(create_jcsubtanker6_2483(3416, 2168), 3);
    add_background_object(create_jcsub1_2492(4376, 1656), 3);
    add_background_object(create_jcsub2_2493(4376, 1720), 3);
    add_background_object(create_jcsub12_2494(4152, 2104), 3);
    add_background_object(create_jcsub10_2485(4152, 2040), 3);
    add_background_object(create_jcsubfin1_2496(1680, 1696), 3);
    add_background_object(create_jcsub11_2499(2720, 2104), 3);
    add_background_object(create_jcsub11_2499(2720, 2168), 3);
    add_background_object(create_jcsub11_2499(2720, 2240), 3);
    add_background_object(create_jcsub11_2499(2720, 2040), 3);
    add_background_object(create_jcsubfin2_2518(2520, 1832), 3);
    add_background_object(create_jcsubfin3_2519(2776, 2040), 3);
    add_background_object(create_jcsubfin4_2520(-160, 2064), 3);
    add_background_object(create_jcsubtanker5_2482(1872, 1656), 3);
    add_background_object(create_jcsubtanker6_2483(1936, 1656), 3);
    add_background_object(create_jcsubtanker5_2482(2184, 1720), 3);
    add_background_object(create_jcsubtanker6_2483(2248, 1720), 3);
    add_background_object(create_jcsubsupportback_2487(1536, 1760), 3);
    add_background_object(create_jcsubsupportback_2487(1536, 1696), 3);
    add_background_object(create_jcsubsupportback_2487(1424, 1760), 3);
    add_background_object(create_jcsubsupportback_2487(1424, 1696), 3);
    add_background_object(create_jcsubsupportback_2487(1064, 1552), 3);
    add_background_object(create_jcsubsupportback_2487(1176, 1552), 3);
    add_background_object(create_seedspawnerstalk_2423(10944, -136), 3);
    add_background_object(create_jcsub12_2494(2488, 1976), 3);
    add_background_object(create_jcsub7_2484(2488, 1912), 3);
    add_background_object(create_jcsub1_2492(-304, 2192), 3);
    add_background_object(create_jcsub10_2485(-400, 2200), 3);
    add_background_object(create_jcsub11_2499(-176, 2168), 3);
    add_background_object(create_jcsub12_2494(-336, 2352), 3);
    add_background_object(create_jcsub13_2510(-160, 2232), 3);
    add_background_object(create_jcsub14_2508(-496, 2296), 3);
    add_background_object(create_jcsub15_2509(-536, 2280), 3);
    add_background_object(create_jcsub16_2501(-496, 2328), 3);
    add_background_object(create_jcsub17_2491(-456, 2320), 3);
    add_background_object(create_jcsub18_2486(-472, 2304), 3);
    add_background_object(create_jcsub19_2521(-344, 2320), 3);
    add_background_object(create_jcsub2_2493(-288, 2304), 3);
    add_background_object(create_jcsub20_2503(-472, 2312), 3);
    add_background_object(create_jcsub7_2484(-232, 2360), 3);
    add_background_object(create_jcsub8_2498(-208, 2248), 3);
    add_background_object(create_jcsub9_2495(-368, 2248), 3);
    add_background_object(create_jcsubfin1_2496(-496, 2320), 3);
    add_background_object(create_jcsubfin2_2497(-576, 2368), 3);
    add_background_object(create_jcsubfin3_2488(-592, 2320), 3);
    add_background_object(create_jcsubfin4_2489(-488, 2328), 3);
    add_background_object(create_jcsubfin5_2490(-504, 2328), 3);
    add_background_object(create_jcsubsupportback_2487(-504, 2368), 3);
    add_background_object(create_jcsubsupportfront_2513(-456, 2344), 3);
    add_background_object(create_jcsubtanker5_2482(-480, 2336), 3);
    add_background_object(create_jcsubtanker6_2483(-488, 2344), 3);
    add_background_object(create_jcsubtanker1_2500(-488, 2344), 3);
    add_background_object(create_jcsubtanker2_2502(-472, 2360), 3);
    add_background_object(create_jcsubtanker3_2506(-464, 2352), 3);
    add_background_object(create_jcsubtanker4_2504(-480, 2376), 3);
    add_background_object(create_jcsubtanker5_2505(-432, 2360), 3);
    add_background_object(create_jcsub10_2485(840, 1784), 3);
    add_background_object(create_jcsub10_2485(840, 1848), 3);
    add_background_object(create_jcsub12_2494(840, 1912), 3);
    add_background_object(create_jcsub10_2485(840, 1720), 3);
    add_background_object(create_jcsub10_2485(840, 1656), 3);
    add_background_object(create_jcsub7_2484(840, 1592), 3);
    add_background_object(create_jcsub1_2492(64, 1592), 3);
    add_background_object(create_jcsub2_2493(64, 1848), 3);
    add_background_object(create_jcsub9_2495(64, 1656), 3);
    add_background_object(create_jcsub1_2492(192, 1592), 3);
    add_background_object(create_jcsub9_2495(192, 1656), 3);
    add_background_object(create_jcsub9_2495(64, 1720), 3);
    add_background_object(create_jcsub9_2495(192, 1720), 3);
    add_background_object(create_jcsub9_2495(64, 1784), 3);
    add_background_object(create_jcsub9_2495(192, 1784), 3);
    add_background_object(create_jcsub2_2493(192, 1848), 3);
    add_background_object(create_jcsub1_2492(320, 1592), 3);
    add_background_object(create_jcsub9_2495(320, 1656), 3);
    add_background_object(create_jcsub1_2492(448, 1592), 3);
    add_background_object(create_jcsub9_2495(448, 1656), 3);
    add_background_object(create_jcsub9_2495(320, 1720), 3);
    add_background_object(create_jcsub9_2495(448, 1720), 3);
    add_background_object(create_jcsub9_2495(320, 1784), 3);
    add_background_object(create_jcsub9_2495(448, 1784), 3);
    add_background_object(create_jcsub2_2493(320, 1848), 3);
    add_background_object(create_jcsub2_2493(448, 1848), 3);
    add_background_object(create_jcsub1_2492(-64, 1592), 3);
    add_background_object(create_jcsub2_2493(-64, 1848), 3);
    add_background_object(create_jcsub9_2495(-64, 1656), 3);
    add_background_object(create_jcsub9_2495(-64, 1720), 3);
    add_background_object(create_jcsub9_2495(-64, 1784), 3);
    add_background_object(create_jcsub2_2493(688, 1784), 3);
    add_background_object(create_jcsub13_2510(816, 1784), 3);
    add_background_object(create_jcsub9_2495(688, 1720), 3);
    add_background_object(create_jcsub11_2499(816, 1720), 3);
    add_background_object(create_jcsub9_2495(688, 1656), 3);
    add_background_object(create_jcsub11_2499(816, 1656), 3);
    add_background_object(create_jcsub9_2495(688, 1592), 3);
    add_background_object(create_jcsub11_2499(816, 1592), 3);
    add_background_object(create_jcsub10_2485(592, 1592), 3);
    add_background_object(create_jcsub10_2485(592, 1656), 3);
    add_background_object(create_jcsub10_2485(592, 1720), 3);
    add_background_object(create_jcsub12_2494(592, 1784), 3);
    add_background_object(create_jcsub11_2499(576, 1656), 3);
    add_background_object(create_jcsub11_2499(576, 1720), 3);
    add_background_object(create_jcsub11_2499(576, 1784), 3);
    add_background_object(create_jcsub8_2498(576, 1592), 3);
    add_background_object(create_jcsub13_2510(576, 1848), 3);
    add_background_object(create_jcsub9_2495(688, 1528), 3);
    add_background_object(create_jcsub11_2499(816, 1528), 3);
    add_background_object(create_jcsub10_2485(592, 1528), 3);
    add_background_object(create_jcsub9_2495(688, 1464), 3);
    add_background_object(create_jcsub11_2499(816, 1464), 3);
    add_background_object(create_jcsub10_2485(592, 1464), 3);
    add_background_object(create_jcsub18_2486(560, 1464), 3);
    add_background_object(create_jcsub18_2486(560, 1528), 3);
    add_background_object(create_jcsub17_2491(560, 1400), 3);
    add_background_object(create_jcsub7_2484(592, 1400), 3);
    add_background_object(create_jcsub1_2492(688, 1400), 3);
    add_background_object(create_jcsub8_2498(816, 1400), 3);
    add_background_object(create_jcsubtanker1_2500(640, 1560), 3);
    add_background_object(create_jcsubtanker2_2502(704, 1560), 3);
    add_background_object(create_jcsub16_2501(640, 1576), 3);
    add_background_object(create_jcsub16_2501(704, 1576), 3);
    add_background_object(create_jcsub14_2508(640, 1536), 3);
    add_background_object(create_jcsub15_2509(704, 1536), 3);
    add_background_object(create_jcsubtanker4_2504(592, 1336), 3);
    add_background_object(create_jcsubtanker5_2505(656, 1336), 3);
    add_background_object(create_jcsubtanker4_2504(592, 1272), 3);
    add_background_object(create_jcsubtanker5_2505(656, 1272), 3);
    add_background_object(create_jcsubtanker2_2502(720, 1256), 3);
    add_background_object(create_jcsubtanker3_2506(592, 1256), 3);
    add_background_object(create_jcsubtanker3_2506(528, 1256), 3);
    add_background_object(create_jcsubtanker3_2506(464, 1256), 3);
    add_background_object(create_jcsubtanker1_2500(400, 1256), 3);
    add_background_object(create_jcsubtanker2_2502(248, 1256), 3);
    add_background_object(create_jcsubtanker3_2506(184, 1256), 3);
    add_background_object(create_jcsubtanker1_2500(120, 1256), 3);
    add_background_object(create_jcsubtanker5_2482(416, 1272), 3);
    add_background_object(create_jcsubtanker6_2483(480, 1272), 3);
    add_background_object(create_jcsubtanker5_2482(416, 1336), 3);
    add_background_object(create_jcsubtanker6_2483(480, 1336), 3);
    add_background_object(create_jcsubtanker5_2482(416, 1400), 3);
    add_background_object(create_jcsubtanker6_2483(480, 1400), 3);
    add_background_object(create_jcsubtanker5_2482(416, 1464), 3);
    add_background_object(create_jcsubtanker6_2483(480, 1464), 3);
    add_background_object(create_jcsubtanker5_2482(416, 1528), 3);
    add_background_object(create_jcsubtanker6_2483(480, 1528), 3);
    add_background_object(create_jcsubtanker5_2482(152, 1272), 3);
    add_background_object(create_jcsubtanker6_2483(216, 1272), 3);
    add_background_object(create_jcsubtanker5_2482(152, 1336), 3);
    add_background_object(create_jcsubtanker6_2483(216, 1336), 3);
    add_background_object(create_jcsubtanker5_2482(152, 1400), 3);
    add_background_object(create_jcsubtanker6_2483(216, 1400), 3);
    add_background_object(create_jcsubtanker5_2482(152, 1464), 3);
    add_background_object(create_jcsubtanker6_2483(216, 1464), 3);
    add_background_object(create_jcsubtanker5_2482(152, 1528), 3);
    add_background_object(create_jcsubtanker6_2483(216, 1528), 3);
    add_background_object(create_jcladder_2507(360, 1256), 3);
    add_background_object(create_jcladder_2507(360, 1288), 3);
    add_background_object(create_jcladder_2507(360, 1320), 3);
    add_background_object(create_jcladder_2507(360, 1352), 3);
    add_background_object(create_jcladder_2507(360, 1384), 3);
    add_background_object(create_jcladder_2507(360, 1416), 3);
    add_background_object(create_jcsubtanker3_2506(656, 1256), 3);
    add_background_object(create_jcsubtanker6_2483(720, 1272), 3);
    add_background_object(create_jcsubtanker6_2483(720, 1336), 3);
    add_background_object(create_jcsub20_2503(808, 1912), 3);
    add_background_object(create_jcsub18_2486(808, 1848), 3);
    add_background_object(create_jcsub9_2495(936, 1784), 3);
    add_background_object(create_jcsub9_2495(936, 1720), 3);
    add_background_object(create_jcsub9_2495(936, 1656), 3);
    add_background_object(create_jcsub1_2492(936, 1592), 3);
    add_background_object(create_jcsub9_2495(936, 1848), 3);
    add_background_object(create_jcsub2_2493(936, 1912), 3);
    add_background_object(create_jcsubfin2_2518(872, 1496), 3);
    add_background_object(create_jcsub9_2495(1064, 1784), 3);
    add_background_object(create_jcsub9_2495(1064, 1720), 3);
    add_background_object(create_jcsub9_2495(1064, 1656), 3);
    add_background_object(create_jcsub1_2492(1064, 1592), 3);
    add_background_object(create_jcsub9_2495(1064, 1848), 3);
    add_background_object(create_jcsub2_2493(1064, 1912), 3);
    add_background_object(create_jcsub10_2485(1216, 1912), 3);
    add_background_object(create_jcsub12_2494(1216, 1976), 3);
    add_background_object(create_jcsub10_2485(1216, 1848), 3);
    add_background_object(create_jcsub7_2484(1216, 1784), 3);
    add_background_object(create_jcsub13_2510(1192, 1912), 3);
    add_background_object(create_jcsub11_2499(1192, 1848), 3);
    add_background_object(create_jcsub11_2499(1192, 1784), 3);
    add_background_object(create_jcsub11_2499(1192, 1720), 3);
    add_background_object(create_jcsub11_2499(1192, 1656), 3);
    add_background_object(create_jcsub8_2498(1192, 1592), 3);
    add_background_object(create_jcsub20_2503(1184, 1976), 3);
    add_background_object(create_jcsub9_2495(1312, 1912), 3);
    add_background_object(create_jcsub9_2495(1312, 1848), 3);
    add_background_object(create_jcsub1_2492(1312, 1784), 3);
    add_background_object(create_jcsub2_2493(1312, 1976), 3);
    add_background_object(create_jcsubfin2_2518(1248, 1688), 3);
    add_background_object(create_jcsub9_2495(1440, 1912), 3);
    add_background_object(create_jcsub9_2495(1440, 1848), 3);
    add_background_object(create_jcsub1_2492(1440, 1784), 3);
    add_background_object(create_jcsub2_2493(1440, 1976), 3);
    add_background_object(create_jcsub17_2491(1008, 1280), 3);
    add_background_object(create_jcsub7_2484(1040, 1280), 3);
    add_background_object(create_jcsub1_2492(1136, 1280), 3);
    add_background_object(create_jcsub8_2498(1264, 1280), 3);
    add_background_object(create_jcsub9_2495(1136, 1344), 3);
    add_background_object(create_jcsub11_2499(1264, 1344), 3);
    add_background_object(create_jcsub10_2485(1040, 1344), 3);
    add_background_object(create_jcsub18_2486(1008, 1344), 3);
    add_background_object(create_jcsub12_2494(1040, 1408), 3);
    add_background_object(create_jcsub20_2503(1008, 1408), 3);
    add_background_object(create_jcsub2_2493(1136, 1408), 3);
    add_background_object(create_jcsub13_2510(1264, 1408), 3);
    add_background_object(create_jcsub17_2491(1368, 1488), 3);
    add_background_object(create_jcsub7_2484(1400, 1488), 3);
    add_background_object(create_jcsub1_2492(1496, 1488), 3);
    add_background_object(create_jcsub8_2498(1624, 1488), 3);
    add_background_object(create_jcsub9_2495(1496, 1552), 3);
    add_background_object(create_jcsub11_2499(1624, 1552), 3);
    add_background_object(create_jcsub10_2485(1400, 1552), 3);
    add_background_object(create_jcsub18_2486(1368, 1552), 3);
    add_background_object(create_jcsub12_2494(1400, 1616), 3);
    add_background_object(create_jcsub20_2503(1368, 1616), 3);
    add_background_object(create_jcsub2_2493(1496, 1616), 3);
    add_background_object(create_jcsub13_2510(1624, 1616), 3);
    add_background_object(create_jcsub9_2495(1568, 1912), 3);
    add_background_object(create_jcsub9_2495(1568, 1848), 3);
    add_background_object(create_jcsub1_2492(1568, 1784), 3);
    add_background_object(create_jcsub2_2493(1568, 1976), 3);
    add_background_object(create_jcsub9_2495(1696, 1912), 3);
    add_background_object(create_jcsub9_2495(1696, 1848), 3);
    add_background_object(create_jcsub1_2492(1696, 1784), 3);
    add_background_object(create_jcsub2_2493(1696, 1976), 3);
    add_background_object(create_jcsub9_2495(1824, 1912), 3);
    add_background_object(create_jcsub9_2495(1824, 1848), 3);
    add_background_object(create_jcsub1_2492(1824, 1784), 3);
    add_background_object(create_jcsub2_2493(1824, 1976), 3);
    add_background_object(create_jcsubfin2_2497(1776, 1688), 3);
    add_background_object(create_jcsubfin3_2488(1872, 1688), 3);
    add_background_object(create_jcsubfin4_2489(2000, 1696), 3);
    add_background_object(create_jcsubfin5_2490(2128, 1752), 3);
    add_background_object(create_jcsub9_2495(1952, 1912), 3);
    add_background_object(create_jcsub9_2495(1952, 1848), 3);
    add_background_object(create_jcsub1_2492(1952, 1784), 3);
    add_background_object(create_jcsub2_2493(1952, 1976), 3);
    add_background_object(create_jcsub9_2495(2080, 1912), 3);
    add_background_object(create_jcsub9_2495(2080, 1848), 3);
    add_background_object(create_jcsub1_2492(2080, 1784), 3);
    add_background_object(create_jcsub2_2493(2080, 1976), 3);
    add_background_object(create_jcsub9_2495(2208, 1912), 3);
    add_background_object(create_jcsub9_2495(2208, 1848), 3);
    add_background_object(create_jcsub1_2492(2208, 1784), 3);
    add_background_object(create_jcsub2_2493(2208, 1976), 3);
    add_background_object(create_jcsub9_2495(2336, 1912), 3);
    add_background_object(create_jcsub9_2495(2336, 1848), 3);
    add_background_object(create_jcsub1_2492(2336, 1784), 3);
    add_background_object(create_jcsub2_2493(2336, 1976), 3);
    add_background_object(create_jcsubsupportback_2487(1064, 1488), 3);
    add_background_object(create_jcsubsupportback_2487(1176, 1488), 3);
    add_background_object(create_jcsub16_2501(1080, 1760), 3);
    add_background_object(create_jcsub16_2501(1144, 1760), 3);
    add_background_object(create_jcsub16_2501(1184, 1888), 3);
    add_background_object(create_jcsub16_2501(1248, 1888), 3);
    add_background_object(create_jcsub16_2501(1464, 1904), 3);
    add_background_object(create_jcsub16_2501(1528, 1904), 3);
    add_background_object(create_jcsub16_2501(1592, 1904), 3);
    add_background_object(create_jcsubtanker1_2500(1840, 1576), 3);
    add_background_object(create_jcsubtanker3_2506(1904, 1576), 3);
    add_background_object(create_jcsubtanker2_2502(1968, 1576), 3);
    add_background_object(create_jcsubtanker5_2482(1872, 1512), 3);
    add_background_object(create_jcsubtanker6_2483(1936, 1512), 3);
    add_background_object(create_jcsubtanker5_2482(1872, 1448), 3);
    add_background_object(create_jcsubtanker6_2483(1936, 1448), 3);
    add_background_object(create_jcsubtanker1_2500(1840, 1432), 3);
    add_background_object(create_jcsubtanker3_2506(1904, 1432), 3);
    add_background_object(create_jcsubtanker2_2502(1968, 1432), 3);
    add_background_object(create_jcsubtanker5_2482(1872, 1368), 3);
    add_background_object(create_jcsubtanker6_2483(1936, 1368), 3);
    add_background_object(create_jcsubtanker5_2482(1872, 1304), 3);
    add_background_object(create_jcsubtanker6_2483(1936, 1304), 3);
    add_background_object(create_jcsubtanker1_2500(1840, 1288), 3);
    add_background_object(create_jcsubtanker3_2506(1904, 1288), 3);
    add_background_object(create_jcsubtanker2_2502(1968, 1288), 3);
    add_background_object(create_jcsubtanker5_2482(1872, 1224), 3);
    add_background_object(create_jcsubtanker6_2483(1936, 1224), 3);
    add_background_object(create_jcsubtanker5_2482(1872, 1160), 3);
    add_background_object(create_jcsubtanker6_2483(1936, 1160), 3);
    add_background_object(create_jcsubtanker1_2500(1840, 1144), 3);
    add_background_object(create_jcsubtanker3_2506(1904, 1144), 3);
    add_background_object(create_jcsubtanker2_2502(1968, 1144), 3);
    add_background_object(create_jcsubtanker1_2500(2152, 1576), 3);
    add_background_object(create_jcsubtanker3_2506(2216, 1576), 3);
    add_background_object(create_jcsubtanker2_2502(2280, 1576), 3);
    add_background_object(create_jcsubtanker5_2482(2184, 1512), 3);
    add_background_object(create_jcsubtanker6_2483(2248, 1512), 3);
    add_background_object(create_jcsubtanker5_2482(2184, 1448), 3);
    add_background_object(create_jcsubtanker6_2483(2248, 1448), 3);
    add_background_object(create_jcsubtanker1_2500(2152, 1432), 3);
    add_background_object(create_jcsubtanker3_2506(2216, 1432), 3);
    add_background_object(create_jcsubtanker2_2502(2280, 1432), 3);
    add_background_object(create_jcsubtanker1_2500(2184, 1144), 3);
    add_background_object(create_jcsubtanker2_2502(2248, 1144), 3);
    add_background_object(create_jcsubtanker4_2504(2184, 1224), 3);
    add_background_object(create_jcsubtanker5_2505(2248, 1224), 3);
    add_background_object(create_jcsubtanker4_2504(2184, 1160), 3);
    add_background_object(create_jcsubtanker5_2505(2248, 1160), 3);
    add_background_object(create_jcsubtanker1_2500(2184, 1000), 3);
    add_background_object(create_jcsubtanker2_2502(2248, 1000), 3);
    add_background_object(create_jcsubtanker4_2504(2184, 1080), 3);
    add_background_object(create_jcsubtanker5_2505(2248, 1080), 3);
    add_background_object(create_jcsubtanker4_2504(2184, 1016), 3);
    add_background_object(create_jcsubtanker5_2505(2248, 1016), 3);
    add_background_object(create_jcsubtanker1_2500(2184, 888), 3);
    add_background_object(create_jcsubtanker2_2502(2248, 888), 3);
    add_background_object(create_jcsubtanker1_2500(2152, 984), 3);
    add_background_object(create_jcsubtanker2_2502(2280, 984), 3);
    add_background_object(create_jcsubtanker3_2506(2216, 984), 3);
    add_background_object(create_jcsubtanker1_2500(2120, 968), 3);
    add_background_object(create_jcsubtanker3_2506(2184, 968), 3);
    add_background_object(create_jcsubtanker2_2502(2312, 968), 3);
    add_background_object(create_jcsubtanker3_2506(2248, 968), 3);
    add_background_object(create_jcsubtanker1_2500(2088, 952), 3);
    add_background_object(create_jcsubtanker3_2506(2152, 952), 3);
    add_background_object(create_jcsubtanker2_2502(2344, 952), 3);
    add_background_object(create_jcsubtanker3_2506(2280, 952), 3);
    add_background_object(create_jcsubtanker3_2506(2216, 952), 3);
    add_background_object(create_jcsubtanker1_2500(2152, 936), 3);
    add_background_object(create_jcsubtanker3_2506(2216, 936), 3);
    add_background_object(create_jcsubtanker2_2502(2280, 936), 3);
    add_background_object(create_jcsubtanker1_2500(2152, 920), 3);
    add_background_object(create_jcsubtanker2_2502(2280, 920), 3);
    add_background_object(create_jcsubtanker3_2506(2216, 920), 3);
    add_background_object(create_jcsubtanker1_2500(2184, 904), 3);
    add_background_object(create_jcsubtanker2_2502(2248, 904), 3);
    add_background_object(create_jcsubtanker5_2482(2184, 1656), 3);
    add_background_object(create_jcsubtanker6_2483(2248, 1656), 3);
    add_background_object(create_jcsubtanker5_2482(2184, 1592), 3);
    add_background_object(create_jcsubtanker6_2483(2248, 1592), 3);
    add_background_object(create_jcsubtanker5_2482(1872, 1592), 3);
    add_background_object(create_jcsubtanker6_2483(1936, 1592), 3);
    add_background_object(create_jcsub16_2501(2152, 1864), 3);
    add_background_object(create_jcsub16_2501(2216, 1864), 3);
    add_background_object(create_jcsub16_2501(2280, 1864), 3);
    add_background_object(create_jcsub17_2491(2592, 2040), 3);
    add_background_object(create_jcsub7_2484(2624, 2040), 3);
    add_background_object(create_jcsub8_2498(2720, 2040), 3);
    add_background_object(create_jcsub12_2494(2624, 2104), 3);
    add_background_object(create_jcsub20_2503(2592, 2104), 3);
    add_background_object(create_jcsub13_2510(2720, 2104), 3);
    add_background_object(create_jcsub8_2498(2464, 1784), 3);
    add_background_object(create_jcsub13_2510(2464, 1976), 3);
    add_background_object(create_jcsub11_2499(2464, 1848), 3);
    add_background_object(create_jcsub11_2499(2464, 1912), 3);
    add_background_object(create_jcsub1_2492(2584, 1912), 3);
    add_background_object(create_jcsub1_2492(2712, 1912), 3);
    add_background_object(create_jcsub2_2493(2584, 1976), 3);
    add_background_object(create_jcsub2_2493(2712, 1976), 3);
    add_background_object(create_jcsub8_2498(2840, 1912), 3);
    add_background_object(create_jcsub13_2510(2840, 1976), 3);
    add_background_object(create_jcsub17_2491(2592, 2168), 3);
    add_background_object(create_jcsub7_2484(2624, 2168), 3);
    add_background_object(create_jcsub12_2494(2624, 2232), 3);
    add_background_object(create_jcsub20_2503(2592, 2232), 3);
    add_background_object(create_jcsub8_2498(2720, 2168), 3);
    add_background_object(create_jcsub13_2510(2720, 2232), 3);
    add_background_object(create_jcsub1_2492(2720, 2296), 3);
    add_background_object(create_jcsub2_2493(2720, 2360), 3);
    add_background_object(create_jcsub17_2491(2592, 2296), 3);
    add_background_object(create_jcsub7_2484(2624, 2296), 3);
    add_background_object(create_jcsub12_2494(2624, 2360), 3);
    add_background_object(create_jcsub20_2503(2592, 2360), 3);
    add_background_object(create_jcsub1_2492(3616, 2296), 3);
    add_background_object(create_jcsub2_2493(3616, 2360), 3);
    add_background_object(create_jcsub8_2498(3872, 2296), 3);
    add_background_object(create_jcsub13_2510(3872, 2360), 3);
    add_background_object(create_jcsub1_2492(2848, 2296), 3);
    add_background_object(create_jcsub2_2493(2848, 2360), 3);
    add_background_object(create_jcsub1_2492(2976, 2296), 3);
    add_background_object(create_jcsub2_2493(2976, 2360), 3);
    add_background_object(create_jcsub17_2491(3672, 2168), 3);
    add_background_object(create_jcsub7_2484(3704, 2168), 3);
    add_background_object(create_jcsub12_2494(3704, 2232), 3);
    add_background_object(create_jcsub20_2503(3672, 2232), 3);
    add_background_object(create_jcsub1_2492(3800, 2168), 3);
    add_background_object(create_jcsub2_2493(3800, 2232), 3);
    add_background_object(create_jcsub8_2498(4056, 2168), 3);
    add_background_object(create_jcsub13_2510(4056, 2232), 3);
    add_background_object(create_jcsub17_2491(3256, 2040), 3);
    add_background_object(create_jcsub7_2484(3288, 2040), 3);
    add_background_object(create_jcsub12_2494(3288, 2104), 3);
    add_background_object(create_jcsub20_2503(3256, 2104), 3);
    add_background_object(create_jcsub1_2492(3384, 2040), 3);
    add_background_object(create_jcsub2_2493(3384, 2104), 3);
    add_background_object(create_jcsub8_2498(3512, 2040), 3);
    add_background_object(create_jcsub13_2510(3512, 2104), 3);
    add_background_object(create_jcsubfin2_2518(2776, 2200), 3);
    add_background_object(create_jcsubtanker1_2500(2152, 1288), 3);
    add_background_object(create_jcsubtanker3_2506(2216, 1288), 3);
    add_background_object(create_jcsubtanker5_2482(2184, 1368), 3);
    add_background_object(create_jcsubtanker6_2483(2248, 1368), 3);
    add_background_object(create_jcsubtanker5_2482(2184, 1304), 3);
    add_background_object(create_jcsubtanker6_2483(2248, 1304), 3);
    add_background_object(create_jcsub1_2492(3104, 2296), 3);
    add_background_object(create_jcsub2_2493(3104, 2360), 3);
    add_background_object(create_jcsub1_2492(3232, 2296), 3);
    add_background_object(create_jcsub2_2493(3232, 2360), 3);
    add_background_object(create_jcsub1_2492(3360, 2296), 3);
    add_background_object(create_jcsub2_2493(3360, 2360), 3);
    add_background_object(create_jcsub1_2492(3488, 2296), 3);
    add_background_object(create_jcsub2_2493(3488, 2360), 3);
    add_background_object(create_jcsubfin1_2496(3608, 2200), 3);
    add_background_object(create_jcsubsupportback_2487(3296, 2168), 3);
    add_background_object(create_jcsubsupportback_2487(3296, 2232), 3);
    add_background_object(create_jcsub17_2491(3632, 1784), 3);
    add_background_object(create_jcsub7_2484(3664, 1784), 3);
    add_background_object(create_jcsub12_2494(3664, 1848), 3);
    add_background_object(create_jcsub20_2503(3632, 1848), 3);
    add_background_object(create_jcsub1_2492(3760, 1784), 3);
    add_background_object(create_jcsub2_2493(3760, 1848), 3);
    add_background_object(create_jcsub8_2498(3888, 1784), 3);
    add_background_object(create_jcsub13_2510(3888, 1848), 3);
    add_background_object(create_jcsub17_2491(3872, 2040), 3);
    add_background_object(create_jcsub7_2484(3904, 2040), 3);
    add_background_object(create_jcsub12_2494(3904, 2104), 3);
    add_background_object(create_jcsub20_2503(3872, 2104), 3);
    add_background_object(create_jcsub1_2492(4000, 2040), 3);
    add_background_object(create_jcsub2_2493(4000, 2104), 3);
    add_background_object(create_jcsub8_2498(4128, 2040), 3);
    add_background_object(create_jcsub13_2510(4128, 2104), 3);
    add_background_object(create_jcsub1_2492(3928, 2168), 3);
    add_background_object(create_jcsub2_2493(3928, 2232), 3);
    add_background_object(create_jcsub1_2492(3744, 2296), 3);
    add_background_object(create_jcsub2_2493(3744, 2360), 3);
    add_background_object(create_jcsub1_2492(4248, 1656), 3);
    add_background_object(create_jcsub2_2493(4248, 2104), 3);
    add_background_object(create_jcsub9_2495(4248, 1720), 3);
    add_background_object(create_jcsub9_2495(4248, 2040), 3);
    add_background_object(create_jcsub10_2485(4152, 1720), 3);
    add_background_object(create_jcsub18_2486(4120, 1720), 3);
    add_background_object(create_jcsub17_2491(4120, 1656), 3);
    add_background_object(create_jcsub7_2484(4152, 1656), 3);
    add_background_object(create_jcsub9_2495(4248, 1784), 3);
    add_background_object(create_jcsub10_2485(4152, 1784), 3);
    add_background_object(create_jcsub18_2486(4120, 1784), 3);
    add_background_object(create_jcsub9_2495(4248, 1976), 3);
    add_background_object(create_jcsub10_2485(4152, 1976), 3);
    add_background_object(create_jcsub18_2486(4120, 1976), 3);
    add_background_object(create_jcsub9_2495(4248, 1848), 3);
    add_background_object(create_jcsub10_2485(4152, 1848), 3);
    add_background_object(create_jcsub18_2486(4120, 1848), 3);
    add_background_object(create_jcsub9_2495(4248, 1912), 3);
    add_background_object(create_jcsub10_2485(4152, 1912), 3);
    add_background_object(create_jcsub18_2486(4120, 1912), 3);
    add_background_object(create_jcsub8_2498(4376, 1656), 3);
    add_background_object(create_jcsub13_2510(4376, 2104), 3);
    add_background_object(create_jcsub11_2499(4376, 1720), 3);
    add_background_object(create_jcsub11_2499(4376, 1784), 3);
    add_background_object(create_jcsub11_2499(4376, 1848), 3);
    add_background_object(create_jcsub11_2499(4376, 1912), 3);
    add_background_object(create_jcsub11_2499(4376, 1976), 3);
    add_background_object(create_jcsub11_2499(4376, 2040), 3);
    add_background_object(create_jcsub17_2491(3736, 1336), 3);
    add_background_object(create_jcsub7_2484(3768, 1336), 3);
    add_background_object(create_jcsub12_2494(3768, 1400), 3);
    add_background_object(create_jcsub20_2503(3736, 1400), 3);
    add_background_object(create_jcsub1_2492(3992, 1336), 3);
    add_background_object(create_jcsub2_2493(3992, 1400), 3);
    add_background_object(create_jcsub8_2498(4248, 1336), 3);
    add_background_object(create_jcsub13_2510(4248, 1400), 3);
    add_background_object(create_jcsub1_2492(4120, 1336), 3);
    add_background_object(create_jcsub2_2493(4120, 1400), 3);
    add_background_object(create_jcsub1_2492(3864, 1336), 3);
    add_background_object(create_jcsub2_2493(3864, 1400), 3);
    add_background_object(create_jcsubsupportback_2487(3784, 1464), 3);
    add_background_object(create_jcsubsupportback_2487(3784, 1528), 3);
    add_background_object(create_jcsubsupportback_2487(3784, 1592), 3);
    add_background_object(create_jcsubsupportback_2487(3784, 1656), 3);
    add_background_object(create_jcsubsupportback_2487(3784, 1720), 3);
    add_background_object(create_jcsubsupportback_2487(4168, 1464), 3);
    add_background_object(create_jcsubsupportback_2487(4168, 1528), 3);
    add_background_object(create_jcsubsupportback_2487(4168, 1592), 3);
    add_background_object(create_jcsub17_2491(4376, 1528), 3);
    add_background_object(create_jcsub7_2484(4408, 1528), 3);
    add_background_object(create_jcsub12_2494(4408, 1592), 3);
    add_background_object(create_jcsub20_2503(4376, 1592), 3);
    add_background_object(create_jcsub1_2492(4632, 1528), 3);
    add_background_object(create_jcsub2_2493(4632, 1592), 3);
    add_background_object(create_jcsub8_2498(4888, 1528), 3);
    add_background_object(create_jcsub13_2510(4888, 1592), 3);
    add_background_object(create_jcsub1_2492(4760, 1528), 3);
    add_background_object(create_jcsub2_2493(4760, 1592), 3);
    add_background_object(create_jcsub1_2492(4504, 1528), 3);
    add_background_object(create_jcsub2_2493(4504, 1592), 3);
    add_background_object(create_jcsub1_2492(4504, 1656), 3);
    add_background_object(create_jcsub2_2493(4504, 1720), 3);
    add_background_object(create_jcsub1_2492(4632, 1656), 3);
    add_background_object(create_jcsub2_2493(4632, 1720), 3);
    add_background_object(create_jcsub8_2498(4888, 1656), 3);
    add_background_object(create_jcsub13_2510(4888, 1720), 3);
    add_background_object(create_jcsubtanker5_2482(3032, 2232), 3);
    add_background_object(create_jcsubtanker6_2483(3096, 2232), 3);
    add_background_object(create_jcsubtanker5_2482(3032, 2168), 3);
    add_background_object(create_jcsubtanker6_2483(3096, 2168), 3);
    add_background_object(create_jcsubtanker5_2482(3032, 2104), 3);
    add_background_object(create_jcsubtanker6_2483(3096, 2104), 3);
    add_background_object(create_jcsubtanker5_2482(3032, 2040), 3);
    add_background_object(create_jcsubtanker6_2483(3096, 2040), 3);
    add_background_object(create_jcsubtanker5_2482(3032, 1976), 3);
    add_background_object(create_jcsubtanker6_2483(3096, 1976), 3);
    add_background_object(create_jcsubtanker5_2482(3032, 1912), 3);
    add_background_object(create_jcsubtanker6_2483(3096, 1912), 3);
    add_background_object(create_jcsubtanker5_2482(3032, 1848), 3);
    add_background_object(create_jcsubtanker6_2483(3096, 1848), 3);
    add_background_object(create_jcsubtanker5_2482(3032, 1784), 3);
    add_background_object(create_jcsubtanker6_2483(3096, 1784), 3);
    add_background_object(create_jcsubtanker5_2482(3352, 1976), 3);
    add_background_object(create_jcsubtanker6_2483(3416, 1976), 3);
    add_background_object(create_jcsubtanker5_2482(3352, 1912), 3);
    add_background_object(create_jcsubtanker6_2483(3416, 1912), 3);
    add_background_object(create_jcsubtanker5_2482(3352, 1848), 3);
    add_background_object(create_jcsubtanker6_2483(3416, 1848), 3);
    add_background_object(create_jcsubtanker5_2482(3352, 1784), 3);
    add_background_object(create_jcsubtanker6_2483(3416, 1784), 3);
    add_background_object(create_jcsubtanker5_2482(3032, 1720), 3);
    add_background_object(create_jcsubtanker6_2483(3096, 1720), 3);
    add_background_object(create_jcsubtanker5_2482(3032, 1656), 3);
    add_background_object(create_jcsubtanker6_2483(3096, 1656), 3);
    add_background_object(create_jcsubtanker5_2482(3352, 1720), 3);
    add_background_object(create_jcsubtanker6_2483(3416, 1720), 3);
    add_background_object(create_jcsubtanker5_2482(3352, 1656), 3);
    add_background_object(create_jcsubtanker6_2483(3416, 1656), 3);
    add_background_object(create_jcsubtanker5_2482(3032, 1592), 3);
    add_background_object(create_jcsubtanker6_2483(3096, 1592), 3);
    add_background_object(create_jcsubtanker5_2482(3032, 1528), 3);
    add_background_object(create_jcsubtanker6_2483(3096, 1528), 3);
    add_background_object(create_jcsubtanker5_2482(3352, 1592), 3);
    add_background_object(create_jcsubtanker6_2483(3416, 1592), 3);
    add_background_object(create_jcsubtanker5_2482(3352, 1528), 3);
    add_background_object(create_jcsubtanker6_2483(3416, 1528), 3);
    add_background_object(create_jcsubtanker5_2482(3032, 1464), 3);
    add_background_object(create_jcsubtanker6_2483(3096, 1464), 3);
    add_background_object(create_jcsubtanker5_2482(3032, 1400), 3);
    add_background_object(create_jcsubtanker6_2483(3096, 1400), 3);
    add_background_object(create_jcsubtanker5_2482(3352, 1464), 3);
    add_background_object(create_jcsubtanker6_2483(3416, 1464), 3);
    add_background_object(create_jcsubtanker5_2482(3352, 1400), 3);
    add_background_object(create_jcsubtanker6_2483(3416, 1400), 3);
    add_background_object(create_jcsubtanker1_2500(3000, 1384), 3);
    add_background_object(create_jcsubtanker3_2506(3064, 1384), 3);
    add_background_object(create_jcsubtanker2_2502(3128, 1384), 3);
    add_background_object(create_jcsubtanker1_2500(3320, 1384), 3);
    add_background_object(create_jcsubtanker3_2506(3384, 1384), 3);
    add_background_object(create_jcsubtanker2_2502(3448, 1384), 3);
    add_background_object(create_jcsub1_2492(4760, 1656), 3);
    add_background_object(create_jcsub2_2493(4760, 1720), 3);
    add_background_object(create_jcsub1_2492(5008, 1400), 3);
    add_background_object(create_jcsub9_2495(5008, 1528), 3);
    add_background_object(create_jcsub17_2491(4880, 1400), 3);
    add_background_object(create_jcsub7_2484(4912, 1400), 3);
    add_background_object(create_jcsub9_2495(5008, 1592), 3);
    add_background_object(create_jcsub21_2511(5264, 1400), 3);
    add_background_object(create_jcsub11_2499(5264, 1528), 3);
    add_background_object(create_jcsub11_2499(5264, 1592), 3);
    add_background_object(create_jcsub9_2495(5008, 1656), 3);
    add_background_object(create_jcsub11_2499(5264, 1656), 3);
    add_background_object(create_jcsub12_2494(4912, 1784), 3);
    add_background_object(create_jcsub2_2493(5008, 1784), 3);
    add_background_object(create_jcsub13_2510(5264, 1784), 3);
    add_background_object(create_jcsub9_2495(5008, 1720), 3);
    add_background_object(create_jcsub11_2499(5264, 1720), 3);
    add_background_object(create_jcsub20_2503(4880, 1784), 3);
    add_background_object(create_jcsub1_2492(5136, 1400), 3);
    add_background_object(create_jcsub9_2495(5136, 1528), 3);
    add_background_object(create_jcsub9_2495(5136, 1592), 3);
    add_background_object(create_jcsub9_2495(5136, 1656), 3);
    add_background_object(create_jcsub2_2493(5136, 1784), 3);
    add_background_object(create_jcsub9_2495(5136, 1720), 3);
    add_background_object(create_jcsub10_2485(4912, 1464), 3);
    add_background_object(create_jcsub9_2495(5008, 1464), 3);
    add_background_object(create_jcsub11_2499(5264, 1464), 3);
    add_background_object(create_jcsub9_2495(5136, 1464), 3);
    add_background_object(create_jcsub18_2486(4880, 1464), 3);
    add_background_object(create_jcsubtanker5_2482(2640, 1592), 3);
    add_background_object(create_jcsubtanker6_2483(2688, 1592), 3);
    add_background_object(create_jcsubtanker5_2482(2640, 1528), 3);
    add_background_object(create_jcsubtanker6_2483(2688, 1528), 3);
    add_background_object(create_jcsubtanker3_2506(2632, 1288), 3);
    add_background_object(create_jcsubtanker2_2502(2696, 1288), 3);
    add_background_object(create_jcsubtanker5_2482(2632, 1848), 3);
    add_background_object(create_jcsubtanker6_2483(2696, 1848), 3);
    add_background_object(create_jcsubtanker5_2482(2640, 1784), 3);
    add_background_object(create_jcsubtanker6_2483(2688, 1784), 3);
    add_background_object(create_jcsubtanker5_2482(2640, 1720), 3);
    add_background_object(create_jcsubtanker6_2483(2688, 1720), 3);
    add_background_object(create_jcsubtanker5_2482(2640, 1656), 3);
    add_background_object(create_jcsubtanker6_2483(2688, 1656), 3);
    add_background_object(create_jcsubtanker4_2504(2632, 1304), 3);
    add_background_object(create_jcsubtanker5_2505(2696, 1304), 3);
    add_background_object(create_jcsubtanker4_2504(2632, 1384), 3);
    add_background_object(create_jcsubtanker5_2505(2696, 1384), 3);
    add_background_object(create_jcsubtanker4_2504(2632, 1464), 3);
    add_background_object(create_jcsubtanker5_2505(2696, 1464), 3);
    add_background_object(create_jcsubtanker3_2506(2504, 1288), 3);
    add_background_object(create_jcsubtanker1_2500(2640, 1368), 3);
    add_background_object(create_jcsubtanker2_2502(2688, 1368), 3);
    add_background_object(create_jcsubtanker2_2502(2688, 1448), 3);
    add_background_object(create_jcsubtanker3_2506(2568, 1288), 3);
    add_background_object(create_jcsubtanker4_2504(2440, 1224), 3);
    add_background_object(create_jcsubtanker5_2505(2504, 1224), 3);
    add_background_object(create_jcsubtanker4_2504(2568, 1224), 3);
    add_background_object(create_jcsubtanker5_2505(2632, 1224), 3);
    add_background_object(create_jcsubtanker1_2500(2440, 1208), 3);
    add_background_object(create_jcsubtanker2_2502(2632, 1208), 3);
    add_background_object(create_jcsubtanker3_2506(2504, 1208), 3);
    add_background_object(create_jcsubtanker3_2506(2568, 1208), 3);
    add_background_object(create_jcsubtanker3_2506(2624, 1448), 3);
    add_background_object(create_jcsubtanker2_2502(2280, 1288), 3);
    add_background_object(create_jcsubtanker1_2500(2440, 1288), 3);
    add_background_object(create_jcsubtanker5_2482(2448, 1368), 3);
    add_background_object(create_jcsubtanker6_2483(2496, 1368), 3);
    add_background_object(create_jcsubtanker5_2482(2448, 1304), 3);
    add_background_object(create_jcsubtanker6_2483(2496, 1304), 3);
    add_background_object(create_jcsubtanker5_2482(2448, 1496), 3);
    add_background_object(create_jcsubtanker6_2483(2496, 1496), 3);
    add_background_object(create_jcsubtanker5_2482(2448, 1432), 3);
    add_background_object(create_jcsubtanker6_2483(2496, 1432), 3);
    add_background_object(create_jcsubtanker5_2482(2448, 1624), 3);
    add_background_object(create_jcsubtanker6_2483(2496, 1624), 3);
    add_background_object(create_jcsubtanker5_2482(2448, 1560), 3);
    add_background_object(create_jcsubtanker6_2483(2496, 1560), 3);
    add_background_object(create_jcsubtanker5_2482(2448, 1688), 3);
    add_background_object(create_jcsubtanker6_2483(2496, 1688), 3);
    add_background_object(create_jcsubtanker1_2500(2560, 1448), 3);
    add_background_object(create_jcsub11_2499(5392, 1528), 3);
    add_background_object(create_jcsub11_2499(5392, 1592), 3);
    add_background_object(create_jcsub11_2499(5392, 1656), 3);
    add_background_object(create_jcsub13_2510(5392, 1720), 3);
    add_background_object(create_jcsub1_2492(5520, 1400), 3);
    add_background_object(create_jcsub17_2491(5392, 1400), 3);
    add_background_object(create_jcsub7_2484(5424, 1400), 3);
    add_background_object(create_jcsub1_2492(5648, 1400), 3);
    add_background_object(create_jcsub9_2495(5520, 1464), 3);
    add_background_object(create_jcsub11_2499(5776, 1464), 3);
    add_background_object(create_jcsub9_2495(5648, 1464), 3);
    add_background_object(create_jcsub9_2495(5520, 1528), 3);
    add_background_object(create_jcsub11_2499(5776, 1528), 3);
    add_background_object(create_jcsub9_2495(5648, 1528), 3);
    add_background_object(create_jcsub9_2495(5520, 1592), 3);
    add_background_object(create_jcsub11_2499(5776, 1592), 3);
    add_background_object(create_jcsub9_2495(5648, 1592), 3);
    add_background_object(create_jcsub9_2495(5520, 1656), 3);
    add_background_object(create_jcsub11_2499(5776, 1656), 3);
    add_background_object(create_jcsub9_2495(5648, 1656), 3);
    add_background_object(create_jcsub9_2495(5520, 1720), 3);
    add_background_object(create_jcsub11_2499(5776, 1720), 3);
    add_background_object(create_jcsub9_2495(5648, 1720), 3);
    add_background_object(create_jcsub12_2494(5424, 1784), 3);
    add_background_object(create_jcsub2_2493(5520, 1784), 3);
    add_background_object(create_jcsub20_2503(5392, 1784), 3);
    add_background_object(create_jcsub2_2493(5648, 1784), 3);
    add_background_object(create_jcsub13_2510(5776, 1784), 3);
    add_background_object(create_jcsubtanker4_2504(5560, 1192), 3);
    add_background_object(create_jcsubtanker5_2505(5624, 1192), 3);
    add_background_object(create_jcsubtanker1_2500(5568, 1256), 3);
    add_background_object(create_jcsubtanker2_2502(5616, 1256), 3);
    add_background_object(create_jcsubsupportback_2487(5568, 1272), 3);
    add_background_object(create_jcsubsupportback_2487(5568, 1336), 3);
    add_background_object(create_jcsubsupportback_2487(5648, 1272), 3);
    add_background_object(create_jcsubsupportback_2487(5648, 1336), 3);
    add_background_object(create_jcsub18_2486(5904, 1720), 3);
    add_background_object(create_jcsub10_2485(5936, 1528), 3);
    add_background_object(create_jcsub10_2485(5936, 1592), 3);
    add_background_object(create_jcsub10_2485(5936, 1656), 3);
    add_background_object(create_jcsub10_2485(5936, 1720), 3);
    add_background_object(create_jcsub10_2485(5936, 1464), 3);
    add_background_object(create_jcsub18_2486(5904, 1464), 3);
    add_background_object(create_jcsub8_2498(5904, 1464), 3);
    add_background_object(create_jcsub11_2499(5904, 1528), 3);
    add_background_object(create_jcsub11_2499(5904, 1592), 3);
    add_background_object(create_jcsub11_2499(5904, 1656), 3);
    add_background_object(create_jcsub13_2510(5904, 1720), 3);
    add_background_object(create_jcsub1_2492(6032, 1400), 3);
    add_background_object(create_jcsub17_2491(5904, 1400), 3);
    add_background_object(create_jcsub7_2484(5936, 1400), 3);
    add_background_object(create_jcsub1_2492(6160, 1400), 3);
    add_background_object(create_jcsub9_2495(6032, 1464), 3);
    add_background_object(create_jcsub11_2499(6288, 1464), 3);
    add_background_object(create_jcsub9_2495(6160, 1464), 3);
    add_background_object(create_jcsub9_2495(6032, 1528), 3);
    add_background_object(create_jcsub11_2499(6288, 1528), 3);
    add_background_object(create_jcsub9_2495(6160, 1528), 3);
    add_background_object(create_jcsub9_2495(6032, 1592), 3);
    add_background_object(create_jcsub11_2499(6288, 1592), 3);
    add_background_object(create_jcsub9_2495(6160, 1592), 3);
    add_background_object(create_jcsub9_2495(6032, 1656), 3);
    add_background_object(create_jcsub11_2499(6288, 1656), 3);
    add_background_object(create_jcsub9_2495(6160, 1656), 3);
    add_background_object(create_jcsub9_2495(6032, 1720), 3);
    add_background_object(create_jcsub11_2499(6288, 1720), 3);
    add_background_object(create_jcsub9_2495(6160, 1720), 3);
    add_background_object(create_jcsub12_2494(5936, 1784), 3);
    add_background_object(create_jcsub2_2493(6032, 1784), 3);
    add_background_object(create_jcsub20_2503(5904, 1784), 3);
    add_background_object(create_jcsub2_2493(6160, 1784), 3);
    add_background_object(create_jcsub13_2510(6288, 1784), 3);
    add_background_object(create_jcsubtanker4_2504(6072, 1192), 3);
    add_background_object(create_jcsubtanker5_2505(6136, 1192), 3);
    add_background_object(create_jcsubtanker1_2500(6080, 1256), 3);
    add_background_object(create_jcsubtanker2_2502(6128, 1256), 3);
    add_background_object(create_jcsubsupportback_2487(6080, 1272), 3);
    add_background_object(create_jcsubsupportback_2487(6080, 1336), 3);
    add_background_object(create_jcsubsupportback_2487(6160, 1272), 3);
    add_background_object(create_jcsubsupportback_2487(6160, 1336), 3);
    add_background_object(create_jcsub18_2486(6416, 1720), 3);
    add_background_object(create_jcsub10_2485(6448, 1528), 3);
    add_background_object(create_jcsub10_2485(6448, 1592), 3);
    add_background_object(create_jcsub10_2485(6448, 1656), 3);
    add_background_object(create_jcsub10_2485(6448, 1720), 3);
    add_background_object(create_jcsub10_2485(6448, 1464), 3);
    add_background_object(create_jcsub18_2486(6416, 1464), 3);
    add_background_object(create_jcsub8_2498(6416, 1464), 3);
    add_background_object(create_jcsub11_2499(6416, 1528), 3);
    add_background_object(create_jcsub11_2499(6416, 1592), 3);
    add_background_object(create_jcsub11_2499(6416, 1656), 3);
    add_background_object(create_jcsub13_2510(6416, 1720), 3);
    add_background_object(create_jcsub1_2492(6544, 1400), 3);
    add_background_object(create_jcsub17_2491(6416, 1400), 3);
    add_background_object(create_jcsub7_2484(6448, 1400), 3);
    add_background_object(create_jcsub1_2492(6672, 1400), 3);
    add_background_object(create_jcsub9_2495(6544, 1464), 3);
    add_background_object(create_jcsub11_2499(6800, 1464), 3);
    add_background_object(create_jcsub9_2495(6672, 1464), 3);
    add_background_object(create_jcsub9_2495(6544, 1528), 3);
    add_background_object(create_jcsub11_2499(6800, 1528), 3);
    add_background_object(create_jcsub9_2495(6672, 1528), 3);
    add_background_object(create_jcsub9_2495(6544, 1592), 3);
    add_background_object(create_jcsub11_2499(6800, 1592), 3);
    add_background_object(create_jcsub9_2495(6672, 1592), 3);
    add_background_object(create_jcsub9_2495(6544, 1656), 3);
    add_background_object(create_jcsub11_2499(6800, 1656), 3);
    add_background_object(create_jcsub9_2495(6672, 1656), 3);
    add_background_object(create_jcsub9_2495(6544, 1720), 3);
    add_background_object(create_jcsub11_2499(6800, 1912), 3);
    add_background_object(create_jcsub9_2495(6672, 1912), 3);
    add_background_object(create_jcsub12_2494(6448, 2040), 3);
    add_background_object(create_jcsub2_2493(6544, 2040), 3);
    add_background_object(create_jcsub20_2503(6416, 2040), 3);
    add_background_object(create_jcsub2_2493(6672, 2040), 3);
    add_background_object(create_jcsub13_2510(6800, 2040), 3);
    add_background_object(create_jcsubtanker4_2504(6584, 1192), 3);
    add_background_object(create_jcsubtanker5_2505(6648, 1192), 3);
    add_background_object(create_jcsubtanker1_2500(6592, 1256), 3);
    add_background_object(create_jcsubtanker2_2502(6640, 1256), 3);
    add_background_object(create_jcsubsupportback_2487(6592, 1272), 3);
    add_background_object(create_jcsubsupportback_2487(6592, 1336), 3);
    add_background_object(create_jcsubsupportback_2487(6672, 1272), 3);
    add_background_object(create_jcsubsupportback_2487(6672, 1336), 3);
    add_background_object(create_jcsub18_2486(6928, 1720), 3);
    add_background_object(create_jcsub10_2485(6960, 1528), 3);
    add_background_object(create_jcsub10_2485(6960, 1592), 3);
    add_background_object(create_jcsub10_2485(6960, 1656), 3);
    add_background_object(create_jcsub10_2485(6960, 1720), 3);
    add_background_object(create_jcsub10_2485(6960, 1464), 3);
    add_background_object(create_jcsub18_2486(6928, 1464), 3);
    add_background_object(create_jcsub8_2498(6928, 1464), 3);
    add_background_object(create_jcsub11_2499(6928, 1528), 3);
    add_background_object(create_jcsub11_2499(6928, 1592), 3);
    add_background_object(create_jcsub11_2499(6928, 1656), 3);
    add_background_object(create_jcsub13_2510(6928, 1720), 3);
    add_background_object(create_jcsub1_2492(7056, 1400), 3);
    add_background_object(create_jcsub17_2491(6928, 1400), 3);
    add_background_object(create_jcsub7_2484(6960, 1400), 3);
    add_background_object(create_jcsub8_2498(7440, 1400), 3);
    add_background_object(create_jcsub1_2492(7312, 1400), 3);
    add_background_object(create_jcsub9_2495(7056, 1464), 3);
    add_background_object(create_jcsub11_2499(7440, 1464), 3);
    add_background_object(create_jcsub9_2495(7312, 1464), 3);
    add_background_object(create_jcsub9_2495(7056, 1528), 3);
    add_background_object(create_jcsub11_2499(7440, 1528), 3);
    add_background_object(create_jcsub9_2495(7312, 1528), 3);
    add_background_object(create_jcsub9_2495(7056, 1592), 3);
    add_background_object(create_jcsub11_2499(7440, 1592), 3);
    add_background_object(create_jcsub9_2495(7312, 1592), 3);
    add_background_object(create_jcsub9_2495(7056, 1656), 3);
    add_background_object(create_jcsub11_2499(7440, 1656), 3);
    add_background_object(create_jcsub9_2495(7312, 1656), 3);
    add_background_object(create_jcsub9_2495(7056, 1720), 3);
    add_background_object(create_jcsub11_2499(7440, 1720), 3);
    add_background_object(create_jcsub9_2495(7312, 1720), 3);
    add_background_object(create_jcsub12_2494(6960, 1784), 3);
    add_background_object(create_jcsub2_2493(7056, 1784), 3);
    add_background_object(create_jcsub20_2503(6928, 1784), 3);
    add_background_object(create_jcsub2_2493(7312, 1784), 3);
    add_background_object(create_jcsub13_2510(7440, 1784), 3);
    add_background_object(create_jcsub1_2492(7184, 1400), 3);
    add_background_object(create_jcsub9_2495(7184, 1464), 3);
    add_background_object(create_jcsub9_2495(7184, 1528), 3);
    add_background_object(create_jcsub9_2495(7184, 1592), 3);
    add_background_object(create_jcsub9_2495(7184, 1656), 3);
    add_background_object(create_jcsub9_2495(7184, 1720), 3);
    add_background_object(create_jcsub2_2493(7184, 1784), 3);
    add_background_object(create_jcsub9_2495(7568, 1720), 3);
    add_background_object(create_jcsub2_2493(7568, 1784), 3);
    add_background_object(create_jcsub1_2492(7568, 1592), 3);
    add_background_object(create_jcsubfin2_2518(7496, 1496), 3);
    add_background_object(create_jcsub17_2491(7584, 1336), 3);
    add_background_object(create_jcsub7_2484(7616, 1336), 3);
    add_background_object(create_jcsub12_2494(7616, 1400), 3);
    add_background_object(create_jcsub20_2503(7584, 1400), 3);
    add_background_object(create_jcsub1_2492(7712, 1336), 3);
    add_background_object(create_jcsub2_2493(7712, 1400), 3);
    add_background_object(create_jcsub8_2498(7840, 1336), 3);
    add_background_object(create_jcsub13_2510(7840, 1400), 3);
    add_background_object(create_jcsubsupportback_2487(7624, 1464), 3);
    add_background_object(create_jcsubsupportback_2487(7624, 1528), 3);
    add_background_object(create_jcsubsupportback_2487(7752, 1464), 3);
    add_background_object(create_jcsubsupportback_2487(7752, 1528), 3);
    add_background_object(create_jcsub9_2495(7696, 1656), 3);
    add_background_object(create_jcsub9_2495(7696, 1720), 3);
    add_background_object(create_jcsub2_2493(7696, 1784), 3);
    add_background_object(create_jcsub1_2492(7696, 1592), 3);
    add_background_object(create_jcsub9_2495(7824, 1656), 3);
    add_background_object(create_jcsub9_2495(7824, 1720), 3);
    add_background_object(create_jcsub2_2493(7824, 1784), 3);
    add_background_object(create_jcsub1_2492(7824, 1592), 3);
    add_background_object(create_jcsub8_2498(7952, 1592), 3);
    add_background_object(create_jcsub11_2499(7952, 1656), 3);
    add_background_object(create_jcsub11_2499(7952, 1720), 3);
    add_background_object(create_jcsub13_2510(7952, 1784), 3);
    add_background_object(create_jcsub11_2499(6800, 1848), 3);
    add_background_object(create_jcsub9_2495(6672, 1848), 3);
    add_background_object(create_jcsub11_2499(6800, 1784), 3);
    add_background_object(create_jcsub9_2495(6672, 1784), 3);
    add_background_object(create_jcsub11_2499(6800, 1720), 3);
    add_background_object(create_jcsub9_2495(6672, 1720), 3);
    add_background_object(create_jcsub10_2485(6448, 1784), 3);
    add_background_object(create_jcsub9_2495(6544, 1784), 3);
    add_background_object(create_jcsub18_2486(6416, 1784), 3);
    add_background_object(create_jcsub10_2485(6448, 1848), 3);
    add_background_object(create_jcsub9_2495(6544, 1848), 3);
    add_background_object(create_jcsub18_2486(6416, 1848), 3);
    add_background_object(create_jcsub10_2485(6448, 1912), 3);
    add_background_object(create_jcsub9_2495(6544, 1912), 3);
    add_background_object(create_jcsub18_2486(6416, 1912), 3);
    add_background_object(create_jcsub1_2492(9104, 1976), 3);
    add_background_object(create_jcsub2_2493(9104, 2104), 3);
    add_background_object(create_jcsub8_2498(9232, 1976), 3);
    add_background_object(create_jcsub13_2510(9232, 2104), 3);
    add_background_object(create_jcsub20_2503(6800, 2104), 3);
    add_background_object(create_jcsub1_2492(8720, 1976), 3);
    add_background_object(create_jcsub2_2493(8720, 2104), 3);
    add_background_object(create_jcsub1_2492(6928, 1976), 3);
    add_background_object(create_jcsub2_2493(6928, 2104), 3);
    add_background_object(create_jcsubtanker2_2502(7128, 1960), 3);
    add_background_object(create_jcsubtanker1_2500(7064, 1960), 3);
    add_background_object(create_jcsubtanker2_2502(7128, 1944), 3);
    add_background_object(create_jcsubtanker1_2500(7064, 1944), 3);
    add_background_object(create_jcsub1_2492(7184, 1976), 3);
    add_background_object(create_jcsub2_2493(7184, 2104), 3);
    add_background_object(create_jcsub1_2492(7056, 1976), 3);
    add_background_object(create_jcsub2_2493(7056, 2104), 3);
    add_background_object(create_jcsub1_2492(7696, 1976), 3);
    add_background_object(create_jcsub2_2493(7696, 2104), 3);
    add_background_object(create_jcsub1_2492(7568, 1976), 3);
    add_background_object(create_jcsub2_2493(7568, 2104), 3);
    add_background_object(create_jcsub1_2492(7440, 1976), 3);
    add_background_object(create_jcsub2_2493(7440, 2104), 3);
    add_background_object(create_jcsub1_2492(7312, 1976), 3);
    add_background_object(create_jcsub2_2493(7312, 2104), 3);
    add_background_object(create_jcsubtanker5_2482(7072, 1880), 3);
    add_background_object(create_jcsubtanker6_2483(7120, 1880), 3);
    add_background_object(create_jcsubtanker5_2482(7512, 1848), 3);
    add_background_object(create_jcsubtanker5_2482(7512, 1912), 3);
    add_background_object(create_jcsubtanker6_2483(7576, 1848), 3);
    add_background_object(create_jcsubtanker6_2483(7576, 1912), 3);
    add_background_object(create_jcsubtanker5_2482(7832, 1848), 3);
    add_background_object(create_jcsubtanker5_2482(7832, 1912), 3);
    add_background_object(create_jcsubtanker6_2483(7896, 1848), 3);
    add_background_object(create_jcsubtanker6_2483(7896, 1912), 3);
    add_background_object(create_jcsub11_2499(6800, 1976), 3);
    add_background_object(create_jcsub9_2495(6672, 1976), 3);
    add_background_object(create_jcsub10_2485(6448, 1976), 3);
    add_background_object(create_jcsub9_2495(6544, 1976), 3);
    add_background_object(create_jcsub18_2486(6416, 1976), 3);
    add_background_object(create_jcsub9_2495(6928, 2040), 3);
    add_background_object(create_jcsub9_2495(7184, 2040), 3);
    add_background_object(create_jcsub9_2495(7056, 2040), 3);
    add_background_object(create_jcsub9_2495(7312, 2040), 3);
    add_background_object(create_jcsub9_2495(7568, 2040), 3);
    add_background_object(create_jcsub9_2495(7440, 2040), 3);
    add_background_object(create_jcsub9_2495(7696, 2040), 3);
    add_background_object(create_jcsub9_2495(9104, 2040), 3);
    add_background_object(create_jcsub9_2495(8720, 2040), 3);
    add_background_object(create_jcsub11_2499(9232, 2040), 3);
    add_background_object(create_jcsub1_2492(8336, 1976), 3);
    add_background_object(create_jcsub2_2493(8336, 2104), 3);
    add_background_object(create_jcsub1_2492(7824, 1976), 3);
    add_background_object(create_jcsub2_2493(7824, 2104), 3);
    add_background_object(create_jcsub9_2495(8336, 2040), 3);
    add_background_object(create_jcsub9_2495(7824, 2040), 3);
    add_background_object(create_jcsubfin1_2496(8120, 1880), 3);
    add_background_object(create_jcsubfin2_2497(8216, 1880), 3);
    add_background_object(create_jcsub1_2492(8208, 1976), 3);
    add_background_object(create_jcsub2_2493(8208, 2104), 3);
    add_background_object(create_jcsub1_2492(8080, 1976), 3);
    add_background_object(create_jcsub2_2493(8080, 2104), 3);
    add_background_object(create_jcsub9_2495(8208, 2040), 3);
    add_background_object(create_jcsub9_2495(8080, 2040), 3);
    add_background_object(create_jcsub1_2492(7952, 1976), 3);
    add_background_object(create_jcsub2_2493(7952, 2104), 3);
    add_background_object(create_jcsub9_2495(7952, 2040), 3);
    add_background_object(create_jcsubfin3_2488(8312, 1880), 3);
    add_background_object(create_jcsubfin4_2489(8440, 1888), 3);
    add_background_object(create_jcsubfin5_2490(8568, 1944), 3);
    add_background_object(create_jcsubtanker1_2500(8480, 1768), 3);
    add_background_object(create_jcsubtanker3_2506(8544, 1768), 3);
    add_background_object(create_jcsubtanker2_2502(8608, 1768), 3);
    add_background_object(create_jcsubtanker5_2482(8512, 1704), 3);
    add_background_object(create_jcsubtanker6_2483(8576, 1704), 3);
    add_background_object(create_jcsubtanker5_2482(8512, 1640), 3);
    add_background_object(create_jcsubtanker6_2483(8576, 1640), 3);
    add_background_object(create_jcsubtanker1_2500(8480, 1624), 3);
    add_background_object(create_jcsubtanker3_2506(8544, 1624), 3);
    add_background_object(create_jcsubtanker2_2502(8608, 1624), 3);
    add_background_object(create_jcsubtanker1_2500(8512, 1336), 3);
    add_background_object(create_jcsubtanker2_2502(8576, 1336), 3);
    add_background_object(create_jcsubtanker1_2500(8512, 1192), 3);
    add_background_object(create_jcsubtanker2_2502(8576, 1192), 3);
    add_background_object(create_jcsubtanker4_2504(8512, 1272), 3);
    add_background_object(create_jcsubtanker5_2505(8576, 1272), 3);
    add_background_object(create_jcsubtanker4_2504(8512, 1208), 3);
    add_background_object(create_jcsubtanker5_2505(8576, 1208), 3);
    add_background_object(create_jcsubtanker1_2500(8512, 1080), 3);
    add_background_object(create_jcsubtanker2_2502(8576, 1080), 3);
    add_background_object(create_jcsubtanker1_2500(8456, 1176), 3);
    add_background_object(create_jcsubtanker2_2502(8632, 1176), 3);
    add_background_object(create_jcsubtanker3_2506(8520, 1176), 3);
    add_background_object(create_jcsubtanker1_2500(8432, 1160), 3);
    add_background_object(create_jcsubtanker3_2506(8496, 1160), 3);
    add_background_object(create_jcsubtanker2_2502(8656, 1160), 3);
    add_background_object(create_jcsubtanker3_2506(8592, 1160), 3);
    add_background_object(create_jcsubtanker1_2500(8416, 1144), 3);
    add_background_object(create_jcsubtanker3_2506(8480, 1144), 3);
    add_background_object(create_jcsubtanker2_2502(8672, 1144), 3);
    add_background_object(create_jcsubtanker3_2506(8608, 1144), 3);
    add_background_object(create_jcsubtanker3_2506(8544, 1144), 3);
    add_background_object(create_jcsubtanker1_2500(8480, 1128), 3);
    add_background_object(create_jcsubtanker3_2506(8544, 1128), 3);
    add_background_object(create_jcsubtanker2_2502(8608, 1128), 3);
    add_background_object(create_jcsubtanker1_2500(8480, 1112), 3);
    add_background_object(create_jcsubtanker2_2502(8608, 1112), 3);
    add_background_object(create_jcsubtanker3_2506(8544, 1112), 3);
    add_background_object(create_jcsubtanker1_2500(8512, 1096), 3);
    add_background_object(create_jcsubtanker2_2502(8576, 1096), 3);
    add_background_object(create_jcsubtanker5_2482(8512, 1784), 3);
    add_background_object(create_jcsubtanker6_2483(8576, 1784), 3);
    add_background_object(create_jcsubtanker1_2500(8480, 1480), 3);
    add_background_object(create_jcsubtanker3_2506(8544, 1480), 3);
    add_background_object(create_jcsubtanker5_2482(8512, 1560), 3);
    add_background_object(create_jcsubtanker6_2483(8576, 1560), 3);
    add_background_object(create_jcsubtanker5_2482(8512, 1496), 3);
    add_background_object(create_jcsubtanker6_2483(8576, 1496), 3);
    add_background_object(create_jcsubtanker2_2502(8608, 1480), 3);
    add_background_object(create_jcsub1_2492(8592, 1976), 3);
    add_background_object(create_jcsub2_2493(8592, 2104), 3);
    add_background_object(create_jcsub1_2492(8464, 1976), 3);
    add_background_object(create_jcsub2_2493(8464, 2104), 3);
    add_background_object(create_jcsub9_2495(8592, 2040), 3);
    add_background_object(create_jcsub9_2495(8464, 2040), 3);
    add_background_object(create_jcsub17_2491(8848, 1848), 3);
    add_background_object(create_jcsub7_2484(8880, 1848), 3);
    add_background_object(create_jcsub12_2494(8880, 1912), 3);
    add_background_object(create_jcsub20_2503(8848, 1912), 3);
    add_background_object(create_jcsub1_2492(8976, 1848), 3);
    add_background_object(create_jcsub2_2493(8976, 1912), 3);
    add_background_object(create_jcsub8_2498(9232, 1848), 3);
    add_background_object(create_jcsub13_2510(9232, 1912), 3);
    add_background_object(create_jcsubfin1_2496(8784, 1880), 3);
    add_background_object(create_jcsub1_2492(9104, 1848), 3);
    add_background_object(create_jcsub2_2493(9104, 1912), 3);
    add_background_object(create_jcsub1_2492(8848, 1976), 3);
    add_background_object(create_jcsub2_2493(8848, 2104), 3);
    add_background_object(create_jcsub9_2495(8848, 2040), 3);
    add_background_object(create_jcsubtanker1_2500(8856, 1576), 3);
    add_background_object(create_jcsubtanker3_2506(8920, 1576), 3);
    add_background_object(create_jcsubtanker2_2502(8984, 1576), 3);
    add_background_object(create_jcsub1_2492(8976, 1976), 3);
    add_background_object(create_jcsub2_2493(8976, 2104), 3);
    add_background_object(create_jcsub9_2495(8976, 2040), 3);
    add_background_object(create_jcsub2_2493(9360, 2104), 3);
    add_background_object(create_jcsub13_2510(9872, 2104), 3);
    add_background_object(create_jcsub11_2499(9872, 2040), 3);
    add_background_object(create_jcsub9_2495(9360, 2040), 3);
    add_background_object(create_jcsub11_2499(9872, 1976), 3);
    add_background_object(create_jcsub9_2495(9360, 1976), 3);
    add_background_object(create_jcsub11_2499(9872, 1912), 3);
    add_background_object(create_jcsub9_2495(9360, 1912), 3);
    add_background_object(create_jcsub11_2499(9872, 1848), 3);
    add_background_object(create_jcsub9_2495(9360, 1848), 3);
    add_background_object(create_jcsub11_2499(9872, 1784), 3);
    add_background_object(create_jcsub9_2495(9360, 1784), 3);
    add_background_object(create_jcsub10_2485(9264, 1720), 3);
    add_background_object(create_jcsub11_2499(9872, 1720), 3);
    add_background_object(create_jcsub9_2495(9360, 1720), 3);
    add_background_object(create_jcsub10_2485(9264, 1656), 3);
    add_background_object(create_jcsub11_2499(9872, 1656), 3);
    add_background_object(create_jcsub9_2495(9360, 1656), 3);
    add_background_object(create_jcsub10_2485(9264, 1592), 3);
    add_background_object(create_jcsub11_2499(9872, 1592), 3);
    add_background_object(create_jcsub9_2495(9360, 1592), 3);
    add_background_object(create_jcsub18_2486(9232, 1656), 3);
    add_background_object(create_jcsub18_2486(9232, 1720), 3);
    add_background_object(create_jcsub18_2486(9232, 1592), 3);
    add_background_object(create_jcsub10_2485(9264, 1528), 3);
    add_background_object(create_jcsub11_2499(9872, 1528), 3);
    add_background_object(create_jcsub9_2495(9360, 1528), 3);
    add_background_object(create_jcsub10_2485(9264, 1464), 3);
    add_background_object(create_jcsub11_2499(9872, 1464), 3);
    add_background_object(create_jcsub9_2495(9744, 1464), 3);
    add_background_object(create_jcsub18_2486(9232, 1528), 3);
    add_background_object(create_jcsub18_2486(9232, 1464), 3);
    add_background_object(create_jcsub17_2491(9232, 1400), 3);
    add_background_object(create_jcsub7_2484(9264, 1400), 3);
    add_background_object(create_jcsub1_2492(9744, 1400), 3);
    add_background_object(create_jcsub8_2498(9872, 1400), 3);
    add_background_object(create_jcsubtanker5_2482(8888, 1656), 3);
    add_background_object(create_jcsubtanker6_2483(8952, 1656), 3);
    add_background_object(create_jcsubtanker5_2482(8888, 1592), 3);
    add_background_object(create_jcsubtanker6_2483(8952, 1592), 3);
    add_background_object(create_jcsubtanker5_2482(8888, 1784), 3);
    add_background_object(create_jcsubtanker6_2483(8952, 1784), 3);
    add_background_object(create_jcsubtanker5_2482(8888, 1720), 3);
    add_background_object(create_jcsubtanker6_2483(8952, 1720), 3);
    add_background_object(create_jcsub9_2495(9616, 1464), 3);
    add_background_object(create_jcsub1_2492(9616, 1400), 3);
    add_background_object(create_jcsub9_2495(9488, 1464), 3);
    add_background_object(create_jcsub1_2492(9488, 1400), 3);
    add_background_object(create_jcsub9_2495(9360, 1464), 3);
    add_background_object(create_jcsub1_2492(9360, 1400), 3);
    add_background_object(create_jcsub2_2493(9488, 2104), 3);
    add_background_object(create_jcsub9_2495(9488, 2040), 3);
    add_background_object(create_jcsub9_2495(9488, 1976), 3);
    add_background_object(create_jcsub9_2495(9488, 1912), 3);
    add_background_object(create_jcsub9_2495(9488, 1848), 3);
    add_background_object(create_jcsub9_2495(9488, 1784), 3);
    add_background_object(create_jcsub9_2495(9488, 1720), 3);
    add_background_object(create_jcsub9_2495(9488, 1656), 3);
    add_background_object(create_jcsub9_2495(9488, 1592), 3);
    add_background_object(create_jcsub9_2495(9488, 1528), 3);
    add_background_object(create_jcsub2_2493(9616, 2104), 3);
    add_background_object(create_jcsub9_2495(9616, 2040), 3);
    add_background_object(create_jcsub9_2495(9616, 1976), 3);
    add_background_object(create_jcsub9_2495(9616, 1912), 3);
    add_background_object(create_jcsub9_2495(9616, 1848), 3);
    add_background_object(create_jcsub9_2495(9616, 1784), 3);
    add_background_object(create_jcsub9_2495(9616, 1720), 3);
    add_background_object(create_jcsub9_2495(9616, 1656), 3);
    add_background_object(create_jcsub9_2495(9616, 1592), 3);
    add_background_object(create_jcsub9_2495(9616, 1528), 3);
    add_background_object(create_jcsub2_2493(9744, 2104), 3);
    add_background_object(create_jcsub9_2495(9744, 2040), 3);
    add_background_object(create_jcsub9_2495(9744, 1976), 3);
    add_background_object(create_jcsub9_2495(9744, 1912), 3);
    add_background_object(create_jcsub9_2495(9744, 1848), 3);
    add_background_object(create_jcsub9_2495(9744, 1784), 3);
    add_background_object(create_jcsub9_2495(9744, 1720), 3);
    add_background_object(create_jcsub9_2495(9744, 1656), 3);
    add_background_object(create_jcsub9_2495(9744, 1592), 3);
    add_background_object(create_jcsub9_2495(9744, 1528), 3);
    add_background_object(create_jcsub2_2493(10000, 2104), 3);
    add_background_object(create_jcsub9_2495(10000, 2040), 3);
    add_background_object(create_jcsub9_2495(10000, 1976), 3);
    add_background_object(create_jcsub9_2495(10000, 1912), 3);
    add_background_object(create_jcsub9_2495(10000, 1848), 3);
    add_background_object(create_jcsub9_2495(10000, 1784), 3);
    add_background_object(create_jcsub9_2495(10000, 1720), 3);
    add_background_object(create_jcsub9_2495(10000, 1656), 3);
    add_background_object(create_jcsub2_2493(10128, 2104), 3);
    add_background_object(create_jcsub9_2495(10128, 2040), 3);
    add_background_object(create_jcsub9_2495(10128, 1976), 3);
    add_background_object(create_jcsub9_2495(10128, 1912), 3);
    add_background_object(create_jcsub9_2495(10128, 1848), 3);
    add_background_object(create_jcsub9_2495(10128, 1784), 3);
    add_background_object(create_jcsub9_2495(10128, 1720), 3);
    add_background_object(create_jcsub9_2495(10128, 1656), 3);
    add_background_object(create_jcsub2_2493(10256, 2104), 3);
    add_background_object(create_jcsub9_2495(10256, 2040), 3);
    add_background_object(create_jcsub9_2495(10256, 1976), 3);
    add_background_object(create_jcsub9_2495(10256, 1912), 3);
    add_background_object(create_jcsub9_2495(10256, 1848), 3);
    add_background_object(create_jcsub9_2495(10256, 1784), 3);
    add_background_object(create_jcsub9_2495(10256, 1720), 3);
    add_background_object(create_jcsub9_2495(10256, 1656), 3);
    add_background_object(create_jcsub1_2492(10256, 1592), 3);
    add_background_object(create_jcsub1_2492(10128, 1592), 3);
    add_background_object(create_jcsub1_2492(10000, 1592), 3);
    add_background_object(create_jcsubfin2_2518(9928, 1496), 3);
    add_background_object(create_jcsubtanker5_2482(8520, 1416), 3);
    add_background_object(create_jcsubtanker6_2483(8568, 1416), 3);
    add_background_object(create_jcsubtanker5_2482(8520, 1352), 3);
    add_background_object(create_jcsubtanker6_2483(8568, 1352), 3);
    add_background_object(create_jcsubtanker3_2506(8568, 1176), 3);
    add_background_object(create_jcsubtanker3_2506(8544, 1160), 3);
    add_background_object(create_jcsub21_2511(5776, 1400), 3);
    add_background_object(create_jcsub21_2511(6288, 1400), 3);
    add_background_object(create_jcsub21_2511(6800, 1400), 3);
    add_object(create_objectjumppad_1526(6712, 1224), 3);
    add_object(create_objectjumppad_1526(6648, 1192), 3);
    add_object(create_objectjumppad_1526(6136, 1192), 3);
    add_object(create_effectwarning_1529(-404, 696), 3);
    add_object(create_jcwaterstream1_2432(11264, -144), 3);
    add_object(create_jcwaterstream2_2429(11136, -152), 3);
    add_object(create_jcwaterstream3_2426(11136, -200), 3);
    add_object(create_jcwaterstream4_2425(11264, -200), 3);
    add_object(create_jcwaterstream5_2428(11352, -240), 3);
    add_object(create_jcwaterstream6_2427(11136, -240), 3);
    add_object(create_jcwaterstream7_2378(11112, -216), 3);
    add_object(create_jcwaterstream8_2377(11408, -216), 3);
    add_object(create_enemybubblorbiter_2459(576, 1232), 3);
    add_object(create_gimmickseedspawner_2438(10961, -255), 3);
    add_object(create_objectwhispmaker_769(-320, 2176), 3);
    add_object(create_cameratriggerboss_441(9440, -256), 3);
    add_object(create_layerobject_10(-184, 440), 3);
    add_object(create_cameralimitbossbottom_437(9160, -97), 3);
    add_object(create_cameralimitbossleft_438(8936, -232), 3);
    add_object(create_cameralimitbossright_439(9383, -240), 3);
    add_object(create_cameralimitbosstop_440(9168, -384), 3);
    add_object(create_hazardtorpedolauncher_2512(184, 1648), 3);
    add_object(create_hazardtorpedolauncher_2512(312, 1648), 3);
    add_object(create_hazardtorpedolauncher_2512(440, 1648), 3);
    add_object(create_playerstartingpoint_375(69, 1573), 3);
    add_object(create_laddertop_374(380, 1279), 3);
    add_object(create_monitormetalshield_346(248, 1224), 3);
    add_object(create_monitorearthshield_343(152, 1224), 3);
    add_object(create_hazardtorpedolauncher_2512(808, 1456), 3);
    add_object(create_hazardtorpedolauncher_2512(1056, 1648), 3);
    add_object(create_hazardtorpedolauncher_2512(1184, 1648), 3);
    add_object(create_hazardtorpedolauncher_2512(1128, 1336), 3);
    add_object(create_hazardtorpedolauncher_2512(1256, 1336), 3);
    add_object(create_hazardtorpedolauncher_2512(1488, 1544), 3);
    add_object(create_hazardtorpedolauncher_2512(1616, 1544), 3);
    add_object(create_objectcodec_371(2250, 853), 3);
    add_object(create_enemybubblorbiter_2459(2248, 1552), 3);
    add_object(create_enemybubblorbiter_2459(1936, 1120), 3);
    add_object(create_objectcrystal_296(237, 1570), 3);
    add_object(create_objectcrystal_296(301, 1570), 3);
    add_object(create_objectcrystal_296(365, 1570), 3);
    add_object(create_objectcrystal_296(429, 1570), 3);
    add_object(create_objectcrystal_296(493, 1570), 3);
    add_object(create_objectcrystal_296(517, 1226), 3);
    add_object(create_objectcrystal_296(533, 1194), 3);
    add_object(create_objectcrystal_296(637, 1226), 3);
    add_object(create_objectcrystal_296(621, 1194), 3);
    add_object(create_objectcrystal_296(733, 1290), 3);
    add_object(create_objectcrystal_296(733, 1386), 3);
    add_object(create_objectcrystal_296(733, 1322), 3);
    add_object(create_objectcrystal_296(733, 1354), 3);
    add_object(create_objectcrystal_296(765, 1290), 3);
    add_object(create_objectcrystal_296(765, 1386), 3);
    add_object(create_objectcrystal_296(765, 1322), 3);
    add_object(create_objectcrystal_296(765, 1354), 3);
    add_object(create_objectcrystal_296(1005, 1570), 3);
    add_object(create_objectcrystal_296(1053, 1570), 3);
    add_object(create_objectcrystal_296(1101, 1570), 3);
    add_object(create_objectcrystal_296(1149, 1570), 3);
    add_object(create_objectcrystal_296(957, 1570), 3);
    add_object(create_objectcrystal_296(1197, 1570), 3);
    add_object(create_objectcrystal_296(1397, 1762), 3);
    add_object(create_objectcrystal_296(1445, 1762), 3);
    add_object(create_objectcrystal_296(1493, 1762), 3);
    add_object(create_objectcrystal_296(1541, 1762), 3);
    add_object(create_objectcrystal_296(1349, 1762), 3);
    add_object(create_objectcrystal_296(1589, 1762), 3);
    add_object(create_objectcrystal_296(1685, 1762), 3);
    add_object(create_objectcrystal_296(1637, 1762), 3);
    add_object(create_objectcrystal_296(1509, 1466), 3);
    add_object(create_objectcrystal_296(1557, 1466), 3);
    add_object(create_objectcrystal_296(1605, 1466), 3);
    add_object(create_objectcrystal_296(1461, 1466), 3);
    add_object(create_objectcrystal_296(1149, 1258), 3);
    add_object(create_objectcrystal_296(1197, 1258), 3);
    add_object(create_objectcrystal_296(1245, 1258), 3);
    add_object(create_objectcrystal_296(1101, 1258), 3);
    add_object(create_monitorcrate_426(1936, 1400), 3);
    add_object(create_monitorcrate_426(1904, 1544), 3);
    add_object(create_monitorcrate_426(1936, 1544), 3);
    add_object(create_monitorcrate_426(1904, 1256), 3);
    add_object(create_monitorcrate_426(1936, 1256), 3);
    add_object(create_enemybuoybuoy_2434(2936, 2160), 3);
    add_object(create_enemybuoybuoy_2434(3368, 1960), 3);
    add_object(create_enemybuoybuoy_2434(3160, 1872), 3);
    add_object(create_enemybuoybuoy_2434(3168, 2080), 3);
    add_object(create_enemybuoybuoy_2434(3000, 1984), 3);
    add_object(create_objectcrystal_296(573, 1538), 3);
    add_object(create_objectcrystal_296(573, 1490), 3);
    add_object(create_objectcrystal_296(573, 1442), 3);
    add_object(create_objectcrystal_296(573, 1394), 3);
    add_object(create_objectcrystal_296(501, 1338), 3);
    add_object(create_objectcrystal_296(541, 1362), 3);
    add_object(create_objectcrystal_296(453, 1330), 3);
    add_object(create_hazardtorpedolauncher_2512(4496, 1584), 3);
    add_object(create_hazardtorpedolauncher_2512(4624, 1584), 3);
    add_object(create_hazardtorpedolauncher_2512(4752, 1584), 3);
    add_object(create_hazardtorpedolauncher_2512(4880, 1584), 3);
    add_object(create_hazardtorpedolauncher_2512(3984, 1392), 3);
    add_object(create_hazardtorpedolauncher_2512(4112, 1392), 3);
    add_object(create_objectpetal_319(3961, 1481), 3);
    add_object(create_objectpetal_319(4105, 1481), 3);
    add_object(create_objectpetal_319(4033, 1481), 3);
    add_object(create_objectcrystal_296(2845, 2074), 3);
    add_object(create_objectcrystal_296(2813, 2098), 3);
    add_object(create_objectcrystal_296(2797, 2138), 3);
    add_object(create_objectcrystal_296(2797, 2194), 3);
    add_object(create_objectcrystal_296(2813, 2234), 3);
    add_object(create_objectcrystal_296(2845, 2258), 3);
    add_object(create_objectcrystal_296(3765, 1946), 3);
    add_object(create_objectcrystal_296(3805, 1946), 3);
    add_object(create_objectcrystal_296(3845, 1946), 3);
    add_object(create_objectcrystal_296(3765, 1986), 3);
    add_object(create_objectcrystal_296(3805, 1986), 3);
    add_object(create_objectcrystal_296(3845, 1986), 3);
    add_object(create_objectcrystal_296(3765, 2026), 3);
    add_object(create_objectcrystal_296(3805, 2026), 3);
    add_object(create_objectcrystal_296(3845, 2026), 3);
    add_object(create_enemysharktorpedo_2439(4028, 1981), 3);
    add_object(create_enemylimiter_367(4149, 1978), 3);
    add_object(create_enemylimiter_367(3893, 1978), 3);
    add_object(create_enemysharktorpedo_2439(2764, 1845), 3);
    add_object(create_enemylimiter_367(2997, 1842), 3);
    add_object(create_enemylimiter_367(2629, 1842), 3);
    add_object(create_enemymeteorroller_2437(4959, 1380), 3);
    add_object(create_enemymeteorrollerflame_2436(4952, 1376), 3);
    add_object(create_enemymeteorroller_2437(5103, 1380), 3);
    add_object(create_enemymeteorrollerflame_2436(5096, 1376), 3);
    add_object(create_enemylimiter_367(4917, 1386), 3);
    add_object(create_enemylimiter_367(5309, 1386), 3);
    add_object(create_yellowspringup_451(4800, 1512), 3);
    add_object(create_yellowspringup_451(4672, 1512), 3);
    add_object(create_yellowspringup_451(4544, 1512), 3);
    add_object(create_objectcrystal_296(4597, 1298), 3);
    add_object(create_objectcrystal_296(4645, 1298), 3);
    add_object(create_objectcrystal_296(4621, 1274), 3);
    add_object(create_objectcrystal_296(4733, 1298), 3);
    add_object(create_objectcrystal_296(4781, 1298), 3);
    add_object(create_objectcrystal_296(4757, 1274), 3);
    add_object(create_enemylimiter_367(3965, 1850), 3);
    add_object(create_enemylimiter_367(4149, 1850), 3);
    add_object(create_enemysharktorpedo_2439(4028, 1853), 3);
    add_object(create_enemysharktorpedo_2439(3532, 1853), 3);
    add_object(create_enemylimiter_367(3653, 1850), 3);
    add_object(create_enemylimiter_367(3285, 1850), 3);
    add_object(create_enemymeteorroller_2437(3927, 1316), 3);
    add_object(create_enemymeteorrollerflame_2436(3920, 1312), 3);
    add_object(create_enemymeteorroller_2437(4135, 1316), 3);
    add_object(create_enemymeteorrollerflame_2436(4128, 1312), 3);
    add_object(create_enemylimiter_367(3773, 1322), 3);
    add_object(create_enemylimiter_367(4293, 1322), 3);
    add_object(create_monitorkeystone_581(2600, 1416), 3);
    add_object(create_enemymeteorroller_2437(2559, 1188), 3);
    add_object(create_enemymeteorrollerflame_2436(2552, 1184), 3);
    add_object(create_enemylimiter_367(2445, 1194), 3);
    add_object(create_enemylimiter_367(2717, 1194), 3);
    add_object(create_objectcrystal_296(2469, 1106), 3);
    add_object(create_objectcrystal_296(2509, 1106), 3);
    add_object(create_objectcrystal_296(2549, 1106), 3);
    add_object(create_objectcrystal_296(2589, 1106), 3);
    add_object(create_objectcrystal_296(2629, 1106), 3);
    add_object(create_objectcrystal_296(2669, 1106), 3);
    add_object(create_enemymeteorroller_2437(5471, 1380), 3);
    add_object(create_enemymeteorrollerflame_2436(5464, 1376), 3);
    add_object(create_enemymeteorroller_2437(5615, 1380), 3);
    add_object(create_enemymeteorrollerflame_2436(5608, 1376), 3);
    add_object(create_enemylimiter_367(5429, 1386), 3);
    add_object(create_enemylimiter_367(5821, 1386), 3);
    add_object(create_hazardtorpedolauncher_2512(5000, 1456), 3);
    add_object(create_hazardtorpedolauncher_2512(5128, 1456), 3);
    add_object(create_hazardtorpedolauncher_2512(5256, 1456), 3);
    add_object(create_hazardtorpedolauncher_2512(5512, 1456), 3);
    add_object(create_hazardtorpedolauncher_2512(5640, 1456), 3);
    add_object(create_hazardtorpedolauncher_2512(5768, 1456), 3);
    add_object(create_enemymeteorroller_2437(5983, 1380), 3);
    add_object(create_enemymeteorrollerflame_2436(5976, 1376), 3);
    add_object(create_enemymeteorroller_2437(6127, 1380), 3);
    add_object(create_enemymeteorrollerflame_2436(6120, 1376), 3);
    add_object(create_enemylimiter_367(5941, 1386), 3);
    add_object(create_enemylimiter_367(6333, 1386), 3);
    add_object(create_hazardtorpedolauncher_2512(6024, 1456), 3);
    add_object(create_hazardtorpedolauncher_2512(6152, 1456), 3);
    add_object(create_enemybullfrag_2433(6255, 1336), 3);
    add_object(create_enemybullfragmask_2435(6260, 1320), 3);
    add_object(create_enemymeteorroller_2437(6495, 1380), 3);
    add_object(create_enemymeteorrollerflame_2436(6488, 1376), 3);
    add_object(create_enemymeteorroller_2437(6639, 1380), 3);
    add_object(create_enemymeteorrollerflame_2436(6632, 1376), 3);
    add_object(create_enemylimiter_367(6453, 1386), 3);
    add_object(create_enemylimiter_367(6845, 1386), 3);
    add_object(create_hazardtorpedolauncher_2512(6536, 1456), 3);
    add_object(create_hazardtorpedolauncher_2512(6664, 1456), 3);
    add_object(create_hazardtorpedolauncher_2512(6792, 1456), 3);
    add_object(create_enemybullfrag_2433(6647, 1128), 3);
    add_object(create_enemybullfragmask_2435(6652, 1112), 3);
    add_object(create_enemymeteorroller_2437(6743, 1380), 3);
    add_object(create_enemymeteorrollerflame_2436(6736, 1376), 3);
    add_object(create_enemymeteorroller_2437(6999, 1380), 3);
    add_object(create_enemymeteorrollerflame_2436(6992, 1376), 3);
    add_object(create_enemymeteorroller_2437(7287, 1380), 3);
    add_object(create_enemymeteorrollerflame_2436(7280, 1376), 3);
    add_object(create_enemylimiter_367(6965, 1386), 3);
    add_object(create_enemylimiter_367(7485, 1386), 3);
    add_object(create_hazardtorpedolauncher_2512(7048, 1456), 3);
    add_object(create_hazardtorpedolauncher_2512(7304, 1456), 3);
    add_object(create_hazardtorpedolauncher_2512(7432, 1456), 3);
    add_object(create_enemymeteorroller_2437(7383, 1380), 3);
    add_object(create_enemymeteorrollerflame_2436(7376, 1376), 3);
    add_object(create_enemymeteorroller_2437(7063, 1380), 3);
    add_object(create_enemymeteorrollerflame_2436(7056, 1376), 3);
    add_object(create_enemybullfrag_2433(7167, 1336), 3);
    add_object(create_enemybullfragmask_2435(7172, 1320), 3);
    add_object(create_objectpetal_319(7681, 1305), 3);
    add_object(create_objectpetal_319(7745, 1305), 3);
    add_object(create_objectpetal_319(7809, 1305), 3);
    add_object(create_objectpetal_319(7673, 1569), 3);
    add_object(create_objectpetal_319(7737, 1569), 3);
    add_object(create_objectpetal_319(7801, 1569), 3);
    add_object(create_hazardtorpedolauncher_2512(7704, 1392), 3);
    add_object(create_hazardtorpedolauncher_2512(7832, 1392), 3);
    add_object(create_objectpetal_319(6161, 1161), 3);
    add_object(create_objectpetal_319(6113, 1161), 3);
    add_object(create_objectcrystal_296(4597, 1194), 3);
    add_object(create_objectcrystal_296(4645, 1194), 3);
    add_object(create_objectcrystal_296(4621, 1170), 3);
    add_object(create_objectcrystal_296(4733, 1194), 3);
    add_object(create_objectcrystal_296(4781, 1194), 3);
    add_object(create_objectcrystal_296(4757, 1170), 3);
    add_object(create_objectcrystal_296(4597, 1090), 3);
    add_object(create_objectcrystal_296(4645, 1090), 3);
    add_object(create_objectcrystal_296(4621, 1066), 3);
    add_object(create_objectcrystal_296(4733, 1090), 3);
    add_object(create_objectcrystal_296(4781, 1090), 3);
    add_object(create_objectcrystal_296(4757, 1066), 3);
    add_object(create_monitorearthshield_343(3504, 2008), 3);
    add_object(create_monitorbomb_582(6408, 1432), 3);
    add_object(create_monitorbomb_582(6920, 1432), 3);
    add_object(create_monitorbomb_582(4120, 2008), 3);
    add_object(create_monitorbomb_582(4088, 2008), 3);
    add_object(create_monitorbomb_582(3064, 1352), 3);
    add_object(create_monitorbomb_582(3096, 1352), 3);
    add_object(create_monitorbomb_582(3368, 1352), 3);
    add_object(create_monitorbomb_582(3400, 1352), 3);
    add_object(create_monitorbomb_582(3432, 1352), 3);
    add_object(create_monitorbomb_582(1904, 1400), 3);
    add_object(create_monitor1up_427(6888, 1944), 3);
    add_object(create_monitorcrate_426(6856, 1944), 3);
    add_object(create_monitorcrate_426(6920, 1944), 3);
    add_object(create_objectcrystal_296(7365, 1866), 3);
    add_object(create_objectcrystal_296(7429, 1866), 3);
    add_object(create_objectcrystal_296(7493, 1866), 3);
    add_object(create_objectcrystal_296(7557, 1866), 3);
    add_object(create_objectcrystal_296(7621, 1866), 3);
    add_object(create_objectcrystal_296(7685, 1866), 3);
    add_object(create_objectcrystal_296(7749, 1866), 3);
    add_object(create_objectcrystal_296(7813, 1866), 3);
    add_object(create_redspringupright_455(7192, 1944), 3);
    add_object(create_redspringupright_455(7224, 1944), 3);
    add_object(create_redspringupright_455(7256, 1944), 3);
    add_object(create_redspringupright_455(7288, 1944), 3);
    add_object(create_redspringupright_455(7320, 1944), 3);
    add_object(create_redspringupright_455(7352, 1944), 3);
    add_object(create_redspringupright_455(7384, 1944), 3);
    add_object(create_redspringupright_455(7416, 1944), 3);
    add_object(create_redspringupright_455(7448, 1944), 3);
    add_object(create_redspringupright_455(7480, 1944), 3);
    add_object(create_sign_368(10240, -235), 3);
    add_object(create_hazardtorpedolauncher_2512(9352, 1456), 3);
    add_object(create_hazardtorpedolauncher_2512(9416, 1456), 3);
    add_object(create_hazardtorpedolauncher_2512(9480, 1456), 3);
    add_object(create_hazardtorpedolauncher_2512(9544, 1456), 3);
    add_object(create_hazardtorpedolauncher_2512(9608, 1456), 3);
    add_object(create_hazardtorpedolauncher_2512(9672, 1456), 3);
    add_object(create_hazardtorpedolauncher_2512(9736, 1456), 3);
    add_object(create_hazardtorpedolauncher_2512(9800, 1456), 3);
    add_object(create_hazardtorpedolauncher_2512(9864, 1456), 3);
    add_object(create_yellowspringup_451(9232, 1832), 3);
    add_object(create_yellowspringup_451(9200, 1832), 3);
    add_object(create_yellowspringup_451(9168, 1832), 3);
    add_object(create_yellowspringup_451(9136, 1832), 3);
    add_object(create_yellowspringup_451(9104, 1832), 3);
    add_object(create_monitorcrate_426(8544, 1448), 3);
    add_object(create_monitorcrate_426(8576, 1448), 3);
    add_object(create_monitorfireshield_345(5392, 1432), 3);
    add_object(create_monitorwatershield_344(8936, 1544), 3);
    add_object(create_objectcodec_371(3434, 2229), 3);
    add_object(create_objectcodec_371(8578, 1733), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_jcsubsupportfront_2513(1128, 1488), 4);
    add_background_object(create_jcsubsupportfront_2513(1232, 1488), 4);
    add_background_object(create_jcsubtanker1_2500(1040, 1472), 4);
    add_background_object(create_jcsubtanker2_2502(1224, 1472), 4);
    add_background_object(create_jcsubtanker3_2506(1104, 1472), 4);
    add_background_object(create_jcsubtanker3_2506(1160, 1472), 4);
    add_background_object(create_jcsubsupportfront_2513(1128, 1552), 4);
    add_background_object(create_jcsubsupportfront_2513(1232, 1552), 4);
    add_background_object(create_jcsubsupportfront_2513(1128, 1616), 4);
    add_background_object(create_jcsubsupportfront_2513(1232, 1616), 4);
    add_background_object(create_jcsubsupportfront_2513(1232, 1680), 4);
    add_background_object(create_jcsubsupportfront_2513(1232, 1744), 4);
    add_background_object(create_jcsubsupportfront_2513(1232, 1808), 4);
    add_background_object(create_jcsubsupportfront_2513(1128, 1680), 4);
    add_background_object(create_jcsubtanker1_2500(1080, 1744), 4);
    add_background_object(create_jcsubtanker2_2502(1144, 1744), 4);
    add_background_object(create_jcsubtanker1_2500(1184, 1872), 4);
    add_background_object(create_jcsubtanker2_2502(1248, 1872), 4);
    add_background_object(create_jcsubsupportfront_2513(1488, 1696), 4);
    add_background_object(create_jcsubsupportfront_2513(1592, 1696), 4);
    add_background_object(create_jcsubtanker1_2500(1400, 1680), 4);
    add_background_object(create_jcsubtanker2_2502(1584, 1680), 4);
    add_background_object(create_jcsubtanker3_2506(1464, 1680), 4);
    add_background_object(create_jcsubtanker3_2506(1520, 1680), 4);
    add_background_object(create_jcsubsupportfront_2513(1488, 1760), 4);
    add_background_object(create_jcsubsupportfront_2513(1592, 1760), 4);
    add_background_object(create_jcsubsupportfront_2513(1488, 1824), 4);
    add_background_object(create_jcsubsupportfront_2513(1592, 1824), 4);
    add_background_object(create_jcsubtanker1_2500(1464, 1888), 4);
    add_background_object(create_jcsubtanker2_2502(1592, 1888), 4);
    add_background_object(create_jcsubtanker3_2506(1528, 1888), 4);
    add_background_object(create_jcsubsupportfront_2513(1864, 1592), 4);
    add_background_object(create_jcsubsupportfront_2513(1976, 1592), 4);
    add_background_object(create_jcsubsupportfront_2513(1864, 1656), 4);
    add_background_object(create_jcsubsupportfront_2513(1976, 1656), 4);
    add_background_object(create_jcsubsupportfront_2513(1864, 1720), 4);
    add_background_object(create_jcsubsupportfront_2513(1976, 1720), 4);
    add_background_object(create_jcsubsupportfront_2513(2176, 1592), 4);
    add_background_object(create_jcsubsupportfront_2513(2176, 1656), 4);
    add_background_object(create_jcsubsupportfront_2513(2176, 1720), 4);
    add_background_object(create_jcsubsupportfront_2513(2288, 1592), 4);
    add_background_object(create_jcsubsupportfront_2513(2288, 1656), 4);
    add_background_object(create_jcsubsupportfront_2513(2288, 1720), 4);
    add_background_object(create_jcsubsupportfront_2513(2176, 1784), 4);
    add_background_object(create_jcsubsupportfront_2513(2288, 1784), 4);
    add_background_object(create_jcsubtanker1_2500(2152, 1848), 4);
    add_background_object(create_jcsubtanker3_2506(2216, 1848), 4);
    add_background_object(create_jcsubtanker2_2502(2280, 1848), 4);
    add_background_object(create_jcsubsupportfront_2513(3704, 2232), 4);
    add_background_object(create_jcsubsupportfront_2513(3704, 2168), 4);
    add_background_object(create_jcsubsupportfront_2513(3704, 2104), 4);
    add_background_object(create_jcsubsupportfront_2513(3704, 2040), 4);
    add_background_object(create_jcsubsupportfront_2513(3704, 1976), 4);
    add_background_object(create_jcsubsupportfront_2513(3704, 1912), 4);
    add_background_object(create_jcsubsupportfront_2513(3360, 2232), 4);
    add_background_object(create_jcsubsupportfront_2513(3360, 2168), 4);
    add_background_object(create_jcsubsupportfront_2513(3488, 2232), 4);
    add_background_object(create_jcsubsupportfront_2513(3488, 2168), 4);
    add_background_object(create_jcsubsupportfront_2513(3848, 1592), 4);
    add_background_object(create_jcsubsupportfront_2513(3848, 1528), 4);
    add_background_object(create_jcsubsupportfront_2513(3848, 1464), 4);
    add_background_object(create_jcsubsupportfront_2513(3848, 1720), 4);
    add_background_object(create_jcsubsupportfront_2513(3848, 1656), 4);
    add_background_object(create_jcsubsupportfront_2513(4232, 1592), 4);
    add_background_object(create_jcsubsupportfront_2513(4232, 1528), 4);
    add_background_object(create_jcsubsupportfront_2513(4232, 1464), 4);
    add_background_object(create_jcsubsupportfront_2513(7688, 1528), 4);
    add_background_object(create_jcsubsupportfront_2513(7688, 1464), 4);
    add_background_object(create_jcsubsupportfront_2513(7816, 1528), 4);
    add_background_object(create_jcsubsupportfront_2513(7816, 1464), 4);
    add_background_object(create_jcsubsupportfront_2513(8504, 1784), 4);
    add_background_object(create_jcsubsupportfront_2513(8504, 1848), 4);
    add_background_object(create_jcsubsupportfront_2513(8504, 1912), 4);
    add_background_object(create_jcsubsupportfront_2513(8616, 1784), 4);
    add_background_object(create_jcsubsupportfront_2513(8616, 1848), 4);
    add_background_object(create_jcsubsupportfront_2513(8616, 1912), 4);
    add_background_object(create_jcsubsupportfront_2513(8880, 1784), 4);
    add_background_object(create_jcsubsupportfront_2513(8880, 1848), 4);
    add_background_object(create_jcsubsupportfront_2513(8880, 1912), 4);
    add_background_object(create_jcsubsupportfront_2513(8880, 1592), 4);
    add_background_object(create_jcsubsupportfront_2513(8992, 1784), 4);
    add_background_object(create_jcsubsupportfront_2513(8992, 1848), 4);
    add_background_object(create_jcsubsupportfront_2513(8992, 1912), 4);
    add_background_object(create_jcsubsupportfront_2513(8992, 1592), 4);
    add_background_object(create_jcsubsupportfront_2513(8880, 1656), 4);
    add_background_object(create_jcsubsupportfront_2513(8992, 1656), 4);
    add_background_object(create_jcsubsupportfront_2513(8880, 1720), 4);
    add_background_object(create_jcsubsupportfront_2513(8992, 1720), 4);
    add_background_object(create_jcsubsupportfront_2513(8480, 1192), 4);
    add_background_object(create_jcsubsupportfront_2513(8480, 1256), 4);
    add_background_object(create_jcsubsupportfront_2513(8480, 1320), 4);
    add_background_object(create_jcsubsupportfront_2513(8480, 1384), 4);
    add_background_object(create_jcsubsupportfront_2513(8480, 1416), 4);
    add_background_object(create_jcsubsupportfront_2513(8640, 1192), 4);
    add_background_object(create_jcsubsupportfront_2513(8640, 1256), 4);
    add_background_object(create_jcsubsupportfront_2513(8640, 1320), 4);
    add_background_object(create_jcsubsupportfront_2513(8640, 1384), 4);
    add_background_object(create_jcsubsupportfront_2513(8640, 1416), 4);
    add_background_object(create_jcsub14_2508(6584, 1168), 4);
    add_background_object(create_jcsub15_2509(6648, 1168), 4);
    add_background_object(create_jcsub14_2508(6072, 1168), 4);
    add_background_object(create_jcsub15_2509(6136, 1168), 4);
    add_background_object(create_jcsub14_2508(5560, 1168), 4);
    add_background_object(create_jcsub15_2509(5624, 1168), 4);
    add_background_object(create_jcsub15_2509(2696, 1264), 4);
    add_background_object(create_jcsub14_2508(2440, 1184), 4);
    add_background_object(create_jcsub15_2509(2632, 1184), 4);
    add_background_object(create_jcsub15_2509(2504, 1184), 4);
    add_background_object(create_jcsub14_2508(2568, 1184), 4);
    add_background_object(create_jcsub15_2509(2248, 864), 4);
    add_background_object(create_jcsub14_2508(2184, 864), 4);
    add_background_object(create_jcsub14_2508(3032, 1360), 4);
    add_background_object(create_jcsub15_2509(3096, 1360), 4);
    add_background_object(create_jcsub14_2508(3352, 1360), 4);
    add_background_object(create_jcsub15_2509(3416, 1360), 4);
    add_background_object(create_jcsub15_2509(8576, 1056), 4);
    add_background_object(create_jcsub14_2508(8512, 1056), 4);
    add_background_object(create_jcsub22_2514(5264, 1400), 4);
    add_background_object(create_jcsub22_2514(5776, 1400), 4);
    add_background_object(create_jcsub22_2514(6288, 1400), 4);
    add_background_object(create_jcsub22_2514(6800, 1400), 4);
    add_background_object(create_separatormasterobjects_389(-176, -32), 5);
    add_background_object(create_separatormasterobjects2_12(-480, 152), 5);
    add_background_object(create_separatorplayerobjects_390(-176, 112), 5);
    add_background_object(create_separatorlayerchange_391(-320, -32), 5);
    add_background_object(create_separatorsprings_392(-344, 152), 5);
    add_background_object(create_separatoreffects_393(-544, -32), 5);
    add_background_object(create_separatorwater_394(-593, 352), 5);
    add_background_object(create_separatormonitors_395(-248, -32), 5);
    add_background_object(create_separatorrings_396(-312, 56), 5);
    add_background_object(create_separatorspikes_575(-216, 376), 5);
    add_object(create_addtimebonus_397(-288, -72), 5);
    add_object(create_playerskinmillatail_398(-91, 273), 5);
    add_object(create_playerskincarolbike_399(-104, 264), 5);
    add_object(create_playerskinmilla_463(-91, 273), 5);
    add_object(create_playerskincaroltail_461(-112, 273), 5);
    add_object(create_playerskincarol_462(-108, 273), 5);
    add_object(create_playerskinspade_436(-122, 273), 5);
    add_object(create_playercharactersensor_400(-155, 188), 5);
    add_object(create_mastergroupsa_401(-168, -8), 5);
    add_object(create_mastergroupsb_402(-152, -8), 5);
    add_object(create_generalanglechanger75_403(-168, 48), 5);
    add_object(create_playermovementvalues_245(-168, 136), 5);
    add_object(create_playeractionvaluesa_404(-144, 136), 5);
    add_object(create_playeractionvaluesb_405(-144, 144), 5);
    add_object(create_playerothers_128(-120, 136), 5);
    add_object(create_playerinput_19(-440, 176), 5);
    add_object(create_player_406(-123, 213), 5);
    add_object(create_playersensorleft_407(-116, 172), 5);
    add_object(create_playersensorleftbig_408(-107, 173), 5);
    add_object(create_playersensorright_409(-92, 172), 5);
    add_object(create_playersensorrightbig_410(-83, 173), 5);
    add_object(create_playersensortop_411(-116, 188), 5);
    add_object(create_playersensortopbig_412(-107, 189), 5);
    add_object(create_playersensorbottom_413(-92, 188), 5);
    add_object(create_playersensorbottombig_414(-83, 189), 5);
    add_object(create_playersensorslopes_415(-67, 173), 5);
    add_object(create_playersensorplatform_416(-67, 189), 5);
    add_object(create_playersensorleftangle_417(-159, 241), 5);
    add_object(create_playersensorrightangle_418(-151, 241), 5);
    add_object(create_playersensorleftedge_419(-159, 209), 5);
    add_object(create_playersensorrightedge_420(-151, 209), 5);
    add_object(create_layerchangeswitch_421(-312, -8), 5);
    add_object(create_layerchangeto0_422(-296, -8), 5);
    add_object(create_layerchangeto1_423(-280, -8), 5);
    add_object(create_objectpetal_319(-295, 81), 5);
    add_object(create_monitorbroken_348(-248, -16), 5);
    add_object(create_monitorrings_424(-248, 16), 5);
    add_object(create_monitorcrystals_341(-248, 48), 5);
    add_object(create_monitorfireshield_345(-248, 80), 5);
    add_object(create_monitormetalshield_346(-248, 112), 5);
    add_object(create_monitorwatershield_344(-248, 144), 5);
    add_object(create_monitorinvincibility_425(-248, 176), 5);
    add_object(create_monitoricon_349(-248, -13), 5);
    add_object(create_monitorcrate_426(-248, 208), 5);
    add_object(create_monitor1up_427(-248, 240), 5);
    add_object(create_monitorbomb_582(-248, 272), 5);
    add_object(create_effectsdust01_350(-383, 25), 5);
    add_object(create_hazardspikesup_968(-208, 392), 5);
    add_object(create_hazardspikesdown_2468(-168, 392), 5);
    add_object(create_hazardspikesleft_2469(-128, 392), 5);
    add_object(create_hazardspikesright_2470(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_scorevalues_442(-376, -72), 5);
    add_object(create_obj1up_354(-528, 45), 5);
    add_object(create_obj200pts_355(-512, 45), 5);
    add_object(create_obj500pts_443(-488, 45), 5);
    add_object(create_ringsparkle_193(-433, 50), 5);
    add_object(create_sparkle1_317(-433, 103), 5);
    add_object(create_sparkle5_262(-433, 134), 5);
    add_object(create_sparkle2_351(-401, 103), 5);
    add_object(create_sparkle3_352(-369, 103), 5);
    add_object(create_sparkle4_353(-337, 103), 5);
    add_object(create_controllermusic_133(-192, -88), 5);
    add_object(create_stringparser_444(-72, -88), 5);
    add_object(create_bubblenumbers_446(-464, 87), 5);
    add_object(create_mastercamera_447(-136, -8), 5);
    add_object(create_masterinput_20(-464, 176), 5);
    add_object(create_masterlevel_37(-120, -8), 5);
    add_object(create_masterringloss_448(-104, -8), 5);
    add_object(create_thunderspark_356(-400, 40), 5);
    add_object(create_yellowspringupleft_449(-296, 304), 5);
    add_object(create_yellowspringupright_450(-296, 264), 5);
    add_object(create_yellowspringup_451(-296, 184), 5);
    add_object(create_yellowspringright_452(-280, 224), 5);
    add_object(create_yellowspringleft_453(-296, 224), 5);
    add_object(create_yellowspringdown_454(-296, 200), 5);
    add_object(create_redspringupright_455(-336, 264), 5);
    add_object(create_redspringupleft_456(-336, 304), 5);
    add_object(create_redspringup_457(-336, 184), 5);
    add_object(create_redspringright_458(-320, 224), 5);
    add_object(create_redspringleft_459(-336, 224), 5);
    add_object(create_redspringdown_460(-336, 200), 5);
    add_object(create_monitorwoodshield_342(-216, 112), 5);
    add_object(create_monitorearthshield_343(-216, 144), 5);
    add_object(create_inputsp1_21(-416, 176), 5);
    add_object(create_globalinputdata_22(-392, 176), 5);
    add_object(create_objectbike_339(-216, 320), 5);
    add_object(create_playerreflect_464(-72, 224), 5);
    add_object(create_playerdig_465(-56, 234), 5);
    add_object(create_playerskintorquearm_466(-96, 224), 5);
    add_object(create_playerskintorque_467(-68, 273), 5);
    add_object(create_bubblepatch_824(-528, 303), 5);
    add_object(create_mediumbubble_787(-518, 314), 5);
    add_object(create_functionmusic_231(-152, -88), 5);
    add_object(create_queuemusic_232(-112, -88), 5);
    add_object(create_mapdata_30(-432, 232), 5);
    add_object(create_recorddata_34(-432, 248), 5);
    add_object(create_guiair_777(-16, 96), 6);
    add_object(create_guiscoretimerings_470(8, 8), 6);
    add_object(create_guienergy_129(16, 10), 6);
    add_object(create_guitimermilli_377(309, 19), 6);
    add_object(create_guitimermilli2_378(299, 19), 6);
    add_object(create_guitimers_379(283, 19), 6);
    add_object(create_guitimers2_380(273, 19), 6);
    add_object(create_guitimerm_381(257, 19), 6);
    add_object(create_guitimerm2_382(247, 19), 6);
    add_object(create_guirings_127(8, 19), 6);
    add_object(create_guiicon_471(135, 12), 6);
    add_object(create_guipause_472(0, 101), 6);
    add_object(create_guilives_473(164, 19), 6);
    add_object(create_crystal_474(-53, 141), 6);
    add_object(create_guipowercard_475(91, 7), 6);
    add_object(create_guipowercard_475(75, 7), 6);
    add_object(create_guipowercard_475(59, 7), 6);
    add_object(create_guipowercard_475(43, 7), 6);
    add_object(create_guipowercard_475(27, 7), 6);
    add_object(create_guicrystal_126(206, 19), 6);
    add_object(create_guitimer_583(216, 0), 6);
    add_object(create_guiweaponslot_478(392, -32), 6);
    add_object(create_guiweaponslot_478(368, -32), 6);
    add_object(create_guiweaponslot_478(336, -32), 6);
    add_object(create_guiweaponslot_478(312, -32), 6);
    add_object(create_guiweaponslot_478(280, -32), 6);
    add_object(create_guiweaponslot_478(256, -32), 6);
    add_object(create_guiweaponslot_478(224, -32), 6);
    add_object(create_guiweaponslot_478(200, -32), 6);
    add_object(create_timebonustotal_479(-256, -72), 7);
    add_object(create_levelcardfade_480(0, 0), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_levelcardgameover_481(0, 256), 7);
    add_object(create_guilifebasemeter_130(0, 0), 7);
    add_object(create_levelcardintro1_483(16, -240), 7);
    add_object(create_levelcardintro3_778(0, 248), 7);
    add_object(create_levelcardintro2_779(0, 248), 7);
    loop_itm_running = false;
    loop_itm_index = 0;
    loop_sound_kick1_running = false;
    loop_sound_kick1_index = 0;
    loop_sound_kick0_running = false;
    loop_sound_kick0_index = 0;
    loop_sound_kick2_running = false;
    loop_sound_kick2_index = 0;
    loop_sound_idle3_running = false;
    loop_sound_idle3_index = 0;
    loop_sound_idle5_running = false;
    loop_sound_idle5_index = 0;
    loop_sound_idle7_running = false;
    loop_sound_idle7_index = 0;
    loop_spawn_rings_running = false;
    loop_spawn_rings_index = 0;
    loop_player01slopesup_running = false;
    loop_player01slopesup_index = 0;
    loop_iterate_pushables_running = false;
    loop_iterate_pushables_index = 0;
    loop_death_running = false;
    loop_death_index = 0;
    loop_weaponpause_running = false;
    loop_weaponpause_index = 0;
    loop_player01slopesdown_running = false;
    loop_player01slopesdown_index = 0;
    loop_player01detectsensoredges_running = false;
    loop_player01detectsensoredges_index = 0;
    loop_gui_shiftdown_running = false;
    loop_gui_shiftdown_index = 0;
    loop_rings_ringloss_step_running = false;
    loop_rings_ringloss_step_index = 0;
    loop_return_running = false;
    loop_return_index = 0;
    loop_restart_running = false;
    loop_restart_index = 0;
    loop_woodbomb_running = false;
    loop_woodbomb_index = 0;
    loop_process_call_unlock_music_running = false;
    loop_process_call_unlock_music_index = 0;
    loop_player01detectsensorbottom_running = false;
    loop_player01detectsensorbottom_index = 0;
    loop_monitorsunstuckfromceiling_running = false;
    loop_monitorsunstuckfromceiling_index = 0;
    loop_spawndebris_running = false;
    loop_spawndebris_index = 0;
    loop_process_call_fadeout_music_running = false;
    loop_process_call_fadeout_music_index = 0;
    loop_sound_help_running = false;
    loop_sound_help_index = 0;
    loop_process_call_reset_music_running = false;
    loop_process_call_reset_music_index = 0;
    loop_petal_loss_running = false;
    loop_petal_loss_index = 0;
    loop_player01_interruption_action_running = false;
    loop_player01_interruption_action_index = 0;
    loop_dig_crystals_running = false;
    loop_dig_crystals_index = 0;
    loop_collect_item_running = false;
    loop_collect_item_index = 0;
    loop_iterate_query_me_stop_running = false;
    loop_iterate_query_me_stop_index = 0;
    loop_record_inputs_running = false;
    loop_record_inputs_index = 0;
    loop_reposition_skin_running = false;
    loop_reposition_skin_index = 0;
    loop_water_running = false;
    loop_water_index = 0;
    loop_sound_explode8_running = false;
    loop_sound_explode8_index = 0;
    loop_bs_running = false;
    loop_bs_index = 0;
    loop_earthflyer_running = false;
    loop_earthflyer_index = 0;
    loop_sound_pounce_running = false;
    loop_sound_pounce_index = 0;
    loop_process_call_fadein_music_running = false;
    loop_process_call_fadein_music_index = 0;
    loop_process_call_lock_music_running = false;
    loop_process_call_lock_music_index = 0;
    loop_process_call_unqueue_music_running = false;
    loop_process_call_unqueue_music_index = 0;
    loop_sound_hurt2_running = false;
    loop_sound_hurt2_index = 0;
    loop_sound_cyclone0_running = false;
    loop_sound_cyclone0_index = 0;
    loop_sound_hurt3_running = false;
    loop_sound_hurt3_index = 0;
    loop_player01detectsensortop_running = false;
    loop_player01detectsensortop_index = 0;
    loop_import_deadzones_running = false;
    loop_import_deadzones_index = 0;
    loop_ammo_running = false;
    loop_ammo_index = 0;
    loop_sound_hurt1_running = false;
    loop_sound_hurt1_index = 0;
    loop_process_call_play_music_running = false;
    loop_process_call_play_music_index = 0;
    loop_stop_voices_running = false;
    loop_stop_voices_index = 0;
    loop_sound_stoppush_running = false;
    loop_sound_stoppush_index = 0;
    loop_sound_jump_running = false;
    loop_sound_jump_index = 0;
    loop_bbls_running = false;
    loop_bbls_index = 0;
    loop_cp_running = false;
    loop_cp_index = 0;
    loop_player01detectcharactersensor_running = false;
    loop_player01detectcharactersensor_index = 0;
    loop_player01detectangle_running = false;
    loop_player01detectangle_index = 0;
    loop_sound_explode3_running = false;
    loop_sound_explode3_index = 0;
    loop_sound_explode2_running = false;
    loop_sound_explode2_index = 0;
    loop_sound_explode1_running = false;
    loop_sound_explode1_index = 0;
    loop_sound_explode0_running = false;
    loop_sound_explode0_index = 0;
    loop_sound_explode7_running = false;
    loop_sound_explode7_index = 0;
    loop_sound_explode6_running = false;
    loop_sound_explode6_index = 0;
    loop_sound_explode5_running = false;
    loop_sound_explode5_index = 0;
    loop_sound_explode4_running = false;
    loop_sound_explode4_index = 0;
    loop_sound_die_running = false;
    loop_sound_die_index = 0;
    loop_player01allsensors_running = false;
    loop_player01allsensors_index = 0;
    loop_sound_cantmoveit_running = false;
    loop_sound_cantmoveit_index = 0;
    loop_create_links_1_running = false;
    loop_create_links_1_index = 0;
    loop_player01detectsensormain_running = false;
    loop_player01detectsensormain_index = 0;
    loop_sound_attack1_running = false;
    loop_sound_attack1_index = 0;
    loop_sound_attack0_running = false;
    loop_sound_attack0_index = 0;
    loop_sound_attack3_running = false;
    loop_sound_attack3_index = 0;
    loop_sound_attack2_running = false;
    loop_sound_attack2_index = 0;
    loop_link_objects_1_running = false;
    loop_link_objects_1_index = 0;
    loop_rings_ringloss_running = false;
    loop_rings_ringloss_index = 0;
    loop_play_music_0_running = false;
    loop_play_music_0_index = 0;
    loop_play_music_1_running = false;
    loop_play_music_1_index = 0;
    loop_play_music_2_running = false;
    loop_play_music_2_index = 0;
    loop_play_music_3_running = false;
    loop_play_music_3_index = 0;
    loop_play_music_4_running = false;
    loop_play_music_4_index = 0;
    loop_play_music_5_running = false;
    loop_play_music_5_index = 0;
    loop_play_music_6_running = false;
    loop_play_music_6_index = 0;
    loop_play_music_7_running = false;
    loop_play_music_7_index = 0;
    loop_play_music_8_running = false;
    loop_play_music_8_index = 0;
    loop_process_call_me_running = false;
    loop_process_call_me_index = 0;
    loop_player01detectsensorangles_running = false;
    loop_player01detectsensorangles_index = 0;
    loop_iterate_query_me_reset_running = false;
    loop_iterate_query_me_reset_index = 0;
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
    loop_player01_interruption_control_running = false;
    loop_player01_interruption_control_index = 0;
    loop_color_dots_running = false;
    loop_color_dots_index = 0;
    loop_player01up_running = false;
    loop_player01up_index = 0;
    loop_process_call_resume_music_running = false;
    loop_process_call_resume_music_index = 0;
    loop_sound_dig2_running = false;
    loop_sound_dig2_index = 0;
    loop_sound_dig3_running = false;
    loop_sound_dig3_index = 0;
    loop_sound_dig0_running = false;
    loop_sound_dig0_index = 0;
    loop_sound_dig1_running = false;
    loop_sound_dig1_index = 0;
    loop_spawn_crystals_running = false;
    loop_spawn_crystals_index = 0;
    loop_player01detectsensorslope_running = false;
    loop_player01detectsensorslope_index = 0;
    loop_start_player_running = false;
    loop_start_player_index = 0;
    loop_cutscene_start_running = false;
    loop_cutscene_start_index = 0;
    loop_player01down_running = false;
    loop_player01down_index = 0;
    loop_camera_mode2_running = false;
    loop_camera_mode2_index = 0;
    loop_camera_mode1_running = false;
    loop_camera_mode1_index = 0;
    loop_camera_mode0_running = false;
    loop_camera_mode0_index = 0;
    loop_toolsanglecalculator_running = false;
    loop_toolsanglecalculator_index = 0;
    loop_monitorsunstuckfromground_running = false;
    loop_monitorsunstuckfromground_index = 0;
    loop_player01detectsensorleft_running = false;
    loop_player01detectsensorleft_index = 0;
    loop_action_land_running = false;
    loop_action_land_index = 0;
    loop_check_death_running = false;
    loop_check_death_index = 0;
    loop_plaftorms_updateposition_running = false;
    loop_plaftorms_updateposition_index = 0;
    loop_shift_query_me_running = false;
    loop_shift_query_me_index = 0;
    loop_extralife_floor_running = false;
    loop_extralife_floor_index = 0;
    loop_stop_player_running = false;
    loop_stop_player_index = 0;
    loop_gui_shiftup_running = false;
    loop_gui_shiftup_index = 0;
    loop_player01wallcollision_running = false;
    loop_player01wallcollision_index = 0;
    loop_rings_ringloss_creation_running = false;
    loop_rings_ringloss_creation_index = 0;
    loop_sound_uppercut3_running = false;
    loop_sound_uppercut3_index = 0;
    loop_sound_uppercut1_running = false;
    loop_sound_uppercut1_index = 0;
    loop_sound_uppercut0_running = false;
    loop_sound_uppercut0_index = 0;
    loop_sound_go0_running = false;
    loop_sound_go0_index = 0;
    loop_weapon_running = false;
    loop_weapon_index = 0;
    loop_player01detectsensorright_running = false;
    loop_player01detectsensorright_index = 0;
    loop_process_call_stop_music_running = false;
    loop_process_call_stop_music_index = 0;
    static DynamicLoops frame_loops;
    loops = &frame_loops;
    static bool loops_initialized = false;
    if (!loops_initialized) {
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_42, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_42, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_42, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_42, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_42, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_42, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_42, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_42, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_42, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_42, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_42, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_42, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_42, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_42, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_42, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_42, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_42, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_42, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_42, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_42, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_42, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_42, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_42, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_42, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_42, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_42, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_42, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_42, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_42, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_42, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_42, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_42, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_42, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_42, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_42, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_42, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_42, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_42, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_42, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_42, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_42, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_42, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_42, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_42, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_42, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_42, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_42, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_42, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_42, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_42, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_42, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_42, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_42, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_42, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_1032_13 = loop_count;
    not_always_1138_13 = loop_count;
    not_always_44_13 = loop_count;
    not_always_1518_21 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1258_14 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    not_always_840_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_830_13 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1942_16 = loop_count;
    not_always_1594_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    once_condition_1939_16 = false;
    not_always_1015_13 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1618_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_1627_16 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_68_13 = loop_count;
    not_always_1139_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1534_13 = loop_count;
    not_always_1533_13 = loop_count;
    once_condition_36_13 = false;
    once_condition_568_13 = false;
    not_always_167_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1141_13 = loop_count;
    not_always_1140_13 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1615_16 = loop_count;
    not_always_1628_16 = loop_count;
    not_always_1514_31 = loop_count;
    not_always_1562_13 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_565_13 = loop_count;
    not_always_1502_13 = loop_count;
    not_always_100_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1943_16 = loop_count;
    not_always_1625_16 = loop_count;
    once_condition_60_14 = false;
    not_always_1644_39 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_1626_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_120_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_96_0 = loop_count;
    not_always_1683_13 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_1367_13 = loop_count;
    group_sound_events_milla_1 = false;
    not_always_1616_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    not_always_1257_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1216_13 = loop_count;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_102_0 = loop_count;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    not_always_45_13 = loop_count;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_1641_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_1622_16 = loop_count;
    not_always_1407_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_1560_13 = loop_count;
    not_always_1559_13 = loop_count;
    once_condition_238_13 = false;
    not_always_1505_13 = loop_count;
    not_always_1807_16 = loop_count;
    once_condition_64_13 = false;
    not_always_1614_16 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_63_0 = loop_count;
    once_condition_1697_42 = false;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_841_13 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_1644_13 = loop_count;
    not_always_175_8 = loop_count;
    not_always_633_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1561_13 = loop_count;
    not_always_920_13 = loop_count;
    not_always_1537_13 = loop_count;
    not_always_1623_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    not_always_1532_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_689_13 = loop_count;
    not_always_57_13 = loop_count;
    not_always_803_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    not_always_39_13 = loop_count;
    not_always_177_8 = loop_count;
    group_sound_events_lilac_1 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_235_13 = loop_count;
    once_condition_61_14 = false;
    not_always_1158_13 = loop_count;
    group_mac_controls_1 = false;
    not_always_101_0 = loop_count;
    not_always_1624_16 = loop_count;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_1617_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_1809_16 = loop_count;
    not_always_234_13 = loop_count;
    not_always_823_13 = loop_count;
    not_always_424_13 = loop_count;
    not_always_64_0 = loop_count;
    not_always_549_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    group_pause_1 = false;
    not_always_41_13 = loop_count;
    not_always_569_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_933_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_597_13 = loop_count;
    not_always_1619_16 = loop_count;
    once_condition_242_14 = false;
    not_always_70_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    once_condition_548_13 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    once_condition_63_13 = false;
    not_always_1536_13 = loop_count;
    not_always_564_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    not_always_507_13 = loop_count;
    not_always_1640_13 = loop_count;
    once_condition_62_0 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1143_13 = loop_count;
    not_always_612_13 = loop_count;
    not_always_453_13 = loop_count;
    once_condition_66_13 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_139_0 = loop_count;
    once_condition_137_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    once_condition_48_13 = false;
    not_always_550_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1144_13 = loop_count;
    group_torque_weapon_pause_1 = false;
    not_always_1806_16 = loop_count;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    not_always_1954_20 = loop_count;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_311_13 = loop_count;
    not_always_1142_13 = loop_count;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_1621_16 = loop_count;
    not_always_94_0 = loop_count;
    not_always_829_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_532_13 = loop_count;
    not_always_149_0 = loop_count;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    not_always_129_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_176_8 = loop_count;
    once_condition_35_13 = false;
    not_always_1808_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    every_834_13 = 0.0f;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    not_always_759_13 = loop_count;
    not_always_178_8 = loop_count;
}
void Frames::event_func_10654()
{
    // event 2806_43
    {
        if (!(group_pause_1)) goto event_2806_43_end;
        if (!((global_values->get(1)) == (5))) goto event_2806_43_end;
        guipause_472_instances.clear_selection();
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        media.pause_samples();
            group_main_engine_1 = false;
    
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 5);
        }
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldearth_331_instances.clear_selection();
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectcodec_371_instances.clear_selection();
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsexplosion01_326_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion01_326_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsexplosion02_428_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsexplosion06_329_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsdust_322_instances.clear_selection();
        for (ObjectIterator it(effectsdust_322_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectshade_373_instances.clear_selection();
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        thunderspark_356_instances.clear_selection();
        for (ObjectIterator it(thunderspark_356_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswatersplash_433_instances.clear_selection();
        for (ObjectIterator it(effectswatersplash_433_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle1_317_instances.clear_selection();
        for (ObjectIterator it(sparkle1_317_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle2_351_instances.clear_selection();
        for (ObjectIterator it(sparkle2_351_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle3_352_instances.clear_selection();
        for (ObjectIterator it(sparkle3_352_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle4_353_instances.clear_selection();
        for (ObjectIterator it(sparkle4_353_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle5_262_instances.clear_selection();
        for (ObjectIterator it(sparkle5_262_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ringsparkle_193_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_193_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsdebris_336_instances.clear_selection();
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsspringbeam_489_instances.clear_selection();
        for (ObjectIterator it(effectsspringbeam_489_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        gimmickcrankplatformtop1_2823_instances.clear_selection();
        active_2985_instances.clear_selection();
        levelrmplatform_1522_instances.clear_selection();
        playeractionvaluesb_405_instances.clear_selection();
        levellagoonplatform1_2990_instances.clear_selection();
        gimmickdownhillplatform_3443_instances.clear_selection();
        gimmickrollingplatformcave_1513_instances.clear_selection();
        yellowspringup_451_instances.clear_selection();
        levelfloatingplatform3_1428_instances.clear_selection();
        yellowspringupright_450_instances.clear_selection();
        gimmickleafplatform2_2376_instances.clear_selection();
        bosstbplatform_2900_instances.clear_selection();
        gimmickrebounderend_3966_instances.clear_selection();
        gimmickflyingleafplatformmask_2478_instances.clear_selection();
        levelspinplatform_2740_instances.clear_selection();
        levelfloatingplatform_542_instances.clear_selection();
        crystalplatform_2332_instances.clear_selection();
        levelstarportplatform_3942_instances.clear_selection();
        gimmickdragontunnelmask2_1796_instances.clear_selection();
        gimmickcrankplatformtop2_2824_instances.clear_selection();
        levelmovingplatform2_958_instances.clear_selection();
        minibossgolempiece2_1265_instances.clear_selection();
        levelfloatingplatform2_1403_instances.clear_selection();
        gimmickrisingswing_1421_instances.clear_selection();
        levelaxelplatform3_862_instances.clear_selection();
        waterfalllog_1029_instances.clear_selection();
        levelferriswheel1_1780_instances.clear_selection();
        levelglacierplatform1_3274_instances.clear_selection();
        goldplatform1_1750_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        levelfireplatform1_2668_instances.clear_selection();
        levelwaterplatform_1969_instances.clear_selection();
        levelcrankferris_3337_instances.clear_selection();
        levelfloatingplatform_1048_instances.clear_selection();
        gimmickcollapsingplatformleftbrick02_688_instances.clear_selection();
        carouselplatform_2030_instances.clear_selection();
        levelferriswheel2_1781_instances.clear_selection();
        yellowspringupleft_449_instances.clear_selection();
        gimmickbridgelog_429_instances.clear_selection();
        gimmickbreakoutplatform_3060_instances.clear_selection();
        levelmovingplatform1_1980_instances.clear_selection();
        gimmickdragontunnelmask1_1795_instances.clear_selection();
        gimmickrollingplatform_1187_instances.clear_selection();
        leveltrolleyplatform2_1834_instances.clear_selection();
        levelferriswheel4_1783_instances.clear_selection();
        minibossbonegolempiece5_1594_instances.clear_selection();
        levelpistonplatform1_2739_instances.clear_selection();
        levelglacierplatform2_3303_instances.clear_selection();
        playeractionvaluesa_404_instances.clear_selection();
        bgplatform1_3336_instances.clear_selection();
        levelsbplatform3_2211_instances.clear_selection();
        fdplatform_3558_instances.clear_selection();
        levelmovingplatform3_967_instances.clear_selection();
        levelaxelplatform1_674_instances.clear_selection();
        gimmickstarportrailplatform_3967_instances.clear_selection();
        levelmovingplatform01_1420_instances.clear_selection();
        gimmickbowarrowplatform_2993_instances.clear_selection();
        gimmickstarportrailplatform2_3968_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        planeplatform_2053_instances.clear_selection();
        spinninglogmask_1022_instances.clear_selection();
        shipplatform2_2107_instances.clear_selection();
        mastergroupsa_401_instances.clear_selection();
        levelvalleyplatform1_957_instances.clear_selection();
        levelhandcar_1431_instances.clear_selection();
        levelcreekplatform_2440_instances.clear_selection();
        levelmovingplatform1_3856_instances.clear_selection();
        escalatorright_1981_instances.clear_selection();
        gimmickdragontunnel1_1860_instances.clear_selection();
        goldplatform3_1752_instances.clear_selection();
        levelferriswheel3_1782_instances.clear_selection();
        shipplatform1_2106_instances.clear_selection();
        aquabrickplatform_762_instances.clear_selection();
        levelsbplatform1_2109_instances.clear_selection();
        goldplatform2_1751_instances.clear_selection();
        shipplatform3_2108_instances.clear_selection();
        minibossgolempiece1_1266_instances.clear_selection();
        leveltrolleyplatform_1833_instances.clear_selection();
        redspringupleft_456_instances.clear_selection();
        gimmickleafplatform1_2375_instances.clear_selection();
        gimmickswingplatform_786_instances.clear_selection();
        levelaxelplatform2_675_instances.clear_selection();
        airventplatform_2690_instances.clear_selection();
        escalatorleft_1966_instances.clear_selection();
        levelfdpushplatform_3555_instances.clear_selection();
        levellagoonplatform2_3003_instances.clear_selection();
        fdlasertunnelplatform_3743_instances.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        hslayer0pipe6_3959_instances.clear_selection();
        largecolumn2_1877_instances.clear_selection();
        levelelectriccrusher_3556_instances.clear_selection();
        levellayer1loop03_1102_instances.clear_selection();
        bosscrystalspire_2308_instances.clear_selection();
        pushableblock3_1410_instances.clear_selection();
        gimmickverticalhalfpipe4_1837_instances.clear_selection();
        fdlooplayer12_3651_instances.clear_selection();
        hslayer0pipe_3954_instances.clear_selection();
        gimmickchainwalldown_2307_instances.clear_selection();
        bosstunnel2_1093_instances.clear_selection();
        objectteleblockmask_3269_instances.clear_selection();
        customtile18_3832_instances.clear_selection();
        gimmickchainwallup_2306_instances.clear_selection();
        hslayer0pipe7_3960_instances.clear_selection();
        sbloop7_2289_instances.clear_selection();
        gimmicklanternbridge2_1743_instances.clear_selection();
        hslayer1pipe5_3951_instances.clear_selection();
        largecolumn_1876_instances.clear_selection();
        levellayer101_1248_instances.clear_selection();
        hslayer0pipe5_3958_instances.clear_selection();
        gimmickmovingfloor2_1270_instances.clear_selection();
        gimmickconveyorbeltright3_2842_instances.clear_selection();
        hazardspikesright_580_instances.clear_selection();
        yellowspringdown_454_instances.clear_selection();
        layer0loop4_1960_instances.clear_selection();
        levelthcollapsingplatformpiece_3188_instances.clear_selection();
        levelballtunnel1_1049_instances.clear_selection();
        levelcrusher1_790_instances.clear_selection();
        levelsbmovingblock1_2325_instances.clear_selection();
        bgloop1_3347_instances.clear_selection();
        fdlooplayer03_3654_instances.clear_selection();
        sbloop2_2225_instances.clear_selection();
        customtile3_3817_instances.clear_selection();
        levellayer1loop01_1250_instances.clear_selection();
        hazardfloortrap_2770_instances.clear_selection();
        pllayer12_2987_instances.clear_selection();
        customtile1_3815_instances.clear_selection();
        scrollingfloor_2036_instances.clear_selection();
        yellowspringleft_453_instances.clear_selection();
        playerblocker_2778_instances.clear_selection();
        objectswitchblock1_3355_instances.clear_selection();
        leveljccollapsingplatformpiece_2443_instances.clear_selection();
        hazardspikesup2_4020_instances.clear_selection();
        gimmicklanternbridge7_1748_instances.clear_selection();
        levellayer02_1254_instances.clear_selection();
        customtile7_3821_instances.clear_selection();
        gimmickconveyorbeltleft3_2848_instances.clear_selection();
        customtile5_3819_instances.clear_selection();
        pllayer11_2980_instances.clear_selection();
        levellift_2669_instances.clear_selection();
        gimmicklanternbridge5_1746_instances.clear_selection();
        breakableaquabrick_761_instances.clear_selection();
        gimmickaxletunnel_1278_instances.clear_selection();
        hslayer1pipe4_3950_instances.clear_selection();
        objectexplosiveblock_2730_instances.clear_selection();
        switchcolumnfront1_1185_instances.clear_selection();
        pushableblock4_2284_instances.clear_selection();
        pushableblock1_550_instances.clear_selection();
        ramp2_1871_instances.clear_selection();
        tbpipeloop9_2845_instances.clear_selection();
        active4_2288_instances.clear_selection();
        pushableblock2_1028_instances.clear_selection();
        sbloop1_2224_instances.clear_selection();
        leveljccollapsingplatform_2460_instances.clear_selection();
        gimmickelevator2_1414_instances.clear_selection();
        spiraltunnelmask_976_instances.clear_selection();
        gimmickteetertotter_1842_instances.clear_selection();
        levelhideoutplatform1_3180_instances.clear_selection();
        tbpipeloop2_2826_instances.clear_selection();
        customtile23_3837_instances.clear_selection();
        gimmickconveyorbeltright2_2841_instances.clear_selection();
        hslayer1pipe_3948_instances.clear_selection();
        minibossbarrier_942_instances.clear_selection();
        rmalternatepath2_1395_instances.clear_selection();
        airlock4_3470_instances.clear_selection();
        spikeceiling_1583_instances.clear_selection();
        gimmickdrillplatform_1519_instances.clear_selection();
        gimmickrelicpanel_1194_instances.clear_selection();
        monitorbomb_582_instances.clear_selection();
        hslayer0pipe4_3957_instances.clear_selection();
        objectbiglift_3589_instances.clear_selection();
        redspringdown_460_instances.clear_selection();
        hslayer0pipe3_3956_instances.clear_selection();
        hslayer0pipe2_3955_instances.clear_selection();
        hslayer1pipe2_3949_instances.clear_selection();
        lightstonedoor2_1601_instances.clear_selection();
        fdlooplayer04_3662_instances.clear_selection();
        ramp1_1884_instances.clear_selection();
        switchdoor2_772_instances.clear_selection();
        breakableruins_1200_instances.clear_selection();
        gimmickchainwallmaskup_2322_instances.clear_selection();
        customtile22_3836_instances.clear_selection();
        gimmickrotatingpipe_819_instances.clear_selection();
        enemymagnetizercrate_2316_instances.clear_selection();
        gimmickmovingfloor1_1269_instances.clear_selection();
        customtile4_3818_instances.clear_selection();
        layer0block_1887_instances.clear_selection();
        monitorearthshield_343_instances.clear_selection();
        tbpipeloop8_2844_instances.clear_selection();
        tbpipeloop10_2871_instances.clear_selection();
        corkscrewdoor_3553_instances.clear_selection();
        gimmickverticalhalfpipe5_1841_instances.clear_selection();
        customtile2_3816_instances.clear_selection();
        gimmicksnowspiremask_3270_instances.clear_selection();
        lockeddoorbarrier_2689_instances.clear_selection();
        slimefloor_857_instances.clear_selection();
        levellayer115_365_instances.clear_selection();
        treetrunk_1050_instances.clear_selection();
        customtile14_3828_instances.clear_selection();
        customtile12_3826_instances.clear_selection();
        monitor1up_427_instances.clear_selection();
        objectswitchblock2_3356_instances.clear_selection();
        customtile26_3840_instances.clear_selection();
        objectspinningbeam_825_instances.clear_selection();
        levelfireplatform2_2761_instances.clear_selection();
        levellayer016_1014_instances.clear_selection();
        collapsingsegment1_4023_instances.clear_selection();
        sbloop5_2238_instances.clear_selection();
        layer1loop_1760_instances.clear_selection();
        redspringleft_459_instances.clear_selection();
        levellayer001_1253_instances.clear_selection();
        levelscrollingplatform1_2684_instances.clear_selection();
        bgloop3_3349_instances.clear_selection();
        customtile21_3835_instances.clear_selection();
        monitorrings_424_instances.clear_selection();
        gimmickverticalhalfpipe1_1836_instances.clear_selection();
        tbpipeloop4_2830_instances.clear_selection();
        slimeraft_861_instances.clear_selection();
        active_1412_instances.clear_selection();
        levelballtunnel3_2281_instances.clear_selection();
        gimmickrelicflippanel_1256_instances.clear_selection();
        hazardspikesleft_579_instances.clear_selection();
        layer1loop2_1759_instances.clear_selection();
        gimmickelevator_2035_instances.clear_selection();
        enemybullfragmask_2435_instances.clear_selection();
        breakablefloor2_1776_instances.clear_selection();
        jcslidingplatform_2430_instances.clear_selection();
        tbpipeloop11_2872_instances.clear_selection();
        tbpipeloop1_2825_instances.clear_selection();
        gimmickrotatingpipebase_822_instances.clear_selection();
        levelscrollingplatform2_2685_instances.clear_selection();
        gimmickrollingarchbase_1740_instances.clear_selection();
        minibossbulldozerhitbox_1791_instances.clear_selection();
        levelballtunnel2_2280_instances.clear_selection();
        minibosstrapdoor_2744_instances.clear_selection();
        jcloop4_2462_instances.clear_selection();
        hazardspikesup_577_instances.clear_selection();
        breakablerock_969_instances.clear_selection();
        tbpipeloop3_2829_instances.clear_selection();
        jcloop1_2461_instances.clear_selection();
        fdlooplayer14_3661_instances.clear_selection();
        levelcrusher1_850_instances.clear_selection();
        levellayer0loop04_1015_instances.clear_selection();
        hslayer1pipe6_3952_instances.clear_selection();
        levellayer116_366_instances.clear_selection();
        gimmickwaterturbine_2873_instances.clear_selection();
        gimmickconveyorbeltright_2840_instances.clear_selection();
        hslayer1pipe3_3941_instances.clear_selection();
        hazardspikesdown_578_instances.clear_selection();
        fdlooplayer05_3663_instances.clear_selection();
        monitorwoodshield_342_instances.clear_selection();
        customtile17_3831_instances.clear_selection();
        customtile16_3830_instances.clear_selection();
        sbloop3_2226_instances.clear_selection();
        pressuredoor3_3489_instances.clear_selection();
        customtile27_3841_instances.clear_selection();
        jellyspring_757_instances.clear_selection();
        gimmickverticalhalfpipe3_1838_instances.clear_selection();
        redspringright_458_instances.clear_selection();
        levelthcollapsingplatform_3187_instances.clear_selection();
        objecttransporter_3360_instances.clear_selection();
        layer0loop_1757_instances.clear_selection();
        customtile6_3820_instances.clear_selection();
        customtile10_3824_instances.clear_selection();
        customtile19_3833_instances.clear_selection();
        customtile20_3834_instances.clear_selection();
        hslayer1pipe7_3953_instances.clear_selection();
        active_2285_instances.clear_selection();
        levelcrystalspike_2263_instances.clear_selection();
        pllayer01_2981_instances.clear_selection();
        breakableaquabrick2_831_instances.clear_selection();
        gimmickmovingfloor3_1271_instances.clear_selection();
        fdlooplayer11_3655_instances.clear_selection();
        collapsingplatform_763_instances.clear_selection();
        monitorwatershield_344_instances.clear_selection();
        layer0loop6_1984_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        monitormetalshield_346_instances.clear_selection();
        layer0loop2_1758_instances.clear_selection();
        gimmickmovingpillar1_1423_instances.clear_selection();
        levelicebarrier_2472_instances.clear_selection();
        hazardspikesright2_4021_instances.clear_selection();
        tbpipeloop6_2831_instances.clear_selection();
        levellayer03_1521_instances.clear_selection();
        monitorkeystone_581_instances.clear_selection();
        rmalternatepath_1436_instances.clear_selection();
        objectvanishingblock_3057_instances.clear_selection();
        fdlooplayer01_3658_instances.clear_selection();
        yellowspringright_452_instances.clear_selection();
        customtile24_3838_instances.clear_selection();
        lockedlabdoorbarrier_3557_instances.clear_selection();
        pllayer02_2982_instances.clear_selection();
        sbloop4_2239_instances.clear_selection();
        levellayer015_1277_instances.clear_selection();
        layer1loop3_1761_instances.clear_selection();
        customtile11_3825_instances.clear_selection();
        jcloop2_2463_instances.clear_selection();
        turningspring_1975_instances.clear_selection();
        levelcrusher2_851_instances.clear_selection();
        redspringup_457_instances.clear_selection();
        levelminetrackswitch_1429_instances.clear_selection();
        monitorfireshield_345_instances.clear_selection();
        airlock1_3469_instances.clear_selection();
        gimmicklanternbridge1_1742_instances.clear_selection();
        gimmickconveyorbeltleft2_2847_instances.clear_selection();
        customtile13_3827_instances.clear_selection();
        gimmickmovingpillar3_1425_instances.clear_selection();
        collapsingsegment2_4025_instances.clear_selection();
        levellayer1loop02_1251_instances.clear_selection();
        bossclawbase_1409_instances.clear_selection();
        lightstonedoor1_1600_instances.clear_selection();
        bossgate_1893_instances.clear_selection();
        breakablerock2_1025_instances.clear_selection();
        keyboard_1955_instances.clear_selection();
        gimmickmovingpillar2_1424_instances.clear_selection();
        objectspiketrap_3851_instances.clear_selection();
        layer0loop3_1872_instances.clear_selection();
        switchdoor_756_instances.clear_selection();
        active3_2287_instances.clear_selection();
        gimmickverticalhalfpipe6_1839_instances.clear_selection();
        gimmickchainwallmaskdown_2320_instances.clear_selection();
        switchplatform_2113_instances.clear_selection();
        tbpipeloop7_2828_instances.clear_selection();
        levellayer1loop03_826_instances.clear_selection();
        fdlooplayer15_3664_instances.clear_selection();
        scrollingfloor2_3456_instances.clear_selection();
        customtile15_3829_instances.clear_selection();
        levellayer115_1101_instances.clear_selection();
        fdrotatingbarrier_3588_instances.clear_selection();
        fdlooplayer13_3657_instances.clear_selection();
        floorcandle2_4233_instances.clear_selection();
        gimmicklanternbridge3_1744_instances.clear_selection();
        monitorcrystals_341_instances.clear_selection();
        layer0loop5_1961_instances.clear_selection();
        breakableplrock_3010_instances.clear_selection();
        levellayer002_1276_instances.clear_selection();
        bosshatchdoor_3335_instances.clear_selection();
        gimmicklanternbridge6_1747_instances.clear_selection();
        jcloop3_2464_instances.clear_selection();
        bgloop2_3348_instances.clear_selection();
        tbpipeloop5_2827_instances.clear_selection();
        gimmicklanternbridge4_1745_instances.clear_selection();
        active2_2286_instances.clear_selection();
        levellayer1loop2_1520_instances.clear_selection();
        bossdoor_3214_instances.clear_selection();
        monitorcrate_426_instances.clear_selection();
        customtile25_3839_instances.clear_selection();
        sbloop6_2240_instances.clear_selection();
        monitorinvincibility_425_instances.clear_selection();
        gimmickconveyorbeltleft_2846_instances.clear_selection();
        gimmickcrusherplatform_2321_instances.clear_selection();
        gimmickverticalhalfpipe2_1840_instances.clear_selection();
        digspothole_1202_instances.clear_selection();
        fdlooplayer02_3656_instances.clear_selection();
        levellayer117_1503_instances.clear_selection();
        breakablefloor1_1775_instances.clear_selection();
        gimmicklanternbridge8_1749_instances.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        generaledge02_4005_instances.clear_selection();
        generaledge03_4006_instances.clear_selection();
        generaledge04_4007_instances.clear_selection();
        generaledge05_4008_instances.clear_selection();
        generaledge01_4004_instances.clear_selection();
        for (QualifierIterator it(qualifier_9); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        crystal_474_instances.clear_selection();
        for (ObjectIterator it(crystal_474_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        effectsdust01_350_instances.clear_selection();
        for (ObjectIterator it(effectsdust01_350_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectscrystalbit_340_instances.clear_selection();
        for (ObjectIterator it(effectscrystalbit_340_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        effectfallingleaf_2338_instances.clear_selection();
        for (ObjectIterator it(effectfallingleaf_2338_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectwhisp_677_instances.clear_selection();
        for (ObjectIterator it(effectwhisp_677_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerassistmilla_2574_instances.clear_selection();
        for (ObjectIterator it(playerassistmilla_2574_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerassistcarol_2575_instances.clear_selection();
        for (ObjectIterator it(playerassistcarol_2575_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerassistcaroltail_2569_instances.clear_selection();
        for (ObjectIterator it(playerassistcaroltail_2569_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerassistmillatail_2570_instances.clear_selection();
        for (ObjectIterator it(playerassistmillatail_2570_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerassistfinisher_2577_instances.clear_selection();
        for (ObjectIterator it(playerassistfinisher_2577_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerassistlilachair_2553_instances.clear_selection();
        for (ObjectIterator it(playerassistlilachair_2553_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossgunshiplightleft_2546_instances.clear_selection();
        for (ObjectIterator it(bossgunshiplightleft_2546_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossgunshiplightright_2547_instances.clear_selection();
        for (ObjectIterator it(bossgunshiplightright_2547_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        npcneera_2480_instances.clear_selection();
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelparalaxwatersurface_7_instances.clear_selection();
        for (ObjectIterator it(levelparalaxwatersurface_7_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibossflame_1215_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossmissile_1850_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemylaser_1641_instances.clear_selection();
        for (ObjectIterator it(enemylaser_1641_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosshovercopsiren4_2344_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2344_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosshovercopsiren3_2345_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2345_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosshovercopsiren1_2351_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2351_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosshovercopsiren2_2352_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2352_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelhovercraftlight_2467_instances.clear_selection();
        for (ObjectIterator it(levelhovercraftlight_2467_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemybuoybullet2_2341_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet2_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemybuoybullet_2340_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet_2340_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        mediumbubble_787_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblepatch_824_instances.clear_selection();
        for (ObjectIterator it(bubblepatch_824_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectcodecid_320_instances.clear_selection();
        for (ObjectIterator it(objectcodecid_320_instances); !it.end(); ++it) {
            ((Counter*)*it)->get_movement()->stop(false);
        }
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        monitorbroken_348_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_348_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldserpentine_1883_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1883_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossgunshipflare_2525_instances.clear_selection();
        for (ObjectIterator it(bossgunshipflare_2525_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickflyingleafplatform_2476_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingleafplatform_2476_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevonmechbackground_2355_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2355_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevonmechlaser_2579_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_2579_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevonmechcharge_2580_instances.clear_selection();
        for (ObjectIterator it(brevonmechcharge_2580_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectbrevonmechwarning_2584_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning_2584_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectbrevonmechwarning2_2581_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning2_2581_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardshockwave_1539_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
    }
    event_2806_43_end: ;
}
void Frames::loop_weaponpause_43()
{
    event_func_10654();
    event_func_4717();
}
void Frames::loop_trigger_deactivate_boss_43()
{
    event_func_7527();
}
void Frames::event_func_10655()
{
    // event 2543_43
    {
        if (!(group_main_engine_1)) goto event_2543_43_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playerothers_128_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playergimmickactions_430_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playerinput_19_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playercharactersensor_400_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(player_406_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensortopbig_412_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensortop_411_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorbottombig_414_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorbottom_413_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorplatform_416_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftbig_408_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleft_407_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightbig_410_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorright_409_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorslopes_415_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftedge_419_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightedge_420_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftangle_417_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightangle_418_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        ((Active*)get_instance(playerreflect_464_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
    }
    event_2543_43_end: ;
}
void Frames::loop_update_layer_43()
{
    event_func_10655();
}
void Frames::event_func_10656()
{
    // event 1767_43
    {
        if (!(group_main_engine_1)) goto event_1767_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1767_43_end;
        FrameObject * single_instance_1767_43_0; single_instance_1767_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2527_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1767_43_0 == NULL)
                    single_instance_1767_43_0 = new_obj;
            }
        }
        if (single_instance_1767_43_0 == NULL) {
            single_instance_1767_43_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1767_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_1767_43_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1767_43_0))->force_frame(115+((Active*)get_single(enemyelitemask_2527_instances, default_active_instance))->alterables->values.get(0)*-1);
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1767_43_end: ;
}
void Frames::event_func_10657()
{
    // event 2208_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2208_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_2208_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) >= (2))) goto event_2208_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) <= (3))) goto event_2208_43_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(7);
        }
        FrameObject * single_instance_2208_43_0; single_instance_2208_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2527_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectfuel_547(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2208_43_0 == NULL)
                    single_instance_2208_43_0 = new_obj;
            }
        }
        if (single_instance_2208_43_0 == NULL) {
            single_instance_2208_43_0 = add_object(create_objectfuel_547(0, 0), 0);
            single_instance_2208_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_2208_43_0))->set_y(612);
    }
    event_2208_43_end: ;
}
void Frames::loop_spawndebris_43()
{
    event_func_1318();
    event_func_1319();
    event_func_1320();
    event_func_9981();
    event_func_9983();
    event_func_10656();
    event_func_10657();
}
void Frames::event_func_10658()
{
    // event 2760_43
    {
        if (!(group_main_engine_1)) goto event_2760_43_end;
        if (!((global_values->get(1)) != (5))) goto event_2760_43_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_boss_ogg_136, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2760_43_end: ;
}
void Frames::event_func_10659()
{
    // event 2761_43
    {
        if (!(group_main_engine_1)) goto event_2761_43_end;
        if (!((global_values->get(1)) == (5))) goto event_2761_43_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_boss6_ogg_195, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2761_43_end: ;
}
void Frames::loop_play_music_4_43()
{
    event_func_10658();
    event_func_10659();
}
void Frames::event_func_10660()
{
    // event 2500_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_2500_43_end;
        FrameObject * single_instance_2500_43_0; single_instance_2500_43_0 = NULL;
        // select single: true false false
        brevonmechfrontfoot_2561_instances.clear_selection();
        for (ObjectIterator p_it(brevonmechfrontfoot_2561_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1539(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2500_43_0 == NULL)
                    single_instance_2500_43_0 = new_obj;
            }
        }
        if (single_instance_2500_43_0 == NULL) {
            single_instance_2500_43_0 = add_object(create_hazardshockwave_1539(0, 0), 0);
            single_instance_2500_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_2500_43_0))->set_y(((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(4)+125);
        ((Active*)((Active*)single_instance_2500_43_0))->set_direction(loop_shockwave_index*16);
        ((Active*)((Active*)single_instance_2500_43_0))->get_movement()->set_speed((loop_shockwave_index/MathHelper()/2)*8+16);
        ((Active*)((Active*)single_instance_2500_43_0))->alterables->values.set(1, 30);
        ((Active*)((Active*)single_instance_2500_43_0))->set_layer(4-1);
        ((Active*)((Active*)single_instance_2500_43_0))->set_y_scale(1+(loop_shockwave_index/MathHelper()/2)*0.25);
    }
    event_2500_43_end: ;
}
void Frames::event_func_10661()
{
    // event 2501_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_2501_43_end;
        FrameObject * single_instance_2501_43_0; single_instance_2501_43_0 = NULL;
        // select single: true false false
        brevonmechbackclaw_2530_instances.clear_selection();
        for (ObjectIterator p_it(brevonmechbackclaw_2530_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1539(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2501_43_0 == NULL)
                    single_instance_2501_43_0 = new_obj;
            }
        }
        if (single_instance_2501_43_0 == NULL) {
            single_instance_2501_43_0 = add_object(create_hazardshockwave_1539(0, 0), 0);
            single_instance_2501_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_2501_43_0))->set_y(((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(4)+125);
        ((Active*)((Active*)single_instance_2501_43_0))->set_direction(loop_shockwave_index*16);
        ((Active*)((Active*)single_instance_2501_43_0))->get_movement()->set_speed((loop_shockwave_index/MathHelper()/2)*8+16);
        ((Active*)((Active*)single_instance_2501_43_0))->alterables->values.set(1, 30);
        ((Active*)((Active*)single_instance_2501_43_0))->set_layer(4-1);
        ((Active*)((Active*)single_instance_2501_43_0))->set_y_scale(1+(loop_shockwave_index/MathHelper()/2)*0.25);
    }
    event_2501_43_end: ;
}
void Frames::event_func_10662()
{
    // event 2502_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_2502_43_end;
        FrameObject * single_instance_2502_43_0; single_instance_2502_43_0 = NULL;
        // select single: true false false
        brevonmechfrontclaw_2565_instances.clear_selection();
        for (ObjectIterator p_it(brevonmechfrontclaw_2565_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1539(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2502_43_0 == NULL)
                    single_instance_2502_43_0 = new_obj;
            }
        }
        if (single_instance_2502_43_0 == NULL) {
            single_instance_2502_43_0 = add_object(create_hazardshockwave_1539(0, 0), 0);
            single_instance_2502_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_2502_43_0))->set_y(((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(4)+125);
        ((Active*)((Active*)single_instance_2502_43_0))->set_direction(loop_shockwave_index*16);
        ((Active*)((Active*)single_instance_2502_43_0))->get_movement()->set_speed((loop_shockwave_index/MathHelper()/2)*8+16);
        ((Active*)((Active*)single_instance_2502_43_0))->alterables->values.set(1, 30);
        ((Active*)((Active*)single_instance_2502_43_0))->set_layer(4-1);
        ((Active*)((Active*)single_instance_2502_43_0))->set_y_scale(1+(loop_shockwave_index/MathHelper()/2)*0.25);
    }
    event_2502_43_end: ;
}
void Frames::loop_shockwave_43()
{
    event_func_10660();
    event_func_10661();
    event_func_10662();
}
void Frames::event_func_10663()
{
    // event 1941_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto event_1941_43_end;
        if (!((global_values->get(26)) == (0))) goto event_1941_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(8)) == (0))) goto event_1941_43_end;
        media.play(str_data_voices_42+global_strings->get(11)+str__43+mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 6, 2)+str__43+mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 6, 8)+str_ogg_41, 20-1);
    }
    event_1941_43_end: ;
}
void Frames::event_func_10664()
{
    // event 1942_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto event_1942_43_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(9, 0);
    }
    event_1942_43_end: ;
}
void Frames::event_func_10665()
{
    // event 1943_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto event_1943_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)) < (6))) goto event_1943_43_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(9, 1);
    }
    event_1943_43_end: ;
}
void Frames::event_func_10666()
{
    // event 1983_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1983_43_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, string_to_number(mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 3, 2)));
    }
    event_1983_43_end: ;
}
void Frames::loop_voice_43()
{
    event_func_10663();
    event_func_10664();
    event_func_10665();
    event_func_10666();
}
void Frames::event_func_10667()
{
    // event 1824_43
    {
        if (!(group_main_engine_1)) goto event_1824_43_end;
        if (!((global_values->get(1)) != (5))) goto event_1824_43_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        if (!group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1) {
            group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 = true;
        }
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
    }
    event_1824_43_end: ;
}
void Frames::event_func_10668()
{
    // event 1825_43
    {
        if (!(group_main_engine_1)) goto event_1825_43_end;
        if (!((global_values->get(1)) == (5))) goto event_1825_43_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        if (!group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1) {
            group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 = true;
        }
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
    }
    event_1825_43_end: ;
}
void Frames::loop_cutscene_start_43()
{
    event_func_10667();
    event_func_10668();
}
void Frames::event_func_10669()
{
    // event 2056_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2056_43_end;
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1 = false;
    
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        bosschargeglow_1880_instances.clear_selection();
        for (ObjectIterator it(bosschargeglow_1880_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(-128, 0);
            pos_end_2056_43_0: ;
        }
            group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1 = false;
    
    }
    event_2056_43_end: ;
}
void Frames::loop_boss_action_43()
{
    event_func_10669();
}
void Frames::loop_wrapper_sound_hurt1_43(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_43(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_43(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_43(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_43(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_43(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_43(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_43(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_43(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_sound_dig2_43(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_43(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_43(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_43(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_43(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_43(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_43(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_43(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_43(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_43(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_43(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_43(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_43(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_43(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_43(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_43(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_43(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_43(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
