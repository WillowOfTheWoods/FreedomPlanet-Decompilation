#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_process_call_unqueue_music_41(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_41(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_41(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_39();
}
void Frames::loop_wrapper_sound_explode3_41(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_41(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_41(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_41(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_41(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::event_func_10389()
{
    // event 2002_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_submarine_section_1)) goto event_2002_41_end;
        ((Active*)((Active*)col_instance_2))->destroy();
        FrameObject * single_instance_2002_41_0; single_instance_2002_41_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitoricon_349(((Active*)col_instance_2)->x + -12, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_2002_41_0 == NULL)
                single_instance_2002_41_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_2002_41_0))->force_frame(9);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+3, 3));
    }
    event_2002_41_end: ;
}
void Frames::col_13_41()
{
    event_func_10389();
}
void Frames::event_func_10390()
{
    // event 1874_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_enter_arena_1)) goto event_1874_41_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (0))) goto event_1874_41_end;
        if (!((global_values->get(4)) < (10))) goto event_1874_41_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
        FrameObject * single_instance_1874_41_0; single_instance_1874_41_0 = NULL;
        // select single: true false false
        cameralimitbossleft_438_instances.clear_selection();
        for (ObjectIterator p_it(cameralimitbossleft_438_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_levelicebarrier_2472(parent->x + 24, parent->y + 0), parent->layer);
                if (single_instance_1874_41_0 == NULL)
                    single_instance_1874_41_0 = new_obj;
            }
        }
        if (single_instance_1874_41_0 == NULL) {
            single_instance_1874_41_0 = add_object(create_levelicebarrier_2472(0, 0), 0);
            single_instance_1874_41_0->destroy();
        }
        FrameObject * single_instance_1874_41_1; single_instance_1874_41_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(cameralimitbossleft_438_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 24, parent->y + 0), parent->layer);
                if (single_instance_1874_41_1 == NULL)
                    single_instance_1874_41_1 = new_obj;
            }
        }
        if (single_instance_1874_41_1 == NULL) {
            single_instance_1874_41_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1874_41_1->destroy();
        }
        ((Active*)((Active*)single_instance_1874_41_0))->set_layer(((Active*)col_instance_1)->layer->index+1-1);
        ((Active*)((Active*)single_instance_1874_41_0))->move_back();
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(5, 0);
            group_main_engine_level_specific_methods_bosses_boss_neera_on_top_of_hovercop_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_neera_ice_floors_1) {
            group_main_engine_level_specific_methods_bosses_boss_neera_ice_floors_1 = true;
        }
            group_main_engine_level_specific_methods_bosses_boss_neera_enter_arena_1 = false;
    
    }
    event_1874_41_end: ;
}
void Frames::col_15_41()
{
    event_func_10390();
}
void Frames::event_func_10391()
{
    // event 1949_41
    {
        if (!(group_main_engine_1)) goto event_1949_41_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1949_41_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.add(0, 1);
        ((Active*)((Active*)col_instance_2))->get_movement()->bounce(true);
        media.play_id(SOUND_LILAC_COMETREBOUND_2_31, -1, 1);
    }
    event_1949_41_end: ;
}
void Frames::col_17_41()
{
    event_func_10391();
}
void Frames::event_func_10392()
{
    // event 1945_41
    {
        if (!(group_main_engine_1)) goto event_1945_41_end;
        if (!(((Active*)col_instance_2)->test_directions(1))) goto event_1945_41_end;
        ((Active*)((Active*)col_instance_2))->set_direction(12);
        media.play_id(SOUND_LILAC_COMETREBOUND_2_31, -1, 1);
    }
    event_1945_41_end: ;
}
void Frames::event_func_10393()
{
    // event 1946_41
    {
        if (!(group_main_engine_1)) goto event_1946_41_end;
        if (!(((Active*)col_instance_2)->test_directions(65536))) goto event_1946_41_end;
        ((Active*)((Active*)col_instance_2))->set_direction(4);
        media.play_id(SOUND_LILAC_COMETREBOUND_2_31, -1, 1);
    }
    event_1946_41_end: ;
}
void Frames::event_func_10394()
{
    // event 1947_41
    {
        if (!(group_main_engine_1)) goto event_1947_41_end;
        if (((Active*)col_instance_2)->test_directions(1)) goto event_1947_41_end;
        if (((Active*)col_instance_2)->test_directions(65536)) goto event_1947_41_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.add(0, 1);
        ((Active*)((Active*)col_instance_2))->get_movement()->bounce(true);
        media.play_id(SOUND_LILAC_COMETREBOUND_2_31, -1, 1);
    }
    event_1947_41_end: ;
}
void Frames::col_28_41()
{
    event_func_10392();
    event_func_10393();
    event_func_10394();
}
void Frames::event_func_10395()
{
    // event 1948_41
    {
        if (!(group_main_engine_1)) goto event_1948_41_end;
        ((Active*)((Active*)col_instance_1))->alterables->values.add(0, 1);
        ((Active*)((Active*)col_instance_1))->get_movement()->bounce(true);
        media.play_id(SOUND_LILAC_COMETREBOUND_2_31, -1, 1);
    }
    event_1948_41_end: ;
}
void Frames::col_34_41()
{
    event_func_10395();
}
void Frames::event_func_10396()
{
    // event 2001_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_submarine_section_1)) goto event_2001_41_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(1)) > (0))) goto event_2001_41_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_2001_41_0; single_instance_2001_41_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitoricon_349(((Active*)col_instance_1)->x + -12, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_2001_41_0 == NULL)
                single_instance_2001_41_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_2001_41_0))->force_frame(9);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+3, 3));
    }
    event_2001_41_end: ;
}
void Frames::col_36_41()
{
    event_func_10396();
}
void Frames::event_func_10397()
{
    // event 1970_41
    {
        if (!(group_main_engine_1)) goto event_1970_41_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(1)) > (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)-64))) goto event_1970_41_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_on(1))) goto event_1970_41_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_off(6))) goto event_1970_41_end;
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(6);
        ((Active*)((Active*)col_instance_1))->set_visible(false);
        FrameObject * single_instance_1970_41_0; single_instance_1970_41_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectstickyice_2447(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1970_41_0 == NULL)
                single_instance_1970_41_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1970_41_0))->set_angle(-30+randrange_event(61), 0);
        ((Active*)((Active*)col_instance_1))->alterables->values.add(4, 1);
        media.play_id(SOUND_SENTINEL_SHOT_77, -1, 1);
    }
    event_1970_41_end: ;
}
void Frames::col_37_41()
{
    event_func_10397();
}
void Frames::test_collisions_41()
{
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(playerreflect_464_instances, bossicemissile_2449_instances, 1, 1, (EventFunction)&Frames::col_1_40);
    test_collisions(qualifier_7, playerprojectile_337_instances, 1073741824, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(shieldwater_335_instances, enemybullfragbubble_2339_instances, 1, 1, (EventFunction)&Frames::col_10_39);
    test_collisions(qualifier_8, playerreflect_464_instances, 2147483648, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 536870912, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(playercharactersensor_400_instances, badnikgolemshot_1213_instances, 1, 1, (EventFunction)&Frames::col_6_40);
    test_collisions(enemyplantturretus_2381_instances, jcslidingplatform_2430_instances, 1, 1, (EventFunction)&Frames::col_12_39);
    test_collisions(playercharactersensor_400_instances, enemybullfragbubble_2339_instances, 2, 2, (EventFunction)&Frames::col_16_39);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 4, 1, (EventFunction)&Frames::col_11_20);
    test_collisions(qualifier_20, playerprojectile_337_instances, 268435456, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_8, objectcrystal_296_instances, 134217728, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_7, minibosstreddbomb_1031_instances, 67108864, 1, (EventFunction)&Frames::col_13_41);
    test_collisions(playercharactersensor_400_instances, enemysharktorpedo2_2343_instances, 8, 1, (EventFunction)&Frames::col_15_39);
    test_collisions(player_406_instances, cameratriggerboss_441_instances, 2, 1, (EventFunction)&Frames::col_15_41);
    test_collisions(qualifier_7, playerreflect_464_instances, 33554432, 4, (EventFunction)&Frames::col_3_13);
    test_collisions_save(playerreflect_464_instances, bossicering_2473_instances, 8, 1, (EventFunction)&Frames::col_17_41);
    test_collisions(playerreflect_464_instances, badnikgolemshot_1213_instances, 16, 2, (EventFunction)&Frames::col_17_40);
    test_collisions(qualifier_7, effectsdebris_336_instances, 16777216, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 8388608, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(playerreflect_464_instances, enemybullfragbubble_2339_instances, 32, 4, (EventFunction)&Frames::col_3_39);
    test_collisions(enemylimiter_367_instances, enemymeteorroller_2437_instances, 1, 1, (EventFunction)&Frames::col_6_39);
    test_collisions(playerreflect_464_instances, bossicecrystal_2446_instances, 64, 1, (EventFunction)&Frames::col_21_40);
    test_collisions(qualifier_7, enemypellet_881_instances, 4194304, 2, (EventFunction)&Frames::col_8_20);
    test_collisions(shieldwater_335_instances, badnikgolemshot_1213_instances, 2, 4, (EventFunction)&Frames::col_23_40);
    test_collisions(qualifier_20, objectcrystal_296_instances, 2097152, 4, (EventFunction)&Frames::col_6_13);
    test_collisions(playercharactersensor_400_instances, bubblepatch_824_instances, 16, 1, (EventFunction)&Frames::col_14_17);
    test_collisions_save(levelicebarrier_2472_instances, bossicering_2473_instances, 1, 2, (EventFunction)&Frames::col_28_41);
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
    for (it1 = effectfallingleaf_2338_instances.begin(); it1 != effectfallingleaf_2338_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_22_39();
    }
    for (it1 = bossicering_2473_instances.begin(); it1 != bossicering_2473_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background_save()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_34_41();
    }
    for (it1 = bossicecrystal_2446_instances.begin(); it1 != bossicecrystal_2446_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_37_41();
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
        col_36_41();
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
void Frames::event_func_10398()
{
    // event 544_41
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_544_41_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_544_41_end;
        FrameObject * single_instance_544_41_0; single_instance_544_41_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_544_41_0 == NULL)
                    single_instance_544_41_0 = new_obj;
            }
        }
        if (single_instance_544_41_0 == NULL) {
            single_instance_544_41_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_544_41_0->destroy();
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
                loop_spawndebris_41();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_544_41_end: ;
}
void Frames::event_func_10399()
{
    // event 558_41
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_558_41_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_558_41_end;
        if (!((global_values->get(1)) == (5))) goto event_558_41_end;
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
                loop_weaponpause_41();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(231, 32): 'functionmusic_231_instances', (232, 32): 'queuemusic_232_instances', (133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_558_41_end: ;
}
void Frames::event_func_10400()
{
    // event 562_41
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_562_41_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_562_41_end;
        FrameObject * single_instance_562_41_0; single_instance_562_41_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_562_41_0 == NULL)
                    single_instance_562_41_0 = new_obj;
            }
        }
        if (single_instance_562_41_0 == NULL) {
            single_instance_562_41_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_562_41_0->destroy();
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
                loop_spawndebris_41();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_562_41_end: ;
}
void Frames::event_func_10401()
{
    // event 577_41
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_577_41_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_577_41_end;
        if (!((global_values->get(1)) == (5))) goto event_577_41_end;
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
                loop_weaponpause_41();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_577_41_end: ;
}
void Frames::event_func_10402()
{
    // event 699_41
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_699_41_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_699_41_end;
        FrameObject * single_instance_699_41_0; single_instance_699_41_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_699_41_0 == NULL)
                    single_instance_699_41_0 = new_obj;
            }
        }
        if (single_instance_699_41_0 == NULL) {
            single_instance_699_41_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_699_41_0->destroy();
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
                loop_spawndebris_41();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_699_41_end: ;
}
void Frames::event_func_10403()
{
    // event 1508_41
    {
        if (!(group_main_engine_1)) goto event_1508_41_end;
        if (!((((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(0)) == (0))) goto event_1508_41_end;
        if (not_always_1508_41 > loop_count) {
            not_always_1508_41 = loop_count + 2;
            goto event_1508_41_end;
        }
        not_always_1508_41 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(4, 1);
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(1, 90);
    }
    event_1508_41_end: ;
}
void Frames::event_func_10404()
{
    // event 1509_41
    {
        if (!(group_main_engine_1)) goto event_1509_41_end;
        if (!((((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(0)) == (1))) goto event_1509_41_end;
        if (not_always_1509_41 > loop_count) {
            not_always_1509_41 = loop_count + 2;
            goto event_1509_41_end;
        }
        not_always_1509_41 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(1, 180);
    }
    event_1509_41_end: ;
}
void Frames::event_func_10405()
{
    // event 1510_41
    {
        if (!(group_main_engine_1)) goto event_1510_41_end;
        if (!((((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(0)) == (2))) goto event_1510_41_end;
        if (not_always_1510_41 > loop_count) {
            not_always_1510_41 = loop_count + 2;
            goto event_1510_41_end;
        }
        not_always_1510_41 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(4, 1);
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(1, 90);
    }
    event_1510_41_end: ;
}
void Frames::event_func_10406()
{
    // event 1511_41
    {
        if (!(group_main_engine_1)) goto event_1511_41_end;
        if (!((((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(0)) == (3))) goto event_1511_41_end;
        if (not_always_1511_41 > loop_count) {
            not_always_1511_41 = loop_count + 2;
            goto event_1511_41_end;
        }
        not_always_1511_41 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(1, 180);
    }
    event_1511_41_end: ;
}
void Frames::event_func_10407()
{
    // event 1512_41
    {
        if (!(group_main_engine_1)) goto event_1512_41_end;
        if (!((((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(0)) == (4))) goto event_1512_41_end;
        if (not_always_1512_41 > loop_count) {
            not_always_1512_41 = loop_count + 2;
            goto event_1512_41_end;
        }
        not_always_1512_41 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(1, 180);
    }
    event_1512_41_end: ;
}
void Frames::event_func_10408()
{
    // event 1513_41
    {
        if (!(group_main_engine_1)) goto event_1513_41_end;
        if (!((((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(0)) == (5))) goto event_1513_41_end;
        if (not_always_1513_41 > loop_count) {
            not_always_1513_41 = loop_count + 2;
            goto event_1513_41_end;
        }
        not_always_1513_41 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(4, 1);
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(1, 270);
    }
    event_1513_41_end: ;
}
void Frames::event_func_10409()
{
    // event 1514_41
    {
        if (!(group_main_engine_1)) goto event_1514_41_end;
        if (!((((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(0)) == (6))) goto event_1514_41_end;
        if (not_always_1514_41 > loop_count) {
            not_always_1514_41 = loop_count + 2;
            goto event_1514_41_end;
        }
        not_always_1514_41 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(3, 1);
    }
    event_1514_41_end: ;
}
void Frames::event_func_10410()
{
    // event 1515_41
    {
        if (!(group_main_engine_1)) goto event_1515_41_end;
        if (!((((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(0)) == (7))) goto event_1515_41_end;
        if (not_always_1515_41 > loop_count) {
            not_always_1515_41 = loop_count + 2;
            goto event_1515_41_end;
        }
        not_always_1515_41 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(4, 1);
    }
    event_1515_41_end: ;
}
void Frames::event_func_10411()
{
    // event 1516_41
    {
        if (!(group_main_engine_1)) goto event_1516_41_end;
        if (!((((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(0)) == (8))) goto event_1516_41_end;
        if (not_always_1516_41 > loop_count) {
            not_always_1516_41 = loop_count + 2;
            goto event_1516_41_end;
        }
        not_always_1516_41 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(1, 180);
    }
    event_1516_41_end: ;
}
void Frames::event_func_10412()
{
    // event 1517_41
    {
        if (!(group_main_engine_1)) goto event_1517_41_end;
        if (!((((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(0)) == (9))) goto event_1517_41_end;
        if (not_always_1517_41 > loop_count) {
            not_always_1517_41 = loop_count + 2;
            goto event_1517_41_end;
        }
        not_always_1517_41 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(1, 180);
    }
    event_1517_41_end: ;
}
void Frames::event_func_10413()
{
    // event 1518_41
    {
        if (!(group_main_engine_1)) goto event_1518_41_end;
        if (!((((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(0)) == (10))) goto event_1518_41_end;
        if (not_always_1518_41 > loop_count) {
            not_always_1518_41 = loop_count + 2;
            goto event_1518_41_end;
        }
        not_always_1518_41 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(4, 1);
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(1, 270);
    }
    event_1518_41_end: ;
}
void Frames::event_func_10414()
{
    // event 1519_41
    {
        if (!(group_main_engine_1)) goto event_1519_41_end;
        if (!((((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(0)) == (11))) goto event_1519_41_end;
        if (not_always_1519_41 > loop_count) {
            not_always_1519_41 = loop_count + 2;
            goto event_1519_41_end;
        }
        not_always_1519_41 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(1, 180);
    }
    event_1519_41_end: ;
}
void Frames::event_func_10415()
{
    // event 1520_41
    {
        if (!(group_main_engine_1)) goto event_1520_41_end;
        if (!((((Active*)get_instance(objectjumppad_549_instances))->alterables->values.get(0)) == (12))) goto event_1520_41_end;
        if (not_always_1520_41 > loop_count) {
            not_always_1520_41 = loop_count + 2;
            goto event_1520_41_end;
        }
        not_always_1520_41 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(objectjumppad_549_instances))->alterables->values.set(1, 180);
    }
    event_1520_41_end: ;
}
void Frames::event_func_10416()
{
    // event 1549_41
    {
        if (!(group_main_engine_1)) goto event_1549_41_end;
        ((Active*)get_instance(jcwaterstream1_2432_instances))->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        jcwaterstream2_2429_instances.clear_selection();
        for (ObjectIterator it(jcwaterstream2_2429_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        }
        ((Active*)get_instance(jcwaterstream3_2426_instances))->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        jcwaterstream4_2425_instances.clear_selection();
        for (ObjectIterator it(jcwaterstream4_2425_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        }
        jcwaterstream5_2428_instances.clear_selection();
        for (ObjectIterator it(jcwaterstream5_2428_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        }
        ((Active*)get_instance(jcwaterstream6_2427_instances))->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        jcwaterstream7_2378_instances.clear_selection();
        for (ObjectIterator it(jcwaterstream7_2378_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        }
        ((Active*)get_instance(jcwaterstream8_2377_instances))->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
    }
    event_1549_41_end: ;
}
void Frames::event_func_10417()
{
    // event 1555_41
    {
        if (!(group_main_engine_1)) goto event_1555_41_end;
        ((Active*)get_instance(gimmickseedspawner_2438_instances))->alterables->flags.disable(1);
    }
    event_1555_41_end: ;
}
void Frames::event_func_10418()
{
    // event 1556_41
    {
        if (!(group_main_engine_1)) goto event_1556_41_end;
        if (!((((Active*)get_instance(gimmickseedspawner_2438_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-32))) goto event_1556_41_end;
        if (!((((Active*)get_instance(gimmickseedspawner_2438_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+32))) goto event_1556_41_end;
        if (!((((Active*)get_instance(gimmickseedspawner_2438_instances))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-32))) goto event_1556_41_end;
        if (!((((Active*)get_instance(gimmickseedspawner_2438_instances))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+32))) goto event_1556_41_end;
        ((Active*)get_instance(gimmickseedspawner_2438_instances))->alterables->flags.enable(1);
    }
    event_1556_41_end: ;
}
void Frames::event_func_10419()
{
    // event 1557_41
    {
        if (!(group_main_engine_1)) goto event_1557_41_end;
        if (!(((Active*)get_instance(gimmickseedspawner_2438_instances))->alterables->flags.is_on(1))) goto event_1557_41_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (97))) goto event_1557_41_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1557_41_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1557_41_end;
        if (not_always_1557_41 > loop_count) {
            not_always_1557_41 = loop_count + 2;
            goto event_1557_41_end;
        }
        not_always_1557_41 = loop_count + 2;
        FrameObject * single_instance_1557_41_0; single_instance_1557_41_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickflyingseed_2342(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1557_41_0 == NULL)
                    single_instance_1557_41_0 = new_obj;
            }
        }
        if (single_instance_1557_41_0 == NULL) {
            single_instance_1557_41_0 = add_object(create_gimmickflyingseed_2342(0, 0), 0);
            single_instance_1557_41_0->destroy();
        }
        ((Active*)((Active*)single_instance_1557_41_0))->move_back();
        ((Active*)((Active*)single_instance_1557_41_0))->alterables->values.set(0, ((Active*)single_instance_1557_41_0)->get_x());
        ((Active*)((Active*)single_instance_1557_41_0))->alterables->values.set(1, ((Active*)single_instance_1557_41_0)->get_y());
        ((Active*)((Active*)single_instance_1557_41_0))->alterables->values.set(2, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.7);
        ((Active*)((Active*)single_instance_1557_41_0))->alterables->values.sub(3, 1);
        ((Active*)((Active*)single_instance_1557_41_0))->alterables->values.set(5, 2);
    }
    event_1557_41_end: ;
}
void Frames::event_func_10420()
{
    // event 1558_41
    {
        if (!(group_main_engine_1)) goto event_1558_41_end;
        if (!(((Active*)get_instance(gimmickseedspawner_2438_instances))->alterables->flags.is_on(1))) goto event_1558_41_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (97))) goto event_1558_41_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1558_41_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1558_41_end;
        if (not_always_1558_41 > loop_count) {
            not_always_1558_41 = loop_count + 2;
            goto event_1558_41_end;
        }
        not_always_1558_41 = loop_count + 2;
        FrameObject * single_instance_1558_41_0; single_instance_1558_41_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickflyingseed_2342(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1558_41_0 == NULL)
                    single_instance_1558_41_0 = new_obj;
            }
        }
        if (single_instance_1558_41_0 == NULL) {
            single_instance_1558_41_0 = add_object(create_gimmickflyingseed_2342(0, 0), 0);
            single_instance_1558_41_0->destroy();
        }
        ((Active*)((Active*)single_instance_1558_41_0))->move_back();
        ((Active*)((Active*)single_instance_1558_41_0))->alterables->values.set(0, ((Active*)single_instance_1558_41_0)->get_x());
        ((Active*)((Active*)single_instance_1558_41_0))->alterables->values.set(1, ((Active*)single_instance_1558_41_0)->get_y());
        ((Active*)((Active*)single_instance_1558_41_0))->alterables->values.set(2, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.85);
        ((Active*)((Active*)single_instance_1558_41_0))->alterables->values.sub(3, 0.5);
        ((Active*)((Active*)single_instance_1558_41_0))->alterables->values.set(5, -2);
    }
    event_1558_41_end: ;
}
void Frames::event_func_10421()
{
    // event 1559_41
    {
        if (!(group_main_engine_1)) goto event_1559_41_end;
        if (!(((Active*)get_instance(gimmickseedspawner_2438_instances))->alterables->flags.is_on(1))) goto event_1559_41_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (97))) goto event_1559_41_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1559_41_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1559_41_end;
        if (not_always_1559_41 > loop_count) {
            not_always_1559_41 = loop_count + 2;
            goto event_1559_41_end;
        }
        not_always_1559_41 = loop_count + 2;
        FrameObject * single_instance_1559_41_0; single_instance_1559_41_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickflyingseed_2342(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1559_41_0 == NULL)
                    single_instance_1559_41_0 = new_obj;
            }
        }
        if (single_instance_1559_41_0 == NULL) {
            single_instance_1559_41_0 = add_object(create_gimmickflyingseed_2342(0, 0), 0);
            single_instance_1559_41_0->destroy();
        }
        ((Active*)((Active*)single_instance_1559_41_0))->move_back();
        ((Active*)((Active*)single_instance_1559_41_0))->alterables->values.set(0, ((Active*)single_instance_1559_41_0)->get_x());
        ((Active*)((Active*)single_instance_1559_41_0))->alterables->values.set(1, ((Active*)single_instance_1559_41_0)->get_y());
        ((Active*)((Active*)single_instance_1559_41_0))->alterables->values.set(2, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.9);
        ((Active*)((Active*)single_instance_1559_41_0))->alterables->values.sub(3, 1.5);
        ((Active*)((Active*)single_instance_1559_41_0))->alterables->values.set(5, -2);
    }
    event_1559_41_end: ;
}
void Frames::event_func_10422()
{
    // event 1560_41
    {
        if (!(group_main_engine_1)) goto event_1560_41_end;
        if (!(((Active*)get_instance(gimmickseedspawner_2438_instances))->alterables->flags.is_on(1))) goto event_1560_41_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (97))) goto event_1560_41_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1560_41_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1560_41_end;
        if (not_always_1560_41 > loop_count) {
            not_always_1560_41 = loop_count + 2;
            goto event_1560_41_end;
        }
        not_always_1560_41 = loop_count + 2;
        FrameObject * single_instance_1560_41_0; single_instance_1560_41_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickflyingseed_2342(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1560_41_0 == NULL)
                    single_instance_1560_41_0 = new_obj;
            }
        }
        if (single_instance_1560_41_0 == NULL) {
            single_instance_1560_41_0 = add_object(create_gimmickflyingseed_2342(0, 0), 0);
            single_instance_1560_41_0->destroy();
        }
        ((Active*)((Active*)single_instance_1560_41_0))->move_back();
        ((Active*)((Active*)single_instance_1560_41_0))->alterables->values.set(0, ((Active*)single_instance_1560_41_0)->get_x());
        ((Active*)((Active*)single_instance_1560_41_0))->alterables->values.set(1, ((Active*)single_instance_1560_41_0)->get_y());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 97);
        ((Active*)((Active*)single_instance_1560_41_0))->alterables->values.set(2, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1));
        ((Active*)((Active*)single_instance_1560_41_0))->alterables->flags.enable(1);
    }
    event_1560_41_end: ;
}
void Frames::event_func_10423()
{
    // event 1562_41
    {
        if (!(group_main_engine_1)) goto event_1562_41_end;
        gimmickflyingseed_2342_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingseed_2342_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2)+((Active*)*it)->alterables->values.get(4)*0.03);
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
        }
        ((Active*)get_instance(gimmickseedspawner_2438_instances))->move_front();
    }
    event_1562_41_end: ;
}
void Frames::event_func_10424()
{
    // event 1574_41
    {
        if (!(group_main_engine_1)) goto event_1574_41_end;
        gimmickflyingleafplatform_2476_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingleafplatform_2476_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gimmickflyingleafplatformmask_2478_instances, it.current_index));
            if (parent == NULL) goto pos_end_1574_41_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1574_41_0: ;
        }
        for (ObjectIterator it(gimmickflyingleafplatform_2476_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(gimmickflyingleafplatformmask_2478_instances, it.current_index, default_active_instance))->alterables->values.get(16));
            ((Active*)*it)->force_speed(get_abs(((Active*)*it)->alterables->values.get(0))*20);
        }
        gimmickflyingleafplatformmask_2478_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingleafplatformmask_2478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.add(9, ((Active*)*it)->alterables->values.get(16));
        }
        for (ObjectIterator it(gimmickflyingleafplatform_2476_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)get_single(gimmickflyingleafplatformmask_2478_instances, it.current_index, default_active_instance))->alterables->values.get(18));
        }
    }
    event_1574_41_end: ;
}
void Frames::event_func_10425()
{
    // event 1575_41
    {
        if (!(group_main_engine_1)) goto event_1575_41_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1575_41_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickflyingleafplatformmask_2478_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickflyingleafplatformmask_2478_instances)) goto event_1575_41_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (((Active*)get_single(gimmickflyingleafplatformmask_2478_instances, default_active_instance))->get_y()))) goto event_1575_41_end;
        for (ObjectIterator it(gimmickflyingleafplatformmask_2478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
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
        // {(414, 2): 'playersensorbottombig_414_instances', (2478, 2): 'gimmickflyingleafplatformmask_2478_instances'}
    }
    event_1575_41_end: ;
}
void Frames::event_func_10426()
{
    // event 1576_41
    {
        if (!(group_main_engine_1)) goto event_1576_41_end;
        gimmickflyingleafplatformmask_2478_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingleafplatformmask_2478_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!gimmickflyingleafplatformmask_2478_instances.has_selection()) goto event_1576_41_end;
        if (!check_not_overlap(gimmickflyingleafplatformmask_2478_instances, enemylimiter_367_instances)) goto event_1576_41_end;
        for (ObjectIterator it(gimmickflyingleafplatformmask_2478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, -3);
        }
    }
    event_1576_41_end: ;
}
void Frames::event_func_10427()
{
    // event 1577_41
    {
        if (!(group_main_engine_1)) goto event_1577_41_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1577_41_end;
        gimmickflyingleafplatformmask_2478_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingleafplatformmask_2478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) < (0))) { it.deselect(); continue; }
        }
        if (!gimmickflyingleafplatformmask_2478_instances.has_selection()) goto event_1577_41_end;
        FrameObject * single_instance_1577_41_0; single_instance_1577_41_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickflyingleafplatformmask_2478_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectfallingleaf_2338(parent->x + 0, parent->y + 22), parent->layer);
                if (single_instance_1577_41_0 == NULL)
                    single_instance_1577_41_0 = new_obj;
            }
        }
        if (single_instance_1577_41_0 == NULL) {
            single_instance_1577_41_0 = add_object(create_effectfallingleaf_2338(0, 0), 0);
            single_instance_1577_41_0->destroy();
        }
        ((Active*)((Active*)single_instance_1577_41_0))->set_x(((Active*)single_instance_1577_41_0)->get_x()-50+randrange_event(101));
        ((Active*)((Active*)single_instance_1577_41_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_1577_41_0))->move_back();
    }
    event_1577_41_end: ;
}
void Frames::event_func_10428()
{
    // event 1578_41
    {
        if (!(group_main_engine_1)) goto event_1578_41_end;
        gimmickflyingleafplatformmask_2478_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingleafplatformmask_2478_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!gimmickflyingleafplatformmask_2478_instances.has_selection()) goto event_1578_41_end;
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(gimmickflyingleafplatformmask_2478_instances, enemylimiter_367_instances)) goto event_1578_41_end;
        for (ObjectIterator it(gimmickflyingleafplatformmask_2478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, get_min(((Active*)*it)->alterables->values.get(16)+0.1, 0));
        }
    }
    event_1578_41_end: ;
}
void Frames::event_func_10429()
{
    // event 1579_41
    {
        if (!(group_main_engine_1)) goto event_1579_41_end;
        gimmickflyingleafplatformmask_2478_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingleafplatformmask_2478_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(gimmickflyingleafplatformmask_2478_instances, default_active_instance))->alterables->values.get(17)))) { it.deselect(); continue; }
        }
        if (!gimmickflyingleafplatformmask_2478_instances.has_selection()) goto event_1579_41_end;
        for (ObjectIterator it(gimmickflyingleafplatformmask_2478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, get_min(((Active*)*it)->alterables->values.get(16)+0.1, 4));
        }
    }
    event_1579_41_end: ;
}
void Frames::event_func_10430()
{
    // event 1580_41
    {
        if (!(group_main_engine_1)) goto event_1580_41_end;
        gimmickflyingleafplatformmask_2478_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingleafplatformmask_2478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(gimmickflyingleafplatformmask_2478_instances, default_active_instance))->alterables->values.get(17)))) { it.deselect(); continue; }
        }
        if (!gimmickflyingleafplatformmask_2478_instances.has_selection()) goto event_1580_41_end;
        for (ObjectIterator it(gimmickflyingleafplatformmask_2478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 0);
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(17));
        }
    }
    event_1580_41_end: ;
}
void Frames::event_func_10431()
{
    // event 1581_41
    {
        if (!(group_main_engine_1)) goto event_1581_41_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1581_41_end;
        playersensorbottombig_414_instances.clear_selection();
        leveljccollapsingplatform_2460_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, leveljccollapsingplatform_2460_instances)) goto event_1581_41_end;
        for (ObjectIterator it(leveljccollapsingplatform_2460_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        {
            loop_collapse_running = true;
            int times = int(8);
            loop_collapse_index = 0;
            while (loop_collapse_index < times) {
                loop_collapse_40();
                if (!loop_collapse_running) break;
                loop_collapse_index++;
            }
        }
        // {}
        // {(414, 2): 'playersensorbottombig_414_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances'}
        media.play_id(SOUND_COMMON_COLLAPSE_426, -1, 1);
    }
    event_1581_41_end: ;
}
void Frames::event_func_10432()
{
    // event 1587_41
    {
        if (!(group_main_engine_1)) goto event_1587_41_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1587_41_end;
        playersensorbottombig_414_instances.clear_selection();
        jcslidingplatform_2430_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, jcslidingplatform_2430_instances)) goto event_1587_41_end;
        if (!((((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.get(18)) == (0))) goto event_1587_41_end;
        ((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.set(19, ((Active*)get_instance(jcslidingplatform_2430_instances))->get_x()+150);
        media.play_id(SOUND_COMMON_COLLAPSE_426, -1, 1);
    }
    event_1587_41_end: ;
}
void Frames::event_func_10433()
{
    // event 1588_41
    {
        if (!(group_main_engine_1)) goto event_1588_41_end;
        if (!((((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.get(18)) == (1))) goto event_1588_41_end;
        if (!((((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.get(20)) < (10))) goto event_1588_41_end;
        FrameObject * single_instance_1588_41_0; single_instance_1588_41_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(jcslidingplatform_2430_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1588_41_0 == NULL)
                    single_instance_1588_41_0 = new_obj;
            }
        }
        if (single_instance_1588_41_0 == NULL) {
            single_instance_1588_41_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1588_41_0->destroy();
        }
        ((Active*)((Active*)single_instance_1588_41_0))->set_y(((Active*)single_instance_1588_41_0)->get_y()+((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.get(20)*15);
        ((Active*)((Active*)single_instance_1588_41_0))->set_x(((Active*)single_instance_1588_41_0)->get_x()+((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.get(20)*15);
        ((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.add(20, 1);
        ((Active*)((Active*)single_instance_1588_41_0))->set_angle(randrange_event(360), 0);
    }
    event_1588_41_end: ;
}
void Frames::event_func_10434()
{
    // event 1589_41
    {
        if (!(group_main_engine_1)) goto event_1589_41_end;
        if (!((((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.get(18)) == (1))) goto event_1589_41_end;
        if (!((((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.get(8)) < (((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.get(19)))) goto event_1589_41_end;
        ((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.add(8, ((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.get(16));
        ((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.add(9, ((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.get(17));
        ((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.add(16, 0.1);
        ((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.add(17, 0.1);
        FrameObject * single_instance_1589_41_0; single_instance_1589_41_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(jcslidingplatform_2430_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust_322(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1589_41_0 == NULL)
                    single_instance_1589_41_0 = new_obj;
            }
        }
        if (single_instance_1589_41_0 == NULL) {
            single_instance_1589_41_0 = add_object(create_effectsdust_322(0, 0), 0);
            single_instance_1589_41_0->destroy();
        }
        ((Active*)((Active*)single_instance_1589_41_0))->alterables->values.set(0, randrange_event(154));
        ((Active*)((Active*)single_instance_1589_41_0))->set_y(((Active*)single_instance_1589_41_0)->get_y()+((Active*)single_instance_1589_41_0)->alterables->values.get(0));
        ((Active*)((Active*)single_instance_1589_41_0))->set_x(((Active*)single_instance_1589_41_0)->get_x()+((Active*)single_instance_1589_41_0)->alterables->values.get(0));
    }
    event_1589_41_end: ;
}
void Frames::event_func_10435()
{
    // event 1590_41
    {
        if (!(group_main_engine_1)) goto event_1590_41_end;
        if (!((((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.get(18)) == (1))) goto event_1590_41_end;
        if (!((((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.get(8)) >= (((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.get(19)))) goto event_1590_41_end;
        ((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.add(8, ((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.get(16));
        ((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.add(9, ((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.get(17));
        ((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.add(17, 0.2);
        ((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.set(17, get_min(((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.get(17)+0.1, 15));
    }
    event_1590_41_end: ;
}
void Frames::event_func_10436()
{
    // event 1592_41
    {
        if (!(group_main_engine_1)) goto event_1592_41_end;
        if (!((((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.get(18)) == (1))) goto event_1592_41_end;
        if (!((((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.get(8)) < (((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.get(19)))) goto event_1592_41_end;
        jcslidingplatform_2430_instances.clear_selection();
        jcslidingplatformlandpoint_2431_instances.clear_selection();
        if (!check_overlap(jcslidingplatform_2430_instances, jcslidingplatformlandpoint_2431_instances)) goto event_1592_41_end;
        for (ObjectIterator it(jcslidingplatformlandpoint_2431_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.add(19, 180);
    }
    event_1592_41_end: ;
}
void Frames::event_func_10437()
{
    // event 1593_41
    {
        if (!(group_main_engine_1)) goto event_1593_41_end;
        if (!((((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.get(18)) == (1))) goto event_1593_41_end;
        jcslidingplatform_2430_instances.clear_selection();
        jcslidingplatformlandpoint_2431_instances.clear_selection();
        if (!check_overlap(jcslidingplatform_2430_instances, jcslidingplatformlandpoint_2431_instances)) goto event_1593_41_end;
        if (!((((Active*)get_instance(jcslidingplatform_2430_instances))->get_y()) >= (((Active*)get_single(jcslidingplatformlandpoint_2431_instances, default_active_instance))->get_y()))) goto event_1593_41_end;
        ((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.set(18, 2);
        ((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.set(9, ((Active*)get_single(jcslidingplatformlandpoint_2431_instances, default_active_instance))->get_y());
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), ((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.get(17)*0.5));
        ((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.set(17, 0);
    }
    event_1593_41_end: ;
}
void Frames::event_func_10438()
{
    // event 1594_41
    {
        if (!(group_main_engine_1)) goto event_1594_41_end;
        if (!((((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.get(18)) == (2))) goto event_1594_41_end;
        ((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.add(8, ((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.get(16));
        ((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.set(16, get_max(((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.get(16)-0.1, 0));
    }
    event_1594_41_end: ;
}
void Frames::event_func_10439()
{
    // event 1595_41
    {
        if (!(group_main_engine_1)) goto event_1595_41_end;
        if (!((((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.get(18)) == (2))) goto event_1595_41_end;
        if (!((((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.get(16)) > (0))) goto event_1595_41_end;
        jcslidingplatform_2430_instances.clear_selection();
        if (!check_not_overlap(jcslidingplatform_2430_instances, jcslidingplatformlandpoint_2431_instances)) goto event_1595_41_end;
        ((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.set(18, 1);
    }
    event_1595_41_end: ;
}
void Frames::event_func_10440()
{
    // event 1596_41
    {
        if (!(group_main_engine_1)) goto event_1596_41_end;
        if (!((((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.get(18)) == (1))) goto event_1596_41_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (1))) goto event_1596_41_end;
        if (!((((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.get(9)) > (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)-(((Active*)get_instance(jcslidingplatform_2430_instances))->get_action_y()-((Active*)get_instance(jcslidingplatform_2430_instances))->get_y())))) goto event_1596_41_end;
        ((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.set(18, 3);
        ((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.set(17, ((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.get(17)*0.5);
        media.play_id(SOUND_COMMON_SPLASH_14, -1, 1);
    }
    event_1596_41_end: ;
}
void Frames::event_func_10441()
{
    // event 1597_41
    {
        if (!(group_main_engine_1)) goto event_1597_41_end;
        if (!((((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.get(18)) == (3))) goto event_1597_41_end;
        if (!((((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.get(9)) > (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)-(((Active*)get_instance(jcslidingplatform_2430_instances))->get_action_y()-((Active*)get_instance(jcslidingplatform_2430_instances))->get_y())))) goto event_1597_41_end;
        ((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.add(8, ((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.get(16));
        ((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.add(9, ((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.get(17));
        ((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.set(17, get_max(((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.get(17)-0.1, -1));
        ((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.set(16, get_max(((Active*)get_instance(jcslidingplatform_2430_instances))->alterables->values.get(16)-0.04, 0));
    }
    event_1597_41_end: ;
}
void Frames::event_func_10442()
{
    // event 1598_41
    {
        if (!(group_main_engine_1)) goto event_1598_41_end;
        {
            FrameObject * parent = ((Active*)get_instance(jcslidingplatform_2430_instances));
            if (parent == NULL) goto pos_end_1598_41_0;
            ((Active*)get_instance(jcslidingplatformmask_2379_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1598_41_0: ;
        }
    }
    event_1598_41_end: ;
}
void Frames::event_func_10443()
{
    // event 1599_41
    {
        if (!(group_main_engine_1)) goto event_1599_41_end;
        if (!(((Active*)get_instance(jcloop1_2461_instances))->alterables->flags.is_on(0))) goto event_1599_41_end;
        if (!((((Active*)get_instance(jcloop1_2461_instances))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()))) goto event_1599_41_end;
        jcloop1_2461_instances.clear_selection();
        if (!check_not_overlap(jcloop1_2461_instances, player_406_instances)) goto event_1599_41_end;
        ((Active*)get_instance(jcloop1_2461_instances))->alterables->flags.disable(0);
    }
    event_1599_41_end: ;
}
void Frames::event_func_10444()
{
    // event 1600_41
    {
        if (!(group_main_engine_1)) goto event_1600_41_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(15)) == (0))) goto event_1600_41_end;
        ((Active*)get_instance(jcloop1_2461_instances))->alterables->flags.enable(0);
    }
    event_1600_41_end: ;
}
void Frames::event_func_10445()
{
    // event 1601_41
    {
        if (!(group_main_engine_1)) goto event_1601_41_end;
        if (!((((Active*)get_instance(jcloop1_2461_instances))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()))) goto event_1601_41_end;
        ((Active*)get_instance(jcloop1_2461_instances))->alterables->flags.enable(0);
    }
    event_1601_41_end: ;
}
void Frames::event_func_10446()
{
    // event 1624_41
    bool or_result_1624_41 = false;
    bool or_temp_result_1624_41_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1624_41_0_end;
        enemymeteorroller_2437_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2437_instances.has_selection()) goto or_event_1624_41_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemymeteorroller_2437_instances, qualifier_7)) goto or_event_1624_41_0_end;
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2437_instances.has_selection()) goto or_event_1624_41_0_end;
        or_result_1624_41 = true;
        or_temp_result_1624_41_0 = true;
    }
    or_event_1624_41_0_end: ;
    qualifier_7.clear_saved_selection();
    enemymeteorroller_2437_instances.clear_saved_selection();
    if (or_temp_result_1624_41_0) {
        qualifier_7.save_selection();
        enemymeteorroller_2437_instances.save_selection();
    }
    // event 1624_41
    bool or_temp_result_1624_41_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1624_41_1_end;
        enemymeteorroller_2437_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2437_instances.has_selection()) goto or_event_1624_41_1_end;
        or_result_1624_41 = true;
        or_temp_result_1624_41_1 = true;
        or_event_1624_41_1_end: ;
        if (or_temp_result_1624_41_1) {
            enemymeteorroller_2437_instances.save_selection();
        }
        if (!or_result_1624_41) goto or_final_or_event_1624_41_1_end;
        qualifier_7.empty_selection();
        enemymeteorroller_2437_instances.empty_selection();
        if (or_temp_result_1624_41_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1624_41_0 || or_temp_result_1624_41_1) {
            enemymeteorroller_2437_instances.restore_selection();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1624_41_0; single_instance_1624_41_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymeteorroller_2437_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1624_41_0 == NULL)
                    single_instance_1624_41_0 = new_obj;
            }
        }
        if (single_instance_1624_41_0 == NULL) {
            single_instance_1624_41_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1624_41_0->destroy();
        }
        FrameObject * single_instance_1624_41_1; single_instance_1624_41_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymeteorroller_2437_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1624_41_1 == NULL)
                    single_instance_1624_41_1 = new_obj;
            }
        }
        if (single_instance_1624_41_1 == NULL) {
            single_instance_1624_41_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1624_41_1->destroy();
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
                loop_spawndebris_41();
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
    or_final_or_event_1624_41_1_end: ;
}
void Frames::event_func_10447()
{
    // event 1657_41
    bool or_result_1657_41 = false;
    bool or_temp_result_1657_41_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1657_41_0_end;
        enemyplantturretus_2381_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2381_instances.has_selection()) goto or_event_1657_41_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyplantturretus_2381_instances, qualifier_7)) goto or_event_1657_41_0_end;
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2381_instances.has_selection()) goto or_event_1657_41_0_end;
        or_result_1657_41 = true;
        or_temp_result_1657_41_0 = true;
    }
    or_event_1657_41_0_end: ;
    qualifier_7.clear_saved_selection();
    enemyplantturretus_2381_instances.clear_saved_selection();
    if (or_temp_result_1657_41_0) {
        qualifier_7.save_selection();
        enemyplantturretus_2381_instances.save_selection();
    }
    // event 1657_41
    bool or_temp_result_1657_41_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1657_41_1_end;
        enemyplantturretus_2381_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2381_instances.has_selection()) goto or_event_1657_41_1_end;
        or_result_1657_41 = true;
        or_temp_result_1657_41_1 = true;
        or_event_1657_41_1_end: ;
        if (or_temp_result_1657_41_1) {
            enemyplantturretus_2381_instances.save_selection();
        }
        if (!or_result_1657_41) goto or_final_or_event_1657_41_1_end;
        enemyplantturretus_2381_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1657_41_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1657_41_0 || or_temp_result_1657_41_1) {
            enemyplantturretus_2381_instances.restore_selection();
        }
        FrameObject * single_instance_1657_41_0; single_instance_1657_41_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyplantturretus_2381_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1657_41_0 == NULL)
                    single_instance_1657_41_0 = new_obj;
            }
        }
        if (single_instance_1657_41_0 == NULL) {
            single_instance_1657_41_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1657_41_0->destroy();
        }
        FrameObject * single_instance_1657_41_1; single_instance_1657_41_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyplantturretus_2381_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1657_41_1 == NULL)
                    single_instance_1657_41_1 = new_obj;
            }
        }
        if (single_instance_1657_41_1 == NULL) {
            single_instance_1657_41_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1657_41_1->destroy();
        }
        for (ObjectIterator it(enemyplantturretus_2381_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        SavedSelection extra_enemyplantturretus_2381_instances(enemyplantturretus_2381_instances);
        // Problem objs: set([(2381, 2)])
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_41();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {(2381, 2): 'extra_enemyplantturretus_2381_instances'}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (2381, 2): 'extra_enemyplantturretus_2381_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (SavedIterator it(extra_enemyplantturretus_2381_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(11);
        }
    }
    or_final_or_event_1657_41_1_end: ;
}
void Frames::event_func_10448()
{
    // event 1677_41
    bool or_result_1677_41 = false;
    bool or_temp_result_1677_41_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1677_41_0_end;
        enemybuoybuoy_2434_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2434_instances.has_selection()) goto or_event_1677_41_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemybuoybuoy_2434_instances, qualifier_7)) goto or_event_1677_41_0_end;
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2434_instances.has_selection()) goto or_event_1677_41_0_end;
        or_result_1677_41 = true;
        or_temp_result_1677_41_0 = true;
    }
    or_event_1677_41_0_end: ;
    qualifier_7.clear_saved_selection();
    enemybuoybuoy_2434_instances.clear_saved_selection();
    if (or_temp_result_1677_41_0) {
        qualifier_7.save_selection();
        enemybuoybuoy_2434_instances.save_selection();
    }
    // event 1677_41
    bool or_temp_result_1677_41_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1677_41_1_end;
        enemybuoybuoy_2434_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2434_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2434_instances.has_selection()) goto or_event_1677_41_1_end;
        or_result_1677_41 = true;
        or_temp_result_1677_41_1 = true;
        or_event_1677_41_1_end: ;
        if (or_temp_result_1677_41_1) {
            enemybuoybuoy_2434_instances.save_selection();
        }
        if (!or_result_1677_41) goto or_final_or_event_1677_41_1_end;
        qualifier_7.empty_selection();
        enemybuoybuoy_2434_instances.empty_selection();
        if (or_temp_result_1677_41_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1677_41_0 || or_temp_result_1677_41_1) {
            enemybuoybuoy_2434_instances.restore_selection();
        }
        FrameObject * single_instance_1677_41_0; single_instance_1677_41_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybuoybuoy_2434_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1677_41_0 == NULL)
                    single_instance_1677_41_0 = new_obj;
            }
        }
        if (single_instance_1677_41_0 == NULL) {
            single_instance_1677_41_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1677_41_0->destroy();
        }
        ((Active*)((Active*)single_instance_1677_41_0))->set_direction(2);
        FrameObject * single_instance_1677_41_1; single_instance_1677_41_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybuoybuoy_2434_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1677_41_1 == NULL)
                    single_instance_1677_41_1 = new_obj;
            }
        }
        if (single_instance_1677_41_1 == NULL) {
            single_instance_1677_41_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1677_41_1->destroy();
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
                loop_spawndebris_41();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2434, 2): 'enemybuoybuoy_2434_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
    }
    or_final_or_event_1677_41_1_end: ;
}
void Frames::event_func_10449()
{
    // event 1701_41
    {
        if (!(group_main_engine_1)) goto event_1701_41_end;
        enemybullfrag_2433_instances.clear_selection();
        for (ObjectIterator it(enemybullfrag_2433_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (10))) { it.deselect(); continue; }
        }
        if (!enemybullfrag_2433_instances.has_selection()) goto event_1701_41_end;
        FrameObject * single_instance_1701_41_0; single_instance_1701_41_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybullfrag_2433_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1701_41_0 == NULL)
                    single_instance_1701_41_0 = new_obj;
            }
        }
        if (single_instance_1701_41_0 == NULL) {
            single_instance_1701_41_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1701_41_0->destroy();
        }
        FrameObject * single_instance_1701_41_1; single_instance_1701_41_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybullfrag_2433_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1701_41_1 == NULL)
                    single_instance_1701_41_1 = new_obj;
            }
        }
        if (single_instance_1701_41_1 == NULL) {
            single_instance_1701_41_1 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1701_41_1->destroy();
        }
        ((Active*)((Active*)single_instance_1701_41_1))->set_direction(2);
        for (ObjectIterator it(enemybullfrag_2433_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -8);
        }
        {
            loop_spawndebris_running = true;
            int times = int(8);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_41();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2433, 2): 'enemybullfrag_2433_instances'}
        {
            if (loops == NULL) goto dynamic_1701_41_2_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1701_41_2_end;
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
        dynamic_1701_41_2_end: ;
        // {}
        // {(2433, 2): 'enemybullfrag_2433_instances'}
    }
    event_1701_41_end: ;
}
void Frames::event_func_10450()
{
    // event 1731_41
    {
        if (!(group_main_engine_1)) goto event_1731_41_end;
        enemysharktorpedo_2439_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2439_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (10))) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2439_instances.has_selection()) goto event_1731_41_end;
        FrameObject * single_instance_1731_41_0; single_instance_1731_41_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysharktorpedo_2439_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1731_41_0 == NULL)
                    single_instance_1731_41_0 = new_obj;
            }
        }
        if (single_instance_1731_41_0 == NULL) {
            single_instance_1731_41_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1731_41_0->destroy();
        }
        FrameObject * single_instance_1731_41_1; single_instance_1731_41_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysharktorpedo_2439_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1731_41_1 == NULL)
                    single_instance_1731_41_1 = new_obj;
            }
        }
        if (single_instance_1731_41_1 == NULL) {
            single_instance_1731_41_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1731_41_1->destroy();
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
                loop_spawndebris_41();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2439, 2): 'enemysharktorpedo_2439_instances'}
    }
    event_1731_41_end: ;
}
void Frames::event_func_10451()
{
    // event 1797_41
    {
        if (!(group_main_engine_1)) goto event_1797_41_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(7)) == (0))) goto event_1797_41_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, -17, 1570, 294, 1653)) == (0))) goto event_1797_41_end;
        if (!((objects_in_zone(player_406_instances, 5347, 1494, 8345, 1635)) == (0))) goto event_1797_41_end;
        if (!((((Active*)get_instance(player_406_instances))->layer->index+1) < (5))) goto event_1797_41_end;
        if (!(((Active*)get_instance(playersensorbottombig_414_instances))->overlaps_background())) goto event_1797_41_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, qualifier_26)) goto event_1797_41_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1797_41_end: ;
}
void Frames::event_func_10452()
{
    // event 1800_41
    {
        if (!(group_main_engine_1)) goto event_1800_41_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (1))) goto event_1800_41_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!controllermusic_133_instances.has_selection()) goto event_1800_41_end;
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
    event_1800_41_end: ;
}
void Frames::event_func_10453()
{
    // event 1806_41
    {
        if (!(group_main_engine_1)) goto event_1806_41_end;
        if (!((global_values->get(4)) < (2))) goto event_1806_41_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (800))) goto event_1806_41_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (5300))) goto event_1806_41_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (5700))) goto event_1806_41_end;
        global_values->set(4, 2);
        global_values->set(5, 5555);
        global_values->set(6, 1530);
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
    event_1806_41_end: ;
}
void Frames::event_func_10454()
{
    // event 1807_41
    {
        if (!(group_main_engine_1)) goto event_1807_41_end;
        ((Active*)get_instance(bosshovercop_2347_instances))->set_y(((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(1)+sin_deg(((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(2))*5);
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.set(2, (((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(2)+2)%MathHelper()%360);
        ((Active*)get_instance(bosshovercop_2347_instances))->set_x(((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(0));
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.add(0, ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(4));
        ((Active*)get_instance(bosshovercopturbine1_2348_instances, default_active_instance))->move_front(((Active*)get_instance(bosshovercop_2347_instances)));
        {
            bosshovercopturbine1_2348_instances.clear_selection();
            ObjectIterator other_it(bosshovercopturbine1_2348_instances);
            bosshovercopsiren1_2351_instances.clear_selection();
            for (ObjectIterator it(bosshovercopsiren1_2351_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1807_41_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1807_41_0_end: ;
        {
            ObjectIterator other_it(bosshovercopturbine1_2348_instances);
            bosshovercopsiren2_2352_instances.clear_selection();
            for (ObjectIterator it(bosshovercopsiren2_2352_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1807_41_1_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1807_41_1_end: ;
        ((Active*)get_instance(bosshovercopturbine2_2346_instances, default_active_instance))->move_back(((Active*)get_instance(bosshovercop_2347_instances)));
        {
            bosshovercopturbine2_2346_instances.clear_selection();
            ObjectIterator other_it(bosshovercopturbine2_2346_instances);
            bosshovercopsiren4_2344_instances.clear_selection();
            for (ObjectIterator it(bosshovercopsiren4_2344_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1807_41_2_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1807_41_2_end: ;
        {
            ObjectIterator other_it(bosshovercopturbine2_2346_instances);
            bosshovercopsiren3_2345_instances.clear_selection();
            for (ObjectIterator it(bosshovercopsiren3_2345_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1807_41_3_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1807_41_3_end: ;
        {
            ObjectIterator other_it(bosshovercopturbine1_2348_instances);
            bosshovercoppropellor_2349_instances.clear_selection();
            for (ObjectIterator it(bosshovercoppropellor_2349_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1807_41_4_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1807_41_4_end: ;
        {
            ObjectIterator other_it(bosshovercopturbine2_2346_instances);
            bosshovercoppropellor2_2350_instances.clear_selection();
            for (ObjectIterator it(bosshovercoppropellor2_2350_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1807_41_5_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1807_41_5_end: ;
        ((Active*)get_instance(bosshovercophook2_2456_instances))->move_back(((Active*)get_instance(bosshovercop_2347_instances)));
        ((Active*)get_instance(bosshovercophook2_2456_instances))->set_x(((Active*)get_instance(bosshovercop_2347_instances))->get_x());
        ((Active*)get_instance(bosshovercophook2_2456_instances))->set_y(((Active*)get_instance(bosshovercop_2347_instances))->get_box_index(3)+((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(9));
    }
    event_1807_41_end: ;
}
void Frames::event_func_10455()
{
    // event 1808_41
    {
        if (!(group_main_engine_1)) goto event_1808_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(3)) == (1))) goto event_1808_41_end;
        bosshovercopturbine1_2348_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine1_2348_instances.has_selection()) goto event_1808_41_end;
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercop_2347_instances));
            if (parent == NULL) goto pos_end_1808_41_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -52, parent->get_y() + -31);
            pos_end_1808_41_0: ;
        }
    }
    event_1808_41_end: ;
}
void Frames::event_func_10456()
{
    // event 1809_41
    {
        if (!(group_main_engine_1)) goto event_1809_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(3)) == (1))) goto event_1809_41_end;
        bosshovercopturbine2_2346_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine2_2346_instances.has_selection()) goto event_1809_41_end;
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercop_2347_instances));
            if (parent == NULL) goto pos_end_1809_41_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 28, parent->get_y() + -31);
            pos_end_1809_41_0: ;
        }
    }
    event_1809_41_end: ;
}
void Frames::event_func_10457()
{
    // event 1810_41
    {
        if (!(group_main_engine_1)) goto event_1810_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(3)) == (-1))) goto event_1810_41_end;
        bosshovercopturbine1_2348_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine1_2348_instances.has_selection()) goto event_1810_41_end;
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercop_2347_instances));
            if (parent == NULL) goto pos_end_1810_41_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 52, parent->get_y() + -31);
            pos_end_1810_41_0: ;
        }
    }
    event_1810_41_end: ;
}
void Frames::event_func_10458()
{
    // event 1811_41
    {
        if (!(group_main_engine_1)) goto event_1811_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(3)) == (-1))) goto event_1811_41_end;
        bosshovercopturbine2_2346_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine2_2346_instances.has_selection()) goto event_1811_41_end;
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercop_2347_instances));
            if (parent == NULL) goto pos_end_1811_41_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -28, parent->get_y() + -31);
            pos_end_1811_41_0: ;
        }
    }
    event_1811_41_end: ;
}
void Frames::event_func_10459()
{
    // event 1812_41
    {
        if (!(group_main_engine_1)) goto event_1812_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(3)) == (1))) goto event_1812_41_end;
        bosshovercopsiren2_2352_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2352_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine1_2348_instances, it.current_index));
            if (parent == NULL) goto pos_end_1812_41_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -22, parent->get_y() + -18);
            pos_end_1812_41_0: ;
        }
        bosshovercopsiren1_2351_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2351_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine1_2348_instances, it.current_index));
            if (parent == NULL) goto pos_end_1812_41_1;
            ((Active*)*it)->set_global_position(parent->get_x() + -8, parent->get_y() + -18);
            pos_end_1812_41_1: ;
        }
        bosshovercopsiren3_2345_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2345_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine2_2346_instances, it.current_index));
            if (parent == NULL) goto pos_end_1812_41_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 22, parent->get_y() + -18);
            pos_end_1812_41_2: ;
        }
        bosshovercopsiren4_2344_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2344_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine2_2346_instances, it.current_index));
            if (parent == NULL) goto pos_end_1812_41_3;
            ((Active*)*it)->set_global_position(parent->get_x() + 8, parent->get_y() + -18);
            pos_end_1812_41_3: ;
        }
        bosshovercoppropellor_2349_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor_2349_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine1_2348_instances, it.current_index));
            if (parent == NULL) goto pos_end_1812_41_4;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1812_41_4: ;
        }
        bosshovercoppropellor2_2350_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor2_2350_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine2_2346_instances, it.current_index));
            if (parent == NULL) goto pos_end_1812_41_5;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1812_41_5: ;
        }
        for (ObjectIterator it(bosshovercoppropellor_2349_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle((((Active*)*it)->get_angle()+10)%MathHelper()%360, 0);
        }
        for (ObjectIterator it(bosshovercoppropellor2_2350_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle((((Active*)*it)->get_angle()+10)%MathHelper()%360, 0);
        }
        ((Active*)get_instance(bosshovercop_2347_instances))->set_direction(0);
        bosshovercopturbine1_2348_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bosshovercopturbine2_2346_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(bosshovercophook_2465_instances))->set_direction(0);
        {
            FrameObject * parent = ((Active*)get_instance(bosshovercop_2347_instances));
            if (parent == NULL) goto pos_end_1812_41_6;
            ((Active*)get_instance(levelhovercraftlight_2467_instances))->set_global_position(parent->get_x() + 54, parent->get_y() + 32);
            pos_end_1812_41_6: ;
        }
        ((Active*)get_instance(levelhovercraftlight_2467_instances))->set_direction(0);
    }
    event_1812_41_end: ;
}
void Frames::event_func_10460()
{
    // event 1813_41
    {
        if (!(group_main_engine_1)) goto event_1813_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(3)) == (-1))) goto event_1813_41_end;
        bosshovercopsiren2_2352_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2352_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine1_2348_instances, it.current_index));
            if (parent == NULL) goto pos_end_1813_41_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 22, parent->get_y() + -18);
            pos_end_1813_41_0: ;
        }
        bosshovercopsiren1_2351_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2351_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine1_2348_instances, it.current_index));
            if (parent == NULL) goto pos_end_1813_41_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 8, parent->get_y() + -18);
            pos_end_1813_41_1: ;
        }
        bosshovercopsiren3_2345_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2345_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine2_2346_instances, it.current_index));
            if (parent == NULL) goto pos_end_1813_41_2;
            ((Active*)*it)->set_global_position(parent->get_x() + -22, parent->get_y() + -18);
            pos_end_1813_41_2: ;
        }
        bosshovercopsiren4_2344_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2344_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine2_2346_instances, it.current_index));
            if (parent == NULL) goto pos_end_1813_41_3;
            ((Active*)*it)->set_global_position(parent->get_x() + -8, parent->get_y() + -18);
            pos_end_1813_41_3: ;
        }
        bosshovercoppropellor_2349_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor_2349_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine1_2348_instances, it.current_index));
            if (parent == NULL) goto pos_end_1813_41_4;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1813_41_4: ;
        }
        bosshovercoppropellor2_2350_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor2_2350_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine2_2346_instances, it.current_index));
            if (parent == NULL) goto pos_end_1813_41_5;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1813_41_5: ;
        }
        for (ObjectIterator it(bosshovercoppropellor_2349_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle((((Active*)*it)->get_angle()+10)%MathHelper()%360, 0);
        }
        for (ObjectIterator it(bosshovercoppropellor2_2350_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle((((Active*)*it)->get_angle()+10)%MathHelper()%360, 0);
        }
        ((Active*)get_instance(bosshovercop_2347_instances))->set_direction(16);
        bosshovercopturbine1_2348_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        bosshovercopturbine2_2346_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(bosshovercophook_2465_instances))->set_direction(16);
        {
            FrameObject * parent = ((Active*)get_instance(bosshovercop_2347_instances));
            if (parent == NULL) goto pos_end_1813_41_6;
            ((Active*)get_instance(levelhovercraftlight_2467_instances))->set_global_position(parent->get_x() + -54, parent->get_y() + 32);
            pos_end_1813_41_6: ;
        }
        ((Active*)get_instance(levelhovercraftlight_2467_instances))->set_direction(16);
    }
    event_1813_41_end: ;
}
void Frames::event_func_10461()
{
    // event 1814_41
    {
        if (!(group_main_engine_1)) goto event_1814_41_end;
        bosshovercopturbine1_2348_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(3)+5)%MathHelper()%60);
        }
        bosshovercopturbine2_2346_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, (((Active*)get_single(bosshovercopturbine1_2348_instances, it.current_index, default_active_instance))->alterables->values.get(3)+5)%MathHelper()%60);
        }
        bosshovercopsiren2_2352_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2352_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosshovercopsiren3_2345_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2345_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosshovercopsiren1_2351_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2351_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bosshovercopsiren4_2344_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2344_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1814_41_end: ;
}
void Frames::event_func_10462()
{
    // event 1815_41
    {
        if (!(group_main_engine_1)) goto event_1815_41_end;
        bosshovercopturbine1_2348_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (30))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine1_2348_instances.has_selection()) goto event_1815_41_end;
        bosshovercopsiren1_2351_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2351_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosshovercopsiren2_2352_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2352_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1815_41_end: ;
}
void Frames::event_func_10463()
{
    // event 1816_41
    {
        if (!(group_main_engine_1)) goto event_1816_41_end;
        bosshovercopturbine2_2346_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (30))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine2_2346_instances.has_selection()) goto event_1816_41_end;
        bosshovercopsiren4_2344_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2344_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosshovercopsiren3_2345_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2345_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1816_41_end: ;
}
void Frames::event_func_10464()
{
    // event 1817_41
    {
        if (!(group_main_engine_1)) goto event_1817_41_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(bosshovercop_2347_instances))->get_x()+300))) goto event_1817_41_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) > (((Active*)get_instance(bosshovercop_2347_instances))->get_y()-100))) goto event_1817_41_end;
        if (once_condition_1817_41) goto event_1817_41_end;
        once_condition_1817_41 = true;
        if (!group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1) {
            group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1 = true;
        }
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+1, 9));
        ((Active*)get_instance(npcneera_2480_instances))->set_visible(true);
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.set(1, ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(11));
    }
    event_1817_41_end: ;
}
void Frames::event_func_10465()
{
    // event 1818_41
    {
        if (!(group_main_engine_1)) goto event_1818_41_end;
        if (!(((Active*)get_instance(playericedeath_2457_instances))->flags & VISIBLE)) goto event_1818_41_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1818_41_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 9);
    }
    event_1818_41_end: ;
}
void Frames::event_func_10466()
{
    // event 1819_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1819_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-500))) goto event_1819_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1819_41_end;
        if (once_condition_1819_41) goto event_1819_41_end;
        once_condition_1819_41 = true;
        media.play_id(SOUND_POLICE_277, -1, 1);
    }
    event_1819_41_end: ;
}
void Frames::event_func_10467()
{
    // event 1820_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1820_41_end;
        if (!((global_values->get_int(3)%MathHelper()%15) == (0))) goto event_1820_41_end;
        if (!((global_values->get(4)) < (10))) goto event_1820_41_end;
        if (!((bosshovercopturbine2_2346_instances.size()+bosshovercopturbine1_2348_instances.size()-((Active*)get_instance(bosshovercopturbine2_2346_instances, default_active_instance))->alterables->flags.get(6)-((Active*)get_instance(bosshovercopturbine1_2348_instances, default_active_instance))->alterables->flags.get(6)) > (0))) goto event_1820_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(3)) == (1))) goto event_1820_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-400))) goto event_1820_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1820_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+100))) goto event_1820_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(7)) > (0))) goto event_1820_41_end;
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.sub(7, 1);
        FrameObject * single_instance_1820_41_0; single_instance_1820_41_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosshovercop_2347_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosshovercopchargeglow_2448(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1820_41_0 == NULL)
                    single_instance_1820_41_0 = new_obj;
            }
        }
        if (single_instance_1820_41_0 == NULL) {
            single_instance_1820_41_0 = add_object(create_bosshovercopchargeglow_2448(0, 0), 0);
            single_instance_1820_41_0->destroy();
        }
    }
    event_1820_41_end: ;
}
void Frames::event_func_10468()
{
    // event 1821_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1821_41_end;
        if (!((global_values->get_int(3)%MathHelper()%15) == (0))) goto event_1821_41_end;
        if (!((global_values->get(4)) < (10))) goto event_1821_41_end;
        if (!((bosshovercopturbine2_2346_instances.size()+bosshovercopturbine1_2348_instances.size()-((Active*)get_instance(bosshovercopturbine2_2346_instances, default_active_instance))->alterables->flags.get(6)-((Active*)get_instance(bosshovercopturbine1_2348_instances, default_active_instance))->alterables->flags.get(6)) > (0))) goto event_1821_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(3)) == (-1))) goto event_1821_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1821_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+400))) goto event_1821_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+100))) goto event_1821_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(7)) > (0))) goto event_1821_41_end;
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.sub(7, 1);
        FrameObject * single_instance_1821_41_0; single_instance_1821_41_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosshovercop_2347_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosshovercopchargeglow_2448(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1821_41_0 == NULL)
                    single_instance_1821_41_0 = new_obj;
            }
        }
        if (single_instance_1821_41_0 == NULL) {
            single_instance_1821_41_0 = add_object(create_bosshovercopchargeglow_2448(0, 0), 0);
            single_instance_1821_41_0->destroy();
        }
    }
    event_1821_41_end: ;
}
void Frames::event_func_10469()
{
    // event 1822_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1822_41_end;
        bosshovercopchargeglow_2448_instances.clear_selection();
        for (ObjectIterator it(bosshovercopchargeglow_2448_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(3));
            ((Active*)*it)->set_direction(((Active*)get_instance(bosshovercop_2347_instances))->get_direction());
        }
        for (ObjectIterator it(bosshovercopchargeglow_2448_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercop_2347_instances));
            if (parent == NULL) goto pos_end_1822_41_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1822_41_0: ;
        }
    }
    event_1822_41_end: ;
}
void Frames::event_func_10470()
{
    // event 1823_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1823_41_end;
        bosshovercopchargeglow_2448_instances.clear_selection();
        for (ObjectIterator it(bosshovercopchargeglow_2448_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) > (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bosshovercopchargeglow_2448_instances.has_selection()) goto event_1823_41_end;
        FrameObject * single_instance_1823_41_0; single_instance_1823_41_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosshovercopchargeglow_2448_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossicecrystal_2446(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1823_41_0 == NULL)
                    single_instance_1823_41_0 = new_obj;
            }
        }
        if (single_instance_1823_41_0 == NULL) {
            single_instance_1823_41_0 = add_object(create_bossicecrystal_2446(0, 0), 0);
            single_instance_1823_41_0->destroy();
        }
        ((Active*)((Active*)single_instance_1823_41_0))->alterables->values.set(2, (3+randrange_event(30)*0.1)*((Active*)get_single(bosshovercopchargeglow_2448_instances, default_active_instance))->alterables->values.get(0));
        ((Active*)((Active*)single_instance_1823_41_0))->alterables->values.set(3, -5);
        for (ObjectIterator it(bosshovercopchargeglow_2448_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1823_41_end: ;
}
void Frames::event_func_10471()
{
    // event 1824_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1824_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(7)) <= (0))) goto event_1824_41_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (0))) goto event_1824_41_end;
        if (!((global_values->get(4)) < (10))) goto event_1824_41_end;
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.sub(7, 1);
    }
    event_1824_41_end: ;
}
void Frames::event_func_10472()
{
    // event 1825_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1825_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(7)) == (-100))) goto event_1825_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(8)) == (0))) goto event_1825_41_end;
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.set(8, 1);
        FrameObject * single_instance_1825_41_0; single_instance_1825_41_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosshovercophook2_2456_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossicemissile_2449(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1825_41_0 == NULL)
                    single_instance_1825_41_0 = new_obj;
            }
        }
        if (single_instance_1825_41_0 == NULL) {
            single_instance_1825_41_0 = add_object(create_bossicemissile_2449(0, 0), 0);
            single_instance_1825_41_0->destroy();
        }
        media.play_id(SOUND_ROTATEBIG_165, -1, 1);
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.sub(7, 1);
    }
    event_1825_41_end: ;
}
