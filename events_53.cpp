#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_sound_explode0_19(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_19(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_19(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_19(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_19(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_19(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_play_music_2_19(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_19(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_19(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_19(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_19(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_19(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_19(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_19(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_19(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_19(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_19(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_19(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_19(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_19(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_19(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_19();
}
void Frames::loop_wrapper_play_music_5_19(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_18();
}
void Frames::loop_wrapper_play_music_6_19(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_18();
}
void Frames::loop_wrapper_sound_go0_19(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_19(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_19(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_19(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_18();
}
void Frames::loop_wrapper_sound_explode3_19(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_19(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_19(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_19(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_19(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::event_func_4573()
{
    // event 1722_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1722_19_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(2)) == (0))) goto event_1722_19_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(1)) > (0))) goto event_1722_19_end;
        ((Active*)((Active*)col_instance_1))->alterables->values.set(2, 1);
        ((Active*)((Active*)col_instance_1))->force_animation(10);
        media.play_id(SOUND_BUBBLEHIT_69, -1, 1);
    }
    event_1722_19_end: ;
}
void Frames::col_5_19()
{
    event_func_4573();
}
void Frames::event_func_4574()
{
    // event 1729_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1729_19_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(6)) != (1))) goto event_1729_19_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(10)) <= (0))) goto event_1729_19_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_1729_19_0; single_instance_1729_19_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_thunderspark_356(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1729_19_0 == NULL)
                single_instance_1729_19_0 = new_obj;
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1729_19_end: ;
}
void Frames::col_15_19()
{
    event_func_4574();
}
void Frames::event_func_4575()
{
    // event 1723_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1723_19_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(2)) == (0))) goto event_1723_19_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(1)) > (0))) goto event_1723_19_end;
        ((Active*)((Active*)col_instance_1))->alterables->values.set(2, 1);
        ((Active*)((Active*)col_instance_1))->force_animation(10);
    }
    event_1723_19_end: ;
}
void Frames::col_17_19()
{
    event_func_4575();
}
void Frames::test_collisions_19()
{
    test_collisions(playercharactersensor_400_instances, bubblepatch_824_instances, 1, 1, (EventFunction)&Frames::col_14_17);
    test_collisions(qualifier_8, effectsdebris_336_instances, 2147483648, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(playersensorrightbig_410_instances, breakableaquabrick_761_instances, 1, 1, (EventFunction)&Frames::col_1_16);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(minibossacid_679_instances, slimeraft_861_instances, 1, 1, (EventFunction)&Frames::col_5_19);
    test_collisions(playercharactersensor_400_instances, enemyslimeburst_673_instances, 2, 1, (EventFunction)&Frames::col_5_16);
    test_collisions(qualifier_7, playerreflect_464_instances, 1073741824, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 536870912, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_20, playerprojectile_337_instances, 268435456, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 134217728, 1, (EventFunction)&Frames::col_6_13);
    test_collisions(playersensorleftbig_408_instances, breakableaquabrick_761_instances, 1, 2, (EventFunction)&Frames::col_11_16);
    test_collisions(qualifier_8, playerreflect_464_instances, 67108864, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 33554432, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(playerreflect_464_instances, minibossacid_679_instances, 4, 2, (EventFunction)&Frames::col_12_17);
    test_collisions(playerprojectile_337_instances, bossbubblebomb_856_instances, 4, 1, (EventFunction)&Frames::col_15_19);
    test_collisions(qualifier_7, effectsdebris_336_instances, 16777216, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(minibossacid_679_instances, slimefloor_857_instances, 4, 1, (EventFunction)&Frames::col_17_19);
    test_collisions(qualifier_8, objectcrystal_296_instances, 8388608, 4, (EventFunction)&Frames::col_8_13);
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
    for (it1 = minibossacid_679_instances.begin(); it1 != minibossacid_679_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_17_17();
    }
}
void Frames::event_func_4576()
{
    // event 3_19
    {
        // group: Steam Leaderboards
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->update();
    }
    event_3_19_end: ;
}
void Frames::event_func_4577()
{
    // event 4_19
    {
        // group: Steam Leaderboards
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(1)) >= (150))) goto event_4_19_end;
        if (once_condition_4_19) goto event_4_19_end;
        once_condition_4_19 = true;
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->upload_crystal(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(9));
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->upload_time(int(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)));
    }
    event_4_19_end: ;
}
void Frames::event_func_4578()
{
    // event 1544_19
    {
        if (!(group_main_engine_1)) goto event_1544_19_end;
        if (!((global_values->get_int(3)%MathHelper()%60) == (0))) goto event_1544_19_end;
        levelaxelplatform1_674_instances.clear_selection();
        for (ObjectIterator it(levelaxelplatform1_674_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->get_y());
        }
        FrameObject * single_instance_1544_19_0; single_instance_1544_19_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(axelplatformmaker2_765_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_levelaxelplatform2_675(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1544_19_0 == NULL)
                    single_instance_1544_19_0 = new_obj;
            }
        }
        if (single_instance_1544_19_0 == NULL) {
            single_instance_1544_19_0 = add_object(create_levelaxelplatform2_675(0, 0), 0);
            single_instance_1544_19_0->destroy();
        }
        ((Active*)((Active*)single_instance_1544_19_0))->alterables->values.set(8, ((Active*)single_instance_1544_19_0)->get_x());
        ((Active*)((Active*)single_instance_1544_19_0))->alterables->values.set(9, ((Active*)single_instance_1544_19_0)->get_y());
        for (ObjectIterator it(levelaxelplatform1_674_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        ((Active*)((Active*)single_instance_1544_19_0))->move_back();
    }
    event_1544_19_end: ;
}
void Frames::event_func_4579()
{
    // event 1547_19
    {
        if (!(group_main_engine_1)) goto event_1547_19_end;
        levelaxelplatform2_675_instances.clear_selection();
        for (ObjectIterator it(levelaxelplatform2_675_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (0))) { it.deselect(); continue; }
        }
        if (!levelaxelplatform2_675_instances.has_selection()) goto event_1547_19_end;
        for (ObjectIterator it(levelaxelplatform2_675_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1547_19_end: ;
}
void Frames::event_func_4580()
{
    // event 1553_19
    {
        if (!(group_main_engine_1)) goto event_1553_19_end;
        slimefloor_857_instances.clear_selection();
        for (ObjectIterator it(slimefloor_857_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (((Active*)get_instance(player_406_instances))->layer->index+1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!slimefloor_857_instances.has_selection()) goto event_1553_19_end;
        for (ObjectIterator it(slimefloor_857_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1553_19_end: ;
}
void Frames::event_func_4581()
{
    // event 1554_19
    {
        if (!(group_main_engine_1)) goto event_1554_19_end;
        slimefloor_857_instances.clear_selection();
        for (ObjectIterator it(slimefloor_857_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0)-((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(2, (((Active*)*it)->alterables->values.get(2)+4)%MathHelper()%128);
        }
    }
    event_1554_19_end: ;
}
void Frames::event_func_4582()
{
    // event 1555_19
    {
        if (!(group_main_engine_1)) goto event_1555_19_end;
        playersensorbottombig_414_instances.clear_selection();
        slimefloor_857_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, slimefloor_857_instances)) goto event_1555_19_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1555_19_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1555_19_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1555_19_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(17, 100);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(128, 255, 128));
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(128, 255, 128));
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
    }
    event_1555_19_end: ;
}
void Frames::event_func_4583()
{
    // event 1556_19
    bool or_result_1556_19 = false;
    bool or_temp_result_1556_19_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1556_19_0_end;
        playersensorbottombig_414_instances.clear_selection();
        slimeraft_861_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, slimeraft_861_instances)) goto or_event_1556_19_0_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto or_event_1556_19_0_end;
        for (ObjectIterator it(slimeraft_861_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!slimeraft_861_instances.has_selection()) goto or_event_1556_19_0_end;
        or_result_1556_19 = true;
        or_temp_result_1556_19_0 = true;
    }
    or_event_1556_19_0_end: ;
    playersensorbottombig_414_instances.clear_saved_selection();
    slimeraft_861_instances.clear_saved_selection();
    if (or_temp_result_1556_19_0) {
        playersensorbottombig_414_instances.save_selection();
        slimeraft_861_instances.save_selection();
    }
    // event 1556_19
    bool or_temp_result_1556_19_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1556_19_1_end;
        slimeraft_861_instances.clear_selection();
        for (ObjectIterator it(slimeraft_861_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playersensorbottombig_414_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!slimeraft_861_instances.has_selection()) goto or_event_1556_19_1_end;
        or_result_1556_19 = true;
        or_temp_result_1556_19_1 = true;
        or_event_1556_19_1_end: ;
        if (or_temp_result_1556_19_1) {
            slimeraft_861_instances.save_selection();
        }
        if (!or_result_1556_19) goto or_final_or_event_1556_19_1_end;
        slimeraft_861_instances.clear_selection();
        playersensorbottombig_414_instances.clear_selection();
        if (or_temp_result_1556_19_0) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1556_19_0 || or_temp_result_1556_19_1) {
            slimeraft_861_instances.restore_selection();
        }
        for (ObjectIterator it(slimeraft_861_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    or_final_or_event_1556_19_1_end: ;
}
void Frames::event_func_4584()
{
    // event 1557_19
    {
        if (!(group_main_engine_1)) goto event_1557_19_end;
        slimeraft_861_instances.clear_selection();
        for (ObjectIterator it(slimeraft_861_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!slimeraft_861_instances.has_selection()) goto event_1557_19_end;
        for (ObjectIterator it(slimeraft_861_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+4);
            ((Active*)*it)->alterables->values.sub(1, 4);
        }
    }
    event_1557_19_end: ;
}
void Frames::event_func_4585()
{
    // event 1558_19
    {
        if (!(group_main_engine_1)) goto event_1558_19_end;
        playersensorbottombig_414_instances.clear_selection();
        slimeraft_861_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, slimeraft_861_instances)) goto event_1558_19_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1558_19_end;
        for (ObjectIterator it(slimeraft_861_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!slimeraft_861_instances.has_selection()) goto event_1558_19_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(23, 4);
    }
    event_1558_19_end: ;
}
void Frames::event_func_4586()
{
    // event 1559_19
    {
        if (!(group_main_engine_1)) goto event_1559_19_end;
        slimeraft_861_instances.clear_selection();
        for (ObjectIterator it(slimeraft_861_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!slimeraft_861_instances.has_selection()) goto event_1559_19_end;
        for (ObjectIterator it(slimeraft_861_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1559_19_end: ;
}
void Frames::event_func_4587()
{
    // event 1619_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1619_19_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(0))) goto event_1619_19_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(1)) < (200))) goto event_1619_19_end;
        ((Active*)get_instance(sign_368_instances))->alterables->values.add(1, 1);
            group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = false;
    
        global_values->set(4, 0);
    }
    event_1619_19_end: ;
}
void Frames::event_func_4588()
{
    // event 1620_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1620_19_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(1)) >= (140))) goto event_1620_19_end;
        if (!((((Active*)get_instance(sign_368_instances))->get_frame()) == (0))) goto event_1620_19_end;
        ((Active*)get_instance(sign_368_instances))->force_animation(12);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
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
    event_1620_19_end: ;
}
void Frames::event_func_4589()
{
    // event 1621_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1621_19_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(1)) >= (150))) goto event_1621_19_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (0))) goto event_1621_19_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1621_19_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 48);
    }
    event_1621_19_end: ;
}
void Frames::event_func_4590()
{
    // event 1622_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1622_19_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(1)) >= (150))) goto event_1622_19_end;
        if (not_always_1622_19 > loop_count) {
            not_always_1622_19 = loop_count + 2;
            goto event_1622_19_end;
        }
        not_always_1622_19 = loop_count + 2;
        if (!group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1) {
            group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1 = true;
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(23, 1);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_87);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(3)+str_1_131);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(10, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25));
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(13, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25));
        ((Counter*)get_instance(totalcrystals_872_instances))->set(manager.score);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(15, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(9));
    }
    event_1622_19_end: ;
}
void Frames::event_func_4591()
{
    // event 1623_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1623_19_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(1)) >= (150))) goto event_1623_19_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
    }
    event_1623_19_end: ;
}
void Frames::event_func_4592()
{
    // event 1624_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1624_19_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(1)) >= (180))) goto event_1624_19_end;
        if (not_always_1624_19 > loop_count) {
            not_always_1624_19 = loop_count + 2;
            goto event_1624_19_end;
        }
        not_always_1624_19 = loop_count + 2;
        ((Active*)get_instance(levelcardactclear1_865_instances))->force_animation(7);
        ((Active*)get_instance(levelcardactclear1_865_instances))->set_visible(true);
    }
    event_1624_19_end: ;
}
void Frames::event_func_4593()
{
    // event 1625_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1625_19_end;
        if (!(((Active*)get_instance(levelcardactclear1_865_instances))->animation_finished == 7)) goto event_1625_19_end;
        ((Active*)get_instance(levelcardactclear1_865_instances))->force_animation(8);
    }
    event_1625_19_end: ;
}
void Frames::event_func_4594()
{
    // event 1626_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1626_19_end;
        if (!(((Active*)get_instance(levelcardactclear1_865_instances))->test_animation(7))) goto event_1626_19_end;
        if (!((((Active*)get_instance(levelcardactclear1_865_instances))->get_frame()) == (21))) goto event_1626_19_end;
        FrameObject * single_instance_1626_19_0; single_instance_1626_19_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(levelcardactclear1_865_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 80, parent->y + 8), parent->layer);
                if (single_instance_1626_19_0 == NULL)
                    single_instance_1626_19_0 = new_obj;
            }
        }
        if (single_instance_1626_19_0 == NULL) {
            single_instance_1626_19_0 = add_object(create_ringsparkle_193(0, 0), 0);
            single_instance_1626_19_0->destroy();
        }
        ((Active*)((Active*)single_instance_1626_19_0))->set_x(((Active*)single_instance_1626_19_0)->get_x()+randrange_event(160));
        ((Active*)((Active*)single_instance_1626_19_0))->set_y(((Active*)single_instance_1626_19_0)->get_y()+randrange_event(32));
    }
    event_1626_19_end: ;
}
void Frames::event_func_4595()
{
    // event 1627_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1627_19_end;
        if (!(((Active*)get_instance(levelcardactclear1_865_instances))->animation_finished == 8)) goto event_1627_19_end;
        ((Active*)get_instance(levelcardactclear1_865_instances))->alterables->flags.enable(0);
    }
    event_1627_19_end: ;
}
void Frames::event_func_4596()
{
    // event 1628_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1628_19_end;
        if (!(((Active*)get_instance(levelcardactclear1_865_instances))->alterables->flags.is_on(0))) goto event_1628_19_end;
        if (!((((Active*)get_instance(levelcardactclear1_865_instances))->get_movement()->get_speed()) == (0))) goto event_1628_19_end;
        if (not_always_1628_19 > loop_count) {
            not_always_1628_19 = loop_count + 2;
            goto event_1628_19_end;
        }
        not_always_1628_19 = loop_count + 2;
        ((Active*)get_instance(levelcardactclear2_866_instances))->set_visible(true);
        ((Active*)get_instance(levelcardactclear3_867_instances))->force_animation(7);
        ((Active*)get_instance(levelcardactclear3_867_instances))->force_frame(0);
        ((Active*)get_instance(levelcardactclear3_867_instances))->restore_frame();
    }
    event_1628_19_end: ;
}
void Frames::event_func_4597()
{
    // event 1629_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1629_19_end;
        if (!((((Active*)get_instance(levelcardactclear3_867_instances))->get_frame()) == (2))) goto event_1629_19_end;
        if (not_always_1629_19 > loop_count) {
            not_always_1629_19 = loop_count + 2;
            goto event_1629_19_end;
        }
        not_always_1629_19 = loop_count + 2;
        media.play_id(SOUND_UI_SCOREDISPLAY_34, -1, 1);
        ((Active*)get_instance(levelcardactclear3_867_instances))->set_visible(true);
        ((Counter*)get_instance(levelcardbonus1_868_instances))->set_visible(true);
    }
    event_1629_19_end: ;
}
void Frames::event_func_4598()
{
    // event 1630_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1630_19_end;
        if (!((((Active*)get_instance(levelcardactclear3_867_instances))->get_frame()) == (3))) goto event_1630_19_end;
        if (not_always_1630_19 > loop_count) {
            not_always_1630_19 = loop_count + 2;
            goto event_1630_19_end;
        }
        not_always_1630_19 = loop_count + 2;
        media.play_id(SOUND_UI_SCOREDISPLAY_34, -1, 1);
        ((Counter*)get_instance(levelcardbonus2_869_instances))->set_visible(true);
    }
    event_1630_19_end: ;
}
void Frames::event_func_4599()
{
    // event 1631_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1631_19_end;
        if (!((((Active*)get_instance(levelcardactclear3_867_instances))->get_frame()) == (4))) goto event_1631_19_end;
        if (not_always_1631_19 > loop_count) {
            not_always_1631_19 = loop_count + 2;
            goto event_1631_19_end;
        }
        not_always_1631_19 = loop_count + 2;
        media.play_id(SOUND_UI_SCOREDISPLAY_34, -1, 1);
        {
            FrameObject * parent = ((Active*)get_instance(levelcardactclear3_867_instances));
            if (parent == NULL) goto pos_end_1631_19_0;
            ((Counter*)get_instance(guitimerm2_382_instances))->set_global_position(parent->get_x() + 85, parent->get_y() + 40);
            pos_end_1631_19_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(levelcardactclear3_867_instances));
            if (parent == NULL) goto pos_end_1631_19_1;
            ((Counter*)get_instance(guitimerm_381_instances))->set_global_position(parent->get_x() + 95, parent->get_y() + 40);
            pos_end_1631_19_1: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(levelcardactclear3_867_instances));
            if (parent == NULL) goto pos_end_1631_19_2;
            ((Counter*)get_instance(guitimers2_380_instances))->set_global_position(parent->get_x() + 111, parent->get_y() + 40);
            pos_end_1631_19_2: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(levelcardactclear3_867_instances));
            if (parent == NULL) goto pos_end_1631_19_3;
            ((Counter*)get_instance(guitimers_379_instances))->set_global_position(parent->get_x() + 121, parent->get_y() + 40);
            pos_end_1631_19_3: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(levelcardactclear3_867_instances));
            if (parent == NULL) goto pos_end_1631_19_4;
            ((Counter*)get_instance(guitimermilli2_378_instances))->set_global_position(parent->get_x() + 138, parent->get_y() + 40);
            pos_end_1631_19_4: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(levelcardactclear3_867_instances));
            if (parent == NULL) goto pos_end_1631_19_5;
            ((Counter*)get_instance(guitimermilli_377_instances))->set_global_position(parent->get_x() + 148, parent->get_y() + 40);
            pos_end_1631_19_5: ;
        }
        ((Counter*)get_instance(guitimermilli_377_instances))->set_layer(((Active*)get_instance(levelcardactclear2_866_instances))->layer->index+1-1);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_layer(((Active*)get_instance(levelcardactclear2_866_instances))->layer->index+1-1);
        ((Counter*)get_instance(guitimers_379_instances))->set_layer(((Active*)get_instance(levelcardactclear2_866_instances))->layer->index+1-1);
        ((Counter*)get_instance(guitimers2_380_instances))->set_layer(((Active*)get_instance(levelcardactclear2_866_instances))->layer->index+1-1);
        ((Counter*)get_instance(guitimerm_381_instances))->set_layer(((Active*)get_instance(levelcardactclear2_866_instances))->layer->index+1-1);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_layer(((Active*)get_instance(levelcardactclear2_866_instances))->layer->index+1-1);
    }
    event_1631_19_end: ;
}
void Frames::event_func_4600()
{
    // event 1632_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1632_19_end;
        if (!((((Active*)get_instance(levelcardactclear3_867_instances))->get_frame()) == (5))) goto event_1632_19_end;
        if (not_always_1632_19 > loop_count) {
            not_always_1632_19 = loop_count + 2;
            goto event_1632_19_end;
        }
        not_always_1632_19 = loop_count + 2;
        media.play_id(SOUND_UI_SCOREDISPLAY_34, -1, 1);
        ((Counter*)get_instance(totalcrystals_872_instances))->set_visible(true);
        ((Active*)get_instance(levelcardactclear4_864_instances))->set_visible(true);
    }
    event_1632_19_end: ;
}
void Frames::event_func_4601()
{
    // event 1633_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1633_19_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(0)) == (0))) goto event_1633_19_end;
        ((Counter*)get_instance(levelcardbonus1_868_instances))->set(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(9));
        ((Counter*)get_instance(levelcardbonus2_869_instances))->set(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(14));
    }
    event_1633_19_end: ;
}
void Frames::event_func_4602()
{
    // event 1634_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1634_19_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (4))) goto event_1634_19_end;
        if (once_condition_1634_19) goto event_1634_19_end;
        once_condition_1634_19 = true;
        media.play(str_data_voices_eng_mi_milla_yay_ogg_132, 28-1);
    }
    event_1634_19_end: ;
}
void Frames::event_func_4603()
{
    // event 1635_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1635_19_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (4))) goto event_1635_19_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(37))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (12))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1635_19_end;
        if (once_condition_1635_19) goto event_1635_19_end;
        once_condition_1635_19 = true;
        media.play(str_data_voices_eng_mi_milla_thatwasfun_ogg_133, 28-1);
    }
    event_1635_19_end: ;
}
void Frames::event_func_4604()
{
    // event 1636_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1636_19_end;
        if (!((global_values->get(0)) > (0))) goto event_1636_19_end;
        if (once_condition_1636_19) goto event_1636_19_end;
        once_condition_1636_19 = true;
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(int(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)), 3, 1);
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(9), 3, 2);
    }
    event_1636_19_end: ;
}
void Frames::event_func_4605()
{
    // event 1637_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1637_19_end;
        ((Active*)get_instance(scorevalues_442_instances))->alterables->values.add(2, 1);
    }
    event_1637_19_end: ;
}
void Frames::event_func_4606()
{
    // event 1638_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1638_19_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(2)) == (220))) goto event_1638_19_end;
        ((Active*)get_instance(scorevalues_442_instances))->alterables->values.set(0, 1);
    }
    event_1638_19_end: ;
}
void Frames::event_func_4607()
{
    // event 1639_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1639_19_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(0)) == (1))) goto event_1639_19_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(1)) >= (120))) goto event_1639_19_end;
        if (not_always_1639_19 > loop_count) {
            not_always_1639_19 = loop_count + 2;
            goto event_1639_19_end;
        }
        not_always_1639_19 = loop_count + 2;
        media.play_id(SOUND_UI_SCORETALLY_15, -1, 0);
        ((Active*)get_instance(scorevalues_442_instances))->alterables->values.set(4, get_floor(((Counter*)get_instance(levelcardbonus1_868_instances))->value/MathHelper()/100)+1);
    }
    event_1639_19_end: ;
}
void Frames::event_func_4608()
{
    // event 1640_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1640_19_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(0)) == (1))) goto event_1640_19_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(1)) >= (120))) goto event_1640_19_end;
        {
            loop_tally_running = true;
            int times = int(get_max(((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(4), 1));
            loop_tally_index = 0;
            while (loop_tally_index < times) {
                loop_tally_19();
                if (!loop_tally_running) break;
                loop_tally_index++;
            }
        }
        // {}
        // {}
    }
    event_1640_19_end: ;
}
void Frames::event_func_4609()
{
    // event 1642_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1642_19_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(0)) == (1))) goto event_1642_19_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(1)) >= (120))) goto event_1642_19_end;
        ((Counter*)get_instance(totalcrystals_872_instances))->set(manager.score);
    }
    event_1642_19_end: ;
}
void Frames::event_func_4610()
{
    // event 1643_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1643_19_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(0)) == (1))) goto event_1643_19_end;
        ((Active*)get_instance(scorevalues_442_instances))->alterables->values.add(1, 1);
    }
    event_1643_19_end: ;
}
void Frames::event_func_4611()
{
    // event 1644_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1644_19_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(0)) == (1))) goto event_1644_19_end;
        if (!((((Counter*)get_instance(levelcardbonus1_868_instances))->value) == (0))) goto event_1644_19_end;
        ((Active*)get_instance(scorevalues_442_instances))->alterables->values.set(0, 2);
    }
    event_1644_19_end: ;
}
void Frames::event_func_4612()
{
    // event 1645_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1645_19_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(0)) == (2))) goto event_1645_19_end;
        if (not_always_1645_19 > loop_count) {
            not_always_1645_19 = loop_count + 2;
            goto event_1645_19_end;
        }
        not_always_1645_19 = loop_count + 2;
        media.play_id(SOUND_COMMON_RESULT_16, -1, 1);
        ((Active*)get_instance(levelcardactclear4_864_instances))->force_animation(7);
        media.stop_sample(SOUND_UI_SCORETALLY_15);
    }
    event_1645_19_end: ;
}
void Frames::event_func_4613()
{
    // event 1646_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1646_19_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(0)) == (2))) goto event_1646_19_end;
        ((Active*)get_instance(scorevalues_442_instances))->alterables->values.add(3, 1);
    }
    event_1646_19_end: ;
}
void Frames::event_func_4614()
{
    // event 1647_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1647_19_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (150))) goto event_1647_19_end;
        ((Active*)get_instance(levelcardactclear4_864_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear3_867_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear2_866_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear1_865_instances))->set_visible(false);
            group_main_engine_level_specific_methods_stage_clear_1 = false;
    
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        ((Counter*)get_instance(levelcardbonus1_868_instances))->set_visible(false);
        ((Counter*)get_instance(levelcardbonus2_869_instances))->set_visible(false);
        ((Counter*)get_instance(levelcardbonus3_870_instances))->set_visible(false);
        ((Counter*)get_instance(totalbonus_871_instances))->set_visible(false);
        ((Counter*)get_instance(totalcrystals_872_instances))->set_visible(false);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 0);
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(0, 999);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(23, 0);
        ((Active*)get_instance(levelcardactclear1_865_instances))->alterables->flags.disable(0);
        if (!group_main_engine_level_specific_methods_frame_transition_1) {
            group_main_engine_level_specific_methods_frame_transition_1 = true;
        }
        ((Counter*)get_instance(guitimermilli_377_instances))->set_y(-99);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers_379_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers2_380_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm_381_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_y(-99);
        ((ArrayObject*)get_instance(recorddata_34_instances))->save(str_records_dat_9);
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->upload("./records.dat");
    }
    event_1647_19_end: ;
}
void Frames::event_func_4615()
{
    // event 1648_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1648_19_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(slimeraft_861_instances, default_active_instance))->get_box_index(2)-32))) goto event_1648_19_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 3);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
    }
    event_1648_19_end: ;
}
void Frames::event_func_4616()
{
    // event 1649_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1649_19_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) >= (((Active*)get_instance(slimeraft_861_instances, default_active_instance))->get_box_index(2)-32))) goto event_1649_19_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
            group_main_engine_level_specific_methods_bosses_1 = false;
    
        slimeraft_861_instances.clear_selection();
        for (ObjectIterator it(slimeraft_861_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
            ((Active*)*it)->alterables->values.set(1, 300);
        }
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(6, 0);
        }
    }
    event_1649_19_end: ;
}
void Frames::event_func_4617()
{
    // event 1650_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1650_19_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) >= (((Active*)get_instance(slimeraft_861_instances, default_active_instance))->get_box_index(2)-32))) goto event_1650_19_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()-16))) goto event_1650_19_end;
        if (not_always_1650_19 > loop_count) {
            not_always_1650_19 = loop_count + 2;
            goto event_1650_19_end;
        }
        not_always_1650_19 = loop_count + 2;
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(0);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_direction(0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        fadeedge_58_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_58(0, 0), 6);
            fadeedge_58_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-global_values->get(16)-120);
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1650_19_end: ;
}
void Frames::event_func_4618()
{
    // event 1651_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1651_19_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()-16))) goto event_1651_19_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x()+32, frame_left()));
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        fadeedge_58_instances.clear_selection();
        for (ObjectIterator it(fadeedge_58_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(levelcardfade2_24_instances, it.current_index, default_active_instance))->get_x()+global_values->get(16)+120);
            ((Active*)*it)->set_y(((Active*)get_single(levelcardfade2_24_instances, it.current_index, default_active_instance))->get_y());
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
    }
    event_1651_19_end: ;
}
void Frames::event_func_4619()
{
    // event 1652_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1652_19_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1652_19_end;
        global_values->set(4, 0);
        next_frame = 8 + 0;    
    
    }
    event_1652_19_end: ;
}
void Frames::event_func_4620()
{
    // event 1655_19
    {
        if (!(group_main_engine_1)) goto event_1655_19_end;
        if (!((((Active*)get_instance(waterjetright_694_instances))->alterables->values.get(0)) < (frame_right()+64))) goto event_1655_19_end;
        ((Active*)get_instance(waterjetright_694_instances))->set_x(((Active*)get_instance(waterjetright_694_instances))->alterables->values.get(0)+(global_values->get_int(3)%MathHelper()%8)*8);
    }
    event_1655_19_end: ;
}
void Frames::event_func_4621()
{
    // event 1656_19
    {
        if (!(group_main_engine_1)) goto event_1656_19_end;
        if (!((((Active*)get_instance(waterjetright_694_instances))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-16))) goto event_1656_19_end;
        if (!((((Active*)get_instance(waterjetright_694_instances))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+16))) goto event_1656_19_end;
        if (!((((Active*)get_instance(waterjetright_694_instances))->alterables->values.get(0)) > (((Active*)get_instance(player_406_instances))->get_x()-100))) goto event_1656_19_end;
        if (!((((Active*)get_instance(waterjetright_694_instances))->alterables->values.get(0)) < (((Active*)get_instance(player_406_instances))->get_x()+40))) goto event_1656_19_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (8))) goto event_1656_19_end;
        if (not_always_1656_19 > loop_count) {
            not_always_1656_19 = loop_count + 2;
            goto event_1656_19_end;
        }
        not_always_1656_19 = loop_count + 2;
        media.stop_sample(SOUND_COMMON_SPLASH_14);
        media.play_id(SOUND_COMMON_SPLASH_14, -1, 1);
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
    }
    event_1656_19_end: ;
}
void Frames::event_func_4622()
{
    // event 1657_19
    {
        if (!(group_main_engine_1)) goto event_1657_19_end;
        if (!((((Active*)get_instance(waterjetright_694_instances))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-16))) goto event_1657_19_end;
        if (!((((Active*)get_instance(waterjetright_694_instances))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+16))) goto event_1657_19_end;
        if (!((((Active*)get_instance(waterjetright_694_instances))->alterables->values.get(0)) > (((Active*)get_instance(player_406_instances))->get_x()-100))) goto event_1657_19_end;
        if (!((((Active*)get_instance(waterjetright_694_instances))->alterables->values.get(0)) < (((Active*)get_instance(player_406_instances))->get_x()+40))) goto event_1657_19_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1657_19_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 15);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 6);
        FrameObject * single_instance_1657_19_0; single_instance_1657_19_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswaterhit_676(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1657_19_0 == NULL)
                    single_instance_1657_19_0 = new_obj;
            }
        }
        if (single_instance_1657_19_0 == NULL) {
            single_instance_1657_19_0 = add_object(create_effectswaterhit_676(0, 0), 0);
            single_instance_1657_19_0->destroy();
        }
        ((Active*)((Active*)single_instance_1657_19_0))->alterables->values.set(0, -16+randrange_event(33));
        ((Active*)((Active*)single_instance_1657_19_0))->alterables->values.set(1, -16+randrange_event(33));
        ((Active*)((Active*)single_instance_1657_19_0))->alterables->flags.enable(0);
    }
    event_1657_19_end: ;
}
void Frames::event_func_4623()
{
    // event 1687_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_play_bgm_1)) goto event_1687_19_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (1))) goto event_1687_19_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (8))) { it.deselect(); continue; }
        }
        if (!controllermusic_133_instances.has_selection()) goto event_1687_19_end;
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
    event_1687_19_end: ;
}
void Frames::event_func_4624()
{
    // event 1692_19
    {
        if (!(group_main_engine_1)) goto event_1692_19_end;
        if (!((global_values->get(4)) < (2))) goto event_1692_19_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (3264))) goto event_1692_19_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (3364))) goto event_1692_19_end;
        global_values->set(4, 2);
        global_values->set(5, 3264);
        global_values->set(6, 200);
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
    event_1692_19_end: ;
}
void Frames::event_func_4625()
{
    // event 1695_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1695_19_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) goto event_1695_19_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1695_19_end;
        if (!((global_values->get(4)) < (10))) goto event_1695_19_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1695_19_end: ;
}
void Frames::event_func_4626()
{
    // event 1696_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1696_19_end;
        slimeraft_861_instances.clear_selection();
        for (ObjectIterator it(slimeraft_861_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (360))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (320))) { it.deselect(); continue; }
        }
        if (!slimeraft_861_instances.has_selection()) goto event_1696_19_end;
        for (ObjectIterator it(slimeraft_861_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 1784);
        }
    }
    event_1696_19_end: ;
}
void Frames::event_func_4627()
{
    // event 1697_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1697_19_end;
        slimeraft_861_instances.clear_selection();
        for (ObjectIterator it(slimeraft_861_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (360))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!slimeraft_861_instances.has_selection()) goto event_1697_19_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1) {
            group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 = true;
        }
        bosschompersnakesegment_858_instances.clear_selection();
        for (ObjectIterator it(bosschompersnakesegment_858_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(bosschompersnake_859_instances))->set_visible(true);
        for (ObjectIterator it(slimeraft_861_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(6, (1-((SystemBox*)*it)->alterables->values.get(3))*-4);
        }
    }
    event_1697_19_end: ;
}
void Frames::event_func_4628()
{
    // event 1698_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1)) goto event_1698_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(3)) >= (0))) goto event_1698_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(3)) <= (3))) goto event_1698_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(3)) != (2))) goto event_1698_19_end;
        ((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.set(5, (((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(5)+5)%MathHelper()%360);
        bosschompersnakesegment_858_instances.clear_selection();
        for (ObjectIterator it(bosschompersnakesegment_858_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, (((Active*)*it)->alterables->values.get(2)+5)%MathHelper()%360);
        }
    }
    event_1698_19_end: ;
}
void Frames::event_func_4629()
{
    // event 1699_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1)) goto event_1699_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(3)) == (2))) goto event_1699_19_end;
        ((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.set(5, (((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(5)+2.5)%MathHelper()%360);
        bosschompersnakesegment_858_instances.clear_selection();
        for (ObjectIterator it(bosschompersnakesegment_858_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, (((Active*)*it)->alterables->values.get(2)+2.5)%MathHelper()%360);
        }
    }
    event_1699_19_end: ;
}
void Frames::event_func_4630()
{
    // event 1700_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1)) goto event_1700_19_end;
        slimeraft_861_instances.clear_selection();
        for (ObjectIterator it(slimeraft_861_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (400))) { it.deselect(); continue; }
        }
        if (!slimeraft_861_instances.has_selection()) goto event_1700_19_end;
        if (not_always_1700_19 > loop_count) {
            not_always_1700_19 = loop_count + 2;
            goto event_1700_19_end;
        }
        not_always_1700_19 = loop_count + 2;
        for (ObjectIterator it(slimeraft_861_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1700_19_end: ;
}
void Frames::event_func_4631()
{
    // event 1701_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1)) goto event_1701_19_end;
        if (!((monitorbroken_348_instances.size()) > (0))) goto event_1701_19_end;
        monitorbroken_348_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_348_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1701_19_end: ;
}
void Frames::event_func_4632()
{
    // event 1702_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1702_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(3)) == (0))) goto event_1702_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->get_x()) > (((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(10)))) goto event_1702_19_end;
        ((Active*)get_instance(bosschompersnake_859_instances))->set_x(((Active*)get_instance(bosschompersnake_859_instances))->get_x()-3);
    }
    event_1702_19_end: ;
}
void Frames::event_func_4633()
{
    // event 1703_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1703_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(3)) == (0))) goto event_1703_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->get_x()) <= (((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(10)))) goto event_1703_19_end;
        ((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.add(8, 1);
    }
    event_1703_19_end: ;
}
void Frames::event_func_4634()
{
    // event 1704_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1704_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(3)) == (0))) goto event_1704_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(8)) > (3))) goto event_1704_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(8)) < (160))) goto event_1704_19_end;
        ((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.set(6, 1);
    }
    event_1704_19_end: ;
}
void Frames::event_func_4635()
{
    // event 1705_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1705_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(3)) == (0))) goto event_1705_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(8)) == (30))) goto event_1705_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(0)) > (0))) goto event_1705_19_end;
        FrameObject * single_instance_1705_19_0; single_instance_1705_19_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosschompersnake_859_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossbubblebomb_856(parent->x + 34, parent->y + 15), parent->layer);
                if (single_instance_1705_19_0 == NULL)
                    single_instance_1705_19_0 = new_obj;
            }
        }
        if (single_instance_1705_19_0 == NULL) {
            single_instance_1705_19_0 = add_object(create_bossbubblebomb_856(0, 0), 0);
            single_instance_1705_19_0->destroy();
        }
        ((Active*)((Active*)single_instance_1705_19_0))->alterables->values.set(0, 4+randrange_event(4));
        ((Active*)((Active*)single_instance_1705_19_0))->alterables->values.set(2, ((Active*)single_instance_1705_19_0)->get_x());
        ((Active*)((Active*)single_instance_1705_19_0))->alterables->values.set(3, ((Active*)single_instance_1705_19_0)->get_y());
        ((Active*)((Active*)single_instance_1705_19_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
    }
    event_1705_19_end: ;
}
void Frames::event_func_4636()
{
    // event 1706_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1706_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(3)) == (0))) goto event_1706_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(8)) == (60))) goto event_1706_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(0)) > (0))) goto event_1706_19_end;
        FrameObject * single_instance_1706_19_0; single_instance_1706_19_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosschompersnake_859_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossbubblebomb_856(parent->x + 34, parent->y + 15), parent->layer);
                if (single_instance_1706_19_0 == NULL)
                    single_instance_1706_19_0 = new_obj;
            }
        }
        if (single_instance_1706_19_0 == NULL) {
            single_instance_1706_19_0 = add_object(create_bossbubblebomb_856(0, 0), 0);
            single_instance_1706_19_0->destroy();
        }
        ((Active*)((Active*)single_instance_1706_19_0))->alterables->values.set(0, 4+randrange_event(4));
        ((Active*)((Active*)single_instance_1706_19_0))->alterables->values.set(2, ((Active*)single_instance_1706_19_0)->get_x());
        ((Active*)((Active*)single_instance_1706_19_0))->alterables->values.set(3, ((Active*)single_instance_1706_19_0)->get_y());
        ((Active*)((Active*)single_instance_1706_19_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
    }
    event_1706_19_end: ;
}
