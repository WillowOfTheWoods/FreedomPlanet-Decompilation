#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_process_call_unlock_music_66(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_66(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_66(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_66(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_66(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_66(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_66(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_66(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_66(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_66(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_66(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_66(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_66(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_sound_attack1_66(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_66(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_66(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_66(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_66(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_66(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_66(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_66(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_66(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_66(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_66(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_66(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_66(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_66(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_23();
}
void Frames::loop_wrapper_play_music_5_66(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_65();
}
void Frames::loop_wrapper_sound_go0_66(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_66(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_66(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_sound_explode3_66(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_66(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_66(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_66(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_66(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::event_func_14895()
{
    // event 1628_66
    {
        if (!(group_main_engine_1)) goto event_1628_66_end;
        if (!((((Active*)foreach_instance_air)->get_x()) > (frame_left()-200))) goto event_1628_66_end;
        if (!((((Active*)foreach_instance_air)->get_x()) < (frame_left()+global_values->get(16)+200))) goto event_1628_66_end;
        FrameObject * single_instance_1628_66_0; single_instance_1628_66_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectairlockwind_3454(((Active*)foreach_instance_air)->x + 0, ((Active*)foreach_instance_air)->y + 0), ((Active*)foreach_instance_air)->layer);
            if (single_instance_1628_66_0 == NULL)
                single_instance_1628_66_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1628_66_0))->alterables->values.set(1, 16+randrange_event(24));
        ((Active*)((Active*)single_instance_1628_66_0))->set_x(((Active*)single_instance_1628_66_0)->get_x()-100+randrange_event(201));
        ((Active*)((Active*)single_instance_1628_66_0))->set_y_scale(((Active*)single_instance_1628_66_0)->alterables->values.get(1)*0.1);
    }
    event_1628_66_end: ;
}
void Frames::foreach_air_66()
{
    event_func_14895();
}
void Frames::event_func_14896()
{
    // event 1634_66
    {
        if (!(group_main_engine_1)) goto event_1634_66_end;
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)foreach_instance_airlock)->get_x()-112))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)foreach_instance_airlock)->get_x()+112))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1634_66_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(24, 0.5);
        }
    }
    event_1634_66_end: ;
}
void Frames::event_func_14897()
{
    // event 1635_66
    {
        if (!(group_main_engine_1)) goto event_1635_66_end;
        enemydrone_2237_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)foreach_instance_airlock)->get_x()-112))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)foreach_instance_airlock)->get_x()+112))) { it.deselect(); continue; }
        }
        if (!enemydrone_2237_instances.has_selection()) goto event_1635_66_end;
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(23, ((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1635_66_end: ;
}
void Frames::event_func_14898()
{
    // event 1636_66
    {
        if (!(group_main_engine_1)) goto event_1636_66_end;
        enemysuperturretus_1843_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)foreach_instance_airlock)->get_x()-112))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)foreach_instance_airlock)->get_x()+112))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_left()+30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1843_instances.has_selection()) goto event_1636_66_end;
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(23, ((Active*)*it)->alterables->values.get(5)*0.5);
        }
    }
    event_1636_66_end: ;
}
void Frames::foreach_airlock_66()
{
    event_func_14896();
    event_func_14897();
    event_func_14898();
}
void Frames::event_func_14899()
{
    // event 2143_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2143_66_end;
        if (!(((Active*)col_instance_1)->flags & VISIBLE)) goto event_2143_66_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(1))) goto event_2143_66_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(1);
        media.play_id(SOUND_MILLA_REFLECT_219, -1, 1);
    }
    event_2143_66_end: ;
}
void Frames::col_23_66()
{
    event_func_14899();
}
void Frames::event_func_14900()
{
    // event 1971_66
    {
        if (!(group_main_engine_1)) goto event_1971_66_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(3)) == (2))) goto event_1971_66_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(6)) > (0))) goto event_1971_66_end;
        ((Active*)((Active*)col_instance_2))->force_animation(0);
        ((Active*)((Active*)col_instance_2))->force_animation(7);
        media.play_id(SOUND_FD_SPRING_380, -1, 1);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(6, -7);
    }
    event_1971_66_end: ;
}
void Frames::col_28_66()
{
    event_func_14900();
}
void Frames::event_func_14901()
{
    // event 2130_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2130_66_end;
        if (!(((Active*)col_instance_1)->flags & VISIBLE)) goto event_2130_66_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(0)) == (0))) goto event_2130_66_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(1))) goto event_2130_66_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, 5);
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(1);
        media.play_id(SOUND_MILLA_REFLECT_219, -1, 1);
    }
    event_2130_66_end: ;
}
void Frames::event_func_14902()
{
    // event 2131_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2131_66_end;
        if (!(((Active*)col_instance_1)->flags & VISIBLE)) goto event_2131_66_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(0)) == (2))) goto event_2131_66_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(1))) goto event_2131_66_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, 7);
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(1);
        media.play_id(SOUND_MILLA_REFLECT_219, -1, 1);
    }
    event_2131_66_end: ;
}
void Frames::event_func_14903()
{
    // event 2133_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2133_66_end;
        if (!(((Active*)col_instance_1)->flags & VISIBLE)) goto event_2133_66_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(0)) == (5))) goto event_2133_66_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(1))) goto event_2133_66_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, 6);
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(1);
        media.play_id(SOUND_MILLA_REFLECT_219, -1, 1);
    }
    event_2133_66_end: ;
}
void Frames::col_31_66()
{
    event_func_14901();
    event_func_14902();
    event_func_14903();
}
void Frames::test_collisions_66()
{
    test_collisions(qualifier_7, enemysporeprojectile_987_instances, 2147483648, 1, (EventFunction)&Frames::col_0_21);
    test_collisions(qualifier_19, qualifier_19, 1073741824, 1073741824, (EventFunction)&Frames::col_1_13);
    test_collisions(playerreflect_464_instances, enemyfragbomb_2135_instances, 1, 1, (EventFunction)&Frames::col_3_36);
    test_collisions(enemylimiter_367_instances, enemypounder_3435_instances, 1, 1, (EventFunction)&Frames::col_3_65);
    test_collisions(playerreflect_464_instances, enemysporeprojectile_987_instances, 2, 2, (EventFunction)&Frames::col_5_24);
    test_collisions(layerchangeswitch_421_instances, halfcorkscrewleft_959_instances, 1, 1, (EventFunction)&Frames::col_5_20);
    test_collisions(qualifier_7, playerprojectile_337_instances, 536870912, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_20, enemypellet_881_instances, 1073741824, 1, (EventFunction)&Frames::col_2_30);
    test_collisions(enemylimiter_367_instances, enemyfirespitter_1401_instances, 2, 1, (EventFunction)&Frames::col_7_26);
    test_collisions(qualifier_8, playerreflect_464_instances, 268435456, 4, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 134217728, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_8, objectcrystal_296_instances, 67108864, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_20, playerprojectile_337_instances, 33554432, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_19, minibossflame_1215_instances, 268435456, 1, (EventFunction)&Frames::col_8_25);
    test_collisions(enemytrooperlaser_2524_instances, enemyelite_2526_instances, 1, 1, (EventFunction)&Frames::col_10_43);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 1, 2, (EventFunction)&Frames::col_11_20);
    test_collisions(playerreflect_464_instances, enemytrooperlaser_2524_instances, 8, 2, (EventFunction)&Frames::col_15_29);
    test_collisions(hazardshockwave_1539_instances, enemyelitemask_2527_instances, 1, 1, (EventFunction)&Frames::col_18_65);
    test_collisions(player_406_instances, enemyfragbomb_2135_instances, 2, 2, (EventFunction)&Frames::col_8_36);
    test_collisions(qualifier_8, effectsdebris_336_instances, 16777216, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(shieldwater_335_instances, enemysporeprojectile_987_instances, 1, 4, (EventFunction)&Frames::col_13_21);
    test_collisions(playerreflect_464_instances, hazardspiralspark_3391_instances, 16, 1, (EventFunction)&Frames::col_22_65);
    test_collisions(playerreflect_464_instances, bosssyntaxelecball_3458_instances, 32, 1, (EventFunction)&Frames::col_23_66);
    test_collisions(enemyfragbomb_2135_instances, enemyhoppermkii_2214_instances, 4, 1, (EventFunction)&Frames::col_18_36);
    test_collisions(qualifier_19, hazardshockwave_1539_instances, 67108864, 2, (EventFunction)&Frames::col_24_65);
    test_collisions(playercharactersensor_400_instances, enemysporeprojectile_987_instances, 2, 8, (EventFunction)&Frames::col_14_21);
    test_collisions(qualifier_7, playerreflect_464_instances, 8388608, 64, (EventFunction)&Frames::col_3_13);
    test_collisions(enemyhopper_1184_instances, objectlowspring_3445_instances, 1, 1, (EventFunction)&Frames::col_28_66);
    test_collisions(enemylimiter_367_instances, enemyelitemask_2527_instances, 4, 2, (EventFunction)&Frames::col_20_43);
    test_collisions(qualifier_7, effectsdebris_336_instances, 4194304, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(playerreflect_464_instances, bosstrainbream_3457_instances, 128, 1, (EventFunction)&Frames::col_31_66);
    test_collisions(layerchangeswitch_421_instances, halfcorkscrewright_960_instances, 2, 1, (EventFunction)&Frames::col_4_20);
    test_collisions_save(playerreflect_464_instances, enemypellet_881_instances, 256, 4, (EventFunction)&Frames::col_20_30);
    test_collisions(qualifier_7, enemypellet_881_instances, 2097152, 8, (EventFunction)&Frames::col_8_20);
    test_collisions(qualifier_20, objectcrystal_296_instances, 1048576, 4, (EventFunction)&Frames::col_6_13);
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
void Frames::event_func_14904()
{
    // event 4_66
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_1)) goto event_4_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_4_66_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(5)) != (2))) goto event_4_66_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(4, 0.074);
    }
    event_4_66_end: ;
}
void Frames::event_func_14905()
{
    // event 5_66
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_1)) goto event_5_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_5_66_end;
        if (!(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->flags.is_off(0))) goto event_5_66_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.sub(1, 10);
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->flags.toggle(0);
    }
    event_5_66_end: ;
}
void Frames::event_func_14906()
{
    // event 6_66
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_1)) goto event_6_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_6_66_end;
        if (!(((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->flags.is_on(0))) goto event_6_66_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->flags.toggle(0);
    }
    event_6_66_end: ;
}
void Frames::event_func_14907()
{
    // event 7_66
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_1)) goto event_7_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_7_66_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
    }
    event_7_66_end: ;
}
void Frames::event_func_14908()
{
    // event 8_66
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_1)) goto event_8_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_8_66_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (10))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto event_8_66_end;
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+0.2, 10));
        }
    }
    event_8_66_end: ;
}
void Frames::event_func_14909()
{
    // event 9_66
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_1)) goto event_9_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_9_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (frame_left()+16))) goto event_9_66_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, frame_left()+16);
    }
    event_9_66_end: ;
}
void Frames::event_func_14910()
{
    // event 10_66
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_1)) goto event_10_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_10_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_10_66_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+10);
    }
    event_10_66_end: ;
}
void Frames::event_func_14911()
{
    // event 11_66
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_1)) goto event_11_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_11_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_11_66_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(13)) < (30))) goto event_11_66_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-10, frame_left()));
    }
    event_11_66_end: ;
}
void Frames::event_func_14912()
{
    // event 12_66
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_1)) goto event_12_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_12_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (4))) goto event_12_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (31))) goto event_12_66_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-5, frame_left()));
    }
    event_12_66_end: ;
}
void Frames::event_func_14913()
{
    // event 13_66
    bool or_result_13_66 = false;
    bool or_temp_result_13_66_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_1)) goto or_event_13_66_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (9))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_13_66_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_13_66_0_end;
        or_result_13_66 = true;
        or_temp_result_13_66_0 = true;
    }
    or_event_13_66_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_13_66_0) {
        playerinput_19_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 13_66
    bool or_temp_result_13_66_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_1)) goto or_event_13_66_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (10))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_13_66_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_13_66_1_end;
        or_result_13_66 = true;
        or_temp_result_13_66_1 = true;
        or_event_13_66_1_end: ;
        if (or_temp_result_13_66_1) {
            playerinput_19_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_13_66) goto or_final_or_event_13_66_1_end;
        playermovementvalues_245_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_13_66_0 || or_temp_result_13_66_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_13_66_0 || or_temp_result_13_66_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1), 5.05));
            ((Active*)*it)->alterables->values.sub(1, 0.2);
        }
    }
    or_final_or_event_13_66_1_end: ;
}
void Frames::event_func_14914()
{
    // event 14_66
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_1)) goto event_14_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_14_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (5))) goto event_14_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_14_66_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (0))) goto event_14_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (10))) goto event_14_66_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
    }
    event_14_66_end: ;
}
void Frames::event_func_14915()
{
    // event 15_66
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_1)) goto event_15_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_15_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (5))) goto event_15_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_15_66_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_15_66_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(1, 0.2);
    }
    event_15_66_end: ;
}
void Frames::event_func_14916()
{
    // event 16_66
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_1)) goto event_16_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_16_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_16_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_16_66_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(10)) <= (0))) goto event_16_66_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-10);
    }
    event_16_66_end: ;
}
void Frames::event_func_14917()
{
    // event 17_66
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_1)) goto event_17_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (4))) goto event_17_66_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
    }
    event_17_66_end: ;
}
void Frames::event_func_14918()
{
    // event 18_66
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_1)) goto event_18_66_end;
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.add(14, 15);
        scrollingfloor_3455_instances.clear_selection();
        for (ObjectIterator it(scrollingfloor_3455_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 15);
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxvalues_3474_instances))->get_x()-cos_deg(0)*((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxvalues_3474_instances))->get_y()+sin_deg(0)*((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->move_back();
        }
        scrollingfloor2_3456_instances.clear_selection();
        for (ObjectIterator it(scrollingfloor2_3456_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 15);
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxvalues_3474_instances))->get_x()-cos_deg(0)*((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxvalues_3474_instances))->get_y()-208+sin_deg(0)*((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->move_back();
        }
    }
    event_18_66_end: ;
}
void Frames::event_func_14919()
{
    // event 19_66
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_1)) goto event_19_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(14)) >= (128))) goto event_19_66_end;
        ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.sub(14, 128);
        FrameObject * single_instance_19_66_0; single_instance_19_66_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosssyntaxvalues_3474_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_scrollingfloor_3455(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_19_66_0 == NULL)
                    single_instance_19_66_0 = new_obj;
            }
        }
        if (single_instance_19_66_0 == NULL) {
            single_instance_19_66_0 = add_object(create_scrollingfloor_3455(0, 0), 0);
            single_instance_19_66_0->destroy();
        }
        ((Active*)((Active*)single_instance_19_66_0))->alterables->values.set(0, ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(14));
        FrameObject * single_instance_19_66_1; single_instance_19_66_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosssyntaxvalues_3474_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_scrollingfloor2_3456(parent->x + 0, parent->y + -208), parent->layer);
                if (single_instance_19_66_1 == NULL)
                    single_instance_19_66_1 = new_obj;
            }
        }
        if (single_instance_19_66_1 == NULL) {
            single_instance_19_66_1 = add_object(create_scrollingfloor2_3456(0, 0), 0);
            single_instance_19_66_1->destroy();
        }
        ((Active*)((Active*)single_instance_19_66_1))->alterables->values.set(0, ((Active*)get_instance(bosssyntaxvalues_3474_instances))->alterables->values.get(14));
    }
    event_19_66_end: ;
}
void Frames::event_func_14920()
{
    // event 20_66
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_1)) goto event_20_66_end;
        scrollingfloor_3455_instances.clear_selection();
        for (ObjectIterator it(scrollingfloor_3455_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (800))) { it.deselect(); continue; }
        }
        if (!scrollingfloor_3455_instances.has_selection()) goto event_20_66_end;
        for (ObjectIterator it(scrollingfloor_3455_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_20_66_end: ;
}
void Frames::event_func_14921()
{
    // event 21_66
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_1)) goto event_21_66_end;
        scrollingfloor2_3456_instances.clear_selection();
        for (ObjectIterator it(scrollingfloor2_3456_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (800))) { it.deselect(); continue; }
        }
        if (!scrollingfloor2_3456_instances.has_selection()) goto event_21_66_end;
        for (ObjectIterator it(scrollingfloor2_3456_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_21_66_end: ;
}
void Frames::event_func_14922()
{
    // event 22_66
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_1)) goto event_22_66_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (7))) goto event_22_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (0))) goto event_22_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) <= (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)+18))) goto event_22_66_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, -1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)+18);
    }
    event_22_66_end: ;
}
void Frames::event_func_14923()
{
    // event 592_66
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_592_66_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_592_66_end;
        if (!((global_values->get(1)) == (5))) goto event_592_66_end;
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
                loop_weaponpause_66();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(231, 32): 'functionmusic_231_instances', (232, 32): 'queuemusic_232_instances', (133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_592_66_end: ;
}
void Frames::event_func_14924()
{
    // event 611_66
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_611_66_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_611_66_end;
        if (!((global_values->get(1)) == (5))) goto event_611_66_end;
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
                loop_weaponpause_66();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_611_66_end: ;
}
void Frames::event_func_14925()
{
    // event 1588_66
    {
        if (!(group_main_engine_1)) goto event_1588_66_end;
        hazardzapbeam_3404_instances.clear_selection();
        if (!check_not_overlap(hazardzapbeam_3404_instances, playerreflect_464_instances)) goto event_1588_66_end;
        for (ObjectIterator it(hazardzapbeam_3404_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(get_min(((Active*)*it)->y_scale+1, 48));
        }
    }
    event_1588_66_end: ;
}
void Frames::event_func_14926()
{
    // event 1589_66
    {
        if (!(group_main_engine_1)) goto event_1589_66_end;
        hazardzapbeamhitbox_3437_instances.clear_selection();
        if (!check_not_overlap(hazardzapbeamhitbox_3437_instances, playerreflect_464_instances)) goto event_1589_66_end;
        for (ObjectIterator it(hazardzapbeamhitbox_3437_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(get_min(((Active*)*it)->y_scale+1, 48));
        }
    }
    event_1589_66_end: ;
}
void Frames::event_func_14927()
{
    // event 1616_66
    {
        if (!(group_main_engine_1)) goto event_1616_66_end;
        airlockbase_3471_instances.clear_selection();
        for (ObjectIterator it(airlockbase_3471_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-160))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+160))) { it.deselect(); continue; }
        }
        if (!airlockbase_3471_instances.has_selection()) goto event_1616_66_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.get(0)) < (1))) goto event_1616_66_end;
        if (!((global_values->get(4)) < (2))) goto event_1616_66_end;
        media.play(str_data_voices_42+global_strings->get(11)+str_br_br_pa_04_ogg_232, 29-1);
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_text(((Text*)get_instance(subtitledata_3448_instances))->get_paragraph(0));
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_visible(true);
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.set(0, 1);
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.set(1, 0);
    }
    event_1616_66_end: ;
}
void Frames::event_func_14928()
{
    // event 1618_66
    {
        if (!(group_main_engine_1)) goto event_1618_66_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.get(0)) == (1))) goto event_1618_66_end;
        if (!((((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.get(1)) > (180))) goto event_1618_66_end;
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_visible(false);
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->alterables->values.add(0, 1);
        media.unlock(29-1);
    }
    event_1618_66_end: ;
}
void Frames::event_func_14929()
{
    // event 1619_66
    {
        if (!(group_main_engine_1)) goto event_1619_66_end;
        airlock1_3469_instances.clear_selection();
        for (ObjectIterator it(airlock1_3469_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(airlockbase_3471_instances, it.current_index, default_active_instance))->get_x()-((Active*)get_instance(airlockbase_3471_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        airlock4_3470_instances.clear_selection();
        for (ObjectIterator it(airlock4_3470_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(airlockbase_3471_instances, it.current_index, default_active_instance))->get_x()+((Active*)get_instance(airlockbase_3471_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
        airlock2_3467_instances.clear_selection();
        for (ObjectIterator it(airlock2_3467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(airlockbase_3471_instances, it.current_index, default_active_instance))->get_x()-((Active*)get_instance(airlockbase_3471_instances, it.current_index, default_active_instance))->alterables->values.get(1));
        }
        airlock3_3468_instances.clear_selection();
        for (ObjectIterator it(airlock3_3468_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(airlockbase_3471_instances, it.current_index, default_active_instance))->get_x()+((Active*)get_instance(airlockbase_3471_instances, it.current_index, default_active_instance))->alterables->values.get(1));
        }
    }
    event_1619_66_end: ;
}
void Frames::event_func_14930()
{
    // event 1620_66
    {
        if (!(group_main_engine_1)) goto event_1620_66_end;
        airlockbase_3471_instances.clear_selection();
        for (ObjectIterator it(airlockbase_3471_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-160))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+160))) { it.deselect(); continue; }
        }
        if (!airlockbase_3471_instances.has_selection()) goto event_1620_66_end;
        if (not_always_1620_66 > loop_count) {
            not_always_1620_66 = loop_count + 2;
            goto event_1620_66_end;
        }
        not_always_1620_66 = loop_count + 2;
        media.play_id(SOUND_DOORMETAL_OPEN_279, -1, 1);
    }
    event_1620_66_end: ;
}
void Frames::event_func_14931()
{
    // event 1621_66
    {
        if (!(group_main_engine_1)) goto event_1621_66_end;
        airlockbase_3471_instances.clear_selection();
        for (ObjectIterator it(airlockbase_3471_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-160))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+160))) { it.deselect(); continue; }
        }
        if (!airlockbase_3471_instances.has_selection()) goto event_1621_66_end;
        for (ObjectIterator it(airlockbase_3471_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1621_66_end: ;
}
void Frames::event_func_14932()
{
    // event 1622_66
    {
        if (!(group_main_engine_1)) goto event_1622_66_end;
        airlockbase_3471_instances.clear_selection();
        for (ObjectIterator it(airlockbase_3471_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!airlockbase_3471_instances.has_selection()) goto event_1622_66_end;
        for (ObjectIterator it(airlockbase_3471_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+16, 192));
        }
    }
    event_1622_66_end: ;
}
void Frames::event_func_14933()
{
    // event 1623_66
    {
        if (!(group_main_engine_1)) goto event_1623_66_end;
        airlockbase_3471_instances.clear_selection();
        for (ObjectIterator it(airlockbase_3471_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (192))) { it.deselect(); continue; }
        }
        if (!airlockbase_3471_instances.has_selection()) goto event_1623_66_end;
        for (ObjectIterator it(airlockbase_3471_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+16, 192));
        }
    }
    event_1623_66_end: ;
}
void Frames::event_func_14934()
{
    // event 1624_66
    {
        if (!(group_main_engine_1)) goto event_1624_66_end;
        airlockbase_3471_instances.clear_selection();
        for (ObjectIterator it(airlockbase_3471_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (192))) { it.deselect(); continue; }
        }
        if (!airlockbase_3471_instances.has_selection()) goto event_1624_66_end;
        for (ObjectIterator it(airlockbase_3471_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+16, 192));
        }
    }
    event_1624_66_end: ;
}
void Frames::event_func_14935()
{
    // event 1625_66
    {
        if (!(group_main_engine_1)) goto event_1625_66_end;
        airlockbase_3471_instances.clear_selection();
        for (ObjectIterator it(airlockbase_3471_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!airlockbase_3471_instances.has_selection()) goto event_1625_66_end;
        if (not_always_1625_66 > loop_count) {
            not_always_1625_66 = loop_count + 2;
            goto event_1625_66_end;
        }
        not_always_1625_66 = loop_count + 2;
        media.play_id(SOUND_AIRLOCK_381, -1, 1);
    }
    event_1625_66_end: ;
}
void Frames::event_func_14936()
{
    // event 1626_66
    {
        if (!(group_main_engine_1)) goto event_1626_66_end;
        airlockbase_3471_instances.clear_selection();
        for (ObjectIterator it(airlockbase_3471_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!airlockbase_3471_instances.has_selection()) goto event_1626_66_end;
        for (ObjectIterator it(airlockbase_3471_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1626_66_end: ;
}
void Frames::event_func_14937()
{
    // event 1627_66
    {
        if (!(group_main_engine_1)) goto event_1627_66_end;
        airlockbase_3471_instances.clear_selection();
        for (ObjectIterator it(airlockbase_3471_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!airlockbase_3471_instances.has_selection()) goto event_1627_66_end;
        {
            SavedSelection extra_airlockbase_3471_instances(airlockbase_3471_instances);
            for (SavedIterator it(extra_airlockbase_3471_instances); !it.end(); ++it) {
                foreach_instance_air = ((Active*)*it);
                foreach_air_66();
            }
        }
    }
    event_1627_66_end: ;
}
void Frames::event_func_14938()
{
    // event 1629_66
    {
        if (!(group_main_engine_1)) goto event_1629_66_end;
        effectairlockwind_3454_instances.clear_selection();
        for (ObjectIterator it(effectairlockwind_3454_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(frame_top()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(1));
        }
        airlockbase_3471_instances.clear_selection();
        for (ObjectIterator it(airlockbase_3471_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
        {
            SavedSelection extra_airlockbase_3471_instances(airlockbase_3471_instances);
            for (SavedIterator it(extra_airlockbase_3471_instances); !it.end(); ++it) {
                foreach_instance_airlock = ((Active*)*it);
                foreach_airlock_66();
            }
        }
    }
    event_1629_66_end: ;
}
void Frames::event_func_14939()
{
    // event 1630_66
    {
        if (!(group_main_engine_1)) goto event_1630_66_end;
        effectairlockwind_3454_instances.clear_selection();
        for (ObjectIterator it(effectairlockwind_3454_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (frame_bottom()+30))) { it.deselect(); continue; }
        }
        if (!effectairlockwind_3454_instances.has_selection()) goto event_1630_66_end;
        for (ObjectIterator it(effectairlockwind_3454_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1630_66_end: ;
}
void Frames::event_func_14940()
{
    // event 1631_66
    {
        if (!(group_main_engine_1)) goto event_1631_66_end;
        airlockbase_3471_instances.clear_selection();
        for (ObjectIterator it(airlockbase_3471_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-112))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+112))) { it.deselect(); continue; }
        }
        if (!airlockbase_3471_instances.has_selection()) goto event_1631_66_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(6, 0.3);
        for (ObjectIterator it(airlockbase_3471_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1631_66_end: ;
}
void Frames::event_func_14941()
{
    // event 1632_66
    {
        if (!(group_main_engine_1)) goto event_1632_66_end;
        airlockbase_3471_instances.clear_selection();
        for (ObjectIterator it(airlockbase_3471_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!airlockbase_3471_instances.has_selection()) goto event_1632_66_end;
        for (ObjectIterator it(airlockbase_3471_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_1632_66_end: ;
}
void Frames::event_func_14942()
{
    // event 1633_66
    {
        if (!(group_main_engine_1)) goto event_1633_66_end;
        airlockbase_3471_instances.clear_selection();
        for (ObjectIterator it(airlockbase_3471_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!airlockbase_3471_instances.has_selection()) goto event_1633_66_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) >= (15))) goto event_1633_66_end;
        player_406_instances.clear_selection();
        if (!check_not_overlap(player_406_instances, gimmickclothesline_1985_instances)) goto event_1633_66_end;
        for (ObjectIterator it(airlockbase_3471_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+0.3, 30));
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(24, ((Active*)get_single(airlockbase_3471_instances, default_active_instance))->alterables->values.get(4));
    }
    event_1633_66_end: ;
}
void Frames::event_func_14943()
{
    // event 1638_66
    {
        if (!(group_main_engine_1)) goto event_1638_66_end;
        pressuredoor1_3462_instances.clear_selection();
        for (ObjectIterator it(pressuredoor1_3462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1));
        }
        pressuredoor2_3463_instances.clear_selection();
        for (ObjectIterator it(pressuredoor2_3463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1638_66_end: ;
}
void Frames::event_func_14944()
{
    // event 1639_66
    {
        if (!(group_main_engine_1)) goto event_1639_66_end;
        pressuredoor1_3462_instances.clear_selection();
        for (ObjectIterator it(pressuredoor1_3462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()-60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (((Active*)get_instance(player_406_instances))->get_y()-240))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!pressuredoor1_3462_instances.has_selection()) goto event_1639_66_end;
        for (ObjectIterator it(pressuredoor1_3462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
    }
    event_1639_66_end: ;
}
void Frames::event_func_14945()
{
    // event 1640_66
    {
        if (!(group_main_engine_1)) goto event_1640_66_end;
        pressuredoor1_3462_instances.clear_selection();
        for (ObjectIterator it(pressuredoor1_3462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!pressuredoor1_3462_instances.has_selection()) goto event_1640_66_end;
        for (ObjectIterator it(pressuredoor1_3462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+16, 0));
        }
    }
    event_1640_66_end: ;
}
void Frames::event_func_14946()
{
    // event 1641_66
    {
        if (!(group_main_engine_1)) goto event_1641_66_end;
        pressuredoor1_3462_instances.clear_selection();
        for (ObjectIterator it(pressuredoor1_3462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!pressuredoor1_3462_instances.has_selection()) goto event_1641_66_end;
        for (ObjectIterator it(pressuredoor1_3462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
            ((Active*)*it)->force_animation(7);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 5));
        media.play_id(SOUND_COMMON_SLAM2_132, -1, 1);
    }
    event_1641_66_end: ;
}
void Frames::event_func_14947()
{
    // event 1642_66
    {
        if (!(group_main_engine_1)) goto event_1642_66_end;
        pressuredoor2_3463_instances.clear_selection();
        for (ObjectIterator it(pressuredoor2_3463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()-60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (((Active*)get_instance(player_406_instances))->get_y()-240))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!pressuredoor2_3463_instances.has_selection()) goto event_1642_66_end;
        for (ObjectIterator it(pressuredoor2_3463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
    }
    event_1642_66_end: ;
}
void Frames::event_func_14948()
{
    // event 1643_66
    {
        if (!(group_main_engine_1)) goto event_1643_66_end;
        pressuredoor2_3463_instances.clear_selection();
        for (ObjectIterator it(pressuredoor2_3463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!pressuredoor2_3463_instances.has_selection()) goto event_1643_66_end;
        for (ObjectIterator it(pressuredoor2_3463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-16, 0));
        }
    }
    event_1643_66_end: ;
}
void Frames::event_func_14949()
{
    // event 1644_66
    {
        if (!(group_main_engine_1)) goto event_1644_66_end;
        pressuredoor2_3463_instances.clear_selection();
        for (ObjectIterator it(pressuredoor2_3463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!pressuredoor2_3463_instances.has_selection()) goto event_1644_66_end;
        for (ObjectIterator it(pressuredoor2_3463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1644_66_end: ;
}
void Frames::event_func_14950()
{
    // event 1645_66
    {
        if (!(group_main_engine_1)) goto event_1645_66_end;
        pressuredoor3_3489_instances.clear_selection();
        for (ObjectIterator it(pressuredoor3_3489_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()-60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (((Active*)get_instance(player_406_instances))->get_y()-240))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!pressuredoor3_3489_instances.has_selection()) goto event_1645_66_end;
        for (ObjectIterator it(pressuredoor3_3489_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1645_66_end: ;
}
void Frames::event_func_14951()
{
    // event 1646_66
    {
        if (!(group_main_engine_1)) goto event_1646_66_end;
        pressuredoor1_3462_instances.clear_selection();
        for (ObjectIterator it(pressuredoor1_3462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!pressuredoor1_3462_instances.has_selection()) goto event_1646_66_end;
        if (!((((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.get(25)) == (1))) goto event_1646_66_end;
        if (!((((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.get(25)) == (1))) goto event_1646_66_end;
        playersensortopbig_412_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, pressuredoor1_3462_instances)) goto event_1646_66_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, pressuredoor1_3462_instances)) goto event_1646_66_end;
        ((Counter*)get_instance(guirings_127_instances))->set(0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 9);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 0);
    }
    event_1646_66_end: ;
}
void Frames::event_func_14952()
{
    // event 1647_66
    {
        if (!(group_main_engine_1)) goto event_1647_66_end;
        pressuredoor2_3463_instances.clear_selection();
        for (ObjectIterator it(pressuredoor2_3463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!pressuredoor2_3463_instances.has_selection()) goto event_1647_66_end;
        if (!((((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.get(25)) == (1))) goto event_1647_66_end;
        if (!((((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.get(25)) == (1))) goto event_1647_66_end;
        playersensortopbig_412_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, pressuredoor2_3463_instances)) goto event_1647_66_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, pressuredoor2_3463_instances)) goto event_1647_66_end;
        ((Counter*)get_instance(guirings_127_instances))->set(0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 9);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 0);
    }
    event_1647_66_end: ;
}
