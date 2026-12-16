#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_sound_attack0_65(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_65(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_65(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_65(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_65(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_65(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_65(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_65(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_65(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_65(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_65(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_65(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_65(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_65(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_65();
}
void Frames::loop_wrapper_sound_go0_65(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_65(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_65(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_sound_explode3_65(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_65(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_65(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_65(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_65(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::event_func_14745()
{
    // event 1728_65
    {
        if (!(group_main_engine_1)) goto event_1728_65_end;
        enemytankbot_2843_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)foreach_instance_spawner)->get_x()-8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)foreach_instance_spawner)->get_x()+8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)foreach_instance_spawner)->alterables->values.get(0)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)foreach_instance_spawner)->alterables->values.get(0)-50))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto event_1728_65_end;
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)((Active*)foreach_instance_spawner))->alterables->values.set(2, 1);
    }
    event_1728_65_end: ;
}
void Frames::event_func_14746()
{
    // event 1730_65
    {
        if (!(group_main_engine_1)) goto event_1730_65_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)foreach_instance_spawner)->get_x()-8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)foreach_instance_spawner)->get_x()+8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)foreach_instance_spawner)->alterables->values.get(0)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)foreach_instance_spawner)->alterables->values.get(0)-50))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto event_1730_65_end;
        ((Active*)((Active*)foreach_instance_spawner))->alterables->values.set(2, 2);
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1730_65_end: ;
}
void Frames::event_func_14747()
{
    // event 1732_65
    {
        if (!(group_main_engine_1)) goto event_1732_65_end;
        enemyfirespitter_1401_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)foreach_instance_spawner)->get_x()-8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)foreach_instance_spawner)->get_x()+8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)foreach_instance_spawner)->alterables->values.get(0)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)foreach_instance_spawner)->alterables->values.get(0)-50))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1401_instances.has_selection()) goto event_1732_65_end;
        ((Active*)((Active*)foreach_instance_spawner))->alterables->values.set(2, 3);
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1732_65_end: ;
}
void Frames::event_func_14748()
{
    // event 1734_65
    {
        if (!(group_main_engine_1)) goto event_1734_65_end;
        enemyhoppermkii_2214_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)foreach_instance_spawner)->get_x()-8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)foreach_instance_spawner)->get_x()+8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)foreach_instance_spawner)->alterables->values.get(0)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)foreach_instance_spawner)->alterables->values.get(0)-50))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2214_instances.has_selection()) goto event_1734_65_end;
        ((Active*)((Active*)foreach_instance_spawner))->alterables->values.set(2, 4);
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1734_65_end: ;
}
void Frames::foreach_spawner_65()
{
    event_func_14745();
    event_func_14746();
    event_func_14747();
    event_func_14748();
}
void Frames::event_func_14749()
{
    // event 1883_65
    {
        if (!(group_main_engine_1)) goto event_1883_65_end;
        if (!((((Active*)foreach_instance_pound)->alterables->values.get(3)) == (1))) goto event_1883_65_end;
        if (!(((Active*)foreach_instance_pound)->overlaps_background())) goto event_1883_65_end;
        FrameObject * single_instance_1883_65_0; single_instance_1883_65_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_hazardshockwave_1539(((Active*)foreach_instance_pound)->get_action_x() - ((Active*)foreach_instance_pound)->layer->off_x + 0, ((Active*)foreach_instance_pound)->get_action_y() - ((Active*)foreach_instance_pound)->layer->off_y + 0), ((Active*)foreach_instance_pound)->layer);
            if (single_instance_1883_65_0 == NULL)
                single_instance_1883_65_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1883_65_0))->set_direction(0);
        ((Active*)((Active*)single_instance_1883_65_0))->alterables->values.set(1, 40);
    }
    event_1883_65_end: ;
}
void Frames::event_func_14750()
{
    // event 1884_65
    {
        if (!(group_main_engine_1)) goto event_1884_65_end;
        if (!((((Active*)foreach_instance_pound)->alterables->values.get(3)) == (1))) goto event_1884_65_end;
        if (!(((Active*)foreach_instance_pound)->overlaps_background())) goto event_1884_65_end;
        FrameObject * single_instance_1884_65_0; single_instance_1884_65_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_hazardshockwave_1539(((Active*)foreach_instance_pound)->get_action_x() - ((Active*)foreach_instance_pound)->layer->off_x + 0, ((Active*)foreach_instance_pound)->get_action_y() - ((Active*)foreach_instance_pound)->layer->off_y + 0), ((Active*)foreach_instance_pound)->layer);
            if (single_instance_1884_65_0 == NULL)
                single_instance_1884_65_0 = new_obj;
        }
        media.play_id(SOUND_COMMON_SLAM2_132, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 5));
        ((Active*)((Active*)foreach_instance_pound))->alterables->values.add(3, 1);
        ((Active*)((Active*)foreach_instance_pound))->alterables->values.set(5, 0);
        ((Active*)((Active*)single_instance_1884_65_0))->set_direction(16);
        ((Active*)((Active*)single_instance_1884_65_0))->alterables->values.set(1, 40);
    }
    event_1884_65_end: ;
}
void Frames::foreach_pound_65()
{
    event_func_14749();
    event_func_14750();
}
void Frames::event_func_14751()
{
    // event 1584_65
    {
        if (!(group_main_engine_1)) goto event_1584_65_end;
        if (!((((Active*)foreach_instance_st)->alterables->values.get(0)) > (60))) goto event_1584_65_end;
        FrameObject * single_instance_1584_65_0; single_instance_1584_65_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_hazardspiralspark_3391(((Active*)foreach_instance_st)->x + 0, ((Active*)foreach_instance_st)->y + 0), ((Active*)foreach_instance_st)->layer);
            if (single_instance_1584_65_0 == NULL)
                single_instance_1584_65_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1584_65_0))->alterables->values.set(2, ((Active*)single_instance_1584_65_0)->get_x());
        ((Active*)((Active*)single_instance_1584_65_0))->alterables->values.set(3, ((Active*)single_instance_1584_65_0)->get_y());
    }
    event_1584_65_end: ;
}
void Frames::event_func_14752()
{
    // event 1585_65
    {
        if (!(group_main_engine_1)) goto event_1585_65_end;
        if (!((((Active*)foreach_instance_st)->alterables->values.get(0)) > (60))) goto event_1585_65_end;
        ((Active*)((Active*)foreach_instance_st))->set_direction(0);
        ((Active*)((Active*)foreach_instance_st))->alterables->values.set(0, -90);
        FrameObject * single_instance_1585_65_0; single_instance_1585_65_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_hazardspiralspark_3391(((Active*)foreach_instance_st)->x + 0, ((Active*)foreach_instance_st)->y + 0), ((Active*)foreach_instance_st)->layer);
            if (single_instance_1585_65_0 == NULL)
                single_instance_1585_65_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1585_65_0))->alterables->values.set(2, ((Active*)single_instance_1585_65_0)->get_x());
        ((Active*)((Active*)single_instance_1585_65_0))->alterables->values.set(3, ((Active*)single_instance_1585_65_0)->get_y());
        ((Active*)((Active*)single_instance_1585_65_0))->alterables->values.set(0, 180);
        FrameObject * single_instance_1585_65_1; single_instance_1585_65_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)foreach_instance_st)->x + 0, ((Active*)foreach_instance_st)->y + 0), ((Active*)foreach_instance_st)->layer);
            if (single_instance_1585_65_1 == NULL)
                single_instance_1585_65_1 = new_obj;
        }
    }
    event_1585_65_end: ;
}
void Frames::foreach_st_65()
{
    event_func_14751();
    event_func_14752();
}
void Frames::event_func_14753()
{
    // event 1877_65
    {
        if (!(group_main_engine_1)) goto event_1877_65_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(3)) == (0))) goto event_1877_65_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.toggle(1);
    }
    event_1877_65_end: ;
}
void Frames::col_3_65()
{
    event_func_14753();
}
void Frames::event_func_14754()
{
    // event 1924_65
    {
        if (!(group_main_engine_1)) goto event_1924_65_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.sub(0, 30);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(24, -2);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(23, ((((Active*)col_instance_1)->get_direction()/MathHelper()/16)*2-1)*-5);
    }
    event_1924_65_end: ;
}
void Frames::col_18_65()
{
    event_func_14754();
}
void Frames::event_func_14755()
{
    // event 1589_65
    {
        if (!(group_main_engine_1)) goto event_1589_65_end;
        if (!(((Active*)col_instance_1)->flags & VISIBLE)) goto event_1589_65_end;
        ((Active*)((Active*)col_instance_2))->destroy();
        FrameObject * single_instance_1589_65_0; single_instance_1589_65_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1589_65_0 == NULL)
                single_instance_1589_65_0 = new_obj;
        }
    }
    event_1589_65_end: ;
}
void Frames::col_22_65()
{
    event_func_14755();
}
void Frames::event_func_14756()
{
    // event 1898_65
    {
        if (!(group_main_engine_1)) goto event_1898_65_end;
        FrameObject * single_instance_1898_65_0; single_instance_1898_65_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitorbroken_348(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1898_65_0 == NULL)
                single_instance_1898_65_0 = new_obj;
        }
        FrameObject * single_instance_1898_65_1; single_instance_1898_65_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitoricon_349(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1898_65_1 == NULL)
                single_instance_1898_65_1 = new_obj;
        }
        ((Active*)((Active*)col_instance_1))->alterables->flags.disable(0);
        ((Active*)((Active*)col_instance_1))->destroy();
        ((Active*)((Active*)single_instance_1898_65_1))->force_frame(((Active*)col_instance_1)->alterables->values.get(2));
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        ((Active*)((Active*)single_instance_1898_65_0))->set_direction(((Active*)col_instance_1)->alterables->values.get(3));
        ((Active*)((Active*)single_instance_1898_65_0))->move_back();
        ((Active*)((Active*)single_instance_1898_65_1))->alterables->values.set(1, ((Active*)get_instance(minibossflame_1215_instances, default_active_instance))->alterables->values.get(4));
    }
    event_1898_65_end: ;
}
void Frames::col_24_65()
{
    event_func_14756();
}
void Frames::test_collisions_65()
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
    test_collisions(enemyfragbomb_2135_instances, enemyhoppermkii_2214_instances, 4, 1, (EventFunction)&Frames::col_18_36);
    test_collisions(qualifier_19, hazardshockwave_1539_instances, 67108864, 2, (EventFunction)&Frames::col_24_65);
    test_collisions(playercharactersensor_400_instances, enemysporeprojectile_987_instances, 2, 8, (EventFunction)&Frames::col_14_21);
    test_collisions(qualifier_7, playerreflect_464_instances, 8388608, 32, (EventFunction)&Frames::col_3_13);
    test_collisions(enemylimiter_367_instances, enemyelitemask_2527_instances, 4, 2, (EventFunction)&Frames::col_20_43);
    test_collisions(qualifier_7, effectsdebris_336_instances, 4194304, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(layerchangeswitch_421_instances, halfcorkscrewright_960_instances, 2, 1, (EventFunction)&Frames::col_4_20);
    test_collisions_save(playerreflect_464_instances, enemypellet_881_instances, 64, 4, (EventFunction)&Frames::col_20_30);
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
void Frames::event_func_14757()
{
    // event 194_65
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_194_65_end;
        {
            loop_player01_interruption_control_running = true;
            int times = int(1);
            loop_player01_interruption_control_index = 0;
            while (loop_player01_interruption_control_index < times) {
                loop_player01_interruption_control_65();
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
    event_194_65_end: ;
}
void Frames::event_func_14758()
{
    // event 556_65
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_556_65_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_556_65_end;
        FrameObject * single_instance_556_65_0; single_instance_556_65_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_556_65_0 == NULL)
                    single_instance_556_65_0 = new_obj;
            }
        }
        if (single_instance_556_65_0 == NULL) {
            single_instance_556_65_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_556_65_0->destroy();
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
                loop_spawndebris_65();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_556_65_end: ;
}
void Frames::event_func_14759()
{
    // event 570_65
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_570_65_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_570_65_end;
        if (!((global_values->get(1)) == (5))) goto event_570_65_end;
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
                loop_weaponpause_65();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(231, 32): 'functionmusic_231_instances', (232, 32): 'queuemusic_232_instances', (133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_570_65_end: ;
}
void Frames::event_func_14760()
{
    // event 574_65
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_574_65_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_574_65_end;
        FrameObject * single_instance_574_65_0; single_instance_574_65_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_574_65_0 == NULL)
                    single_instance_574_65_0 = new_obj;
            }
        }
        if (single_instance_574_65_0 == NULL) {
            single_instance_574_65_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_574_65_0->destroy();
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
                loop_spawndebris_65();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_574_65_end: ;
}
void Frames::event_func_14761()
{
    // event 589_65
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_589_65_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_589_65_end;
        if (!((global_values->get(1)) == (5))) goto event_589_65_end;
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
                loop_weaponpause_65();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_589_65_end: ;
}
void Frames::event_func_14762()
{
    // event 711_65
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_711_65_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_711_65_end;
        FrameObject * single_instance_711_65_0; single_instance_711_65_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_711_65_0 == NULL)
                    single_instance_711_65_0 = new_obj;
            }
        }
        if (single_instance_711_65_0 == NULL) {
            single_instance_711_65_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_711_65_0->destroy();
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
                loop_spawndebris_65();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_711_65_end: ;
}
void Frames::event_func_14763()
{
    // event 1543_65
    {
        if (!(group_main_engine_1)) goto event_1543_65_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1543_65_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (45))) goto event_1543_65_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1543_65_end: ;
}
void Frames::event_func_14764()
{
    // event 1546_65
    {
        if (!(group_main_engine_1)) goto event_1546_65_end;
        objecttransporterstart2_3432_instances.clear_selection();
        for (ObjectIterator it(objecttransporterstart2_3432_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(objecttransporterstart_3428_instances, it.current_index, default_active_instance))->get_x()+cos_deg(((Active*)*it)->alterables->values.get(0))*24);
            ((Active*)*it)->set_y(((Active*)get_instance(objecttransporterstart_3428_instances, it.current_index, default_active_instance))->get_y()+sin_deg(((Active*)*it)->alterables->values.get(0))*24);
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+10)%MathHelper()%360);
        }
    }
    event_1546_65_end: ;
}
void Frames::event_func_14765()
{
    // event 1547_65
    {
        if (!(group_main_engine_1)) goto event_1547_65_end;
        objecttransporternode0_3431_instances.clear_selection();
        objecttransporterstart_3428_instances.clear_selection();
        if (!check_overlap(objecttransporternode0_3431_instances, objecttransporterstart_3428_instances)) goto event_1547_65_end;
        for (ObjectIterator it(objecttransporterstart_3428_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        for (ObjectIterator it(objecttransporternode0_3431_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1547_65_end: ;
}
void Frames::event_func_14766()
{
    // event 1548_65
    {
        if (!(group_main_engine_1)) goto event_1548_65_end;
        objecttransporternode180_3442_instances.clear_selection();
        objecttransporterstart_3428_instances.clear_selection();
        if (!check_overlap(objecttransporternode180_3442_instances, objecttransporterstart_3428_instances)) goto event_1548_65_end;
        for (ObjectIterator it(objecttransporterstart_3428_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 180);
        }
        for (ObjectIterator it(objecttransporternode180_3442_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1548_65_end: ;
}
void Frames::event_func_14767()
{
    // event 1549_65
    {
        if (!(group_main_engine_1)) goto event_1549_65_end;
        objecttransporternode270_3433_instances.clear_selection();
        objecttransporterstart_3428_instances.clear_selection();
        if (!check_overlap(objecttransporternode270_3433_instances, objecttransporterstart_3428_instances)) goto event_1549_65_end;
        for (ObjectIterator it(objecttransporterstart_3428_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 270);
        }
        for (ObjectIterator it(objecttransporternode270_3433_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1549_65_end: ;
}
void Frames::event_func_14768()
{
    // event 1550_65
    {
        if (!(group_main_engine_1)) goto event_1550_65_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (95))) goto event_1550_65_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_1550_65_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1550_65_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1550_65_end;
        player_406_instances.clear_selection();
        objecttransporterstart_3428_instances.clear_selection();
        if (!check_overlap(player_406_instances, objecttransporterstart_3428_instances)) goto event_1550_65_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 95);
        ((Active*)get_instance(objecttransporterwave_3430_instances))->alterables->values.set(0, ((Active*)get_single(objecttransporterstart_3428_instances, default_active_instance))->alterables->values.get(0));
        {
            FrameObject * parent = ((Active*)get_single(objecttransporterstart_3428_instances));
            if (parent == NULL) goto pos_end_1550_65_0;
            ((Active*)get_instance(objecttransporterwave_3430_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1550_65_0: ;
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_single(objecttransporterstart_3428_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(objecttransporterstart_3428_instances, default_active_instance))->get_y());
        media.play_id(SOUND_TELEPORT_START_345, -1, 1);
        ((Active*)get_instance(objecttransporterwave_3430_instances))->alterables->flags.enable(1);
    }
    event_1550_65_end: ;
}
void Frames::event_func_14769()
{
    // event 1551_65
    {
        if (!(group_main_engine_1)) goto event_1551_65_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (95))) goto event_1551_65_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) < (1))) goto event_1551_65_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 2);
    }
    event_1551_65_end: ;
}
void Frames::event_func_14770()
{
    // event 1552_65
    {
        if (!(group_main_engine_1)) goto event_1552_65_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (95))) goto event_1552_65_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(21, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 8);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+cos_deg(((Active*)get_instance(objecttransporterwave_3430_instances))->alterables->values.get(0))*20);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+sin_deg(((Active*)get_instance(objecttransporterwave_3430_instances))->alterables->values.get(0))*-20);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4), 15));
        ((Active*)get_instance(objecttransporterwave_3430_instances))->move_front();
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            if (parent == NULL) goto pos_end_1552_65_0;
            ((Active*)get_instance(objecttransporterwave_3430_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1552_65_0: ;
        }
        ((Active*)get_instance(objecttransporterwave_3430_instances))->set_angle(((Active*)get_instance(objecttransporterwave_3430_instances))->alterables->values.get(0), 0);
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(100);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(100);
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        FrameObject * single_instance_1552_65_1; single_instance_1552_65_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(objecttransporterwave_3430_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspadeimage_338(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1552_65_1 == NULL)
                    single_instance_1552_65_1 = new_obj;
            }
        }
        if (single_instance_1552_65_1 == NULL) {
            single_instance_1552_65_1 = add_object(create_effectsspadeimage_338(0, 0), 0);
            single_instance_1552_65_1->destroy();
        }
        ((Active*)((Active*)single_instance_1552_65_1))->set_direction(28);
        ((Active*)((Active*)single_instance_1552_65_1))->set_angle(((Active*)get_instance(objecttransporterwave_3430_instances))->get_angle(), 0);
    }
    event_1552_65_end: ;
}
void Frames::event_func_14771()
{
    // event 1553_65
    {
        if (!(group_main_engine_1)) goto event_1553_65_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (95))) goto event_1553_65_end;
        objecttransporternode0_3431_instances.clear_selection();
        for (ObjectIterator it(objecttransporternode0_3431_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+32))) { it.deselect(); continue; }
        }
        if (!objecttransporternode0_3431_instances.has_selection()) goto event_1553_65_end;
        if (!((((Active*)get_instance(objecttransporterwave_3430_instances))->alterables->values.get(0)) != (0))) goto event_1553_65_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_single(objecttransporternode0_3431_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(objecttransporternode0_3431_instances, default_active_instance))->get_y());
        media.play_id(SOUND_TELEPORT_START_345, -1, 1);
        ((Active*)get_instance(objecttransporterwave_3430_instances))->alterables->values.set(0, 0);
    }
    event_1553_65_end: ;
}
void Frames::event_func_14772()
{
    // event 1554_65
    {
        if (!(group_main_engine_1)) goto event_1554_65_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (95))) goto event_1554_65_end;
        objecttransporternode90_3444_instances.clear_selection();
        for (ObjectIterator it(objecttransporternode90_3444_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+32))) { it.deselect(); continue; }
        }
        if (!objecttransporternode90_3444_instances.has_selection()) goto event_1554_65_end;
        if (!((((Active*)get_instance(objecttransporterwave_3430_instances))->alterables->values.get(0)) != (90))) goto event_1554_65_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_single(objecttransporternode90_3444_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(objecttransporternode90_3444_instances, default_active_instance))->get_y());
        media.play_id(SOUND_TELEPORT_START_345, -1, 1);
        ((Active*)get_instance(objecttransporterwave_3430_instances))->alterables->values.set(0, 90);
    }
    event_1554_65_end: ;
}
void Frames::event_func_14773()
{
    // event 1555_65
    {
        if (!(group_main_engine_1)) goto event_1555_65_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (95))) goto event_1555_65_end;
        objecttransporternode180_3442_instances.clear_selection();
        for (ObjectIterator it(objecttransporternode180_3442_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+32))) { it.deselect(); continue; }
        }
        if (!objecttransporternode180_3442_instances.has_selection()) goto event_1555_65_end;
        if (!((((Active*)get_instance(objecttransporterwave_3430_instances))->alterables->values.get(0)) != (180))) goto event_1555_65_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_single(objecttransporternode180_3442_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(objecttransporternode180_3442_instances, default_active_instance))->get_y());
        media.play_id(SOUND_TELEPORT_START_345, -1, 1);
        ((Active*)get_instance(objecttransporterwave_3430_instances))->alterables->values.set(0, 180);
    }
    event_1555_65_end: ;
}
void Frames::event_func_14774()
{
    // event 1556_65
    {
        if (!(group_main_engine_1)) goto event_1556_65_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (95))) goto event_1556_65_end;
        objecttransporternode270_3433_instances.clear_selection();
        for (ObjectIterator it(objecttransporternode270_3433_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+32))) { it.deselect(); continue; }
        }
        if (!objecttransporternode270_3433_instances.has_selection()) goto event_1556_65_end;
        if (!((((Active*)get_instance(objecttransporterwave_3430_instances))->alterables->values.get(0)) != (270))) goto event_1556_65_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_single(objecttransporternode270_3433_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(objecttransporternode270_3433_instances, default_active_instance))->get_y());
        media.play_id(SOUND_TELEPORT_START_345, -1, 1);
        ((Active*)get_instance(objecttransporterwave_3430_instances))->alterables->values.set(0, 270);
    }
    event_1556_65_end: ;
}
void Frames::event_func_14775()
{
    // event 1557_65
    {
        if (!(group_main_engine_1)) goto event_1557_65_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (95))) goto event_1557_65_end;
        objecttransporter_3360_instances.clear_selection();
        for (ObjectIterator it(objecttransporter_3360_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-28))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-4))) { it.deselect(); continue; }
        }
        if (!objecttransporter_3360_instances.has_selection()) goto event_1557_65_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(21, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_single(objecttransporter_3360_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(objecttransporter_3360_instances, default_active_instance))->get_y()-16);
    }
    event_1557_65_end: ;
}
void Frames::event_func_14776()
{
    // event 1558_65
    bool or_result_1558_65 = false;
    bool or_temp_result_1558_65_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1558_65_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (95))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) < (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1558_65_0_end;
        or_result_1558_65 = true;
        or_temp_result_1558_65_0 = true;
    }
    or_event_1558_65_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_1558_65_0) {
        playermovementvalues_245_instances.save_selection();
    }
    // event 1558_65
    bool or_temp_result_1558_65_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1558_65_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (95))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) < (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1558_65_1_end;
        or_result_1558_65 = true;
        or_temp_result_1558_65_1 = true;
    }
    or_event_1558_65_1_end: ;
    if (or_temp_result_1558_65_1) {
        playermovementvalues_245_instances.save_selection();
    }
    // event 1558_65
    bool or_temp_result_1558_65_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1558_65_2_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (95))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (height))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1558_65_2_end;
        or_result_1558_65 = true;
        or_temp_result_1558_65_2 = true;
    }
    or_event_1558_65_2_end: ;
    if (or_temp_result_1558_65_2) {
        playermovementvalues_245_instances.save_selection();
    }
    // event 1558_65
    bool or_temp_result_1558_65_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1558_65_3_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (95))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) > (width))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1558_65_3_end;
        or_result_1558_65 = true;
        or_temp_result_1558_65_3 = true;
        or_event_1558_65_3_end: ;
        if (or_temp_result_1558_65_3) {
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_1558_65) goto or_final_or_event_1558_65_3_end;
        playermovementvalues_245_instances.empty_selection();
        if (or_temp_result_1558_65_0 || or_temp_result_1558_65_1 || or_temp_result_1558_65_2 || or_temp_result_1558_65_3) {
            playermovementvalues_245_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(19, 1);
            ((Active*)*it)->alterables->values.set(20, 1);
            ((Active*)*it)->alterables->values.set(21, 1);
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    or_final_or_event_1558_65_3_end: ;
}
void Frames::event_func_14777()
{
    // event 1559_65
    {
        if (!(group_main_engine_1)) goto event_1559_65_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (95))) goto event_1559_65_end;
        if (!(((Active*)get_instance(objecttransporterwave_3430_instances))->alterables->flags.is_on(1))) goto event_1559_65_end;
        ((Active*)get_instance(objecttransporterwave_3430_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(objecttransporterwave_3430_instances))->set_x(-100);
        FrameObject * single_instance_1559_65_0; single_instance_1559_65_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyelitespawnerwave_3352(parent->x + 0, parent->y + 16), parent->layer);
                if (single_instance_1559_65_0 == NULL)
                    single_instance_1559_65_0 = new_obj;
            }
        }
        if (single_instance_1559_65_0 == NULL) {
            single_instance_1559_65_0 = add_object(create_enemyelitespawnerwave_3352(0, 0), 0);
            single_instance_1559_65_0->destroy();
        }
        ((Active*)((Active*)single_instance_1559_65_0))->alterables->flags.enable(1);
        media.play_id(SOUND_TELEPORT_END_346, -1, 1);
    }
    event_1559_65_end: ;
}
void Frames::event_func_14778()
{
    // event 1560_65
    {
        if (!(group_main_engine_1)) goto event_1560_65_end;
        enemyelitespawnerwave_3352_instances.clear_selection();
        for (ObjectIterator it(enemyelitespawnerwave_3352_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemyelitespawnerwave_3352_instances.has_selection()) goto event_1560_65_end;
        for (ObjectIterator it(enemyelitespawnerwave_3352_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(player_406_instances))->get_x());
            ((Active*)*it)->set_y(((Active*)get_instance(player_406_instances))->get_y()+12-((Active*)*it)->alterables->values.get(0)*4);
        }
    }
    event_1560_65_end: ;
}
void Frames::event_func_14779()
{
    // event 1562_65
    {
        if (!(group_main_engine_1)) goto event_1562_65_end;
        hazardzapbeamcannon_3436_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeamcannon_3436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)+90, 0);
        }
        hazardzapbeam_3404_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeam_3404_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(hazardzapbeamcannon_3436_instances, it.current_index));
            if (parent == NULL) goto pos_end_1562_65_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1562_65_0: ;
        }
        for (ObjectIterator it(hazardzapbeam_3404_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(hazardzapbeamcannon_3436_instances, it.current_index, default_active_instance))->alterables->values.get(0)+90, 0);
        }
        hazardzapbeamhitbox_3437_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeamhitbox_3437_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(hazardzapbeamcannon_3436_instances, it.current_index));
            if (parent == NULL) goto pos_end_1562_65_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1562_65_1: ;
        }
        for (ObjectIterator it(hazardzapbeamhitbox_3437_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(hazardzapbeamcannon_3436_instances, it.current_index, default_active_instance))->alterables->values.get(0)+90, 0);
        }
        for (ObjectIterator it(hazardzapbeam_3404_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(get_min(((Active*)get_single(hazardzapbeamcannon_3436_instances, it.current_index, default_active_instance))->alterables->values.get(2), 1));
        }
        for (ObjectIterator it(hazardzapbeamhitbox_3437_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(hazardzapbeamcannon_3436_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        for (ObjectIterator it(hazardzapbeamcannon_3436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1562_65_end: ;
}
void Frames::event_func_14780()
{
    // event 1563_65
    {
        if (!(group_main_engine_1)) goto event_1563_65_end;
        hazardzapbeamcannon_3436_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeamcannon_3436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (((Active*)get_single(hazardzapbeamcannon_3436_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!hazardzapbeamcannon_3436_instances.has_selection()) goto event_1563_65_end;
        for (ObjectIterator it(hazardzapbeamcannon_3436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 10);
        }
    }
    event_1563_65_end: ;
}
void Frames::event_func_14781()
{
    // event 1564_65
    {
        if (!(group_main_engine_1)) goto event_1564_65_end;
        hazardzapbeamcannon_3436_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeamcannon_3436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_single(hazardzapbeamcannon_3436_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!hazardzapbeamcannon_3436_instances.has_selection()) goto event_1564_65_end;
        for (ObjectIterator it(hazardzapbeamcannon_3436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 10);
        }
    }
    event_1564_65_end: ;
}
void Frames::event_func_14782()
{
    // event 1565_65
    {
        if (!(group_main_engine_1)) goto event_1565_65_end;
        hazardzapbeamcannon_3436_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeamcannon_3436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (40))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!hazardzapbeamcannon_3436_instances.has_selection()) goto event_1565_65_end;
        for (ObjectIterator it(hazardzapbeamcannon_3436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1565_65_end: ;
}
void Frames::event_func_14783()
{
    // event 1566_65
    {
        if (!(group_main_engine_1)) goto event_1566_65_end;
        hazardzapbeamcannon_3436_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeamcannon_3436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (40))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!hazardzapbeamcannon_3436_instances.has_selection()) goto event_1566_65_end;
        for (ObjectIterator it(hazardzapbeamcannon_3436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1566_65_end: ;
}
void Frames::event_func_14784()
{
    // event 1567_65
    {
        if (!(group_main_engine_1)) goto event_1567_65_end;
        hazardzapbeamcannon_3436_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeamcannon_3436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (60))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-200)) { it.deselect(); continue; }
        }
        if (!hazardzapbeamcannon_3436_instances.has_selection()) goto event_1567_65_end;
        media.play_id(SOUND_ZAPBEAM_358, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(3, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)));
    }
    event_1567_65_end: ;
}
void Frames::event_func_14785()
{
    // event 1568_65
    {
        if (!(group_main_engine_1)) goto event_1568_65_end;
        hazardzapbeamcannon_3436_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeamcannon_3436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (60))) { it.deselect(); continue; }
        }
        if (!hazardzapbeamcannon_3436_instances.has_selection()) goto event_1568_65_end;
        for (ObjectIterator it(hazardzapbeamcannon_3436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 30);
        }
    }
    event_1568_65_end: ;
}
void Frames::event_func_14786()
{
    // event 1569_65
    {
        if (!(group_main_engine_1)) goto event_1569_65_end;
        hazardzapbeamcannon_3436_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeamcannon_3436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (80))) { it.deselect(); continue; }
        }
        if (!hazardzapbeamcannon_3436_instances.has_selection()) goto event_1569_65_end;
        for (ObjectIterator it(hazardzapbeamcannon_3436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1569_65_end: ;
}
void Frames::event_func_14787()
{
    // event 1570_65
    {
        if (!(group_main_engine_1)) goto event_1570_65_end;
        hazardzapbeamcannon_3436_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeamcannon_3436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!hazardzapbeamcannon_3436_instances.has_selection()) goto event_1570_65_end;
        for (ObjectIterator it(hazardzapbeamcannon_3436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(2, 1);
        }
    }
    event_1570_65_end: ;
}
void Frames::event_func_14788()
{
    // event 1571_65
    {
        if (!(group_main_engine_1)) goto event_1571_65_end;
        hazardzapbeamhitbox_3437_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(hazardzapbeamhitbox_3437_instances, playercharactersensor_400_instances)) goto event_1571_65_end;
        if (!check_not_overlap(hazardzapbeamhitbox_3437_instances, playerreflect_464_instances)) goto event_1571_65_end;
        for (ObjectIterator it(hazardzapbeamhitbox_3437_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!hazardzapbeamhitbox_3437_instances.has_selection()) goto event_1571_65_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1571_65_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1571_65_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
    }
    event_1571_65_end: ;
}
void Frames::event_func_14789()
{
    // event 1572_65
    {
        if (!(group_main_engine_1)) goto event_1572_65_end;
        hazardzapbeamhitbox_3437_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(hazardzapbeamhitbox_3437_instances, qualifier_20)) goto event_1572_65_end;
        for (ObjectIterator it(hazardzapbeamhitbox_3437_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!hazardzapbeamhitbox_3437_instances.has_selection()) goto event_1572_65_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1572_65_end;
        FrameObject * single_instance_1572_65_0; single_instance_1572_65_0 = pick_random(qualifier_20);
        if (single_instance_1572_65_0 == NULL) goto event_1572_65_end;
        ((Active*)((Active*)single_instance_1572_65_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1572_65_0))->alterables->values.set(23, get_max(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*1.5), 3-((Active*)get_instance(shieldinstashield_376_instances, default_active_instance))->alterables->values.get(0))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_1572_65_0))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)/MathHelper()/2.0);
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1572_65_0))->alterables->values.sub(0, 5);
        {
            ((Active*)single_instance_1572_65_0)->set_shader(Render::INVERT);
        }
    }
    event_1572_65_end: ;
}
void Frames::event_func_14790()
{
    // event 1573_65
    {
        if (!(group_main_engine_1)) goto event_1573_65_end;
        hazardzapbeamhitbox_3437_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(hazardzapbeamhitbox_3437_instances, qualifier_20)) goto event_1573_65_end;
        for (ObjectIterator it(hazardzapbeamhitbox_3437_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!hazardzapbeamhitbox_3437_instances.has_selection()) goto event_1573_65_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1573_65_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1573_65_end: ;
}
void Frames::event_func_14791()
{
    // event 1574_65
    {
        if (!(group_main_engine_1)) goto event_1574_65_end;
        hazardzapbeam_3404_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeam_3404_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerreflect_464_instances))->layer->index+1-1);
        }
    }
    event_1574_65_end: ;
}
void Frames::event_func_14792()
{
    // event 1575_65
    {
        if (!(group_main_engine_1)) goto event_1575_65_end;
        hazardzapbeam_3404_instances.clear_selection();
        if (!check_not_overlap(hazardzapbeam_3404_instances, playerreflect_464_instances)) goto event_1575_65_end;
        for (ObjectIterator it(hazardzapbeam_3404_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(get_min(((Active*)*it)->y_scale+1, 24));
        }
    }
    event_1575_65_end: ;
}
void Frames::event_func_14793()
{
    // event 1576_65
    {
        if (!(group_main_engine_1)) goto event_1576_65_end;
        hazardzapbeamhitbox_3437_instances.clear_selection();
        if (!check_not_overlap(hazardzapbeamhitbox_3437_instances, playerreflect_464_instances)) goto event_1576_65_end;
        for (ObjectIterator it(hazardzapbeamhitbox_3437_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(get_min(((Active*)*it)->y_scale+1, 24));
        }
    }
    event_1576_65_end: ;
}
void Frames::event_func_14794()
{
    // event 1577_65
    {
        if (!(group_main_engine_1)) goto event_1577_65_end;
        hazardzapbeam_3404_instances.clear_selection();
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(hazardzapbeam_3404_instances, playerreflect_464_instances)) goto event_1577_65_end;
        for (ObjectIterator it(hazardzapbeam_3404_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(((Active*)*it)->y_scale-1);
        }
    }
    event_1577_65_end: ;
}
void Frames::event_func_14795()
{
    // event 1578_65
    {
        if (!(group_main_engine_1)) goto event_1578_65_end;
        hazardzapbeamhitbox_3437_instances.clear_selection();
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(hazardzapbeamhitbox_3437_instances, playerreflect_464_instances)) goto event_1578_65_end;
        for (ObjectIterator it(hazardzapbeamhitbox_3437_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(((Active*)*it)->y_scale-1);
        }
    }
    event_1578_65_end: ;
}
void Frames::event_func_14796()
{
    // event 1579_65
    {
        if (!(group_main_engine_1)) goto event_1579_65_end;
        hazardzapbeam_3404_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeam_3404_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
    }
    event_1579_65_end: ;
}
void Frames::event_func_14797()
{
    // event 1580_65
    {
        if (!(group_main_engine_1)) goto event_1580_65_end;
        hazardspiralsparkmaker_3438_instances.clear_selection();
        for (ObjectIterator it(hazardspiralsparkmaker_3438_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/3)%MathHelper()%6);
        }
        fdspiralsparktowerlight_3439_instances.clear_selection();
        for (ObjectIterator it(fdspiralsparktowerlight_3439_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/3)%MathHelper()%6);
        }
        for (ObjectIterator it(hazardspiralsparkmaker_3438_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        hazardspiralspark_3391_instances.clear_selection();
        for (ObjectIterator it(hazardspiralspark_3391_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2)+sin_deg(((Active*)*it)->alterables->values.get(0))*40);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.4, 3));
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+4)%MathHelper()%360);
        }
    }
    event_1580_65_end: ;
}
void Frames::event_func_14798()
{
    // event 1581_65
    {
        if (!(group_main_engine_1)) goto event_1581_65_end;
        hazardspiralsparkmaker_3438_instances.clear_selection();
        for (ObjectIterator it(hazardspiralsparkmaker_3438_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (30))) { it.deselect(); continue; }
        }
        if (!hazardspiralsparkmaker_3438_instances.has_selection()) goto event_1581_65_end;
        for (ObjectIterator it(hazardspiralsparkmaker_3438_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1581_65_end: ;
}
void Frames::event_func_14799()
{
    // event 1582_65
    {
        if (!(group_main_engine_1)) goto event_1582_65_end;
        hazardspiralsparkmaker_3438_instances.clear_selection();
        for (ObjectIterator it(hazardspiralsparkmaker_3438_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (60))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
        }
        if (!hazardspiralsparkmaker_3438_instances.has_selection()) goto event_1582_65_end;
        if (not_always_1582_65 > loop_count) {
            not_always_1582_65 = loop_count + 2;
            goto event_1582_65_end;
        }
        not_always_1582_65 = loop_count + 2;
        media.play_id(SOUND_KUJACKER_ZAP_274, -1, 1);
    }
    event_1582_65_end: ;
}
void Frames::event_func_14800()
{
    // event 1583_65
    {
        if (!(group_main_engine_1)) goto event_1583_65_end;
        hazardspiralsparkmaker_3438_instances.clear_selection();
        for (ObjectIterator it(hazardspiralsparkmaker_3438_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (60))) { it.deselect(); continue; }
        }
        if (!hazardspiralsparkmaker_3438_instances.has_selection()) goto event_1583_65_end;
        {
            SavedSelection extra_hazardspiralsparkmaker_3438_instances(hazardspiralsparkmaker_3438_instances);
            for (SavedIterator it(extra_hazardspiralsparkmaker_3438_instances); !it.end(); ++it) {
                foreach_instance_st = ((Active*)*it);
                foreach_st_65();
            }
        }
    }
    event_1583_65_end: ;
}
void Frames::event_func_14801()
{
    // event 1586_65
    {
        if (!(group_main_engine_1)) goto event_1586_65_end;
        hazardspiralspark_3391_instances.clear_selection();
        for (ObjectIterator it(hazardspiralspark_3391_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (3))) { it.deselect(); continue; }
        }
        if (!hazardspiralspark_3391_instances.has_selection()) goto event_1586_65_end;
        for (ObjectIterator it(hazardspiralspark_3391_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1586_65_end: ;
}
void Frames::event_func_14802()
{
    // event 1587_65
    {
        if (!(group_main_engine_1)) goto event_1587_65_end;
        hazardspiralspark_3391_instances.clear_selection();
        fdspiralsparktowerlight_3439_instances.clear_selection();
        if (!check_overlap(hazardspiralspark_3391_instances, fdspiralsparktowerlight_3439_instances)) goto event_1587_65_end;
        for (ObjectIterator it(hazardspiralspark_3391_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 20);
        }
    }
    event_1587_65_end: ;
}
void Frames::event_func_14803()
{
    // event 1588_65
    {
        if (!(group_main_engine_1)) goto event_1588_65_end;
        hazardspiralspark_3391_instances.clear_selection();
        for (ObjectIterator it(hazardspiralspark_3391_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (35))) { it.deselect(); continue; }
        }
        if (!hazardspiralspark_3391_instances.has_selection()) goto event_1588_65_end;
        for (ObjectIterator it(hazardspiralspark_3391_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1588_65_0; single_instance_1588_65_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(hazardspiralspark_3391_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1588_65_0 == NULL)
                    single_instance_1588_65_0 = new_obj;
            }
        }
        if (single_instance_1588_65_0 == NULL) {
            single_instance_1588_65_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1588_65_0->destroy();
        }
    }
    event_1588_65_end: ;
}
void Frames::event_func_14804()
{
    // event 1590_65
    {
        if (!(group_main_engine_1)) goto event_1590_65_end;
        hazardspiralspark_3391_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(hazardspiralspark_3391_instances, playercharactersensor_400_instances)) goto event_1590_65_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1590_65_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1590_65_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        for (ObjectIterator it(hazardspiralspark_3391_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1590_65_0; single_instance_1590_65_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(hazardspiralspark_3391_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1590_65_0 == NULL)
                    single_instance_1590_65_0 = new_obj;
            }
        }
        if (single_instance_1590_65_0 == NULL) {
            single_instance_1590_65_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1590_65_0->destroy();
        }
    }
    event_1590_65_end: ;
}
void Frames::event_func_14805()
{
    // event 1593_65
    {
        if (!(group_main_engine_1)) goto event_1593_65_end;
        gimmickdownhillplatform_3443_instances.clear_selection();
        for (ObjectIterator it(gimmickdownhillplatform_3443_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1593_65_end: ;
}
void Frames::event_func_14806()
{
    // event 1594_65
    {
        if (!(group_main_engine_1)) goto event_1594_65_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1594_65_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickdownhillplatform_3443_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickdownhillplatform_3443_instances)) goto event_1594_65_end;
        for (ObjectIterator it(gimmickdownhillplatform_3443_instances); !it.end(); ++it) {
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
        // {(3443, 2): 'gimmickdownhillplatform_3443_instances', (414, 2): 'playersensorbottombig_414_instances'}
    }
    event_1594_65_end: ;
}
void Frames::event_func_14807()
{
    // event 1595_65
    {
        if (!(group_main_engine_1)) goto event_1595_65_end;
        gimmickdownhillplatform_3443_instances.clear_selection();
        for (ObjectIterator it(gimmickdownhillplatform_3443_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->alterables->values.get(16)+((Active*)*it)->alterables->values.get(19));
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(17)+((Active*)*it)->alterables->values.get(19)*0.5);
            ((Active*)*it)->alterables->values.add(19, ((Active*)*it)->alterables->values.get(18));
        }
        gimmickdownhillplatformwheel_3429_instances.clear_selection();
        for (ObjectIterator it(gimmickdownhillplatformwheel_3429_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmickdownhillplatform_3443_instances, it.current_index));
            if (parent == NULL) goto pos_end_1595_65_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 48);
            pos_end_1595_65_0: ;
        }
        for (ObjectIterator it(gimmickdownhillplatformwheel_3429_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_single(gimmickdownhillplatform_3443_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-((Active*)get_single(gimmickdownhillplatform_3443_instances, it.current_index, default_active_instance))->alterables->values.get(18)*1.5, 0);
        }
    }
    event_1595_65_end: ;
}
void Frames::event_func_14808()
{
    // event 1596_65
    {
        if (!(group_main_engine_1)) goto event_1596_65_end;
        gimmickdownhillplatform_3443_instances.clear_selection();
        for (ObjectIterator it(gimmickdownhillplatform_3443_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(20)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!gimmickdownhillplatform_3443_instances.has_selection()) goto event_1596_65_end;
        for (ObjectIterator it(gimmickdownhillplatform_3443_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(20, 1);
            ((Active*)*it)->set_direction(1);
        }
        media.play_id(SOUND_DOWNHILL_PLATFORM_2_359, -1, 1);
    }
    event_1596_65_end: ;
}
void Frames::event_func_14809()
{
    // event 1597_65
    {
        if (!(group_main_engine_1)) goto event_1597_65_end;
        gimmickdownhillplatform_3443_instances.clear_selection();
        for (ObjectIterator it(gimmickdownhillplatform_3443_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(20)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!gimmickdownhillplatform_3443_instances.has_selection()) goto event_1597_65_end;
        for (ObjectIterator it(gimmickdownhillplatform_3443_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, get_min(((Active*)*it)->alterables->values.get(18)+0.2, 15));
        }
    }
    event_1597_65_end: ;
}
void Frames::event_func_14810()
{
    // event 1598_65
    {
        if (!(group_main_engine_1)) goto event_1598_65_end;
        gimmickdownhillplatform_3443_instances.clear_selection();
        for (ObjectIterator it(gimmickdownhillplatform_3443_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(20)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(18)) > (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!gimmickdownhillplatform_3443_instances.has_selection()) goto event_1598_65_end;
        for (ObjectIterator it(gimmickdownhillplatform_3443_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, ((Active*)*it)->alterables->values.get(18)*-0.5);
            ((Active*)*it)->alterables->flags.enable(2);
        }
        media.play_id(SOUND_DOWNHILL_PLATFORMSTOP_2_360, -1, 1);
    }
    event_1598_65_end: ;
}
void Frames::event_func_14811()
{
    // event 1599_65
    {
        if (!(group_main_engine_1)) goto event_1599_65_end;
        gimmickdownhillplatform_3443_instances.clear_selection();
        for (ObjectIterator it(gimmickdownhillplatform_3443_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(20)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(18)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(18)) <= (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!gimmickdownhillplatform_3443_instances.has_selection()) goto event_1599_65_end;
        for (ObjectIterator it(gimmickdownhillplatform_3443_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 0);
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1599_65_end: ;
}
void Frames::event_func_14812()
{
    // event 1600_65
    {
        if (!(group_main_engine_1)) goto event_1600_65_end;
        gimmickdownhillplatform_3443_instances.clear_selection();
        for (ObjectIterator it(gimmickdownhillplatform_3443_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(20)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
        }
        if (!gimmickdownhillplatform_3443_instances.has_selection()) goto event_1600_65_end;
        for (ObjectIterator it(gimmickdownhillplatform_3443_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
            ((Active*)*it)->alterables->values.set(20, 2);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->flags.disable(3);
        }
        media.play_id(SOUND_DOWNHILL_PLATFORM_2_359, -1, 1);
    }
    event_1600_65_end: ;
}
void Frames::event_func_14813()
{
    // event 1601_65
    {
        if (!(group_main_engine_1)) goto event_1601_65_end;
        gimmickdownhillplatform_3443_instances.clear_selection();
        for (ObjectIterator it(gimmickdownhillplatform_3443_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(20)) == (2))) { it.deselect(); continue; }
        }
        if (!gimmickdownhillplatform_3443_instances.has_selection()) goto event_1601_65_end;
        for (ObjectIterator it(gimmickdownhillplatform_3443_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, get_max(((Active*)*it)->alterables->values.get(18)-0.2, -15));
        }
    }
    event_1601_65_end: ;
}
void Frames::event_func_14814()
{
    // event 1602_65
    {
        if (!(group_main_engine_1)) goto event_1602_65_end;
        gimmickdownhillplatform_3443_instances.clear_selection();
        for (ObjectIterator it(gimmickdownhillplatform_3443_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(20)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(19)) <= (0))) { it.deselect(); continue; }
        }
        if (!gimmickdownhillplatform_3443_instances.has_selection()) goto event_1602_65_end;
        for (ObjectIterator it(gimmickdownhillplatform_3443_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(20, 0);
            ((Active*)*it)->alterables->values.set(19, 0);
            ((Active*)*it)->alterables->values.set(18, 0);
        }
    }
    event_1602_65_end: ;
}
