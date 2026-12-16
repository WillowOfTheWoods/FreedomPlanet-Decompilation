#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_sound_dig0_29(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_29(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_process_call_unlock_music_29(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_29(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_process_call_reset_music_29(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_29(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_29(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_29(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_hurt1_29(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_camera_mode2_29(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_camera_mode1_29(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_29(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_29(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_play_music_2_29(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_29(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_29(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_29(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_29(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_sound_uppercut3_29(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_29(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_29(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_29(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_29(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_29(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_29(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_29(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_29(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_29(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_29();
}
void Frames::loop_wrapper_play_music_6_29(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_29();
}
void Frames::loop_wrapper_sound_go0_29(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_resume_music_29(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_process_call_me_29(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_29(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_29();
}
void Frames::loop_wrapper_process_call_unqueue_music_29(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_sound_cyclone0_29(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_process_call_stop_music_29(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::event_func_7088()
{
    // event 1831_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1831_29_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1831_29_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1831_29_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        FrameObject * single_instance_1831_29_0; single_instance_1831_29_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1831_29_0 == NULL)
                single_instance_1831_29_0 = new_obj;
        }
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
        ((Active*)((Active*)col_instance_2))->destroy();
    }
    event_1831_29_end: ;
}
void Frames::col_3_29()
{
    event_func_7088();
}
void Frames::event_func_7089()
{
    // event 1597_29
    {
        if (!(group_main_engine_1)) goto event_1597_29_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(23, ((Active*)col_instance_1)->alterables->values.get(4));
        ((Active*)((Active*)col_instance_2))->alterables->values.set(24, ((Active*)col_instance_1)->alterables->values.get(5));
    }
    event_1597_29_end: ;
}
void Frames::col_6_29()
{
    event_func_7089();
}
void Frames::event_func_7090()
{
    // event 1761_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1761_29_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(6)) >= (2))) goto event_1761_29_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(6)) < (5))) goto event_1761_29_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(7, ((Active*)col_instance_2)->alterables->values.get(7)*-1);
    }
    event_1761_29_end: ;
}
void Frames::col_11_29()
{
    event_func_7090();
}
void Frames::event_func_7091()
{
    // event 1706_29
    {
        if (!(group_main_engine_1)) goto event_1706_29_end;
        if (!(((Active*)col_instance_1)->flags & VISIBLE)) goto event_1706_29_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(2))) goto event_1706_29_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(2);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(1, ((Active*)col_instance_2)->alterables->values.get(1)+180);
    }
    event_1706_29_end: ;
}
void Frames::col_15_29()
{
    event_func_7091();
}
void Frames::event_func_7092()
{
    // event 1830_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1830_29_end;
        FrameObject * single_instance_1830_29_0; single_instance_1830_29_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1830_29_0 == NULL)
                single_instance_1830_29_0 = new_obj;
        }
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
        ((Active*)((Active*)col_instance_1))->destroy();
    }
    event_1830_29_end: ;
}
void Frames::col_18_29()
{
    event_func_7092();
}
void Frames::event_func_7093()
{
    // event 1603_29
    {
        if (!(group_main_engine_1)) goto event_1603_29_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(3)) == (1))) goto event_1603_29_end;
        ((Active*)((Active*)col_instance_1))->force_animation(7);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(3, 2);
    }
    event_1603_29_end: ;
}
void Frames::col_20_29()
{
    event_func_7093();
}
void Frames::event_func_7094()
{
    // event 1704_29
    {
        if (!(group_main_engine_1)) goto event_1704_29_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_1704_29_0; single_instance_1704_29_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1704_29_0 == NULL)
                single_instance_1704_29_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1704_29_0))->set_scale(0.5);
    }
    event_1704_29_end: ;
}
void Frames::col_22_29()
{
    event_func_7094();
}
void Frames::test_collisions_29()
{
    test_collisions(qualifier_8, effectsdebris_336_instances, 2147483648, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(playercharactersensor_400_instances, minibossboomerang_1638_instances, 1, 1, (EventFunction)&Frames::col_3_29);
    test_collisions(playersensorleftbig_408_instances, breakablewall_1763_instances, 1, 1, (EventFunction)&Frames::col_11_16);
    test_collisions(playersensorrightbig_410_instances, breakablewall_1763_instances, 1, 2, (EventFunction)&Frames::col_1_16);
    test_collisions(gimmickboostblock_1762_instances, breakablewall_1763_instances, 1, 4, (EventFunction)&Frames::col_6_29);
    test_collisions(qualifier_7, playerreflect_464_instances, 1073741824, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 536870912, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_20, playerprojectile_337_instances, 268435456, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 134217728, 1, (EventFunction)&Frames::col_6_13);
    test_collisions(minibossufoborder_1777_instances, minibossufo_1778_instances, 1, 1, (EventFunction)&Frames::col_11_29);
    test_collisions(qualifier_8, playerreflect_464_instances, 67108864, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 33554432, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_7, effectsdebris_336_instances, 16777216, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(playerreflect_464_instances, enemylaser_1641_instances, 4, 1, (EventFunction)&Frames::col_15_29);
    test_collisions(qualifier_8, objectcrystal_296_instances, 8388608, 4, (EventFunction)&Frames::col_8_13);
    ObjectList::iterator it1, it2;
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
    for (it1 = gimmickboostblock_1762_instances.begin(); it1 != gimmickboostblock_1762_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_20_29();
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
    for (it1 = minibossboomerang_1638_instances.begin(); it1 != minibossboomerang_1638_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_18_29();
    }
}
void Frames::event_func_7095()
{
    // event 1548_29
    {
        if (!(group_main_engine_1)) goto event_1548_29_end;
        gimmickdragontunnelmask2_1796_instances.clear_selection();
        for (ObjectIterator it(gimmickdragontunnelmask2_1796_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)foreach_instance_d2)->get_x()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)foreach_instance_d2)->get_x()+40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)foreach_instance_d2)->get_y()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)foreach_instance_d2)->get_y()+40))) { it.deselect(); continue; }
        }
        if (!gimmickdragontunnelmask2_1796_instances.has_selection()) goto event_1548_29_end;
        for (ObjectIterator it(gimmickdragontunnelmask2_1796_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1548_29_end: ;
}
void Frames::foreach_d2_29()
{
    event_func_7095();
}
void Frames::event_func_7096()
{
    // event 1547_29
    {
        if (!(group_main_engine_1)) goto event_1547_29_end;
        gimmickdragontunnelmask1_1795_instances.clear_selection();
        for (ObjectIterator it(gimmickdragontunnelmask1_1795_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)foreach_instance_d1)->get_x()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)foreach_instance_d1)->get_x()+40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)foreach_instance_d1)->get_y()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)foreach_instance_d1)->get_y()+40))) { it.deselect(); continue; }
        }
        if (!gimmickdragontunnelmask1_1795_instances.has_selection()) goto event_1547_29_end;
        for (ObjectIterator it(gimmickdragontunnelmask1_1795_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1547_29_end: ;
}
void Frames::foreach_d1_29()
{
    event_func_7096();
}
void Frames::event_func_7097()
{
    // event 481_29
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1)) goto event_481_29_end;
        player_406_instances.clear_selection();
        qualifier_22.clear_selection();
        if (!check_overlap(player_406_instances, qualifier_22)) goto event_481_29_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (((Active*)get_single(qualifier_22, default_active_instance))->get_x()))) goto event_481_29_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+2, ((Active*)get_single(qualifier_22, default_active_instance))->get_x()));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 1);
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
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
    event_481_29_end: ;
}
void Frames::event_func_7098()
{
    // event 482_29
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1)) goto event_482_29_end;
        player_406_instances.clear_selection();
        qualifier_22.clear_selection();
        if (!check_overlap(player_406_instances, qualifier_22)) goto event_482_29_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (((Active*)get_single(qualifier_22, default_active_instance))->get_x()))) goto event_482_29_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-2, ((Active*)get_single(qualifier_22, default_active_instance))->get_x()));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, -1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 1);
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(16);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_482_29_end: ;
}
void Frames::event_func_7099()
{
    // event 483_29
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1)) goto event_483_29_end;
        player_406_instances.clear_selection();
        qualifier_22.clear_selection();
        if (!check_overlap(player_406_instances, qualifier_22)) goto event_483_29_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) == (((Active*)get_single(qualifier_22, default_active_instance))->get_x()))) goto event_483_29_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 50);
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(1);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_483_29_end: ;
}
void Frames::event_func_7100()
{
    // event 550_29
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_550_29_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_550_29_end;
        FrameObject * single_instance_550_29_0; single_instance_550_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_550_29_0 == NULL)
                    single_instance_550_29_0 = new_obj;
            }
        }
        if (single_instance_550_29_0 == NULL) {
            single_instance_550_29_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_550_29_0->destroy();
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
                loop_spawndebris_29();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_550_29_end: ;
}
void Frames::event_func_7101()
{
    // event 564_29
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_564_29_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_564_29_end;
        if (!((global_values->get(1)) == (5))) goto event_564_29_end;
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
                loop_weaponpause_29();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(231, 32): 'functionmusic_231_instances', (232, 32): 'queuemusic_232_instances', (133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_564_29_end: ;
}
void Frames::event_func_7102()
{
    // event 568_29
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_568_29_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_568_29_end;
        FrameObject * single_instance_568_29_0; single_instance_568_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_568_29_0 == NULL)
                    single_instance_568_29_0 = new_obj;
            }
        }
        if (single_instance_568_29_0 == NULL) {
            single_instance_568_29_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_568_29_0->destroy();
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
                loop_spawndebris_29();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_568_29_end: ;
}
void Frames::event_func_7103()
{
    // event 583_29
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_583_29_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_583_29_end;
        if (!((global_values->get(1)) == (5))) goto event_583_29_end;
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
                loop_weaponpause_29();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_583_29_end: ;
}
void Frames::event_func_7104()
{
    // event 705_29
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_705_29_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_705_29_end;
        FrameObject * single_instance_705_29_0; single_instance_705_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_705_29_0 == NULL)
                    single_instance_705_29_0 = new_obj;
            }
        }
        if (single_instance_705_29_0 == NULL) {
            single_instance_705_29_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_705_29_0->destroy();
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
                loop_spawndebris_29();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_705_29_end: ;
}
void Frames::event_func_7105()
{
    // event 1513_29
    {
        if (!(group_main_engine_1)) goto event_1513_29_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1513_29_end;
        if (not_always_1513_29 > loop_count) {
            not_always_1513_29 = loop_count + 2;
            goto event_1513_29_end;
        }
        not_always_1513_29 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(1, 90);
        }
    }
    event_1513_29_end: ;
}
void Frames::event_func_7106()
{
    // event 1514_29
    {
        if (!(group_main_engine_1)) goto event_1514_29_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1514_29_end;
        if (not_always_1514_29 > loop_count) {
            not_always_1514_29 = loop_count + 2;
            goto event_1514_29_end;
        }
        not_always_1514_29 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1514_29_end: ;
}
void Frames::event_func_7107()
{
    // event 1515_29
    {
        if (!(group_main_engine_1)) goto event_1515_29_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1515_29_end;
        if (not_always_1515_29 > loop_count) {
            not_always_1515_29 = loop_count + 2;
            goto event_1515_29_end;
        }
        not_always_1515_29 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1515_29_end: ;
}
void Frames::event_func_7108()
{
    // event 1516_29
    {
        if (!(group_main_engine_1)) goto event_1516_29_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1516_29_end;
        if (not_always_1516_29 > loop_count) {
            not_always_1516_29 = loop_count + 2;
            goto event_1516_29_end;
        }
        not_always_1516_29 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 270);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1516_29_end: ;
}
void Frames::event_func_7109()
{
    // event 1517_29
    {
        if (!(group_main_engine_1)) goto event_1517_29_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1517_29_end;
        if (not_always_1517_29 > loop_count) {
            not_always_1517_29 = loop_count + 2;
            goto event_1517_29_end;
        }
        not_always_1517_29 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(1, 90);
        }
    }
    event_1517_29_end: ;
}
void Frames::event_func_7110()
{
    // event 1519_29
    {
        if (!(group_main_engine_1)) goto event_1519_29_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (8))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1519_29_end;
        if (not_always_1519_29 > loop_count) {
            not_always_1519_29 = loop_count + 2;
            goto event_1519_29_end;
        }
        not_always_1519_29 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(1, 90);
        }
    }
    event_1519_29_end: ;
}
void Frames::event_func_7111()
{
    // event 1520_29
    {
        if (!(group_main_engine_1)) goto event_1520_29_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (9))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1520_29_end;
        if (not_always_1520_29 > loop_count) {
            not_always_1520_29 = loop_count + 2;
            goto event_1520_29_end;
        }
        not_always_1520_29 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 90);
        }
    }
    event_1520_29_end: ;
}
void Frames::event_func_7112()
{
    // event 1521_29
    {
        if (!(group_main_engine_1)) goto event_1521_29_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (10))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1521_29_end;
        if (not_always_1521_29 > loop_count) {
            not_always_1521_29 = loop_count + 2;
            goto event_1521_29_end;
        }
        not_always_1521_29 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 90);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1521_29_end: ;
}
void Frames::event_func_7113()
{
    // event 1522_29
    {
        if (!(group_main_engine_1)) goto event_1522_29_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (11))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1522_29_end;
        if (not_always_1522_29 > loop_count) {
            not_always_1522_29 = loop_count + 2;
            goto event_1522_29_end;
        }
        not_always_1522_29 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1522_29_end: ;
}
void Frames::event_func_7114()
{
    // event 1523_29
    {
        if (!(group_main_engine_1)) goto event_1523_29_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (12))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1523_29_end;
        if (not_always_1523_29 > loop_count) {
            not_always_1523_29 = loop_count + 2;
            goto event_1523_29_end;
        }
        not_always_1523_29 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1523_29_end: ;
}
void Frames::event_func_7115()
{
    // event 1524_29
    {
        if (!(group_main_engine_1)) goto event_1524_29_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (13))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1524_29_end;
        if (not_always_1524_29 > loop_count) {
            not_always_1524_29 = loop_count + 2;
            goto event_1524_29_end;
        }
        not_always_1524_29 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 270);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1524_29_end: ;
}
void Frames::event_func_7116()
{
    // event 1539_29
    {
        if (!(group_main_engine_1)) goto event_1539_29_end;
        levelferriswheelpiece_1735_instances.clear_selection();
        for (ObjectIterator it(levelferriswheelpiece_1735_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0)+cos_deg(((Active*)*it)->alterables->values.get(3)+(((Active*)*it)->alterables->values.get(2)/MathHelper()/5)*90-(((Active*)*it)->alterables->values.get(2)%MathHelper()%5)*10)*(((Active*)*it)->alterables->values.get(2)%MathHelper()%5+1)*22);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)*it)->alterables->values.get(3)+(((Active*)*it)->alterables->values.get(2)/MathHelper()/5)*90-(((Active*)*it)->alterables->values.get(2)%MathHelper()%5)*10)*(((Active*)*it)->alterables->values.get(2)%MathHelper()%5+1)*22);
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(3)+1)%MathHelper()%360);
        }
    }
    event_1539_29_end: ;
}
void Frames::event_func_7117()
{
    // event 1541_29
    {
        if (!(group_main_engine_1)) goto event_1541_29_end;
        gimmickdragontunnel1_1652_instances.clear_selection();
        for (ObjectIterator it(gimmickdragontunnel1_1652_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(8)+((Active*)*it)->alterables->values.get(16));
        }
        gimmickdragontunnel2_1654_instances.clear_selection();
        for (ObjectIterator it(gimmickdragontunnel2_1654_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(8)-((Active*)*it)->alterables->values.get(16));
        }
    }
    event_1541_29_end: ;
}
void Frames::event_func_7118()
{
    // event 1542_29
    {
        if (!(group_main_engine_1)) goto event_1542_29_end;
        gimmickdragontunnel1_1652_instances.clear_selection();
        for (ObjectIterator it(gimmickdragontunnel1_1652_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(16, 4);
        }
        gimmickdragontunnel2_1654_instances.clear_selection();
        for (ObjectIterator it(gimmickdragontunnel2_1654_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(16, 4);
        }
        for (ObjectIterator it(gimmickdragontunnel1_1652_instances); !it.end(); ++it) {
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
            SavedSelection extra_gimmickdragontunnel1_1652_instances(gimmickdragontunnel1_1652_instances);
            for (SavedIterator selected(extra_gimmickdragontunnel1_1652_instances); !selected.end(); ++selected) {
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
    event_1542_29_end: ;
}
void Frames::event_func_7119()
{
    // event 1543_29
    {
        if (!(group_main_engine_1)) goto event_1543_29_end;
        gimmickdragontunnel1_1652_instances.clear_selection();
        for (ObjectIterator it(gimmickdragontunnel1_1652_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) >= (752))) { it.deselect(); continue; }
        }
        if (!gimmickdragontunnel1_1652_instances.has_selection()) goto event_1543_29_end;
        for (ObjectIterator it(gimmickdragontunnel1_1652_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.sub(16, 752);
        }
    }
    event_1543_29_end: ;
}
void Frames::event_func_7120()
{
    // event 1544_29
    {
        if (!(group_main_engine_1)) goto event_1544_29_end;
        gimmickdragontunnel2_1654_instances.clear_selection();
        for (ObjectIterator it(gimmickdragontunnel2_1654_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) >= (752))) { it.deselect(); continue; }
        }
        if (!gimmickdragontunnel2_1654_instances.has_selection()) goto event_1544_29_end;
        for (ObjectIterator it(gimmickdragontunnel2_1654_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 180);
            ((Active*)*it)->alterables->values.sub(16, 752);
        }
    }
    event_1544_29_end: ;
}
void Frames::event_func_7121()
{
    // event 1545_29
    {
        if (!(group_main_engine_1)) goto event_1545_29_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickdragontunnelmask1_1795_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickdragontunnelmask1_1795_instances)) goto event_1545_29_end;
        if (!((((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.get(25)) == (0))) goto event_1545_29_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1545_29_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(23, 4);
    }
    event_1545_29_end: ;
}
void Frames::event_func_7122()
{
    // event 1546_29
    {
        if (!(group_main_engine_1)) goto event_1546_29_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickdragontunnelmask2_1796_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickdragontunnelmask2_1796_instances)) goto event_1546_29_end;
        if (!((((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.get(25)) == (0))) goto event_1546_29_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1546_29_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(23, -4);
    }
    event_1546_29_end: ;
}
void Frames::event_func_7123()
{
    // event 1549_29
    {
        if (!(group_main_engine_1)) goto event_1549_29_end;
        {
            loop_dt_running = true;
            int times = int(get_max(gimmickdragontunnelhead_1653_instances.size(), gimmickdragontunnelhead2_1655_instances.size()));
            loop_dt_index = 0;
            while (loop_dt_index < times) {
                loop_dt_29();
                if (!loop_dt_running) break;
                loop_dt_index++;
            }
        }
        // {}
        // {}
    }
    event_1549_29_end: ;
}
void Frames::event_func_7124()
{
    // event 1552_29
    {
        if (!(group_main_engine_1)) goto event_1552_29_end;
        playersensortopbig_412_instances.clear_selection();
        gimmickclothesline2_1755_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, gimmickclothesline2_1755_instances)) goto event_1552_29_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) > (0))) goto event_1552_29_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (41))) goto event_1552_29_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_1552_29_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1552_29_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_1552_29_end;
        media.play_id(SOUND_CAROL_WALL_2_33, -1, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        for (ObjectIterator it(gimmickclothesline2_1755_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1552_29_end: ;
}
void Frames::event_func_7125()
{
    // event 1553_29
    bool or_result_1553_29 = false;
    bool or_temp_result_1553_29_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1553_29_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (41))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1553_29_0_end;
        playerskinsash_435_instances.clear_selection();
        gimmickclothesline2_1755_instances.clear_selection();
        if (!check_overlap(playerskinsash_435_instances, gimmickclothesline2_1755_instances)) goto or_event_1553_29_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1553_29_0_end;
        or_result_1553_29 = true;
        or_temp_result_1553_29_0 = true;
    }
    or_event_1553_29_0_end: ;
    gimmickclothesline2_1755_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_1553_29_0) {
        playerinput_19_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        gimmickclothesline2_1755_instances.save_selection();
    }
    // event 1553_29
    bool or_temp_result_1553_29_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1553_29_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (41))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1553_29_1_end;
        playerskinsash_435_instances.clear_selection();
        gimmickclothesline2_1755_instances.clear_selection();
        if (!check_overlap(playerskinsash_435_instances, gimmickclothesline2_1755_instances)) goto or_event_1553_29_1_end;
        playersensorrightbig_410_instances.clear_selection();
        gimmickhanginglongsensor2_1756_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, gimmickhanginglongsensor2_1756_instances)) goto or_event_1553_29_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1553_29_1_end;
        or_result_1553_29 = true;
        or_temp_result_1553_29_1 = true;
    }
    or_event_1553_29_1_end: ;
    playersensorrightbig_410_instances.clear_saved_selection();
    gimmickhanginglongsensor2_1756_instances.clear_saved_selection();
    if (or_temp_result_1553_29_1) {
        playermovementvalues_245_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
        gimmickhanginglongsensor2_1756_instances.save_selection();
        playerinput_19_instances.save_selection();
        gimmickclothesline2_1755_instances.save_selection();
    }
    // event 1553_29
    bool or_temp_result_1553_29_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1553_29_2_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (41))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1553_29_2_end;
        playerskinsash_435_instances.clear_selection();
        gimmickclothesline2_1755_instances.clear_selection();
        if (!check_overlap(playerskinsash_435_instances, gimmickclothesline2_1755_instances)) goto or_event_1553_29_2_end;
        playersensorleftbig_408_instances.clear_selection();
        gimmickhanginglongsensor2_1756_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, gimmickhanginglongsensor2_1756_instances)) goto or_event_1553_29_2_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1553_29_2_end;
        or_result_1553_29 = true;
        or_temp_result_1553_29_2 = true;
        or_event_1553_29_2_end: ;
        playersensorleftbig_408_instances.clear_saved_selection();
        if (or_temp_result_1553_29_2) {
            playermovementvalues_245_instances.save_selection();
            playerskinsash_435_instances.save_selection();
            gimmickhanginglongsensor2_1756_instances.save_selection();
            playerinput_19_instances.save_selection();
            playersensorleftbig_408_instances.save_selection();
            gimmickclothesline2_1755_instances.save_selection();
        }
        if (!or_result_1553_29) goto or_final_or_event_1553_29_2_end;
        playersensorrightbig_410_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        playerskinsash_435_instances.empty_selection();
        gimmickhanginglongsensor2_1756_instances.empty_selection();
        gimmickclothesline2_1755_instances.empty_selection();
        if (or_temp_result_1553_29_0 || or_temp_result_1553_29_1 || or_temp_result_1553_29_2) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1553_29_0 || or_temp_result_1553_29_1 || or_temp_result_1553_29_2) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1553_29_1) {
            playersensorrightbig_410_instances.restore_selection();
        }
        if (or_temp_result_1553_29_1 || or_temp_result_1553_29_2) {
            gimmickhanginglongsensor2_1756_instances.restore_selection();
        }
        if (or_temp_result_1553_29_0 || or_temp_result_1553_29_1 || or_temp_result_1553_29_2) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_1553_29_2) {
            playersensorleftbig_408_instances.restore_selection();
        }
        if (or_temp_result_1553_29_0 || or_temp_result_1553_29_1 || or_temp_result_1553_29_2) {
            gimmickclothesline2_1755_instances.restore_selection();
        }
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 41);
        }
    }
    or_final_or_event_1553_29_2_end: ;
}
void Frames::event_func_7126()
{
    // event 1554_29
    {
        if (!(group_main_engine_1)) goto event_1554_29_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (41))) goto event_1554_29_end;
        playerskinsash_435_instances.clear_selection();
        gimmickclothesline2_1755_instances.clear_selection();
        if (!check_overlap(playerskinsash_435_instances, gimmickclothesline2_1755_instances)) goto event_1554_29_end;
        playersensorrightbig_410_instances.clear_selection();
        if (!check_not_overlap(playersensorrightbig_410_instances, gimmickhanginglongsensor2_1756_instances)) goto event_1554_29_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) >= (0))) goto event_1554_29_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_1554_29_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 42);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 3);
    }
    event_1554_29_end: ;
}
void Frames::event_func_7127()
{
    // event 1555_29
    {
        if (!(group_main_engine_1)) goto event_1555_29_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (41))) goto event_1555_29_end;
        playerskinsash_435_instances.clear_selection();
        gimmickclothesline2_1755_instances.clear_selection();
        if (!check_overlap(playerskinsash_435_instances, gimmickclothesline2_1755_instances)) goto event_1555_29_end;
        playersensorleftbig_408_instances.clear_selection();
        if (!check_not_overlap(playersensorleftbig_408_instances, gimmickhanginglongsensor2_1756_instances)) goto event_1555_29_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) >= (0))) goto event_1555_29_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_1555_29_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 42);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, -3);
    }
    event_1555_29_end: ;
}
void Frames::event_func_7128()
{
    // event 1556_29
    {
        if (!(group_main_engine_1)) goto event_1556_29_end;
        gimmickclothesline2_1755_instances.clear_selection();
        for (ObjectIterator it(gimmickclothesline2_1755_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!gimmickclothesline2_1755_instances.has_selection()) goto event_1556_29_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) > (0))) goto event_1556_29_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_1556_29_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1556_29_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 41);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(gimmickclothesline2_1755_instances, default_active_instance))->get_y()+32);
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(25, 0);
        for (ObjectIterator it(gimmickclothesline2_1755_instances); !it.end(); ++it) {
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
        // {(1755, 2): 'gimmickclothesline2_1755_instances', (335, 2): 'shieldwater_335_instances'}
    }
    event_1556_29_end: ;
}
void Frames::event_func_7129()
{
    // event 1557_29
    {
        if (!(group_main_engine_1)) goto event_1557_29_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (41))) goto event_1557_29_end;
        gimmickclothesline2_1755_instances.clear_selection();
        for (ObjectIterator it(gimmickclothesline2_1755_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1557_29_end: ;
}
void Frames::event_func_7130()
{
    // event 1558_29
    {
        if (!(group_main_engine_1)) goto event_1558_29_end;
        breakablewall_1763_instances.clear_selection();
        for (ObjectIterator it(breakablewall_1763_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        breakablefloor1_1775_instances.clear_selection();
        for (ObjectIterator it(breakablefloor1_1775_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        breakablefloor2_1776_instances.clear_selection();
        for (ObjectIterator it(breakablefloor2_1776_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1558_29_end: ;
}
void Frames::event_func_7131()
{
    // event 1559_29
    bool or_result_1559_29 = false;
    bool or_temp_result_1559_29_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1559_29_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (6))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1559_29_0_end;
        or_result_1559_29 = true;
        or_temp_result_1559_29_0 = true;
    }
    or_event_1559_29_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_1559_29_0) {
        playermovementvalues_245_instances.save_selection();
    }
    // event 1559_29
    bool or_temp_result_1559_29_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1559_29_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1559_29_1_end;
        or_result_1559_29 = true;
        or_temp_result_1559_29_1 = true;
    }
    or_event_1559_29_1_end: ;
    if (or_temp_result_1559_29_1) {
        playermovementvalues_245_instances.save_selection();
    }
    // event 1559_29
    bool or_temp_result_1559_29_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1559_29_2_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1559_29_2_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(1))) > (5))) goto or_event_1559_29_2_end;
        or_result_1559_29 = true;
        or_temp_result_1559_29_2 = true;
        or_event_1559_29_2_end: ;
        if (or_temp_result_1559_29_2) {
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_1559_29) goto or_final_or_event_1559_29_2_end;
        playermovementvalues_245_instances.empty_selection();
        if (or_temp_result_1559_29_0 || or_temp_result_1559_29_1 || or_temp_result_1559_29_2) {
            playermovementvalues_245_instances.restore_selection();
        }
        breakablewall_1763_instances.clear_selection();
        for (ObjectIterator it(breakablewall_1763_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1559_29_2_end: ;
}
void Frames::event_func_7132()
{
    // event 1561_29
    bool or_result_1561_29 = false;
    bool or_temp_result_1561_29_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1561_29_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1561_29_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1561_29_0_end;
        playersensorleftbig_408_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, breakablewall_1763_instances)) goto or_event_1561_29_0_end;
        or_result_1561_29 = true;
        or_temp_result_1561_29_0 = true;
    }
    or_event_1561_29_0_end: ;
    breakablewall_1763_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    playersensorleftbig_408_instances.clear_saved_selection();
    if (or_temp_result_1561_29_0) {
        breakablewall_1763_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
    }
    // event 1561_29
    bool or_temp_result_1561_29_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1561_29_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1561_29_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1561_29_1_end;
        playersensorrightbig_410_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, breakablewall_1763_instances)) goto or_event_1561_29_1_end;
        or_result_1561_29 = true;
        or_temp_result_1561_29_1 = true;
    }
    or_event_1561_29_1_end: ;
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_1561_29_1) {
        breakablewall_1763_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1561_29
    bool or_temp_result_1561_29_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1561_29_2_end;
        shieldinstashield_376_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        if (!check_overlap(shieldinstashield_376_instances, breakablewall_1763_instances)) goto or_event_1561_29_2_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1561_29_2_end;
        or_result_1561_29 = true;
        or_temp_result_1561_29_2 = true;
    }
    or_event_1561_29_2_end: ;
    shieldinstashield_376_instances.clear_saved_selection();
    if (or_temp_result_1561_29_2) {
        breakablewall_1763_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        shieldinstashield_376_instances.save_selection();
    }
    // event 1561_29
    bool or_temp_result_1561_29_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1561_29_3_end;
        playerreflect_464_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, breakablewall_1763_instances)) goto or_event_1561_29_3_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_1561_29_3_end;
        or_result_1561_29 = true;
        or_temp_result_1561_29_3 = true;
    }
    or_event_1561_29_3_end: ;
    playerreflect_464_instances.clear_saved_selection();
    if (or_temp_result_1561_29_3) {
        breakablewall_1763_instances.save_selection();
        playerreflect_464_instances.save_selection();
    }
    // event 1561_29
    bool or_temp_result_1561_29_4 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1561_29_4_end;
        thunderspark_356_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        if (!check_overlap(thunderspark_356_instances, breakablewall_1763_instances)) goto or_event_1561_29_4_end;
        or_result_1561_29 = true;
        or_temp_result_1561_29_4 = true;
    }
    or_event_1561_29_4_end: ;
    thunderspark_356_instances.clear_saved_selection();
    if (or_temp_result_1561_29_4) {
        thunderspark_356_instances.save_selection();
        breakablewall_1763_instances.save_selection();
    }
    // event 1561_29
    bool or_temp_result_1561_29_5 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1561_29_5_end;
        playerreflect_464_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, breakablewall_1763_instances)) goto or_event_1561_29_5_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_1561_29_5_end;
        or_result_1561_29 = true;
        or_temp_result_1561_29_5 = true;
        or_event_1561_29_5_end: ;
        if (or_temp_result_1561_29_5) {
            breakablewall_1763_instances.save_selection();
            playerreflect_464_instances.save_selection();
        }
        if (!or_result_1561_29) goto or_final_or_event_1561_29_5_end;
        playersensorrightbig_410_instances.empty_selection();
        playerreflect_464_instances.empty_selection();
        thunderspark_356_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        breakablewall_1763_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        shieldinstashield_376_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        if (or_temp_result_1561_29_0 || or_temp_result_1561_29_1 || or_temp_result_1561_29_2 || or_temp_result_1561_29_3 || or_temp_result_1561_29_4 || or_temp_result_1561_29_5) {
            breakablewall_1763_instances.restore_selection();
        }
        if (or_temp_result_1561_29_0 || or_temp_result_1561_29_1 || or_temp_result_1561_29_2) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1561_29_3 || or_temp_result_1561_29_5) {
            playerreflect_464_instances.restore_selection();
        }
        if (or_temp_result_1561_29_1) {
            playersensorrightbig_410_instances.restore_selection();
        }
        if (or_temp_result_1561_29_2) {
            shieldinstashield_376_instances.restore_selection();
        }
        if (or_temp_result_1561_29_4) {
            thunderspark_356_instances.restore_selection();
        }
        if (or_temp_result_1561_29_0 || or_temp_result_1561_29_1) {
            playerothers_128_instances.restore_selection();
        }
        if (or_temp_result_1561_29_0) {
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
    or_final_or_event_1561_29_5_end: ;
}
void Frames::event_func_7133()
{
    // event 1562_29
    bool or_result_1562_29 = false;
    bool or_temp_result_1562_29_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1562_29_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1562_29_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1562_29_0_end;
        playersensorbottombig_414_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, breakablewall_1763_instances)) goto or_event_1562_29_0_end;
        or_result_1562_29 = true;
        or_temp_result_1562_29_0 = true;
    }
    or_event_1562_29_0_end: ;
    breakablewall_1763_instances.clear_saved_selection();
    playersensorbottombig_414_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    if (or_temp_result_1562_29_0) {
        breakablewall_1763_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
    }
    // event 1562_29
    bool or_temp_result_1562_29_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1562_29_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1562_29_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1562_29_1_end;
        playersensortopbig_412_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, breakablewall_1763_instances)) goto or_event_1562_29_1_end;
        or_result_1562_29 = true;
        or_temp_result_1562_29_1 = true;
        or_event_1562_29_1_end: ;
        playersensortopbig_412_instances.clear_saved_selection();
        if (or_temp_result_1562_29_1) {
            playersensortopbig_412_instances.save_selection();
            breakablewall_1763_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            playerothers_128_instances.save_selection();
        }
        if (!or_result_1562_29) goto or_final_or_event_1562_29_1_end;
        playerothers_128_instances.empty_selection();
        playersensortopbig_412_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        breakablewall_1763_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        if (or_temp_result_1562_29_1) {
            playersensortopbig_412_instances.restore_selection();
        }
        if (or_temp_result_1562_29_0 || or_temp_result_1562_29_1) {
            breakablewall_1763_instances.restore_selection();
        }
        if (or_temp_result_1562_29_0) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1562_29_0 || or_temp_result_1562_29_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1562_29_0 || or_temp_result_1562_29_1) {
            playerothers_128_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 5);
        }
        for (ObjectIterator it(breakablewall_1763_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(1)/MathHelper()/2.0, -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(6));
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1562_29_1_end: ;
}
void Frames::event_func_7134()
{
    // event 1563_29
    {
        if (!(group_main_engine_1)) goto event_1563_29_end;
        breakablewall_1763_instances.clear_selection();
        for (ObjectIterator it(breakablewall_1763_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!breakablewall_1763_instances.has_selection()) goto event_1563_29_end;
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
        for (ObjectIterator it(breakablewall_1763_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        breakablewallpiece_1636_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(breakablewall_1763_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablewallpiece_1636(parent->x + 10, parent->y + 10), parent->layer);
                breakablewallpiece_1636_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablewallpiece_1636(parent->x + 30, parent->y + 10), parent->layer);
                breakablewallpiece_1636_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablewallpiece_1636(parent->x + 10, parent->y + 30), parent->layer);
                breakablewallpiece_1636_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablewallpiece_1636(parent->x + 30, parent->y + 30), parent->layer);
                breakablewallpiece_1636_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablewallpiece_1636(parent->x + 10, parent->y + 42), parent->layer);
                breakablewallpiece_1636_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablewallpiece_1636(parent->x + 30, parent->y + 42), parent->layer);
                breakablewallpiece_1636_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablewallpiece_1636(parent->x + 10, parent->y + 62), parent->layer);
                breakablewallpiece_1636_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablewallpiece_1636(parent->x + 30, parent->y + 62), parent->layer);
                breakablewallpiece_1636_instances.add_back();
            }
        }
        for (ObjectIterator it(breakablewallpiece_1636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(breakablewall_1763_instances, it.current_index, default_active_instance))->alterables->values.get(23)-2.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(breakablewall_1763_instances, it.current_index, default_active_instance))->alterables->values.get(24)-4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
            ((Active*)*it)->set_angle(randrange_event(4)*90, 0);
        }
    }
    event_1563_29_end: ;
}
void Frames::event_func_7135()
{
    // event 1564_29
    {
        if (!(group_main_engine_1)) goto event_1564_29_end;
        breakablewallpiece_1636_instances.clear_selection();
        for (ObjectIterator it(breakablewallpiece_1636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+((Active*)*it)->alterables->values.get(0), 0);
        }
    }
    event_1564_29_end: ;
}
void Frames::event_func_7136()
{
    // event 1565_29
    {
        if (!(group_main_engine_1)) goto event_1565_29_end;
        breakablewallpiece_1636_instances.clear_selection();
        for (ObjectIterator it(breakablewallpiece_1636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (frame_bottom()+80))) { it.deselect(); continue; }
        }
        if (!breakablewallpiece_1636_instances.has_selection()) goto event_1565_29_end;
        for (ObjectIterator it(breakablewallpiece_1636_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1565_29_end: ;
}
void Frames::event_func_7137()
{
    // event 1566_29
    {
        if (!(group_main_engine_1)) goto event_1566_29_end;
        monitoricon_349_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        if (!check_overlap(monitoricon_349_instances, breakablewall_1763_instances)) goto event_1566_29_end;
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (9))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1566_29_end;
        for (ObjectIterator it(breakablewall_1763_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1566_29_end: ;
}
void Frames::event_func_7138()
{
    // event 1567_29
    {
        if (!(group_main_engine_1)) goto event_1567_29_end;
        monitoricon_349_instances.clear_selection();
        breakablefloor2_1776_instances.clear_selection();
        if (!check_overlap(monitoricon_349_instances, breakablefloor2_1776_instances)) goto event_1567_29_end;
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (9))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1567_29_end;
        for (ObjectIterator it(breakablefloor2_1776_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1567_29_end: ;
}
void Frames::event_func_7139()
{
    // event 1568_29
    {
        if (!(group_main_engine_1)) goto event_1568_29_end;
        breakablefloor1_1775_instances.clear_selection();
        for (ObjectIterator it(breakablefloor1_1775_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!breakablefloor1_1775_instances.has_selection()) goto event_1568_29_end;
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
                new_obj = add_object(create_breakablefloorpiece_1640(parent->x + 8, parent->y + 12), parent->layer);
                breakablefloorpiece_1640_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1640(parent->x + 24, parent->y + 12), parent->layer);
                breakablefloorpiece_1640_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1640(parent->x + 40, parent->y + 12), parent->layer);
                breakablefloorpiece_1640_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1640(parent->x + 56, parent->y + 12), parent->layer);
                breakablefloorpiece_1640_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1640(parent->x + 8, parent->y + 36), parent->layer);
                breakablefloorpiece_1640_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1640(parent->x + 24, parent->y + 36), parent->layer);
                breakablefloorpiece_1640_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1640(parent->x + 40, parent->y + 36), parent->layer);
                breakablefloorpiece_1640_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1640(parent->x + 56, parent->y + 36), parent->layer);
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
    event_1568_29_end: ;
}
void Frames::event_func_7140()
{
    // event 1569_29
    {
        if (!(group_main_engine_1)) goto event_1569_29_end;
        breakablefloor2_1776_instances.clear_selection();
        for (ObjectIterator it(breakablefloor2_1776_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!breakablefloor2_1776_instances.has_selection()) goto event_1569_29_end;
        for (ObjectIterator it(breakablefloor2_1776_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        breakablefloorpiece_1640_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(breakablefloor2_1776_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1640(parent->x + 8, parent->y + 12), parent->layer);
                breakablefloorpiece_1640_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1640(parent->x + 24, parent->y + 12), parent->layer);
                breakablefloorpiece_1640_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1640(parent->x + 40, parent->y + 12), parent->layer);
                breakablefloorpiece_1640_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1640(parent->x + 56, parent->y + 12), parent->layer);
                breakablefloorpiece_1640_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1640(parent->x + 8, parent->y + 36), parent->layer);
                breakablefloorpiece_1640_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1640(parent->x + 24, parent->y + 36), parent->layer);
                breakablefloorpiece_1640_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1640(parent->x + 40, parent->y + 36), parent->layer);
                breakablefloorpiece_1640_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_1640(parent->x + 56, parent->y + 36), parent->layer);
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
    event_1569_29_end: ;
}
void Frames::event_func_7141()
{
    // event 1570_29
    {
        if (!(group_main_engine_1)) goto event_1570_29_end;
        breakablefloorpiece_1640_instances.clear_selection();
        for (ObjectIterator it(breakablefloorpiece_1640_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+((Active*)*it)->alterables->values.get(0), 0);
        }
    }
    event_1570_29_end: ;
}
