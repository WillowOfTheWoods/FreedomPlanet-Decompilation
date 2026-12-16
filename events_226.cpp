#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_process_call_play_music_78(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_play_music_2_78(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_78(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_78(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_78(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_78(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_78(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_78(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_78(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_78(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_78(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_78(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_59();
}
void Frames::loop_wrapper_play_music_1_78(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_78(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_78(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_78(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_78(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_78();
}
void Frames::loop_wrapper_play_music_6_78(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_78();
}
void Frames::loop_wrapper_sound_go0_78(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_78(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_78(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_78(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_20();
}
void Frames::loop_wrapper_sound_explode3_78(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_78(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_78(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_78(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_78(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::event_func_17894()
{
    // event 1618_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1618_78_end;
        ((Active*)((Active*)col_instance_2))->destroy();
        FrameObject * single_instance_1618_78_0; single_instance_1618_78_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1618_78_0 == NULL)
                single_instance_1618_78_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1618_78_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(1);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(5, -6);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        media.stop_sample(SOUND_METALHIT_45);
        media.play_id(SOUND_METALHIT_45, -1, 1);
    }
    event_1618_78_end: ;
}
void Frames::col_3_78()
{
    event_func_17894();
}
void Frames::event_func_17895()
{
    // event 1843_78
    {
        if (!(group_main_engine_1)) goto event_1843_78_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(10)) > (0))) goto event_1843_78_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(3);
    }
    event_1843_78_end: ;
}
void Frames::col_5_78()
{
    event_func_1563();
    event_func_1564();
    event_func_17895();
    event_func_1565();
}
void Frames::event_func_17896()
{
    // event 1100_78
    {
        if (!(group_main_engine_1)) goto event_1100_78_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_off(6))) goto event_1100_78_end;
        if (((Active*)col_instance_2)->is_near_border(-50)) goto event_1100_78_end;
        {
            loop_collect_item_running = true;
            loop_collect_item_index = 0;
            while (true) {
                loop_collect_item_78();
                if (!loop_collect_item_running) break;
                loop_collect_item_index++;
            }
        }
        // {}
        // {}
    }
    event_1100_78_end: ;
}
void Frames::col_7_78()
{
    event_func_17896();
}
void Frames::event_func_17897()
{
    // event 1602_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1602_78_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (6))) goto event_1602_78_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) <= (7))) goto event_1602_78_end;
        FrameObject * single_instance_1602_78_0; single_instance_1602_78_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1602_78_0 == NULL)
                single_instance_1602_78_0 = new_obj;
        }
        ((Active*)((Active*)col_instance_2))->destroy();
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(1);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(4, 12);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(5, -6);
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
    }
    event_1602_78_end: ;
}
void Frames::col_8_78()
{
    event_func_17897();
}
void Frames::event_func_17898()
{
    // event 1843_78
    {
        if (!(group_main_engine_1)) goto event_1843_78_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(10)) > (0))) goto event_1843_78_end;
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(3);
    }
    event_1843_78_end: ;
}
void Frames::col_14_78()
{
    event_func_1569();
    event_func_1570();
    event_func_17898();
    event_func_1571();
}
void Frames::event_func_17899()
{
    // event 1587_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1587_78_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) > (3))) goto event_1587_78_end;
        media.play_id(SOUND_BLAST1_55, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 1));
    }
    event_1587_78_end: ;
}
void Frames::col_15_78()
{
    event_func_17899();
    event_func_1568();
}
void Frames::event_func_17900()
{
    // event 1493_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1493_78_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(6)) == (1))) goto event_1493_78_end;
        ((Active*)((Active*)col_instance_1))->alterables->values.set(6, 2);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(3, 3);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(4, -8);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 8);
        media.play_id(SOUND_COMMON_EXPLODE9_311, 2-1);
        FrameObject * single_instance_1493_78_0; single_instance_1493_78_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion01_326(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 10), ((Active*)col_instance_1)->layer);
            if (single_instance_1493_78_0 == NULL)
                single_instance_1493_78_0 = new_obj;
        }
    }
    event_1493_78_end: ;
}
void Frames::col_16_78()
{
    event_func_17900();
}
void Frames::event_func_17901()
{
    // event 1604_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1604_78_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_on(1))) goto event_1604_78_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(4)) > (0))) goto event_1604_78_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(5)) < (0))) goto event_1604_78_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(5)) > (-4))) goto event_1604_78_end;
        ((Active*)((Active*)col_instance_1))->alterables->values.set(4, 0-((Active*)col_instance_1)->alterables->values.get(4)*0.5);
    }
    event_1604_78_end: ;
}
void Frames::event_func_17902()
{
    // event 1606_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1606_78_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_on(1))) goto event_1606_78_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(5)) > (2))) goto event_1606_78_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) == (7))) goto event_1606_78_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(8)) < (1))) goto event_1606_78_end;
        ((Active*)((Active*)col_instance_1))->alterables->values.set(0, 6);
    }
    event_1606_78_end: ;
}
void Frames::event_func_17903()
{
    // event 1607_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1607_78_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_on(1))) goto event_1607_78_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(5)) > (2))) goto event_1607_78_end;
        ((Active*)((Active*)col_instance_1))->alterables->values.set(5, 0-((Active*)col_instance_1)->alterables->values.get(5)*0.5);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(4, ((Active*)col_instance_1)->alterables->values.get(4)*0.5);
    }
    event_1607_78_end: ;
}
void Frames::event_func_17904()
{
    // event 1608_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1608_78_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_on(1))) goto event_1608_78_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(5)) > (0))) goto event_1608_78_end;
        ((Active*)((Active*)col_instance_1))->alterables->values.set(5, 0);
        ((Active*)((Active*)col_instance_1))->alterables->flags.disable(1);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(4, 0);
    }
    event_1608_78_end: ;
}
void Frames::col_17_78()
{
    event_func_17901();
    event_func_17902();
    event_func_17903();
    event_func_17904();
}
void Frames::event_func_17905()
{
    // event 1589_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1589_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (4))) goto event_1589_78_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(7)) == (0))) goto event_1589_78_end;
        ((Active*)((Active*)col_instance_1))->alterables->values.set(7, 1);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(0, 0);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(24, -5);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(23, -2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_1589_78_end: ;
}
void Frames::col_18_78()
{
    event_func_17905();
}
void Frames::test_collisions_78()
{
    test_collisions(qualifier_8, effectsdebris_336_instances, 2147483648, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(npcshellduck_552_instances, bossrapidbullet_1849_instances, 1, 1, (EventFunction)&Frames::col_3_78);
    test_collisions(qualifier_7, playerreflect_464_instances, 1073741824, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 536870912, 1, (EventFunction)&Frames::col_5_78);
    test_collisions(qualifier_20, playerprojectile_337_instances, 268435456, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 134217728, 1, (EventFunction)&Frames::col_7_78);
    test_collisions(npcshellduck_552_instances, enemylaser_1641_instances, 2, 1, (EventFunction)&Frames::col_8_78);
    test_collisions(qualifier_8, playerreflect_464_instances, 67108864, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 33554432, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_7, effectsdebris_336_instances, 16777216, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(playerreflect_464_instances, enemylaser_1641_instances, 4, 2, (EventFunction)&Frames::col_15_29);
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
        col_14_78();
    }
    for (it1 = npcshellduck_552_instances.begin(); it1 != npcshellduck_552_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_17_78();
    }
    for (it1 = torqueshiptail_3999_instances.begin(); it1 != torqueshiptail_3999_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_16_78();
    }
    for (it1 = effectsdebris_336_instances.begin(); it1 != effectsdebris_336_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_15_78();
    }
    for (it1 = bosssnakebody_1013_instances.begin(); it1 != bosssnakebody_1013_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_18_78();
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
void Frames::event_func_17906()
{
    // event 1467_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1467_78_end;
        if (!(((Active*)foreach_instance_m)->alterables->flags.is_on(6))) goto event_1467_78_end;
        if (!((((Active*)foreach_instance_m)->alterables->values.get(4)) < (45))) goto event_1467_78_end;
        FrameObject * single_instance_1467_78_0; single_instance_1467_78_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion06_329(((Active*)foreach_instance_m)->x + 0, ((Active*)foreach_instance_m)->y + 0), ((Active*)foreach_instance_m)->layer);
            if (single_instance_1467_78_0 == NULL)
                single_instance_1467_78_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1467_78_0))->set_x(((Active*)foreach_instance_m)->get_x()+sin_deg(((Active*)foreach_instance_m)->alterables->values.get(4)*132)*(8+sin_deg(((Active*)foreach_instance_m)->alterables->values.get(4)*2)*40));
        ((Active*)((Active*)single_instance_1467_78_0))->set_y(((Active*)foreach_instance_m)->get_y()-sin_deg(((Active*)foreach_instance_m)->alterables->values.get(4)*5)*80);
        ((Active*)((Active*)single_instance_1467_78_0))->force_speed(30+cos_deg(((Active*)foreach_instance_m)->alterables->values.get(4)*143)*10);
        ((Active*)((Active*)foreach_instance_m))->alterables->values.add(4, 1);
        ((Active*)((Active*)foreach_instance_m))->set_visible(false);
        ((Active*)((Active*)foreach_instance_m))->force_animation(8);
        ((Active*)((Active*)foreach_instance_m))->get_movement()->stop(false);
    }
    event_1467_78_end: ;
}
void Frames::foreach_m_78()
{
    event_func_17906();
}
void Frames::event_func_17907()
{
    // event 2_78
    {
        if (!(group_debug_1)) goto event_2_78_end;
        if (!(is_key_pressed_once(SDLK_UP))) goto event_2_78_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2_78_end: ;
}
void Frames::event_func_17908()
{
    // event 252_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_252_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (5))) goto event_252_78_end;
        if (not_always_252_78 > loop_count) {
            not_always_252_78 = loop_count + 2;
            goto event_252_78_end;
        }
        not_always_252_78 = loop_count + 2;
            group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    
        if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1) {
            group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = true;
        }
        ((Active*)get_instance(guitimer_583_instances))->set_direction(2);
        ((Counter*)get_instance(guitimerm_381_instances))->set_visible(false);
        ((Counter*)get_instance(guitimers_379_instances))->set_visible(false);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_visible(false);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_visible(false);
        ((Counter*)get_instance(guitimers2_380_instances))->set_visible(false);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_visible(false);
        guiweaponslot_478_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        spread_value(guiweaponslot_478_instances, 0, 0);
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 10+((Active*)*it)->alterables->values.get(0)));
        }
    }
    event_252_78_end: ;
}
void Frames::event_func_17909()
{
    // event 259_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_259_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (5))) goto event_259_78_end;
        if (!((((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0)) < (100))) goto event_259_78_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) <= (0))) goto event_259_78_end;
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, ((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0)+1.5);
    }
    event_259_78_end: ;
}
void Frames::event_func_17910()
{
    // event 345_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_345_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_345_78_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_345_78_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
        {
            loop_sound_jump_running = true;
            int times = int(1);
            loop_sound_jump_index = 0;
            while (loop_sound_jump_index < times) {
                loop_sound_jump_13();
                if (!loop_sound_jump_running) break;
                loop_sound_jump_index++;
            }
        }
        // {}
        // {}
    }
    event_345_78_end: ;
}
void Frames::event_func_17911()
{
    // event 374_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_374_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (5))) goto event_374_78_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(4)) == (1))) goto event_374_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_374_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) > (0))) goto event_374_78_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(7)) != (1))) goto event_374_78_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 14);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6), 2));
    }
    event_374_78_end: ;
}
void Frames::event_func_17912()
{
    // event 375_78
    bool or_result_375_78 = false;
    bool or_temp_result_375_78_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_375_78_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_375_78_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_375_78_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (14))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_375_78_0_end;
        or_result_375_78 = true;
        or_temp_result_375_78_0 = true;
    }
    or_event_375_78_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    if (or_temp_result_375_78_0) {
        playerinput_19_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
    }
    // event 375_78
    bool or_temp_result_375_78_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_375_78_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_375_78_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) == (14))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_375_78_1_end;
        or_result_375_78 = true;
        or_temp_result_375_78_1 = true;
        or_event_375_78_1_end: ;
        if (or_temp_result_375_78_1) {
            playermovementvalues_245_instances.save_selection();
            playerothers_128_instances.save_selection();
        }
        if (!or_result_375_78) goto or_final_or_event_375_78_1_end;
        playermovementvalues_245_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_375_78_0) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_375_78_0 || or_temp_result_375_78_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_375_78_0 || or_temp_result_375_78_1) {
            playerothers_128_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 0);
        }
    }
    or_final_or_event_375_78_1_end: ;
}
void Frames::event_func_17913()
{
    // event 376_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_376_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (5))) goto event_376_78_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_376_78_end;
        if (!((((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0)) >= (100))) goto event_376_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_376_78_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))) < (9.5))) goto event_376_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_376_78_end;
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        FrameObject * single_instance_376_78_0; single_instance_376_78_0 = NULL;
        // select single: true false false
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator p_it(playerskintorque_467_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_376_78_0 == NULL)
                    single_instance_376_78_0 = new_obj;
            }
        }
        if (single_instance_376_78_0 == NULL) {
            single_instance_376_78_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_376_78_0->destroy();
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 9.5*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 20);
        }
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, 0);
    }
    event_376_78_end: ;
}
void Frames::event_func_17914()
{
    // event 377_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_377_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (5))) goto event_377_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (1))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_377_78_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(8, 1);
        }
    }
    event_377_78_end: ;
}
void Frames::event_func_17915()
{
    // event 378_78
    bool or_result_378_78 = false;
    bool or_temp_result_378_78_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_378_78_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_378_78_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_378_78_0_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(1))) >= (9.5))) goto or_event_378_78_0_end;
        or_result_378_78 = true;
        or_temp_result_378_78_0 = true;
    }
    or_event_378_78_0_end: ;
    playerskintorque_467_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_378_78_0) {
        playerskintorque_467_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 378_78
    bool or_temp_result_378_78_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_378_78_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_378_78_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (1))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_378_78_1_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(1))) >= (9.5))) goto or_event_378_78_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_378_78_1_end;
        or_result_378_78 = true;
        or_temp_result_378_78_1 = true;
        or_event_378_78_1_end: ;
        playerinput_19_instances.clear_saved_selection();
        if (or_temp_result_378_78_1) {
            playerskintorque_467_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            playerinput_19_instances.save_selection();
        }
        if (!or_result_378_78) goto or_final_or_event_378_78_1_end;
        playerskintorque_467_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_378_78_0 || or_temp_result_378_78_1) {
            playerskintorque_467_instances.restore_selection();
        }
        if (or_temp_result_378_78_0 || or_temp_result_378_78_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_378_78_1) {
            playerinput_19_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, -10);
        }
    }
    or_final_or_event_378_78_1_end: ;
}
void Frames::event_func_17916()
{
    // event 379_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_379_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (5))) goto event_379_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (1))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_379_78_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))) < (9.5))) goto event_379_78_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, -10);
        }
    }
    event_379_78_end: ;
}
void Frames::event_func_17917()
{
    // event 380_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_380_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (5))) goto event_380_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) < (0))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_380_78_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
    }
    event_380_78_end: ;
}
void Frames::event_func_17918()
{
    // event 408_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_408_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (5))) goto event_408_78_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(4)) == (1))) goto event_408_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_408_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) > (0))) goto event_408_78_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(7)) != (1))) goto event_408_78_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 14);
    }
    event_408_78_end: ;
}
void Frames::event_func_17919()
{
    // event 425_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1)) goto event_425_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_425_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (2))) goto event_425_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (3))) goto event_425_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (4))) goto event_425_78_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_425_78_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(15, 10);
        {
            loop_sound_jump_running = true;
            int times = int(1);
            loop_sound_jump_index = 0;
            while (loop_sound_jump_index < times) {
                loop_sound_jump_13();
                if (!loop_sound_jump_running) break;
                loop_sound_jump_index++;
            }
        }
        // {}
        // {}
    }
    event_425_78_end: ;
}
void Frames::event_func_17920()
{
    // event 460_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1)) goto event_460_78_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 9);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(12, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(14, 1);
        }
    }
    event_460_78_end: ;
}
void Frames::event_func_17921()
{
    // event 478_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1)) goto event_478_78_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 25);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(14, 1);
        }
    }
    event_478_78_end: ;
}
void Frames::event_func_17922()
{
    // event 527_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_527_78_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (47))) goto event_527_78_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (28))) goto event_527_78_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_527_78_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_527_78_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, laddertop_374_instances)) goto event_527_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) >= (3))) goto event_527_78_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -3);
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 4);
        }
    }
    event_527_78_end: ;
}
void Frames::event_func_17923()
{
    // event 528_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_528_78_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (47))) goto event_528_78_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (28))) goto event_528_78_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (0))) goto event_528_78_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_528_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) >= (3))) goto event_528_78_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 3);
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 4);
        }
    }
    event_528_78_end: ;
}
void Frames::event_func_17924()
{
    // event 538_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_538_78_end;
            group_main_engine_global_methods_player_player_control_actions_common_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = false;
    
            group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = false;
    
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(8);
        }
        ((Active*)get_instance(guiscoretimerings_470_instances))->force_frame(1);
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
        // {(435, 2): 'playerskinsash_435_instances'}
    }
    event_538_78_end: ;
}
void Frames::event_func_17925()
{
    // event 540_78
    bool or_result_540_78 = false;
    bool or_temp_result_540_78_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto or_event_540_78_0_end;
        guilifebasemeter_130_instances.clear_selection();
        for (ObjectIterator it(guilifebasemeter_130_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!guilifebasemeter_130_instances.has_selection()) goto or_event_540_78_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_540_78_0_end;
        or_result_540_78 = true;
        or_temp_result_540_78_0 = true;
    }
    or_event_540_78_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    guilifebasemeter_130_instances.clear_saved_selection();
    if (or_temp_result_540_78_0) {
        playerskinsash_435_instances.save_selection();
        guilifebasemeter_130_instances.save_selection();
    }
    // event 540_78
    bool or_temp_result_540_78_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto or_event_540_78_1_end;
        guilifebasemeter_130_instances.clear_selection();
        for (ObjectIterator it(guilifebasemeter_130_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!guilifebasemeter_130_instances.has_selection()) goto or_event_540_78_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_540_78_1_end;
        or_result_540_78 = true;
        or_temp_result_540_78_1 = true;
    }
    or_event_540_78_1_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_540_78_1) {
        playerskinspade_436_instances.save_selection();
        guilifebasemeter_130_instances.save_selection();
    }
    // event 540_78
    bool or_temp_result_540_78_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto or_event_540_78_2_end;
        guilifebasemeter_130_instances.clear_selection();
        for (ObjectIterator it(guilifebasemeter_130_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!guilifebasemeter_130_instances.has_selection()) goto or_event_540_78_2_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_540_78_2_end;
        or_result_540_78 = true;
        or_temp_result_540_78_2 = true;
    }
    or_event_540_78_2_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_540_78_2) {
        playerskincarol_462_instances.save_selection();
        guilifebasemeter_130_instances.save_selection();
    }
    // event 540_78
    bool or_temp_result_540_78_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto or_event_540_78_3_end;
        guilifebasemeter_130_instances.clear_selection();
        for (ObjectIterator it(guilifebasemeter_130_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!guilifebasemeter_130_instances.has_selection()) goto or_event_540_78_3_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto or_event_540_78_3_end;
        or_result_540_78 = true;
        or_temp_result_540_78_3 = true;
    }
    or_event_540_78_3_end: ;
    playerskincarolbike_399_instances.clear_saved_selection();
    if (or_temp_result_540_78_3) {
        playerskincarolbike_399_instances.save_selection();
        guilifebasemeter_130_instances.save_selection();
    }
    // event 540_78
    bool or_temp_result_540_78_4 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto or_event_540_78_4_end;
        guilifebasemeter_130_instances.clear_selection();
        for (ObjectIterator it(guilifebasemeter_130_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!guilifebasemeter_130_instances.has_selection()) goto or_event_540_78_4_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_540_78_4_end;
        or_result_540_78 = true;
        or_temp_result_540_78_4 = true;
    }
    or_event_540_78_4_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_540_78_4) {
        playerskinmilla_463_instances.save_selection();
        guilifebasemeter_130_instances.save_selection();
    }
    // event 540_78
    bool or_temp_result_540_78_5 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto or_event_540_78_5_end;
        guilifebasemeter_130_instances.clear_selection();
        for (ObjectIterator it(guilifebasemeter_130_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!guilifebasemeter_130_instances.has_selection()) goto or_event_540_78_5_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_540_78_5_end;
        or_result_540_78 = true;
        or_temp_result_540_78_5 = true;
        or_event_540_78_5_end: ;
        playerskintorque_467_instances.clear_saved_selection();
        if (or_temp_result_540_78_5) {
            playerskintorque_467_instances.save_selection();
            guilifebasemeter_130_instances.save_selection();
        }
        if (!or_result_540_78) goto or_final_or_event_540_78_5_end;
        guilifebasemeter_130_instances.empty_selection();
        playerskintorque_467_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        playerskincarolbike_399_instances.empty_selection();
        playerskinsash_435_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_540_78_3) {
            playerskincarolbike_399_instances.restore_selection();
        }
        if (or_temp_result_540_78_4) {
            playerskinmilla_463_instances.restore_selection();
        }
        if (or_temp_result_540_78_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_540_78_5) {
            playerskintorque_467_instances.restore_selection();
        }
        if (or_temp_result_540_78_0) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_540_78_0 || or_temp_result_540_78_1 || or_temp_result_540_78_2 || or_temp_result_540_78_3 || or_temp_result_540_78_4 || or_temp_result_540_78_5) {
            guilifebasemeter_130_instances.restore_selection();
        }
        if (or_temp_result_540_78_2) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        media.play_id(SOUND_COMMON_STRIKE_23, -1, 1);
        FrameObject * single_instance_540_78_0; single_instance_540_78_0 = NULL;
        // select single: true false false
        player_406_instances.clear_selection();
        for (ObjectIterator p_it(player_406_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_540_78_0 == NULL)
                    single_instance_540_78_0 = new_obj;
            }
        }
        if (single_instance_540_78_0 == NULL) {
            single_instance_540_78_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_540_78_0->destroy();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(guilifebasemeter_130_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    or_final_or_event_540_78_5_end: ;
}
void Frames::event_func_17926()
{
    // event 555_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_555_78_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (1))) goto event_555_78_end;
        if (!((global_values->get(0)) > (0))) goto event_555_78_end;
        if (once_condition_555_78) goto event_555_78_end;
        once_condition_555_78 = true;
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 7)+1, 1, 7);
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(((ArrayObject*)get_instance(savedata_28_instances))->get_value(3, 3)+1, 3, 3);
    }
    event_555_78_end: ;
}
void Frames::event_func_17927()
{
    // event 680_78
    bool or_result_680_78 = false;
    bool or_temp_result_680_78_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto or_event_680_78_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) != (44))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_680_78_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) < (90))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_680_78_0_end;
        or_result_680_78 = true;
        or_temp_result_680_78_0 = true;
    }
    or_event_680_78_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    if (or_temp_result_680_78_0) {
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
    }
    // event 680_78
    bool or_temp_result_680_78_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto or_event_680_78_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) != (44))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_680_78_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) > (270))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_680_78_1_end;
        or_result_680_78 = true;
        or_temp_result_680_78_1 = true;
        or_event_680_78_1_end: ;
        if (or_temp_result_680_78_1) {
            playermovementvalues_245_instances.save_selection();
            playerothers_128_instances.save_selection();
        }
        if (!or_result_680_78) goto or_final_or_event_680_78_1_end;
        playermovementvalues_245_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        if (or_temp_result_680_78_0 || or_temp_result_680_78_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_680_78_0 || or_temp_result_680_78_1) {
            playerothers_128_instances.restore_selection();
        }
        SavedSelection extra_playermovementvalues_245_instances(playermovementvalues_245_instances);
        SavedSelection extra_playerothers_128_instances(playerothers_128_instances);
        // Problem objs: set([(245, 2), (128, 2)])
        {
            if (loops == NULL) goto dynamic_680_78_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_attack_72+number_to_string(randrange_event(2)));
            if (dyn_it == (*loops).end()) goto dynamic_680_78_0_end;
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
        dynamic_680_78_0_end: ;
        // {(245, 2): 'extra_playermovementvalues_245_instances', (128, 2): 'extra_playerothers_128_instances'}
        // {(245, 2): 'extra_playermovementvalues_245_instances', (128, 2): 'extra_playerothers_128_instances'}
        for (SavedIterator it(extra_playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 44);
        }
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, get_max(((Active*)*it)->alterables->values.get(14), 1));
        }
        for (SavedIterator it(extra_playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(-5, ((Active*)*it)->alterables->values.get(6)));
        }
    }
    or_final_or_event_680_78_1_end: ;
}
void Frames::event_func_17928()
{
    // event 686_78
    bool or_result_686_78 = false;
    bool or_temp_result_686_78_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto or_event_686_78_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_686_78_0_end;
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!guienergy_129_instances.has_selection()) goto or_event_686_78_0_end;
        or_result_686_78 = true;
        or_temp_result_686_78_0 = true;
    }
    or_event_686_78_0_end: ;
    guienergy_129_instances.clear_saved_selection();
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_686_78_0) {
        guienergy_129_instances.save_selection();
        playerskinspade_436_instances.save_selection();
    }
    // event 686_78
    bool or_temp_result_686_78_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto or_event_686_78_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_686_78_1_end;
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!guienergy_129_instances.has_selection()) goto or_event_686_78_1_end;
        or_result_686_78 = true;
        or_temp_result_686_78_1 = true;
        or_event_686_78_1_end: ;
        if (or_temp_result_686_78_1) {
            guienergy_129_instances.save_selection();
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_686_78) goto or_final_or_event_686_78_1_end;
        guienergy_129_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_686_78_0 || or_temp_result_686_78_1) {
            guienergy_129_instances.restore_selection();
        }
        if (or_temp_result_686_78_0 || or_temp_result_686_78_1) {
            playerskinspade_436_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        FrameObject * single_instance_686_78_0; single_instance_686_78_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskinspade_436_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_686_78_0 == NULL)
                    single_instance_686_78_0 = new_obj;
            }
        }
        if (single_instance_686_78_0 == NULL) {
            single_instance_686_78_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_686_78_0->destroy();
        }
        ((Active*)((Active*)single_instance_686_78_0))->alterables->values.set(0, ((Active*)single_instance_686_78_0)->get_x());
        ((Active*)((Active*)single_instance_686_78_0))->alterables->values.set(1, ((Active*)single_instance_686_78_0)->get_y());
        ((Active*)((Active*)single_instance_686_78_0))->alterables->values.set(2, 8*((Active*)get_instance(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_686_78_0))->alterables->values.set(3, 8);
        ((Active*)((Active*)single_instance_686_78_0))->set_layer(((Active*)get_single(playerskinspade_436_instances, default_active_instance))->layer->index+1-1);
        ((Active*)((Active*)single_instance_686_78_0))->alterables->values.set(6, 1);
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(2, 0.25);
        }
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6), 0));
        }
    }
    or_final_or_event_686_78_1_end: ;
}
void Frames::event_func_17929()
{
    // event 844_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1)) goto event_844_78_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.add(13, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, get_max(80-((Active*)get_instance(playerothers_128_instances))->alterables->values.get(13)*2, 0));
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 0.9);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(21, 0);
    }
    event_844_78_end: ;
}
void Frames::event_func_17930()
{
    // event 889_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_889_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_889_78_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.add(9, 1);
        }
        if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1) {
            group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = true;
        }
    }
    event_889_78_end: ;
}
void Frames::event_func_17931()
{
    // event 890_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1)) goto event_890_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_890_78_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 10)) == (1))) goto event_890_78_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_890_78_end: ;
}
void Frames::event_func_17932()
{
    // event 891_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1)) goto event_891_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_891_78_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 10)) == (2))) goto event_891_78_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_891_78_end: ;
}
void Frames::event_func_17933()
{
    // event 892_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1)) goto event_892_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_892_78_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 10)) == (3))) goto event_892_78_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_892_78_end: ;
}
void Frames::event_func_17934()
{
    // event 893_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1)) goto event_893_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_893_78_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 10)) == (4))) goto event_893_78_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_893_78_end: ;
}
void Frames::event_func_17935()
{
    // event 894_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1)) goto event_894_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_894_78_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 10)) == (5))) goto event_894_78_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_894_78_end: ;
}
void Frames::event_func_17936()
{
    // event 895_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1)) goto event_895_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_895_78_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_895_78_end: ;
}
void Frames::event_func_17937()
{
    // event 896_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1)) goto event_896_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_896_78_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 11)) == (1))) goto event_896_78_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_896_78_end: ;
}
void Frames::event_func_17938()
{
    // event 897_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1)) goto event_897_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_897_78_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 11)) == (2))) goto event_897_78_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_897_78_end: ;
}
void Frames::event_func_17939()
{
    // event 898_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1)) goto event_898_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_898_78_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 11)) == (3))) goto event_898_78_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_898_78_end: ;
}
void Frames::event_func_17940()
{
    // event 899_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1)) goto event_899_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_899_78_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 11)) == (4))) goto event_899_78_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_899_78_end: ;
}
void Frames::event_func_17941()
{
    // event 900_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1)) goto event_900_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_900_78_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 11)) == (5))) goto event_900_78_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_900_78_end: ;
}
void Frames::event_func_17942()
{
    // event 901_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1)) goto event_901_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_901_78_end;
            group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
        }
        guiweaponslot_478_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        spread_value(guiweaponslot_478_instances, 0, 0);
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 10+((Active*)*it)->alterables->values.get(0)));
            ((Active*)*it)->set_y(((Active*)get_instance(guitimer_583_instances))->get_action_y());
            ((Active*)*it)->set_x(((Active*)get_instance(guitimer_583_instances))->get_action_x()+((Active*)*it)->alterables->values.get(0)*36);
        }
    }
    event_901_78_end: ;
}
void Frames::event_func_17943()
{
    // event 904_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_904_78_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerskintorque_467_instances, it.current_index));
            if (parent == NULL) goto pos_end_904_78_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_904_78_0: ;
        }
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->get_angle()+((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->alterables->values.get(1)*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16), 0);
            ((Active*)*it)->set_direction(((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->set_layer(((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->layer->index+1-1);
        }
        {
            playerskintorque_467_instances.clear_selection();
            ObjectIterator other_it(playerskintorque_467_instances);
            for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_904_78_1_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_904_78_1_end: ;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-1, 0));
            ((Active*)*it)->alterables->flags.disable(3);
        }
        guiweaponslot_478_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(guitimer_583_instances))->get_action_y());
            ((Active*)*it)->set_x(((Active*)get_instance(guitimer_583_instances))->get_action_x()+((Active*)*it)->alterables->values.get(0)*36);
        }
    }
    event_904_78_end: ;
}
void Frames::event_func_17944()
{
    // event 905_78
    bool or_result_905_78 = false;
    bool or_temp_result_905_78_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_905_78_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (46))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_905_78_0_end;
        or_result_905_78 = true;
        or_temp_result_905_78_0 = true;
    }
    or_event_905_78_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_905_78_0) {
        playermovementvalues_245_instances.save_selection();
    }
    // event 905_78
    bool or_temp_result_905_78_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_905_78_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (11))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_905_78_1_end;
        or_result_905_78 = true;
        or_temp_result_905_78_1 = true;
    }
    or_event_905_78_1_end: ;
    if (or_temp_result_905_78_1) {
        playermovementvalues_245_instances.save_selection();
    }
    // event 905_78
    bool or_temp_result_905_78_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_905_78_2_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) >= (48))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_905_78_2_end;
        or_result_905_78 = true;
        or_temp_result_905_78_2 = true;
        or_event_905_78_2_end: ;
        playerothers_128_instances.clear_saved_selection();
        if (or_temp_result_905_78_2) {
            playerothers_128_instances.save_selection();
        }
        if (!or_result_905_78) goto or_final_or_event_905_78_2_end;
        playermovementvalues_245_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        if (or_temp_result_905_78_0 || or_temp_result_905_78_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_905_78_2) {
            playerothers_128_instances.restore_selection();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    or_final_or_event_905_78_2_end: ;
}
void Frames::event_func_17945()
{
    // event 906_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_906_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_906_78_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 1);
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_906_78_end: ;
}
void Frames::event_func_17946()
{
    // event 907_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_907_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (1))) goto event_907_78_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (0))) goto event_907_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)*45, 0)-get_max(((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)*45, 0));
        }
    }
    event_907_78_end: ;
}
void Frames::event_func_17947()
{
    // event 908_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_908_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (-1))) goto event_908_78_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (0))) goto event_908_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)*45, 0)-get_max(((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)*45, 0));
        }
    }
    event_908_78_end: ;
}
void Frames::event_func_17948()
{
    // event 910_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_910_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (1))) goto event_910_78_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (1))) goto event_910_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) != (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) != (-90))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_910_78_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)*45, 0)-get_max(((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)*45, 0));
        }
    }
    event_910_78_end: ;
}
void Frames::event_func_17949()
{
    // event 911_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_911_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (-1))) goto event_911_78_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (1))) goto event_911_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) != (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) != (-90))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_911_78_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)*45, 0)-get_max(((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)*45, 0));
        }
    }
    event_911_78_end: ;
}
void Frames::event_func_17950()
{
    // event 912_78
    bool or_result_912_78 = false;
    bool or_temp_result_912_78_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_912_78_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_912_78_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (4))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_912_78_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_912_78_0_end;
        or_result_912_78 = true;
        or_temp_result_912_78_0 = true;
    }
    or_event_912_78_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_912_78_0) {
        playerinput_19_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerskintorque_467_instances.save_selection();
    }
    // event 912_78
    bool or_temp_result_912_78_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_912_78_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_912_78_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (41))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_912_78_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_912_78_1_end;
        or_result_912_78 = true;
        or_temp_result_912_78_1 = true;
        or_event_912_78_1_end: ;
        if (or_temp_result_912_78_1) {
            playerinput_19_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            playerskintorque_467_instances.save_selection();
        }
        if (!or_result_912_78) goto or_final_or_event_912_78_1_end;
        playerskintorque_467_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_912_78_0 || or_temp_result_912_78_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_912_78_0 || or_temp_result_912_78_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_912_78_0 || or_temp_result_912_78_1) {
            playerskintorque_467_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 60);
            ((Active*)*it)->alterables->values.set(2, 8-((Active*)*it)->alterables->values.get(6)*2);
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        {
            loop_weapon_running = true;
            int times = int(1);
            loop_weapon_index = 0;
            while (loop_weapon_index < times) {
                loop_weapon_78();
                if (!loop_weapon_running) break;
                loop_weapon_index++;
            }
        }
        // {}
        // {(466, 2): 'playerskintorquearm_466_instances', (404, 2): 'playeractionvaluesa_404_instances', (245, 2): 'playermovementvalues_245_instances', (467, 2): 'playerskintorque_467_instances', (19, 2): 'playerinput_19_instances', (128, 2): 'playerothers_128_instances'}
    }
    or_final_or_event_912_78_1_end: ;
}
void Frames::event_func_17951()
{
    // event 918_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_918_78_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_918_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_918_78_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->force_frame(0);
        }
        media.play_id(SOUND_BLASTER_0_238, -1, 1);
    }
    event_918_78_end: ;
}
void Frames::event_func_17952()
{
    // event 919_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_919_78_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_919_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_919_78_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->force_frame(1);
        }
        media.stop_sample(SOUND_COMMON_BLASTER1_28);
        media.play_id(SOUND_COMMON_BLASTER1_28, -1, 1);
    }
    event_919_78_end: ;
}
void Frames::event_func_17953()
{
    // event 920_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_920_78_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_920_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_920_78_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->force_frame(2);
        }
        media.stop_sample(SOUND_COMMON_BLASTER1_28);
        media.play_id(SOUND_COMMON_BLASTER1_28, -1, 1);
    }
    event_920_78_end: ;
}
void Frames::event_func_17954()
{
    // event 921_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_921_78_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_921_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_921_78_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->force_frame(3);
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)*it)->alterables->values.get(3), ((Active*)*it)->alterables->values.get(2)), 0);
        }
        media.play_id(SOUND_BLASTER_W_236, -1, 1);
    }
    event_921_78_end: ;
}
void Frames::event_func_17955()
{
    // event 922_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_922_78_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_922_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_922_78_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->force_frame(4);
        }
        media.play_id(SOUND_BLASTER_W_2_239, -1, 1);
    }
    event_922_78_end: ;
}
