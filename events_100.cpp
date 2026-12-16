#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_process_call_reset_music_33(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_petal_loss_33(void * frame)
{
    ((Frames*)frame)->loop_petal_loss_13();
}
void Frames::loop_wrapper_player01down_33(void * frame)
{
    ((Frames*)frame)->loop_player01down_13();
}
void Frames::loop_wrapper_spawn_rings_33(void * frame)
{
    ((Frames*)frame)->loop_spawn_rings_13();
}
void Frames::loop_wrapper_camera_mode1_33(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_player01_interruption_action_33(void * frame)
{
    ((Frames*)frame)->loop_player01_interruption_action_13();
}
void Frames::loop_wrapper_lamp_33(void * frame)
{
    ((Frames*)frame)->loop_lamp_29();
}
void Frames::loop_wrapper_player01detectsensoredges_33(void * frame)
{
    ((Frames*)frame)->loop_player01detectsensoredges_13();
}
void Frames::loop_wrapper_player01detectsensorleft_33(void * frame)
{
    ((Frames*)frame)->loop_player01detectsensorleft_13();
}
void Frames::loop_wrapper_iterate_query_me_stop_33(void * frame)
{
    ((Frames*)frame)->loop_iterate_query_me_stop_13();
}
void Frames::loop_wrapper_plaftorms_updateposition_33(void * frame)
{
    ((Frames*)frame)->loop_plaftorms_updateposition_14();
}
void Frames::loop_wrapper_process_call_fadeout_music_33(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_record_inputs_33(void * frame)
{
    ((Frames*)frame)->loop_record_inputs_0();
}
void Frames::loop_wrapper_stop_player_33(void * frame)
{
    ((Frames*)frame)->loop_stop_player_13();
}
void Frames::loop_wrapper_reposition_skin_33(void * frame)
{
    ((Frames*)frame)->loop_reposition_skin_13();
}
void Frames::loop_wrapper_player01allsensors_33(void * frame)
{
    ((Frames*)frame)->loop_player01allsensors_13();
}
void Frames::loop_wrapper_sound_explode8_33(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_sound_uppercut3_33(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_33(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_33(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_33(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_process_call_lock_music_33(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_sound_go0_33(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_33(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_weapon_33(void * frame)
{
    ((Frames*)frame)->loop_weapon_13();
}
void Frames::loop_wrapper_player01wallcollision_33(void * frame)
{
    ((Frames*)frame)->loop_player01wallcollision_13();
}
void Frames::loop_wrapper_sound_explode3_33(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_player01detectcharactersensor_33(void * frame)
{
    ((Frames*)frame)->loop_player01detectcharactersensor_13();
}
void Frames::loop_wrapper_p2_33(void * frame)
{
    ((Frames*)frame)->loop_p2_32();
}
void Frames::loop_wrapper_sound_cyclone0_33(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_player01detectsensorright_33(void * frame)
{
    ((Frames*)frame)->loop_player01detectsensorright_13();
}
void Frames::loop_wrapper_p4_33(void * frame)
{
    ((Frames*)frame)->loop_p4_32();
}
void Frames::loop_wrapper_player01detectsensortop_33(void * frame)
{
    ((Frames*)frame)->loop_player01detectsensortop_13();
}
void Frames::loop_wrapper_sound_explode1_33(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_33(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::test_collisions_33()
{
    test_collisions(qualifier_8, effectsdebris_336_instances, 2147483648, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 1073741824, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_20, playerprojectile_337_instances, 536870912, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_8, enemyflare_1802_instances, 268435456, 1, (EventFunction)&Frames::col_7_30);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 1, 1, (EventFunction)&Frames::col_11_20);
    test_collisions(qualifier_7, playerreflect_464_instances, 134217728, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, enemypellet_881_instances, 67108864, 2, (EventFunction)&Frames::col_8_20);
    test_collisions(player_406_instances, enemyflare_1802_instances, 2, 2, (EventFunction)&Frames::col_9_30);
    test_collisions(qualifier_20, enemypellet_881_instances, 33554432, 4, (EventFunction)&Frames::col_2_30);
    test_collisions(qualifier_20, objectcrystal_296_instances, 16777216, 1, (EventFunction)&Frames::col_6_13);
    test_collisions_save(playerreflect_464_instances, enemypellet_881_instances, 2, 8, (EventFunction)&Frames::col_20_30);
    test_collisions(qualifier_8, playerreflect_464_instances, 8388608, 4, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 4194304, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(shieldflamefront_333_instances, enemyflare_1802_instances, 1, 4, (EventFunction)&Frames::col_13_30);
    test_collisions(qualifier_7, effectsdebris_336_instances, 2097152, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(playerreflect_464_instances, enemylaser_1641_instances, 8, 1, (EventFunction)&Frames::col_15_29);
    test_collisions(qualifier_8, objectcrystal_296_instances, 1048576, 4, (EventFunction)&Frames::col_8_13);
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
void Frames::event_func_8216()
{
    // event 578_33
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_578_33_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_578_33_end;
        if (!((global_values->get(1)) == (5))) goto event_578_33_end;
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
                loop_weaponpause_33();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(231, 32): 'functionmusic_231_instances', (232, 32): 'queuemusic_232_instances', (133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_578_33_end: ;
}
void Frames::event_func_8217()
{
    // event 597_33
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_597_33_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_597_33_end;
        if (!((global_values->get(1)) == (5))) goto event_597_33_end;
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
                loop_weaponpause_33();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_597_33_end: ;
}
void Frames::event_func_8218()
{
    // event 1529_33
    {
        if (!(group_main_engine_1)) goto event_1529_33_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1529_33_end;
        if (not_always_1529_33 > loop_count) {
            not_always_1529_33 = loop_count + 2;
            goto event_1529_33_end;
        }
        not_always_1529_33 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1529_33_end: ;
}
void Frames::event_func_8219()
{
    // event 1572_33
    {
        if (!(group_main_engine_1)) goto event_1572_33_end;
        qualifier_23.clear_selection();
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
        }
        if (!qualifier_23.has_selection()) goto event_1572_33_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 41);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(qualifier_23, default_active_instance))->get_y()+cos_deg(((Active*)get_single(qualifier_23, default_active_instance))->get_angle())*32);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_single(qualifier_23, default_active_instance))->get_x()+sin_deg(((Active*)get_single(qualifier_23, default_active_instance))->get_angle())*32);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(25, ((Active*)get_single(qualifier_23, default_active_instance))->get_angle());
        ((Active*)get_instance(playerskinsash_435_instances))->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 1);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 1);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 1);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 1);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 1);
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 1);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 1);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 1);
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
        // {(758, 2): 'gimmickhangingidlesensor_758_instances', (461, 2): 'playerskincaroltail_461_instances', (436, 2): 'playerskinspade_436_instances', (1977, 2): 'gimmickhangingmovingsensor_1977_instances', (1988, 2): 'gimmickhangingidleballoon_1988_instances', (462, 2): 'playerskincarol_462_instances', (463, 2): 'playerskinmilla_463_instances', (2874, 2): 'gimmickwaterlevelmask1_2874_instances', (1190, 2): 'gimmickhangingmovingsensor_1190_instances', (3131, 2): 'gimmickhangingmovingsensor_1190_instances', (1283, 2): 'gimmickhangingmovingsensor_1190_instances', (1263, 2): 'gimmickhangingmovingsensor2_1263_instances', (1273, 2): 'gimmickhangingidleswitch_1273_instances', (398, 2): 'playerskinmillatail_398_instances', (2875, 2): 'gimmickwaterlevelmask2_2875_instances', (1581, 2): 'gimmickhangingmovingsensor_1190_instances', (399, 2): 'playerskincarolbike_399_instances', (2324, 2): 'gimmicksbbarmask_2324_instances', (3287, 2): 'gimmickbgbarmask_3287_instances', (1275, 2): 'gimmickhangingidlemover_1275_instances', (32814, 2): 'qualifier_23', (3850, 2): 'gimmickhangingidlesensor_758_instances'}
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
        // {(758, 2): 'gimmickhangingidlesensor_758_instances', (461, 2): 'playerskincaroltail_461_instances', (436, 2): 'playerskinspade_436_instances', (1977, 2): 'gimmickhangingmovingsensor_1977_instances', (1988, 2): 'gimmickhangingidleballoon_1988_instances', (462, 2): 'playerskincarol_462_instances', (463, 2): 'playerskinmilla_463_instances', (2874, 2): 'gimmickwaterlevelmask1_2874_instances', (1190, 2): 'gimmickhangingmovingsensor_1190_instances', (3131, 2): 'gimmickhangingmovingsensor_1190_instances', (1283, 2): 'gimmickhangingmovingsensor_1190_instances', (1263, 2): 'gimmickhangingmovingsensor2_1263_instances', (1273, 2): 'gimmickhangingidleswitch_1273_instances', (398, 2): 'playerskinmillatail_398_instances', (2875, 2): 'gimmickwaterlevelmask2_2875_instances', (1581, 2): 'gimmickhangingmovingsensor_1190_instances', (399, 2): 'playerskincarolbike_399_instances', (2324, 2): 'gimmicksbbarmask_2324_instances', (3287, 2): 'gimmickbgbarmask_3287_instances', (1275, 2): 'gimmickhangingidlemover_1275_instances', (32814, 2): 'qualifier_23', (3850, 2): 'gimmickhangingidlesensor_758_instances'}
    }
    event_1572_33_end: ;
}
void Frames::event_func_8220()
{
    // event 1574_33
    bool or_result_1574_33 = false;
    bool or_temp_result_1574_33_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1574_33_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (6))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1574_33_0_end;
        or_result_1574_33 = true;
        or_temp_result_1574_33_0 = true;
    }
    or_event_1574_33_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_1574_33_0) {
        playermovementvalues_245_instances.save_selection();
    }
    // event 1574_33
    bool or_temp_result_1574_33_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1574_33_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1574_33_1_end;
        or_result_1574_33 = true;
        or_temp_result_1574_33_1 = true;
        or_event_1574_33_1_end: ;
        if (or_temp_result_1574_33_1) {
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_1574_33) goto or_final_or_event_1574_33_1_end;
        playermovementvalues_245_instances.empty_selection();
        if (or_temp_result_1574_33_0 || or_temp_result_1574_33_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        breakablewall_1763_instances.clear_selection();
        for (ObjectIterator it(breakablewall_1763_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1574_33_1_end: ;
}
void Frames::event_func_8221()
{
    // event 1575_33
    bool or_result_1575_33 = false;
    bool or_temp_result_1575_33_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1575_33_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1575_33_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1575_33_0_end;
        playersensorleftbig_408_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, breakablewall_1763_instances)) goto or_event_1575_33_0_end;
        or_result_1575_33 = true;
        or_temp_result_1575_33_0 = true;
    }
    or_event_1575_33_0_end: ;
    breakablewall_1763_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    playersensorleftbig_408_instances.clear_saved_selection();
    if (or_temp_result_1575_33_0) {
        breakablewall_1763_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
    }
    // event 1575_33
    bool or_temp_result_1575_33_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1575_33_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1575_33_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1575_33_1_end;
        playersensorrightbig_410_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, breakablewall_1763_instances)) goto or_event_1575_33_1_end;
        or_result_1575_33 = true;
        or_temp_result_1575_33_1 = true;
    }
    or_event_1575_33_1_end: ;
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_1575_33_1) {
        breakablewall_1763_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1575_33
    bool or_temp_result_1575_33_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1575_33_2_end;
        shieldinstashield_376_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        if (!check_overlap(shieldinstashield_376_instances, breakablewall_1763_instances)) goto or_event_1575_33_2_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1575_33_2_end;
        or_result_1575_33 = true;
        or_temp_result_1575_33_2 = true;
    }
    or_event_1575_33_2_end: ;
    shieldinstashield_376_instances.clear_saved_selection();
    if (or_temp_result_1575_33_2) {
        breakablewall_1763_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        shieldinstashield_376_instances.save_selection();
    }
    // event 1575_33
    bool or_temp_result_1575_33_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1575_33_3_end;
        playerreflect_464_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, breakablewall_1763_instances)) goto or_event_1575_33_3_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_1575_33_3_end;
        or_result_1575_33 = true;
        or_temp_result_1575_33_3 = true;
    }
    or_event_1575_33_3_end: ;
    playerreflect_464_instances.clear_saved_selection();
    if (or_temp_result_1575_33_3) {
        breakablewall_1763_instances.save_selection();
        playerreflect_464_instances.save_selection();
    }
    // event 1575_33
    bool or_temp_result_1575_33_4 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1575_33_4_end;
        thunderspark_356_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        if (!check_overlap(thunderspark_356_instances, breakablewall_1763_instances)) goto or_event_1575_33_4_end;
        or_result_1575_33 = true;
        or_temp_result_1575_33_4 = true;
        or_event_1575_33_4_end: ;
        thunderspark_356_instances.clear_saved_selection();
        if (or_temp_result_1575_33_4) {
            thunderspark_356_instances.save_selection();
            breakablewall_1763_instances.save_selection();
        }
        if (!or_result_1575_33) goto or_final_or_event_1575_33_4_end;
        playersensorrightbig_410_instances.empty_selection();
        playerreflect_464_instances.empty_selection();
        thunderspark_356_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        breakablewall_1763_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        shieldinstashield_376_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        if (or_temp_result_1575_33_0 || or_temp_result_1575_33_1 || or_temp_result_1575_33_2 || or_temp_result_1575_33_3 || or_temp_result_1575_33_4) {
            breakablewall_1763_instances.restore_selection();
        }
        if (or_temp_result_1575_33_0 || or_temp_result_1575_33_1 || or_temp_result_1575_33_2) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1575_33_3) {
            playerreflect_464_instances.restore_selection();
        }
        if (or_temp_result_1575_33_1) {
            playersensorrightbig_410_instances.restore_selection();
        }
        if (or_temp_result_1575_33_2) {
            shieldinstashield_376_instances.restore_selection();
        }
        if (or_temp_result_1575_33_4) {
            thunderspark_356_instances.restore_selection();
        }
        if (or_temp_result_1575_33_0 || or_temp_result_1575_33_1) {
            playerothers_128_instances.restore_selection();
        }
        if (or_temp_result_1575_33_0) {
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
    or_final_or_event_1575_33_4_end: ;
}
void Frames::event_func_8222()
{
    // event 1582_33
    {
        if (!(group_main_engine_1)) goto event_1582_33_end;
        breakablefloor1_1775_instances.clear_selection();
        for (ObjectIterator it(breakablefloor1_1775_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!breakablefloor1_1775_instances.has_selection()) goto event_1582_33_end;
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
        for (ObjectIterator it(breakablefloor1_1775_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        breakablefloorpiece_1640_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(breakablefloor1_1775_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1995(parent->x + 8, parent->y + 12), parent->layer);
                breakablefloorpiece_1640_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1995(parent->x + 24, parent->y + 12), parent->layer);
                breakablefloorpiece_1640_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1995(parent->x + 40, parent->y + 12), parent->layer);
                breakablefloorpiece_1640_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1995(parent->x + 56, parent->y + 12), parent->layer);
                breakablefloorpiece_1640_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1995(parent->x + 8, parent->y + 36), parent->layer);
                breakablefloorpiece_1640_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1995(parent->x + 24, parent->y + 36), parent->layer);
                breakablefloorpiece_1640_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1995(parent->x + 40, parent->y + 36), parent->layer);
                breakablefloorpiece_1640_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1995(parent->x + 56, parent->y + 36), parent->layer);
                breakablefloorpiece_1640_instances.add_back();
            }
        }
        for (ObjectIterator it(breakablefloorpiece_1640_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(breakablefloor1_1775_instances, it.current_index, default_active_instance))->alterables->values.get(23)-4.0+randrange_event(8.0));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(breakablefloor1_1775_instances, it.current_index, default_active_instance))->alterables->values.get(24)-4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(3, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)));
    }
    event_1582_33_end: ;
}
void Frames::event_func_8223()
{
    // event 1583_33
    {
        if (!(group_main_engine_1)) goto event_1583_33_end;
        breakablefloor2_1776_instances.clear_selection();
        for (ObjectIterator it(breakablefloor2_1776_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!breakablefloor2_1776_instances.has_selection()) goto event_1583_33_end;
        for (ObjectIterator it(breakablefloor2_1776_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        breakablefloorpiece_1640_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(breakablefloor2_1776_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1995(parent->x + 8, parent->y + 12), parent->layer);
                breakablefloorpiece_1640_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1995(parent->x + 24, parent->y + 12), parent->layer);
                breakablefloorpiece_1640_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1995(parent->x + 40, parent->y + 12), parent->layer);
                breakablefloorpiece_1640_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1995(parent->x + 56, parent->y + 12), parent->layer);
                breakablefloorpiece_1640_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1995(parent->x + 8, parent->y + 36), parent->layer);
                breakablefloorpiece_1640_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1995(parent->x + 24, parent->y + 36), parent->layer);
                breakablefloorpiece_1640_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1995(parent->x + 40, parent->y + 36), parent->layer);
                breakablefloorpiece_1640_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1995(parent->x + 56, parent->y + 36), parent->layer);
                breakablefloorpiece_1640_instances.add_back();
            }
        }
        for (ObjectIterator it(breakablefloorpiece_1640_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(breakablefloor2_1776_instances, it.current_index, default_active_instance))->alterables->values.get(23)-4.0+randrange_event(8.0));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(breakablefloor2_1776_instances, it.current_index, default_active_instance))->alterables->values.get(24)-4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
        }
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(3, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)));
    }
    event_1583_33_end: ;
}
void Frames::event_func_8224()
{
    // event 1604_33
    {
        if (!(group_main_engine_1)) goto event_1604_33_end;
        carousel_2003_instances.clear_selection();
        for (ObjectIterator it(carousel_2003_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0)+cos_deg(((Active*)*it)->alterables->values.get(1)-90)*112);
            ((Active*)*it)->set_x_scale(0.5+cos_deg(((Active*)*it)->alterables->values.get(1)*2)*0.5);
            ((Active*)*it)->move_back();
            ((Active*)*it)->force_frame(7+sin_deg(((Active*)*it)->alterables->values.get(1)+5)*7);
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+359)%MathHelper()%360);
        }
    }
    event_1604_33_end: ;
}
void Frames::event_func_8225()
{
    // event 1605_33
    {
        if (!(group_main_engine_1)) goto event_1605_33_end;
        carousel_2003_instances.clear_selection();
        for (ObjectIterator it(carousel_2003_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (270))) { it.deselect(); continue; }
        }
        if (!carousel_2003_instances.has_selection()) goto event_1605_33_end;
        for (ObjectIterator it(carousel_2003_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1605_33_end: ;
}
void Frames::event_func_8226()
{
    // event 1619_33
    {
        if (!(group_main_engine_1)) goto event_1619_33_end;
        enemyballoon_1962_instances.clear_selection();
        for (ObjectIterator it(enemyballoon_1962_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemyballoon_1962_instances.has_selection()) goto event_1619_33_end;
        for (ObjectIterator it(enemyballoon_1962_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->force_animation(8);
        }
        FrameObject * single_instance_1619_33_0; single_instance_1619_33_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectextralife_321(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1619_33_0 == NULL)
                    single_instance_1619_33_0 = new_obj;
            }
        }
        if (single_instance_1619_33_0 == NULL) {
            single_instance_1619_33_0 = add_object(create_objectextralife_321(0, 0), 0);
            single_instance_1619_33_0->destroy();
        }
    }
    event_1619_33_end: ;
}
void Frames::event_func_8227()
{
    // event 1705_33
    {
        if (!(group_main_engine_1)) goto event_1705_33_end;
        gimmickelevatordoor_2034_instances.clear_selection();
        for (ObjectIterator it(gimmickelevatordoor_2034_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickelevatordoor_2034_instances.has_selection()) goto event_1705_33_end;
        for (ObjectIterator it(gimmickelevatordoor_2034_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, -0.7*(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)/MathHelper()/((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(2)));
        }
    }
    event_1705_33_end: ;
}
void Frames::event_func_8228()
{
    // event 1706_33
    {
        if (!(group_main_engine_1)) goto event_1706_33_end;
        player_406_instances.clear_selection();
        gimmickelevatordoor_2034_instances.clear_selection();
        if (!check_overlap(player_406_instances, gimmickelevatordoor_2034_instances)) goto event_1706_33_end;
        for (ObjectIterator it(gimmickelevatordoor_2034_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickelevatordoor_2034_instances.has_selection()) goto event_1706_33_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0.0))) goto event_1706_33_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) >= (((Active*)get_single(gimmickelevatordoor_2034_instances, default_active_instance))->get_x()))) goto event_1706_33_end;
        for (ObjectIterator it(gimmickelevatordoor_2034_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(11));
            ((Active*)*it)->alterables->values.set(0, 1);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 43);
        media.play_id(SOUND_DINGDONG_249, -1, 1);
        for (ObjectIterator it(gimmickelevatordoor_2034_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1706_33_end: ;
}
void Frames::event_func_8229()
{
    // event 1707_33
    {
        if (!(group_main_engine_1)) goto event_1707_33_end;
        gimmickelevatordoor_2034_instances.clear_selection();
        for (ObjectIterator it(gimmickelevatordoor_2034_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickelevatordoor_2034_instances.has_selection()) goto event_1707_33_end;
        for (ObjectIterator it(gimmickelevatordoor_2034_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)-((Active*)*it)->alterables->values.get(10));
        }
    }
    event_1707_33_end: ;
}
void Frames::event_func_8230()
{
    // event 1708_33
    {
        if (!(group_main_engine_1)) goto event_1708_33_end;
        gimmickelevatordoor_2034_instances.clear_selection();
        for (ObjectIterator it(gimmickelevatordoor_2034_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!gimmickelevatordoor_2034_instances.has_selection()) goto event_1708_33_end;
        for (ObjectIterator it(gimmickelevatordoor_2034_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(10));
        }
    }
    event_1708_33_end: ;
}
void Frames::event_func_8231()
{
    // event 1709_33
    {
        if (!(group_main_engine_1)) goto event_1709_33_end;
        gimmickelevatordoor_2034_instances.clear_selection();
        for (ObjectIterator it(gimmickelevatordoor_2034_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (1))) { it.deselect(); continue; }
        }
        if (!gimmickelevatordoor_2034_instances.has_selection()) goto event_1709_33_end;
        for (ObjectIterator it(gimmickelevatordoor_2034_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->alterables->values.get(6)+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(9, ((((Active*)*it)->alterables->values.get(6)%MathHelper()%360)+360)%MathHelper()%360);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(4)-32*sin_deg(((Active*)*it)->alterables->values.get(6)+90));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(5)-((Active*)*it)->alterables->values.get(6)/MathHelper()/((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1709_33_end: ;
}
void Frames::event_func_8232()
{
    // event 1710_33
    {
        if (!(group_main_engine_1)) goto event_1710_33_end;
        gimmickelevatordoor_2034_instances.clear_selection();
        for (ObjectIterator it(gimmickelevatordoor_2034_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (-360*2-180))) { it.deselect(); continue; }
        }
        if (!gimmickelevatordoor_2034_instances.has_selection()) goto event_1710_33_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_single(gimmickelevatordoor_2034_instances, default_active_instance))->alterables->values.get(1)*-0.5);
        for (ObjectIterator it(gimmickelevatordoor_2034_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(0, 2);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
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
        // {(2034, 2): 'gimmickelevatordoor_2034_instances'}
    }
    event_1710_33_end: ;
}
void Frames::event_func_8233()
{
    // event 1711_33
    {
        if (!(group_main_engine_1)) goto event_1711_33_end;
        gimmickelevatordoor_2034_instances.clear_selection();
        for (ObjectIterator it(gimmickelevatordoor_2034_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickelevatordoor_2034_instances.has_selection()) goto event_1711_33_end;
        for (ObjectIterator it(gimmickelevatordoor_2034_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_frame(12);
        }
    }
    event_1711_33_end: ;
}
void Frames::event_func_8234()
{
    // event 1712_33
    {
        if (!(group_main_engine_1)) goto event_1712_33_end;
        gimmickelevatordoor_2034_instances.clear_selection();
        for (ObjectIterator it(gimmickelevatordoor_2034_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickelevatordoor_2034_instances.has_selection()) goto event_1712_33_end;
        for (ObjectIterator it(gimmickelevatordoor_2034_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_frame(12-12*(((((Active*)*it)->alterables->values.get(9)+15)%MathHelper()%360)/MathHelper()/360));
        }
    }
    event_1712_33_end: ;
}
void Frames::event_func_8235()
{
    // event 1713_33
    {
        if (!(group_main_engine_1)) goto event_1713_33_end;
        gimmickelevatordoor_2034_instances.clear_selection();
        for (ObjectIterator it(gimmickelevatordoor_2034_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (0))) { it.deselect(); continue; }
        }
        if (!gimmickelevatordoor_2034_instances.has_selection()) goto event_1713_33_end;
        for (ObjectIterator it(gimmickelevatordoor_2034_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_frame((0+12*((((360*((Active*)*it)->alterables->values.get(8))+15)%MathHelper()%360)/MathHelper()/360))+1);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1713_33_end: ;
}
void Frames::event_func_8236()
{
    // event 1714_33
    {
        if (!(group_main_engine_1)) goto event_1714_33_end;
        gimmickelevatordoor_2034_instances.clear_selection();
        for (ObjectIterator it(gimmickelevatordoor_2034_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (0))) { it.deselect(); continue; }
        }
        if (!gimmickelevatordoor_2034_instances.has_selection()) goto event_1714_33_end;
        for (ObjectIterator it(gimmickelevatordoor_2034_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_frame(0+12*(((((Active*)*it)->alterables->values.get(9)+15)%MathHelper()%360)/MathHelper()/360));
        }
    }
    event_1714_33_end: ;
}
void Frames::event_func_8237()
{
    // event 1715_33
    {
        if (!(group_main_engine_1)) goto event_1715_33_end;
        gimmickelevatordoor_2034_instances.clear_selection();
        for (ObjectIterator it(gimmickelevatordoor_2034_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickelevatordoor_2034_instances.has_selection()) goto event_1715_33_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_single(gimmickelevatordoor_2034_instances, default_active_instance))->alterables->values.get(2));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(gimmickelevatordoor_2034_instances, default_active_instance))->alterables->values.get(3)+10);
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
        // {(2034, 2): 'gimmickelevatordoor_2034_instances'}
    }
    event_1715_33_end: ;
}
void Frames::event_func_8238()
{
    // event 1716_33
    {
        if (!(group_main_engine_1)) goto event_1716_33_end;
        gimmickelevatordoor_2034_instances.clear_selection();
        gimmickelevator_2035_instances.clear_selection();
        if (!check_overlap(gimmickelevatordoor_2034_instances, gimmickelevator_2035_instances)) goto event_1716_33_end;
        for (ObjectIterator it(gimmickelevator_2035_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(gimmickelevatordoor_2034_instances, it.current_index, default_active_instance))->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)get_single(gimmickelevatordoor_2034_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
    }
    event_1716_33_end: ;
}
void Frames::event_func_8239()
{
    // event 1717_33
    {
        if (!(group_main_engine_1)) goto event_1717_33_end;
        gimmickelevatordoor_2034_instances.clear_selection();
        gimmickpolepodcaseinner_2028_instances.clear_selection();
        if (!check_overlap(gimmickelevatordoor_2034_instances, gimmickpolepodcaseinner_2028_instances)) goto event_1717_33_end;
        for (ObjectIterator it(gimmickpolepodcaseinner_2028_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(gimmickelevatordoor_2034_instances, it.current_index, default_active_instance))->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)get_single(gimmickelevatordoor_2034_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
    }
    event_1717_33_end: ;
}
void Frames::event_func_8240()
{
    // event 1718_33
    {
        if (!(group_main_engine_1)) goto event_1718_33_end;
        gimmickelevatordoor_2034_instances.clear_selection();
        for (ObjectIterator it(gimmickelevatordoor_2034_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3));
        }
    }
    event_1718_33_end: ;
}
void Frames::event_func_8241()
{
    // event 1719_33
    {
        if (!(group_main_engine_1)) goto event_1719_33_end;
        gimmickelevatordoor_2034_instances.clear_selection();
        for (ObjectIterator it(gimmickelevatordoor_2034_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!gimmickelevatordoor_2034_instances.has_selection()) goto event_1719_33_end;
        gimmickelevator_2035_instances.clear_selection();
        if (!check_overlap(gimmickelevatordoor_2034_instances, gimmickelevator_2035_instances)) goto event_1719_33_end;
        if (!check_not_overlap(gimmickelevator_2035_instances, playersensorbottombig_414_instances)) goto event_1719_33_end;
        for (ObjectIterator it(gimmickelevator_2035_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1719_33_end: ;
}
void Frames::event_func_8242()
{
    // event 1720_33
    {
        if (!(group_main_engine_1)) goto event_1720_33_end;
        gimmickelevatordoor_2034_instances.clear_selection();
        for (ObjectIterator it(gimmickelevatordoor_2034_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (1))) { it.deselect(); continue; }
        }
        if (!gimmickelevatordoor_2034_instances.has_selection()) goto event_1720_33_end;
        gimmickelevator_2035_instances.clear_selection();
        if (!check_overlap(gimmickelevatordoor_2034_instances, gimmickelevator_2035_instances)) goto event_1720_33_end;
        for (ObjectIterator it(gimmickelevator_2035_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1720_33_end: ;
}
void Frames::event_func_8243()
{
    // event 1721_33
    {
        if (!(group_main_engine_1)) goto event_1721_33_end;
        gimmickelevatorpole_2027_instances.clear_selection();
        for (ObjectIterator it(gimmickelevatorpole_2027_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1721_33_end: ;
}
void Frames::event_func_8244()
{
    // event 1722_33
    {
        if (!(group_main_engine_1)) goto event_1722_33_end;
        gimmickelevator_2035_instances.clear_selection();
        gimmickelevatorpole_2027_instances.clear_selection();
        if (!check_overlap(gimmickelevator_2035_instances, gimmickelevatorpole_2027_instances)) goto event_1722_33_end;
        gimmickelevatordoor_2034_instances.clear_selection();
        if (!check_overlap(gimmickelevator_2035_instances, gimmickelevatordoor_2034_instances)) goto event_1722_33_end;
        for (ObjectIterator it(gimmickelevatordoor_2034_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (90.0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) < (270.0))) { it.deselect(); continue; }
        }
        if (!gimmickelevatordoor_2034_instances.has_selection()) goto event_1722_33_end;
        for (ObjectIterator it(gimmickelevatorpole_2027_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1722_33_end: ;
}
void Frames::event_func_8245()
{
    // event 1880_33
    {
        if (!(group_main_engine_1)) goto event_1880_33_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 6986, 1025, 7093, 1072)) > (0))) goto event_1880_33_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1880_33_end: ;
}
void Frames::event_func_8246()
{
    // event 1881_33
    {
        if (!(group_main_engine_1)) goto event_1881_33_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 6667, 713, 7028, 760)) > (0))) goto event_1881_33_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1881_33_end: ;
}
void Frames::event_func_8247()
{
    // event 1888_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scenery_shift_old_1)) goto event_1888_33_end;
        if (!((frame_right()) > (((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(10)))) goto event_1888_33_end;
        if (not_always_1888_33 > loop_count) {
            not_always_1888_33 = loop_count + 2;
            goto event_1888_33_end;
        }
        not_always_1888_33 = loop_count + 2;
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->set_visible(false);
        ((Active*)get_instance(ship1_1997_instances))->set_visible(true);
        ((Active*)get_instance(ship2_2000_instances))->set_visible(true);
        ((Active*)get_instance(shipcable_1998_instances))->set_visible(true);
        ((Active*)get_instance(shipcable2_1994_instances))->set_visible(true);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
    }
    event_1888_33_end: ;
}
void Frames::event_func_8248()
{
    // event 1889_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scenery_shift_old_1)) goto event_1889_33_end;
        if (!((frame_left()) < (11400))) goto event_1889_33_end;
        if (not_always_1889_33 > loop_count) {
            not_always_1889_33 = loop_count + 2;
            goto event_1889_33_end;
        }
        not_always_1889_33 = loop_count + 2;
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->set_visible(true);
        ((Active*)get_instance(ship1_1997_instances))->set_visible(false);
        ((Active*)get_instance(ship2_2000_instances))->set_visible(false);
        ((Active*)get_instance(shipcable_1998_instances))->set_visible(false);
        ((Active*)get_instance(shipcable2_1994_instances))->set_visible(false);
    }
    event_1889_33_end: ;
}
void Frames::event_func_8249()
{
    // event 1890_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scenery_shift_old_1)) goto event_1890_33_end;
        if (!(((Active*)get_instance(ship2_2000_instances))->flags & VISIBLE)) goto event_1890_33_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1890_33_end;
        ((Active*)get_instance(ship2_2000_instances))->set_x(((Active*)get_instance(ship2_2000_instances))->get_x()+1);
    }
    event_1890_33_end: ;
}
void Frames::event_func_8250()
{
    // event 1891_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scenery_shift_old_1)) goto event_1891_33_end;
        if (!(((Active*)get_instance(ship2_2000_instances))->flags & VISIBLE)) goto event_1891_33_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1891_33_end;
        ((Active*)get_instance(ship1_1997_instances))->set_x(((Active*)get_instance(ship1_1997_instances))->get_x()+1);
    }
    event_1891_33_end: ;
}
void Frames::event_func_8251()
{
    // event 1892_33
    bool or_result_1892_33 = false;
    bool or_temp_result_1892_33_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scenery_shift_old_1)) goto or_event_1892_33_0_end;
        ship2_2000_instances.clear_selection();
        for (ObjectIterator it(ship2_2000_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!ship2_2000_instances.has_selection()) goto or_event_1892_33_0_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto or_event_1892_33_0_end;
        or_result_1892_33 = true;
        or_temp_result_1892_33_0 = true;
    }
    or_event_1892_33_0_end: ;
    ship2_2000_instances.clear_saved_selection();
    if (or_temp_result_1892_33_0) {
        ship2_2000_instances.save_selection();
    }
    // event 1892_33
    bool or_temp_result_1892_33_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scenery_shift_old_1)) goto or_event_1892_33_1_end;
        ship2_2000_instances.clear_selection();
        for (ObjectIterator it(ship2_2000_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!ship2_2000_instances.has_selection()) goto or_event_1892_33_1_end;
        if (!((global_values->get_int(3)%MathHelper()%12) == (0))) goto or_event_1892_33_1_end;
        or_result_1892_33 = true;
        or_temp_result_1892_33_1 = true;
        or_event_1892_33_1_end: ;
        if (or_temp_result_1892_33_1) {
            ship2_2000_instances.save_selection();
        }
        if (!or_result_1892_33) goto or_final_or_event_1892_33_1_end;
        ship2_2000_instances.empty_selection();
        if (or_temp_result_1892_33_0 || or_temp_result_1892_33_1) {
            ship2_2000_instances.restore_selection();
        }
        FrameObject * single_instance_1892_33_0; single_instance_1892_33_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(ship2_2000_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shipbullet_1999(parent->x + -56, parent->y + 18), parent->layer);
                if (single_instance_1892_33_0 == NULL)
                    single_instance_1892_33_0 = new_obj;
            }
        }
        if (single_instance_1892_33_0 == NULL) {
            single_instance_1892_33_0 = add_object(create_shipbullet_1999(0, 0), 0);
            single_instance_1892_33_0->destroy();
        }
        ((Active*)((Active*)single_instance_1892_33_0))->set_x(((Active*)single_instance_1892_33_0)->get_x()+randrange_event(120));
        ((Active*)((Active*)single_instance_1892_33_0))->set_angle(30-randrange_event(61), 0);
    }
    or_final_or_event_1892_33_1_end: ;
}
void Frames::event_func_8252()
{
    // event 1893_33
    bool or_result_1893_33 = false;
    bool or_temp_result_1893_33_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scenery_shift_old_1)) goto or_event_1893_33_0_end;
        ship2_2000_instances.clear_selection();
        for (ObjectIterator it(ship2_2000_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!ship2_2000_instances.has_selection()) goto or_event_1893_33_0_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto or_event_1893_33_0_end;
        or_result_1893_33 = true;
        or_temp_result_1893_33_0 = true;
    }
    or_event_1893_33_0_end: ;
    ship2_2000_instances.clear_saved_selection();
    if (or_temp_result_1893_33_0) {
        ship2_2000_instances.save_selection();
    }
    // event 1893_33
    bool or_temp_result_1893_33_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scenery_shift_old_1)) goto or_event_1893_33_1_end;
        ship2_2000_instances.clear_selection();
        for (ObjectIterator it(ship2_2000_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!ship2_2000_instances.has_selection()) goto or_event_1893_33_1_end;
        if (!((global_values->get_int(3)%MathHelper()%12) == (0))) goto or_event_1893_33_1_end;
        or_result_1893_33 = true;
        or_temp_result_1893_33_1 = true;
        or_event_1893_33_1_end: ;
        if (or_temp_result_1893_33_1) {
            ship2_2000_instances.save_selection();
        }
        if (!or_result_1893_33) goto or_final_or_event_1893_33_1_end;
        ship2_2000_instances.empty_selection();
        if (or_temp_result_1893_33_0 || or_temp_result_1893_33_1) {
            ship2_2000_instances.restore_selection();
        }
        FrameObject * single_instance_1893_33_0; single_instance_1893_33_0 = NULL;
        // select single: true false false
        ship1_1997_instances.clear_selection();
        for (ObjectIterator p_it(ship1_1997_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shipbullet_1999(parent->x + -31, parent->y + 9), parent->layer);
                if (single_instance_1893_33_0 == NULL)
                    single_instance_1893_33_0 = new_obj;
            }
        }
        if (single_instance_1893_33_0 == NULL) {
            single_instance_1893_33_0 = add_object(create_shipbullet_1999(0, 0), 0);
            single_instance_1893_33_0->destroy();
        }
        ((Active*)((Active*)single_instance_1893_33_0))->set_x(((Active*)single_instance_1893_33_0)->get_x()+randrange_event(60));
        ((Active*)((Active*)single_instance_1893_33_0))->set_angle(30-randrange_event(61), 0);
        ((Active*)((Active*)single_instance_1893_33_0))->set_direction(1);
    }
    or_final_or_event_1893_33_1_end: ;
}
void Frames::event_func_8253()
{
    // event 1894_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scenery_shift_old_1)) goto event_1894_33_end;
        shipbullet_1999_instances.clear_selection();
        for (ObjectIterator it(shipbullet_1999_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) > (0))) { it.deselect(); continue; }
        }
        if (!shipbullet_1999_instances.has_selection()) goto event_1894_33_end;
        for (ObjectIterator it(shipbullet_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+8-((Active*)*it)->get_direction()*4);
            ((Active*)*it)->alterables->values.add(0, 1-((Active*)*it)->get_direction()*0.5);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+sin_deg(((Active*)*it)->get_angle())*(4-((Active*)*it)->get_direction()*2));
        }
    }
    event_1894_33_end: ;
}
void Frames::event_func_8254()
{
    // event 1895_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scenery_shift_old_1)) goto event_1895_33_end;
        shipbullet_1999_instances.clear_selection();
        for (ObjectIterator it(shipbullet_1999_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (20))) { it.deselect(); continue; }
        }
        if (!shipbullet_1999_instances.has_selection()) goto event_1895_33_end;
        for (ObjectIterator it(shipbullet_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1895_33_end: ;
}
void Frames::event_func_8255()
{
    // event 1896_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scenery_shift_old_1)) goto event_1896_33_end;
        if (!(((Active*)get_instance(ship2_2000_instances))->flags & VISIBLE)) goto event_1896_33_end;
        ((Active*)get_instance(ship2_2000_instances))->set_y(frame_top()*0.95+50);
        ((Active*)get_instance(shipcable_1998_instances))->set_x(((Active*)get_instance(ship2_2000_instances))->get_x());
        ((Active*)get_instance(shipcable_1998_instances))->set_y(((Active*)get_instance(ship2_2000_instances))->get_action_y()+((Active*)get_instance(ship2_2000_instances))->alterables->values.get(0));
        {
            FrameObject * parent = ((Active*)get_instance(shipcable_1998_instances));
            if (parent == NULL) goto pos_end_1896_33_0;
            ((Active*)get_instance(shipcable2_1994_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1896_33_0: ;
        }
        ((Active*)get_instance(ship1_1997_instances))->set_y(frame_top()*0.97+50);
        ((Active*)get_instance(ship2_2000_instances))->alterables->values.set(0, get_max(((Active*)get_instance(ship2_2000_instances))->alterables->values.get(0)-0.2, 0));
        ((Active*)get_instance(ship2_2000_instances))->alterables->values.add(1, 1);
    }
    event_1896_33_end: ;
}
void Frames::event_func_8256()
{
    // event 1897_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scenery_shift_old_1)) goto event_1897_33_end;
        if (!(((Active*)get_instance(shipcable_1998_instances))->flags & VISIBLE)) goto event_1897_33_end;
        if (!((((Active*)get_instance(ship2_2000_instances))->alterables->values.get(0)) > (20))) goto event_1897_33_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1897_33_end;
        FrameObject * single_instance_1897_33_0; single_instance_1897_33_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(shipcable_1998_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1897_33_0 == NULL)
                    single_instance_1897_33_0 = new_obj;
            }
        }
        if (single_instance_1897_33_0 == NULL) {
            single_instance_1897_33_0 = add_object(create_ringsparkle_193(0, 0), 0);
            single_instance_1897_33_0->destroy();
        }
        ((Active*)((Active*)single_instance_1897_33_0))->set_scale(0.3);
        ((Active*)((Active*)single_instance_1897_33_0))->alterables->values.set(0, -10+randrange_event(21));
        ((Active*)((Active*)single_instance_1897_33_0))->alterables->values.set(1, -10+randrange_event(21));
        ((Active*)((Active*)single_instance_1897_33_0))->alterables->values.set(2, 1);
    }
    event_1897_33_end: ;
}
void Frames::event_func_8257()
{
    // event 1898_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scenery_shift_old_1)) goto event_1898_33_end;
        ringsparkle_193_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_193_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!ringsparkle_193_instances.has_selection()) goto event_1898_33_end;
        for (ObjectIterator it(ringsparkle_193_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(shipcable_1998_instances))->get_action_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_instance(shipcable_1998_instances))->get_action_y()+((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1898_33_end: ;
}
void Frames::event_func_8258()
{
    // event 1899_33
    {
        if (!(group_main_engine_1)) goto event_1899_33_end;
        if (!((frame_right()) > (((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(10)))) goto event_1899_33_end;
        if (not_always_1899_33 > loop_count) {
            not_always_1899_33 = loop_count + 2;
            goto event_1899_33_end;
        }
        not_always_1899_33 = loop_count + 2;
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->set_visible(false);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->flags.enable(1);
    }
    event_1899_33_end: ;
}
void Frames::event_func_8259()
{
    // event 1900_33
    {
        if (!(group_main_engine_1)) goto event_1900_33_end;
        if (!((frame_left()) < (11400))) goto event_1900_33_end;
        if (not_always_1900_33 > loop_count) {
            not_always_1900_33 = loop_count + 2;
            goto event_1900_33_end;
        }
        not_always_1900_33 = loop_count + 2;
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->set_visible(true);
    }
    event_1900_33_end: ;
}
void Frames::event_func_8260()
{
    // event 1901_33
    {
        if (!(group_main_engine_1)) goto event_1901_33_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()-300-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*20))) goto event_1901_33_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1) goto event_1901_33_end;
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        if (!group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1) {
            group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1 = true;
        }
            group_pause_1 = false;
    
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_3000_117);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(2, 0);
    }
    event_1901_33_end: ;
}
void Frames::event_func_8261()
{
    // event 1902_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1902_33_end;
        if (once_condition_1902_33) goto event_1902_33_end;
        once_condition_1902_33 = true;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (4))) goto event_1902_33_end;
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(10, frame_left()+global_values->get(16)+1000);
        ((Active*)get_instance(bosspantherlegfr_2016_instances))->set_visible(true);
        ((Active*)get_instance(bosspantherfootfr_2015_instances))->set_visible(true);
        ((Active*)get_instance(bosspanthershoulderf2_2014_instances))->set_visible(true);
        ((Active*)get_instance(bosspanthershoulderf_2013_instances))->set_visible(true);
        ((Active*)get_instance(bosspantherkneef_2011_instances))->set_visible(true);
        ((Active*)get_instance(bosspantherlegfl_2012_instances))->set_visible(true);
        ((Active*)get_instance(bosspantherhipf_2010_instances))->set_visible(true);
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->set_visible(true);
        ((Active*)get_instance(bosspantherjaw_2008_instances))->set_visible(true);
        ((Active*)get_instance(bosspantherhead_2007_instances))->set_visible(true);
        ((Active*)get_instance(bosspantherfootfl_2006_instances))->set_visible(true);
        bosspantherribs_2005_instances.clear_selection();
        for (ObjectIterator it(bosspantherribs_2005_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bosspanthertail_2017_instances.clear_selection();
        for (ObjectIterator it(bosspanthertail_2017_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(bosspantherrider_2004_instances))->set_visible(true);
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(bosspanthershoulderf2_2014_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.add(11, 10);
    }
    event_1902_33_end: ;
}
void Frames::event_func_8262()
{
    // event 1903_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1903_33_end;
        if (!((((Active*)get_instance(ship2_2000_instances))->alterables->values.get(1)) < (60))) goto event_1903_33_end;
        ((Active*)get_instance(ship2_2000_instances))->alterables->values.add(1, 1);
    }
    event_1903_33_end: ;
}
void Frames::event_func_8263()
{
    // event 1904_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1904_33_end;
        if (!((((Active*)get_instance(ship2_2000_instances))->alterables->values.get(1)) == (20))) goto event_1904_33_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 50);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 50);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(26);
        }
        media.play(str_data_voices_eng_mi_milla_gasp_ogg_161, 28-1);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1904_33_end: ;
}
void Frames::event_func_8264()
{
    // event 1905_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1905_33_end;
        if (!((((Active*)get_instance(ship2_2000_instances))->alterables->values.get(1)) >= (60))) goto event_1905_33_end;
        if (!((((Active*)get_instance(ship2_2000_instances))->alterables->values.get(1)) <= (61))) goto event_1905_33_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 15);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width+50);
    }
    event_1905_33_end: ;
}
void Frames::event_func_8265()
{
    // event 1906_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1906_33_end;
        if (!((((Active*)get_instance(ship2_2000_instances))->alterables->values.get(1)) == (60))) goto event_1906_33_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+global_values->get(16)))) goto event_1906_33_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(10)+200);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 50);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 50);
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(10);
        ((Active*)get_instance(ship2_2000_instances))->alterables->values.add(1, 1);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(10);
        }
    }
    event_1906_33_end: ;
}
void Frames::event_func_8266()
{
    // event 1907_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1907_33_end;
        if (!((((Active*)get_instance(ship2_2000_instances))->alterables->values.get(1)) == (61))) goto event_1907_33_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) >= (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)))) goto event_1907_33_end;
        ((Active*)get_instance(ship2_2000_instances))->alterables->values.set(1, 439);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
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
    event_1907_33_end: ;
}
void Frames::event_func_8267()
{
    // event 1908_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1908_33_end;
        if (once_condition_1908_33) goto event_1908_33_end;
        once_condition_1908_33 = true;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (4))) goto event_1908_33_end;
        ((Active*)get_instance(ship2_2000_instances))->alterables->values.set(1, 270);
    }
    event_1908_33_end: ;
}
void Frames::event_func_8268()
{
    // event 1909_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1909_33_end;
        if (!((((Active*)get_instance(ship2_2000_instances))->alterables->values.get(1)) >= (270))) goto event_1909_33_end;
        ((Active*)get_instance(ship2_2000_instances))->alterables->values.add(1, 1);
    }
    event_1909_33_end: ;
}
void Frames::event_func_8269()
{
    // event 1910_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1910_33_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) < (80))) goto event_1910_33_end;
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
    }
    event_1910_33_end: ;
}
void Frames::event_func_8270()
{
    // event 1911_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1911_33_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_1911_33_end;
        if (!((((Active*)get_instance(ship2_2000_instances))->alterables->values.get(1)) < (360))) goto event_1911_33_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.9);
    }
    event_1911_33_end: ;
}
void Frames::event_func_8271()
{
    // event 1912_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1912_33_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_1912_33_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) == (0))) goto event_1912_33_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1912_33_end;
        global_values->set(1, 2);
        FrameObject * single_instance_1912_33_0; single_instance_1912_33_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectbike_339(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1912_33_0 == NULL)
                    single_instance_1912_33_0 = new_obj;
            }
        }
        if (single_instance_1912_33_0 == NULL) {
            single_instance_1912_33_0 = add_object(create_objectbike_339(0, 0), 0);
            single_instance_1912_33_0->destroy();
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, 2);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 25);
        }
        ((Active*)((Active*)single_instance_1912_33_0))->alterables->values.set(0, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_1912_33_0))->set_direction(((Active*)get_instance(playerskincarolbike_399_instances, default_active_instance))->get_direction());
        ((Active*)((Active*)single_instance_1912_33_0))->set_angle(((Active*)get_instance(playerskincarolbike_399_instances, default_active_instance))->get_angle(), 0);
        ((Active*)((Active*)single_instance_1912_33_0))->move_back();
    }
    event_1912_33_end: ;
}
void Frames::event_func_8272()
{
    // event 1913_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1913_33_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) == (0))) goto event_1913_33_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (0))) goto event_1913_33_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1913_33_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 50);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 50);
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1913_33_end: ;
}
void Frames::event_func_8273()
{
    // event 1914_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1914_33_end;
        bosspantherribs_2005_instances.clear_selection();
        for (ObjectIterator it(bosspantherribs_2005_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(10)+cos_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*((Active*)*it)->alterables->values.get(0)*-20+sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(12)+((Active*)*it)->alterables->values.get(0)*20)*(32-((Active*)get_instance(bosspanthershoulderf2_2014_instances))->alterables->values.get(0)*32));
            ((Active*)*it)->set_y(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(11)+cos_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(12)+((Active*)*it)->alterables->values.get(0)*20)*(32-((Active*)get_instance(bosspanthershoulderf2_2014_instances))->alterables->values.get(0)*32)-sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*((Active*)*it)->alterables->values.get(0)*-20);
        }
    }
    event_1914_33_end: ;
}
void Frames::event_func_8274()
{
    // event 1915_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1915_33_end;
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(0, sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(12)*0.5-110)*MathHelper()*2*-140+100);
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(2, sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(12)*0.5-130)*MathHelper()*2*-140+60);
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(1, sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(12)*0.5-90)*MathHelper()*2*120-70);
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(3, sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(12)*0.5-90)*MathHelper()*2*100-100);
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(6, sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(12)*0.5-80)*MathHelper()*2*160-140);
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(4, sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(12)*0.5-70)*MathHelper()*2*120-60);
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(5, sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(12)*0.5-80)*MathHelper()*2*-60+10);
    }
    event_1915_33_end: ;
}
void Frames::event_func_8275()
{
    // event 1916_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1916_33_end;
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(0, ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(0)*(1-((Active*)get_instance(bosspanthershoulderf2_2014_instances))->alterables->values.get(0)));
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(2, ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(2)*(1-((Active*)get_instance(bosspanthershoulderf2_2014_instances))->alterables->values.get(0)));
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(1, ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(1)*(1-((Active*)get_instance(bosspanthershoulderf2_2014_instances))->alterables->values.get(0)));
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(3, ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(3)*(1-((Active*)get_instance(bosspanthershoulderf2_2014_instances))->alterables->values.get(0)));
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(6, ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(6)*(1-((Active*)get_instance(bosspanthershoulderf2_2014_instances))->alterables->values.get(0)));
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(4, ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(4)*(1-((Active*)get_instance(bosspanthershoulderf2_2014_instances))->alterables->values.get(0)));
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(5, ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(5)*(1-((Active*)get_instance(bosspanthershoulderf2_2014_instances))->alterables->values.get(0)));
    }
    event_1916_33_end: ;
}
void Frames::event_func_8276()
{
    // event 1917_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1917_33_end;
        ((Active*)get_instance(bosspanthershoulderf_2013_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(0)+((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8), 0);
        ((Active*)get_instance(bosspantherlegfr_2016_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(2)+((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8), 0);
        ((Active*)get_instance(bosspantherfootfr_2015_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(5)+((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8), 0);
        ((Active*)get_instance(bosspantherhipf_2010_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(1)+((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8), 0);
        ((Active*)get_instance(bosspantherkneef_2011_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(4)+((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8), 0);
        ((Active*)get_instance(bosspantherlegfl_2012_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(3)+((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8), 0);
        ((Active*)get_instance(bosspantherfootfl_2006_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(6)+((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8), 0);
        bosspantherribs_2005_instances.clear_selection();
        for (ObjectIterator it(bosspantherribs_2005_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8), 0);
        }
        ((Active*)get_instance(bosspanthershoulderf2_2014_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(0)*0.5-45+((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8), 0);
        ((Active*)get_instance(bosspantherhead_2007_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8), 0);
        ((Active*)get_instance(bosspantherrider_2004_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8), 0);
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8)+((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(0), 0);
    }
    event_1917_33_end: ;
}
void Frames::event_func_8277()
{
    // event 1918_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1918_33_end;
        bosspantherribs_2005_instances.clear_selection();
        for (ObjectIterator it(bosspantherribs_2005_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bosspantherribs_2005_instances.has_selection()) goto event_1918_33_end;
        {
            FrameObject * parent = ((Active*)get_single(bosspantherribs_2005_instances));
            if (parent == NULL) goto pos_end_1918_33_0;
            ((Active*)get_instance(bosspanthershoulderf_2013_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1918_33_0: ;
        }
        ((Active*)get_instance(bosspantherhead_2007_instances))->set_x(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(10)+cos_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*((Active*)get_single(bosspantherribs_2005_instances, default_active_instance))->alterables->values.get(0)*-20+sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(12)+(((Active*)get_single(bosspantherribs_2005_instances, default_active_instance))->alterables->values.get(0)-1)*20)*(32-((Active*)get_instance(bosspanthershoulderf2_2014_instances))->alterables->values.get(0)*32));
        ((Active*)get_instance(bosspantherhead_2007_instances))->set_y(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(11)+cos_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(12)+(((Active*)get_single(bosspantherribs_2005_instances, default_active_instance))->alterables->values.get(0)-1)*20)*(32-((Active*)get_instance(bosspanthershoulderf2_2014_instances))->alterables->values.get(0)*32)-sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*((Active*)get_single(bosspantherribs_2005_instances, default_active_instance))->alterables->values.get(0)*-20);
    }
    event_1918_33_end: ;
}
void Frames::event_func_8278()
{
    // event 1919_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1919_33_end;
        bosspantherribs_2005_instances.clear_selection();
        for (ObjectIterator it(bosspantherribs_2005_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!bosspantherribs_2005_instances.has_selection()) goto event_1919_33_end;
        {
            FrameObject * parent = ((Active*)get_single(bosspantherribs_2005_instances));
            if (parent == NULL) goto pos_end_1919_33_0;
            ((Active*)get_instance(bosspantherhipf_2010_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1919_33_0: ;
        }
    }
    event_1919_33_end: ;
}
void Frames::event_func_8279()
{
    // event 1920_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1920_33_end;
        {
            FrameObject * parent = ((Active*)get_instance(bosspanthershoulderf_2013_instances));
            if (parent == NULL) goto pos_end_1920_33_0;
            ((Active*)get_instance(bosspantherlegfr_2016_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1920_33_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherlegfr_2016_instances));
            if (parent == NULL) goto pos_end_1920_33_1;
            ((Active*)get_instance(bosspantherfootfr_2015_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1920_33_1: ;
        }
        bosspanthertail_2017_instances.clear_selection();
        for (ObjectIterator it(bosspanthertail_2017_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosspantherhipf_2010_instances))->get_x()+cos_deg(sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(9)+((Active*)*it)->alterables->values.get(0)*20)*30-((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*((Active*)*it)->alterables->values.get(0)*-24);
            ((Active*)*it)->set_y(((Active*)get_instance(bosspantherhipf_2010_instances))->get_y()+sin_deg(sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(9)+((Active*)*it)->alterables->values.get(0)*20)*30-((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*((Active*)*it)->alterables->values.get(0)*-24);
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherhipf_2010_instances));
            if (parent == NULL) goto pos_end_1920_33_2;
            ((Active*)get_instance(bosspantherkneef_2011_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1920_33_2: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherkneef_2011_instances));
            if (parent == NULL) goto pos_end_1920_33_3;
            ((Active*)get_instance(bosspantherlegfl_2012_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1920_33_3: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherlegfl_2012_instances));
            if (parent == NULL) goto pos_end_1920_33_4;
            ((Active*)get_instance(bosspantherfootfl_2006_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1920_33_4: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspanthershoulderf_2013_instances));
            if (parent == NULL) goto pos_end_1920_33_5;
            ((Active*)get_instance(bosspanthershoulderf2_2014_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1920_33_5: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherhead_2007_instances));
            if (parent == NULL) goto pos_end_1920_33_6;
            ((Active*)get_instance(bosspantherrider_2004_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1920_33_6: ;
        }
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->set_x(((Active*)get_instance(bosspantherhead_2007_instances))->get_x()+cos_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(1)+sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(2));
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->set_y(((Active*)get_instance(bosspantherhead_2007_instances))->get_y()-sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(1)+cos_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(2));
        ((Active*)get_instance(bosspantherjaw_2008_instances))->set_x(((Active*)get_instance(bosspantherhead_2007_instances))->get_x()+cos_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*((Active*)get_instance(bosspantherjaw_2008_instances))->alterables->values.get(1)+sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*((Active*)get_instance(bosspantherjaw_2008_instances))->alterables->values.get(2));
        ((Active*)get_instance(bosspantherjaw_2008_instances))->set_y(((Active*)get_instance(bosspantherhead_2007_instances))->get_y()-sin_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*((Active*)get_instance(bosspantherjaw_2008_instances))->alterables->values.get(1)+cos_deg(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8))*((Active*)get_instance(bosspantherjaw_2008_instances))->alterables->values.get(2));
    }
    event_1920_33_end: ;
}
