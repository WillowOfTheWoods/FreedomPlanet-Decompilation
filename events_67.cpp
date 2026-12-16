#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_sound_attack0_24(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_24(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_24(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_sound_uppercut3_24(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_24(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_24(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_24(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_24(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_24(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_24(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_24(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_24(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_24(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_24();
}
void Frames::loop_wrapper_play_music_6_24(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_24();
}
void Frames::loop_wrapper_play_music_7_24(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_24();
}
void Frames::loop_wrapper_process_call_resume_music_24(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_process_call_me_24(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_process_call_unqueue_music_24(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_sound_cyclone0_24(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_process_call_stop_music_24(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::event_func_5621()
{
    // event 1668_24
    {
        if (!(group_main_engine_1)) goto event_1668_24_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1668_24_end;
        ((Active*)((Active*)col_instance_2))->get_movement()->bounce(true);
    }
    event_1668_24_end: ;
}
void Frames::col_2_24()
{
    event_func_5621();
}
void Frames::event_func_5622()
{
    // event 1621_24
    {
        if (!(group_main_engine_1)) goto event_1621_24_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1621_24_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(3))) goto event_1621_24_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(2, ((Active*)col_instance_2)->alterables->values.get(2)*-1);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(3, ((Active*)col_instance_2)->alterables->values.get(3)*-1);
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(3);
    }
    event_1621_24_end: ;
}
void Frames::col_5_24()
{
    event_func_5622();
}
void Frames::event_func_5623()
{
    // event 1639_24
    {
        if (!(group_main_engine_1)) goto event_1639_24_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(4, 0-((Active*)col_instance_2)->alterables->values.get(4));
    }
    event_1639_24_end: ;
}
void Frames::col_7_24()
{
    event_func_5623();
}
void Frames::event_func_5624()
{
    // event 1565_24
    {
        if (!(group_main_engine_1)) goto event_1565_24_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1565_24_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1565_24_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1565_24_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
    }
    event_1565_24_end: ;
}
void Frames::col_10_24()
{
    event_func_5624();
}
void Frames::event_func_5625()
{
    // event 1720_24
    {
        if (!(group_main_engine_1)) goto event_1720_24_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1720_24_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1720_24_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
    }
    event_1720_24_end: ;
}
void Frames::col_15_24()
{
    event_func_5625();
}
void Frames::event_func_5626()
{
    // event 1567_24
    {
        if (!(group_main_engine_1)) goto event_1567_24_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(1)) > (0))) goto event_1567_24_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, 0);
    }
    event_1567_24_end: ;
}
void Frames::col_17_24()
{
    event_func_5626();
}
void Frames::event_func_5627()
{
    // event 1667_24
    {
        if (!(group_main_engine_1)) goto event_1667_24_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1667_24_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_on(0))) goto event_1667_24_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1667_24_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        ((Active*)((Active*)col_instance_2))->get_movement()->set_speed(0);
    }
    event_1667_24_end: ;
}
void Frames::col_18_24()
{
    event_func_5627();
}
void Frames::event_func_5628()
{
    // event 1706_24
    {
        if (!(group_main_engine_1)) goto event_1706_24_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1706_24_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(0)) > (10))) goto event_1706_24_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(0))) goto event_1706_24_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(0);
        ((Active*)((Active*)col_instance_2))->force_animation(7);
        ((Active*)((Active*)col_instance_2))->advance_movement(+1);
        ((Active*)((Active*)col_instance_2))->set_scale(1);
    }
    event_1706_24_end: ;
}
void Frames::col_19_24()
{
    event_func_5628();
}
void Frames::event_func_5629()
{
    // event 1678_24
    {
        if (!(group_main_engine_1)) goto event_1678_24_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_off(2))) goto event_1678_24_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(1)) > (0))) goto event_1678_24_end;
        FrameObject * single_instance_1678_24_0; single_instance_1678_24_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitorbroken_348(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1678_24_0 == NULL)
                single_instance_1678_24_0 = new_obj;
        }
        FrameObject * single_instance_1678_24_1; single_instance_1678_24_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitoricon_349(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1678_24_1 == NULL)
                single_instance_1678_24_1 = new_obj;
        }
        ((Active*)((Active*)col_instance_1))->alterables->flags.disable(0);
        ((Active*)((Active*)col_instance_1))->destroy();
        ((Active*)((Active*)single_instance_1678_24_1))->force_frame(((Active*)col_instance_1)->alterables->values.get(2));
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        ((Active*)((Active*)single_instance_1678_24_0))->set_direction(((Active*)col_instance_1)->alterables->values.get(3));
        ((Active*)((Active*)single_instance_1678_24_0))->move_back();
    }
    event_1678_24_end: ;
}
void Frames::col_22_24()
{
    event_func_5629();
}
void Frames::event_func_5630()
{
    // event 1562_24
    {
        if (!(group_main_engine_1)) goto event_1562_24_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1562_24_end;
        media.play_id(SOUND_MILLA_REFLECT_219, -1, 1);
        ((Active*)((Active*)col_instance_2))->get_movement()->stop(true);
        ((Active*)((Active*)col_instance_2))->force_animation(7);
    }
    event_1562_24_end: ;
}
void Frames::col_24_24()
{
    event_func_5630();
}
void Frames::event_func_5631()
{
    // event 1564_24
    {
        if (!(group_main_engine_1)) goto event_1564_24_end;
        if (!(((Active*)col_instance_1)->flags & VISIBLE)) goto event_1564_24_end;
        media.play_id(SOUND_ITEM_SHIELDREFLECT_101, -1, 1);
        ((Active*)((Active*)col_instance_1))->force_animation(0);
        ((Active*)((Active*)col_instance_1))->force_animation(7);
        ((Active*)((Active*)col_instance_1))->force_frame(2);
        ((Active*)((Active*)col_instance_1))->restore_frame();
        ((Active*)((Active*)col_instance_2))->get_movement()->stop(true);
        ((Active*)((Active*)col_instance_2))->force_animation(7);
    }
    event_1564_24_end: ;
}
void Frames::col_26_24()
{
    event_func_5631();
}
void Frames::event_func_5632()
{
    // event 1561_24
    {
        if (!(group_main_engine_1)) goto event_1561_24_end;
        if (!check_not_overlap(((Active*)col_instance_1), gimmickfireballturretback_1182_instances)) goto event_1561_24_end;
        ((Active*)((Active*)col_instance_1))->get_movement()->stop(true);
        ((Active*)((Active*)col_instance_1))->force_animation(7);
    }
    event_1561_24_end: ;
}
void Frames::col_28_24()
{
    event_func_5632();
}
void Frames::test_collisions_24()
{
    test_collisions(qualifier_7, enemysporeprojectile_987_instances, 2147483648, 1, (EventFunction)&Frames::col_0_21);
    test_collisions(qualifier_19, qualifier_19, 1073741824, 1073741824, (EventFunction)&Frames::col_1_13);
    test_collisions_save(playerreflect_464_instances, enemyfiresprite_1111_instances, 1, 1, (EventFunction)&Frames::col_2_24);
    test_collisions(qualifier_7, enemyrock_678_instances, 536870912, 1, (EventFunction)&Frames::col_6_16);
    test_collisions(playercharactersensor_400_instances, enemyrock_678_instances, 1, 2, (EventFunction)&Frames::col_4_16);
    test_collisions(playerreflect_464_instances, enemysporeprojectile_987_instances, 2, 2, (EventFunction)&Frames::col_5_24);
    test_collisions(qualifier_7, playerprojectile_337_instances, 268435456, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(enemylimiter_367_instances, enemyslug_1198_instances, 1, 1, (EventFunction)&Frames::col_7_24);
    test_collisions(qualifier_8, playerreflect_464_instances, 1073741824, 4, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 134217728, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(playercharactersensor_400_instances, gimmickfireball_1112_instances, 2, 1, (EventFunction)&Frames::col_10_24);
    test_collisions(qualifier_8, objectcrystal_296_instances, 67108864, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_20, playerprojectile_337_instances, 33554432, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 16777216, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(playercharactersensor_400_instances, enemyspark_1117_instances, 4, 1, (EventFunction)&Frames::col_15_24);
    test_collisions(shieldwater_335_instances, enemysporeprojectile_987_instances, 1, 4, (EventFunction)&Frames::col_13_21);
    test_collisions(enemyiris_1199_instances, objectpot_1201_instances, 1, 1, (EventFunction)&Frames::col_17_24);
    test_collisions(playercharactersensor_400_instances, enemyfiresprite_1111_instances, 8, 2, (EventFunction)&Frames::col_18_24);
    test_collisions(playerreflect_464_instances, enemyrock_678_instances, 8, 4, (EventFunction)&Frames::col_19_24);
    test_collisions(playercharactersensor_400_instances, enemysporeprojectile_987_instances, 16, 8, (EventFunction)&Frames::col_14_21);
    test_collisions(qualifier_7, playerreflect_464_instances, 8388608, 16, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_19, enemyiris_1199_instances, 67108864, 2, (EventFunction)&Frames::col_22_24);
    test_collisions(qualifier_7, effectsdebris_336_instances, 4194304, 2, (EventFunction)&Frames::col_0_13);
    test_collisions_save(playerreflect_464_instances, gimmickfireball_1112_instances, 32, 2, (EventFunction)&Frames::col_24_24);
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
        col_28_24();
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
}
void Frames::event_func_5633()
{
    // event 2_24
    {
        if (!(group_main_engine_1)) goto event_2_24_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickrollingplatform_1187_instances)) goto event_2_24_end;
        gimmickrollingplatform_1187_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatform_1187_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(21);
        }
    }
    event_2_24_end: ;
}
void Frames::event_func_5634()
{
    // event 3_24
    {
        if (!(group_main_engine_1)) goto event_3_24_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickrollingplatform_1187_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickrollingplatform_1187_instances)) goto event_3_24_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_3_24_end;
        for (ObjectIterator it(gimmickrollingplatform_1187_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (270))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(21))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatform_1187_instances.has_selection()) goto event_3_24_end;
        for (ObjectIterator it(gimmickrollingplatform_1187_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 1);
            ((Active*)*it)->alterables->flags.enable(21);
        }
    }
    event_3_24_end: ;
}
void Frames::event_func_5635()
{
    // event 4_24
    bool or_result_4_24 = false;
    bool or_temp_result_4_24_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_4_24_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_4_24_0_end;
        gimmickrollingplatform_1187_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatform_1187_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (270))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatform_1187_instances.has_selection()) goto or_event_4_24_0_end;
        or_result_4_24 = true;
        or_temp_result_4_24_0 = true;
    }
    or_event_4_24_0_end: ;
    gimmickrollingplatform_1187_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_4_24_0) {
        gimmickrollingplatform_1187_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 4_24
    bool or_temp_result_4_24_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_4_24_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_4_24_1_end;
        gimmickrollingplatform_1187_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatform_1187_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (90))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatform_1187_instances.has_selection()) goto or_event_4_24_1_end;
        or_result_4_24 = true;
        or_temp_result_4_24_1 = true;
        or_event_4_24_1_end: ;
        if (or_temp_result_4_24_1) {
            gimmickrollingplatform_1187_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_4_24) goto or_final_or_event_4_24_1_end;
        gimmickrollingplatform_1187_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        if (or_temp_result_4_24_0 || or_temp_result_4_24_1) {
            gimmickrollingplatform_1187_instances.restore_selection();
        }
        if (or_temp_result_4_24_0 || or_temp_result_4_24_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        for (ObjectIterator it(gimmickrollingplatform_1187_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, -1);
            ((Active*)*it)->alterables->flags.enable(21);
        }
    }
    or_final_or_event_4_24_1_end: ;
}
void Frames::event_func_5636()
{
    // event 5_24
    {
        if (!(group_main_engine_1)) goto event_5_24_end;
        gimmickrollingplatform_1187_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatform_1187_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (270))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatform_1187_instances.has_selection()) goto event_5_24_end;
        for (ObjectIterator it(gimmickrollingplatform_1187_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.05, 6));
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(1));
        }
    }
    event_5_24_end: ;
}
void Frames::event_func_5637()
{
    // event 6_24
    bool or_result_6_24 = false;
    bool or_temp_result_6_24_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_6_24_0_end;
        gimmickrollingplatform_1187_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatform_1187_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (270))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatform_1187_instances.has_selection()) goto or_event_6_24_0_end;
        or_result_6_24 = true;
        or_temp_result_6_24_0 = true;
    }
    or_event_6_24_0_end: ;
    gimmickrollingplatform_1187_instances.clear_saved_selection();
    if (or_temp_result_6_24_0) {
        gimmickrollingplatform_1187_instances.save_selection();
    }
    // event 6_24
    bool or_temp_result_6_24_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_6_24_1_end;
        gimmickrollingplatform_1187_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatform_1187_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (90))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatform_1187_instances.has_selection()) goto or_event_6_24_1_end;
        or_result_6_24 = true;
        or_temp_result_6_24_1 = true;
        or_event_6_24_1_end: ;
        if (or_temp_result_6_24_1) {
            gimmickrollingplatform_1187_instances.save_selection();
        }
        if (!or_result_6_24) goto or_final_or_event_6_24_1_end;
        gimmickrollingplatform_1187_instances.empty_selection();
        if (or_temp_result_6_24_0 || or_temp_result_6_24_1) {
            gimmickrollingplatform_1187_instances.restore_selection();
        }
        for (ObjectIterator it(gimmickrollingplatform_1187_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-0.05, 0));
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(1));
        }
    }
    or_final_or_event_6_24_1_end: ;
}
void Frames::event_func_5638()
{
    // event 7_24
    {
        if (!(group_main_engine_1)) goto event_7_24_end;
        gimmickrollingplatform_1187_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatform_1187_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatform_1187_instances.has_selection()) goto event_7_24_end;
        for (ObjectIterator it(gimmickrollingplatform_1187_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 360);
            ((Active*)*it)->alterables->values.add(4, 360);
        }
    }
    event_7_24_end: ;
}
void Frames::event_func_5639()
{
    // event 8_24
    bool or_result_8_24 = false;
    bool or_temp_result_8_24_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_8_24_0_end;
        gimmickrollingplatform_1187_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatform_1187_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (270))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatform_1187_instances.has_selection()) goto or_event_8_24_0_end;
        or_result_8_24 = true;
        or_temp_result_8_24_0 = true;
    }
    or_event_8_24_0_end: ;
    gimmickrollingplatform_1187_instances.clear_saved_selection();
    if (or_temp_result_8_24_0) {
        gimmickrollingplatform_1187_instances.save_selection();
    }
    // event 8_24
    bool or_temp_result_8_24_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_8_24_1_end;
        gimmickrollingplatform_1187_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatform_1187_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (90))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatform_1187_instances.has_selection()) goto or_event_8_24_1_end;
        or_result_8_24 = true;
        or_temp_result_8_24_1 = true;
        or_event_8_24_1_end: ;
        if (or_temp_result_8_24_1) {
            gimmickrollingplatform_1187_instances.save_selection();
        }
        if (!or_result_8_24) goto or_final_or_event_8_24_1_end;
        gimmickrollingplatform_1187_instances.empty_selection();
        if (or_temp_result_8_24_0 || or_temp_result_8_24_1) {
            gimmickrollingplatform_1187_instances.restore_selection();
        }
        for (ObjectIterator it(gimmickrollingplatform_1187_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-0.05, -6));
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(1));
        }
    }
    or_final_or_event_8_24_1_end: ;
}
void Frames::event_func_5640()
{
    // event 9_24
    {
        if (!(group_main_engine_1)) goto event_9_24_end;
        gimmickrollingplatform_1187_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatform_1187_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (270))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatform_1187_instances.has_selection()) goto event_9_24_end;
        for (ObjectIterator it(gimmickrollingplatform_1187_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.05, 0));
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(1));
        }
    }
    event_9_24_end: ;
}
void Frames::event_func_5641()
{
    // event 10_24
    {
        if (!(group_main_engine_1)) goto event_10_24_end;
        gimmickrollingplatform_1187_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatform_1187_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(18)) != (0))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatform_1187_instances.has_selection()) goto event_10_24_end;
        for (ObjectIterator it(gimmickrollingplatform_1187_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 0);
        }
    }
    event_10_24_end: ;
}
void Frames::event_func_5642()
{
    // event 555_24
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_555_24_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_555_24_end;
        FrameObject * single_instance_555_24_0; single_instance_555_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_555_24_0 == NULL)
                    single_instance_555_24_0 = new_obj;
            }
        }
        if (single_instance_555_24_0 == NULL) {
            single_instance_555_24_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_555_24_0->destroy();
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
                loop_spawndebris_24();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_555_24_end: ;
}
void Frames::event_func_5643()
{
    // event 573_24
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_573_24_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_573_24_end;
        FrameObject * single_instance_573_24_0; single_instance_573_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_573_24_0 == NULL)
                    single_instance_573_24_0 = new_obj;
            }
        }
        if (single_instance_573_24_0 == NULL) {
            single_instance_573_24_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_573_24_0->destroy();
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
                loop_spawndebris_24();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_573_24_end: ;
}
void Frames::event_func_5644()
{
    // event 710_24
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_710_24_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_710_24_end;
        FrameObject * single_instance_710_24_0; single_instance_710_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_710_24_0 == NULL)
                    single_instance_710_24_0 = new_obj;
            }
        }
        if (single_instance_710_24_0 == NULL) {
            single_instance_710_24_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_710_24_0->destroy();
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
                loop_spawndebris_24();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_710_24_end: ;
}
void Frames::event_func_5645()
{
    // event 1510_24
    {
        if (!(group_main_engine_1)) goto event_1510_24_end;
        breakableruins_1200_instances.clear_selection();
        for (ObjectIterator it(breakableruins_1200_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1510_24_end: ;
}
void Frames::event_func_5646()
{
    // event 1511_24
    bool or_result_1511_24 = false;
    bool or_temp_result_1511_24_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1511_24_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (6))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1511_24_0_end;
        or_result_1511_24 = true;
        or_temp_result_1511_24_0 = true;
    }
    or_event_1511_24_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_1511_24_0) {
        playermovementvalues_245_instances.save_selection();
    }
    // event 1511_24
    bool or_temp_result_1511_24_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1511_24_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1511_24_1_end;
        or_result_1511_24 = true;
        or_temp_result_1511_24_1 = true;
        or_event_1511_24_1_end: ;
        if (or_temp_result_1511_24_1) {
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_1511_24) goto or_final_or_event_1511_24_1_end;
        playermovementvalues_245_instances.empty_selection();
        if (or_temp_result_1511_24_0 || or_temp_result_1511_24_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        breakableruins_1200_instances.clear_selection();
        for (ObjectIterator it(breakableruins_1200_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1511_24_1_end: ;
}
void Frames::event_func_5647()
{
    // event 1512_24
    bool or_result_1512_24 = false;
    bool or_temp_result_1512_24_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1512_24_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1512_24_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1512_24_0_end;
        playersensorleftbig_408_instances.clear_selection();
        breakableruins_1200_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, breakableruins_1200_instances)) goto or_event_1512_24_0_end;
        or_result_1512_24 = true;
        or_temp_result_1512_24_0 = true;
    }
    or_event_1512_24_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    breakableruins_1200_instances.clear_saved_selection();
    playersensorleftbig_408_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    if (or_temp_result_1512_24_0) {
        breakableruins_1200_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
    }
    // event 1512_24
    bool or_temp_result_1512_24_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1512_24_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1512_24_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1512_24_1_end;
        playersensorrightbig_410_instances.clear_selection();
        breakableruins_1200_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, breakableruins_1200_instances)) goto or_event_1512_24_1_end;
        or_result_1512_24 = true;
        or_temp_result_1512_24_1 = true;
    }
    or_event_1512_24_1_end: ;
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_1512_24_1) {
        breakableruins_1200_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1512_24
    bool or_temp_result_1512_24_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1512_24_2_end;
        shieldinstashield_376_instances.clear_selection();
        breakableruins_1200_instances.clear_selection();
        if (!check_overlap(shieldinstashield_376_instances, breakableruins_1200_instances)) goto or_event_1512_24_2_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1512_24_2_end;
        or_result_1512_24 = true;
        or_temp_result_1512_24_2 = true;
    }
    or_event_1512_24_2_end: ;
    shieldinstashield_376_instances.clear_saved_selection();
    if (or_temp_result_1512_24_2) {
        playermovementvalues_245_instances.save_selection();
        shieldinstashield_376_instances.save_selection();
        breakableruins_1200_instances.save_selection();
    }
    // event 1512_24
    bool or_temp_result_1512_24_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1512_24_3_end;
        playerreflect_464_instances.clear_selection();
        breakableruins_1200_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, breakableruins_1200_instances)) goto or_event_1512_24_3_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_1512_24_3_end;
        or_result_1512_24 = true;
        or_temp_result_1512_24_3 = true;
    }
    or_event_1512_24_3_end: ;
    playerreflect_464_instances.clear_saved_selection();
    if (or_temp_result_1512_24_3) {
        playerreflect_464_instances.save_selection();
        breakableruins_1200_instances.save_selection();
    }
    // event 1512_24
    bool or_temp_result_1512_24_4 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1512_24_4_end;
        thunderspark_356_instances.clear_selection();
        breakableruins_1200_instances.clear_selection();
        if (!check_overlap(thunderspark_356_instances, breakableruins_1200_instances)) goto or_event_1512_24_4_end;
        or_result_1512_24 = true;
        or_temp_result_1512_24_4 = true;
    }
    or_event_1512_24_4_end: ;
    thunderspark_356_instances.clear_saved_selection();
    if (or_temp_result_1512_24_4) {
        thunderspark_356_instances.save_selection();
        breakableruins_1200_instances.save_selection();
    }
    // event 1512_24
    bool or_temp_result_1512_24_5 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1512_24_5_end;
        playerreflect_464_instances.clear_selection();
        breakableruins_1200_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, breakableruins_1200_instances)) goto or_event_1512_24_5_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_1512_24_5_end;
        or_result_1512_24 = true;
        or_temp_result_1512_24_5 = true;
        or_event_1512_24_5_end: ;
        if (or_temp_result_1512_24_5) {
            playerreflect_464_instances.save_selection();
            breakableruins_1200_instances.save_selection();
        }
        if (!or_result_1512_24) goto or_final_or_event_1512_24_5_end;
        playersensorrightbig_410_instances.empty_selection();
        playerreflect_464_instances.empty_selection();
        thunderspark_356_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        breakableruins_1200_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        shieldinstashield_376_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        if (or_temp_result_1512_24_0 || or_temp_result_1512_24_1 || or_temp_result_1512_24_2) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1512_24_0 || or_temp_result_1512_24_1 || or_temp_result_1512_24_2 || or_temp_result_1512_24_3 || or_temp_result_1512_24_4 || or_temp_result_1512_24_5) {
            breakableruins_1200_instances.restore_selection();
        }
        if (or_temp_result_1512_24_1) {
            playersensorrightbig_410_instances.restore_selection();
        }
        if (or_temp_result_1512_24_2) {
            shieldinstashield_376_instances.restore_selection();
        }
        if (or_temp_result_1512_24_4) {
            thunderspark_356_instances.restore_selection();
        }
        if (or_temp_result_1512_24_0 || or_temp_result_1512_24_1) {
            playerothers_128_instances.restore_selection();
        }
        if (or_temp_result_1512_24_3 || or_temp_result_1512_24_5) {
            playerreflect_464_instances.restore_selection();
        }
        if (or_temp_result_1512_24_0) {
            playersensorleftbig_408_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 5);
        }
        for (ObjectIterator it(breakableruins_1200_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(get_max(get_abs(((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(1)*1.5), 3)*((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(16), -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(6)/MathHelper()/2.0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1512_24_5_end: ;
}
void Frames::event_func_5648()
{
    // event 1513_24
    bool or_result_1513_24 = false;
    bool or_temp_result_1513_24_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1513_24_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1513_24_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1513_24_0_end;
        playersensorbottombig_414_instances.clear_selection();
        breakableruins_1200_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, breakableruins_1200_instances)) goto or_event_1513_24_0_end;
        or_result_1513_24 = true;
        or_temp_result_1513_24_0 = true;
    }
    or_event_1513_24_0_end: ;
    playersensorbottombig_414_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    breakableruins_1200_instances.clear_saved_selection();
    if (or_temp_result_1513_24_0) {
        playersensorbottombig_414_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
        breakableruins_1200_instances.save_selection();
    }
    // event 1513_24
    bool or_temp_result_1513_24_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1513_24_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1513_24_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1513_24_1_end;
        playersensortopbig_412_instances.clear_selection();
        breakableruins_1200_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, breakableruins_1200_instances)) goto or_event_1513_24_1_end;
        or_result_1513_24 = true;
        or_temp_result_1513_24_1 = true;
        or_event_1513_24_1_end: ;
        playersensortopbig_412_instances.clear_saved_selection();
        if (or_temp_result_1513_24_1) {
            playersensortopbig_412_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            playerothers_128_instances.save_selection();
            breakableruins_1200_instances.save_selection();
        }
        if (!or_result_1513_24) goto or_final_or_event_1513_24_1_end;
        playerothers_128_instances.empty_selection();
        playersensortopbig_412_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        breakableruins_1200_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        if (or_temp_result_1513_24_1) {
            playersensortopbig_412_instances.restore_selection();
        }
        if (or_temp_result_1513_24_0) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1513_24_0 || or_temp_result_1513_24_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1513_24_0 || or_temp_result_1513_24_1) {
            playerothers_128_instances.restore_selection();
        }
        if (or_temp_result_1513_24_0 || or_temp_result_1513_24_1) {
            breakableruins_1200_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 5);
        }
        for (ObjectIterator it(breakableruins_1200_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(1)/MathHelper()/2.0, -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(6));
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1513_24_1_end: ;
}
void Frames::event_func_5649()
{
    // event 1514_24
    {
        if (!(group_main_engine_1)) goto event_1514_24_end;
        monitoricon_349_instances.clear_selection();
        breakableruins_1200_instances.clear_selection();
        if (!check_overlap(monitoricon_349_instances, breakableruins_1200_instances)) goto event_1514_24_end;
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (9))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1514_24_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(10, 5);
        for (ObjectIterator it(breakableruins_1200_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, -2+randrange_event(5));
            ((Active*)*it)->alterables->values.set(24, -3);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1514_24_end: ;
}
void Frames::event_func_5650()
{
    // event 1515_24
    {
        if (!(group_main_engine_1)) goto event_1515_24_end;
        breakableruins_1200_instances.clear_selection();
        for (ObjectIterator it(breakableruins_1200_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!breakableruins_1200_instances.has_selection()) goto event_1515_24_end;
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
        for (ObjectIterator it(breakableruins_1200_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        breakableruinspiece_1118_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(breakableruins_1200_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1118(parent->x + 16, parent->y + 12), parent->layer);
                breakableruinspiece_1118_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1118(parent->x + 16, parent->y + 28), parent->layer);
                breakableruinspiece_1118_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1118(parent->x + 16, parent->y + 44), parent->layer);
                breakableruinspiece_1118_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1118(parent->x + 17, parent->y + 60), parent->layer);
                breakableruinspiece_1118_instances.add_back();
            }
        }
        for (ObjectIterator it(breakableruinspiece_1118_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(breakableruins_1200_instances, it.current_index, default_active_instance))->alterables->values.get(23)-2.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(breakableruins_1200_instances, it.current_index, default_active_instance))->alterables->values.get(24)-4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
            ((Active*)*it)->set_angle(randrange_event(4)*90, 0);
        }
    }
    event_1515_24_end: ;
}
void Frames::event_func_5651()
{
    // event 1516_24
    {
        if (!(group_main_engine_1)) goto event_1516_24_end;
        breakableruinspiece_1118_instances.clear_selection();
        for (ObjectIterator it(breakableruinspiece_1118_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+((Active*)*it)->alterables->values.get(0), 0);
        }
    }
    event_1516_24_end: ;
}
void Frames::event_func_5652()
{
    // event 1517_24
    {
        if (!(group_main_engine_1)) goto event_1517_24_end;
        breakableruinspiece_1118_instances.clear_selection();
        for (ObjectIterator it(breakableruinspiece_1118_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (frame_bottom()+80))) { it.deselect(); continue; }
        }
        if (!breakableruinspiece_1118_instances.has_selection()) goto event_1517_24_end;
        for (ObjectIterator it(breakableruinspiece_1118_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1517_24_end: ;
}
void Frames::event_func_5653()
{
    // event 1520_24
    bool or_result_1520_24 = false;
    bool or_temp_result_1520_24_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1520_24_0_end;
        playersensorrightbig_410_instances.clear_selection();
        switchwallplate_832_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, switchwallplate_832_instances)) goto or_event_1520_24_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (11))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1520_24_0_end;
        or_result_1520_24 = true;
        or_temp_result_1520_24_0 = true;
    }
    or_event_1520_24_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    switchwallplate_832_instances.clear_saved_selection();
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_1520_24_0) {
        playermovementvalues_245_instances.save_selection();
        switchwallplate_832_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1520_24
    bool or_temp_result_1520_24_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1520_24_1_end;
        playersensorrightbig_410_instances.clear_selection();
        switchwallplate_832_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, switchwallplate_832_instances)) goto or_event_1520_24_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (47))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1520_24_1_end;
        or_result_1520_24 = true;
        or_temp_result_1520_24_1 = true;
    }
    or_event_1520_24_1_end: ;
    if (or_temp_result_1520_24_1) {
        playermovementvalues_245_instances.save_selection();
        switchwallplate_832_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1520_24
    bool or_temp_result_1520_24_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1520_24_2_end;
        playersensorrightbig_410_instances.clear_selection();
        switchwallplate_832_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, switchwallplate_832_instances)) goto or_event_1520_24_2_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1520_24_2_end;
        or_result_1520_24 = true;
        or_temp_result_1520_24_2 = true;
        or_event_1520_24_2_end: ;
        if (or_temp_result_1520_24_2) {
            playermovementvalues_245_instances.save_selection();
            switchwallplate_832_instances.save_selection();
            playersensorrightbig_410_instances.save_selection();
        }
        if (!or_result_1520_24) goto or_final_or_event_1520_24_2_end;
        playersensorrightbig_410_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        switchwallplate_832_instances.empty_selection();
        if (or_temp_result_1520_24_0 || or_temp_result_1520_24_1 || or_temp_result_1520_24_2) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1520_24_0 || or_temp_result_1520_24_1 || or_temp_result_1520_24_2) {
            switchwallplate_832_instances.restore_selection();
        }
        if (or_temp_result_1520_24_0 || or_temp_result_1520_24_1 || or_temp_result_1520_24_2) {
            playersensorrightbig_410_instances.restore_selection();
        }
        for (ObjectIterator it(switchwallplate_832_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1520_24_2_end: ;
}
void Frames::event_func_5654()
{
    // event 1521_24
    {
        if (!(group_main_engine_1)) goto event_1521_24_end;
        if (!(((Active*)get_instance(switchwallplate_832_instances))->alterables->flags.is_on(0))) goto event_1521_24_end;
        if (not_always_1521_24 > loop_count) {
            not_always_1521_24 = loop_count + 2;
            goto event_1521_24_end;
        }
        not_always_1521_24 = loop_count + 2;
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
        ((Active*)get_instance(switchwallplate_832_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(switchwallplate_832_instances))->alterables->values.set(3, 0);
        media.play_id(SOUND_DRAG2_62, -1, 0);
    }
    event_1521_24_end: ;
}
void Frames::event_func_5655()
{
    // event 1522_24
    bool or_result_1522_24 = false;
    bool or_temp_result_1522_24_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1522_24_0_end;
        switchwallplate_832_instances.clear_selection();
        for (ObjectIterator it(switchwallplate_832_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!switchwallplate_832_instances.has_selection()) goto or_event_1522_24_0_end;
        if (!media.is_sample_playing(SOUND_DRAG2_62)) goto or_event_1522_24_0_end;
        or_result_1522_24 = true;
        or_temp_result_1522_24_0 = true;
    }
    or_event_1522_24_0_end: ;
    switchwallplate_832_instances.clear_saved_selection();
    if (or_temp_result_1522_24_0) {
        switchwallplate_832_instances.save_selection();
    }
    // event 1522_24
    bool or_temp_result_1522_24_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1522_24_1_end;
        switchwallplate_832_instances.clear_selection();
        for (ObjectIterator it(switchwallplate_832_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (160))) { it.deselect(); continue; }
        }
        if (!switchwallplate_832_instances.has_selection()) goto or_event_1522_24_1_end;
        if (!media.is_sample_playing(SOUND_DRAG2_62)) goto or_event_1522_24_1_end;
        or_result_1522_24 = true;
        or_temp_result_1522_24_1 = true;
        or_event_1522_24_1_end: ;
        if (or_temp_result_1522_24_1) {
            switchwallplate_832_instances.save_selection();
        }
        if (!or_result_1522_24) goto or_final_or_event_1522_24_1_end;
        switchwallplate_832_instances.empty_selection();
        if (or_temp_result_1522_24_0 || or_temp_result_1522_24_1) {
            switchwallplate_832_instances.restore_selection();
        }
        media.stop_sample(SOUND_DRAG2_62);
    }
    or_final_or_event_1522_24_1_end: ;
}
void Frames::event_func_5656()
{
    // event 1523_24
    {
        if (!(group_main_engine_1)) goto event_1523_24_end;
        if (!(((Active*)get_instance(switchwallplate_832_instances))->alterables->flags.is_on(0))) goto event_1523_24_end;
        if (!((((Active*)get_instance(switchwallplate_832_instances))->alterables->values.get(2)) < (160))) goto event_1523_24_end;
        ((Active*)get_instance(switchwallplate_832_instances))->alterables->values.add(2, 4);
        ((Active*)get_instance(switchcolumnback1_1115_instances))->set_y(((Active*)get_instance(switchcolumnback1_1115_instances))->alterables->values.get(0)-((Active*)get_instance(switchwallplate_832_instances))->alterables->values.get(2));
        switchcolumnback2_1116_instances.clear_selection();
        for (ObjectIterator it(switchcolumnback2_1116_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0)-((Active*)get_instance(switchwallplate_832_instances))->alterables->values.get(2));
        }
        ((Active*)get_instance(switchcolumnfront1_1185_instances))->set_y(((Active*)get_instance(switchcolumnfront1_1185_instances))->alterables->values.get(0)-((Active*)get_instance(switchwallplate_832_instances))->alterables->values.get(2));
    }
    event_1523_24_end: ;
}
void Frames::event_func_5657()
{
    // event 1524_24
    {
        if (!(group_main_engine_1)) goto event_1524_24_end;
        playersensorbottombig_414_instances.clear_selection();
        switchcolumnfront1_1185_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, switchcolumnfront1_1185_instances)) goto event_1524_24_end;
        if (!((((Active*)get_instance(switchwallplate_832_instances))->alterables->values.get(2)) > (0))) goto event_1524_24_end;
        ((Active*)get_instance(switchwallplate_832_instances))->alterables->flags.enable(1);
    }
    event_1524_24_end: ;
}
void Frames::event_func_5658()
{
    // event 1525_24
    {
        if (!(group_main_engine_1)) goto event_1525_24_end;
        if (!(((Active*)get_instance(switchwallplate_832_instances))->alterables->flags.is_off(0))) goto event_1525_24_end;
        if (!(((Active*)get_instance(switchwallplate_832_instances))->alterables->flags.is_on(1))) goto event_1525_24_end;
        if (!((((Active*)get_instance(switchwallplate_832_instances))->alterables->values.get(2)) > (0))) goto event_1525_24_end;
        ((Active*)get_instance(switchwallplate_832_instances))->alterables->values.set(2, get_max(((Active*)get_instance(switchwallplate_832_instances))->alterables->values.get(2)-((Active*)get_instance(switchwallplate_832_instances))->alterables->values.get(3), 0));
        ((Active*)get_instance(switchwallplate_832_instances))->alterables->values.set(3, get_min(((Active*)get_instance(switchwallplate_832_instances))->alterables->values.get(3)+0.01, 2));
        ((Active*)get_instance(switchcolumnback1_1115_instances))->set_y(((Active*)get_instance(switchcolumnback1_1115_instances))->alterables->values.get(0)-((Active*)get_instance(switchwallplate_832_instances))->alterables->values.get(2));
        switchcolumnback2_1116_instances.clear_selection();
        for (ObjectIterator it(switchcolumnback2_1116_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0)-((Active*)get_instance(switchwallplate_832_instances))->alterables->values.get(2));
        }
        ((Active*)get_instance(switchcolumnfront1_1185_instances))->set_y(((Active*)get_instance(switchcolumnfront1_1185_instances))->alterables->values.get(0)-((Active*)get_instance(switchwallplate_832_instances))->alterables->values.get(2));
    }
    event_1525_24_end: ;
}
void Frames::event_func_5659()
{
    // event 1527_24
    {
        if (!(group_main_engine_1)) goto event_1527_24_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (41))) goto event_1527_24_end;
        gimmickhangingmovingsensor_1190_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingsensor_1190_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickhangingmovingsensor_1190_instances.has_selection()) goto event_1527_24_end;
        for (ObjectIterator it(gimmickhangingmovingsensor_1190_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 0);
        }
    }
    event_1527_24_end: ;
}
void Frames::event_func_5660()
{
    // event 1529_24
    {
        if (!(group_main_engine_1)) goto event_1529_24_end;
        if (!((((Active*)get_instance(gimmickspinball_1191_instances))->alterables->values.get(3)) > (0))) goto event_1529_24_end;
        if (!((((Active*)get_instance(gimmickspinball_1191_instances))->alterables->values.get(3)) < (180))) goto event_1529_24_end;
        ((Active*)get_instance(gimmickspinball_1191_instances))->set_x(((Active*)get_instance(gimmickspinball_1191_instances))->alterables->values.get(0)+cos_deg(((Active*)get_instance(gimmickspinball_1191_instances))->alterables->values.get(3))*((Active*)get_instance(gimmickspinball_1191_instances))->alterables->values.get(4));
    }
    event_1529_24_end: ;
}
void Frames::event_func_5661()
{
    // event 1530_24
    {
        if (!(group_main_engine_1)) goto event_1530_24_end;
        ((Active*)get_instance(gimmickspinball_1191_instances))->set_y(((Active*)get_instance(gimmickspinball_1191_instances))->alterables->values.get(1)+sin_deg(((Active*)get_instance(gimmickspinball_1191_instances))->alterables->values.get(2))*((Active*)get_instance(gimmickspinball_1191_instances))->alterables->values.get(4));
    }
    event_1530_24_end: ;
}
void Frames::event_func_5662()
{
    // event 1531_24
    {
        if (!(group_main_engine_1)) goto event_1531_24_end;
        ((Active*)get_instance(gimmickspinball_1191_instances))->alterables->values.add(2, 3);
    }
    event_1531_24_end: ;
}
void Frames::event_func_5663()
{
    // event 1532_24
    {
        if (!(group_main_engine_1)) goto event_1532_24_end;
        if (!((((Active*)get_instance(gimmickspinball_1191_instances))->alterables->values.get(3)) < (270))) goto event_1532_24_end;
        if (!(((Active*)get_instance(gimmickspinball_1191_instances))->alterables->flags.is_off(0))) goto event_1532_24_end;
        ((Active*)get_instance(gimmickspinball_1191_instances))->alterables->values.add(3, 3);
        ((Active*)get_instance(gimmickspinball_1191_instances))->set_angle(((Active*)get_instance(gimmickspinball_1191_instances))->get_angle()+get_max(0, sin_deg(((Active*)get_instance(gimmickspinball_1191_instances))->alterables->values.get(3)*0.5+45)*8), 0);
    }
    event_1532_24_end: ;
}
void Frames::event_func_5664()
{
    // event 1533_24
    bool or_result_1533_24 = false;
    bool or_temp_result_1533_24_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1533_24_0_end;
        gimmickspinball_1191_instances.clear_selection();
        for (ObjectIterator it(gimmickspinball_1191_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (270))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!gimmickspinball_1191_instances.has_selection()) goto or_event_1533_24_0_end;
        or_result_1533_24 = true;
        or_temp_result_1533_24_0 = true;
    }
    or_event_1533_24_0_end: ;
    gimmickspinball_1191_instances.clear_saved_selection();
    if (or_temp_result_1533_24_0) {
        gimmickspinball_1191_instances.save_selection();
    }
    // event 1533_24
    bool or_temp_result_1533_24_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1533_24_1_end;
        gimmickspinball_1191_instances.clear_selection();
        for (ObjectIterator it(gimmickspinball_1191_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (-90))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!gimmickspinball_1191_instances.has_selection()) goto or_event_1533_24_1_end;
        or_result_1533_24 = true;
        or_temp_result_1533_24_1 = true;
        or_event_1533_24_1_end: ;
        if (or_temp_result_1533_24_1) {
            gimmickspinball_1191_instances.save_selection();
        }
        if (!or_result_1533_24) goto or_final_or_event_1533_24_1_end;
        gimmickspinball_1191_instances.empty_selection();
        if (or_temp_result_1533_24_0 || or_temp_result_1533_24_1) {
            gimmickspinball_1191_instances.restore_selection();
        }
        for (ObjectIterator it(gimmickspinball_1191_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.toggle(0);
        }
    }
    or_final_or_event_1533_24_1_end: ;
}
void Frames::event_func_5665()
{
    // event 1534_24
    {
        if (!(group_main_engine_1)) goto event_1534_24_end;
        if (!((((Active*)get_instance(gimmickspinball_1191_instances))->alterables->values.get(3)) > (-90))) goto event_1534_24_end;
        if (!(((Active*)get_instance(gimmickspinball_1191_instances))->alterables->flags.is_on(0))) goto event_1534_24_end;
        ((Active*)get_instance(gimmickspinball_1191_instances))->alterables->values.sub(3, 3);
        ((Active*)get_instance(gimmickspinball_1191_instances))->set_angle(((Active*)get_instance(gimmickspinball_1191_instances))->get_angle()-get_max(0, sin_deg(((Active*)get_instance(gimmickspinball_1191_instances))->alterables->values.get(3)*0.5+45)*8), 0);
    }
    event_1534_24_end: ;
}
void Frames::event_func_5666()
{
    // event 1535_24
    {
        if (!(group_main_engine_1)) goto event_1535_24_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) == (0))) goto event_1535_24_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (3))) goto event_1535_24_end;
        playercharactersensor_400_instances.clear_selection();
        gimmickspinball_1191_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, gimmickspinball_1191_instances)) goto event_1535_24_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5+get_max(0, sin_deg(((Active*)get_instance(gimmickspinball_1191_instances))->alterables->values.get(3)*0.5+45)*10));
    }
    event_1535_24_end: ;
}
void Frames::event_func_5667()
{
    // event 1536_24
    {
        if (!(group_main_engine_1)) goto event_1536_24_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickrelicpanel_1194_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickrelicpanel_1194_instances)) goto event_1536_24_end;
        for (ObjectIterator it(gimmickrelicpanel_1194_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickrelicpanel_1194_instances.has_selection()) goto event_1536_24_end;
        for (ObjectIterator it(gimmickrelicpanel_1194_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
        }
    }
    event_1536_24_end: ;
}
void Frames::event_func_5668()
{
    // event 1537_24
    {
        if (!(group_main_engine_1)) goto event_1537_24_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickrelicpanel_1194_instances)) goto event_1537_24_end;
        gimmickrelicpanel_1194_instances.clear_selection();
        for (ObjectIterator it(gimmickrelicpanel_1194_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickrelicpanel_1194_instances.has_selection()) goto event_1537_24_end;
        for (ObjectIterator it(gimmickrelicpanel_1194_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
            ((Active*)*it)->alterables->values.set(0, 2);
        }
    }
    event_1537_24_end: ;
}
void Frames::event_func_5669()
{
    // event 1538_24
    {
        if (!(group_main_engine_1)) goto event_1538_24_end;
        gimmickrelicpanel_1194_instances.clear_selection();
        for (ObjectIterator it(gimmickrelicpanel_1194_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (1))) { it.deselect(); continue; }
        }
        if (!gimmickrelicpanel_1194_instances.has_selection()) goto event_1538_24_end;
        for (ObjectIterator it(gimmickrelicpanel_1194_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1538_24_end: ;
}
void Frames::event_func_5670()
{
    // event 1539_24
    {
        if (!(group_main_engine_1)) goto event_1539_24_end;
        gimmickrelicpanel_1194_instances.clear_selection();
        for (ObjectIterator it(gimmickrelicpanel_1194_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(8))) { it.deselect(); continue; }
        }
        if (!gimmickrelicpanel_1194_instances.has_selection()) goto event_1539_24_end;
        objectcrystal_296_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(gimmickrelicpanel_1194_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->get_action_x() - parent->layer->off_x + -16, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                objectcrystal_296_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->get_action_x() - parent->layer->off_x + 16, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                objectcrystal_296_instances.add_back();
            }
        }
        for (ObjectIterator it(gimmickrelicpanel_1194_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(get_max(((Active*)*it)->get_direction()-1, 0));
        }
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(+1);
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->alterables->flags.enable(10);
        }
    }
    event_1539_24_end: ;
}
void Frames::event_func_5671()
{
    // event 1540_24
    {
        if (!(group_main_engine_1)) goto event_1540_24_end;
        gimmickrelicpanel_1194_instances.clear_selection();
        for (ObjectIterator it(gimmickrelicpanel_1194_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(2))) { it.deselect(); continue; }
        }
        if (!gimmickrelicpanel_1194_instances.has_selection()) goto event_1540_24_end;
        FrameObject * single_instance_1540_24_0; single_instance_1540_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickrelicpanel_1194_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1540_24_0 == NULL)
                    single_instance_1540_24_0 = new_obj;
            }
        }
        if (single_instance_1540_24_0 == NULL) {
            single_instance_1540_24_0 = add_object(create_objectcrystal_296(0, 0), 0);
            single_instance_1540_24_0->destroy();
        }
        ((Active*)((Active*)single_instance_1540_24_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1540_24_0))->set_direction(8);
        ((Active*)((Active*)single_instance_1540_24_0))->alterables->flags.enable(10);
    }
    event_1540_24_end: ;
}
void Frames::event_func_5672()
{
    // event 1541_24
    {
        if (!(group_main_engine_1)) goto event_1541_24_end;
        gimmickrelicpanel_1194_instances.clear_selection();
        for (ObjectIterator it(gimmickrelicpanel_1194_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
        }
        if (!gimmickrelicpanel_1194_instances.has_selection()) goto event_1541_24_end;
        for (ObjectIterator it(gimmickrelicpanel_1194_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(0);
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->set_direction(get_max(((Active*)*it)->get_direction()-1, 0));
        }
    }
    event_1541_24_end: ;
}
void Frames::event_func_5673()
{
    // event 1542_24
    {
        if (!(group_main_engine_1)) goto event_1542_24_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(10))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1542_24_end;
        if (!check_not_overlap(objectcrystal_296_instances, gimmickrelicpanel_1194_instances)) goto event_1542_24_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(10);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1542_24_end: ;
}
void Frames::event_func_5674()
{
    // event 1543_24
    {
        if (!(group_main_engine_1)) goto event_1543_24_end;
        gimmickrelicpanel_1194_instances.clear_selection();
        for (ObjectIterator it(gimmickrelicpanel_1194_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (1))) { it.deselect(); continue; }
        }
        if (!gimmickrelicpanel_1194_instances.has_selection()) goto event_1543_24_end;
        for (ObjectIterator it(gimmickrelicpanel_1194_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        {
            loop_relicpanel_running = true;
            int times = int(12);
            loop_relicpanel_index = 0;
            while (loop_relicpanel_index < times) {
                loop_relicpanel_24();
                if (!loop_relicpanel_running) break;
                loop_relicpanel_index++;
            }
        }
        // {}
        // {(1194, 2): 'gimmickrelicpanel_1194_instances'}
        media.play_id(SOUND_COMMON_COLLAPSE_426, -1, 1);
    }
    event_1543_24_end: ;
}
void Frames::event_func_5675()
{
    // event 1546_24
    {
        if (!(group_main_engine_1)) goto event_1546_24_end;
        gimmickrelicpanelpiece_1113_instances.clear_selection();
        for (ObjectIterator it(gimmickrelicpanelpiece_1113_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickrelicpanelpiece_1113_instances.has_selection()) goto event_1546_24_end;
        for (ObjectIterator it(gimmickrelicpanelpiece_1113_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
    }
    event_1546_24_end: ;
}
void Frames::event_func_5676()
{
    // event 1547_24
    {
        if (!(group_main_engine_1)) goto event_1547_24_end;
        gimmickrelicpanelpiece_1113_instances.clear_selection();
        for (ObjectIterator it(gimmickrelicpanelpiece_1113_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!gimmickrelicpanelpiece_1113_instances.has_selection()) goto event_1547_24_end;
        for (ObjectIterator it(gimmickrelicpanelpiece_1113_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.25, 15));
        }
    }
    event_1547_24_end: ;
}
void Frames::event_func_5677()
{
    // event 1548_24
    {
        if (!(group_main_engine_1)) goto event_1548_24_end;
        gimmickrelicpanelpiece_1113_instances.clear_selection();
        for (ObjectIterator it(gimmickrelicpanelpiece_1113_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (frame_bottom()+40))) { it.deselect(); continue; }
        }
        if (!gimmickrelicpanelpiece_1113_instances.has_selection()) goto event_1548_24_end;
        for (ObjectIterator it(gimmickrelicpanelpiece_1113_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1548_24_end: ;
}
void Frames::event_func_5678()
{
    // event 1549_24
    bool or_result_1549_24 = false;
    bool or_temp_result_1549_24_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1549_24_0_end;
        gimmickfireballspawner_1195_instances.clear_selection();
        for (ObjectIterator it(gimmickfireballspawner_1195_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
        }
        if (!gimmickfireballspawner_1195_instances.has_selection()) goto or_event_1549_24_0_end;
        or_result_1549_24 = true;
        or_temp_result_1549_24_0 = true;
    }
    or_event_1549_24_0_end: ;
    gimmickfireballspawner_1195_instances.clear_saved_selection();
    if (or_temp_result_1549_24_0) {
        gimmickfireballspawner_1195_instances.save_selection();
    }
    // event 1549_24
    bool or_temp_result_1549_24_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1549_24_1_end;
        gimmickfireballturretback_1182_instances.clear_selection();
        for (ObjectIterator it(gimmickfireballturretback_1182_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
        }
        if (!gimmickfireballturretback_1182_instances.has_selection()) goto or_event_1549_24_1_end;
        or_result_1549_24 = true;
        or_temp_result_1549_24_1 = true;
        or_event_1549_24_1_end: ;
        gimmickfireballturretback_1182_instances.clear_saved_selection();
        if (or_temp_result_1549_24_1) {
            gimmickfireballturretback_1182_instances.save_selection();
        }
        if (!or_result_1549_24) goto or_final_or_event_1549_24_1_end;
        gimmickfireballspawner_1195_instances.empty_selection();
        gimmickfireballturretback_1182_instances.empty_selection();
        if (or_temp_result_1549_24_0) {
            gimmickfireballspawner_1195_instances.restore_selection();
        }
        if (or_temp_result_1549_24_1) {
            gimmickfireballturretback_1182_instances.restore_selection();
        }
        {
            loop_fireball_launcher_running = true;
            int times = int(1);
            loop_fireball_launcher_index = 0;
            while (loop_fireball_launcher_index < times) {
                loop_fireball_launcher_24();
                if (!loop_fireball_launcher_running) break;
                loop_fireball_launcher_index++;
            }
        }
        // {}
        // {(1195, 2): 'gimmickfireballspawner_1195_instances', (1182, 2): 'gimmickfireballturretback_1182_instances'}
    }
    or_final_or_event_1549_24_1_end: ;
}
void Frames::event_func_5679()
{
    // event 1554_24
    {
        if (!(group_main_engine_1)) goto event_1554_24_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1554_24_end;
        if (!((gimmickfireball_1112_instances.size()) > (0))) goto event_1554_24_end;
        FrameObject * single_instance_1554_24_0; single_instance_1554_24_0 = NULL;
        // select single: true false false
        gimmickfireball_1112_instances.clear_selection();
        for (ObjectIterator p_it(gimmickfireball_1112_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectember_988(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1554_24_0 == NULL)
                    single_instance_1554_24_0 = new_obj;
            }
        }
        if (single_instance_1554_24_0 == NULL) {
            single_instance_1554_24_0 = add_object(create_effectember_988(0, 0), 0);
            single_instance_1554_24_0->destroy();
        }
    }
    event_1554_24_end: ;
}
void Frames::event_func_5680()
{
    // event 1555_24
    {
        if (!(group_main_engine_1)) goto event_1555_24_end;
        effectember_988_instances.clear_selection();
        for (ObjectIterator it(effectember_988_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!effectember_988_instances.has_selection()) goto event_1555_24_end;
        for (ObjectIterator it(effectember_988_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-8+randrange_event(17));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-8+randrange_event(17));
        }
    }
    event_1555_24_end: ;
}
void Frames::event_func_5681()
{
    // event 1556_24
    {
        if (!(group_main_engine_1)) goto event_1556_24_end;
        gimmickfireball_1112_instances.clear_selection();
        gimmickfireballturretback_1182_instances.clear_selection();
        if (!check_overlap(gimmickfireball_1112_instances, gimmickfireballturretback_1182_instances)) goto event_1556_24_end;
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_instance(gimmickfireballturretback_1182_instances))->get_y()))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!gimmickfireball_1112_instances.has_selection()) goto event_1556_24_end;
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->set_y(((Active*)get_instance(gimmickfireballturretback_1182_instances))->get_y());
        }
        ((Active*)get_instance(gimmickfireballturretback_1182_instances))->force_animation(10);
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1556_24_end: ;
}
void Frames::event_func_5682()
{
    // event 1557_24
    {
        if (!(group_main_engine_1)) goto event_1557_24_end;
        if (!(((Active*)get_instance(gimmickfireballturretback_1182_instances))->animation_finished == 10)) goto event_1557_24_end;
        gimmickfireball_1112_instances.clear_selection();
        gimmickfireballturretback_1182_instances.clear_selection();
        if (!check_overlap(gimmickfireball_1112_instances, gimmickfireballturretback_1182_instances)) goto event_1557_24_end;
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->set_direction(((Active*)get_instance(gimmickfireballturretback_1182_instances))->get_direction());
        }
        ((Active*)get_instance(gimmickfireballturretback_1182_instances))->force_animation(6);
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(gimmickfireballturretback_1182_instances))->get_action_x());
            ((Active*)*it)->set_y(((Active*)get_instance(gimmickfireballturretback_1182_instances))->get_action_y());
        }
        media.play_id(SOUND_FIREBALL_2_46, -1, 1);
    }
    event_1557_24_end: ;
}
void Frames::event_func_5683()
{
    // event 1558_24
    {
        if (!(group_main_engine_1)) goto event_1558_24_end;
        if (!(((Active*)get_instance(gimmickfireballturretback_1182_instances))->test_animation(6))) goto event_1558_24_end;
        gimmickfireball_1112_instances.clear_selection();
        gimmickfireballturretback_1182_instances.clear_selection();
        if (!check_overlap(gimmickfireball_1112_instances, gimmickfireballturretback_1182_instances)) goto event_1558_24_end;
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->set_direction(((Active*)get_instance(gimmickfireballturretback_1182_instances))->get_direction());
        }
    }
    event_1558_24_end: ;
}
void Frames::event_func_5684()
{
    // event 1559_24
    {
        if (!(group_main_engine_1)) goto event_1559_24_end;
        if (!(((Active*)get_instance(gimmickfireballturretback_1182_instances))->animation_finished == 6)) goto event_1559_24_end;
        ((Active*)get_instance(gimmickfireballturretback_1182_instances))->force_animation(11);
    }
    event_1559_24_end: ;
}
void Frames::event_func_5685()
{
    // event 1560_24
    {
        if (!(group_main_engine_1)) goto event_1560_24_end;
        gimmickfireball_1112_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!gimmickfireball_1112_instances.has_selection()) goto event_1560_24_end;
        if (!check_not_overlap(gimmickfireball_1112_instances, gimmickfireballturretback_1182_instances)) goto event_1560_24_end;
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1560_24_end: ;
}
void Frames::event_func_5686()
{
    // event 1563_24
    {
        if (!(group_main_engine_1)) goto event_1563_24_end;
        gimmickfireball_1112_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 7)) { it.deselect(); continue; }
        }
        if (!gimmickfireball_1112_instances.has_selection()) goto event_1563_24_end;
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1563_24_end: ;
}
void Frames::event_func_5687()
{
    // event 1568_24
    {
        if (!(group_main_engine_1)) goto event_1568_24_end;
        objectpot_1201_instances.clear_selection();
        for (ObjectIterator it(objectpot_1201_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (5))) { it.deselect(); continue; }
        }
        if (!objectpot_1201_instances.has_selection()) goto event_1568_24_end;
        media.stop_sample(SOUND_COMMON_STRIKE_23);
        media.play_id(SOUND_COMMON_POTBREAK_2_213, -1, 1);
        FrameObject * single_instance_1568_24_0; single_instance_1568_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectpot_1201_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1568_24_0 == NULL)
                    single_instance_1568_24_0 = new_obj;
            }
        }
        if (single_instance_1568_24_0 == NULL) {
            single_instance_1568_24_0 = add_object(create_objectcrystal_296(0, 0), 0);
            single_instance_1568_24_0->destroy();
        }
        ((Active*)((Active*)single_instance_1568_24_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1568_24_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1568_24_0))->set_direction(8);
        {
            loop_pot_running = true;
            int times = int(5);
            loop_pot_index = 0;
            while (loop_pot_index < times) {
                loop_pot_24();
                if (!loop_pot_running) break;
                loop_pot_index++;
            }
        }
        // {}
        // {(1201, 2): 'objectpot_1201_instances'}
    }
    event_1568_24_end: ;
}
