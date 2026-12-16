#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_process_call_play_music_59(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_play_music_2_59(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_59();
}
void Frames::loop_wrapper_sound_attack1_59(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_59(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_59(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_59(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_59(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_59(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_59(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_59(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_59(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_59(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_59(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_59(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_59(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_59(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_59(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_59();
}
void Frames::loop_wrapper_play_music_6_59(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_59();
}
void Frames::loop_wrapper_sound_go0_59(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_59(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_59(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_59(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_59();
}
void Frames::loop_wrapper_sound_explode3_59(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_59(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_59(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_59(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_59(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::test_collisions_59()
{
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_7, enemyrock_678_instances, 1073741824, 1, (EventFunction)&Frames::col_6_16);
    test_collisions(playercharactersensor_400_instances, enemyrock_678_instances, 1, 2, (EventFunction)&Frames::col_4_16);
    test_collisions(qualifier_7, playerprojectile_337_instances, 536870912, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_20, enemypellet_881_instances, 2147483648, 1, (EventFunction)&Frames::col_2_30);
    test_collisions(qualifier_8, playerreflect_464_instances, 268435456, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 134217728, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(playercharactersensor_400_instances, gimmickfireball_1112_instances, 2, 1, (EventFunction)&Frames::col_10_24);
    test_collisions(qualifier_8, objectcrystal_296_instances, 67108864, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 4, 2, (EventFunction)&Frames::col_11_20);
    test_collisions(qualifier_20, playerprojectile_337_instances, 33554432, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_7, minibosstreddbomb_1031_instances, 16777216, 1, (EventFunction)&Frames::col_12_22);
    test_collisions(playercharactersensor_400_instances, enemyspark_1117_instances, 8, 1, (EventFunction)&Frames::col_15_24);
    test_collisions(playerreflect_464_instances, enemyrock_678_instances, 2, 4, (EventFunction)&Frames::col_19_24);
    test_collisions(qualifier_7, playerreflect_464_instances, 8388608, 4, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, effectsdebris_336_instances, 4194304, 1, (EventFunction)&Frames::col_0_13);
    test_collisions_save(playerreflect_464_instances, gimmickfireball_1112_instances, 8, 2, (EventFunction)&Frames::col_19_25);
    test_collisions(qualifier_8, effectsdebris_336_instances, 2097152, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(enemylimiter_367_instances, enemymeteorroller_2437_instances, 1, 1, (EventFunction)&Frames::col_6_39);
    test_collisions_save(playerreflect_464_instances, enemypellet_881_instances, 16, 4, (EventFunction)&Frames::col_20_30);
    test_collisions(qualifier_7, enemypellet_881_instances, 1048576, 8, (EventFunction)&Frames::col_8_20);
    test_collisions(qualifier_20, objectcrystal_296_instances, 524288, 4, (EventFunction)&Frames::col_6_13);
    test_collisions_save(shieldflamefront_333_instances, gimmickfireball_1112_instances, 1, 4, (EventFunction)&Frames::col_26_24);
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
    for (it1 = enemyrock_678_instances.begin(); it1 != enemyrock_678_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_18_16();
    }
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
}
void Frames::event_func_13747()
{
    // event 545_59
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_545_59_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_545_59_end;
        FrameObject * single_instance_545_59_0; single_instance_545_59_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_545_59_0 == NULL)
                    single_instance_545_59_0 = new_obj;
            }
        }
        if (single_instance_545_59_0 == NULL) {
            single_instance_545_59_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_545_59_0->destroy();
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
                loop_spawndebris_59();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_545_59_end: ;
}
void Frames::event_func_13748()
{
    // event 559_59
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_559_59_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_559_59_end;
        if (!((global_values->get(1)) == (5))) goto event_559_59_end;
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
                loop_weaponpause_59();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(231, 32): 'functionmusic_231_instances', (232, 32): 'queuemusic_232_instances', (133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_559_59_end: ;
}
void Frames::event_func_13749()
{
    // event 563_59
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_563_59_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_563_59_end;
        FrameObject * single_instance_563_59_0; single_instance_563_59_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_563_59_0 == NULL)
                    single_instance_563_59_0 = new_obj;
            }
        }
        if (single_instance_563_59_0 == NULL) {
            single_instance_563_59_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_563_59_0->destroy();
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
                loop_spawndebris_59();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_563_59_end: ;
}
void Frames::event_func_13750()
{
    // event 578_59
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_578_59_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_578_59_end;
        if (!((global_values->get(1)) == (5))) goto event_578_59_end;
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
                loop_weaponpause_59();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_578_59_end: ;
}
void Frames::event_func_13751()
{
    // event 700_59
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_700_59_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_700_59_end;
        FrameObject * single_instance_700_59_0; single_instance_700_59_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_700_59_0 == NULL)
                    single_instance_700_59_0 = new_obj;
            }
        }
        if (single_instance_700_59_0 == NULL) {
            single_instance_700_59_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_700_59_0->destroy();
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
                loop_spawndebris_59();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_700_59_end: ;
}
void Frames::event_func_13752()
{
    // event 1514_59
    {
        if (!(group_main_engine_1)) goto event_1514_59_end;
        gimmicksnowspiremask_3270_instances.clear_selection();
        for (ObjectIterator it(gimmicksnowspiremask_3270_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0)+cos_deg(((Active*)*it)->alterables->values.get(2))*((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1)-sin_deg(((Active*)*it)->alterables->values.get(2))*((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(2)-90, 0);
        }
        bgsolarpanel_3233_instances.clear_selection();
        for (ObjectIterator it(bgsolarpanel_3233_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/4)%MathHelper()%20);
        }
    }
    event_1514_59_end: ;
}
void Frames::event_func_13753()
{
    // event 1515_59
    {
        if (!(group_main_engine_1)) goto event_1515_59_end;
        gimmicksnowspiremask_3270_instances.clear_selection();
        for (ObjectIterator it(gimmicksnowspiremask_3270_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-200))) { it.deselect(); continue; }
        }
        if (!gimmicksnowspiremask_3270_instances.has_selection()) goto event_1515_59_end;
        for (ObjectIterator it(gimmicksnowspiremask_3270_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1515_59_end: ;
}
void Frames::event_func_13754()
{
    // event 1516_59
    {
        if (!(group_main_engine_1)) goto event_1516_59_end;
        gimmicksnowspiremask_3270_instances.clear_selection();
        for (ObjectIterator it(gimmicksnowspiremask_3270_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (((Active*)get_single(gimmicksnowspiremask_3270_instances, default_active_instance))->alterables->values.get(5)))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-200)) { it.deselect(); continue; }
        }
        if (!gimmicksnowspiremask_3270_instances.has_selection()) goto event_1516_59_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(3, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)));
    }
    event_1516_59_end: ;
}
void Frames::event_func_13755()
{
    // event 1517_59
    {
        if (!(group_main_engine_1)) goto event_1517_59_end;
        gimmicksnowspiremask_3270_instances.clear_selection();
        for (ObjectIterator it(gimmicksnowspiremask_3270_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (((Active*)get_single(gimmicksnowspiremask_3270_instances, default_active_instance))->alterables->values.get(5)))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-300)) { it.deselect(); continue; }
        }
        if (!gimmicksnowspiremask_3270_instances.has_selection()) goto event_1517_59_end;
        if (!(!media.is_sample_playing(SOUND_RUMBLEDEEP_110))) goto event_1517_59_end;
        media.play_id(SOUND_RUMBLEDEEP_110, -1, 1);
    }
    event_1517_59_end: ;
}
void Frames::event_func_13756()
{
    // event 1518_59
    {
        if (!(group_main_engine_1)) goto event_1518_59_end;
        gimmicksnowspiremask_3270_instances.clear_selection();
        for (ObjectIterator it(gimmicksnowspiremask_3270_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (((Active*)get_single(gimmicksnowspiremask_3270_instances, default_active_instance))->alterables->values.get(5)))) { it.deselect(); continue; }
        }
        if (!gimmicksnowspiremask_3270_instances.has_selection()) goto event_1518_59_end;
        for (ObjectIterator it(gimmicksnowspiremask_3270_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1.5);
        }
    }
    event_1518_59_end: ;
}
void Frames::event_func_13757()
{
    // event 1519_59
    {
        if (!(group_main_engine_1)) goto event_1519_59_end;
        gimmicksnowspire_3232_instances.clear_selection();
        for (ObjectIterator it(gimmicksnowspire_3232_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gimmicksnowspiremask_3270_instances, it.current_index));
            if (parent == NULL) goto pos_end_1519_59_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1519_59_0: ;
        }
        for (ObjectIterator it(gimmicksnowspire_3232_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(gimmicksnowspiremask_3270_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
    }
    event_1519_59_end: ;
}
void Frames::event_func_13758()
{
    // event 1521_59
    {
        if (!(group_main_engine_1)) goto event_1521_59_end;
        if (!((((Active*)get_instance(objectteleblock_3225_instances, default_active_instance))->layer->index+1) >= (((Active*)get_instance(objectteleblockmask_3269_instances, default_active_instance))->layer->index+1-1))) goto event_1521_59_end;
        objectteleblock_3225_instances.clear_selection();
        for (ObjectIterator it(objectteleblock_3225_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(objectteleblockmask_3269_instances, it.current_index, default_active_instance))->layer->index+1-1-1);
        }
    }
    event_1521_59_end: ;
}
void Frames::event_func_13759()
{
    // event 1522_59
    {
        if (!(group_main_engine_1)) goto event_1522_59_end;
        objectteleblockmask_3269_instances.clear_selection();
        for (ObjectIterator it(objectteleblockmask_3269_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!objectteleblockmask_3269_instances.has_selection()) goto event_1522_59_end;
        if (once_condition_1522_59) goto event_1522_59_end;
        once_condition_1522_59 = true;
        for (ObjectIterator it(objectteleblockmask_3269_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -15);
        }
    }
    event_1522_59_end: ;
}
void Frames::event_func_13760()
{
    // event 1523_59
    {
        if (!(group_main_engine_1)) goto event_1523_59_end;
        objectteleblockmask_3269_instances.clear_selection();
        for (ObjectIterator it(objectteleblockmask_3269_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (2))) { it.deselect(); continue; }
        }
        if (!objectteleblockmask_3269_instances.has_selection()) goto event_1523_59_end;
        if (once_condition_1523_59) goto event_1523_59_end;
        once_condition_1523_59 = true;
        for (ObjectIterator it(objectteleblockmask_3269_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -30);
        }
    }
    event_1523_59_end: ;
}
void Frames::event_func_13761()
{
    // event 1524_59
    {
        if (!(group_main_engine_1)) goto event_1524_59_end;
        objectteleblockmask_3269_instances.clear_selection();
        for (ObjectIterator it(objectteleblockmask_3269_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (6))) { it.deselect(); continue; }
        }
        if (!objectteleblockmask_3269_instances.has_selection()) goto event_1524_59_end;
        if (once_condition_1524_59) goto event_1524_59_end;
        once_condition_1524_59 = true;
        for (ObjectIterator it(objectteleblockmask_3269_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -45);
        }
    }
    event_1524_59_end: ;
}
void Frames::event_func_13762()
{
    // event 1525_59
    {
        if (!(group_main_engine_1)) goto event_1525_59_end;
        objectteleblockmask_3269_instances.clear_selection();
        for (ObjectIterator it(objectteleblockmask_3269_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (7))) { it.deselect(); continue; }
        }
        if (!objectteleblockmask_3269_instances.has_selection()) goto event_1525_59_end;
        if (once_condition_1525_59) goto event_1525_59_end;
        once_condition_1525_59 = true;
        for (ObjectIterator it(objectteleblockmask_3269_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -30);
        }
    }
    event_1525_59_end: ;
}
void Frames::event_func_13763()
{
    // event 1526_59
    {
        if (!(group_main_engine_1)) goto event_1526_59_end;
        objectteleblockmask_3269_instances.clear_selection();
        for (ObjectIterator it(objectteleblockmask_3269_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (8))) { it.deselect(); continue; }
        }
        if (!objectteleblockmask_3269_instances.has_selection()) goto event_1526_59_end;
        if (once_condition_1526_59) goto event_1526_59_end;
        once_condition_1526_59 = true;
        for (ObjectIterator it(objectteleblockmask_3269_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -15);
        }
    }
    event_1526_59_end: ;
}
void Frames::event_func_13764()
{
    // event 1527_59
    {
        if (!(group_main_engine_1)) goto event_1527_59_end;
        objectteleblockmask_3269_instances.clear_selection();
        for (ObjectIterator it(objectteleblockmask_3269_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (30))) { it.deselect(); continue; }
        }
        if (!objectteleblockmask_3269_instances.has_selection()) goto event_1527_59_end;
        if (once_condition_1527_59) goto event_1527_59_end;
        once_condition_1527_59 = true;
        for (ObjectIterator it(objectteleblockmask_3269_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 15);
        }
    }
    event_1527_59_end: ;
}
void Frames::event_func_13765()
{
    // event 1528_59
    {
        if (!(group_main_engine_1)) goto event_1528_59_end;
        objectteleblockmask_3269_instances.clear_selection();
        for (ObjectIterator it(objectteleblockmask_3269_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (31))) { it.deselect(); continue; }
        }
        if (!objectteleblockmask_3269_instances.has_selection()) goto event_1528_59_end;
        if (once_condition_1528_59) goto event_1528_59_end;
        once_condition_1528_59 = true;
        for (ObjectIterator it(objectteleblockmask_3269_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 30);
        }
    }
    event_1528_59_end: ;
}
void Frames::event_func_13766()
{
    // event 1529_59
    {
        if (!(group_main_engine_1)) goto event_1529_59_end;
        objectteleblockmask_3269_instances.clear_selection();
        for (ObjectIterator it(objectteleblockmask_3269_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (35))) { it.deselect(); continue; }
        }
        if (!objectteleblockmask_3269_instances.has_selection()) goto event_1529_59_end;
        if (once_condition_1529_59) goto event_1529_59_end;
        once_condition_1529_59 = true;
        for (ObjectIterator it(objectteleblockmask_3269_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 45);
        }
    }
    event_1529_59_end: ;
}
void Frames::event_func_13767()
{
    // event 1530_59
    {
        if (!(group_main_engine_1)) goto event_1530_59_end;
        objectteleblockmask_3269_instances.clear_selection();
        for (ObjectIterator it(objectteleblockmask_3269_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (36))) { it.deselect(); continue; }
        }
        if (!objectteleblockmask_3269_instances.has_selection()) goto event_1530_59_end;
        if (once_condition_1530_59) goto event_1530_59_end;
        once_condition_1530_59 = true;
        for (ObjectIterator it(objectteleblockmask_3269_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 30);
        }
    }
    event_1530_59_end: ;
}
void Frames::event_func_13768()
{
    // event 1531_59
    {
        if (!(group_main_engine_1)) goto event_1531_59_end;
        objectteleblockmask_3269_instances.clear_selection();
        for (ObjectIterator it(objectteleblockmask_3269_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (37))) { it.deselect(); continue; }
        }
        if (!objectteleblockmask_3269_instances.has_selection()) goto event_1531_59_end;
        if (once_condition_1531_59) goto event_1531_59_end;
        once_condition_1531_59 = true;
        for (ObjectIterator it(objectteleblockmask_3269_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 15);
        }
    }
    event_1531_59_end: ;
}
void Frames::event_func_13769()
{
    // event 1532_59
    {
        if (!(group_main_engine_1)) goto event_1532_59_end;
        objectteleblockmask_3269_instances.clear_selection();
        for (ObjectIterator it(objectteleblockmask_3269_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1532_59_end: ;
}
void Frames::event_func_13770()
{
    // event 1533_59
    {
        if (!(group_main_engine_1)) goto event_1533_59_end;
        objectteleblockmask_3269_instances.clear_selection();
        for (ObjectIterator it(objectteleblockmask_3269_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+150))) { it.deselect(); continue; }
        }
        if (!objectteleblockmask_3269_instances.has_selection()) goto event_1533_59_end;
        for (ObjectIterator it(objectteleblockmask_3269_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 1);
        }
    }
    event_1533_59_end: ;
}
void Frames::event_func_13771()
{
    // event 1534_59
    {
        if (!(group_main_engine_1)) goto event_1534_59_end;
        objectteleblockmask_3269_instances.clear_selection();
        for (ObjectIterator it(objectteleblockmask_3269_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!objectteleblockmask_3269_instances.has_selection()) goto event_1534_59_end;
        for (ObjectIterator it(objectteleblockmask_3269_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(2, 20);
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(3)+5)%MathHelper()%360);
        }
    }
    event_1534_59_end: ;
}
void Frames::event_func_13772()
{
    // event 1535_59
    {
        if (!(group_main_engine_1)) goto event_1535_59_end;
        objectteleblockmask_3269_instances.clear_selection();
        for (ObjectIterator it(objectteleblockmask_3269_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (320))) { it.deselect(); continue; }
        }
        if (!objectteleblockmask_3269_instances.has_selection()) goto event_1535_59_end;
        for (ObjectIterator it(objectteleblockmask_3269_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(3)+5)%MathHelper()%360);
            ((Active*)*it)->alterables->values.add(2, 20);
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1535_59_end: ;
}
void Frames::event_func_13773()
{
    // event 1536_59
    {
        if (!(group_main_engine_1)) goto event_1536_59_end;
        objectteleblockmask_3269_instances.clear_selection();
        for (ObjectIterator it(objectteleblockmask_3269_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!objectteleblockmask_3269_instances.has_selection()) goto event_1536_59_end;
        for (ObjectIterator it(objectteleblockmask_3269_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        effectswhiteburst_5_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(objectteleblockmask_3269_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + -24, parent->y + -24), parent->layer);
                effectswhiteburst_5_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 24, parent->y + -24), parent->layer);
                effectswhiteburst_5_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 24, parent->y + 24), parent->layer);
                effectswhiteburst_5_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + -24, parent->y + 24), parent->layer);
                effectswhiteburst_5_instances.add_back();
            }
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(3, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)));
        media.play_id(SOUND_SENTINEL_SHOT_77, -1, 1);
    }
    event_1536_59_end: ;
}
void Frames::event_func_13774()
{
    // event 1537_59
    {
        if (!(group_main_engine_1)) goto event_1537_59_end;
        objectteleblockmask_3269_instances.clear_selection();
        for (ObjectIterator it(objectteleblockmask_3269_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        objectteleblock_3225_instances.clear_selection();
        for (ObjectIterator it(objectteleblock_3225_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(objectteleblockmask_3269_instances, it.current_index, default_active_instance))->alterables->values.get(0)+((Active*)get_single(objectteleblockmask_3269_instances, it.current_index, default_active_instance))->alterables->values.get(3)*10*(((Active*)get_single(objectteleblockmask_3269_instances, it.current_index, default_active_instance))->alterables->values.get(2)*0.0025), 0);
            ((Active*)*it)->set_x(((Active*)get_single(objectteleblockmask_3269_instances, it.current_index, default_active_instance))->get_x()+cos_deg(((Active*)get_single(objectteleblockmask_3269_instances, it.current_index, default_active_instance))->alterables->values.get(3))*((Active*)get_single(objectteleblockmask_3269_instances, it.current_index, default_active_instance))->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)get_single(objectteleblockmask_3269_instances, it.current_index, default_active_instance))->get_y()+sin_deg(((Active*)get_single(objectteleblockmask_3269_instances, it.current_index, default_active_instance))->alterables->values.get(3))*((Active*)get_single(objectteleblockmask_3269_instances, it.current_index, default_active_instance))->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(objectteleblockmask_3269_instances, it.current_index, default_active_instance))->alterables->values.get(2));
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/4)%MathHelper()%12);
        }
    }
    event_1537_59_end: ;
}
void Frames::event_func_13775()
{
    // event 1538_59
    {
        if (!(group_main_engine_1)) goto event_1538_59_end;
        objectteleblock_3225_instances.clear_selection();
        for (ObjectIterator it(objectteleblock_3225_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (320))) { it.deselect(); continue; }
        }
        if (!objectteleblock_3225_instances.has_selection()) goto event_1538_59_end;
        for (ObjectIterator it(objectteleblock_3225_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1538_59_end: ;
}
void Frames::event_func_13776()
{
    // event 1539_59
    {
        if (!(group_main_engine_1)) goto event_1539_59_end;
        player_406_instances.clear_selection();
        gimmickspiralslidestart_3271_instances.clear_selection();
        if (!check_overlap(player_406_instances, gimmickspiralslidestart_3271_instances)) goto event_1539_59_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) >= (((Active*)get_single(gimmickspiralslidestart_3271_instances, default_active_instance))->get_y()))) goto event_1539_59_end;
        for (ObjectIterator it(gimmickspiralslidestart_3271_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickspiralslidestart_3271_instances.has_selection()) goto event_1539_59_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_1539_59_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1539_59_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) >= (0))) goto event_1539_59_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) >= (-3))) goto event_1539_59_end;
        for (ObjectIterator it(gimmickspiralslidestart_3271_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 96);
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
        for (ObjectIterator it(gimmickspiralslidestart_3271_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.7, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)*0.7));
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1539_59_end: ;
}
void Frames::event_func_13777()
{
    // event 1540_59
    {
        if (!(group_main_engine_1)) goto event_1540_59_end;
        gimmickspiralslidestart_3271_instances.clear_selection();
        for (ObjectIterator it(gimmickspiralslidestart_3271_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickspiralslidestart_3271_instances.has_selection()) goto event_1540_59_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (96))) goto event_1540_59_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_single(gimmickspiralslidestart_3271_instances, default_active_instance))->get_x()+sin_deg(((Active*)get_single(gimmickspiralslidestart_3271_instances, default_active_instance))->alterables->values.get(1)*2.5)*24);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(gimmickspiralslidestart_3271_instances, default_active_instance))->get_y()+((Active*)get_single(gimmickspiralslidestart_3271_instances, default_active_instance))->alterables->values.get(1));
        for (ObjectIterator it(gimmickspiralslidestart_3271_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_single(gimmickspiralslidestart_3271_instances, default_active_instance))->alterables->values.get(3)*1.2);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 8);
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(((Active*)get_single(gimmickspiralslidestart_3271_instances, default_active_instance))->alterables->values.get(3)*5);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 0);
        for (ObjectIterator it(gimmickspiralslidestart_3271_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.1, 10));
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(((Active*)get_single(gimmickspiralslidestart_3271_instances, it.current_index, default_active_instance))->alterables->values.get(3)*5);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(((Active*)get_single(gimmickspiralslidestart_3271_instances, it.current_index, default_active_instance))->alterables->values.get(3)*5);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(((Active*)get_single(gimmickspiralslidestart_3271_instances, it.current_index, default_active_instance))->alterables->values.get(3)*5);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(((Active*)get_single(gimmickspiralslidestart_3271_instances, it.current_index, default_active_instance))->alterables->values.get(3)*5);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(((Active*)get_single(gimmickspiralslidestart_3271_instances, it.current_index, default_active_instance))->alterables->values.get(3)*5);
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(((Active*)get_single(gimmickspiralslidestart_3271_instances, default_active_instance))->alterables->values.get(3)*5);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(((Active*)get_single(gimmickspiralslidestart_3271_instances, it.current_index, default_active_instance))->alterables->values.get(3)*5);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(((Active*)get_single(gimmickspiralslidestart_3271_instances, it.current_index, default_active_instance))->alterables->values.get(3)*5);
        }
    }
    event_1540_59_end: ;
}
void Frames::event_func_13778()
{
    // event 1541_59
    {
        if (!(group_main_engine_1)) goto event_1541_59_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (96))) goto event_1541_59_end;
        player_406_instances.clear_selection();
        gimmickspiralslideend_3272_instances.clear_selection();
        if (!check_overlap(player_406_instances, gimmickspiralslideend_3272_instances)) goto event_1541_59_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) >= (((Active*)get_single(gimmickspiralslideend_3272_instances, default_active_instance))->get_y()))) goto event_1541_59_end;
        gimmickspiralslidestart_3271_instances.clear_selection();
        for (ObjectIterator it(gimmickspiralslidestart_3271_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(gimmickspiralslideend_3272_instances, default_active_instance))->get_y());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
    }
    event_1541_59_end: ;
}
void Frames::event_func_13779()
{
    // event 1542_59
    {
        if (!(group_main_engine_1)) goto event_1542_59_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (96))) goto event_1542_59_end;
        ((Counter*)get_instance(slidecheck_3273_instances))->add(1);
    }
    event_1542_59_end: ;
}
void Frames::event_func_13780()
{
    // event 1543_59
    {
        if (!(group_main_engine_1)) goto event_1543_59_end;
        gimmickspiralslidestart_3271_instances.clear_selection();
        for (ObjectIterator it(gimmickspiralslidestart_3271_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickspiralslidestart_3271_instances.has_selection()) goto event_1543_59_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->flags.enable(14);
        ((Counter*)get_instance(slidecheck_3273_instances))->set(0);
    }
    event_1543_59_end: ;
}
void Frames::event_func_13781()
{
    // event 1544_59
    {
        if (!(group_main_engine_1)) goto event_1544_59_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (96))) goto event_1544_59_end;
        if (!((((Counter*)get_instance(slidecheck_3273_instances))->value) > (3))) goto event_1544_59_end;
        gimmickspiralslidestart_3271_instances.clear_selection();
        for (ObjectIterator it(gimmickspiralslidestart_3271_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
    }
    event_1544_59_end: ;
}
void Frames::event_func_13782()
{
    // event 1546_59
    {
        if (!(group_main_engine_1)) goto event_1546_59_end;
        gimmicksnakedrill_3234_instances.clear_selection();
        for (ObjectIterator it(gimmicksnakedrill_3234_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3)+sin_deg(((Active*)*it)->alterables->values.get(5))*128);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4)-cos_deg(((Active*)*it)->alterables->values.get(5))*128);
        }
    }
    event_1546_59_end: ;
}
void Frames::event_func_13783()
{
    // event 1547_59
    {
        if (!(group_main_engine_1)) goto event_1547_59_end;
        gimmicksnakedrill_3234_instances.clear_selection();
        for (ObjectIterator it(gimmicksnakedrill_3234_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (7))) { it.deselect(); continue; }
        }
        if (!gimmicksnakedrill_3234_instances.has_selection()) goto event_1547_59_end;
        for (ObjectIterator it(gimmicksnakedrill_3234_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1547_59_end: ;
}
void Frames::event_func_13784()
{
    // event 1548_59
    {
        if (!(group_main_engine_1)) goto event_1548_59_end;
        gimmicksnakedrill_3234_instances.clear_selection();
        for (ObjectIterator it(gimmicksnakedrill_3234_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmicksnakedrill_3234_instances.has_selection()) goto event_1548_59_end;
        if (!((((Active*)get_single(gimmicksnakedrill_3234_instances, default_active_instance))->alterables->values.get(7)%MathHelper()%2) == (1))) goto event_1548_59_end;
        for (ObjectIterator it(gimmicksnakedrill_3234_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->flags.toggle(1);
            ((Active*)*it)->alterables->values.sub(5, (9-((Active*)*it)->alterables->values.get(6))*40+180);
        }
    }
    event_1548_59_end: ;
}
void Frames::event_func_13785()
{
    // event 1549_59
    {
        if (!(group_main_engine_1)) goto event_1549_59_end;
        gimmicksnakedrill_3234_instances.clear_selection();
        for (ObjectIterator it(gimmicksnakedrill_3234_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (280))) { it.deselect(); continue; }
        }
        if (!gimmicksnakedrill_3234_instances.has_selection()) goto event_1549_59_end;
        for (ObjectIterator it(gimmicksnakedrill_3234_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5, 3);
            ((Active*)*it)->set_angle(180-((Active*)*it)->alterables->values.get(5), 0);
        }
    }
    event_1549_59_end: ;
}
void Frames::event_func_13786()
{
    // event 1550_59
    {
        if (!(group_main_engine_1)) goto event_1550_59_end;
        gimmicksnakedrill_3234_instances.clear_selection();
        for (ObjectIterator it(gimmicksnakedrill_3234_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (280))) { it.deselect(); continue; }
        }
        if (!gimmicksnakedrill_3234_instances.has_selection()) goto event_1550_59_end;
        for (ObjectIterator it(gimmicksnakedrill_3234_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5, 1);
            ((Active*)*it)->set_angle(180-((Active*)*it)->alterables->values.get(5), 0);
        }
    }
    event_1550_59_end: ;
}
void Frames::event_func_13787()
{
    // event 1551_59
    {
        if (!(group_main_engine_1)) goto event_1551_59_end;
        gimmicksnakedrill_3234_instances.clear_selection();
        for (ObjectIterator it(gimmicksnakedrill_3234_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (280))) { it.deselect(); continue; }
        }
        if (!gimmicksnakedrill_3234_instances.has_selection()) goto event_1551_59_end;
        media.play_id(SOUND_TUNNELING_2_149, -1, 1);
        for (ObjectIterator it(gimmicksnakedrill_3234_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1551_59_end: ;
}
void Frames::event_func_13788()
{
    // event 1552_59
    {
        if (!(group_main_engine_1)) goto event_1552_59_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1552_59_end;
        gimmicksnakedrill_3234_instances.clear_selection();
        for (ObjectIterator it(gimmicksnakedrill_3234_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (280))) { it.deselect(); continue; }
        }
        if (!gimmicksnakedrill_3234_instances.has_selection()) goto event_1552_59_end;
        FrameObject * single_instance_1552_59_0; single_instance_1552_59_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmicksnakedrill_3234_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1114(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1552_59_0 == NULL)
                    single_instance_1552_59_0 = new_obj;
            }
        }
        if (single_instance_1552_59_0 == NULL) {
            single_instance_1552_59_0 = add_object(create_enemyrock_1114(0, 0), 0);
            single_instance_1552_59_0->destroy();
        }
        ((Active*)((Active*)single_instance_1552_59_0))->set_scale(1.0-(randrange_event(10)*0.05));
        ((Active*)((Active*)single_instance_1552_59_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_1552_59_0))->get_movement()->set_speed(((Active*)single_instance_1552_59_0)->get_movement()->get_speed()-10+randrange_event(20));
        ((Active*)((Active*)single_instance_1552_59_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1552_59_0))->set_y(((Active*)get_single(gimmicksnakedrill_3234_instances, default_active_instance))->alterables->values.get(4));
        ((Active*)((Active*)single_instance_1552_59_0))->set_x(((Active*)get_single(gimmicksnakedrill_3234_instances, default_active_instance))->alterables->values.get(3)-128-32+randrange_event(65));
        ((Active*)((Active*)single_instance_1552_59_0))->set_direction(pick_random(5, 6, 7, 8, 9, 10));
    }
    event_1552_59_end: ;
}
void Frames::event_func_13789()
{
    // event 1553_59
    {
        if (!(group_main_engine_1)) goto event_1553_59_end;
        gimmicksnakedrill_3234_instances.clear_selection();
        for (ObjectIterator it(gimmicksnakedrill_3234_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (180))) { it.deselect(); continue; }
        }
        if (!gimmicksnakedrill_3234_instances.has_selection()) goto event_1553_59_end;
        for (ObjectIterator it(gimmicksnakedrill_3234_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1553_59_end: ;
}
void Frames::event_func_13790()
{
    // event 1554_59
    {
        if (!(group_main_engine_1)) goto event_1554_59_end;
        gimmicksnakedrill_3234_instances.clear_selection();
        for (ObjectIterator it(gimmicksnakedrill_3234_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (440))) { it.deselect(); continue; }
        }
        if (!gimmicksnakedrill_3234_instances.has_selection()) goto event_1554_59_end;
        for (ObjectIterator it(gimmicksnakedrill_3234_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 3);
            ((Active*)*it)->set_angle(0-((Active*)*it)->alterables->values.get(5), 0);
        }
    }
    event_1554_59_end: ;
}
void Frames::event_func_13791()
{
    // event 1555_59
    {
        if (!(group_main_engine_1)) goto event_1555_59_end;
        gimmicksnakedrill_3234_instances.clear_selection();
        for (ObjectIterator it(gimmicksnakedrill_3234_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (440))) { it.deselect(); continue; }
        }
        if (!gimmicksnakedrill_3234_instances.has_selection()) goto event_1555_59_end;
        for (ObjectIterator it(gimmicksnakedrill_3234_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
            ((Active*)*it)->set_angle(0-((Active*)*it)->alterables->values.get(5), 0);
        }
    }
    event_1555_59_end: ;
}
void Frames::event_func_13792()
{
    // event 1556_59
    {
        if (!(group_main_engine_1)) goto event_1556_59_end;
        gimmicksnakedrill_3234_instances.clear_selection();
        for (ObjectIterator it(gimmicksnakedrill_3234_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (440))) { it.deselect(); continue; }
        }
        if (!gimmicksnakedrill_3234_instances.has_selection()) goto event_1556_59_end;
        media.play_id(SOUND_TUNNELING_2_149, -1, 1);
        for (ObjectIterator it(gimmicksnakedrill_3234_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1556_59_end: ;
}
void Frames::event_func_13793()
{
    // event 1557_59
    {
        if (!(group_main_engine_1)) goto event_1557_59_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1557_59_end;
        gimmicksnakedrill_3234_instances.clear_selection();
        for (ObjectIterator it(gimmicksnakedrill_3234_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (440))) { it.deselect(); continue; }
        }
        if (!gimmicksnakedrill_3234_instances.has_selection()) goto event_1557_59_end;
        FrameObject * single_instance_1557_59_0; single_instance_1557_59_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmicksnakedrill_3234_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1114(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1557_59_0 == NULL)
                    single_instance_1557_59_0 = new_obj;
            }
        }
        if (single_instance_1557_59_0 == NULL) {
            single_instance_1557_59_0 = add_object(create_enemyrock_1114(0, 0), 0);
            single_instance_1557_59_0->destroy();
        }
        ((Active*)((Active*)single_instance_1557_59_0))->set_scale(1.0-(randrange_event(10)*0.05));
        ((Active*)((Active*)single_instance_1557_59_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_1557_59_0))->get_movement()->set_speed(((Active*)single_instance_1557_59_0)->get_movement()->get_speed()-10+randrange_event(20));
        ((Active*)((Active*)single_instance_1557_59_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1557_59_0))->set_y(((Active*)get_single(gimmicksnakedrill_3234_instances, default_active_instance))->alterables->values.get(4));
        ((Active*)((Active*)single_instance_1557_59_0))->set_x(((Active*)get_single(gimmicksnakedrill_3234_instances, default_active_instance))->alterables->values.get(3)+128-32+randrange_event(65));
        ((Active*)((Active*)single_instance_1557_59_0))->set_direction(pick_random(5, 6, 7, 8, 9, 10));
    }
    event_1557_59_end: ;
}
void Frames::event_func_13794()
{
    // event 1558_59
    {
        if (!(group_main_engine_1)) goto event_1558_59_end;
        gimmicksnakedrill_3234_instances.clear_selection();
        for (ObjectIterator it(gimmicksnakedrill_3234_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (540))) { it.deselect(); continue; }
        }
        if (!gimmicksnakedrill_3234_instances.has_selection()) goto event_1558_59_end;
        for (ObjectIterator it(gimmicksnakedrill_3234_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1558_59_end: ;
}
void Frames::event_func_13795()
{
    // event 1652_59
    bool or_result_1652_59 = false;
    bool or_temp_result_1652_59_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1652_59_0_end;
        enemysuperturretus_1843_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1843_instances.has_selection()) goto or_event_1652_59_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemysuperturretus_1843_instances, qualifier_7)) goto or_event_1652_59_0_end;
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1843_instances.has_selection()) goto or_event_1652_59_0_end;
        or_result_1652_59 = true;
        or_temp_result_1652_59_0 = true;
    }
    or_event_1652_59_0_end: ;
    qualifier_7.clear_saved_selection();
    enemysuperturretus_1843_instances.clear_saved_selection();
    if (or_temp_result_1652_59_0) {
        qualifier_7.save_selection();
        enemysuperturretus_1843_instances.save_selection();
    }
    // event 1652_59
    bool or_temp_result_1652_59_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1652_59_1_end;
        enemysuperturretus_1843_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1843_instances.has_selection()) goto or_event_1652_59_1_end;
        or_result_1652_59 = true;
        or_temp_result_1652_59_1 = true;
        or_event_1652_59_1_end: ;
        if (or_temp_result_1652_59_1) {
            enemysuperturretus_1843_instances.save_selection();
        }
        if (!or_result_1652_59) goto or_final_or_event_1652_59_1_end;
        enemysuperturretus_1843_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1652_59_0 || or_temp_result_1652_59_1) {
            enemysuperturretus_1843_instances.restore_selection();
        }
        if (or_temp_result_1652_59_0) {
            qualifier_7.restore_selection();
        }
        FrameObject * single_instance_1652_59_0; single_instance_1652_59_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysuperturretus_1843_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1652_59_0 == NULL)
                    single_instance_1652_59_0 = new_obj;
            }
        }
        if (single_instance_1652_59_0 == NULL) {
            single_instance_1652_59_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1652_59_0->destroy();
        }
        FrameObject * single_instance_1652_59_1; single_instance_1652_59_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysuperturretus_1843_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1652_59_1 == NULL)
                    single_instance_1652_59_1 = new_obj;
            }
        }
        if (single_instance_1652_59_1 == NULL) {
            single_instance_1652_59_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1652_59_1->destroy();
        }
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        ((Active*)((Active*)single_instance_1652_59_0))->set_direction(4);
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_59();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1843, 2): 'enemysuperturretus_1843_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
    }
    or_final_or_event_1652_59_1_end: ;
}
void Frames::event_func_13796()
{
    // event 1677_59
    bool or_result_1677_59 = false;
    bool or_temp_result_1677_59_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1677_59_0_end;
        enemymeteorroller_2437_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2437_instances.has_selection()) goto or_event_1677_59_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemymeteorroller_2437_instances, qualifier_7)) goto or_event_1677_59_0_end;
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2437_instances.has_selection()) goto or_event_1677_59_0_end;
        or_result_1677_59 = true;
        or_temp_result_1677_59_0 = true;
    }
    or_event_1677_59_0_end: ;
    qualifier_7.clear_saved_selection();
    enemymeteorroller_2437_instances.clear_saved_selection();
    if (or_temp_result_1677_59_0) {
        qualifier_7.save_selection();
        enemymeteorroller_2437_instances.save_selection();
    }
    // event 1677_59
    bool or_temp_result_1677_59_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1677_59_1_end;
        enemymeteorroller_2437_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2437_instances.has_selection()) goto or_event_1677_59_1_end;
        or_result_1677_59 = true;
        or_temp_result_1677_59_1 = true;
        or_event_1677_59_1_end: ;
        if (or_temp_result_1677_59_1) {
            enemymeteorroller_2437_instances.save_selection();
        }
        if (!or_result_1677_59) goto or_final_or_event_1677_59_1_end;
        qualifier_7.empty_selection();
        enemymeteorroller_2437_instances.empty_selection();
        if (or_temp_result_1677_59_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1677_59_0 || or_temp_result_1677_59_1) {
            enemymeteorroller_2437_instances.restore_selection();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1677_59_0; single_instance_1677_59_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymeteorroller_2437_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1677_59_0 == NULL)
                    single_instance_1677_59_0 = new_obj;
            }
        }
        if (single_instance_1677_59_0 == NULL) {
            single_instance_1677_59_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1677_59_0->destroy();
        }
        FrameObject * single_instance_1677_59_1; single_instance_1677_59_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymeteorroller_2437_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1677_59_1 == NULL)
                    single_instance_1677_59_1 = new_obj;
            }
        }
        if (single_instance_1677_59_1 == NULL) {
            single_instance_1677_59_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1677_59_1->destroy();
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
                loop_spawndebris_59();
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
    or_final_or_event_1677_59_1_end: ;
}
void Frames::event_func_13797()
{
    // event 1715_59
    bool or_result_1715_59 = false;
    bool or_temp_result_1715_59_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1715_59_0_end;
        enemysaucerdebris_2783_instances.clear_selection();
        for (ObjectIterator it(enemysaucerdebris_2783_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) != (0))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2783_instances.has_selection()) goto or_event_1715_59_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemysaucerdebris_2783_instances, qualifier_7)) goto or_event_1715_59_0_end;
        for (ObjectIterator it(enemysaucerdebris_2783_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2783_instances.has_selection()) goto or_event_1715_59_0_end;
        or_result_1715_59 = true;
        or_temp_result_1715_59_0 = true;
    }
    or_event_1715_59_0_end: ;
    enemysaucerdebris_2783_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1715_59_0) {
        enemysaucerdebris_2783_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1715_59
    bool or_temp_result_1715_59_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1715_59_1_end;
        enemysaucerdebris_2783_instances.clear_selection();
        for (ObjectIterator it(enemysaucerdebris_2783_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) != (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2783_instances.has_selection()) goto or_event_1715_59_1_end;
        or_result_1715_59 = true;
        or_temp_result_1715_59_1 = true;
        or_event_1715_59_1_end: ;
        if (or_temp_result_1715_59_1) {
            enemysaucerdebris_2783_instances.save_selection();
        }
        if (!or_result_1715_59) goto or_final_or_event_1715_59_1_end;
        enemysaucerdebris_2783_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1715_59_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1715_59_0 || or_temp_result_1715_59_1) {
            enemysaucerdebris_2783_instances.restore_selection();
        }
        FrameObject * single_instance_1715_59_0; single_instance_1715_59_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysaucerdebris_2783_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1715_59_0 == NULL)
                    single_instance_1715_59_0 = new_obj;
            }
        }
        if (single_instance_1715_59_0 == NULL) {
            single_instance_1715_59_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1715_59_0->destroy();
        }
        for (ObjectIterator it(enemysaucerdebris_2783_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_59();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (2783, 2): 'enemysaucerdebris_2783_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1715_59_1_end: ;
}
void Frames::event_func_13798()
{
    // event 1736_59
    {
        if (!(group_main_engine_1)) goto event_1736_59_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1736_59_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1736_59_end: ;
}
void Frames::event_func_13799()
{
    // event 1746_59
    {
        if (!(group_main_engine_1)) goto event_1746_59_end;
        objectdigspot_755_instances.clear_selection();
        for (ObjectIterator it(objectdigspot_755_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!objectdigspot_755_instances.has_selection()) goto event_1746_59_end;
        SavedSelection extra_objectdigspot_755_instances(objectdigspot_755_instances);
        // Problem objs: set([(755, 2)])
        {
            loop_dig_crystals_running = true;
            int times = int(5);
            loop_dig_crystals_index = 0;
            while (loop_dig_crystals_index < times) {
                loop_dig_crystals_13();
                if (!loop_dig_crystals_running) break;
                loop_dig_crystals_index++;
            }
        }
        // {(755, 2): 'extra_objectdigspot_755_instances'}
        // {(755, 2): 'extra_objectdigspot_755_instances'}
        for (SavedIterator it(extra_objectdigspot_755_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_MILLA_DIGSUCCESS_306, -1, 1);
        effectsdebris_336_instances.empty_selection();
        // select single: false true false
        for (SavedIterator p_it(extra_objectdigspot_755_instances); !p_it.end(); ++p_it) {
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
    }
    event_1746_59_end: ;
}
void Frames::event_func_13800()
{
    // event 1749_59
    {
        if (!(group_main_engine_1)) goto event_1749_59_end;
        if (!((global_values->get(4)) < (2))) goto event_1749_59_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (4438))) goto event_1749_59_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (4538))) goto event_1749_59_end;
        global_values->set(4, 2);
        global_values->set(5, 4438);
        global_values->set(6, 900);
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
    event_1749_59_end: ;
}
void Frames::event_func_13801()
{
    // event 1750_59
    {
        if (!(group_main_engine_1)) goto event_1750_59_end;
        if (!((global_values->get(4)) < (3))) goto event_1750_59_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (9400))) goto event_1750_59_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (9500))) goto event_1750_59_end;
        global_values->set(4, 3);
        global_values->set(5, 9458);
        global_values->set(6, 620);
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
    event_1750_59_end: ;
}
void Frames::event_func_13802()
{
    // event 2020_59
    {
        if (!(group_pause_1)) goto event_2020_59_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto event_2020_59_end;
        guipause_472_instances.clear_selection();
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!guipause_472_instances.has_selection()) goto event_2020_59_end;
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(9))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto event_2020_59_end;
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
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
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
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmicksnakedrill_3234_instances.clear_selection();
        for (ObjectIterator it(gimmicksnakedrill_3234_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyrock_678_instances.clear_selection();
        for (ObjectIterator it(enemyrock_678_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->advance_movement(+1);
        }
        enemymeteorrollerflame_2436_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2436_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyspark_1117_instances.clear_selection();
        for (ObjectIterator it(enemyspark_1117_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyextractorbase_1192_instances.clear_selection();
        for (ObjectIterator it(enemyextractorbase_1192_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright1_1061_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright1_1061_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickfireball_1112_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectember_988_instances.clear_selection();
        for (ObjectIterator it(effectember_988_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft1_1067_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft1_1067_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        minibosstredddebris_1030_instances.clear_selection();
        for (ObjectIterator it(minibosstredddebris_1030_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft3_1066_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft3_1066_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft2_1065_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft2_1065_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft5_1064_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft5_1064_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft4_1063_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft4_1063_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft6_1062_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft6_1062_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright3_1059_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright3_1059_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright5_1058_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright5_1058_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright6_1057_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright6_1057_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright4_1056_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright4_1056_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright2_1055_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright2_1055_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2020_59_end: ;
}
void Frames::event_func_13803()
{
    // event 2022_59
    bool or_result_2022_59 = false;
    bool or_temp_result_2022_59_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2022_59_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2022_59_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2022_59_0_end;
        or_result_2022_59 = true;
        or_temp_result_2022_59_0 = true;
    }
    or_event_2022_59_0_end: ;
    // event 2022_59
    bool or_temp_result_2022_59_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2022_59_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2022_59_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2022_59_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_2022_59_1_end;
        or_result_2022_59 = true;
        or_temp_result_2022_59_1 = true;
        or_event_2022_59_1_end: ;
        if (!or_result_2022_59) goto or_final_or_event_2022_59_1_end;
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
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(objectjumppad_549_instances))->start_animation();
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
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmicksnakedrill_3234_instances.clear_selection();
        for (ObjectIterator it(gimmicksnakedrill_3234_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyrock_678_instances.clear_selection();
        for (ObjectIterator it(enemyrock_678_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->advance_movement(-1);
        }
        enemymeteorrollerflame_2436_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2436_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyspark_1117_instances.clear_selection();
        for (ObjectIterator it(enemyspark_1117_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyextractorbase_1192_instances.clear_selection();
        for (ObjectIterator it(enemyextractorbase_1192_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddright1_1061_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright1_1061_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickfireball_1112_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectember_988_instances.clear_selection();
        for (ObjectIterator it(effectember_988_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddleft1_1067_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft1_1067_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        minibosstredddebris_1030_instances.clear_selection();
        for (ObjectIterator it(minibosstredddebris_1030_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddleft3_1066_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft3_1066_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddleft2_1065_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft2_1065_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddleft5_1064_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft5_1064_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddleft4_1063_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft4_1063_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddleft6_1062_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft6_1062_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddright3_1059_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright3_1059_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddright5_1058_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright5_1058_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddright6_1057_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright6_1057_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddright4_1056_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright4_1056_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddright2_1055_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright2_1055_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2022_59_1_end: ;
}
void Frames::event_func_13804()
{
    // event 2031_59
    {
        if (!(group_pause_1)) goto event_2031_59_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto event_2031_59_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_2031_59_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (1))) goto event_2031_59_end;
        if (!((global_values->get(1)) == (5))) goto event_2031_59_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        {
            loop_weaponpause_running = true;
            int times = int(1);
            loop_weaponpause_index = 0;
            while (loop_weaponpause_index < times) {
                loop_weaponpause_59();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {}
    }
    event_2031_59_end: ;
}
void Frames::handle_frame_60_events()
{
    test_collisions_59();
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
    event_func_4293();
    event_func_5686();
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
    event_func_1980();
    event_func_1981();
    event_func_1982();
    event_func_1983();
    event_func_1984();
    event_func_1985();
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
    event_func_13747();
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
    event_func_13748();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_3110();
    event_func_2012();
    event_func_13749();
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
    event_func_13750();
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
    event_func_13751();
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
    event_func_3154();
    event_func_3155();
    event_func_2219();
    event_func_2220();
    event_func_2221();
    event_func_2222();
    event_func_2223();
    event_func_2224();
    event_func_2225();
    event_func_3156();
    event_func_2226();
    event_func_3157();
    event_func_2227();
    event_func_2228();
    event_func_3158();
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
    event_func_2734();
    event_func_2735();
    event_func_2736();
    event_func_2737();
    event_func_2738();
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
    event_func_13752();
    event_func_13753();
    event_func_13754();
    event_func_13755();
    event_func_13756();
    event_func_13757();
    event_func_13758();
    event_func_13759();
    event_func_13760();
    event_func_13761();
    event_func_13762();
    event_func_13763();
    event_func_13764();
    event_func_13765();
    event_func_13766();
    event_func_13767();
    event_func_13768();
    event_func_13769();
    event_func_13770();
    event_func_13771();
    event_func_13772();
    event_func_13773();
    event_func_13774();
    event_func_13775();
    event_func_13776();
    event_func_13777();
    event_func_13778();
    event_func_13779();
    event_func_13780();
    event_func_13781();
    event_func_13782();
    event_func_13783();
    event_func_13784();
    event_func_13785();
    event_func_13786();
    event_func_13787();
    event_func_13788();
    event_func_13789();
    event_func_13790();
    event_func_13791();
    event_func_13792();
    event_func_13793();
    event_func_13794();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
    event_func_4793();
    event_func_4794();
    event_func_4795();
    event_func_4796();
    event_func_4797();
    event_func_4798();
    event_func_4799();
    event_func_4800();
    event_func_4801();
    event_func_4802();
    event_func_4803();
    event_func_4804();
    event_func_4805();
    event_func_4806();
    event_func_4807();
    event_func_4808();
    event_func_4809();
    event_func_4810();
    event_func_4811();
    event_func_4812();
    event_func_4813();
    event_func_4814();
    event_func_4815();
    event_func_4816();
    event_func_4817();
    event_func_4818();
    event_func_4819();
    event_func_4820();
    event_func_4821();
    event_func_4822();
    event_func_5762();
    event_func_5763();
    event_func_5764();
    event_func_5765();
    event_func_5766();
    event_func_5767();
    event_func_5768();
    event_func_5769();
    event_func_5770();
    event_func_5771();
    event_func_5772();
    event_func_5773();
    event_func_5774();
    event_func_5775();
    event_func_5776();
    event_func_5777();
    event_func_5778();
    event_func_5779();
    event_func_4291();
    event_func_4292();
    event_func_5780();
    event_func_5781();
    event_func_5782();
    event_func_5783();
    event_func_5784();
    event_func_5785();
    event_func_5786();
    event_func_5787();
    event_func_5788();
    event_func_7474();
    event_func_7475();
    event_func_7476();
    event_func_7477();
    event_func_7478();
    event_func_7479();
    event_func_7480();
    event_func_7481();
    event_func_7482();
    event_func_7483();
    event_func_7484();
    event_func_7485();
    event_func_7486();
    event_func_7487();
    event_func_7488();
    event_func_7489();
    event_func_7490();
    event_func_7491();
    event_func_7492();
    event_func_7493();
    event_func_13795();
    event_func_7495();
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
    event_func_13796();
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
    event_func_12130();
    event_func_12131();
    event_func_12132();
    event_func_12133();
    event_func_12134();
    event_func_12135();
    event_func_12136();
    event_func_12137();
    event_func_12138();
    event_func_12139();
    event_func_12140();
    event_func_12141();
    event_func_12142();
    event_func_12143();
    event_func_12144();
    event_func_12145();
    event_func_12146();
    event_func_12147();
    event_func_12148();
    event_func_12149();
    event_func_12150();
    event_func_12151();
    event_func_12152();
    event_func_12153();
    event_func_13797();
    event_func_12155();
    event_func_12156();
    event_func_5679();
    event_func_5680();
    event_func_12157();
    event_func_4196();
    event_func_3334();
    event_func_3335();
    event_func_3336();
    event_func_3627();
    event_func_2802();
    event_func_3338();
    event_func_13798();
    event_func_4244();
    event_func_4245();
    event_func_4246();
    event_func_4247();
    event_func_4248();
    event_func_4249();
    event_func_5797();
    event_func_5798();
    event_func_13799();
    event_func_5800();
    if (!group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1) goto group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end: ;
    event_func_13800();
    event_func_13801();
    event_func_5230();
    event_func_5231();
    event_func_5232();
    event_func_5233();
    event_func_5236();
    event_func_5237();
    if (!group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1) goto group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1_end;
    event_func_5238();
    event_func_5239();
    event_func_5240();
    event_func_5241();
    event_func_5242();
    event_func_5243();
    event_func_5244();
    event_func_5245();
    event_func_5246();
    event_func_5247();
    event_func_5248();
    event_func_5249();
    event_func_5250();
    event_func_5251();
    group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1) goto group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1_end;
    event_func_5252();
    event_func_5253();
    event_func_5254();
    event_func_5255();
    event_func_5256();
    event_func_5257();
    event_func_5258();
    event_func_5259();
    event_func_5260();
    group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1_end: ;
    event_func_5261();
    event_func_5262();
    event_func_5263();
    event_func_5264();
    event_func_5265();
    event_func_5266();
    event_func_5267();
    event_func_5268();
    event_func_5269();
    event_func_5270();
    event_func_5271();
    event_func_5272();
    event_func_5273();
    event_func_5274();
    event_func_5275();
    event_func_5276();
    event_func_5277();
    event_func_5278();
    event_func_5279();
    event_func_5280();
    event_func_5281();
    event_func_5282();
    event_func_5283();
    event_func_5284();
    event_func_5285();
    event_func_5286();
    event_func_5287();
    event_func_5288();
    event_func_5289();
    event_func_5290();
    event_func_5291();
    event_func_5292();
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
    event_func_4346();
    event_func_4347();
    event_func_4348();
    event_func_4349();
    event_func_4350();
    event_func_4351();
    event_func_4352();
    event_func_4353();
    event_func_4354();
    group_main_engine_interface_and_post_processing_methods_titlecard_1_end: ;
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
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_13802();
    event_func_13803();
    event_func_2956();
    event_func_4357();
    event_func_4358();
    event_func_4359();
    event_func_4360();
    event_func_4361();
    event_func_4362();
    event_func_4363();
    event_func_13804();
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
void Frames::handle_frame_60_pre_events()
{
    event_func_2962();
}
void Frames::event_func_13805()
{
    // event 3_59
    {
        if (!(group_main_engine_1)) goto event_3_59_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 91);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 42);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(7, 0);
    }
    event_3_59_end: ;
}
void Frames::event_func_13806()
{
    // event 20_59
    {
        if (!(group_main_engine_1)) goto event_20_59_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(3, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(4, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(3, 0.96);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(4, 0.96);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(3, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(4, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->alterables->values.set(3, 0.85);
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->alterables->values.set(4, 0.85);
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->alterables->values.set(3, 0.75);
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->alterables->values.set(4, 0.75);
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(6, -0.3);
    }
    event_20_59_end: ;
}
void Frames::event_func_13807()
{
    // event 1513_59
    {
        if (!(group_main_engine_1)) goto event_1513_59_end;
        gimmicksnowspiremask_3270_instances.clear_selection();
        for (ObjectIterator it(gimmicksnowspiremask_3270_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
        }
        spread_value(gimmicksnowspiremask_3270_instances, 4, 0);
    }
    event_1513_59_end: ;
}
void Frames::event_func_13808()
{
    // event 1520_59
    {
        if (!(group_main_engine_1)) goto event_1520_59_end;
        objectteleblockmask_3269_instances.clear_selection();
        spread_value(objectteleblockmask_3269_instances, 4, 0);
        for (ObjectIterator it(objectteleblockmask_3269_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(4)*110)%MathHelper()%360);
        }
        FrameObject * single_instance_1520_59_0; single_instance_1520_59_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectteleblockmask_3269_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectteleblock_3225(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1520_59_0 == NULL)
                    single_instance_1520_59_0 = new_obj;
            }
        }
        if (single_instance_1520_59_0 == NULL) {
            single_instance_1520_59_0 = add_object(create_objectteleblock_3225(0, 0), 0);
            single_instance_1520_59_0->destroy();
        }
    }
    event_1520_59_end: ;
}
void Frames::event_func_13809()
{
    // event 1545_59
    {
        if (!(group_main_engine_1)) goto event_1545_59_end;
        gimmicksnakedrill_3234_instances.clear_selection();
        spread_value(gimmicksnakedrill_3234_instances, 6, 0);
        for (ObjectIterator it(gimmicksnakedrill_3234_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->alterables->values.get(6)/MathHelper()/8);
            ((Active*)*it)->alterables->values.set(6, (0-((Active*)*it)->alterables->values.get(6)+gimmicksnakedrill_3234_instances.size()-1)%MathHelper()%8);
            ((Active*)*it)->alterables->values.set(5, 540+((Active*)*it)->alterables->values.get(6)*-20);
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
        }
    }
    event_1545_59_end: ;
}
void Frames::event_func_13810()
{
    // event 1751_59
    {
        if (!(group_main_engine_1)) goto event_1751_59_end;
        minibosstredd_1060_instances.clear_selection();
        spread_value(minibosstredd_1060_instances, 7, 0);
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->alterables->values.get(7)*90);
        }
    }
    event_1751_59_end: ;
}
void Frames::event_func_13811()
{
    // event 1967_59
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1967_59_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        {
            loop_gui_shiftup_running = true;
            int times = int(40);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_14();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(10);
        }
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(7);
        }
    }
    event_1967_59_end: ;
}
void Frames::on_frame_60_start_events()
{
    event_func_4368();
    event_func_4522();
    event_func_13805();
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
    event_func_13806();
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
    event_func_3614();
    event_func_13807();
    event_func_13808();
    event_func_13809();
    event_func_7522();
    event_func_12196();
    event_func_2998();
    event_func_2999();
    event_func_4378();
    event_func_13810();
    event_func_4382();
    event_func_4383();
    event_func_4384();
    event_func_13811();
    event_func_4910();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_60_init()
{
    index = 59;
    width = 12816;
    height = 1600;
    virtual_width = 12816;
    virtual_height = 1600;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_60_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &levelglacierplatform1_3274_instances, NULL};
    qualifier_8.set(10, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &hazardspikesup_577_instances, &levelglacierplatform1_3274_instances, NULL};
    qualifier_9.set(33, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemydragonfly_962_instances, &minibosstredd_1060_instances, &enemyextractorhead_1193_instances, &enemysuperturretus_1843_instances, &enemymeteorroller_2437_instances, &enemysaucerdebris_2783_instances, &enemysaucer_2834_instances, NULL};
    qualifier_20.set(7, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_484_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece2_486_instances, &levelparallaxpiece5_529_instances, &levelparallaxpiece6_530_instances, NULL};
    qualifier_0.set(5, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &hazardspikesup_577_instances, &objectteleblockmask_3269_instances, &gimmicksnowspiremask_3270_instances, NULL};
    qualifier_7.set(28, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &enemydragonfly_962_instances, &minibosstreddright2_1055_instances, &minibosstreddright4_1056_instances, &minibosstreddright6_1057_instances, &minibosstreddright5_1058_instances, &minibosstreddright3_1059_instances, &minibosstredd_1060_instances, &minibosstreddright1_1061_instances, &minibosstreddleft6_1062_instances, &minibosstreddleft4_1063_instances, &minibosstreddleft5_1064_instances, &minibosstreddleft2_1065_instances, &minibosstreddleft3_1066_instances, &minibosstreddleft1_1067_instances, &enemysuperturretus_1843_instances, NULL};
    qualifier_4.set(49, &qualifier_4_instances[0]);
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
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelglacierplatform1_3274_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelglacierplatform1_3274_instances, NULL};
    qualifier_13.set(2, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_3220(0, 0), 0);
    add_background_object(create_levelparallaxpiece1_3221(0, 0), 0);
    add_background_object(create_levelparallaxpiece2_3222(0, 168), 0);
    add_background_object(create_levelparallaxpiece5_3223(0, 224), 0);
    add_background_object(create_levelparallaxpiece6_3224(0, 304), 0);
    add_background_object(create_bgsnowdune2_3226(8344, 776), 2);
    add_background_object(create_bgdeadtree_3227(144, 544), 2);
    add_background_object(create_bgsolarpanelpipe_3228(2160, 1280), 2);
    add_background_object(create_bgsolarpanelpipe_3228(2160, 1136), 2);
    add_background_object(create_bgsolarpanelpipe_3228(2312, 1280), 2);
    add_background_object(create_bgsolarpanelpipe_3228(2312, 1200), 2);
    add_background_object(create_bgdeadtree_3227(1704, 1056), 2);
    add_background_object(create_bgdeadtree_3227(2784, 1088), 2);
    add_background_object(create_bgdeadtree_3227(4832, 832), 2);
    add_background_object(create_bgdeadtree_3227(3984, 1136), 2);
    add_background_object(create_bgsolarpanelpipe_3228(864, 1416), 2);
    add_background_object(create_bgsolarpanelpipe_3228(864, 1272), 2);
    add_background_object(create_bgsolarpanelpipe_3228(1016, 1416), 2);
    add_background_object(create_bgsolarpanelpipe_3228(1016, 1336), 2);
    add_background_object(create_bgsolarpanelpipe_3228(552, 1416), 2);
    add_background_object(create_bgsolarpanelpipe_3228(552, 1272), 2);
    add_background_object(create_bgsolarpanelpipe_3228(704, 1416), 2);
    add_background_object(create_bgsolarpanelpipe_3228(704, 1336), 2);
    add_background_object(create_bgsolarpanelpipe_3228(3752, 848), 2);
    add_background_object(create_bgsolarpanelpipe_3228(3960, 776), 2);
    add_background_object(create_bgsolarpanelpipe_3228(7032, 752), 2);
    add_background_object(create_bgsolarpanelpipe_3228(7168, 752), 2);
    add_background_object(create_bgsolarpanelpipe_3228(7032, 576), 2);
    add_background_object(create_bgsolarpanelpipe_3228(7168, 576), 2);
    add_background_object(create_bgsolarpanelpipe_3228(7032, 536), 2);
    add_background_object(create_bgsolarpanelpipe_3228(7168, 536), 2);
    add_background_object(create_bgsolarpanelpipe_3228(3752, 728), 2);
    add_background_object(create_bgsolarpanelpipe_3228(3960, 656), 2);
    add_background_object(create_bgsolarpanelpipe_3228(2160, 1064), 2);
    add_background_object(create_bgsolarpanelpipe_3228(2312, 1064), 2);
    add_background_object(create_bgdeadtree_3227(7896, 192), 2);
    add_background_object(create_bgdeadtree_3227(8232, 1104), 2);
    add_background_object(create_bgsnowdune1_3229(6960, 1368), 2);
    add_background_object(create_bgsnowdune2_3226(6408, 472), 2);
    add_background_object(create_bgsnowdune1_3229(7216, 1368), 2);
    add_background_object(create_bgsnowdune2_3226(6584, 1368), 2);
    add_background_object(create_bgsnowdune2_3226(7176, 1080), 2);
    add_background_object(create_bgsnowdune1_3229(6384, 1312), 2);
    add_background_object(create_bgsnowdune1_3229(7736, 736), 2);
    add_background_object(create_bgsnowdune1_3229(7472, 776), 2);
    add_background_object(create_bgsnowdune1_3229(5904, 640), 2);
    add_background_object(create_bgsnowdune2_3226(5320, 864), 2);
    add_background_object(create_bgsnowdune1_3229(4512, 1120), 2);
    add_background_object(create_bgsnowdune1_3229(4112, 1152), 2);
    add_background_object(create_bgsnowdune1_3229(3744, 1192), 2);
    add_background_object(create_bgsnowdune1_3229(3488, 1152), 2);
    add_background_object(create_bgsnowdune1_3229(4176, 832), 2);
    add_background_object(create_bgsnowdune2_3226(1392, 752), 2);
    add_background_object(create_bgsnowdune1_3229(1696, 1368), 2);
    add_background_object(create_bgsnowdune1_3229(1424, 1408), 2);
    add_background_object(create_bgsnowdune1_3229(1056, 1368), 2);
    add_background_object(create_bgsnowdune2_3226(288, 1376), 2);
    add_background_object(create_bgsnowdune2_3226(0, 1120), 2);
    add_background_object(create_bgsnowdune2_3226(7456, 216), 2);
    add_background_object(create_bgsnowdune1_3229(8440, 824), 2);
    add_background_object(create_bgsnowdune2_3226(9080, 688), 2);
    add_background_object(create_bgsnowdune2_3226(6056, 104), 2);
    add_background_object(create_bgdeadtree_3227(6808, 280), 2);
    add_background_object(create_bgsnowmound_3230(9648, 1264), 2);
    add_background_object(create_bgsnowdune2_3226(9528, 1184), 2);
    add_background_object(create_bgsnowdune2_3226(9368, 1128), 2);
    add_background_object(create_bgsnowdune2_3226(9064, 1128), 2);
    add_background_object(create_bgsolarpanelpipe_3228(10304, 816), 2);
    add_background_object(create_bgsolarpanelpipe_3228(10304, 672), 2);
    add_background_object(create_bgsolarpanelpipe_3228(9904, 816), 2);
    add_background_object(create_bgsolarpanelpipe_3228(9904, 736), 2);
    add_background_object(create_bgsolarpanelpipe_3228(10304, 600), 2);
    add_background_object(create_bgsolarpanelpipe_3228(9904, 600), 2);
    add_background_object(create_bgsnowdune1_3229(10080, 1304), 2);
    add_background_object(create_bgdeadtree_3227(9488, 528), 2);
    add_background_object(create_bgdeadtree_3227(9904, 1104), 2);
    add_background_object(create_bgdeadtree_3227(9184, 184), 2);
    add_background_object(create_bgsnowdune2_3226(12312, 344), 2);
    add_background_object(create_bgdeadtree_3227(12208, 328), 2);
    add_background_object(create_bgsnowdune1_3229(12240, 664), 2);
    add_background_object(create_bgdeadtree_3227(4984, 408), 2);
    add_background_object(create_bgdeadtree2_3231(8368, 968), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(12984, 85), 2);
    add_object(create_link_369(88, -96), 2);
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
    add_object(create_objectjumppad_549(-104, 576), 2);
    add_object(create_objectfuel_547(-148, 524), 2);
    add_object(create_gimmicksnowspire_3232(3168, 1072), 2);
    add_object(create_gimmicksnowspire_3232(4528, 1136), 2);
    add_object(create_gimmicksnowspire_3232(4848, 1048), 2);
    add_object(create_gimmicksnowspire_3232(5112, 880), 2);
    add_object(create_gimmicksnowspire_3232(5352, 888), 2);
    add_object(create_gimmicksnowspire_3232(5856, 720), 2);
    add_object(create_bgsolarpanel_3233(2151, 1247), 2);
    add_object(create_bgsolarpanel_3233(2151, 1183), 2);
    add_object(create_bgsolarpanel_3233(2151, 1087), 2);
    add_object(create_bgsolarpanel_3233(2303, 1247), 2);
    add_object(create_bgsolarpanel_3233(2303, 1151), 2);
    add_object(create_bgsolarpanel_3233(2303, 1087), 2);
    add_object(create_bgsolarpanel_3233(855, 1383), 2);
    add_object(create_bgsolarpanel_3233(855, 1319), 2);
    add_object(create_bgsolarpanel_3233(855, 1223), 2);
    add_object(create_bgsolarpanel_3233(1007, 1383), 2);
    add_object(create_bgsolarpanel_3233(1007, 1287), 2);
    add_object(create_bgsolarpanel_3233(1007, 1223), 2);
    add_object(create_bgsolarpanel_3233(543, 1383), 2);
    add_object(create_bgsolarpanel_3233(543, 1319), 2);
    add_object(create_bgsolarpanel_3233(543, 1223), 2);
    add_object(create_bgsolarpanel_3233(695, 1383), 2);
    add_object(create_bgsolarpanel_3233(695, 1287), 2);
    add_object(create_bgsolarpanel_3233(695, 1223), 2);
    add_object(create_bgsolarpanel_3233(3743, 815), 2);
    add_object(create_bgsolarpanel_3233(3743, 751), 2);
    add_object(create_bgsolarpanel_3233(3951, 743), 2);
    add_object(create_bgsolarpanel_3233(3951, 679), 2);
    add_object(create_bgsolarpanel_3233(7023, 719), 2);
    add_object(create_bgsolarpanel_3233(7023, 655), 2);
    add_object(create_bgsolarpanel_3233(7159, 719), 2);
    add_object(create_bgsolarpanel_3233(7159, 655), 2);
    add_object(create_bgsolarpanel_3233(7023, 559), 2);
    add_object(create_bgsolarpanel_3233(7159, 559), 2);
    add_object(create_gimmicksnowspire_3232(8848, 1008), 2);
    add_object(create_gimmicksnakedrill_3234(10176, 360), 2);
    add_object(create_gimmicksnakedrill_3234(10176, 360), 2);
    add_object(create_gimmicksnakedrill_3234(10176, 360), 2);
    add_object(create_gimmicksnakedrill_3234(10176, 360), 2);
    add_object(create_gimmicksnakedrill_3234(10176, 360), 2);
    add_object(create_gimmicksnakedrill_3234(10176, 360), 2);
    add_object(create_gimmicksnakedrill_3234(10176, 360), 2);
    add_object(create_gimmicksnakedrill_3234(10176, 360), 2);
    add_object(create_gimmicksnakedrill_3234(10048, 360), 2);
    add_object(create_gimmicksnakedrill_3234(10048, 360), 2);
    add_object(create_gimmicksnakedrill_3234(10048, 360), 2);
    add_object(create_gimmicksnakedrill_3234(10048, 360), 2);
    add_object(create_gimmicksnakedrill_3234(10048, 360), 2);
    add_object(create_gimmicksnakedrill_3234(10048, 360), 2);
    add_object(create_gimmicksnakedrill_3234(10048, 360), 2);
    add_object(create_gimmicksnakedrill_3234(10048, 360), 2);
    add_object(create_gimmicksnakedrill_3234(9696, 1200), 2);
    add_object(create_gimmicksnakedrill_3234(9696, 1200), 2);
    add_object(create_gimmicksnakedrill_3234(9696, 1200), 2);
    add_object(create_gimmicksnakedrill_3234(9696, 1200), 2);
    add_object(create_gimmicksnakedrill_3234(9696, 1200), 2);
    add_object(create_gimmicksnakedrill_3234(9696, 1200), 2);
    add_object(create_gimmicksnakedrill_3234(9696, 1200), 2);
    add_object(create_gimmicksnakedrill_3234(9696, 1200), 2);
    add_object(create_gimmicksnakedrill_3234(9304, 1200), 2);
    add_object(create_gimmicksnakedrill_3234(9304, 1200), 2);
    add_object(create_gimmicksnakedrill_3234(9304, 1200), 2);
    add_object(create_gimmicksnakedrill_3234(9304, 1200), 2);
    add_object(create_gimmicksnakedrill_3234(9304, 1200), 2);
    add_object(create_gimmicksnakedrill_3234(9304, 1200), 2);
    add_object(create_gimmicksnakedrill_3234(9304, 1200), 2);
    add_object(create_gimmicksnakedrill_3234(9304, 1200), 2);
    add_object(create_gimmicksnakedrill_3234(1112, 1448), 2);
    add_object(create_gimmicksnakedrill_3234(1112, 1448), 2);
    add_object(create_gimmicksnakedrill_3234(1112, 1448), 2);
    add_object(create_gimmicksnakedrill_3234(1112, 1448), 2);
    add_object(create_gimmicksnakedrill_3234(1112, 1448), 2);
    add_object(create_gimmicksnakedrill_3234(1112, 1448), 2);
    add_object(create_gimmicksnakedrill_3234(1112, 1448), 2);
    add_object(create_gimmicksnakedrill_3234(1112, 1448), 2);
    add_object(create_gimmicksnakedrill_3234(640, 1448), 2);
    add_object(create_gimmicksnakedrill_3234(640, 1448), 2);
    add_object(create_gimmicksnakedrill_3234(640, 1448), 2);
    add_object(create_gimmicksnakedrill_3234(640, 1448), 2);
    add_object(create_gimmicksnakedrill_3234(640, 1448), 2);
    add_object(create_gimmicksnakedrill_3234(640, 1448), 2);
    add_object(create_gimmicksnakedrill_3234(640, 1448), 2);
    add_object(create_gimmicksnakedrill_3234(640, 1448), 2);
    add_object(create_bgsolarpanel_3233(10295, 783), 2);
    add_object(create_bgsolarpanel_3233(10295, 719), 2);
    add_object(create_bgsolarpanel_3233(10295, 623), 2);
    add_object(create_bgsolarpanel_3233(9895, 783), 2);
    add_object(create_bgsolarpanel_3233(9895, 687), 2);
    add_object(create_bgsolarpanel_3233(9895, 623), 2);
    add_object(create_gimmicksnowspire_3232(12040, 608), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_bgrocks13_3235(9528, 776), 3);
    add_background_object(create_bgrocks13_3235(9464, 776), 3);
    add_background_object(create_bgrocks13_3235(9400, 776), 3);
    add_background_object(create_bgrocks13_3235(9336, 776), 3);
    add_background_object(create_bgrocks1_3236(9336, 648), 3);
    add_background_object(create_bgrocks15_3237(9472, 720), 3);
    add_background_object(create_bgrocks15_3237(9352, 720), 3);
    add_background_object(create_bgrocks13_3235(6528, 1408), 3);
    add_background_object(create_bgrocks13_3235(6592, 1408), 3);
    add_background_object(create_bgrocks1_3236(6400, 1472), 3);
    add_background_object(create_bgrocks11_3238(6272, 1344), 3);
    add_background_object(create_bgrocks15_3237(6464, 1400), 3);
    add_background_object(create_bgrocks15_3237(6544, 1408), 3);
    add_background_object(create_bgrocks14_3239(7360, 960), 3);
    add_background_object(create_bgrocks1_3236(7424, 960), 3);
    add_background_object(create_bgrocks1_3236(7424, 1088), 3);
    add_background_object(create_bgrocks14_3239(7296, 1056), 3);
    add_background_object(create_bgrocks13_3235(7360, 1056), 3);
    add_background_object(create_bgrocks13_3235(7360, 1088), 3);
    add_background_object(create_bgrocks13_3235(7360, 1152), 3);
    add_background_object(create_bgrocks13_3235(7296, 1152), 3);
    add_background_object(create_bgrocks15_3237(7376, 1032), 3);
    add_background_object(create_bgrocks15_3237(7312, 1096), 3);
    add_background_object(create_bgrocks4_3240(6480, 280), 3);
    add_background_object(create_bgrocks2_3241(6608, 312), 3);
    add_background_object(create_bgrocks15_3237(6504, 296), 3);
    add_background_object(create_bgrocks4_3240(6656, 576), 3);
    add_background_object(create_bgrocks7_3242(6784, 608), 3);
    add_background_object(create_bgrocks15_3237(6672, 592), 3);
    add_background_object(create_bgrocks4_3240(4072, 808), 3);
    add_background_object(create_bgrocks2_3241(4200, 840), 3);
    add_background_object(create_bgrocks15_3237(4096, 824), 3);
    add_background_object(create_bgrocks3_3243(3720, 872), 3);
    add_background_object(create_bgrocks5_3244(3848, 840), 3);
    add_background_object(create_bgrocks15_3237(3824, 864), 3);
    add_background_object(create_bgsnow9_3245(4976, 544), 3);
    add_background_object(create_bgrocks13_3235(4992, 528), 3);
    add_background_object(create_bgrocks13_3235(5056, 528), 3);
    add_background_object(create_bgsnowslope2_3246(12360, 576), 3);
    add_background_object(create_bgrocks1_3236(12192, 448), 3);
    add_background_object(create_bgsnow1_3247(12192, 432), 3);
    add_background_object(create_bgsnow1_3247(12320, 432), 3);
    add_background_object(create_bgsnowslope1_3248(12360, 680), 3);
    add_background_object(create_bgrocks13_3235(8064, 320), 3);
    add_background_object(create_bgrocks13_3235(8064, 384), 3);
    add_background_object(create_bgrocks13_3235(8192, 544), 3);
    add_background_object(create_bgrocks13_3235(8256, 640), 3);
    add_background_object(create_bgrocks11_3238(11424, 896), 3);
    add_background_object(create_bgrocks11_3238(10912, 1152), 3);
    add_background_object(create_bgrocks11_3238(11168, 1024), 3);
    add_background_object(create_bgrocks6_3249(10528, 1240), 3);
    add_background_object(create_bgrocks3_3243(10656, 1176), 3);
    add_background_object(create_bgrocks1_3236(10528, 1280), 3);
    add_background_object(create_bgsnowslope1_3248(10312, 1320), 3);
    add_background_object(create_bgrocks11_3238(9856, 872), 3);
    add_background_object(create_bgrocks13_3235(10112, 1000), 3);
    add_background_object(create_bgrocks9_3250(10240, 1128), 3);
    add_background_object(create_bgrocks9_3250(10240, 1000), 3);
    add_background_object(create_bgrocks10_3251(10096, 1000), 3);
    add_background_object(create_bgsnowmound_3230(728, 1440), 3);
    add_background_object(create_bgsnowmound_3230(472, 1440), 3);
    add_background_object(create_bgsnowmound_3230(1200, 1440), 3);
    add_background_object(create_bgsnowmound_3230(944, 1440), 3);
    add_background_object(create_bgsnowmound_3230(10256, 352), 3);
    add_background_object(create_bgsnowmound_3230(10128, 352), 3);
    add_background_object(create_bgsnowmound_3230(10000, 352), 3);
    add_background_object(create_bgsnowmound_3230(9872, 352), 3);
    add_background_object(create_bgrocks13_3235(9632, 1280), 3);
    add_background_object(create_bgrocks13_3235(9696, 1280), 3);
    add_background_object(create_bgsnowmound_3230(9776, 1192), 3);
    add_background_object(create_bgsnowmound_3230(9520, 1192), 3);
    add_background_object(create_bgsnowmound_3230(9392, 1192), 3);
    add_background_object(create_bgsnowmound_3230(9136, 1192), 3);
    add_background_object(create_bgrocks1_3236(9504, 1344), 3);
    add_background_object(create_bgsnow1_3247(9632, 1272), 3);
    add_background_object(create_bgrocks11_3238(9376, 1216), 3);
    add_background_object(create_bgrocks9_3250(9592, 712), 3);
    add_background_object(create_bgsnow8_3252(6168, 192), 3);
    add_background_object(create_bgsnow8_3252(7544, 696), 3);
    add_background_object(create_bgsnow9_3245(7656, 696), 3);
    add_background_object(create_bgrocks13_3235(9272, 776), 3);
    add_background_object(create_bgrocks13_3235(9208, 776), 3);
    add_background_object(create_bgrocks11_3238(8944, 432), 3);
    add_background_object(create_bgrocks9_3250(6528, 1152), 3);
    add_background_object(create_bgsnow11_3253(7360, 944), 3);
    add_background_object(create_bgrocks11_3238(7808, 320), 3);
    add_background_object(create_bgrocks11_3238(7808, 448), 3);
    add_background_object(create_bgsnowslope2_3246(7864, 568), 3);
    add_background_object(create_bgsnowslope1_3248(7864, 752), 3);
    add_background_object(create_bgsnowslope1_3248(6312, 616), 3);
    add_background_object(create_bgsnowslope1_3248(1960, 1384), 3);
    add_background_object(create_bgrocks11_3238(1840, 152), 3);
    add_background_object(create_bgrocks9_3250(256, 1216), 3);
    add_background_object(create_bgrocks1_3236(1648, 1168), 3);
    add_background_object(create_bgrocks9_3250(1904, 1168), 3);
    add_background_object(create_bgrocks5_3244(1520, 1168), 3);
    add_background_object(create_bgrocks8_3254(1776, 1288), 3);
    add_background_object(create_bgrocks3_3243(1392, 1200), 3);
    add_background_object(create_bgrocks1_3236(-128, 664), 3);
    add_background_object(create_bgrocks1_3236(-128, 792), 3);
    add_background_object(create_bgrocks1_3236(128, 792), 3);
    add_background_object(create_bgrocks15_3237(1496, 1192), 3);
    add_background_object(create_bgrocks1_3236(128, 664), 3);
    add_background_object(create_bgsnow1_3247(0, 648), 3);
    add_background_object(create_bgsnow1_3247(128, 648), 3);
    add_background_object(create_bgsnow1_3247(-128, 648), 3);
    add_background_object(create_bgsnow1_3247(256, 648), 3);
    add_background_object(create_bgsnow5_3255(1520, 1160), 3);
    add_background_object(create_bgsnow6_3256(1392, 1192), 3);
    add_background_object(create_bgsnow1_3247(1648, 1160), 3);
    add_background_object(create_bgsnow1_3247(1776, 1160), 3);
    add_background_object(create_bgrock_3257(-416, 768), 3);
    add_background_object(create_bgrocks1_3236(512, 1472), 3);
    add_background_object(create_bgrocks1_3236(0, 1472), 3);
    add_background_object(create_bgrocks1_3236(256, 1472), 3);
    add_background_object(create_bgrocks1_3236(1280, 1472), 3);
    add_background_object(create_bgrocks1_3236(768, 1472), 3);
    add_background_object(create_bgrocks1_3236(1024, 1472), 3);
    add_background_object(create_bgrocks1_3236(1536, 1472), 3);
    add_background_object(create_bgrocks1_3236(1792, 1472), 3);
    add_background_object(create_bgrocks1_3236(2048, 1472), 3);
    add_background_object(create_bgrocks1_3236(2048, 1344), 3);
    add_background_object(create_bgsnow1_3247(2048, 1328), 3);
    add_background_object(create_bgsnow1_3247(2176, 1328), 3);
    add_background_object(create_bgrocks1_3236(2304, 1472), 3);
    add_background_object(create_bgrocks1_3236(2304, 1344), 3);
    add_background_object(create_bgsnow1_3247(2304, 1328), 3);
    add_background_object(create_bgsnow1_3247(2432, 1328), 3);
    add_background_object(create_bgrocks1_3236(0, 1344), 3);
    add_background_object(create_bgrocks1_3236(0, 1216), 3);
    add_background_object(create_bgrocks6_3249(1264, 1264), 3);
    add_background_object(create_bgsnow1_3247(128, 1208), 3);
    add_background_object(create_bgsnowflat_3258(0, 1208), 3);
    add_background_object(create_bgsnow1_3247(256, 1456), 3);
    add_background_object(create_bgsnow1_3247(384, 1456), 3);
    add_background_object(create_bgsnow1_3247(512, 1456), 3);
    add_background_object(create_bgsnow1_3247(640, 1456), 3);
    add_background_object(create_bgsnow1_3247(768, 1456), 3);
    add_background_object(create_bgsnow1_3247(896, 1456), 3);
    add_background_object(create_bgsnow1_3247(1024, 1456), 3);
    add_background_object(create_bgsnow1_3247(1152, 1456), 3);
    add_background_object(create_bgsnow1_3247(1280, 1456), 3);
    add_background_object(create_bgsnow1_3247(1408, 1456), 3);
    add_background_object(create_bgsnow1_3247(1536, 1456), 3);
    add_background_object(create_bgsnow1_3247(1664, 1456), 3);
    add_background_object(create_bgsnow1_3247(1792, 1456), 3);
    add_background_object(create_bgsnow1_3247(1920, 1456), 3);
    add_background_object(create_bgrocks8_3254(1648, 1288), 3);
    add_background_object(create_bgrocks8_3254(1392, 1320), 3);
    add_background_object(create_bgrocks8_3254(1264, 1320), 3);
    add_background_object(create_bgsnow7_3259(1264, 1256), 3);
    add_background_object(create_bgrocks8_3254(256, 912), 3);
    add_background_object(create_bgrocks8_3254(128, 912), 3);
    add_background_object(create_bgrocks8_3254(0, 912), 3);
    add_background_object(create_bgrocks8_3254(-128, 912), 3);
    add_background_object(create_bgrocks8_3254(1520, 1288), 3);
    add_background_object(create_bgsnow8_3252(1904, 1160), 3);
    add_background_object(create_bgsnow9_3245(1248, 1288), 3);
    add_background_object(create_bgsnow8_3252(256, 1208), 3);
    add_background_object(create_bgrocks9_3250(256, 1344), 3);
    add_background_object(create_bgrocks10_3251(2032, 1344), 3);
    add_background_object(create_bgsnow9_3245(2032, 1328), 3);
    add_background_object(create_bgrocks9_3250(384, 664), 3);
    add_background_object(create_bgsnow8_3252(384, 648), 3);
    add_background_object(create_bgrocks1_3236(2560, 1472), 3);
    add_background_object(create_bgrocks1_3236(2560, 1344), 3);
    add_background_object(create_bgsnow1_3247(2560, 1328), 3);
    add_background_object(create_bgsnow1_3247(2688, 1328), 3);
    add_background_object(create_bgrocks1_3236(2816, 1344), 3);
    add_background_object(create_bgrocks1_3236(2816, 1216), 3);
    add_background_object(create_bgsnow1_3247(2816, 1200), 3);
    add_background_object(create_bgsnow1_3247(2944, 1200), 3);
    add_background_object(create_bgrocks10_3251(2800, 1216), 3);
    add_background_object(create_bgsnow9_3245(2800, 1200), 3);
    add_background_object(create_bgrocks1_3236(2816, 1472), 3);
    add_background_object(create_bgrocks1_3236(3072, 1344), 3);
    add_background_object(create_bgrocks1_3236(3072, 1216), 3);
    add_background_object(create_bgsnow1_3247(3072, 1200), 3);
    add_background_object(create_bgsnow1_3247(3200, 1200), 3);
    add_background_object(create_bgrocks1_3236(3072, 1472), 3);
    add_background_object(create_bgrocks1_3236(3328, 1384), 3);
    add_background_object(create_bgrocks1_3236(3328, 1256), 3);
    add_background_object(create_bgsnow1_3247(3328, 1240), 3);
    add_background_object(create_bgsnow1_3247(3456, 1240), 3);
    add_background_object(create_bgsnow8_3252(3328, 1200), 3);
    add_background_object(create_bgrocks1_3236(3584, 1384), 3);
    add_background_object(create_bgrocks1_3236(3584, 1256), 3);
    add_background_object(create_bgsnow1_3247(3584, 1240), 3);
    add_background_object(create_bgsnow1_3247(3712, 1240), 3);
    add_background_object(create_bgrocks1_3236(4096, 1384), 3);
    add_background_object(create_bgrocks1_3236(4096, 1256), 3);
    add_background_object(create_bgsnow1_3247(4096, 1240), 3);
    add_background_object(create_bgsnow1_3247(4224, 1240), 3);
    add_background_object(create_bgrocks1_3236(4352, 1344), 3);
    add_background_object(create_bgrocks1_3236(4352, 1216), 3);
    add_background_object(create_bgsnow1_3247(4352, 1200), 3);
    add_background_object(create_bgsnow1_3247(4480, 1200), 3);
    add_background_object(create_bgrocks1_3236(4352, 1472), 3);
    add_background_object(create_bgsnow9_3245(4336, 1200), 3);
    add_background_object(create_bgrocks1_3236(3840, 1384), 3);
    add_background_object(create_bgrocks1_3236(3840, 1256), 3);
    add_background_object(create_bgsnow1_3247(3840, 1240), 3);
    add_background_object(create_bgsnow1_3247(3968, 1240), 3);
    add_background_object(create_bgrocks3_3243(1840, 24), 3);
    add_background_object(create_bgrocks2_3241(1968, 24), 3);
    add_background_object(create_bgsnow6_3256(1840, 16), 3);
    add_background_object(create_bgsnow3_3260(1968, 16), 3);
    add_background_object(create_bgrocks9_3250(2096, 88), 3);
    add_background_object(create_bgrocks10_3251(1824, 88), 3);
    add_background_object(create_bgsnow8_3252(2096, 80), 3);
    add_background_object(create_bgsnow9_3245(1824, 80), 3);
    add_background_object(create_bgrocks10_3251(1824, 152), 3);
    add_background_object(create_bgrocks9_3250(2096, 152), 3);
    add_background_object(create_bgrocks11_3238(1840, 280), 3);
    add_background_object(create_bgrocks10_3251(1824, 280), 3);
    add_background_object(create_bgrocks9_3250(2096, 280), 3);
    add_background_object(create_bgrocks1_3236(4608, 1216), 3);
    add_background_object(create_bgrocks1_3236(4864, 1088), 3);
    add_background_object(create_bgrocks1_3236(4864, 960), 3);
    add_background_object(create_bgsnow1_3247(4864, 944), 3);
    add_background_object(create_bgsnow1_3247(4992, 944), 3);
    add_background_object(create_bgsnow1_3247(4608, 1200), 3);
    add_background_object(create_bgsnow1_3247(4736, 1200), 3);
    add_background_object(create_bgrocks10_3251(4848, 960), 3);
    add_background_object(create_bgsnow9_3245(4848, 944), 3);
    add_background_object(create_bgrocks1_3236(4608, 1344), 3);
    add_background_object(create_bgrocks1_3236(4864, 1344), 3);
    add_background_object(create_bgrocks10_3251(4848, 1088), 3);
    add_background_object(create_bgrocks1_3236(4864, 1216), 3);
    add_background_object(create_bgrocks1_3236(5120, 1088), 3);
    add_background_object(create_bgrocks1_3236(5120, 960), 3);
    add_background_object(create_bgsnow1_3247(5120, 944), 3);
    add_background_object(create_bgsnow1_3247(5248, 944), 3);
    add_background_object(create_bgrocks1_3236(5120, 1344), 3);
    add_background_object(create_bgrocks1_3236(5120, 1216), 3);
    add_background_object(create_bgrocks1_3236(5376, 1088), 3);
    add_background_object(create_bgrocks1_3236(5376, 960), 3);
    add_background_object(create_bgsnow1_3247(5376, 944), 3);
    add_background_object(create_bgsnow1_3247(5504, 944), 3);
    add_background_object(create_bgrocks1_3236(5376, 1344), 3);
    add_background_object(create_bgrocks1_3236(5376, 1216), 3);
    add_background_object(create_bgrocks1_3236(5632, 960), 3);
    add_background_object(create_bgrocks1_3236(5632, 832), 3);
    add_background_object(create_bgsnow1_3247(5632, 816), 3);
    add_background_object(create_bgsnow1_3247(5760, 816), 3);
    add_background_object(create_bgrocks10_3251(5616, 832), 3);
    add_background_object(create_bgsnow9_3245(5616, 816), 3);
    add_background_object(create_bgrocks1_3236(5632, 1088), 3);
    add_background_object(create_bgrocks1_3236(5888, 832), 3);
    add_background_object(create_bgrocks1_3236(5888, 704), 3);
    add_background_object(create_bgsnow1_3247(5888, 688), 3);
    add_background_object(create_bgsnow1_3247(6016, 688), 3);
    add_background_object(create_bgrocks10_3251(5872, 704), 3);
    add_background_object(create_bgsnow9_3245(5872, 688), 3);
    add_background_object(create_bgrocks1_3236(5888, 960), 3);
    add_background_object(create_bgrocks1_3236(5888, 1088), 3);
    add_background_object(create_bgrocks1_3236(5632, 1216), 3);
    add_background_object(create_bgrocks1_3236(-568, 1088), 3);
    add_background_object(create_bgrocks10_3251(-536, 1120), 3);
    add_background_object(create_bgrocks11_3238(-568, 1136), 3);
    add_background_object(create_bgrocks2_3241(-528, 1120), 3);
    add_background_object(create_bgrocks3_3243(-536, 1128), 3);
    add_background_object(create_bgrocks4_3240(-536, 1136), 3);
    add_background_object(create_bgrocks5_3244(-528, 1136), 3);
    add_background_object(create_bgrocks6_3249(-544, 1120), 3);
    add_background_object(create_bgrocks7_3242(-560, 1112), 3);
    add_background_object(create_bgrocks8_3254(-552, 1128), 3);
    add_background_object(create_bgrocks9_3250(-520, 1112), 3);
    add_background_object(create_bgsnow1_3247(-544, 1136), 3);
    add_background_object(create_bgsnow1_3247(-512, 1136), 3);
    add_background_object(create_bgsnow2_3261(-528, 1144), 3);
    add_background_object(create_bgsnow3_3260(-520, 1128), 3);
    add_background_object(create_bgsnow4_3262(-520, 1136), 3);
    add_background_object(create_bgsnow5_3255(-512, 1136), 3);
    add_background_object(create_bgsnow6_3256(-512, 1120), 3);
    add_background_object(create_bgsnow7_3259(-520, 1128), 3);
    add_background_object(create_bgsnow8_3252(-472, 1136), 3);
    add_background_object(create_bgsnow9_3245(-456, 1144), 3);
    add_background_object(create_bgrocks9_3250(384, 792), 3);
    add_background_object(create_bgrocks1_3236(1384, 856), 3);
    add_background_object(create_bgrocks10_3251(1368, 856), 3);
    add_background_object(create_bgrocks9_3250(1640, 856), 3);
    add_background_object(create_bgrocks8_3254(1384, 976), 3);
    add_background_object(create_bgrocks8_3254(1512, 976), 3);
    add_background_object(create_bgsnow1_3247(1384, 840), 3);
    add_background_object(create_bgsnow8_3252(1640, 840), 3);
    add_background_object(create_bgsnow9_3245(1368, 840), 3);
    add_background_object(create_bgsnow1_3247(1512, 840), 3);
    add_background_object(create_bgrocks1_3236(1736, 816), 3);
    add_background_object(create_bgrocks10_3251(1720, 816), 3);
    add_background_object(create_bgrocks9_3250(1992, 816), 3);
    add_background_object(create_bgrocks1_3236(1736, 688), 3);
    add_background_object(create_bgrocks10_3251(1720, 688), 3);
    add_background_object(create_bgrocks9_3250(1992, 688), 3);
    add_background_object(create_bgrocks8_3254(1864, 936), 3);
    add_background_object(create_bgrocks8_3254(1736, 936), 3);
    add_background_object(create_bgrocks1_3236(1736, 560), 3);
    add_background_object(create_bgrocks9_3250(1992, 560), 3);
    add_background_object(create_bgrocks1_3236(1480, 560), 3);
    add_background_object(create_bgrocks8_3254(1608, 672), 3);
    add_background_object(create_bgrocks8_3254(1480, 672), 3);
    add_background_object(create_bgrocks10_3251(1464, 560), 3);
    add_background_object(create_bgrocks1_3236(1736, 432), 3);
    add_background_object(create_bgrocks9_3250(1992, 432), 3);
    add_background_object(create_bgrocks1_3236(1480, 432), 3);
    add_background_object(create_bgrocks10_3251(1464, 432), 3);
    add_background_object(create_bgrocks1_3236(6144, 832), 3);
    add_background_object(create_bgrocks1_3236(6144, 704), 3);
    add_background_object(create_bgsnow1_3247(6144, 688), 3);
    add_background_object(create_bgsnow1_3247(6272, 688), 3);
    add_background_object(create_bgrocks1_3236(6144, 960), 3);
    add_background_object(create_bgrocks1_3236(6400, 704), 3);
    add_background_object(create_bgrocks1_3236(6400, 576), 3);
    add_background_object(create_bgsnow1_3247(6400, 560), 3);
    add_background_object(create_bgsnow1_3247(6528, 560), 3);
    add_background_object(create_bgrocks1_3236(6400, 832), 3);
    add_background_object(create_bgrocks10_3251(6384, 576), 3);
    add_background_object(create_bgsnow9_3245(6384, 560), 3);
    add_background_object(create_bgsnow6_3256(3720, 864), 3);
    add_background_object(create_bgrocks6_3249(3592, 936), 3);
    add_background_object(create_bgrocks8_3254(3720, 992), 3);
    add_background_object(create_bgrocks8_3254(3592, 992), 3);
    add_background_object(create_bgsnow7_3259(3592, 928), 3);
    add_background_object(create_bgsnow9_3245(3576, 960), 3);
    add_background_object(create_bgsnow5_3255(3848, 832), 3);
    add_background_object(create_bgrocks8_3254(3848, 960), 3);
    add_background_object(create_bgrocks9_3250(3976, 840), 3);
    add_background_object(create_bgsnow8_3252(3976, 832), 3);
    add_background_object(create_bgrocks10_3251(4056, 808), 3);
    add_background_object(create_bgsnow9_3245(4056, 792), 3);
    add_background_object(create_bgsnow2_3261(4072, 792), 3);
    add_background_object(create_bgrocks7_3242(4328, 904), 3);
    add_background_object(create_bgsnow3_3260(4200, 824), 3);
    add_background_object(create_bgrocks8_3254(4072, 920), 3);
    add_background_object(create_bgrocks8_3254(4200, 952), 3);
    add_background_object(create_bgrocks8_3254(4328, 952), 3);
    add_background_object(create_bgsnow4_3262(4328, 888), 3);
    add_background_object(create_bgsnow8_3252(4456, 920), 3);
    add_background_object(create_bgrocks10_3251(6464, 280), 3);
    add_background_object(create_bgsnow9_3245(6464, 264), 3);
    add_background_object(create_bgsnow2_3261(6480, 264), 3);
    add_background_object(create_bgrocks7_3242(6736, 376), 3);
    add_background_object(create_bgsnow3_3260(6608, 296), 3);
    add_background_object(create_bgrocks8_3254(6480, 392), 3);
    add_background_object(create_bgrocks8_3254(6608, 424), 3);
    add_background_object(create_bgrocks8_3254(6736, 424), 3);
    add_background_object(create_bgsnow4_3262(6736, 360), 3);
    add_background_object(create_bgsnow8_3252(6864, 392), 3);
    add_background_object(create_bgsnow2_3261(6656, 560), 3);
    add_background_object(create_bgsnow4_3262(6784, 592), 3);
    add_background_object(create_bgrocks9_3250(6656, 704), 3);
    add_background_object(create_bgsnow8_3252(6912, 624), 3);
    add_background_object(create_bgrocks9_3250(6656, 832), 3);
    add_background_object(create_bgrocks8_3254(6784, 664), 3);
    add_background_object(create_bgrocks8_3254(6656, 696), 3);
    add_background_object(create_bgrocks1_3236(6984, 816), 3);
    add_background_object(create_bgrocks10_3251(6968, 816), 3);
    add_background_object(create_bgrocks9_3250(7240, 816), 3);
    add_background_object(create_bgsnow1_3247(6984, 808), 3);
    add_background_object(create_bgsnow1_3247(7112, 808), 3);
    add_background_object(create_bgsnow8_3252(7240, 808), 3);
    add_background_object(create_bgsnow9_3245(6968, 808), 3);
    add_background_object(create_bgrocks8_3254(6984, 936), 3);
    add_background_object(create_bgrocks8_3254(7112, 936), 3);
    add_background_object(create_bgrocks1_3236(7424, 832), 3);
    add_background_object(create_bgrocks1_3236(7456, 448), 3);
    add_background_object(create_bgrocks1_3236(7456, 320), 3);
    add_background_object(create_bgrocks1_3236(7424, 64), 3);
    add_background_object(create_bgrocks1_3236(7168, 64), 3);
    add_background_object(create_bgrocks1_3236(7168, -64), 3);
    add_background_object(create_bgrocks1_3236(7424, -64), 3);
    add_background_object(create_bgrocks10_3251(7152, 64), 3);
    add_background_object(create_bgrocks10_3251(7152, -64), 3);
    add_background_object(create_bgrocks8_3254(7168, 184), 3);
    add_background_object(create_bgrocks8_3254(7296, 184), 3);
    add_background_object(create_bgrocks10_3251(7440, 320), 3);
    add_background_object(create_bgrocks10_3251(7440, 448), 3);
    add_background_object(create_bgrocks10_3251(7408, 832), 3);
    add_background_object(create_bgrocks1_3236(6400, 960), 3);
    add_background_object(create_bgsnow1_3247(7424, 824), 3);
    add_background_object(create_bgsnow1_3247(7552, 824), 3);
    add_background_object(create_bgsnow9_3245(7408, 824), 3);
    add_background_object(create_bgrocks1_3236(7936, 448), 3);
    add_background_object(create_bgrocks12_3263(8192, 448), 3);
    add_background_object(create_bgrocks1_3236(7936, 704), 3);
    add_background_object(create_bgrocks1_3236(7936, 576), 3);
    add_background_object(create_bgrocks1_3236(7936, 832), 3);
    add_background_object(create_bgrocks1_3236(7936, 960), 3);
    add_background_object(create_bgrocks1_3236(7680, 832), 3);
    add_background_object(create_bgrocks1_3236(7680, 960), 3);
    add_background_object(create_bgsnow1_3247(7680, 824), 3);
    add_background_object(create_bgsnow1_3247(7808, 824), 3);
    add_background_object(create_bgrocks1_3236(6400, 1088), 3);
    add_background_object(create_bgrocks4_3240(6656, 1048), 3);
    add_background_object(create_bgsnow2_3261(6656, 1032), 3);
    add_background_object(create_bgrocks7_3242(6784, 1080), 3);
    add_background_object(create_bgsnow4_3262(6784, 1064), 3);
    add_background_object(create_bgsnow8_3252(6912, 1096), 3);
    add_background_object(create_bgrocks9_3250(6656, 960), 3);
    add_background_object(create_bgrocks6_3249(7168, 1152), 3);
    add_background_object(create_bgsnow7_3259(7168, 1136), 3);
    add_background_object(create_bgsnow9_3245(7152, 1168), 3);
    add_background_object(create_bgrocks8_3254(7168, 1200), 3);
    add_background_object(create_bgrocks8_3254(7424, 1200), 3);
    add_background_object(create_bgrocks1_3236(6144, 1088), 3);
    add_background_object(create_bgrocks1_3236(5888, 1216), 3);
    add_background_object(create_bgrocks1_3236(6144, 1216), 3);
    add_background_object(create_bgrocks1_3236(6144, 1344), 3);
    add_background_object(create_bgrocks1_3236(6144, 1472), 3);
    add_background_object(create_bgrocks1_3236(4608, 1472), 3);
    add_background_object(create_bgrocks1_3236(3328, 1512), 3);
    add_background_object(create_bgrocks1_3236(3584, 1512), 3);
    add_background_object(create_bgrocks1_3236(4096, 1512), 3);
    add_background_object(create_bgrocks1_3236(3840, 1512), 3);
    add_background_object(create_bgrocks1_3236(4864, 1472), 3);
    add_background_object(create_bgrocks1_3236(5120, 1472), 3);
    add_background_object(create_bgrocks1_3236(5376, 1472), 3);
    add_background_object(create_bgrocks1_3236(5632, 1344), 3);
    add_background_object(create_bgrocks1_3236(5888, 1344), 3);
    add_background_object(create_bgrocks1_3236(5632, 1472), 3);
    add_background_object(create_bgrocks1_3236(5888, 1472), 3);
    add_background_object(create_bgrocks1_3236(6656, 1472), 3);
    add_background_object(create_bgrocks1_3236(6912, 1472), 3);
    add_background_object(create_bgrocks1_3236(7168, 1472), 3);
    add_background_object(create_bgrocks1_3236(7424, 1472), 3);
    add_background_object(create_bgsnow1_3247(6656, 1456), 3);
    add_background_object(create_bgsnow1_3247(6784, 1456), 3);
    add_background_object(create_bgrocks9_3250(6656, 1408), 3);
    add_background_object(create_bgsnow1_3247(6912, 1456), 3);
    add_background_object(create_bgsnow1_3247(7040, 1456), 3);
    add_background_object(create_bgsnow1_3247(7168, 1456), 3);
    add_background_object(create_bgsnow1_3247(7296, 1456), 3);
    add_background_object(create_bgsnow1_3247(7424, 1456), 3);
    add_background_object(create_bgsnow1_3247(7552, 1456), 3);
    add_background_object(create_bgrocks8_3254(7552, 1200), 3);
    add_background_object(create_bgrocks9_3250(7680, 1088), 3);
    add_background_object(create_bgrocks8_3254(7680, 1080), 3);
    add_background_object(create_bgrocks8_3254(7808, 1080), 3);
    add_background_object(create_bgrocks8_3254(7936, 1080), 3);
    add_background_object(create_bgrocks8_3254(8064, 1080), 3);
    add_background_object(create_bgrocks9_3250(7680, 1472), 3);
    add_background_object(create_bgsnow8_3252(7680, 1456), 3);
    add_background_object(create_bgrocks1_3236(8224, 1344), 3);
    add_background_object(create_bgrocks1_3236(8224, 1216), 3);
    add_background_object(create_bgrocks10_3251(8208, 1216), 3);
    add_background_object(create_bgsnow9_3245(8208, 1208), 3);
    add_background_object(create_bgrocks10_3251(8208, 1344), 3);
    add_background_object(create_bgrocks1_3236(8224, 1472), 3);
    add_background_object(create_bgrocks10_3251(8208, 1472), 3);
    add_background_object(create_bgrocks9_3250(8192, 960), 3);
    add_background_object(create_bgrocks1_3236(8192, 832), 3);
    add_background_object(create_bgrocks13_3235(8192, 576), 3);
    add_background_object(create_bgrocks8_3254(8320, 952), 3);
    add_background_object(create_bgrocks8_3254(8192, 952), 3);
    add_background_object(create_bgrocks8_3254(7424, 184), 3);
    add_background_object(create_bgrocks8_3254(7552, 184), 3);
    add_background_object(create_bgrocks10_3251(7792, 320), 3);
    add_background_object(create_bgrocks10_3251(7792, 448), 3);
    add_background_object(create_bgrocks9_3250(7712, 320), 3);
    add_background_object(create_bgrocks9_3250(7712, 448), 3);
    add_background_object(create_bgsnow1_3247(7456, 304), 3);
    add_background_object(create_bgsnow1_3247(7584, 304), 3);
    add_background_object(create_bgsnow9_3245(7440, 304), 3);
    add_background_object(create_bgsnow8_3252(7712, 304), 3);
    add_background_object(create_bgsnow1_3247(7808, 304), 3);
    add_background_object(create_bgsnow9_3245(7792, 304), 3);
    add_background_object(create_bgrocks9_3250(7680, 64), 3);
    add_background_object(create_bgrocks9_3250(7680, -64), 3);
    add_background_object(create_bgrocks12_3263(8256, 544), 3);
    add_background_object(create_bgrocks12_3263(8320, 640), 3);
    add_background_object(create_bgrocks13_3235(8192, 640), 3);
    add_background_object(create_bgrocks11_3238(8064, 704), 3);
    add_background_object(create_bgrocks14_3239(-424, 1112), 3);
    add_background_object(create_bgrocks12_3263(-472, 1104), 3);
    add_background_object(create_bgrocks13_3235(-560, 1128), 3);
    add_background_object(create_bgrocks13_3235(8320, 736), 3);
    add_background_object(create_bgrocks13_3235(8320, 768), 3);
    add_background_object(create_bgrocks12_3263(8384, 736), 3);
    add_background_object(create_bgrocks7_3242(8576, 896), 3);
    add_background_object(create_bgrocks2_3241(8448, 832), 3);
    add_background_object(create_bgsnow3_3260(8448, 816), 3);
    add_background_object(create_bgrocks8_3254(8448, 952), 3);
    add_background_object(create_bgrocks8_3254(8576, 952), 3);
    add_background_object(create_bgsnow4_3262(8576, 880), 3);
    add_background_object(create_bgsnow8_3252(8704, 912), 3);
    add_background_object(create_bgrocks8_3254(7296, 1200), 3);
    add_background_object(create_bgsnow11_3253(7296, 1040), 3);
    add_background_object(create_bgrocks11_3238(6272, 1216), 3);
    add_background_object(create_bgrocks8_3254(6528, 1208), 3);
    add_background_object(create_bgsnow8_3252(6656, 1392), 3);
    add_background_object(create_bgrocks1_3236(8480, 1344), 3);
    add_background_object(create_bgrocks1_3236(8480, 1216), 3);
    add_background_object(create_bgrocks1_3236(8480, 1472), 3);
    add_background_object(create_bgrocks1_3236(8736, 1344), 3);
    add_background_object(create_bgrocks1_3236(8736, 1216), 3);
    add_background_object(create_bgrocks1_3236(8736, 1472), 3);
    add_background_object(create_bgsnow1_3247(8736, 1208), 3);
    add_background_object(create_bgrocks1_3236(8992, 1344), 3);
    add_background_object(create_bgrocks1_3236(8992, 1216), 3);
    add_background_object(create_bgrocks1_3236(8992, 1472), 3);
    add_background_object(create_bgrocks11_3238(8864, 1088), 3);
    add_background_object(create_bgrocks10_3251(8848, 1088), 3);
    add_background_object(create_bgsnow1_3247(9120, 1208), 3);
    add_background_object(create_bgrocks9_3250(9120, 1088), 3);
    add_background_object(create_bgsnow1_3247(8864, 1072), 3);
    add_background_object(create_bgsnow1_3247(8992, 1072), 3);
    add_background_object(create_bgsnow8_3252(9120, 1072), 3);
    add_background_object(create_bgsnow9_3245(8848, 1072), 3);
    add_background_object(create_bgsnowslope1_3248(8984, 344), 3);
    add_background_object(create_bgsnow1_3247(8944, 416), 3);
    add_background_object(create_bgrocks1_3236(9072, 304), 3);
    add_background_object(create_bgsnow1_3247(9072, 288), 3);
    add_background_object(create_bgsnow1_3247(9200, 288), 3);
    add_background_object(create_bgrocks10_3251(9056, 304), 3);
    add_background_object(create_bgsnow9_3245(9056, 288), 3);
    add_background_object(create_bgrocks10_3251(8928, 432), 3);
    add_background_object(create_bgsnow9_3245(8928, 416), 3);
    add_background_object(create_bgrocks9_3250(9200, 432), 3);
    add_background_object(create_bgrocks8_3254(9200, 424), 3);
    add_background_object(create_bgrocks8_3254(8944, 552), 3);
    add_background_object(create_bgrocks8_3254(9072, 552), 3);
    add_background_object(create_bgrocks9_3250(9328, 304), 3);
    add_background_object(create_bgsnow8_3252(9328, 288), 3);
    add_background_object(create_bgsnowslope1_3248(9248, 696), 3);
    add_background_object(create_bgsnow1_3247(9208, 768), 3);
    add_background_object(create_bgsnow1_3247(9336, 632), 3);
    add_background_object(create_bgsnow1_3247(9464, 632), 3);
    add_background_object(create_bgrocks10_3251(9320, 648), 3);
    add_background_object(create_bgsnow9_3245(9320, 632), 3);
    add_background_object(create_bgsnow9_3245(9064, 768), 3);
    add_background_object(create_bgrocks8_3254(9464, 824), 3);
    add_background_object(create_bgrocks8_3254(9208, 824), 3);
    add_background_object(create_bgrocks8_3254(9336, 824), 3);
    add_background_object(create_bgrocks9_3250(9592, 648), 3);
    add_background_object(create_bgsnow8_3252(9592, 632), 3);
    add_background_object(create_bgrocks13_3235(9144, 776), 3);
    add_background_object(create_bgrocks13_3235(9080, 776), 3);
    add_background_object(create_bgsnow1_3247(9080, 768), 3);
    add_background_object(create_bgrocks8_3254(9080, 824), 3);
    add_background_object(create_bgspiralslide_3264(1656, 936), 3);
    add_background_object(create_bgspiralslidetop_3265(1640, 840), 3);
    add_background_object(create_bgspiralslidebottom_3266(1656, 1080), 3);
    add_background_object(create_bgspiralslide_3264(7728, 400), 3);
    add_background_object(create_bgspiralslide_3264(7728, 544), 3);
    add_background_object(create_bgspiralslidetop_3265(7712, 304), 3);
    add_background_object(create_bgspiralslidebottom_3266(7728, 688), 3);
    add_background_object(create_bgspiralslide_3264(9344, 384), 3);
    add_background_object(create_bgspiralslidetop_3265(9328, 288), 3);
    add_background_object(create_bgspiralslidebottom_3266(9344, 528), 3);
    add_background_object(create_bgrocks1_3236(9424, 304), 3);
    add_background_object(create_bgrocks10_3251(9408, 304), 3);
    add_background_object(create_bgrocks9_3250(9680, 304), 3);
    add_background_object(create_bgrocks1_3236(9424, 176), 3);
    add_background_object(create_bgrocks10_3251(9408, 176), 3);
    add_background_object(create_bgrocks9_3250(9680, 176), 3);
    add_background_object(create_bgrocks1_3236(9424, 48), 3);
    add_background_object(create_bgrocks10_3251(9408, 48), 3);
    add_background_object(create_bgrocks9_3250(9680, 48), 3);
    add_background_object(create_bgrocks1_3236(9424, -80), 3);
    add_background_object(create_bgrocks10_3251(9408, -80), 3);
    add_background_object(create_bgrocks9_3250(9680, -80), 3);
    add_background_object(create_bgrocks8_3254(9424, 424), 3);
    add_background_object(create_bgrocks8_3254(9552, 424), 3);
    add_background_object(create_bgrocks8_3254(7544, 704), 3);
    add_background_object(create_bgsnow9_3245(7528, 696), 3);
    add_background_object(create_bgsnow8_3252(7672, 696), 3);
    add_background_object(create_bgsnow8_3252(6184, 192), 3);
    add_background_object(create_bgsnow9_3245(6296, 192), 3);
    add_background_object(create_bgrocks8_3254(6184, 200), 3);
    add_background_object(create_bgsnow9_3245(6168, 192), 3);
    add_background_object(create_bgsnow8_3252(6312, 192), 3);
    add_background_object(create_bgrocks1_3236(5896, 128), 3);
    add_background_object(create_bgrocks10_3251(5880, 128), 3);
    add_background_object(create_bgrocks9_3250(6152, 128), 3);
    add_background_object(create_bgrocks1_3236(5896, 0), 3);
    add_background_object(create_bgrocks10_3251(5880, 0), 3);
    add_background_object(create_bgrocks9_3250(6152, 0), 3);
    add_background_object(create_bgrocks8_3254(6024, 248), 3);
    add_background_object(create_bgrocks8_3254(5896, 248), 3);
    add_background_object(create_bgrocks1_3236(9248, 1344), 3);
    add_background_object(create_bgrocks1_3236(9248, 1216), 3);
    add_background_object(create_bgrocks1_3236(9248, 1472), 3);
    add_background_object(create_bgsnow1_3247(9248, 1208), 3);
    add_background_object(create_bgsnow1_3247(9376, 1208), 3);
    add_background_object(create_bgrocks1_3236(9504, 1472), 3);
    add_background_object(create_bgsnow1_3247(9504, 1208), 3);
    add_background_object(create_bgrocks1_3236(9760, 1344), 3);
    add_background_object(create_bgrocks1_3236(9760, 1216), 3);
    add_background_object(create_bgrocks1_3236(9760, 1472), 3);
    add_background_object(create_bgsnow1_3247(9760, 1208), 3);
    add_background_object(create_bgsnow1_3247(9888, 1208), 3);
    add_background_object(create_bgrocks1_3236(10240, 872), 3);
    add_background_object(create_bgsnow1_3247(10240, 856), 3);
    add_background_object(create_bgsnow1_3247(10368, 856), 3);
    add_background_object(create_bgrocks10_3251(9840, 872), 3);
    add_background_object(create_bgsnow9_3245(9840, 856), 3);
    add_background_object(create_bgrocks9_3250(10496, 872), 3);
    add_background_object(create_bgsnow8_3252(10496, 856), 3);
    add_background_object(create_bgrocks8_3254(10240, 992), 3);
    add_background_object(create_bgrocks8_3254(10368, 992), 3);
    add_background_object(create_bgrocks8_3254(9856, 992), 3);
    add_background_object(create_bgrocks10_3251(9744, 1216), 3);
    add_background_object(create_bgrocks9_3250(9632, 1216), 3);
    add_background_object(create_bgsnow9_3245(9744, 1208), 3);
    add_background_object(create_bgsnow8_3252(9632, 1208), 3);
    add_background_object(create_bgrocks1_3236(10112, 384), 3);
    add_background_object(create_bgsnow1_3247(10112, 368), 3);
    add_background_object(create_bgsnow1_3247(10240, 368), 3);
    add_background_object(create_bgrocks10_3251(9840, 384), 3);
    add_background_object(create_bgsnow9_3245(9840, 368), 3);
    add_background_object(create_bgrocks9_3250(10368, 384), 3);
    add_background_object(create_bgsnow8_3252(10368, 368), 3);
    add_background_object(create_bgrocks8_3254(10112, 504), 3);
    add_background_object(create_bgrocks8_3254(10240, 504), 3);
    add_background_object(create_bgrocks1_3236(9856, 384), 3);
    add_background_object(create_bgsnow1_3247(9856, 368), 3);
    add_background_object(create_bgsnow1_3247(9984, 368), 3);
    add_background_object(create_bgrocks8_3254(9856, 504), 3);
    add_background_object(create_bgrocks8_3254(9984, 504), 3);
    add_background_object(create_bgrocks9_3250(10016, 1216), 3);
    add_background_object(create_bgsnow8_3252(10016, 1208), 3);
    add_background_object(create_bgrocks1_3236(10016, 1408), 3);
    add_background_object(create_bgspiralslidetop_3265(10016, 1208), 3);
    add_background_object(create_bgspiralslidebottom_3266(10032, 1304), 3);
    add_background_object(create_bgsnow1_3247(10016, 1392), 3);
    add_background_object(create_bgsnow1_3247(10144, 1392), 3);
    add_background_object(create_bgrocks9_3250(10016, 1344), 3);
    add_background_object(create_bgrocks1_3236(10016, 1536), 3);
    add_background_object(create_bgrocks1_3236(10272, 1408), 3);
    add_background_object(create_bgsnow1_3247(10272, 1392), 3);
    add_background_object(create_bgrocks1_3236(10272, 1536), 3);
    add_background_object(create_bgrocks1_3236(9984, 744), 3);
    add_background_object(create_bgrocks1_3236(9984, 872), 3);
    add_background_object(create_bgsnow1_3247(9984, 728), 3);
    add_background_object(create_bgsnow1_3247(10112, 728), 3);
    add_background_object(create_bgrocks8_3254(9984, 992), 3);
    add_background_object(create_bgrocks9_3250(10240, 744), 3);
    add_background_object(create_bgsnow8_3252(10240, 728), 3);
    add_background_object(create_bgrocks13_3235(10176, 1000), 3);
    add_background_object(create_bgrocks13_3235(10112, 1064), 3);
    add_background_object(create_bgrocks13_3235(10176, 1064), 3);
    add_background_object(create_bgrocks13_3235(10112, 1128), 3);
    add_background_object(create_bgrocks13_3235(10176, 1128), 3);
    add_background_object(create_bgrocks13_3235(10112, 1192), 3);
    add_background_object(create_bgrocks13_3235(10176, 1192), 3);
    add_background_object(create_bgrocks10_3251(10096, 1128), 3);
    add_background_object(create_bgsnowflat_3258(7544, 696), 3);
    add_background_object(create_bgsnowflat_3258(6528, 1392), 3);
    add_background_object(create_bgrocks9_3250(6528, 1280), 3);
    add_background_object(create_bgsnowflat_3258(9856, 856), 3);
    add_background_object(create_bgrocks10_3251(9968, 744), 3);
    add_background_object(create_bgsnow9_3245(9968, 728), 3);
    add_background_object(create_bgrocks11_3238(10400, 1280), 3);
    add_background_object(create_bgrocks1_3236(10528, 1408), 3);
    add_background_object(create_bgrocks1_3236(10528, 1536), 3);
    add_background_object(create_bgrocks10_3251(10384, 1280), 3);
    add_background_object(create_bgsnow9_3245(10384, 1264), 3);
    add_background_object(create_bgsnowflat_3258(10400, 1264), 3);
    add_background_object(create_bgrocks5_3244(11552, 768), 3);
    add_background_object(create_bgsnow5_3255(11552, 752), 3);
    add_background_object(create_bgsnow6_3256(10656, 1168), 3);
    add_background_object(create_bgsnow7_3259(10528, 1232), 3);
    add_background_object(create_bgrocks1_3236(10784, 1408), 3);
    add_background_object(create_bgrocks1_3236(10784, 1536), 3);
    add_background_object(create_bgrocks1_3236(10784, 1280), 3);
    add_background_object(create_bgrocks3_3243(10784, 1112), 3);
    add_background_object(create_bgsnow6_3256(10784, 1104), 3);
    add_background_object(create_bgrocks3_3243(10912, 1048), 3);
    add_background_object(create_bgsnow6_3256(10912, 1040), 3);
    add_background_object(create_bgrocks3_3243(11040, 984), 3);
    add_background_object(create_bgsnow6_3256(11040, 976), 3);
    add_background_object(create_bgrocks3_3243(11168, 920), 3);
    add_background_object(create_bgsnow6_3256(11168, 912), 3);
    add_background_object(create_bgrocks3_3243(11296, 856), 3);
    add_background_object(create_bgsnow6_3256(11296, 848), 3);
    add_background_object(create_bgrocks3_3243(11424, 792), 3);
    add_background_object(create_bgsnow6_3256(11424, 784), 3);
    add_background_object(create_bgrocks1_3236(11040, 1280), 3);
    add_background_object(create_bgrocks1_3236(11040, 1408), 3);
    add_background_object(create_bgrocks1_3236(11040, 1152), 3);
    add_background_object(create_bgrocks1_3236(11296, 1152), 3);
    add_background_object(create_bgrocks1_3236(11296, 1280), 3);
    add_background_object(create_bgrocks1_3236(11296, 1024), 3);
    add_background_object(create_bgrocks1_3236(11552, 1024), 3);
    add_background_object(create_bgrocks1_3236(11552, 1152), 3);
    add_background_object(create_bgrocks1_3236(11552, 896), 3);
    add_background_object(create_bgrocks13_3235(10784, 1216), 3);
    add_background_object(create_bgrocks13_3235(10848, 1216), 3);
    add_background_object(create_bgrocks13_3235(11040, 1088), 3);
    add_background_object(create_bgrocks13_3235(11104, 1088), 3);
    add_background_object(create_bgrocks13_3235(11296, 960), 3);
    add_background_object(create_bgrocks13_3235(11360, 960), 3);
    add_background_object(create_bgrocks1_3236(11680, 768), 3);
    add_background_object(create_bgrocks1_3236(11680, 896), 3);
    add_background_object(create_bgsnow1_3247(11680, 752), 3);
    add_background_object(create_bgsnow1_3247(11808, 752), 3);
    add_background_object(create_bgrocks1_3236(11936, 768), 3);
    add_background_object(create_bgrocks1_3236(11936, 896), 3);
    add_background_object(create_bgsnow1_3247(11936, 752), 3);
    add_background_object(create_bgsnow1_3247(12064, 752), 3);
    add_background_object(create_bgspiralslide_3264(10384, 464), 3);
    add_background_object(create_bgspiralslide_3264(10384, 608), 3);
    add_background_object(create_bgspiralslidetop_3265(10368, 368), 3);
    add_background_object(create_bgspiralslidebottom_3266(10384, 752), 3);
    add_background_object(create_bgrocks1_3236(12192, 768), 3);
    add_background_object(create_bgrocks1_3236(12192, 896), 3);
    add_background_object(create_bgsnow1_3247(12192, 752), 3);
    add_background_object(create_bgsnow1_3247(12320, 752), 3);
    add_background_object(create_bgrocks1_3236(12448, 384), 3);
    add_background_object(create_bgrocks1_3236(12448, 512), 3);
    add_background_object(create_bgsnow1_3247(12448, 368), 3);
    add_background_object(create_bgsnow1_3247(12576, 368), 3);
    add_background_object(create_bgrocks1_3236(12704, 384), 3);
    add_background_object(create_bgrocks1_3236(12704, 512), 3);
    add_background_object(create_bgsnow1_3247(12704, 368), 3);
    add_background_object(create_bgsnow1_3247(12832, 368), 3);
    add_background_object(create_bgsnowflat_3258(6184, 192), 3);
    add_background_object(create_bgrocks10_3251(7408, 960), 3);
    add_background_object(create_bgrocks12_3263(8128, 352), 3);
    add_background_object(create_bgrocks1_3236(1480, 304), 3);
    add_background_object(create_bgrocks10_3251(1464, 304), 3);
    add_background_object(create_bgrocks1_3236(1480, 176), 3);
    add_background_object(create_bgrocks10_3251(1464, 176), 3);
    add_background_object(create_bgrocks1_3236(1480, 48), 3);
    add_background_object(create_bgrocks10_3251(1464, 48), 3);
    add_background_object(create_bgrocks1_3236(1480, -80), 3);
    add_background_object(create_bgrocks10_3251(1464, -80), 3);
    add_background_object(create_bgrocks1_3236(12448, 768), 3);
    add_background_object(create_bgrocks1_3236(12448, 896), 3);
    add_background_object(create_bgrocks1_3236(12704, 768), 3);
    add_background_object(create_bgrocks1_3236(12704, 896), 3);
    add_background_object(create_bgrocks10_3251(12432, 384), 3);
    add_background_object(create_bgrocks10_3251(12432, 512), 3);
    add_background_object(create_bgsnow9_3245(12432, 368), 3);
    add_background_object(create_bgrocks1_3236(12448, 640), 3);
    add_background_object(create_bgrocks1_3236(12704, 640), 3);
    add_background_object(create_bgrocks10_3251(12432, 640), 3);
    add_background_object(create_bgrocks10_3251(12176, 448), 3);
    add_background_object(create_bgsnow9_3245(12176, 432), 3);
    add_background_object(create_bgsnow8_3252(5120, 544), 3);
    add_background_object(create_bgsnow9_3245(5104, 520), 3);
    add_background_object(create_bgsnow9_3245(4976, 520), 3);
    add_background_object(create_bgsnow8_3252(5120, 520), 3);
    add_background_object(create_bgsnowflat_3258(4992, 520), 3);
    add_background_object(create_bgsnowflat_3258(8224, 1208), 3);
    add_background_object(create_bgsnowflat_3258(8352, 1208), 3);
    add_background_object(create_bgsnowflat_3258(8480, 1208), 3);
    add_background_object(create_bgsnowflat_3258(8608, 1208), 3);
    add_background_object(create_bgrocks15_3237(3288, 1272), 3);
    add_background_object(create_bgrocks15_3237(7992, 312), 3);
    add_background_object(create_bgrocks15_3237(8104, 488), 3);
    add_background_object(create_bgrocks15_3237(8144, 544), 3);
    add_background_object(create_bgrocks15_3237(8200, 624), 3);
    add_background_object(create_bgrocks15_3237(8248, 704), 3);
    add_background_object(create_bgrocks15_3237(8288, 752), 3);
    add_background_object(create_bgsnow10_3267(8128, 336), 3);
    add_background_object(create_bgsnow10_3267(8384, 720), 3);
    add_background_object(create_bgsnow10_3267(8320, 624), 3);
    add_background_object(create_bgsnow10_3267(8256, 528), 3);
    add_background_object(create_bgsnow10_3267(8192, 432), 3);
    add_background_object(create_bgrocks9_3250(8128, 320), 3);
    add_background_object(create_bgsnow8_3252(8128, 304), 3);
    add_background_object(create_bgsnow12_3268(7936, 304), 3);
    add_background_object(create_bgsnow1_3247(8000, 304), 3);
    add_background_object(create_bgrocks15_3237(8040, 392), 3);
    add_background_object(create_bgrocks15_3237(6560, 1048), 3);
    add_background_object(create_bgrocks15_3237(10112, 1128), 3);
    add_background_object(create_bgrocks15_3237(10112, 1008), 3);
    add_background_object(create_bgrocks15_3237(10664, 1240), 3);
    add_background_object(create_bgrocks15_3237(10768, 1184), 3);
    add_background_object(create_bgrocks15_3237(10864, 1128), 3);
    add_background_object(create_bgrocks15_3237(10984, 1072), 3);
    add_background_object(create_bgrocks15_3237(11096, 1024), 3);
    add_background_object(create_bgrocks15_3237(11216, 960), 3);
    add_background_object(create_bgrocks15_3237(11320, 912), 3);
    add_background_object(create_bgrocks15_3237(11408, 856), 3);
    add_background_object(create_bgrocks15_3237(11520, 808), 3);
    add_object(create_objectdigspot_755(12552, 336), 3);
    add_object(create_objectdigspot_755(9184, 736), 3);
    add_object(create_objectdigspot_755(6504, 528), 3);
    add_object(create_objectteleblockmask_3269(10800, 888), 3);
    add_object(create_objectteleblockmask_3269(10736, 888), 3);
    add_object(create_objectteleblockmask_3269(10672, 888), 3);
    add_object(create_objectteleblockmask_3269(10608, 888), 3);
    add_object(create_objectteleblockmask_3269(10544, 888), 3);
    add_object(create_enemymeteorroller_2437(4095, 772), 3);
    add_object(create_objectteleblockmask_3269(10416, 1168), 3);
    add_object(create_objectteleblockmask_3269(10416, 1232), 3);
    add_object(create_enemysuperturretus_1843(9067, 928), 3);
    add_object(create_objectteleblockmask_3269(7280, 512), 3);
    add_object(create_objectteleblockmask_3269(8512, 448), 3);
    add_object(create_objectteleblockmask_3269(8896, 720), 3);
    add_object(create_objectteleblockmask_3269(8832, 720), 3);
    add_object(create_objectteleblockmask_3269(8768, 720), 3);
    add_object(create_objectteleblockmask_3269(8704, 720), 3);
    add_object(create_objectteleblockmask_3269(9520, 1024), 3);
    add_object(create_objectteleblockmask_3269(8896, 448), 3);
    add_object(create_objectteleblockmask_3269(8832, 448), 3);
    add_object(create_objectteleblockmask_3269(8768, 448), 3);
    add_object(create_objectteleblockmask_3269(8704, 448), 3);
    add_object(create_objectteleblockmask_3269(8640, 448), 3);
    add_object(create_objectteleblockmask_3269(8576, 448), 3);
    add_object(create_objectteleblockmask_3269(7408, 512), 3);
    add_object(create_enemyextractorbase_1192(7584, 260), 3);
    add_object(create_enemyextractorbase_1192(2944, 1156), 3);
    add_object(create_objectteleblockmask_3269(8176, 1240), 3);
    add_object(create_objectteleblockmask_3269(8120, 1248), 3);
    add_object(create_objectteleblockmask_3269(8064, 1272), 3);
    add_object(create_objectteleblockmask_3269(8016, 1304), 3);
    add_object(create_objectteleblockmask_3269(7976, 1344), 3);
    add_object(create_objectteleblockmask_3269(7936, 1384), 3);
    add_object(create_objectteleblockmask_3269(7896, 1424), 3);
    add_object(create_objectteleblockmask_3269(7848, 1464), 3);
    add_object(create_objectteleblockmask_3269(7792, 1488), 3);
    add_object(create_objectteleblockmask_3269(7728, 1496), 3);
    add_object(create_objectteleblockmask_3269(7408, 448), 3);
    add_object(create_objectteleblockmask_3269(7344, 512), 3);
    add_object(create_objectteleblockmask_3269(9312, 104), 3);
    add_object(create_objectteleblockmask_3269(9248, 104), 3);
    add_object(create_objectteleblockmask_3269(9184, 104), 3);
    add_object(create_objectteleblockmask_3269(1008, 936), 3);
    add_object(create_objectteleblockmask_3269(4024, 864), 3);
    add_object(create_objectteleblockmask_3269(3544, 992), 3);
    add_object(create_objectteleblockmask_3269(3480, 992), 3);
    add_object(create_objectteleblockmask_3269(3416, 992), 3);
    add_object(create_objectteleblockmask_3269(3352, 992), 3);
    add_object(create_objectteleblockmask_3269(792, 1200), 3);
    add_object(create_objectteleblockmask_3269(728, 1200), 3);
    add_object(create_objectteleblockmask_3269(1048, 1200), 3);
    add_object(create_objectteleblockmask_3269(984, 1200), 3);
    add_object(create_objectteleblockmask_3269(920, 1200), 3);
    add_object(create_objectteleblockmask_3269(856, 1200), 3);
    add_object(create_objectteleblockmask_3269(2768, 1304), 3);
    add_object(create_objectteleblockmask_3269(944, 936), 3);
    add_object(create_objectteleblockmask_3269(880, 936), 3);
    add_object(create_objectteleblockmask_3269(824, 928), 3);
    add_object(create_objectteleblockmask_3269(768, 904), 3);
    add_object(create_objectteleblockmask_3269(720, 872), 3);
    add_object(create_objectteleblockmask_3269(680, 832), 3);
    add_object(create_objectteleblockmask_3269(640, 792), 3);
    add_object(create_objectteleblockmask_3269(600, 752), 3);
    add_object(create_objectteleblockmask_3269(552, 712), 3);
    add_object(create_objectteleblockmask_3269(496, 688), 3);
    add_object(create_gimmicksnowspiremask_3270(5872, 816), 3);
    add_object(create_gimmicksnowspiremask_3270(5408, 944), 3);
    add_object(create_gimmicksnowspiremask_3270(5056, 944), 3);
    add_object(create_gimmicksnowspiremask_3270(4848, 1144), 3);
    add_object(create_gimmicksnowspiremask_3270(4520, 1200), 3);
    add_object(create_gimmicksnowspiremask_3270(3168, 1208), 3);
    add_object(create_playerstartingpoint_375(61, 629), 3);
    add_object(create_enemysuperturretus_1843(1555, 1120), 3);
    add_object(create_enemysuperturretus_1843(1443, 1056), 3);
    add_object(create_enemyextractorbase_1192(1824, 1116), 3);
    add_object(create_enemyextractorhead_1193(1824, 1116), 3);
    add_object(create_enemymeteorrollerflame_2436(2336, 1304), 3);
    add_object(create_enemymeteorroller_2437(2343, 1308), 3);
    add_object(create_enemylimiter_367(2037, 1306), 3);
    add_object(create_effectwarning_1529(-172, 1384), 3);
    add_object(create_minibosstreddright2_1055(3608, 1176), 3);
    add_object(create_minibosstreddright4_1056(3577, 1137), 3);
    add_object(create_minibosstreddright6_1057(3578, 1120), 3);
    add_object(create_minibosstreddright5_1058(3594, 1128), 3);
    add_object(create_minibosstreddright3_1059(3608, 1200), 3);
    add_object(create_minibosstredd_1060(3560, 1136), 3);
    add_object(create_minibosstreddright1_1061(3608, 1137), 3);
    add_object(create_minibosstreddleft6_1062(3546, 1120), 3);
    add_object(create_minibosstreddleft4_1063(3545, 1137), 3);
    add_object(create_minibosstreddleft5_1064(3530, 1128), 3);
    add_object(create_minibosstreddleft2_1065(3512, 1176), 3);
    add_object(create_minibosstreddleft3_1066(3512, 1200), 3);
    add_object(create_minibosstreddleft1_1067(3512, 1137), 3);
    add_object(create_minibosstreddright2_1055(2552, 1264), 3);
    add_object(create_minibosstreddright4_1056(2521, 1225), 3);
    add_object(create_minibosstreddright6_1057(2522, 1208), 3);
    add_object(create_minibosstreddright5_1058(2538, 1216), 3);
    add_object(create_minibosstreddright3_1059(2552, 1288), 3);
    add_object(create_minibosstredd_1060(2504, 1224), 3);
    add_object(create_minibosstreddright1_1061(2552, 1225), 3);
    add_object(create_minibosstreddleft6_1062(2490, 1208), 3);
    add_object(create_minibosstreddleft4_1063(2489, 1225), 3);
    add_object(create_minibosstreddleft5_1064(2474, 1216), 3);
    add_object(create_minibosstreddleft2_1065(2456, 1264), 3);
    add_object(create_minibosstreddleft3_1066(2456, 1288), 3);
    add_object(create_minibosstreddleft1_1067(2456, 1225), 3);
    add_object(create_minibosstreddright2_1055(3984, 1176), 3);
    add_object(create_minibosstreddright4_1056(3953, 1137), 3);
    add_object(create_minibosstreddright6_1057(3954, 1120), 3);
    add_object(create_minibosstreddright5_1058(3970, 1128), 3);
    add_object(create_minibosstreddright3_1059(3984, 1200), 3);
    add_object(create_minibosstredd_1060(3936, 1136), 3);
    add_object(create_minibosstreddright1_1061(3984, 1137), 3);
    add_object(create_minibosstreddleft6_1062(3922, 1120), 3);
    add_object(create_minibosstreddleft4_1063(3921, 1137), 3);
    add_object(create_minibosstreddleft5_1064(3906, 1128), 3);
    add_object(create_minibosstreddleft2_1065(3888, 1176), 3);
    add_object(create_minibosstreddleft3_1066(3888, 1200), 3);
    add_object(create_minibosstreddleft1_1067(3888, 1137), 3);
    add_object(create_minibosstreddright2_1055(4176, 1176), 3);
    add_object(create_minibosstreddright4_1056(4145, 1137), 3);
    add_object(create_minibosstreddright6_1057(4146, 1120), 3);
    add_object(create_minibosstreddright5_1058(4162, 1128), 3);
    add_object(create_minibosstreddright3_1059(4176, 1200), 3);
    add_object(create_minibosstredd_1060(4128, 1136), 3);
    add_object(create_minibosstreddright1_1061(4176, 1137), 3);
    add_object(create_minibosstreddleft6_1062(4114, 1120), 3);
    add_object(create_minibosstreddleft4_1063(4113, 1137), 3);
    add_object(create_minibosstreddleft5_1064(4098, 1128), 3);
    add_object(create_minibosstreddleft2_1065(4080, 1176), 3);
    add_object(create_minibosstreddleft3_1066(4080, 1200), 3);
    add_object(create_minibosstreddleft1_1067(4080, 1137), 3);
    add_object(create_enemymeteorrollerflame_2436(3416, 1216), 3);
    add_object(create_enemymeteorroller_2437(3423, 1220), 3);
    add_object(create_enemylimiter_367(3349, 1226), 3);
    add_object(create_enemylimiter_367(4357, 1226), 3);
    add_object(create_enemymeteorrollerflame_2436(3552, 1216), 3);
    add_object(create_enemymeteorroller_2437(3559, 1220), 3);
    add_object(create_objectteleblockmask_3269(432, 680), 3);
    add_object(create_enemylimiter_367(2757, 1306), 3);
    add_object(create_redspringleft_459(1360, 888), 3);
    add_object(create_redspringleft_459(1360, 920), 3);
    add_object(create_redspringleft_459(1360, 952), 3);
    add_object(create_redspringright_458(264, 1208), 3);
    add_object(create_redspringright_458(264, 1240), 3);
    add_object(create_redspringright_458(264, 1272), 3);
    add_object(create_redspringright_458(264, 1304), 3);
    add_object(create_redspringright_458(264, 1336), 3);
    add_object(create_redspringright_458(264, 1368), 3);
    add_object(create_redspringright_458(264, 1400), 3);
    add_object(create_redspringright_458(264, 1432), 3);
    add_object(create_enemydragonfly_962(1535, 1389), 3);
    add_object(create_enemydragonfly_962(1663, 1413), 3);
    add_object(create_enemydragonfly_962(1791, 1373), 3);
    add_object(create_enemysuperturretus_1843(4459, 1008), 3);
    add_object(create_enemysuperturretus_1843(4867, 816), 3);
    add_object(create_enemysuperturretus_1843(5019, 736), 3);
    add_object(create_enemysuperturretus_1843(5091, 784), 3);
    add_object(create_enemysuperturretus_1843(5259, 768), 3);
    add_object(create_enemysuperturretus_1843(5363, 672), 3);
    add_object(create_enemysuperturretus_1843(5563, 616), 3);
    add_object(create_objectcrystal_296(1413, 810), 3);
    add_object(create_objectcrystal_296(1437, 786), 3);
    add_object(create_objectcrystal_296(1461, 762), 3);
    add_object(create_objectcrystal_296(1485, 786), 3);
    add_object(create_objectcrystal_296(1509, 810), 3);
    add_object(create_objectcrystal_296(1533, 786), 3);
    add_object(create_objectcrystal_296(1557, 762), 3);
    add_object(create_objectcrystal_296(1581, 786), 3);
    add_object(create_objectcrystal_296(1605, 810), 3);
    add_object(create_objectcrystal_296(613, 1434), 3);
    add_object(create_objectcrystal_296(661, 1434), 3);
    add_object(create_objectcrystal_296(637, 1434), 3);
    add_object(create_objectcrystal_296(885, 1434), 3);
    add_object(create_objectcrystal_296(861, 1434), 3);
    add_object(create_objectcrystal_296(909, 1434), 3);
    add_object(create_objectpetal_319(2217, 1041), 3);
    add_object(create_objectpetal_319(2265, 1041), 3);
    add_object(create_objectpetal_319(2241, 1009), 3);
    add_object(create_objectpetal_319(2241, 1073), 3);
    add_object(create_minibosstreddright2_1055(6160, 624), 3);
    add_object(create_minibosstreddright4_1056(6129, 585), 3);
    add_object(create_minibosstreddright6_1057(6130, 568), 3);
    add_object(create_minibosstreddright5_1058(6146, 576), 3);
    add_object(create_minibosstreddright3_1059(6160, 648), 3);
    add_object(create_minibosstredd_1060(6112, 584), 3);
    add_object(create_minibosstreddright1_1061(6160, 585), 3);
    add_object(create_minibosstreddleft6_1062(6098, 568), 3);
    add_object(create_minibosstreddleft4_1063(6097, 585), 3);
    add_object(create_minibosstreddleft5_1064(6082, 576), 3);
    add_object(create_minibosstreddleft2_1065(6064, 624), 3);
    add_object(create_minibosstreddleft3_1066(6064, 648), 3);
    add_object(create_minibosstreddleft1_1067(6064, 585), 3);
    add_object(create_monitorcrystals_341(104, 1176), 3);
    add_object(create_objectcrystal_296(3333, 946), 3);
    add_object(create_objectcrystal_296(3365, 946), 3);
    add_object(create_objectcrystal_296(3333, 914), 3);
    add_object(create_objectcrystal_296(3365, 914), 3);
    add_object(create_objectcrystal_296(3397, 946), 3);
    add_object(create_objectcrystal_296(3429, 946), 3);
    add_object(create_objectcrystal_296(3397, 914), 3);
    add_object(create_objectcrystal_296(3429, 914), 3);
    add_object(create_objectcrystal_296(3461, 946), 3);
    add_object(create_objectcrystal_296(3493, 946), 3);
    add_object(create_objectcrystal_296(3461, 914), 3);
    add_object(create_objectcrystal_296(3493, 914), 3);
    add_object(create_objectcrystal_296(3525, 946), 3);
    add_object(create_objectcrystal_296(3557, 946), 3);
    add_object(create_objectcrystal_296(3525, 914), 3);
    add_object(create_objectcrystal_296(3557, 914), 3);
    add_object(create_objectcrystal_296(4101, 770), 3);
    add_object(create_objectcrystal_296(4149, 778), 3);
    add_object(create_objectcrystal_296(4197, 794), 3);
    add_object(create_objectcrystal_296(4245, 818), 3);
    add_object(create_objectcrystal_296(4293, 842), 3);
    add_object(create_objectcrystal_296(4341, 866), 3);
    add_object(create_objectcrystal_296(4389, 890), 3);
    add_object(create_objectcrystal_296(149, 570), 3);
    add_object(create_objectcrystal_296(173, 546), 3);
    add_object(create_objectcrystal_296(205, 554), 3);
    add_object(create_objectcrystal_296(221, 562), 3);
    add_object(create_objectcrystal_296(253, 554), 3);
    add_object(create_objectcrystal_296(269, 578), 3);
    add_object(create_objectcrystal_296(181, 570), 3);
    add_object(create_objectcrystal_296(245, 586), 3);
    add_object(create_objectcrystal_296(189, 538), 3);
    add_object(create_objectcrystal_296(157, 554), 3);
    add_object(create_objectcrystal_296(237, 546), 3);
    add_object(create_objectcrystal_296(229, 578), 3);
    add_object(create_objectcrystal_296(6557, 250), 3);
    add_object(create_objectcrystal_296(6605, 266), 3);
    add_object(create_objectcrystal_296(6653, 290), 3);
    add_object(create_objectcrystal_296(6701, 314), 3);
    add_object(create_objectcrystal_296(6749, 338), 3);
    add_object(create_objectcrystal_296(6797, 362), 3);
    add_object(create_yellowspringup_451(5584, 944), 3);
    add_object(create_yellowspringup_451(5552, 944), 3);
    add_object(create_objectcrystal_296(5597, 834), 3);
    add_object(create_objectcrystal_296(5565, 834), 3);
    add_object(create_objectcrystal_296(5597, 874), 3);
    add_object(create_objectcrystal_296(5565, 874), 3);
    add_object(create_objectcrystal_296(5597, 914), 3);
    add_object(create_objectcrystal_296(5565, 914), 3);
    add_object(create_objectcrystal_296(7917, 762), 3);
    add_object(create_objectcrystal_296(7917, 722), 3);
    add_object(create_objectcrystal_296(7917, 682), 3);
    add_object(create_objectcrystal_296(7917, 642), 3);
    add_object(create_objectcrystal_296(7901, 610), 3);
    add_object(create_objectcrystal_296(7869, 594), 3);
    add_object(create_objectcrystal_296(7837, 594), 3);
    add_object(create_objectcrystal_296(7901, 794), 3);
    add_object(create_objectcrystal_296(7869, 810), 3);
    add_object(create_objectcrystal_296(7837, 810), 3);
    add_object(create_enemydragonfly_962(6655, 501), 3);
    add_object(create_enemymeteorrollerflame_2436(7472, 800), 3);
    add_object(create_enemymeteorroller_2437(7479, 804), 3);
    add_object(create_enemymeteorrollerflame_2436(7096, 784), 3);
    add_object(create_enemymeteorroller_2437(7103, 788), 3);
    add_object(create_enemylimiter_367(6973, 794), 3);
    add_object(create_enemylimiter_367(7277, 794), 3);
    add_object(create_enemylimiter_367(7413, 810), 3);
    add_object(create_enemylimiter_367(7901, 810), 3);
    add_object(create_objectpetal_319(7417, 377), 3);
    add_object(create_objectpetal_319(7377, 377), 3);
    add_object(create_objectpetal_319(7337, 457), 3);
    add_object(create_objectpetal_319(7337, 417), 3);
    add_object(create_objectpetal_319(7337, 377), 3);
    add_object(create_enemylimiter_367(6941, 1082), 3);
    add_object(create_enemylimiter_367(6677, 1018), 3);
    add_object(create_enemymeteorrollerflame_2436(6880, 1072), 3);
    add_object(create_enemymeteorroller_2437(6887, 1076), 3);
    add_object(create_objectcrystal_296(7733, 34), 3);
    add_object(create_objectcrystal_296(7733, 82), 3);
    add_object(create_objectcrystal_296(7773, 82), 3);
    add_object(create_objectcrystal_296(7773, 34), 3);
    add_object(create_objectcrystal_296(7813, 34), 3);
    add_object(create_objectcrystal_296(7813, 82), 3);
    add_object(create_objectcrystal_296(7853, 82), 3);
    add_object(create_objectcrystal_296(7853, 34), 3);
    add_object(create_objectcrystal_296(7893, 34), 3);
    add_object(create_objectcrystal_296(7893, 82), 3);
    add_object(create_objectcrystal_296(7933, 82), 3);
    add_object(create_objectcrystal_296(7933, 34), 3);
    add_object(create_objectcrystal_296(7733, 130), 3);
    add_object(create_objectcrystal_296(7773, 130), 3);
    add_object(create_objectcrystal_296(7813, 130), 3);
    add_object(create_objectcrystal_296(7853, 130), 3);
    add_object(create_objectcrystal_296(7893, 130), 3);
    add_object(create_objectcrystal_296(7933, 130), 3);
    add_object(create_enemyextractorhead_1193(7584, 260), 3);
    add_object(create_enemyextractorhead_1193(2944, 1156), 3);
    add_object(create_objectcrystal_296(7381, 962), 3);
    add_object(create_objectcrystal_296(7365, 986), 3);
    add_object(create_objectcrystal_296(7349, 1010), 3);
    add_object(create_objectcrystal_296(7333, 1034), 3);
    add_object(create_objectcrystal_296(7317, 1058), 3);
    add_object(create_objectcrystal_296(7301, 1082), 3);
    add_object(create_objectcrystal_296(7285, 1106), 3);
    add_object(create_objectcrystal_296(7621, 1434), 3);
    add_object(create_objectcrystal_296(7661, 1434), 3);
    add_object(create_objectcrystal_296(7581, 1434), 3);
    add_object(create_objectcrystal_296(7541, 1434), 3);
    add_object(create_objectcrystal_296(7501, 1434), 3);
    add_object(create_objectcrystal_296(7461, 1434), 3);
    add_object(create_objectcrystal_296(7421, 1434), 3);
    add_object(create_objectcrystal_296(7381, 1434), 3);
    add_object(create_objectcrystal_296(7341, 1434), 3);
    add_object(create_objectcrystal_296(7301, 1434), 3);
    add_object(create_objectcrystal_296(7317, 1354), 3);
    add_object(create_objectcrystal_296(7261, 1434), 3);
    add_object(create_minibosstreddright2_1055(6944, 1392), 3);
    add_object(create_minibosstreddright4_1056(6913, 1353), 3);
    add_object(create_minibosstreddright6_1057(6914, 1336), 3);
    add_object(create_minibosstreddright5_1058(6930, 1344), 3);
    add_object(create_minibosstreddright3_1059(6944, 1416), 3);
    add_object(create_minibosstredd_1060(6896, 1352), 3);
    add_object(create_minibosstreddright1_1061(6944, 1353), 3);
    add_object(create_minibosstreddleft6_1062(6882, 1336), 3);
    add_object(create_minibosstreddleft4_1063(6881, 1353), 3);
    add_object(create_minibosstreddleft5_1064(6866, 1344), 3);
    add_object(create_minibosstreddleft2_1065(6848, 1392), 3);
    add_object(create_minibosstreddleft3_1066(6848, 1416), 3);
    add_object(create_minibosstreddleft1_1067(6848, 1353), 3);
    add_object(create_minibosstreddright2_1055(7320, 1392), 3);
    add_object(create_minibosstreddright4_1056(7289, 1353), 3);
    add_object(create_minibosstreddright6_1057(7290, 1336), 3);
    add_object(create_minibosstreddright5_1058(7306, 1344), 3);
    add_object(create_minibosstreddright3_1059(7320, 1416), 3);
    add_object(create_minibosstredd_1060(7272, 1352), 3);
    add_object(create_minibosstreddright1_1061(7320, 1353), 3);
    add_object(create_minibosstreddleft6_1062(7258, 1336), 3);
    add_object(create_minibosstreddleft4_1063(7257, 1353), 3);
    add_object(create_minibosstreddleft5_1064(7242, 1344), 3);
    add_object(create_minibosstreddleft2_1065(7224, 1392), 3);
    add_object(create_minibosstreddleft3_1066(7224, 1416), 3);
    add_object(create_minibosstreddleft1_1067(7224, 1353), 3);
    add_object(create_minibosstreddright2_1055(7512, 1392), 3);
    add_object(create_minibosstreddright4_1056(7481, 1353), 3);
    add_object(create_minibosstreddright6_1057(7482, 1336), 3);
    add_object(create_minibosstreddright5_1058(7498, 1344), 3);
    add_object(create_minibosstreddright3_1059(7512, 1416), 3);
    add_object(create_minibosstredd_1060(7464, 1352), 3);
    add_object(create_minibosstreddright1_1061(7512, 1353), 3);
    add_object(create_minibosstreddleft6_1062(7450, 1336), 3);
    add_object(create_minibosstreddleft4_1063(7449, 1353), 3);
    add_object(create_minibosstreddleft5_1064(7434, 1344), 3);
    add_object(create_minibosstreddleft2_1065(7416, 1392), 3);
    add_object(create_minibosstreddleft3_1066(7416, 1416), 3);
    add_object(create_minibosstreddleft1_1067(7416, 1353), 3);
    add_object(create_monitormetalshield_346(7592, 664), 3);
    add_object(create_monitorcrystals_341(6608, 1360), 3);
    add_object(create_monitorcrystals_341(6576, 1360), 3);
    add_object(create_minibosstreddright2_1055(8488, 1144), 3);
    add_object(create_minibosstreddright4_1056(8457, 1105), 3);
    add_object(create_minibosstreddright6_1057(8458, 1088), 3);
    add_object(create_minibosstreddright5_1058(8474, 1096), 3);
    add_object(create_minibosstreddright3_1059(8488, 1168), 3);
    add_object(create_minibosstredd_1060(8440, 1104), 3);
    add_object(create_minibosstreddright1_1061(8488, 1105), 3);
    add_object(create_minibosstreddleft6_1062(8426, 1088), 3);
    add_object(create_minibosstreddleft4_1063(8425, 1105), 3);
    add_object(create_minibosstreddleft5_1064(8410, 1096), 3);
    add_object(create_minibosstreddleft2_1065(8392, 1144), 3);
    add_object(create_minibosstreddleft3_1066(8392, 1168), 3);
    add_object(create_minibosstreddleft1_1067(8392, 1105), 3);
    add_object(create_gimmicksnowspiremask_3270(8848, 1208), 3);
    add_object(create_enemydragonfly_962(9039, 941), 3);
    add_object(create_enemydragonfly_962(4015, 709), 3);
    add_object(create_objectcrystal_296(6693, 1010), 3);
    add_object(create_objectcrystal_296(6693, 970), 3);
    add_object(create_objectcrystal_296(6693, 930), 3);
    add_object(create_objectcrystal_296(6693, 890), 3);
    add_object(create_gimmickspiralslidestart_3271(1688, 824), 3);
    add_object(create_gimmickspiralslideend_3272(1688, 1120), 3);
    add_object(create_slidecheck_3273(-304, 904), 3);
    add_object(create_gimmickspiralslidestart_3271(7760, 288), 3);
    add_object(create_gimmickspiralslideend_3272(7760, 728), 3);
    add_object(create_gimmickspiralslidestart_3271(9376, 272), 3);
    add_object(create_gimmickspiralslideend_3272(9376, 568), 3);
    add_object(create_objectcrystal_296(9165, 50), 3);
    add_object(create_objectcrystal_296(9197, 50), 3);
    add_object(create_objectcrystal_296(9229, 50), 3);
    add_object(create_objectcrystal_296(9261, 50), 3);
    add_object(create_objectcrystal_296(9293, 50), 3);
    add_object(create_objectcrystal_296(9325, 50), 3);
    add_object(create_objectcrystal_296(9165, 18), 3);
    add_object(create_objectcrystal_296(9197, 18), 3);
    add_object(create_objectcrystal_296(9229, 18), 3);
    add_object(create_objectcrystal_296(9261, 18), 3);
    add_object(create_objectcrystal_296(9293, 18), 3);
    add_object(create_objectcrystal_296(9325, 18), 3);
    add_object(create_objectcrystal_296(8749, 394), 3);
    add_object(create_objectcrystal_296(8781, 394), 3);
    add_object(create_objectcrystal_296(8813, 394), 3);
    add_object(create_objectcrystal_296(8845, 394), 3);
    add_object(create_objectcrystal_296(8877, 394), 3);
    add_object(create_objectcrystal_296(8909, 394), 3);
    add_object(create_objectcrystal_296(8557, 394), 3);
    add_object(create_objectcrystal_296(8589, 394), 3);
    add_object(create_objectcrystal_296(8621, 394), 3);
    add_object(create_objectcrystal_296(8653, 394), 3);
    add_object(create_objectcrystal_296(8685, 394), 3);
    add_object(create_objectcrystal_296(8717, 394), 3);
    add_object(create_objectcrystal_296(8493, 394), 3);
    add_object(create_objectcrystal_296(8525, 394), 3);
    add_object(create_objectcrystal_296(8685, 666), 3);
    add_object(create_objectcrystal_296(8717, 666), 3);
    add_object(create_objectcrystal_296(8749, 666), 3);
    add_object(create_objectcrystal_296(8781, 666), 3);
    add_object(create_objectcrystal_296(8621, 666), 3);
    add_object(create_objectcrystal_296(8653, 666), 3);
    add_object(create_objectcrystal_296(8813, 666), 3);
    add_object(create_objectcrystal_296(8845, 666), 3);
    add_object(create_objectcrystal_296(8877, 666), 3);
    add_object(create_objectcrystal_296(8909, 666), 3);
    add_object(create_monitorrings_424(6640, 1360), 3);
    add_object(create_monitorkeystone_581(6168, 160), 3);
    add_object(create_enemysuperturretus_1843(6779, 360), 3);
    add_object(create_enemydragonfly_962(9103, 181), 3);
    add_object(create_enemymeteorroller_2437(9135, 268), 3);
    add_object(create_enemymeteorrollerflame_2436(9128, 264), 3);
    add_object(create_enemylimiter_367(9365, 274), 3);
    add_object(create_enemylimiter_367(9061, 274), 3);
    add_object(create_redspringup_457(9648, 1256), 3);
    add_object(create_redspringup_457(9680, 1256), 3);
    add_object(create_redspringup_457(9712, 1256), 3);
    add_object(create_monitorearthshield_343(232, 616), 3);
    add_object(create_objectcrystal_296(9797, 50), 3);
    add_object(create_objectcrystal_296(9765, 90), 3);
    add_object(create_objectcrystal_296(9797, 90), 3);
    add_object(create_objectcrystal_296(9765, 130), 3);
    add_object(create_objectcrystal_296(9797, 130), 3);
    add_object(create_objectcrystal_296(9797, 170), 3);
    add_object(create_objectcrystal_296(9829, 50), 3);
    add_object(create_objectcrystal_296(9861, 50), 3);
    add_object(create_objectcrystal_296(9829, 90), 3);
    add_object(create_objectcrystal_296(9861, 90), 3);
    add_object(create_objectcrystal_296(9829, 130), 3);
    add_object(create_objectcrystal_296(9861, 130), 3);
    add_object(create_objectcrystal_296(9829, 170), 3);
    add_object(create_objectcrystal_296(9861, 170), 3);
    add_object(create_objectcrystal_296(9893, 50), 3);
    add_object(create_objectcrystal_296(9925, 50), 3);
    add_object(create_objectcrystal_296(9893, 90), 3);
    add_object(create_objectcrystal_296(9925, 90), 3);
    add_object(create_objectcrystal_296(9893, 130), 3);
    add_object(create_objectcrystal_296(9925, 130), 3);
    add_object(create_objectcrystal_296(9893, 170), 3);
    add_object(create_objectcrystal_296(9925, 170), 3);
    add_object(create_objectcrystal_296(9957, 50), 3);
    add_object(create_objectcrystal_296(9957, 90), 3);
    add_object(create_objectcrystal_296(9989, 90), 3);
    add_object(create_objectcrystal_296(9957, 130), 3);
    add_object(create_objectcrystal_296(9989, 130), 3);
    add_object(create_objectcrystal_296(9957, 170), 3);
    add_object(create_objectcrystal_296(9677, 682), 3);
    add_object(create_objectcrystal_296(9709, 682), 3);
    add_object(create_objectcrystal_296(9677, 722), 3);
    add_object(create_objectcrystal_296(9709, 722), 3);
    add_object(create_objectcrystal_296(9677, 762), 3);
    add_object(create_objectcrystal_296(9709, 762), 3);
    add_object(create_objectcrystal_296(9677, 802), 3);
    add_object(create_objectcrystal_296(9709, 802), 3);
    add_object(create_objectcrystal_296(9741, 682), 3);
    add_object(create_objectcrystal_296(9741, 722), 3);
    add_object(create_objectcrystal_296(9741, 762), 3);
    add_object(create_objectcrystal_296(9741, 802), 3);
    add_object(create_levelglacierplatform1_3274(6832, 880), 3);
    add_object(create_levelglacierplatform1_3274(1200, 848), 3);
    add_object(create_levelglacierplatform1_3274(7016, 1256), 3);
    add_object(create_levelglacierplatform1_3274(9312, 1040), 3);
    add_object(create_objectcrystal_296(9261, 1002), 3);
    add_object(create_objectcrystal_296(9293, 1002), 3);
    add_object(create_objectcrystal_296(9325, 1002), 3);
    add_object(create_objectcrystal_296(9357, 1002), 3);
    add_object(create_objectcrystal_296(9261, 930), 3);
    add_object(create_objectcrystal_296(9293, 930), 3);
    add_object(create_objectcrystal_296(9325, 930), 3);
    add_object(create_objectcrystal_296(9357, 930), 3);
    add_object(create_levelglacierplatform1_3274(9720, 936), 3);
    add_object(create_levelglacierplatform1_3274(8592, 696), 3);
    add_object(create_gimmickspiralslidestart_3271(10064, 1192), 3);
    add_object(create_gimmickspiralslideend_3272(10064, 1344), 3);
    add_object(create_objectcrystal_296(9773, 682), 3);
    add_object(create_objectcrystal_296(9773, 722), 3);
    add_object(create_objectcrystal_296(9773, 762), 3);
    add_object(create_objectcrystal_296(9773, 802), 3);
    add_object(create_monitorearthshield_343(9096, 1040), 3);
    add_object(create_monitorbomb_582(9936, 824), 3);
    add_object(create_monitorbomb_582(9904, 824), 3);
    add_object(create_monitorbomb_582(9872, 824), 3);
    add_object(create_monitorkeystone_581(32, 1176), 3);
    add_object(create_objectcodec_371(10114, 221), 3);
    add_object(create_levelglacierplatform1_3274(10112, 256), 3);
    add_object(create_enemymeteorroller_2437(10039, 708), 3);
    add_object(create_enemymeteorrollerflame_2436(10032, 704), 3);
    add_object(create_enemymeteorroller_2437(10167, 708), 3);
    add_object(create_enemymeteorrollerflame_2436(10160, 704), 3);
    add_object(create_enemylimiter_367(9981, 714), 3);
    add_object(create_enemylimiter_367(10269, 714), 3);
    add_object(create_objectpetal_319(10417, 1105), 3);
    add_object(create_objectpetal_319(10417, 1065), 3);
    add_object(create_enemymeteorrollerflame_2436(4088, 768), 3);
    add_object(create_enemylimiter_367(4061, 778), 3);
    add_object(create_enemylimiter_367(4493, 906), 3);
    add_object(create_enemylimiter_367(10453, 1250), 3);
    add_object(create_enemylimiter_367(12397, 738), 3);
    add_object(create_enemymeteorroller_2437(11503, 788), 3);
    add_object(create_enemymeteorrollerflame_2436(11496, 784), 3);
    add_object(create_enemymeteorroller_2437(11399, 836), 3);
    add_object(create_enemymeteorrollerflame_2436(11392, 832), 3);
    add_object(create_enemymeteorroller_2437(11287, 892), 3);
    add_object(create_enemymeteorrollerflame_2436(11280, 888), 3);
    add_object(create_enemymeteorroller_2437(11183, 940), 3);
    add_object(create_enemymeteorrollerflame_2436(11176, 936), 3);
    add_object(create_enemymeteorroller_2437(11063, 1004), 3);
    add_object(create_enemymeteorrollerflame_2436(11056, 1000), 3);
    add_object(create_enemymeteorroller_2437(10959, 1052), 3);
    add_object(create_enemymeteorrollerflame_2436(10952, 1048), 3);
    add_object(create_enemymeteorroller_2437(10791, 1140), 3);
    add_object(create_enemymeteorrollerflame_2436(10784, 1136), 3);
    add_object(create_enemymeteorroller_2437(11447, 812), 3);
    add_object(create_enemymeteorrollerflame_2436(11440, 808), 3);
    add_object(create_enemymeteorroller_2437(11343, 868), 3);
    add_object(create_enemymeteorrollerflame_2436(11336, 864), 3);
    add_object(create_enemymeteorroller_2437(11231, 916), 3);
    add_object(create_enemymeteorrollerflame_2436(11224, 912), 3);
    add_object(create_enemymeteorroller_2437(11559, 756), 3);
    add_object(create_enemymeteorrollerflame_2436(11552, 752), 3);
    add_object(create_enemymeteorroller_2437(11623, 740), 3);
    add_object(create_enemymeteorrollerflame_2436(11616, 736), 3);
    add_object(create_enemymeteorroller_2437(11687, 732), 3);
    add_object(create_enemymeteorrollerflame_2436(11680, 728), 3);
    add_object(create_enemymeteorroller_2437(11775, 732), 3);
    add_object(create_enemymeteorrollerflame_2436(11768, 728), 3);
    add_object(create_enemymeteorroller_2437(11871, 732), 3);
    add_object(create_enemymeteorrollerflame_2436(11864, 728), 3);
    add_object(create_enemymeteorroller_2437(11967, 732), 3);
    add_object(create_enemymeteorrollerflame_2436(11960, 728), 3);
    add_object(create_enemymeteorroller_2437(12063, 732), 3);
    add_object(create_enemymeteorrollerflame_2436(12056, 728), 3);
    add_object(create_enemysuperturretus_1843(10235, 800), 3);
    add_object(create_gimmickspiralslidestart_3271(10416, 352), 3);
    add_object(create_gimmickspiralslideend_3272(10416, 792), 3);
    add_object(create_enemymeteorroller_2437(12135, 732), 3);
    add_object(create_enemymeteorrollerflame_2436(12128, 728), 3);
    add_object(create_enemymeteorroller_2437(12231, 732), 3);
    add_object(create_enemymeteorrollerflame_2436(12224, 728), 3);
    add_object(create_enemysaucerleg4_2832(8024, 280), 3);
    add_object(create_enemysaucerleg1_2833(7992, 280), 3);
    add_object(create_enemysaucer_2834(7992, 280), 3);
    add_object(create_enemysaucerleg2_2835(7960, 280), 3);
    add_object(create_enemysaucerleg3_2836(7992, 280), 3);
    add_object(create_enemysaucerlimiter_2837(7856, 280), 3);
    add_object(create_enemysaucerlimiter_2837(8080, 280), 3);
    add_object(create_enemysaucerleg4_2832(7632, 800), 3);
    add_object(create_enemysaucerleg1_2833(7600, 800), 3);
    add_object(create_enemysaucer_2834(7600, 800), 3);
    add_object(create_enemysaucerleg2_2835(7568, 800), 3);
    add_object(create_enemysaucerleg3_2836(7600, 800), 3);
    add_object(create_enemysaucerlimiter_2837(7464, 800), 3);
    add_object(create_enemysaucerlimiter_2837(7744, 800), 3);
    add_object(create_enemysuperturretus_1843(11603, 616), 3);
    add_object(create_enemysuperturretus_1843(11691, 480), 3);
    add_object(create_enemysuperturretus_1843(11739, 416), 3);
    add_object(create_enemysuperturretus_1843(11787, 336), 3);
    add_object(create_enemysaucerleg4_2832(6904, 1432), 3);
    add_object(create_enemysaucerleg1_2833(6872, 1432), 3);
    add_object(create_enemysaucer_2834(6872, 1432), 3);
    add_object(create_enemysaucerleg2_2835(6840, 1432), 3);
    add_object(create_enemysaucerleg3_2836(6872, 1432), 3);
    add_object(create_enemysaucerlimiter_2837(6736, 1432), 3);
    add_object(create_enemysaucerlimiter_2837(7624, 1432), 3);
    add_object(create_enemysaucerleg4_2832(9000, 1048), 3);
    add_object(create_enemysaucerleg1_2833(8968, 1048), 3);
    add_object(create_enemysaucer_2834(8968, 1048), 3);
    add_object(create_enemysaucerleg2_2835(8936, 1048), 3);
    add_object(create_enemysaucerleg3_2836(8968, 1048), 3);
    add_object(create_enemysaucerlimiter_2837(8896, 1048), 3);
    add_object(create_enemysaucerlimiter_2837(9064, 1048), 3);
    add_object(create_objectfuel_547(6244, 180), 3);
    add_object(create_objectfuel_547(10492, 1252), 3);
    add_object(create_levelglacierplatform1_3274(7072, 416), 3);
    add_object(create_redspringright_458(10256, 824), 3);
    add_object(create_levelglacierplatform1_3274(12048, 520), 3);
    add_object(create_enemymeteorroller_2437(12263, 412), 3);
    add_object(create_enemymeteorrollerflame_2436(12256, 408), 3);
    add_object(create_enemylimiter_367(12453, 418), 3);
    add_object(create_enemylimiter_367(12181, 418), 3);
    add_object(create_enemymeteorroller_2437(12367, 412), 3);
    add_object(create_enemymeteorrollerflame_2436(12360, 408), 3);
    add_object(create_gimmicksnowspiremask_3270(12040, 808), 3);
    add_object(create_objectcrystal_296(9509, 970), 3);
    add_object(create_objectcrystal_296(9533, 970), 3);
    add_object(create_objectcrystal_296(4613, 818), 3);
    add_object(create_objectcrystal_296(4653, 818), 3);
    add_object(create_objectcrystal_296(4693, 818), 3);
    add_object(create_levelglacierplatform1_3274(5248, 624), 3);
    add_object(create_monitorfireshield_345(5040, 488), 3);
    add_object(create_objectdigspot_755(1496, 808), 3);
    add_object(create_levelglacierplatform1_3274(4832, 448), 3);
    add_object(create_objectcodec_371(4834, 413), 3);
    add_object(create_enemytreddpushleft_1076(6320, 592), 3);
    add_object(create_enemytreddpushleft2_1075(5960, 592), 3);
    add_object(create_enemytreddpushleft_1076(4264, 1136), 3);
    add_object(create_enemytreddpushleft2_1075(3408, 1144), 3);
    add_object(create_enemytreddpushleft_1076(2672, 1224), 3);
    add_object(create_enemytreddpushleft2_1075(2088, 1224), 3);
    add_object(create_enemytreddpushleft_1076(8648, 1104), 3);
    add_object(create_enemytreddpushleft2_1075(8288, 1112), 3);
    add_object(create_enemytreddpushleft_1076(7600, 1352), 3);
    add_object(create_enemytreddpushleft2_1075(6744, 1360), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_bgrocks10_3251(1368, 856), 4);
    add_background_object(create_bgsnow9_3245(1368, 840), 4);
    add_background_object(create_bgrocks9_3250(256, 1216), 4);
    add_background_object(create_bgsnow8_3252(256, 1208), 4);
    add_background_object(create_bgrocks9_3250(256, 1344), 4);
    add_background_object(create_bgsnow1_3247(5376, 944), 4);
    add_background_object(create_bgsnow1_3247(5504, 944), 4);
    add_background_object(create_bgrocks10_3251(5616, 832), 4);
    add_background_object(create_bgsnow9_3245(5616, 816), 4);
    add_background_object(create_bgrocks8_3254(7456, 560), 4);
    add_background_object(create_bgrocks8_3254(7584, 560), 4);
    add_background_object(create_bgrocks10_3251(7920, 704), 4);
    add_background_object(create_bgrocks10_3251(7920, 576), 4);
    add_background_object(create_bgrocks8_3254(7808, 560), 4);
    add_background_object(create_bgspiralslidefront_3275(1656, 968), 4);
    add_background_object(create_bgspiralslidetopfront_3276(1640, 840), 4);
    add_background_object(create_bgspiralslidefront_3275(7728, 576), 4);
    add_background_object(create_bgspiralslidefront_3275(7728, 432), 4);
    add_background_object(create_bgspiralslidetopfront_3276(7712, 304), 4);
    add_background_object(create_bgspiralslidefront_3275(9344, 416), 4);
    add_background_object(create_bgspiralslidetopfront_3276(9328, 288), 4);
    add_background_object(create_bgrocks8_3254(6784, 1136), 4);
    add_background_object(create_bgrocks8_3254(6656, 1168), 4);
    add_background_object(create_bgspiralslidetopfront_3276(10016, 1208), 4);
    add_background_object(create_bgrocks8_3254(10112, 1240), 4);
    add_background_object(create_bgspiralslidefront_3275(10384, 640), 4);
    add_background_object(create_bgspiralslidefront_3275(10384, 496), 4);
    add_background_object(create_bgspiralslidetopfront_3276(10368, 368), 4);
    add_background_object(create_bgrocks8_3254(12192, 568), 4);
    add_background_object(create_bgrocks8_3254(12320, 568), 4);
    add_background_object(create_bgrocks8_3254(4992, 584), 4);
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
    add_object(create_hazardspikesup_2442(-208, 392), 5);
    add_object(create_hazardspikesdown_978(-168, 392), 5);
    add_object(create_hazardspikesleft_977(-128, 392), 5);
    add_object(create_hazardspikesright_979(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(2264, -72), 5);
    add_object(create_cameralimitbossleft_438(2103, -192), 5);
    add_object(create_cameralimitbossright_439(2424, -192), 5);
    add_object(create_cameralimitbosstop_440(2264, -313), 5);
    add_object(create_cameratriggerboss_441(2120, -200), 5);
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
    add_object(create_functionmusic_231(-152, -88), 5);
    add_object(create_queuemusic_232(-112, -88), 5);
    add_object(create_mapdata_30(-432, 232), 5);
    add_object(create_recorddata_34(-432, 248), 5);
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
    loop_spark_down_running = false;
    loop_spark_down_index = 0;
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
    loop_sound_explode1_running = false;
    loop_sound_explode1_index = 0;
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
    loop_import_deadzones_running = false;
    loop_import_deadzones_index = 0;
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
    loop_spark_up_running = false;
    loop_spark_up_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_59, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_59, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_59, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_59, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_59, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_59, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_59, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_59, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_59, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_59, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_59, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_59, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_59, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_59, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_59, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_59, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_59, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_59, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_59, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_59, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_59, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_59, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_59, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_59, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_59, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_59, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_59, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_59, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_59, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_59, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_59, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_59, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_59, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_59, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_59, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_59, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_59, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_59, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_59, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_59, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_59, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_59, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_59, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_59, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_59, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_59, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_59, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_59, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_59, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_59, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_59, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_59, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_59, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_59, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    once_condition_1528_59 = false;
    once_condition_1531_59 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_1032_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1 = false;
    not_always_44_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1258_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_840_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_830_13 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1942_16 = loop_count;
    not_always_1594_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    not_always_1807_16 = loop_count;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    once_condition_1529_59 = false;
    once_condition_1939_16 = false;
    not_always_1015_13 = loop_count;
    not_always_97_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_1954_20 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_68_13 = loop_count;
    not_always_1139_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1138_13 = loop_count;
    not_always_1533_13 = loop_count;
    once_condition_36_13 = false;
    once_condition_568_13 = false;
    not_always_167_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1141_13 = loop_count;
    not_always_1140_13 = loop_count;
    once_condition_1852_22 = false;
    not_always_43_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_1562_13 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_565_13 = loop_count;
    not_always_1502_13 = loop_count;
    not_always_100_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1943_16 = loop_count;
    once_condition_60_14 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    once_condition_1526_59 = false;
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
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    not_always_1257_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1216_13 = loop_count;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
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
    not_always_101_0 = loop_count;
    not_always_1407_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_1560_13 = loop_count;
    not_always_1559_13 = loop_count;
    once_condition_238_13 = false;
    not_always_1505_13 = loop_count;
    once_condition_1530_59 = false;
    once_condition_64_13 = false;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_63_0 = loop_count;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_841_13 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    once_condition_1525_59 = false;
    not_always_1644_13 = loop_count;
    not_always_175_8 = loop_count;
    not_always_633_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_920_13 = loop_count;
    not_always_1537_13 = loop_count;
    not_always_1534_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1 = false;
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
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_1532_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_1809_16 = loop_count;
    not_always_234_13 = loop_count;
    not_always_823_13 = loop_count;
    not_always_424_13 = loop_count;
    not_always_64_0 = loop_count;
    not_always_549_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_pause_1 = false;
    not_always_41_13 = loop_count;
    not_always_569_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_933_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_597_13 = loop_count;
    not_always_1561_13 = loop_count;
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
    once_condition_1524_59 = false;
    once_condition_1523_59 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1144_13 = loop_count;
    group_torque_weapon_pause_1 = false;
    not_always_1806_16 = loop_count;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    once_condition_1522_59 = false;
    not_always_311_13 = loop_count;
    not_always_1142_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 = false;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_94_0 = loop_count;
    not_always_829_13 = loop_count;
    once_condition_1527_59 = false;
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
void Frames::event_func_13812()
{
    // event 2158_60
    {
        if (!(group_pause_1)) goto event_2158_60_end;
        if (!((global_values->get(1)) == (5))) goto event_2158_60_end;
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
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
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
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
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
        effectplasmaburst_3070_instances.clear_selection();
        for (ObjectIterator it(effectplasmaburst_3070_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectbrevonmechwarning_2584_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning_2584_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyrock_678_instances.clear_selection();
        for (ObjectIterator it(enemyrock_678_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->advance_movement(+1);
        }
        enemyextractorbase_1192_instances.clear_selection();
        for (ObjectIterator it(enemyextractorbase_1192_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemymeteorrollerflame_2436_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2436_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright1_1061_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright1_1061_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickfireball_1112_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectember_988_instances.clear_selection();
        for (ObjectIterator it(effectember_988_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmicksnakedrill_3234_instances.clear_selection();
        for (ObjectIterator it(gimmicksnakedrill_3234_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickbgbar_3286_instances.clear_selection();
        for (ObjectIterator it(gimmickbgbar_3286_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft1_1067_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft1_1067_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        bossmissile_2038_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        bosschoppertailblade_2232_instances.clear_selection();
        for (ObjectIterator it(bosschoppertailblade_2232_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosschoppertailblade2_2229_instances.clear_selection();
        for (ObjectIterator it(bosschoppertailblade2_2229_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosschopperblade_2233_instances.clear_selection();
        for (ObjectIterator it(bosschopperblade_2233_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstredddebris_1030_instances.clear_selection();
        for (ObjectIterator it(minibosstredddebris_1030_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft3_1066_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft3_1066_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft2_1065_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft2_1065_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft5_1064_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft5_1064_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft4_1063_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft4_1063_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft6_1062_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft6_1062_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright3_1059_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright3_1059_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright5_1058_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright5_1058_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright6_1057_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright6_1057_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright4_1056_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright4_1056_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright2_1055_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright2_1055_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2158_60_end: ;
}
void Frames::loop_weaponpause_60()
{
    event_func_13812();
    event_func_4717();
}
void Frames::loop_spawndebris_60()
{
    event_func_1318();
    event_func_1319();
    event_func_1320();
    event_func_7405();
    event_func_9980();
    event_func_12072();
    event_func_9783();
}
