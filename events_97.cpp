#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_p2_32(void * frame)
{
    ((Frames*)frame)->loop_p2_32();
}
void Frames::loop_wrapper_sound_cyclone0_32(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_player01detectsensorright_32(void * frame)
{
    ((Frames*)frame)->loop_player01detectsensorright_13();
}
void Frames::loop_wrapper_p4_32(void * frame)
{
    ((Frames*)frame)->loop_p4_32();
}
void Frames::loop_wrapper_player01detectsensortop_32(void * frame)
{
    ((Frames*)frame)->loop_player01detectsensortop_13();
}
void Frames::loop_wrapper_sound_explode1_32(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_32(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::test_collisions_32()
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
void Frames::event_func_7997()
{
    // event 2_32
    {
        if (!(group_main_engine_1)) goto event_2_32_end;
        gimmickairballoon_1987_instances.clear_selection();
        for (ObjectIterator it(gimmickairballoon_1987_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickairballoon_1987_instances.has_selection()) goto event_2_32_end;
        for (ObjectIterator it(gimmickairballoon_1987_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
        }
    }
    event_2_32_end: ;
}
void Frames::event_func_7998()
{
    // event 3_32
    {
        if (!(group_main_engine_1)) goto event_3_32_end;
        gimmickairballoon_1987_instances.clear_selection();
        for (ObjectIterator it(gimmickairballoon_1987_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!gimmickairballoon_1987_instances.has_selection()) goto event_3_32_end;
        for (ObjectIterator it(gimmickairballoon_1987_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)*it)->alterables->values.get(3))*8);
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(3)+1.5)%MathHelper()%360);
        }
    }
    event_3_32_end: ;
}
void Frames::event_func_7999()
{
    // event 4_32
    {
        if (!(group_main_engine_1)) goto event_4_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (41))) goto event_4_32_end;
        ((Active*)get_instance(player_406_instances))->set_y(((Active*)get_instance(player_406_instances))->get_y()-20);
    }
    event_4_32_end: ;
}
void Frames::event_func_8000()
{
    // event 5_32
    {
        if (!(group_main_engine_1)) goto event_5_32_end;
        gimmickairballoon_1987_instances.clear_selection();
        for (ObjectIterator it(gimmickairballoon_1987_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!gimmickairballoon_1987_instances.has_selection()) goto event_5_32_end;
        player_406_instances.clear_selection();
        if (!check_overlap(player_406_instances, gimmickairballoon_1987_instances)) goto event_5_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (41))) goto event_5_32_end;
        for (ObjectIterator it(gimmickairballoon_1987_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(0, -1);
        }
    }
    event_5_32_end: ;
}
void Frames::event_func_8001()
{
    // event 6_32
    {
        if (!(group_main_engine_1)) goto event_6_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (41))) goto event_6_32_end;
        ((Active*)get_instance(player_406_instances))->set_y(((Active*)get_instance(player_406_instances))->get_y()+20);
    }
    event_6_32_end: ;
}
void Frames::event_func_8002()
{
    // event 7_32
    {
        if (!(group_main_engine_1)) goto event_7_32_end;
        gimmickairballoon_1987_instances.clear_selection();
        for (ObjectIterator it(gimmickairballoon_1987_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!gimmickairballoon_1987_instances.has_selection()) goto event_7_32_end;
        for (ObjectIterator it(gimmickairballoon_1987_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-0.05, -4));
        }
    }
    event_7_32_end: ;
}
void Frames::event_func_8003()
{
    // event 8_32
    {
        if (!(group_main_engine_1)) goto event_8_32_end;
        gimmickairballoon_1987_instances.clear_selection();
        for (ObjectIterator it(gimmickairballoon_1987_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(0), -150));
        }
        gimmickhangingidleballoon_1988_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleballoon_1988_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmickairballoon_1987_instances, it.current_index));
            if (parent == NULL) goto pos_end_8_32_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_8_32_0: ;
        }
    }
    event_8_32_end: ;
}
void Frames::event_func_8004()
{
    // event 9_32
    {
        if (!(group_main_engine_1)) goto event_9_32_end;
        gimmickhangingidleballoon_1988_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleballoon_1988_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!gimmickhangingidleballoon_1988_instances.has_selection()) goto event_9_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (41))) goto event_9_32_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        for (ObjectIterator it(gimmickhangingidleballoon_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 0);
        }
    }
    event_9_32_end: ;
}
void Frames::event_func_8005()
{
    // event 10_32
    {
        if (!(group_main_engine_1)) goto event_10_32_end;
        gimmickhangingidleballoon_1988_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleballoon_1988_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (50))) { it.deselect(); continue; }
        }
        if (!gimmickhangingidleballoon_1988_instances.has_selection()) goto event_10_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (41))) goto event_10_32_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        for (ObjectIterator it(gimmickhangingidleballoon_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 0);
        }
    }
    event_10_32_end: ;
}
void Frames::event_func_8006()
{
    // event 11_32
    bool or_result_11_32 = false;
    bool or_temp_result_11_32_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_11_32_0_end;
        gimmickairballoon_1987_instances.clear_selection();
        for (ObjectIterator it(gimmickairballoon_1987_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (frame_bottom()+100))) { it.deselect(); continue; }
        }
        if (!gimmickairballoon_1987_instances.has_selection()) goto or_event_11_32_0_end;
        or_result_11_32 = true;
        or_temp_result_11_32_0 = true;
    }
    or_event_11_32_0_end: ;
    gimmickairballoon_1987_instances.clear_saved_selection();
    if (or_temp_result_11_32_0) {
        gimmickairballoon_1987_instances.save_selection();
    }
    // event 11_32
    bool or_temp_result_11_32_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_11_32_1_end;
        gimmickairballoon_1987_instances.clear_selection();
        for (ObjectIterator it(gimmickairballoon_1987_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_left()-100))) { it.deselect(); continue; }
        }
        if (!gimmickairballoon_1987_instances.has_selection()) goto or_event_11_32_1_end;
        or_result_11_32 = true;
        or_temp_result_11_32_1 = true;
    }
    or_event_11_32_1_end: ;
    if (or_temp_result_11_32_1) {
        gimmickairballoon_1987_instances.save_selection();
    }
    // event 11_32
    bool or_temp_result_11_32_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_11_32_2_end;
        gimmickairballoon_1987_instances.clear_selection();
        for (ObjectIterator it(gimmickairballoon_1987_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_right()+100))) { it.deselect(); continue; }
        }
        if (!gimmickairballoon_1987_instances.has_selection()) goto or_event_11_32_2_end;
        or_result_11_32 = true;
        or_temp_result_11_32_2 = true;
        or_event_11_32_2_end: ;
        if (or_temp_result_11_32_2) {
            gimmickairballoon_1987_instances.save_selection();
        }
        if (!or_result_11_32) goto or_final_or_event_11_32_2_end;
        gimmickairballoon_1987_instances.clear_selection();
        if (or_temp_result_11_32_0 || or_temp_result_11_32_1 || or_temp_result_11_32_2) {
            gimmickairballoon_1987_instances.restore_selection();
        }
        for (ObjectIterator it(gimmickairballoon_1987_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    or_final_or_event_11_32_2_end: ;
}
void Frames::event_func_8007()
{
    // event 203_32
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_203_32_end;
        {
            loop_player01_interruption_control_running = true;
            int times = int(1);
            loop_player01_interruption_control_index = 0;
            while (loop_player01_interruption_control_index < times) {
                loop_player01_interruption_control_32();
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
    event_203_32_end: ;
}
void Frames::event_func_8008()
{
    // event 560_32
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_560_32_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_560_32_end;
        FrameObject * single_instance_560_32_0; single_instance_560_32_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_560_32_0 == NULL)
                    single_instance_560_32_0 = new_obj;
            }
        }
        if (single_instance_560_32_0 == NULL) {
            single_instance_560_32_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_560_32_0->destroy();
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
                loop_spawndebris_32();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_560_32_end: ;
}
void Frames::event_func_8009()
{
    // event 574_32
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_574_32_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_574_32_end;
        if (!((global_values->get(1)) == (5))) goto event_574_32_end;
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
                loop_weaponpause_32();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(231, 32): 'functionmusic_231_instances', (232, 32): 'queuemusic_232_instances', (133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_574_32_end: ;
}
void Frames::event_func_8010()
{
    // event 578_32
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_578_32_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_578_32_end;
        FrameObject * single_instance_578_32_0; single_instance_578_32_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_578_32_0 == NULL)
                    single_instance_578_32_0 = new_obj;
            }
        }
        if (single_instance_578_32_0 == NULL) {
            single_instance_578_32_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_578_32_0->destroy();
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
                loop_spawndebris_32();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_578_32_end: ;
}
void Frames::event_func_8011()
{
    // event 593_32
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_593_32_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_593_32_end;
        if (!((global_values->get(1)) == (5))) goto event_593_32_end;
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
                loop_weaponpause_32();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_593_32_end: ;
}
void Frames::event_func_8012()
{
    // event 715_32
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_715_32_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_715_32_end;
        FrameObject * single_instance_715_32_0; single_instance_715_32_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_715_32_0 == NULL)
                    single_instance_715_32_0 = new_obj;
            }
        }
        if (single_instance_715_32_0 == NULL) {
            single_instance_715_32_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_715_32_0->destroy();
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
                loop_spawndebris_32();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_715_32_end: ;
}
void Frames::event_func_8013()
{
    // event 1532_32
    {
        if (!(group_main_engine_1)) goto event_1532_32_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1532_32_end;
        if (not_always_1532_32 > loop_count) {
            not_always_1532_32 = loop_count + 2;
            goto event_1532_32_end;
        }
        not_always_1532_32 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1532_32_end: ;
}
void Frames::event_func_8014()
{
    // event 1552_32
    {
        if (!(group_main_engine_1)) goto event_1552_32_end;
        playersensortopbig_412_instances.clear_selection();
        gimmickclothesline_1985_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, gimmickclothesline_1985_instances)) goto event_1552_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) > (0))) goto event_1552_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (41))) goto event_1552_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_1552_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1552_32_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_1552_32_end;
        media.play_id(SOUND_CAROL_WALL_2_33, -1, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        for (ObjectIterator it(gimmickclothesline_1985_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1552_32_end: ;
}
void Frames::event_func_8015()
{
    // event 1553_32
    bool or_result_1553_32 = false;
    bool or_temp_result_1553_32_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1553_32_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (41))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1553_32_0_end;
        playerskinsash_435_instances.clear_selection();
        gimmickclothesline_1985_instances.clear_selection();
        if (!check_overlap(playerskinsash_435_instances, gimmickclothesline_1985_instances)) goto or_event_1553_32_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1553_32_0_end;
        or_result_1553_32 = true;
        or_temp_result_1553_32_0 = true;
    }
    or_event_1553_32_0_end: ;
    gimmickclothesline_1985_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_1553_32_0) {
        gimmickclothesline_1985_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 1553_32
    bool or_temp_result_1553_32_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1553_32_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (41))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1553_32_1_end;
        playerskinsash_435_instances.clear_selection();
        gimmickclothesline_1985_instances.clear_selection();
        if (!check_overlap(playerskinsash_435_instances, gimmickclothesline_1985_instances)) goto or_event_1553_32_1_end;
        playersensorrightbig_410_instances.clear_selection();
        gimmickhanginglongsensor2_1756_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, gimmickhanginglongsensor2_1756_instances)) goto or_event_1553_32_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1553_32_1_end;
        or_result_1553_32 = true;
        or_temp_result_1553_32_1 = true;
    }
    or_event_1553_32_1_end: ;
    playersensorrightbig_410_instances.clear_saved_selection();
    gimmickhanginglongsensor2_1756_instances.clear_saved_selection();
    if (or_temp_result_1553_32_1) {
        gimmickclothesline_1985_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerinput_19_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
        gimmickhanginglongsensor2_1756_instances.save_selection();
        playerskinsash_435_instances.save_selection();
    }
    // event 1553_32
    bool or_temp_result_1553_32_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1553_32_2_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (41))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1553_32_2_end;
        playerskinsash_435_instances.clear_selection();
        gimmickclothesline_1985_instances.clear_selection();
        if (!check_overlap(playerskinsash_435_instances, gimmickclothesline_1985_instances)) goto or_event_1553_32_2_end;
        playersensorleftbig_408_instances.clear_selection();
        gimmickhanginglongsensor2_1756_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, gimmickhanginglongsensor2_1756_instances)) goto or_event_1553_32_2_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1553_32_2_end;
        or_result_1553_32 = true;
        or_temp_result_1553_32_2 = true;
        or_event_1553_32_2_end: ;
        playersensorleftbig_408_instances.clear_saved_selection();
        if (or_temp_result_1553_32_2) {
            gimmickclothesline_1985_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            playerinput_19_instances.save_selection();
            gimmickhanginglongsensor2_1756_instances.save_selection();
            playerskinsash_435_instances.save_selection();
            playersensorleftbig_408_instances.save_selection();
        }
        if (!or_result_1553_32) goto or_final_or_event_1553_32_2_end;
        playersensorrightbig_410_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        playerskinsash_435_instances.empty_selection();
        gimmickhanginglongsensor2_1756_instances.empty_selection();
        gimmickclothesline_1985_instances.empty_selection();
        if (or_temp_result_1553_32_0 || or_temp_result_1553_32_1 || or_temp_result_1553_32_2) {
            gimmickclothesline_1985_instances.restore_selection();
        }
        if (or_temp_result_1553_32_0 || or_temp_result_1553_32_1 || or_temp_result_1553_32_2) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1553_32_0 || or_temp_result_1553_32_1 || or_temp_result_1553_32_2) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_1553_32_1) {
            playersensorrightbig_410_instances.restore_selection();
        }
        if (or_temp_result_1553_32_1 || or_temp_result_1553_32_2) {
            gimmickhanginglongsensor2_1756_instances.restore_selection();
        }
        if (or_temp_result_1553_32_0 || or_temp_result_1553_32_1 || or_temp_result_1553_32_2) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1553_32_2) {
            playersensorleftbig_408_instances.restore_selection();
        }
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 41);
        }
    }
    or_final_or_event_1553_32_2_end: ;
}
void Frames::event_func_8016()
{
    // event 1554_32
    {
        if (!(group_main_engine_1)) goto event_1554_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (41))) goto event_1554_32_end;
        playerskinsash_435_instances.clear_selection();
        gimmickclothesline_1985_instances.clear_selection();
        if (!check_overlap(playerskinsash_435_instances, gimmickclothesline_1985_instances)) goto event_1554_32_end;
        playersensorrightbig_410_instances.clear_selection();
        if (!check_not_overlap(playersensorrightbig_410_instances, gimmickhanginglongsensor2_1756_instances)) goto event_1554_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) >= (0))) goto event_1554_32_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_1554_32_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 42);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 3);
    }
    event_1554_32_end: ;
}
void Frames::event_func_8017()
{
    // event 1555_32
    {
        if (!(group_main_engine_1)) goto event_1555_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (41))) goto event_1555_32_end;
        playerskinsash_435_instances.clear_selection();
        gimmickclothesline_1985_instances.clear_selection();
        if (!check_overlap(playerskinsash_435_instances, gimmickclothesline_1985_instances)) goto event_1555_32_end;
        playersensorleftbig_408_instances.clear_selection();
        if (!check_not_overlap(playersensorleftbig_408_instances, gimmickhanginglongsensor2_1756_instances)) goto event_1555_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) >= (0))) goto event_1555_32_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_1555_32_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 42);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, -3);
    }
    event_1555_32_end: ;
}
void Frames::event_func_8018()
{
    // event 1556_32
    {
        if (!(group_main_engine_1)) goto event_1556_32_end;
        gimmickclothesline_1985_instances.clear_selection();
        for (ObjectIterator it(gimmickclothesline_1985_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!gimmickclothesline_1985_instances.has_selection()) goto event_1556_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) > (0))) goto event_1556_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_1556_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1556_32_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 41);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(gimmickclothesline_1985_instances, default_active_instance))->get_y()+32);
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(25, 0);
        for (ObjectIterator it(gimmickclothesline_1985_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 1);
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
        // {(1985, 2): 'gimmickclothesline_1985_instances', (335, 2): 'shieldwater_335_instances'}
    }
    event_1556_32_end: ;
}
void Frames::event_func_8019()
{
    // event 1557_32
    {
        if (!(group_main_engine_1)) goto event_1557_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (41))) goto event_1557_32_end;
        gimmickclothesline_1985_instances.clear_selection();
        for (ObjectIterator it(gimmickclothesline_1985_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1557_32_end: ;
}
void Frames::event_func_8020()
{
    // event 1559_32
    {
        if (!(group_main_engine_1)) goto event_1559_32_end;
        gimmickhangingmovingbar_1978_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingbar_1978_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickhangingmovingbar_1978_instances.has_selection()) goto event_1559_32_end;
        if (not_always_1559_32 > loop_count) {
            not_always_1559_32 = loop_count + 2;
            goto event_1559_32_end;
        }
        not_always_1559_32 = loop_count + 2;
        for (ObjectIterator it(gimmickhangingmovingbar_1978_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1559_32_end: ;
}
void Frames::event_func_8021()
{
    // event 1560_32
    {
        if (!(group_main_engine_1)) goto event_1560_32_end;
        playerskinsash_435_instances.clear_selection();
        gimmickhangingmovingbar_1978_instances.clear_selection();
        if (!check_overlap(playerskinsash_435_instances, gimmickhangingmovingbar_1978_instances)) goto event_1560_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (41))) goto event_1560_32_end;
        for (ObjectIterator it(gimmickhangingmovingbar_1978_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickhangingmovingbar_1978_instances.has_selection()) goto event_1560_32_end;
        for (ObjectIterator it(gimmickhangingmovingbar_1978_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
    }
    event_1560_32_end: ;
}
void Frames::event_func_8022()
{
    // event 1561_32
    {
        if (!(group_main_engine_1)) goto event_1561_32_end;
        gimmickhangingmovingbar_1978_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingbar_1978_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickhangingmovingbar_1978_instances.has_selection()) goto event_1561_32_end;
        for (ObjectIterator it(gimmickhangingmovingbar_1978_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.2, 15));
            ((Active*)*it)->alterables->values.set(3, 0-((Active*)*it)->alterables->values.get(1)*2);
        }
        gimmickhangingmovingwheel_1979_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingwheel_1979_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-((Active*)get_single(gimmickhangingmovingbar_1978_instances, it.current_index, default_active_instance))->alterables->values.get(1)*2, 0);
        }
    }
    event_1561_32_end: ;
}
void Frames::event_func_8023()
{
    // event 1562_32
    {
        if (!(group_main_engine_1)) goto event_1562_32_end;
        gimmickhangingmovingbar_1978_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingbar_1978_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickhangingmovingbar_1978_instances.has_selection()) goto event_1562_32_end;
        gimmickhangingmovingstopper_1976_instances.clear_selection();
        if (!check_overlap(gimmickhangingmovingbar_1978_instances, gimmickhangingmovingstopper_1976_instances)) goto event_1562_32_end;
        for (ObjectIterator it(gimmickhangingmovingbar_1978_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (((Active*)get_single(gimmickhangingmovingstopper_1976_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!gimmickhangingmovingbar_1978_instances.has_selection()) goto event_1562_32_end;
        for (ObjectIterator it(gimmickhangingmovingbar_1978_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(gimmickhangingmovingstopper_1976_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_x(((Active*)get_single(gimmickhangingmovingstopper_1976_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.add(2, 1);
            ((Active*)*it)->alterables->values.set(4, 12);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
    }
    event_1562_32_end: ;
}
void Frames::event_func_8024()
{
    // event 1563_32
    {
        if (!(group_main_engine_1)) goto event_1563_32_end;
        gimmickhangingmovingbar_1978_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingbar_1978_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
        }
        if (!gimmickhangingmovingbar_1978_instances.has_selection()) goto event_1563_32_end;
        for (ObjectIterator it(gimmickhangingmovingbar_1978_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(4));
        }
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(40);
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(7);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(40);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_direction(7);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(7);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(7);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(7);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(7);
        }
        for (ObjectIterator it(gimmickhangingmovingbar_1978_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        FrameObject * single_instance_1563_32_0; single_instance_1563_32_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickhangingmovingbar_1978_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1563_32_0 == NULL)
                    single_instance_1563_32_0 = new_obj;
            }
        }
        if (single_instance_1563_32_0 == NULL) {
            single_instance_1563_32_0 = add_object(create_ringsparkle_193(0, 0), 0);
            single_instance_1563_32_0->destroy();
        }
        ((Active*)((Active*)single_instance_1563_32_0))->force_speed(50);
    }
    event_1563_32_end: ;
}
void Frames::event_func_8025()
{
    // event 1564_32
    {
        if (!(group_main_engine_1)) goto event_1564_32_end;
        gimmickhangingmovingbar_1978_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingbar_1978_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
        }
        if (!gimmickhangingmovingbar_1978_instances.has_selection()) goto event_1564_32_end;
        if (!((((Active*)get_single(gimmickhangingmovingbar_1978_instances, default_active_instance))->alterables->values.get(3)%MathHelper()%360) >= (0))) goto event_1564_32_end;
        if (!((((Active*)get_single(gimmickhangingmovingbar_1978_instances, default_active_instance))->alterables->values.get(3)%MathHelper()%360) < (30))) goto event_1564_32_end;
        if (not_always_1564_32 > loop_count) {
            not_always_1564_32 = loop_count + 2;
            goto event_1564_32_end;
        }
        not_always_1564_32 = loop_count + 2;
        media.play_id(SOUND_COMMON_SPINWOOSH_216, -1, 1);
    }
    event_1564_32_end: ;
}
void Frames::event_func_8026()
{
    // event 1565_32
    {
        if (!(group_main_engine_1)) goto event_1565_32_end;
        gimmickhangingmovingbar_1978_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingbar_1978_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
        }
        if (!gimmickhangingmovingbar_1978_instances.has_selection()) goto event_1565_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) >= (8))) goto event_1565_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) <= (10))) goto event_1565_32_end;
        for (ObjectIterator it(gimmickhangingmovingbar_1978_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        qualifier_23.clear_selection();
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 0);
        }
    }
    event_1565_32_end: ;
}
void Frames::event_func_8027()
{
    // event 1566_32
    {
        if (!(group_main_engine_1)) goto event_1566_32_end;
        gimmickhangingmovingbar_1978_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingbar_1978_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
        }
        if (!gimmickhangingmovingbar_1978_instances.has_selection()) goto event_1566_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (41))) goto event_1566_32_end;
        for (ObjectIterator it(gimmickhangingmovingbar_1978_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!gimmickhangingmovingbar_1978_instances.has_selection()) goto event_1566_32_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, cos_deg(((Active*)get_single(gimmickhangingmovingbar_1978_instances, default_active_instance))->alterables->values.get(3))*((Active*)get_single(gimmickhangingmovingbar_1978_instances, default_active_instance))->alterables->values.get(4)*1.5);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0-sin_deg(((Active*)get_single(gimmickhangingmovingbar_1978_instances, default_active_instance))->alterables->values.get(3))*((Active*)get_single(gimmickhangingmovingbar_1978_instances, default_active_instance))->alterables->values.get(4)*1.5);
        for (ObjectIterator it(gimmickhangingmovingbar_1978_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(6, 30);
        }
    }
    event_1566_32_end: ;
}
void Frames::event_func_8028()
{
    // event 1567_32
    {
        if (!(group_main_engine_1)) goto event_1567_32_end;
        gimmickhangingmovingbar_1978_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingbar_1978_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickhangingmovingbar_1978_instances.has_selection()) goto event_1567_32_end;
        for (ObjectIterator it(gimmickhangingmovingbar_1978_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(6, 1);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.add(25, 12);
    }
    event_1567_32_end: ;
}
void Frames::event_func_8029()
{
    // event 1568_32
    {
        if (!(group_main_engine_1)) goto event_1568_32_end;
        gimmickhangingmovingbar_1978_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingbar_1978_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
        }
        if (!gimmickhangingmovingbar_1978_instances.has_selection()) goto event_1568_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (41))) goto event_1568_32_end;
        for (ObjectIterator it(gimmickhangingmovingbar_1978_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)%MathHelper()%360);
        }
    }
    event_1568_32_end: ;
}
void Frames::event_func_8030()
{
    // event 1569_32
    {
        if (!(group_main_engine_1)) goto event_1569_32_end;
        gimmickhangingmovingbar_1978_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingbar_1978_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (3))) { it.deselect(); continue; }
        }
        if (!gimmickhangingmovingbar_1978_instances.has_selection()) goto event_1569_32_end;
        for (ObjectIterator it(gimmickhangingmovingbar_1978_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1569_32_end: ;
}
void Frames::event_func_8031()
{
    // event 1570_32
    {
        if (!(group_main_engine_1)) goto event_1570_32_end;
        gimmickhangingmovingbar_1978_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingbar_1978_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (360))) { it.deselect(); continue; }
        }
        if (!gimmickhangingmovingbar_1978_instances.has_selection()) goto event_1570_32_end;
        for (ObjectIterator it(gimmickhangingmovingbar_1978_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1570_32_end: ;
}
void Frames::event_func_8032()
{
    // event 1571_32
    {
        if (!(group_main_engine_1)) goto event_1571_32_end;
        gimmickhangingmovingbar_1978_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingbar_1978_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (4))) { it.deselect(); continue; }
        }
        if (!gimmickhangingmovingbar_1978_instances.has_selection()) goto event_1571_32_end;
        for (ObjectIterator it(gimmickhangingmovingbar_1978_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_x(get_max(((Active*)*it)->alterables->values.get(0), ((Active*)*it)->alterables->values.get(5)));
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-0.2, -12));
            ((Active*)*it)->alterables->values.set(3, 0-((Active*)*it)->alterables->values.get(1)*2);
        }
        gimmickhangingmovingwheel_1979_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingwheel_1979_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-((Active*)get_single(gimmickhangingmovingbar_1978_instances, it.current_index, default_active_instance))->alterables->values.get(1)*2, 0);
        }
    }
    event_1571_32_end: ;
}
void Frames::event_func_8033()
{
    // event 1572_32
    {
        if (!(group_main_engine_1)) goto event_1572_32_end;
        gimmickhangingmovingbar_1978_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingbar_1978_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (((Active*)get_single(gimmickhangingmovingbar_1978_instances, default_active_instance))->alterables->values.get(5)))) { it.deselect(); continue; }
        }
        if (!gimmickhangingmovingbar_1978_instances.has_selection()) goto event_1572_32_end;
        for (ObjectIterator it(gimmickhangingmovingbar_1978_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1572_32_end: ;
}
void Frames::event_func_8034()
{
    // event 1573_32
    {
        if (!(group_main_engine_1)) goto event_1573_32_end;
        gimmickhangingmovingbar_1978_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingbar_1978_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(3), 0);
        }
        gimmickhangingmovingwheel_1979_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingwheel_1979_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmickhangingmovingbar_1978_instances, it.current_index));
            if (parent == NULL) goto pos_end_1573_32_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1573_32_0: ;
        }
        gimmickhangingmovingsensor_1977_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingsensor_1977_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmickhangingmovingbar_1978_instances, it.current_index));
            if (parent == NULL) goto pos_end_1573_32_1;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1573_32_1: ;
        }
        for (ObjectIterator it(gimmickhangingmovingsensor_1977_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(gimmickhangingmovingbar_1978_instances, it.current_index, default_active_instance))->get_angle(), 0);
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_single(gimmickhangingmovingbar_1978_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
    }
    event_1573_32_end: ;
}
void Frames::event_func_8035()
{
    // event 1574_32
    {
        if (!(group_main_engine_1)) goto event_1574_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (41))) goto event_1574_32_end;
        gimmickhangingmovingsensor_1977_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingsensor_1977_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (2))) { it.deselect(); continue; }
        }
        if (!gimmickhangingmovingsensor_1977_instances.has_selection()) goto event_1574_32_end;
        for (ObjectIterator it(gimmickhangingmovingsensor_1977_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(-100, 0);
            pos_end_1574_32_0: ;
        }
    }
    event_1574_32_end: ;
}
void Frames::event_func_8036()
{
    // event 1575_32
    {
        if (!(group_main_engine_1)) goto event_1575_32_end;
        qualifier_23.clear_selection();
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
        }
        if (!qualifier_23.has_selection()) goto event_1575_32_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 41);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(qualifier_23, default_active_instance))->get_y()+cos_deg(((Active*)get_single(qualifier_23, default_active_instance))->get_angle())*32);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_single(qualifier_23, default_active_instance))->get_x()+sin_deg(((Active*)get_single(qualifier_23, default_active_instance))->get_angle())*32);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(25, ((Active*)get_single(qualifier_23, default_active_instance))->get_angle());
        ((Active*)get_instance(playerskinsash_435_instances))->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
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
    event_1575_32_end: ;
}
void Frames::event_func_8037()
{
    // event 1576_32
    {
        if (!(group_main_engine_1)) goto event_1576_32_end;
        escalatorfront1_1964_instances.clear_selection();
        for (ObjectIterator it(escalatorfront1_1964_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(global_values->get_int(3)%MathHelper()%8);
        }
        escalatorfront2_1965_instances.clear_selection();
        for (ObjectIterator it(escalatorfront2_1965_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(global_values->get_int(3)%MathHelper()%8);
        }
        escalatorleft_1966_instances.clear_selection();
        for (ObjectIterator it(escalatorleft_1966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        escalatorright_1981_instances.clear_selection();
        for (ObjectIterator it(escalatorright_1981_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1576_32_end: ;
}
void Frames::event_func_8038()
{
    // event 1577_32
    {
        if (!(group_main_engine_1)) goto event_1577_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1577_32_end;
        if (!(((Active*)get_instance(playersensorbottombig_414_instances))->overlaps_background())) goto event_1577_32_end;
        escalatorright_1981_instances.clear_selection();
        for (ObjectIterator it(escalatorright_1981_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        escalatorleft_1966_instances.clear_selection();
        for (ObjectIterator it(escalatorleft_1966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1577_32_end: ;
}
void Frames::event_func_8039()
{
    // event 1578_32
    {
        if (!(group_main_engine_1)) goto event_1578_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1578_32_end;
        playersensorbottombig_414_instances.clear_selection();
        escalatorright_1981_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, escalatorright_1981_instances)) goto event_1578_32_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+1*((Active*)get_single(escalatorright_1981_instances, default_active_instance))->alterables->values.get(3));
    }
    event_1578_32_end: ;
}
void Frames::event_func_8040()
{
    // event 1579_32
    {
        if (!(group_main_engine_1)) goto event_1579_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1579_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0))) goto event_1579_32_end;
        playersensorbottombig_414_instances.clear_selection();
        escalatorright_1981_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, escalatorright_1981_instances)) goto event_1579_32_end;
        for (ObjectIterator it(escalatorright_1981_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!escalatorright_1981_instances.has_selection()) goto event_1579_32_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1));
    }
    event_1579_32_end: ;
}
void Frames::event_func_8041()
{
    // event 1580_32
    {
        if (!(group_main_engine_1)) goto event_1580_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1580_32_end;
        playersensorbottombig_414_instances.clear_selection();
        escalatorleft_1966_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, escalatorleft_1966_instances)) goto event_1580_32_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+1*((Active*)get_single(escalatorleft_1966_instances, default_active_instance))->alterables->values.get(3));
    }
    event_1580_32_end: ;
}
void Frames::event_func_8042()
{
    // event 1581_32
    {
        if (!(group_main_engine_1)) goto event_1581_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1581_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (0))) goto event_1581_32_end;
        playersensorbottombig_414_instances.clear_selection();
        escalatorleft_1966_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, escalatorleft_1966_instances)) goto event_1581_32_end;
        for (ObjectIterator it(escalatorleft_1966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
        }
        if (!escalatorleft_1966_instances.has_selection()) goto event_1581_32_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1));
    }
    event_1581_32_end: ;
}
void Frames::event_func_8043()
{
    // event 1584_32
    {
        if (!(group_main_engine_1)) goto event_1584_32_end;
        if (!(((Active*)get_instance(switchwallplate_832_instances))->alterables->flags.is_on(0))) goto event_1584_32_end;
        if (not_always_1584_32 > loop_count) {
            not_always_1584_32 = loop_count + 2;
            goto event_1584_32_end;
        }
        not_always_1584_32 = loop_count + 2;
        escalatorfront1_1964_instances.clear_selection();
        for (ObjectIterator it(escalatorfront1_1964_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+16);
        }
        escalatorfront2_1965_instances.clear_selection();
        for (ObjectIterator it(escalatorfront2_1965_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+16);
        }
        escalatorright_1981_instances.clear_selection();
        for (ObjectIterator it(escalatorright_1981_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)*-1);
        }
        escalatorleft_1966_instances.clear_selection();
        for (ObjectIterator it(escalatorleft_1966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)*-1);
        }
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
    }
    event_1584_32_end: ;
}
void Frames::event_func_8044()
{
    // event 1585_32
    {
        if (!(group_main_engine_1)) goto event_1585_32_end;
        ((Active*)get_instance(gimmickteetertotter_1842_instances))->set_angle(((Active*)get_instance(gimmickteetertotter_1842_instances))->alterables->values.get(0), 0);
        ((Active*)get_instance(gimmickteetertotter_1842_instances))->alterables->values.set(0, get_max(-30, get_min(((Active*)get_instance(gimmickteetertotter_1842_instances))->alterables->values.get(0)+((Active*)get_instance(gimmickteetertotter_1842_instances))->alterables->values.get(1), 30)));
    }
    event_1585_32_end: ;
}
void Frames::event_func_8045()
{
    // event 1586_32
    {
        if (!(group_main_engine_1)) goto event_1586_32_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickteetertotter_1842_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickteetertotter_1842_instances)) goto event_1586_32_end;
        ((Active*)get_instance(gimmickteetertotter_1842_instances))->alterables->values.set(1, ((Active*)get_instance(gimmickteetertotter_1842_instances))->alterables->values.get(1)+(((Active*)get_instance(gimmickteetertotter_1842_instances))->get_x()-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23))*0.0008);
    }
    event_1586_32_end: ;
}
void Frames::event_func_8046()
{
    // event 1587_32
    {
        if (!(group_main_engine_1)) goto event_1587_32_end;
        if (!((((Active*)get_instance(gimmickteetertotter_1842_instances))->alterables->values.get(1)) < (0))) goto event_1587_32_end;
        if (!((((Active*)get_instance(gimmickteetertotter_1842_instances))->alterables->values.get(0)) <= (-30))) goto event_1587_32_end;
        ((Active*)get_instance(gimmickteetertotter_1842_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(gimmickteetertotter_1842_instances))->set_direction(16);
    }
    event_1587_32_end: ;
}
void Frames::event_func_8047()
{
    // event 1588_32
    {
        if (!(group_main_engine_1)) goto event_1588_32_end;
        if (!((((Active*)get_instance(gimmickteetertotter_1842_instances))->alterables->values.get(1)) > (0))) goto event_1588_32_end;
        if (!((((Active*)get_instance(gimmickteetertotter_1842_instances))->alterables->values.get(0)) >= (30))) goto event_1588_32_end;
        ((Active*)get_instance(gimmickteetertotter_1842_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(gimmickteetertotter_1842_instances))->set_direction(0);
    }
    event_1588_32_end: ;
}
void Frames::event_func_8048()
{
    // event 1590_32
    {
        if (!(group_main_engine_1)) goto event_1590_32_end;
        if (!(((Active*)get_instance(gimmickteetertotter_1842_instances))->alterables->flags.is_off(1))) goto event_1590_32_end;
        if (!((((Active*)get_instance(gimmickteetertotter_1842_instances))->alterables->values.get(0)) < (25))) goto event_1590_32_end;
        if (!((((Active*)get_instance(gimmickteetertotter_1842_instances))->alterables->values.get(0)) > (-25))) goto event_1590_32_end;
        ((Active*)get_instance(gimmickteetertotter_1842_instances))->alterables->flags.enable(1);
    }
    event_1590_32_end: ;
}
void Frames::event_func_8049()
{
    // event 1593_32
    {
        if (!(group_main_engine_1)) goto event_1593_32_end;
        fountainfront_1967_instances.clear_selection();
        for (ObjectIterator it(fountainfront_1967_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%16);
        }
        fountainfront2_1968_instances.clear_selection();
        for (ObjectIterator it(fountainfront2_1968_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%16);
        }
        arrowlight_1911_instances.clear_selection();
        for (ObjectIterator it(arrowlight_1911_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/4)%MathHelper()%12);
        }
    }
    event_1593_32_end: ;
}
void Frames::event_func_8050()
{
    // event 1594_32
    {
        if (!(group_main_engine_1)) goto event_1594_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_1594_32_end;
        levelwaterplatform_1969_instances.clear_selection();
        for (ObjectIterator it(levelwaterplatform_1969_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!levelwaterplatform_1969_instances.has_selection()) goto event_1594_32_end;
        for (ObjectIterator it(levelwaterplatform_1969_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1594_32_end: ;
}
void Frames::event_func_8051()
{
    // event 1595_32
    {
        if (!(group_main_engine_1)) goto event_1595_32_end;
        playersensorbottombig_414_instances.clear_selection();
        levelwaterplatform_1969_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, levelwaterplatform_1969_instances)) goto event_1595_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1595_32_end;
        for (ObjectIterator it(levelwaterplatform_1969_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!levelwaterplatform_1969_instances.has_selection()) goto event_1595_32_end;
        for (ObjectIterator it(levelwaterplatform_1969_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        effectswaterhit_676_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswaterhit_676(parent->x + -6, parent->y + 12), parent->layer);
                effectswaterhit_676_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswaterhit_676(parent->x + 6, parent->y + 12), parent->layer);
                effectswaterhit_676_instances.add_back();
            }
        }
        media.play_id(SOUND_SPLISH_2_208, -1, 1);
    }
    event_1595_32_end: ;
}
void Frames::event_func_8052()
{
    // event 1596_32
    {
        if (!(group_main_engine_1)) goto event_1596_32_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1596_32_end;
        levelwaterplatform_1969_instances.clear_selection();
        for (ObjectIterator it(levelwaterplatform_1969_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!levelwaterplatform_1969_instances.has_selection()) goto event_1596_32_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, levelwaterplatform_1969_instances)) goto event_1596_32_end;
        FrameObject * single_instance_1596_32_0; single_instance_1596_32_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playersensorbottombig_414_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswaterhit_676(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1596_32_0 == NULL)
                    single_instance_1596_32_0 = new_obj;
            }
        }
        if (single_instance_1596_32_0 == NULL) {
            single_instance_1596_32_0 = add_object(create_effectswaterhit_676(0, 0), 0);
            single_instance_1596_32_0->destroy();
        }
        ((Active*)((Active*)single_instance_1596_32_0))->set_x(((Active*)single_instance_1596_32_0)->get_x()-7+randrange_event(15));
    }
    event_1596_32_end: ;
}
void Frames::event_func_8053()
{
    // event 1605_32
    {
        if (!(group_main_engine_1)) goto event_1605_32_end;
        enemyballoon_1962_instances.clear_selection();
        for (ObjectIterator it(enemyballoon_1962_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3)+cos_deg(((Active*)*it)->alterables->values.get(5))*16);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4)+sin_deg(((Active*)*it)->alterables->values.get(5)*2)*16);
            ((Active*)*it)->set_angle(cos_deg(((Active*)*it)->alterables->values.get(5)-30)*15, 0);
            ((Active*)*it)->alterables->values.set(5, (((Active*)*it)->alterables->values.get(5)+2)%MathHelper()%360);
        }
    }
    event_1605_32_end: ;
}
void Frames::event_func_8054()
{
    // event 1606_32
    {
        if (!(group_main_engine_1)) goto event_1606_32_end;
        enemyballoon_1962_instances.clear_selection();
        for (ObjectIterator it(enemyballoon_1962_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemyballoon_1962_instances.has_selection()) goto event_1606_32_end;
        for (ObjectIterator it(enemyballoon_1962_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->force_animation(8);
        }
        FrameObject * single_instance_1606_32_0; single_instance_1606_32_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyballoon_1962_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorrings_424(parent->x + -16, parent->y + 0), parent->layer);
                if (single_instance_1606_32_0 == NULL)
                    single_instance_1606_32_0 = new_obj;
            }
        }
        if (single_instance_1606_32_0 == NULL) {
            single_instance_1606_32_0 = add_object(create_monitorrings_424(0, 0), 0);
            single_instance_1606_32_0->destroy();
        }
        ((Active*)((Active*)single_instance_1606_32_0))->alterables->values.set(0, 1);
        ((Active*)((Active*)single_instance_1606_32_0))->move_back();
    }
    event_1606_32_end: ;
}
void Frames::event_func_8055()
{
    // event 1607_32
    bool or_result_1607_32 = false;
    bool or_temp_result_1607_32_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1607_32_0_end;
        playersensorbottombig_414_instances.clear_selection();
        levelmovingplatform1_1980_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, levelmovingplatform1_1980_instances)) goto or_event_1607_32_0_end;
        playersensorleftedge_419_instances.clear_selection();
        if (!check_overlap(playersensorleftedge_419_instances, levelmovingplatform1_1980_instances)) goto or_event_1607_32_0_end;
        playersensorrightedge_420_instances.clear_selection();
        if (!check_overlap(playersensorrightedge_420_instances, levelmovingplatform1_1980_instances)) goto or_event_1607_32_0_end;
        for (ObjectIterator it(levelmovingplatform1_1980_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(21)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(24)))) { it.deselect(); continue; }
        }
        if (!levelmovingplatform1_1980_instances.has_selection()) goto or_event_1607_32_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1607_32_0_end;
        or_result_1607_32 = true;
        or_temp_result_1607_32_0 = true;
    }
    or_event_1607_32_0_end: ;
    levelmovingplatform1_1980_instances.clear_saved_selection();
    playersensorleftedge_419_instances.clear_saved_selection();
    playersensorbottombig_414_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playersensorrightedge_420_instances.clear_saved_selection();
    if (or_temp_result_1607_32_0) {
        levelmovingplatform1_1980_instances.save_selection();
        playersensorleftedge_419_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playersensorrightedge_420_instances.save_selection();
    }
    // event 1607_32
    bool or_temp_result_1607_32_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1607_32_1_end;
        playersensortopbig_412_instances.clear_selection();
        levelmovingplatform1_1980_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, levelmovingplatform1_1980_instances)) goto or_event_1607_32_1_end;
        for (ObjectIterator it(levelmovingplatform1_1980_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(21)) > (1))) { it.deselect(); continue; }
        }
        if (!levelmovingplatform1_1980_instances.has_selection()) goto or_event_1607_32_1_end;
        playersensorbottombig_414_instances.clear_selection();
        for (ObjectIterator it(playersensorbottombig_414_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensorbottombig_414_instances.has_selection()) goto or_event_1607_32_1_end;
        or_result_1607_32 = true;
        or_temp_result_1607_32_1 = true;
        or_event_1607_32_1_end: ;
        playersensortopbig_412_instances.clear_saved_selection();
        if (or_temp_result_1607_32_1) {
            playersensortopbig_412_instances.save_selection();
            playersensorbottombig_414_instances.save_selection();
            levelmovingplatform1_1980_instances.save_selection();
        }
        if (!or_result_1607_32) goto or_final_or_event_1607_32_1_end;
        levelmovingplatform1_1980_instances.empty_selection();
        playersensorrightedge_420_instances.empty_selection();
        playersensorleftedge_419_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        playersensortopbig_412_instances.empty_selection();
        if (or_temp_result_1607_32_0) {
            playersensorleftedge_419_instances.restore_selection();
        }
        if (or_temp_result_1607_32_1) {
            playersensortopbig_412_instances.restore_selection();
        }
        if (or_temp_result_1607_32_0 || or_temp_result_1607_32_1) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1607_32_0) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1607_32_0 || or_temp_result_1607_32_1) {
            levelmovingplatform1_1980_instances.restore_selection();
        }
        if (or_temp_result_1607_32_0) {
            playersensorrightedge_420_instances.restore_selection();
        }
        SavedSelection extra_levelmovingplatform1_1980_instances(levelmovingplatform1_1980_instances);
        // Problem objs: set([(1980, 2)])
        {
            loop_rise_running = true;
            int times = int(1);
            loop_rise_index = 0;
            while (loop_rise_index < times) {
                loop_rise_32();
                if (!loop_rise_running) break;
                loop_rise_index++;
            }
        }
        // {(1980, 2): 'extra_levelmovingplatform1_1980_instances'}
        // {(419, 2): 'playersensorleftedge_419_instances', (1980, 2): 'extra_levelmovingplatform1_1980_instances', (414, 2): 'playersensorbottombig_414_instances', (245, 2): 'playermovementvalues_245_instances', (412, 2): 'playersensortopbig_412_instances', (420, 2): 'playersensorrightedge_420_instances'}
        for (SavedIterator it(extra_levelmovingplatform1_1980_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(21, 0);
        }
    }
    or_final_or_event_1607_32_1_end: ;
}
void Frames::event_func_8056()
{
    // event 1609_32
    {
        if (!(group_main_engine_1)) goto event_1609_32_end;
        levelmovingplatform1_1980_instances.clear_selection();
        for (ObjectIterator it(levelmovingplatform1_1980_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(21)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (90))) { it.deselect(); continue; }
        }
        if (!levelmovingplatform1_1980_instances.has_selection()) goto event_1609_32_end;
        for (ObjectIterator it(levelmovingplatform1_1980_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.add(21, 1);
        }
    }
    event_1609_32_end: ;
}
void Frames::event_func_8057()
{
    // event 1610_32
    {
        if (!(group_main_engine_1)) goto event_1610_32_end;
        levelmovingplatform1_1980_instances.clear_selection();
        for (ObjectIterator it(levelmovingplatform1_1980_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(21)) == (2))) { it.deselect(); continue; }
        }
        if (!levelmovingplatform1_1980_instances.has_selection()) goto event_1610_32_end;
        {
            loop_sink_running = true;
            int times = int(1);
            loop_sink_index = 0;
            while (loop_sink_index < times) {
                loop_sink_32();
                if (!loop_sink_running) break;
                loop_sink_index++;
            }
        }
        // {}
        // {(1980, 2): 'levelmovingplatform1_1980_instances'}
    }
    event_1610_32_end: ;
}
void Frames::event_func_8058()
{
    // event 1612_32
    {
        if (!(group_main_engine_1)) goto event_1612_32_end;
        levelmovingplatform1_1980_instances.clear_selection();
        for (ObjectIterator it(levelmovingplatform1_1980_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(21)) > (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (180))) { it.deselect(); continue; }
        }
        if (!levelmovingplatform1_1980_instances.has_selection()) goto event_1612_32_end;
        for (ObjectIterator it(levelmovingplatform1_1980_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(21, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_1612_32_end: ;
}
void Frames::event_func_8059()
{
    // event 1613_32
    {
        if (!(group_main_engine_1)) goto event_1613_32_end;
        levelmovingplatform1_1980_instances.clear_selection();
        for (ObjectIterator it(levelmovingplatform1_1980_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (180))) { it.deselect(); continue; }
        }
        if (!levelmovingplatform1_1980_instances.has_selection()) goto event_1613_32_end;
        for (ObjectIterator it(levelmovingplatform1_1980_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 180);
        }
    }
    event_1613_32_end: ;
}
void Frames::event_func_8060()
{
    // event 1614_32
    {
        if (!(group_main_engine_1)) goto event_1614_32_end;
        levelmovingplatform1_1980_instances.clear_selection();
        for (ObjectIterator it(levelmovingplatform1_1980_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->alterables->flags.disable(6);
        }
    }
    event_1614_32_end: ;
}
void Frames::event_func_8061()
{
    // event 1615_32
    {
        if (!(group_main_engine_1)) goto event_1615_32_end;
        levelmovingplatform1_1980_instances.clear_selection();
        for (ObjectIterator it(levelmovingplatform1_1980_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!levelmovingplatform1_1980_instances.has_selection()) goto event_1615_32_end;
        for (ObjectIterator it(levelmovingplatform1_1980_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1615_32_end: ;
}
void Frames::event_func_8062()
{
    // event 1617_32
    {
        if (!(group_main_engine_1)) goto event_1617_32_end;
        platformstilt1_1907_instances.clear_selection();
        for (ObjectIterator it(platformstilt1_1907_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        platformstilt2_1908_instances.clear_selection();
        for (ObjectIterator it(platformstilt2_1908_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        platformstilt3_1909_instances.clear_selection();
        for (ObjectIterator it(platformstilt3_1909_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        platformstilt4_1910_instances.clear_selection();
        for (ObjectIterator it(platformstilt4_1910_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        for (ObjectIterator it(platformstilt3_1909_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(platformstilt1_1907_instances, it.current_index));
            if (parent == NULL) goto pos_end_1617_32_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1617_32_0: ;
        }
        for (ObjectIterator it(platformstilt4_1910_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(platformstilt2_1908_instances, it.current_index));
            if (parent == NULL) goto pos_end_1617_32_1;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1617_32_1: ;
        }
        for (ObjectIterator it(platformstilt1_1907_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(2));
        }
        for (ObjectIterator it(platformstilt2_1908_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(2));
        }
        for (ObjectIterator it(platformstilt1_1907_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, sin_deg(((Active*)get_instance(levelmovingplatform1_1980_instances, it.current_index, default_active_instance))->alterables->values.get(4))*70);
            ((Active*)*it)->alterables->values.set(2, sin_deg(((Active*)get_instance(levelmovingplatform1_1980_instances, it.current_index, default_active_instance))->alterables->values.get(4))*40);
        }
        for (ObjectIterator it(platformstilt2_1908_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0-sin_deg(((Active*)get_instance(levelmovingplatform1_1980_instances, it.current_index, default_active_instance))->alterables->values.get(4))*70);
            ((Active*)*it)->alterables->values.set(2, sin_deg(((Active*)get_instance(levelmovingplatform1_1980_instances, it.current_index, default_active_instance))->alterables->values.get(4))*-40);
        }
        for (ObjectIterator it(platformstilt3_1909_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0-sin_deg(((Active*)get_instance(levelmovingplatform1_1980_instances, it.current_index, default_active_instance))->alterables->values.get(4))*70);
        }
        for (ObjectIterator it(platformstilt4_1910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, sin_deg(((Active*)get_instance(levelmovingplatform1_1980_instances, it.current_index, default_active_instance))->alterables->values.get(4))*70);
        }
    }
    event_1617_32_end: ;
}
void Frames::event_func_8063()
{
    // event 1618_32
    {
        if (!(group_main_engine_1)) goto event_1618_32_end;
        enemyroller_1958_instances.clear_selection();
        levelmovingplatform1_1980_instances.clear_selection();
        if (!check_overlap(enemyroller_1958_instances, levelmovingplatform1_1980_instances)) goto event_1618_32_end;
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_single(levelmovingplatform1_1980_instances, default_active_instance))->get_box_index(3)))) { it.deselect(); continue; }
        }
        if (!enemyroller_1958_instances.has_selection()) goto event_1618_32_end;
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1618_32_0; single_instance_1618_32_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyroller_1958_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1618_32_0 == NULL)
                    single_instance_1618_32_0 = new_obj;
            }
        }
        if (single_instance_1618_32_0 == NULL) {
            single_instance_1618_32_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1618_32_0->destroy();
        }
        FrameObject * single_instance_1618_32_1; single_instance_1618_32_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyroller_1958_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1618_32_1 == NULL)
                    single_instance_1618_32_1 = new_obj;
            }
        }
        if (single_instance_1618_32_1 == NULL) {
            single_instance_1618_32_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1618_32_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    event_1618_32_end: ;
}
void Frames::event_func_8064()
{
    // event 1619_32
    bool or_result_1619_32 = false;
    bool or_temp_result_1619_32_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1619_32_0_end;
        turningspring_1975_instances.clear_selection();
        for (ObjectIterator it(turningspring_1975_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(0))) { it.deselect(); continue; }
        }
        if (!turningspring_1975_instances.has_selection()) goto or_event_1619_32_0_end;
        if (!((global_values->get_int(3)%MathHelper()%120) == (20))) goto or_event_1619_32_0_end;
        or_result_1619_32 = true;
        or_temp_result_1619_32_0 = true;
    }
    or_event_1619_32_0_end: ;
    turningspring_1975_instances.clear_saved_selection();
    if (or_temp_result_1619_32_0) {
        turningspring_1975_instances.save_selection();
    }
    // event 1619_32
    bool or_temp_result_1619_32_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1619_32_1_end;
        turningspring_1975_instances.clear_selection();
        for (ObjectIterator it(turningspring_1975_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(0))) { it.deselect(); continue; }
        }
        if (!turningspring_1975_instances.has_selection()) goto or_event_1619_32_1_end;
        if (!((global_values->get_int(3)%MathHelper()%120) == (20))) goto or_event_1619_32_1_end;
        or_result_1619_32 = true;
        or_temp_result_1619_32_1 = true;
        or_event_1619_32_1_end: ;
        if (or_temp_result_1619_32_1) {
            turningspring_1975_instances.save_selection();
        }
        if (!or_result_1619_32) goto or_final_or_event_1619_32_1_end;
        turningspring_1975_instances.empty_selection();
        if (or_temp_result_1619_32_0 || or_temp_result_1619_32_1) {
            turningspring_1975_instances.restore_selection();
        }
        for (ObjectIterator it(turningspring_1975_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    or_final_or_event_1619_32_1_end: ;
}
void Frames::event_func_8065()
{
    // event 1620_32
    {
        if (!(group_main_engine_1)) goto event_1620_32_end;
        turningspring_1975_instances.clear_selection();
        for (ObjectIterator it(turningspring_1975_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!turningspring_1975_instances.has_selection()) goto event_1620_32_end;
        if (!((global_values->get_int(3)%MathHelper()%120) == (50))) goto event_1620_32_end;
        for (ObjectIterator it(turningspring_1975_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1620_32_end: ;
}
void Frames::event_func_8066()
{
    // event 1621_32
    {
        if (!(group_main_engine_1)) goto event_1621_32_end;
        turningspring_1975_instances.clear_selection();
        for (ObjectIterator it(turningspring_1975_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
        }
        if (!turningspring_1975_instances.has_selection()) goto event_1621_32_end;
        if (!((global_values->get_int(3)%MathHelper()%120) == (50))) goto event_1621_32_end;
        for (ObjectIterator it(turningspring_1975_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1621_32_end: ;
}
void Frames::event_func_8067()
{
    // event 1622_32
    {
        if (!(group_main_engine_1)) goto event_1622_32_end;
        turningspring_1975_instances.clear_selection();
        for (ObjectIterator it(turningspring_1975_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!turningspring_1975_instances.has_selection()) goto event_1622_32_end;
        for (ObjectIterator it(turningspring_1975_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 3);
            ((Active*)*it)->set_angle(cos_deg(((Active*)*it)->alterables->values.get(0))*180+180, 0);
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->set_direction(8);
        }
    }
    event_1622_32_end: ;
}
void Frames::event_func_8068()
{
    // event 1623_32
    {
        if (!(group_main_engine_1)) goto event_1623_32_end;
        turningspring_1975_instances.clear_selection();
        for (ObjectIterator it(turningspring_1975_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
        }
        if (!turningspring_1975_instances.has_selection()) goto event_1623_32_end;
        for (ObjectIterator it(turningspring_1975_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 3);
            ((Active*)*it)->set_angle(cos_deg(((Active*)*it)->alterables->values.get(0))*180, 0);
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->set_direction(24);
        }
    }
    event_1623_32_end: ;
}
void Frames::event_func_8069()
{
    // event 1624_32
    {
        if (!(group_main_engine_1)) goto event_1624_32_end;
        turningspring_1975_instances.clear_selection();
        for (ObjectIterator it(turningspring_1975_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (90))) { it.deselect(); continue; }
        }
        if (!turningspring_1975_instances.has_selection()) goto event_1624_32_end;
        for (ObjectIterator it(turningspring_1975_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+1)%MathHelper()%4);
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->force_animation(11);
        }
    }
    event_1624_32_end: ;
}
void Frames::event_func_8070()
{
    // event 1629_32
    {
        if (!(group_main_engine_1)) goto event_1629_32_end;
        gimmickhangingidleswitch_1273_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(gimmickhangingidleswitch_1273_instances, default_active_instance))->alterables->values.get(0)+8))) { it.deselect(); continue; }
        }
        if (!gimmickhangingidleswitch_1273_instances.has_selection()) goto event_1629_32_end;
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+2, ((Active*)*it)->alterables->values.get(0)+8));
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+2);
        ((Active*)get_instance(playerskinsash_435_instances))->set_y(((Active*)get_instance(playerskinsash_435_instances))->get_y()+2);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_y(((Active*)get_instance(playerskinsashhair_434_instances))->get_y()+2);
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
    event_1629_32_end: ;
}
void Frames::event_func_8071()
{
    // event 1654_32
    {
        if (!(group_main_engine_1)) goto event_1654_32_end;
        {
            FrameObject * parent = ((Active*)get_instance(gimmicklanternbridge1_1742_instances));
            if (parent == NULL) goto pos_end_1654_32_0;
            ((Active*)get_instance(gimmicklanternbridge2_1743_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1654_32_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(gimmicklanternbridge2_1743_instances));
            if (parent == NULL) goto pos_end_1654_32_1;
            ((Active*)get_instance(gimmicklanternbridge3_1744_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1654_32_1: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(gimmicklanternbridge3_1744_instances));
            if (parent == NULL) goto pos_end_1654_32_2;
            ((Active*)get_instance(gimmicklanternbridge4_1745_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1654_32_2: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(gimmicklanternbridge4_1745_instances));
            if (parent == NULL) goto pos_end_1654_32_3;
            ((Active*)get_instance(gimmicklanternbridge5_1746_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1654_32_3: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(gimmicklanternbridge5_1746_instances));
            if (parent == NULL) goto pos_end_1654_32_4;
            ((Active*)get_instance(gimmicklanternbridge6_1747_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1654_32_4: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(gimmicklanternbridge6_1747_instances));
            if (parent == NULL) goto pos_end_1654_32_5;
            ((Active*)get_instance(gimmicklanternbridge7_1748_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1654_32_5: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(gimmicklanternbridge7_1748_instances));
            if (parent == NULL) goto pos_end_1654_32_6;
            ((Active*)get_instance(gimmicklanternbridge8_1749_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1654_32_6: ;
        }
        ((Active*)get_instance(gimmicklanternbridge2_1743_instances))->set_angle(((Active*)get_instance(gimmicklanternbridge1_1742_instances))->alterables->values.get(0), 0);
        ((Active*)get_instance(gimmicklanternbridge3_1744_instances))->set_angle(((Active*)get_instance(gimmicklanternbridge1_1742_instances))->alterables->values.get(0)*2, 0);
        ((Active*)get_instance(gimmicklanternbridge4_1745_instances))->set_angle(((Active*)get_instance(gimmicklanternbridge1_1742_instances))->alterables->values.get(0)*3, 0);
        ((Active*)get_instance(gimmicklanternbridge5_1746_instances))->set_angle(((Active*)get_instance(gimmicklanternbridge1_1742_instances))->alterables->values.get(0)*4, 0);
        ((Active*)get_instance(gimmicklanternbridge6_1747_instances))->set_angle(((Active*)get_instance(gimmicklanternbridge1_1742_instances))->alterables->values.get(0)*5, 0);
        ((Active*)get_instance(gimmicklanternbridge7_1748_instances))->set_angle(((Active*)get_instance(gimmicklanternbridge1_1742_instances))->alterables->values.get(0)*6, 0);
        ((Active*)get_instance(gimmicklanternbridge8_1749_instances))->set_angle(((Active*)get_instance(gimmicklanternbridge1_1742_instances))->alterables->values.get(0)*7, 0);
        ((Active*)get_instance(gimmicklanternbridge3_1744_instances))->set_direction(((Active*)get_instance(gimmicklanternbridge1_1742_instances))->get_direction());
        ((Active*)get_instance(gimmicklanternbridge4_1745_instances))->set_direction(((Active*)get_instance(gimmicklanternbridge1_1742_instances))->get_direction());
        ((Active*)get_instance(gimmicklanternbridge5_1746_instances))->set_direction(((Active*)get_instance(gimmicklanternbridge1_1742_instances))->get_direction());
        ((Active*)get_instance(gimmicklanternbridge6_1747_instances))->set_direction(((Active*)get_instance(gimmicklanternbridge1_1742_instances))->get_direction());
        ((Active*)get_instance(gimmicklanternbridge7_1748_instances))->set_direction(((Active*)get_instance(gimmicklanternbridge1_1742_instances))->get_direction());
        ((Active*)get_instance(gimmicklanternbridge8_1749_instances))->set_direction(((Active*)get_instance(gimmicklanternbridge1_1742_instances))->get_direction());
        ((Active*)get_instance(gimmicklanternbridge2_1743_instances))->set_direction(((Active*)get_instance(gimmicklanternbridge1_1742_instances))->get_direction());
    }
    event_1654_32_end: ;
}
void Frames::event_func_8072()
{
    // event 1655_32
    {
        if (!(group_main_engine_1)) goto event_1655_32_end;
        if (!((((Active*)get_instance(gimmicklanternbridge1_1742_instances))->alterables->values.get(3)) == (1))) goto event_1655_32_end;
        if (!((((Active*)get_instance(gimmicklanternbridge1_1742_instances))->alterables->values.get(1)) < (180))) goto event_1655_32_end;
        ((Active*)get_instance(gimmicklanternbridge1_1742_instances))->alterables->values.set(0, cos_deg(((Active*)get_instance(gimmicklanternbridge1_1742_instances))->alterables->values.get(1)+180)*6.5*((Active*)get_instance(gimmicklanternbridge1_1742_instances))->alterables->values.get(2)+6.5*((Active*)get_instance(gimmicklanternbridge1_1742_instances))->alterables->values.get(2));
        ((Active*)get_instance(gimmicklanternbridge1_1742_instances))->alterables->values.add(1, 8);
    }
    event_1655_32_end: ;
}
void Frames::event_func_8073()
{
    // event 1656_32
    {
        if (!(group_main_engine_1)) goto event_1656_32_end;
        if (!((((Active*)get_instance(gimmicklanternbridge1_1742_instances))->alterables->values.get(3)) == (1))) goto event_1656_32_end;
        if (!((((Active*)get_instance(gimmicklanternbridge1_1742_instances))->alterables->values.get(1)) >= (180))) goto event_1656_32_end;
        if (!((((Active*)get_instance(gimmicklanternbridge1_1742_instances))->alterables->values.get(5)) < (30))) goto event_1656_32_end;
        ((Active*)get_instance(gimmicklanternbridge1_1742_instances))->alterables->values.add(5, 1);
    }
    event_1656_32_end: ;
}
void Frames::event_func_8074()
{
    // event 1657_32
    {
        if (!(group_main_engine_1)) goto event_1657_32_end;
        if (!((((Active*)get_instance(gimmicklanternbridge1_1742_instances))->alterables->values.get(3)) == (1))) goto event_1657_32_end;
        if (!((((Active*)get_instance(gimmicklanternbridge1_1742_instances))->alterables->values.get(5)) >= (30))) goto event_1657_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_1657_32_end;
        ((Active*)get_instance(gimmicklanternbridge1_1742_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(gimmicklanternbridge1_1742_instances))->alterables->values.set(3, -1);
    }
    event_1657_32_end: ;
}
void Frames::event_func_8075()
{
    // event 1658_32
    {
        if (!(group_main_engine_1)) goto event_1658_32_end;
        if (!((((Active*)get_instance(gimmicklanternbridge1_1742_instances))->alterables->values.get(3)) == (-1))) goto event_1658_32_end;
        if (!((((Active*)get_instance(gimmicklanternbridge1_1742_instances))->alterables->values.get(1)) > (0))) goto event_1658_32_end;
        ((Active*)get_instance(gimmicklanternbridge1_1742_instances))->alterables->values.set(0, cos_deg(((Active*)get_instance(gimmicklanternbridge1_1742_instances))->alterables->values.get(1)+180)*6.5*((Active*)get_instance(gimmicklanternbridge1_1742_instances))->alterables->values.get(2)+6.5*((Active*)get_instance(gimmicklanternbridge1_1742_instances))->alterables->values.get(2));
        ((Active*)get_instance(gimmicklanternbridge1_1742_instances))->alterables->values.sub(1, 4);
    }
    event_1658_32_end: ;
}
void Frames::event_func_8076()
{
    // event 1659_32
    {
        if (!(group_main_engine_1)) goto event_1659_32_end;
        if (!(((Active*)get_instance(gimmicklanternbridge1_1742_instances))->test_directions(1))) goto event_1659_32_end;
        if (!((((Active*)get_instance(gimmicklanternbridge1_1742_instances))->alterables->values.get(3)) <= (0))) goto event_1659_32_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(gimmicklanternbridge1_1742_instances))->get_x()))) goto event_1659_32_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(gimmicklanternbridge1_1742_instances))->get_x()-88))) goto event_1659_32_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) < (((Active*)get_instance(gimmicklanternbridge1_1742_instances))->get_y()))) goto event_1659_32_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) > (((Active*)get_instance(gimmicklanternbridge1_1742_instances))->get_y()-200))) goto event_1659_32_end;
        ((Active*)get_instance(gimmicklanternbridge1_1742_instances))->alterables->values.set(3, 1);
    }
    event_1659_32_end: ;
}
void Frames::event_func_8077()
{
    // event 1660_32
    {
        if (!(group_main_engine_1)) goto event_1660_32_end;
        if (!(((Active*)get_instance(gimmicklanternbridge1_1742_instances))->test_directions(2))) goto event_1660_32_end;
        if (!((((Active*)get_instance(gimmicklanternbridge1_1742_instances))->alterables->values.get(3)) <= (0))) goto event_1660_32_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(gimmicklanternbridge1_1742_instances))->get_x()))) goto event_1660_32_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(gimmicklanternbridge1_1742_instances))->get_x()+88))) goto event_1660_32_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) < (((Active*)get_instance(gimmicklanternbridge1_1742_instances))->get_y()))) goto event_1660_32_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) > (((Active*)get_instance(gimmicklanternbridge1_1742_instances))->get_y()-200))) goto event_1660_32_end;
        ((Active*)get_instance(gimmicklanternbridge1_1742_instances))->alterables->values.set(3, 1);
    }
    event_1660_32_end: ;
}
void Frames::event_func_8078()
{
    // event 1661_32
    bool or_result_1661_32 = false;
    bool or_temp_result_1661_32_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1661_32_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1661_32_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1661_32_0_end;
        player_406_instances.clear_selection();
        qualifier_22.clear_selection();
        if (!check_overlap(player_406_instances, qualifier_22)) goto or_event_1661_32_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) < (4))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1661_32_0_end;
        or_result_1661_32 = true;
        or_temp_result_1661_32_0 = true;
    }
    or_event_1661_32_0_end: ;
    player_406_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    qualifier_22.clear_saved_selection();
    if (or_temp_result_1661_32_0) {
        player_406_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        playerothers_128_instances.save_selection();
        qualifier_22.save_selection();
    }
    // event 1661_32
    bool or_temp_result_1661_32_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1661_32_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1661_32_1_end;
        player_406_instances.clear_selection();
        objectchair_541_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectchair_541_instances)) goto or_event_1661_32_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) < (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1661_32_1_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(1))) < (2))) goto or_event_1661_32_1_end;
        or_result_1661_32 = true;
        or_temp_result_1661_32_1 = true;
    }
    or_event_1661_32_1_end: ;
    playerinput_19_instances.clear_saved_selection();
    objectchair_541_instances.clear_saved_selection();
    if (or_temp_result_1661_32_1) {
        playerinput_19_instances.save_selection();
        player_406_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        objectchair_541_instances.save_selection();
    }
    // event 1661_32
    bool or_temp_result_1661_32_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1661_32_2_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1661_32_2_end;
        player_406_instances.clear_selection();
        restroommen_1956_instances.clear_selection();
        if (!check_overlap(player_406_instances, restroommen_1956_instances)) goto or_event_1661_32_2_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) < (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1661_32_2_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(1))) < (2))) goto or_event_1661_32_2_end;
        or_result_1661_32 = true;
        or_temp_result_1661_32_2 = true;
    }
    or_event_1661_32_2_end: ;
    restroommen_1956_instances.clear_saved_selection();
    if (or_temp_result_1661_32_2) {
        restroommen_1956_instances.save_selection();
        playerinput_19_instances.save_selection();
        player_406_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 1661_32
    bool or_temp_result_1661_32_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1661_32_3_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1661_32_3_end;
        player_406_instances.clear_selection();
        restroomwomen_1957_instances.clear_selection();
        if (!check_overlap(player_406_instances, restroomwomen_1957_instances)) goto or_event_1661_32_3_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) < (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1661_32_3_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(1))) < (2))) goto or_event_1661_32_3_end;
        or_result_1661_32 = true;
        or_temp_result_1661_32_3 = true;
        or_event_1661_32_3_end: ;
        restroomwomen_1957_instances.clear_saved_selection();
        if (or_temp_result_1661_32_3) {
            playermovementvalues_245_instances.save_selection();
            playerinput_19_instances.save_selection();
            player_406_instances.save_selection();
            restroomwomen_1957_instances.save_selection();
        }
        if (!or_result_1661_32) goto or_final_or_event_1661_32_3_end;
        objectchair_541_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        playerskinsash_435_instances.empty_selection();
        restroomwomen_1957_instances.empty_selection();
        qualifier_22.empty_selection();
        player_406_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        restroommen_1956_instances.empty_selection();
        if (or_temp_result_1661_32_0 || or_temp_result_1661_32_1 || or_temp_result_1661_32_2 || or_temp_result_1661_32_3) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1661_32_0 || or_temp_result_1661_32_1 || or_temp_result_1661_32_2 || or_temp_result_1661_32_3) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1661_32_0) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1661_32_1 || or_temp_result_1661_32_2 || or_temp_result_1661_32_3) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_1661_32_0) {
            qualifier_22.restore_selection();
        }
        if (or_temp_result_1661_32_1) {
            objectchair_541_instances.restore_selection();
        }
        if (or_temp_result_1661_32_2) {
            restroommen_1956_instances.restore_selection();
        }
        if (or_temp_result_1661_32_3) {
            restroomwomen_1957_instances.restore_selection();
        }
        if (or_temp_result_1661_32_0) {
            playerothers_128_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 39);
        }
    }
    or_final_or_event_1661_32_3_end: ;
}
void Frames::event_func_8079()
{
    // event 1662_32
    bool or_result_1662_32 = false;
    bool or_temp_result_1662_32_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1662_32_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (39))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1662_32_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) != (1))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1662_32_0_end;
        player_406_instances.clear_selection();
        restroommen_1956_instances.clear_selection();
        if (!check_overlap(player_406_instances, restroommen_1956_instances)) goto or_event_1662_32_0_end;
        or_result_1662_32 = true;
        or_temp_result_1662_32_0 = true;
    }
    or_event_1662_32_0_end: ;
    restroommen_1956_instances.clear_saved_selection();
    player_406_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    if (or_temp_result_1662_32_0) {
        restroommen_1956_instances.save_selection();
        player_406_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
    }
    // event 1662_32
    bool or_temp_result_1662_32_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1662_32_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (39))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1662_32_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) != (1))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1662_32_1_end;
        restroommen_1956_instances.clear_selection();
        for (ObjectIterator it(restroommen_1956_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!restroommen_1956_instances.has_selection()) goto or_event_1662_32_1_end;
        or_result_1662_32 = true;
        or_temp_result_1662_32_1 = true;
        or_event_1662_32_1_end: ;
        if (or_temp_result_1662_32_1) {
            restroommen_1956_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            playerothers_128_instances.save_selection();
        }
        if (!or_result_1662_32) goto or_final_or_event_1662_32_1_end;
        player_406_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        restroommen_1956_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        if (or_temp_result_1662_32_0 || or_temp_result_1662_32_1) {
            restroommen_1956_instances.restore_selection();
        }
        if (or_temp_result_1662_32_0) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1662_32_0 || or_temp_result_1662_32_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1662_32_0 || or_temp_result_1662_32_1) {
            playerothers_128_instances.restore_selection();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
        for (ObjectIterator it(restroommen_1956_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+10, 180));
            ((Active*)*it)->force_frame(sin_deg(((Active*)*it)->alterables->values.get(0))*11);
        }
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 50);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
    }
    or_final_or_event_1662_32_1_end: ;
}
void Frames::event_func_8080()
{
    // event 1663_32
    bool or_result_1663_32 = false;
    bool or_temp_result_1663_32_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1663_32_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (39))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1663_32_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) != (1))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1663_32_0_end;
        player_406_instances.clear_selection();
        restroomwomen_1957_instances.clear_selection();
        if (!check_overlap(player_406_instances, restroomwomen_1957_instances)) goto or_event_1663_32_0_end;
        or_result_1663_32 = true;
        or_temp_result_1663_32_0 = true;
    }
    or_event_1663_32_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    player_406_instances.clear_saved_selection();
    restroomwomen_1957_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    if (or_temp_result_1663_32_0) {
        restroomwomen_1957_instances.save_selection();
        player_406_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
    }
    // event 1663_32
    bool or_temp_result_1663_32_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1663_32_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (39))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1663_32_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) != (1))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1663_32_1_end;
        restroomwomen_1957_instances.clear_selection();
        for (ObjectIterator it(restroomwomen_1957_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!restroomwomen_1957_instances.has_selection()) goto or_event_1663_32_1_end;
        or_result_1663_32 = true;
        or_temp_result_1663_32_1 = true;
        or_event_1663_32_1_end: ;
        if (or_temp_result_1663_32_1) {
            restroomwomen_1957_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            playerothers_128_instances.save_selection();
        }
        if (!or_result_1663_32) goto or_final_or_event_1663_32_1_end;
        player_406_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        restroomwomen_1957_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        if (or_temp_result_1663_32_0 || or_temp_result_1663_32_1) {
            restroomwomen_1957_instances.restore_selection();
        }
        if (or_temp_result_1663_32_0) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1663_32_0 || or_temp_result_1663_32_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1663_32_0 || or_temp_result_1663_32_1) {
            playerothers_128_instances.restore_selection();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
        for (ObjectIterator it(restroomwomen_1957_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+10, 180));
            ((Active*)*it)->force_frame(sin_deg(((Active*)*it)->alterables->values.get(0))*11);
        }
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 50);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
    }
    or_final_or_event_1663_32_1_end: ;
}
void Frames::event_func_8081()
{
    // event 1664_32
    {
        if (!(group_main_engine_1)) goto event_1664_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (39))) goto event_1664_32_end;
        restroommen_1956_instances.clear_selection();
        for (ObjectIterator it(restroommen_1956_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (90))) { it.deselect(); continue; }
        }
        if (!restroommen_1956_instances.has_selection()) goto event_1664_32_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) != (1))) goto event_1664_32_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 10);
    }
    event_1664_32_end: ;
}
void Frames::event_func_8082()
{
    // event 1665_32
    {
        if (!(group_main_engine_1)) goto event_1665_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (39))) goto event_1665_32_end;
        restroommen_1956_instances.clear_selection();
        for (ObjectIterator it(restroommen_1956_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (90))) { it.deselect(); continue; }
        }
        if (!restroommen_1956_instances.has_selection()) goto event_1665_32_end;
        ((Active*)get_instance(playerskinsash_435_instances))->move_back();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->move_back();
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1665_32_end: ;
}
void Frames::event_func_8083()
{
    // event 1666_32
    {
        if (!(group_main_engine_1)) goto event_1666_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (39))) goto event_1666_32_end;
        restroomwomen_1957_instances.clear_selection();
        for (ObjectIterator it(restroomwomen_1957_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (90))) { it.deselect(); continue; }
        }
        if (!restroomwomen_1957_instances.has_selection()) goto event_1666_32_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) != (1))) goto event_1666_32_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 10);
    }
    event_1666_32_end: ;
}
void Frames::event_func_8084()
{
    // event 1667_32
    {
        if (!(group_main_engine_1)) goto event_1667_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (39))) goto event_1667_32_end;
        restroomwomen_1957_instances.clear_selection();
        for (ObjectIterator it(restroomwomen_1957_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (90))) { it.deselect(); continue; }
        }
        if (!restroomwomen_1957_instances.has_selection()) goto event_1667_32_end;
        ((Active*)get_instance(playerskinsash_435_instances))->move_back();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->move_back();
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1667_32_end: ;
}
void Frames::event_func_8085()
{
    // event 1668_32
    {
        if (!(group_main_engine_1)) goto event_1668_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (1))) goto event_1668_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) < (5))) goto event_1668_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (39))) goto event_1668_32_end;
        restroommen_1956_instances.clear_selection();
        for (ObjectIterator it(restroommen_1956_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (180))) { it.deselect(); continue; }
        }
        if (!restroommen_1956_instances.has_selection()) goto event_1668_32_end;
        for (ObjectIterator it(restroommen_1956_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1668_32_end: ;
}
void Frames::event_func_8086()
{
    // event 1669_32
    bool or_result_1669_32 = false;
    bool or_temp_result_1669_32_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1669_32_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (39))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1669_32_0_end;
        restroomwomen_1957_instances.clear_selection();
        for (ObjectIterator it(restroomwomen_1957_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (180))) { it.deselect(); continue; }
        }
        if (!restroomwomen_1957_instances.has_selection()) goto or_event_1669_32_0_end;
        or_result_1669_32 = true;
        or_temp_result_1669_32_0 = true;
    }
    or_event_1669_32_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    restroomwomen_1957_instances.clear_saved_selection();
    if (or_temp_result_1669_32_0) {
        restroomwomen_1957_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 1669_32
    bool or_temp_result_1669_32_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1669_32_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (39))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1669_32_1_end;
        restroomwomen_1957_instances.clear_selection();
        for (ObjectIterator it(restroomwomen_1957_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (180))) { it.deselect(); continue; }
        }
        if (!restroomwomen_1957_instances.has_selection()) goto or_event_1669_32_1_end;
        or_result_1669_32 = true;
        or_temp_result_1669_32_1 = true;
        or_event_1669_32_1_end: ;
        if (or_temp_result_1669_32_1) {
            restroomwomen_1957_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_1669_32) goto or_final_or_event_1669_32_1_end;
        playermovementvalues_245_instances.empty_selection();
        restroomwomen_1957_instances.empty_selection();
        if (or_temp_result_1669_32_0 || or_temp_result_1669_32_1) {
            restroomwomen_1957_instances.restore_selection();
        }
        if (or_temp_result_1669_32_0 || or_temp_result_1669_32_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        for (ObjectIterator it(restroomwomen_1957_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    or_final_or_event_1669_32_1_end: ;
}
void Frames::event_func_8087()
{
    // event 1670_32
    {
        if (!(group_main_engine_1)) goto event_1670_32_end;
        restroommen_1956_instances.clear_selection();
        for (ObjectIterator it(restroommen_1956_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (10))) { it.deselect(); continue; }
        }
        if (!restroommen_1956_instances.has_selection()) goto event_1670_32_end;
        for (ObjectIterator it(restroommen_1956_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        media.play_id(SOUND_BATHROOM1_217, -1, 1);
    }
    event_1670_32_end: ;
}
void Frames::event_func_8088()
{
    // event 1671_32
    {
        if (!(group_main_engine_1)) goto event_1671_32_end;
        restroomwomen_1957_instances.clear_selection();
        for (ObjectIterator it(restroomwomen_1957_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (10))) { it.deselect(); continue; }
        }
        if (!restroomwomen_1957_instances.has_selection()) goto event_1671_32_end;
        for (ObjectIterator it(restroomwomen_1957_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        media.play_id(SOUND_BATHROOM2_218, -1, 1);
    }
    event_1671_32_end: ;
}
