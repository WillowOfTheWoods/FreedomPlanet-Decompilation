#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::col_18_36()
{
    event_func_9144();
}
void Frames::event_func_9145()
{
    // event 1650_36
    {
        if (!(group_main_engine_1)) goto event_1650_36_end;
        if (((Active*)col_instance_2)->is_near_border(-300)) goto event_1650_36_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(6))) goto event_1650_36_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(7)) == (2))) goto event_1650_36_end;
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_1650_36_end: ;
}
void Frames::event_func_9146()
{
    // event 1651_36
    {
        if (!(group_main_engine_1)) goto event_1651_36_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(6))) goto event_1651_36_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(7)) == (2))) goto event_1651_36_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(5, ((Active*)col_instance_2)->alterables->values.get(5)*-0.3);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(10, 0-((Active*)col_instance_2)->alterables->values.get(10));
        ((Active*)((Active*)col_instance_2))->alterables->values.set(7, 1);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(6, -4);
    }
    event_1651_36_end: ;
}
void Frames::event_func_9147()
{
    // event 1659_36
    {
        if (!(group_main_engine_1)) goto event_1659_36_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_on(6))) goto event_1659_36_end;
        FrameObject * single_instance_1659_36_0; single_instance_1659_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion01_326(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1659_36_0 == NULL)
                single_instance_1659_36_0 = new_obj;
        }
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, -5);
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_36();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {}
    }
    event_1659_36_end: ;
}
void Frames::col_19_36()
{
    event_func_9145();
    event_func_9146();
    event_func_9147();
}
void Frames::event_func_9148()
{
    // event 2027_36
    {
        if (!(group_main_engine_1)) goto event_2027_36_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_2027_36_end;
        ((Active*)((Active*)col_instance_2))->destroy();
        FrameObject * single_instance_2027_36_0; single_instance_2027_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitoricon_349(((Active*)col_instance_2)->x + -12, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_2027_36_0 == NULL)
                single_instance_2027_36_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_2027_36_0))->force_frame(9);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+3, 3));
    }
    event_2027_36_end: ;
}
void Frames::col_21_36()
{
    event_func_9148();
}
void Frames::event_func_9149()
{
    // event 1866_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1866_36_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1866_36_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(3))) goto event_1866_36_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(1);
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(3);
        ((Active*)((Active*)col_instance_2))->set_direction(get_direction_int(((Active*)col_instance_2)->x, ((Active*)col_instance_2)->y, ((Active*)get_instance(bosschopper_2231_instances))->x + 0, ((Active*)get_instance(bosschopper_2231_instances))->y + 0));
    }
    event_1866_36_end: ;
}
void Frames::col_23_36()
{
    event_func_9149();
}
void Frames::event_func_9150()
{
    // event 1867_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1867_36_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(7)) > (20))) goto event_1867_36_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_off(6))) goto event_1867_36_end;
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(6);
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        media.stop_sample(SOUND_COMMON_MISSILE_195);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 6));
        ((Active*)((Active*)col_instance_2))->alterables->values.set(2, 5);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(23, -2+randrange_event(5));
        ((Active*)((Active*)col_instance_2))->alterables->values.set(24, -3);
        ((Active*)((Active*)col_instance_2))->alterables->values.sub(0, 15);
        {
            ((Active*)col_instance_2)->set_shader(Render::INVERT);
        }
    }
    event_1867_36_end: ;
}
void Frames::col_25_36()
{
    event_func_9150();
}
void Frames::event_func_9151()
{
    // event 1546_36
    {
        if (!(group_main_engine_1)) goto event_1546_36_end;
        FrameObject * single_instance_1546_36_0; single_instance_1546_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitoricon_349(((Active*)col_instance_1)->x + -16, ((Active*)col_instance_1)->y + -16), ((Active*)col_instance_1)->layer);
            if (single_instance_1546_36_0 == NULL)
                single_instance_1546_36_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1546_36_0))->force_frame(9);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
    }
    event_1546_36_end: ;
}
void Frames::col_26_36()
{
    event_func_9151();
}
void Frames::event_func_9152()
{
    // event 1637_36
    {
        if (!(group_main_engine_1)) goto event_1637_36_end;
        if (!(((Active*)col_instance_1)->flags & VISIBLE)) goto event_1637_36_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(3))) goto event_1637_36_end;
        media.play_id(SOUND_ITEM_SHIELDREFLECT_101, -1, 1);
        ((Active*)((Active*)col_instance_1))->force_animation(0);
        ((Active*)((Active*)col_instance_1))->force_animation(7);
        ((Active*)((Active*)col_instance_1))->force_frame(2);
        ((Active*)((Active*)col_instance_1))->restore_frame();
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(3);
        ((Active*)((Active*)col_instance_2))->alterables->values.add(3, 180);
    }
    event_1637_36_end: ;
}
void Frames::col_28_36()
{
    event_func_9152();
}
void Frames::event_func_9153()
{
    // event 1683_36
    {
        if (!(group_main_engine_1)) goto event_1683_36_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_off(6))) goto event_1683_36_end;
        ((Active*)((Active*)col_instance_1))->force_animation(7);
        media.play_id(SOUND_COMMON_EXPLODE5_312, -1, 1);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(0, 0);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(1, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(6);
    }
    event_1683_36_end: ;
}
void Frames::col_36_36()
{
    event_func_9153();
}
void Frames::test_collisions_36()
{
    test_collisions(playercharactersensor_400_instances, enemybullet_2111_instances, 1, 1, (EventFunction)&Frames::col_0_36);
    test_collisions(enemyhoppermkii_2214_instances, enemyrotorbladespikes_2218_instances, 1, 1, (EventFunction)&Frames::col_1_36);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(playerreflect_464_instances, enemyfragbomb_2135_instances, 1, 1, (EventFunction)&Frames::col_3_36);
    test_collisions(qualifier_7, playerprojectile_337_instances, 1073741824, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(enemyrotorbladespikes_2218_instances, enemymagmeon_2222_instances, 2, 1, (EventFunction)&Frames::col_5_36);
    test_collisions(qualifier_8, playerreflect_464_instances, 2147483648, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 536870912, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(player_406_instances, enemyfragbomb_2135_instances, 1, 2, (EventFunction)&Frames::col_8_36);
    test_collisions(enemybullet_2111_instances, enemyaxleturret_2215_instances, 2, 1, (EventFunction)&Frames::col_9_36);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_19, minibossflame_1215_instances, 268435456, 1, (EventFunction)&Frames::col_8_25);
    test_collisions(player_406_instances, bossmissile_2038_instances, 4, 1, (EventFunction)&Frames::col_12_36);
    test_collisions(qualifier_20, playerprojectile_337_instances, 268435456, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_7, enemybullet_2111_instances, 134217728, 4, (EventFunction)&Frames::col_8_20);
    test_collisions(qualifier_7, minibosstreddbomb_1031_instances, 67108864, 1, (EventFunction)&Frames::col_12_22);
    test_collisions(playerreflect_464_instances, enemybullet_2111_instances, 4, 8, (EventFunction)&Frames::col_16_36);
    test_collisions(hazardspikesup_577_instances, enemyrotorbladespikes_2218_instances, 1, 4, (EventFunction)&Frames::col_17_36);
    test_collisions(enemyfragbomb_2135_instances, enemyhoppermkii_2214_instances, 4, 2, (EventFunction)&Frames::col_18_36);
    test_collisions(enemylimiter_367_instances, enemyrotorblade_2219_instances, 1, 1, (EventFunction)&Frames::col_19_36);
    test_collisions(qualifier_7, playerreflect_464_instances, 33554432, 8, (EventFunction)&Frames::col_3_13);
    test_collisions(playerreflect_464_instances, minibosstreddbomb_1031_instances, 16, 2, (EventFunction)&Frames::col_21_36);
    test_collisions(qualifier_7, effectsdebris_336_instances, 16777216, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(playerreflect_464_instances, bossmissile_2038_instances, 32, 2, (EventFunction)&Frames::col_23_36);
    test_collisions(qualifier_8, effectsdebris_336_instances, 8388608, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(bossmissile_2038_instances, bosschopper_2231_instances, 4, 1, (EventFunction)&Frames::col_25_36);
    test_collisions(player_406_instances, gimmickcannonbullet_2064_instances, 8, 1, (EventFunction)&Frames::col_26_36);
    test_collisions(qualifier_20, objectcrystal_296_instances, 4194304, 2, (EventFunction)&Frames::col_6_13);
    test_collisions(shieldearth_331_instances, enemybullet_2111_instances, 1, 16, (EventFunction)&Frames::col_28_36);
    test_collisions(qualifier_8, objectcrystal_296_instances, 2097152, 4, (EventFunction)&Frames::col_8_13);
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
    for (it1 = enemybullet_2111_instances.begin(); it1 != enemybullet_2111_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_18_20();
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
    for (it1 = breakablespike2_2137_instances.begin(); it1 != breakablespike2_2137_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_31_26();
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
}
void Frames::event_func_9154()
{
    // event 2019_36
    {
        if (!(group_main_engine_1)) goto event_2019_36_end;
        if (!(((Active*)foreach_instance_m)->alterables->flags.is_on(6))) goto event_2019_36_end;
        if (!((((Active*)foreach_instance_m)->alterables->values.get(4)) < (45))) goto event_2019_36_end;
        FrameObject * single_instance_2019_36_0; single_instance_2019_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion06_329(((Active*)foreach_instance_m)->x + 0, ((Active*)foreach_instance_m)->y + 0), ((Active*)foreach_instance_m)->layer);
            if (single_instance_2019_36_0 == NULL)
                single_instance_2019_36_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_2019_36_0))->set_x(((Active*)foreach_instance_m)->get_x()+sin_deg(((Active*)foreach_instance_m)->alterables->values.get(4)*132)*(8+sin_deg(((Active*)foreach_instance_m)->alterables->values.get(4)*2)*40));
        ((Active*)((Active*)single_instance_2019_36_0))->set_y(((Active*)foreach_instance_m)->get_y()-sin_deg(((Active*)foreach_instance_m)->alterables->values.get(4)*5)*80);
        ((Active*)((Active*)single_instance_2019_36_0))->force_speed(30+cos_deg(((Active*)foreach_instance_m)->alterables->values.get(4)*143)*10);
        ((Active*)((Active*)foreach_instance_m))->alterables->values.add(4, 1);
        ((Active*)((Active*)foreach_instance_m))->set_visible(false);
        ((Active*)((Active*)foreach_instance_m))->force_animation(8);
        ((Active*)((Active*)foreach_instance_m))->get_movement()->stop(false);
    }
    event_2019_36_end: ;
}
void Frames::foreach_m_36()
{
    event_func_9154();
}
void Frames::event_func_9155()
{
    // event 1553_36
    {
        if (!(group_main_engine_1)) goto event_1553_36_end;
        if (((Active*)foreach_instance_flame)->is_near_border(-100)) goto event_1553_36_end;
        if (!(((Active*)foreach_instance_flame)->alterables->flags.is_on(1))) goto event_1553_36_end;
        FrameObject * single_instance_1553_36_0; single_instance_1553_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_minibossflame_1215(((Active*)foreach_instance_flame)->get_action_x() - ((Active*)foreach_instance_flame)->layer->off_x + 0, ((Active*)foreach_instance_flame)->get_action_y() - ((Active*)foreach_instance_flame)->layer->off_y + 0), ((Active*)foreach_instance_flame)->layer);
            if (single_instance_1553_36_0 == NULL)
                single_instance_1553_36_0 = new_obj;
        }
        ((Active*)single_instance_1553_36_0)->move_back(((Active*)foreach_instance_flame));
        ((Active*)((Active*)single_instance_1553_36_0))->alterables->values.set(0, ((Active*)single_instance_1553_36_0)->get_x());
        ((Active*)((Active*)single_instance_1553_36_0))->alterables->values.set(1, ((Active*)single_instance_1553_36_0)->get_y());
        ((Active*)((Active*)single_instance_1553_36_0))->alterables->values.set(2, cos_deg(((Active*)foreach_instance_flame)->alterables->values.get(0))*6);
        ((Active*)((Active*)single_instance_1553_36_0))->alterables->values.set(3, sin_deg(((Active*)foreach_instance_flame)->alterables->values.get(0))*-6);
    }
    event_1553_36_end: ;
}
void Frames::foreach_flame_36()
{
    event_func_9155();
}
void Frames::event_func_9156()
{
    // event 545_36
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_545_36_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_545_36_end;
        FrameObject * single_instance_545_36_0; single_instance_545_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_545_36_0 == NULL)
                    single_instance_545_36_0 = new_obj;
            }
        }
        if (single_instance_545_36_0 == NULL) {
            single_instance_545_36_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_545_36_0->destroy();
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
                loop_spawndebris_36();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_545_36_end: ;
}
void Frames::event_func_9157()
{
    // event 559_36
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_559_36_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_559_36_end;
        if (!((global_values->get(1)) == (5))) goto event_559_36_end;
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
                loop_weaponpause_36();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(231, 32): 'functionmusic_231_instances', (232, 32): 'queuemusic_232_instances', (133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_559_36_end: ;
}
void Frames::event_func_9158()
{
    // event 563_36
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_563_36_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_563_36_end;
        FrameObject * single_instance_563_36_0; single_instance_563_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_563_36_0 == NULL)
                    single_instance_563_36_0 = new_obj;
            }
        }
        if (single_instance_563_36_0 == NULL) {
            single_instance_563_36_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_563_36_0->destroy();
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
                loop_spawndebris_36();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_563_36_end: ;
}
void Frames::event_func_9159()
{
    // event 578_36
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_578_36_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_578_36_end;
        if (!((global_values->get(1)) == (5))) goto event_578_36_end;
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
                loop_weaponpause_36();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_578_36_end: ;
}
void Frames::event_func_9160()
{
    // event 700_36
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_700_36_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_700_36_end;
        FrameObject * single_instance_700_36_0; single_instance_700_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_700_36_0 == NULL)
                    single_instance_700_36_0 = new_obj;
            }
        }
        if (single_instance_700_36_0 == NULL) {
            single_instance_700_36_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_700_36_0->destroy();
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
                loop_spawndebris_36();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_700_36_end: ;
}
void Frames::event_func_9161()
{
    // event 1507_36
    {
        if (!(group_main_engine_1)) goto event_1507_36_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1507_36_end;
        if (not_always_1507_36 > loop_count) {
            not_always_1507_36 = loop_count + 2;
            goto event_1507_36_end;
        }
        not_always_1507_36 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1507_36_end: ;
}
void Frames::event_func_9162()
{
    // event 1509_36
    {
        if (!(group_main_engine_1)) goto event_1509_36_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1509_36_end;
        if (not_always_1509_36 > loop_count) {
            not_always_1509_36 = loop_count + 2;
            goto event_1509_36_end;
        }
        not_always_1509_36 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 180);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1509_36_end: ;
}
void Frames::event_func_9163()
{
    // event 1531_36
    {
        if (!(group_main_engine_1)) goto event_1531_36_end;
        gimmickcannon_2213_instances.clear_selection();
        for (ObjectIterator it(gimmickcannon_2213_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (((Active*)get_single(gimmickcannon_2213_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!gimmickcannon_2213_instances.has_selection()) goto event_1531_36_end;
        for (ObjectIterator it(gimmickcannon_2213_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-4, ((Active*)*it)->alterables->values.get(1)));
        }
    }
    event_1531_36_end: ;
}
void Frames::event_func_9164()
{
    // event 1532_36
    {
        if (!(group_main_engine_1)) goto event_1532_36_end;
        gimmickcannon_2213_instances.clear_selection();
        for (ObjectIterator it(gimmickcannon_2213_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_single(gimmickcannon_2213_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!gimmickcannon_2213_instances.has_selection()) goto event_1532_36_end;
        for (ObjectIterator it(gimmickcannon_2213_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+4, ((Active*)*it)->alterables->values.get(1)));
        }
    }
    event_1532_36_end: ;
}
void Frames::event_func_9165()
{
    // event 1533_36
    {
        if (!(group_main_engine_1)) goto event_1533_36_end;
        gimmickcannon_2213_instances.clear_selection();
        for (ObjectIterator it(gimmickcannon_2213_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(gimmickcannon_2213_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!gimmickcannon_2213_instances.has_selection()) goto event_1533_36_end;
        for (ObjectIterator it(gimmickcannon_2213_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1533_36_end: ;
}
void Frames::event_func_9166()
{
    // event 1534_36
    {
        if (!(group_main_engine_1)) goto event_1534_36_end;
        gimmickcannon_2213_instances.clear_selection();
        for (ObjectIterator it(gimmickcannon_2213_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) != (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) != (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) != (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (1))) { it.deselect(); continue; }
        }
        if (!gimmickcannon_2213_instances.has_selection()) goto event_1534_36_end;
        for (ObjectIterator it(gimmickcannon_2213_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
    }
    event_1534_36_end: ;
}
void Frames::event_func_9167()
{
    // event 1535_36
    {
        if (!(group_main_engine_1)) goto event_1535_36_end;
        gimmickcannon_2213_instances.clear_selection();
        for (ObjectIterator it(gimmickcannon_2213_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (10))) { it.deselect(); continue; }
        }
        if (!gimmickcannon_2213_instances.has_selection()) goto event_1535_36_end;
        FrameObject * single_instance_1535_36_0; single_instance_1535_36_0 = pick_random(gimmickcannon_2213_instances);
        if (single_instance_1535_36_0 == NULL) goto event_1535_36_end;
        ((Active*)((Active*)single_instance_1535_36_0))->alterables->values.add(2, 1);
        ((Active*)((Active*)single_instance_1535_36_0))->force_animation(0);
        ((Active*)((Active*)single_instance_1535_36_0))->force_animation(7);
        FrameObject * single_instance_1535_36_1; single_instance_1535_36_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_gimmickcannonbullet_2064(((Active*)single_instance_1535_36_0)->get_action_x() - ((Active*)single_instance_1535_36_0)->layer->off_x + 0, ((Active*)single_instance_1535_36_0)->get_action_y() - ((Active*)single_instance_1535_36_0)->layer->off_y + 0), ((Active*)single_instance_1535_36_0)->layer);
            if (single_instance_1535_36_1 == NULL)
                single_instance_1535_36_1 = new_obj;
        }
        ((Active*)single_instance_1535_36_1)->move_back(((Active*)single_instance_1535_36_0));
        ((Active*)((Active*)single_instance_1535_36_1))->alterables->values.set(3, ((Active*)single_instance_1535_36_0)->alterables->values.get(0));
        ((Active*)((Active*)single_instance_1535_36_1))->alterables->values.set(0, ((Active*)single_instance_1535_36_1)->get_x());
        ((Active*)((Active*)single_instance_1535_36_1))->alterables->values.set(1, ((Active*)single_instance_1535_36_1)->get_y());
        media.play_id(SOUND_COMMON_EXPLODE4_99, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
    }
    event_1535_36_end: ;
}
void Frames::event_func_9168()
{
    // event 1536_36
    {
        if (!(group_main_engine_1)) goto event_1536_36_end;
        gimmickcannon_2213_instances.clear_selection();
        for (ObjectIterator it(gimmickcannon_2213_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (30))) { it.deselect(); continue; }
        }
        if (!gimmickcannon_2213_instances.has_selection()) goto event_1536_36_end;
        FrameObject * single_instance_1536_36_0; single_instance_1536_36_0 = pick_random(gimmickcannon_2213_instances);
        if (single_instance_1536_36_0 == NULL) goto event_1536_36_end;
        ((Active*)((Active*)single_instance_1536_36_0))->alterables->values.add(2, 1);
        ((Active*)((Active*)single_instance_1536_36_0))->force_animation(0);
        ((Active*)((Active*)single_instance_1536_36_0))->force_animation(7);
        FrameObject * single_instance_1536_36_1; single_instance_1536_36_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_gimmickcannonbullet_2064(((Active*)single_instance_1536_36_0)->get_action_x() - ((Active*)single_instance_1536_36_0)->layer->off_x + 0, ((Active*)single_instance_1536_36_0)->get_action_y() - ((Active*)single_instance_1536_36_0)->layer->off_y + 0), ((Active*)single_instance_1536_36_0)->layer);
            if (single_instance_1536_36_1 == NULL)
                single_instance_1536_36_1 = new_obj;
        }
        ((Active*)single_instance_1536_36_1)->move_back(((Active*)single_instance_1536_36_0));
        ((Active*)((Active*)single_instance_1536_36_1))->alterables->values.set(3, ((Active*)single_instance_1536_36_0)->alterables->values.get(0));
        ((Active*)((Active*)single_instance_1536_36_1))->alterables->values.set(0, ((Active*)single_instance_1536_36_1)->get_x());
        ((Active*)((Active*)single_instance_1536_36_1))->alterables->values.set(1, ((Active*)single_instance_1536_36_1)->get_y());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
        media.play_id(SOUND_COMMON_EXPLODE4_99, -1, 1);
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
    }
    event_1536_36_end: ;
}
void Frames::event_func_9169()
{
    // event 1537_36
    {
        if (!(group_main_engine_1)) goto event_1537_36_end;
        gimmickcannon_2213_instances.clear_selection();
        for (ObjectIterator it(gimmickcannon_2213_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (50))) { it.deselect(); continue; }
        }
        if (!gimmickcannon_2213_instances.has_selection()) goto event_1537_36_end;
        FrameObject * single_instance_1537_36_0; single_instance_1537_36_0 = pick_random(gimmickcannon_2213_instances);
        if (single_instance_1537_36_0 == NULL) goto event_1537_36_end;
        ((Active*)((Active*)single_instance_1537_36_0))->alterables->values.add(2, 1);
        ((Active*)((Active*)single_instance_1537_36_0))->force_animation(0);
        ((Active*)((Active*)single_instance_1537_36_0))->force_animation(7);
        FrameObject * single_instance_1537_36_1; single_instance_1537_36_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_gimmickcannonbullet_2064(((Active*)single_instance_1537_36_0)->get_action_x() - ((Active*)single_instance_1537_36_0)->layer->off_x + 0, ((Active*)single_instance_1537_36_0)->get_action_y() - ((Active*)single_instance_1537_36_0)->layer->off_y + 0), ((Active*)single_instance_1537_36_0)->layer);
            if (single_instance_1537_36_1 == NULL)
                single_instance_1537_36_1 = new_obj;
        }
        ((Active*)single_instance_1537_36_1)->move_back(((Active*)single_instance_1537_36_0));
        ((Active*)((Active*)single_instance_1537_36_1))->alterables->values.set(3, ((Active*)single_instance_1537_36_0)->alterables->values.get(0));
        ((Active*)((Active*)single_instance_1537_36_1))->alterables->values.set(0, ((Active*)single_instance_1537_36_1)->get_x());
        ((Active*)((Active*)single_instance_1537_36_1))->alterables->values.set(1, ((Active*)single_instance_1537_36_1)->get_y());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
        media.play_id(SOUND_COMMON_EXPLODE4_99, -1, 1);
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
    }
    event_1537_36_end: ;
}
void Frames::event_func_9170()
{
    // event 1538_36
    {
        if (!(group_main_engine_1)) goto event_1538_36_end;
        gimmickcannon_2213_instances.clear_selection();
        for (ObjectIterator it(gimmickcannon_2213_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (120))) { it.deselect(); continue; }
        }
        if (!gimmickcannon_2213_instances.has_selection()) goto event_1538_36_end;
        for (ObjectIterator it(gimmickcannon_2213_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+20)%MathHelper()%50);
            ((Active*)*it)->alterables->values.set(2, randrange_event(40));
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1538_36_end: ;
}
void Frames::event_func_9171()
{
    // event 1539_36
    {
        if (!(group_main_engine_1)) goto event_1539_36_end;
        gimmickcannonbase_2212_instances.clear_selection();
        for (ObjectIterator it(gimmickcannonbase_2212_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickcannonbase_2212_instances.has_selection()) goto event_1539_36_end;
        for (ObjectIterator it(gimmickcannonbase_2212_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
        ((Active*)get_instance(playerassist_2043_instances))->alterables->values.add(8, 1);
        for (ObjectIterator it(gimmickcannonbase_2212_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 5);
        }
    }
    event_1539_36_end: ;
}
void Frames::event_func_9172()
{
    // event 1540_36
    {
        if (!(group_main_engine_1)) goto event_1540_36_end;
        gimmickcannonbase_2212_instances.clear_selection();
        for (ObjectIterator it(gimmickcannonbase_2212_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (30))) { it.deselect(); continue; }
        }
        if (!gimmickcannonbase_2212_instances.has_selection()) goto event_1540_36_end;
        effectsexplosion06_329_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-40+randrange_event(81));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-40+randrange_event(81));
        }
        for (ObjectIterator it(gimmickcannonbase_2212_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1540_36_end: ;
}
void Frames::event_func_9173()
{
    // event 1541_36
    {
        if (!(group_main_engine_1)) goto event_1541_36_end;
        gimmickcannon_2213_instances.clear_selection();
        for (ObjectIterator it(gimmickcannon_2213_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (30))) { it.deselect(); continue; }
        }
        if (!gimmickcannon_2213_instances.has_selection()) goto event_1541_36_end;
        for (ObjectIterator it(gimmickcannon_2213_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1541_36_end: ;
}
void Frames::event_func_9174()
{
    // event 1542_36
    {
        if (!(group_main_engine_1)) goto event_1542_36_end;
        gimmickcannonbase_2212_instances.clear_selection();
        for (ObjectIterator it(gimmickcannonbase_2212_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (30))) { it.deselect(); continue; }
        }
        if (!gimmickcannonbase_2212_instances.has_selection()) goto event_1542_36_end;
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        for (ObjectIterator it(gimmickcannonbase_2212_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        FrameObject * single_instance_1542_36_0; single_instance_1542_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickcannonbase_2212_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1542_36_0 == NULL)
                    single_instance_1542_36_0 = new_obj;
            }
        }
        if (single_instance_1542_36_0 == NULL) {
            single_instance_1542_36_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1542_36_0->destroy();
        }
        for (ObjectIterator it(gimmickcannonbase_2212_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        SavedSelection extra_gimmickcannonbase_2212_instances(gimmickcannonbase_2212_instances);
        // Problem objs: set([(2212, 2)])
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_36();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {(2212, 2): 'extra_gimmickcannonbase_2212_instances'}
        // {(2212, 2): 'extra_gimmickcannonbase_2212_instances'}
        for (SavedIterator it(extra_gimmickcannonbase_2212_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1542_36_end: ;
}
void Frames::event_func_9175()
{
    // event 1544_36
    {
        if (!(group_main_engine_1)) goto event_1544_36_end;
        gimmickcannonbase_2212_instances.clear_selection();
        for (ObjectIterator it(gimmickcannonbase_2212_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (45))) { it.deselect(); continue; }
        }
        if (!gimmickcannonbase_2212_instances.has_selection()) goto event_1544_36_end;
        FrameObject * single_instance_1544_36_0; single_instance_1544_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickcannonbase_2212_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1544_36_0 == NULL)
                    single_instance_1544_36_0 = new_obj;
            }
        }
        if (single_instance_1544_36_0 == NULL) {
            single_instance_1544_36_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1544_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1544_36_0))->set_x(((Active*)get_single(gimmickcannonbase_2212_instances, default_active_instance))->get_x()+sin_deg(((Active*)get_single(gimmickcannonbase_2212_instances, default_active_instance))->alterables->values.get(4)*132)*(8+sin_deg(((Active*)get_single(gimmickcannonbase_2212_instances, default_active_instance))->alterables->values.get(4)*2)*40));
        ((Active*)((Active*)single_instance_1544_36_0))->set_y(((Active*)get_single(gimmickcannonbase_2212_instances, default_active_instance))->get_y()-sin_deg(((Active*)get_single(gimmickcannonbase_2212_instances, default_active_instance))->alterables->values.get(4)*5)*80);
        ((Active*)((Active*)single_instance_1544_36_0))->force_speed(30+cos_deg(((Active*)get_single(gimmickcannonbase_2212_instances, default_active_instance))->alterables->values.get(4)*143)*10);
        for (ObjectIterator it(gimmickcannonbase_2212_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1544_36_end: ;
}
void Frames::event_func_9176()
{
    // event 1545_36
    {
        if (!(group_main_engine_1)) goto event_1545_36_end;
        gimmickcannon_2213_instances.clear_selection();
        for (ObjectIterator it(gimmickcannon_2213_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        gimmickcannonbullet_2064_instances.clear_selection();
        for (ObjectIterator it(gimmickcannonbullet_2064_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, cos_deg(((Active*)*it)->alterables->values.get(3))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.sub(1, sin_deg(((Active*)*it)->alterables->values.get(3))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(3), 0);
        }
        for (ObjectIterator it(gimmickcannon_2213_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gimmickcannonbase_2212_instances, it.current_index));
            if (parent == NULL) goto pos_end_1545_36_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1545_36_0: ;
        }
        for (ObjectIterator it(gimmickcannon_2213_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(gimmickcannonbase_2212_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
    }
    event_1545_36_end: ;
}
void Frames::event_func_9177()
{
    // event 1547_36
    {
        if (!(group_main_engine_1)) goto event_1547_36_end;
        enemylimiter_367_instances.clear_selection();
        gimmickflamethrower_2210_instances.clear_selection();
        if (!check_overlap(enemylimiter_367_instances, gimmickflamethrower_2210_instances)) goto event_1547_36_end;
        FrameObject * single_instance_1547_36_0; single_instance_1547_36_0 = pick_random(enemylimiter_367_instances);
        if (single_instance_1547_36_0 == NULL) goto event_1547_36_end;
        ((Active*)((Active*)single_instance_1547_36_0))->destroy();
        for (ObjectIterator it(gimmickflamethrower_2210_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 90);
            ((Active*)*it)->alterables->values.sub(1, 90);
        }
    }
    event_1547_36_end: ;
}
void Frames::event_func_9178()
{
    // event 1548_36
    {
        if (!(group_main_engine_1)) goto event_1548_36_end;
        gimmickflamethrower_2210_instances.clear_selection();
        for (ObjectIterator it(gimmickflamethrower_2210_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(2)-sin_deg(((Active*)*it)->alterables->values.get(1))*((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(4))%MathHelper()%360);
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1548_36_end: ;
}
void Frames::event_func_9179()
{
    // event 1549_36
    bool or_result_1549_36 = false;
    bool or_temp_result_1549_36_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1549_36_0_end;
        gimmickflamethrower_2210_instances.clear_selection();
        for (ObjectIterator it(gimmickflamethrower_2210_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (210))) { it.deselect(); continue; }
        }
        if (!gimmickflamethrower_2210_instances.has_selection()) goto or_event_1549_36_0_end;
        or_result_1549_36 = true;
        or_temp_result_1549_36_0 = true;
    }
    or_event_1549_36_0_end: ;
    gimmickflamethrower_2210_instances.clear_saved_selection();
    if (or_temp_result_1549_36_0) {
        gimmickflamethrower_2210_instances.save_selection();
    }
    // event 1549_36
    bool or_temp_result_1549_36_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1549_36_1_end;
        gimmickflamethrower_2210_instances.clear_selection();
        for (ObjectIterator it(gimmickflamethrower_2210_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (330))) { it.deselect(); continue; }
        }
        if (!gimmickflamethrower_2210_instances.has_selection()) goto or_event_1549_36_1_end;
        or_result_1549_36 = true;
        or_temp_result_1549_36_1 = true;
    }
    or_event_1549_36_1_end: ;
    if (or_temp_result_1549_36_1) {
        gimmickflamethrower_2210_instances.save_selection();
    }
    // event 1549_36
    bool or_temp_result_1549_36_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1549_36_2_end;
        gimmickflamethrower_2210_instances.clear_selection();
        for (ObjectIterator it(gimmickflamethrower_2210_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (30))) { it.deselect(); continue; }
        }
        if (!gimmickflamethrower_2210_instances.has_selection()) goto or_event_1549_36_2_end;
        or_result_1549_36 = true;
        or_temp_result_1549_36_2 = true;
        or_event_1549_36_2_end: ;
        if (or_temp_result_1549_36_2) {
            gimmickflamethrower_2210_instances.save_selection();
        }
        if (!or_result_1549_36) goto or_final_or_event_1549_36_2_end;
        gimmickflamethrower_2210_instances.empty_selection();
        if (or_temp_result_1549_36_0 || or_temp_result_1549_36_1 || or_temp_result_1549_36_2) {
            gimmickflamethrower_2210_instances.restore_selection();
        }
        for (ObjectIterator it(gimmickflamethrower_2210_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    or_final_or_event_1549_36_2_end: ;
}
void Frames::event_func_9180()
{
    // event 1550_36
    {
        if (!(group_main_engine_1)) goto event_1550_36_end;
        gimmickflamethrower_2210_instances.clear_selection();
        for (ObjectIterator it(gimmickflamethrower_2210_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!gimmickflamethrower_2210_instances.has_selection()) goto event_1550_36_end;
        for (ObjectIterator it(gimmickflamethrower_2210_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        media.play_id(SOUND_COMMON_FLAMETHROWER2_263, -1, 1);
    }
    event_1550_36_end: ;
}
void Frames::event_func_9181()
{
    // event 1551_36
    {
        if (!(group_main_engine_1)) goto event_1551_36_end;
        gimmickflamethrower_2210_instances.clear_selection();
        for (ObjectIterator it(gimmickflamethrower_2210_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!gimmickflamethrower_2210_instances.has_selection()) goto event_1551_36_end;
        for (ObjectIterator it(gimmickflamethrower_2210_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1551_36_end: ;
}
void Frames::event_func_9182()
{
    // event 1552_36
    {
        if (!(group_main_engine_1)) goto event_1552_36_end;
        gimmickflamethrower_2210_instances.clear_selection();
        for (ObjectIterator it(gimmickflamethrower_2210_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
        }
        if (!gimmickflamethrower_2210_instances.has_selection()) goto event_1552_36_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1552_36_end;
        {
            SavedSelection extra_gimmickflamethrower_2210_instances(gimmickflamethrower_2210_instances);
            for (SavedIterator selected(extra_gimmickflamethrower_2210_instances); !selected.end(); ++selected) {
                foreach_instance_flame = ((Active*)*selected);
                foreach_flame_36();
            }
        }
    }
    event_1552_36_end: ;
}
void Frames::event_func_9183()
{
    // event 1555_36
    {
        if (!(group_main_engine_1)) goto event_1555_36_end;
        minibossflame_1215_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(minibossflame_1215_instances, playercharactersensor_400_instances)) goto event_1555_36_end;
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!minibossflame_1215_instances.has_selection()) goto event_1555_36_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1555_36_end;
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) < (8))) { it.deselect(); continue; }
        }
        if (!minibossflame_1215_instances.has_selection()) goto event_1555_36_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1555_36_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1555_36_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(17, 30);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
    }
    event_1555_36_end: ;
}
void Frames::event_func_9184()
{
    // event 1558_36
    {
        if (!(group_main_engine_1)) goto event_1558_36_end;
        hazardfireup_2241_instances.clear_selection();
        for (ObjectIterator it(hazardfireup_2241_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+1)%MathHelper()%180);
        }
        hazardfiredown_2242_instances.clear_selection();
        for (ObjectIterator it(hazardfiredown_2242_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+1)%MathHelper()%180);
        }
        hazardfireright_2243_instances.clear_selection();
        for (ObjectIterator it(hazardfireright_2243_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+1)%MathHelper()%180);
        }
        hazardfireleft_2244_instances.clear_selection();
        for (ObjectIterator it(hazardfireleft_2244_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+1)%MathHelper()%180);
        }
        for (ObjectIterator it(hazardfireup_2241_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(hazardfiredown_2242_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(hazardfireright_2243_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(hazardfireleft_2244_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1558_36_end: ;
}
void Frames::event_func_9185()
{
    // event 1559_36
    {
        if (!(group_main_engine_1)) goto event_1559_36_end;
        hazardfireup_2241_instances.clear_selection();
        for (ObjectIterator it(hazardfireup_2241_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (90))) { it.deselect(); continue; }
        }
        if (!hazardfireup_2241_instances.has_selection()) goto event_1559_36_end;
        for (ObjectIterator it(hazardfireup_2241_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1559_36_end: ;
}
void Frames::event_func_9186()
{
    // event 1560_36
    {
        if (!(group_main_engine_1)) goto event_1560_36_end;
        hazardfiredown_2242_instances.clear_selection();
        for (ObjectIterator it(hazardfiredown_2242_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (90))) { it.deselect(); continue; }
        }
        if (!hazardfiredown_2242_instances.has_selection()) goto event_1560_36_end;
        for (ObjectIterator it(hazardfiredown_2242_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1560_36_end: ;
}
void Frames::event_func_9187()
{
    // event 1561_36
    {
        if (!(group_main_engine_1)) goto event_1561_36_end;
        hazardfireright_2243_instances.clear_selection();
        for (ObjectIterator it(hazardfireright_2243_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (90))) { it.deselect(); continue; }
        }
        if (!hazardfireright_2243_instances.has_selection()) goto event_1561_36_end;
        for (ObjectIterator it(hazardfireright_2243_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1561_36_end: ;
}
void Frames::event_func_9188()
{
    // event 1562_36
    {
        if (!(group_main_engine_1)) goto event_1562_36_end;
        hazardfireleft_2244_instances.clear_selection();
        for (ObjectIterator it(hazardfireleft_2244_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (90))) { it.deselect(); continue; }
        }
        if (!hazardfireleft_2244_instances.has_selection()) goto event_1562_36_end;
        for (ObjectIterator it(hazardfireleft_2244_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1562_36_end: ;
}
void Frames::event_func_9189()
{
    // event 1563_36
    {
        if (!(group_main_engine_1)) goto event_1563_36_end;
        hazardfireup_2241_instances.clear_selection();
        for (ObjectIterator it(hazardfireup_2241_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!hazardfireup_2241_instances.has_selection()) goto event_1563_36_end;
        player_406_instances.clear_selection();
        if (!check_overlap(hazardfireup_2241_instances, player_406_instances)) goto event_1563_36_end;
        playersensortopbig_412_instances.clear_selection();
        if (!check_overlap(hazardfireup_2241_instances, playersensortopbig_412_instances)) goto event_1563_36_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1563_36_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1563_36_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1563_36_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(17, 30);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
    }
    event_1563_36_end: ;
}
void Frames::event_func_9190()
{
    // event 1564_36
    {
        if (!(group_main_engine_1)) goto event_1564_36_end;
        hazardfiredown_2242_instances.clear_selection();
        for (ObjectIterator it(hazardfiredown_2242_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!hazardfiredown_2242_instances.has_selection()) goto event_1564_36_end;
        player_406_instances.clear_selection();
        if (!check_overlap(hazardfiredown_2242_instances, player_406_instances)) goto event_1564_36_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1564_36_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1564_36_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1564_36_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(17, 30);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
    }
    event_1564_36_end: ;
}
void Frames::event_func_9191()
{
    // event 1565_36
    {
        if (!(group_main_engine_1)) goto event_1565_36_end;
        hazardfireright_2243_instances.clear_selection();
        for (ObjectIterator it(hazardfireright_2243_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!hazardfireright_2243_instances.has_selection()) goto event_1565_36_end;
        player_406_instances.clear_selection();
        if (!check_overlap(hazardfireright_2243_instances, player_406_instances)) goto event_1565_36_end;
        playersensorrightbig_410_instances.clear_selection();
        if (!check_overlap(hazardfireright_2243_instances, playersensorrightbig_410_instances)) goto event_1565_36_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1565_36_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1565_36_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1565_36_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(17, 30);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
    }
    event_1565_36_end: ;
}
void Frames::event_func_9192()
{
    // event 1566_36
    {
        if (!(group_main_engine_1)) goto event_1566_36_end;
        hazardfireleft_2244_instances.clear_selection();
        for (ObjectIterator it(hazardfireleft_2244_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!hazardfireleft_2244_instances.has_selection()) goto event_1566_36_end;
        player_406_instances.clear_selection();
        if (!check_overlap(hazardfireleft_2244_instances, player_406_instances)) goto event_1566_36_end;
        playersensorleftbig_408_instances.clear_selection();
        if (!check_overlap(hazardfireleft_2244_instances, playersensorleftbig_408_instances)) goto event_1566_36_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1566_36_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1566_36_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1566_36_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(17, 30);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
    }
    event_1566_36_end: ;
}
void Frames::event_func_9193()
{
    // event 1574_36
    {
        if (!(group_main_engine_1)) goto event_1574_36_end;
        switchplatform_2113_instances.clear_selection();
        for (ObjectIterator it(switchplatform_2113_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (24))) { it.deselect(); continue; }
        }
        if (!switchplatform_2113_instances.has_selection()) goto event_1574_36_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, switchplatform_2113_instances)) goto event_1574_36_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1574_36_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14)) < (30))) goto event_1574_36_end;
        switchdoor_756_instances.clear_selection();
        for (ObjectIterator it(switchdoor_756_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(switchplatform_2113_instances, default_active_instance))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!switchdoor_756_instances.has_selection()) goto event_1574_36_end;
        for (ObjectIterator it(switchdoor_756_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-2);
            ((Active*)*it)->alterables->values.add(2, 2);
        }
    }
    event_1574_36_end: ;
}
void Frames::event_func_9194()
{
    // event 1575_36
    {
        if (!(group_main_engine_1)) goto event_1575_36_end;
        switchplatform_2113_instances.clear_selection();
        for (ObjectIterator it(switchplatform_2113_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (24))) { it.deselect(); continue; }
        }
        if (!switchplatform_2113_instances.has_selection()) goto event_1575_36_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, switchplatform_2113_instances)) goto event_1575_36_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1575_36_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14)) > (330))) goto event_1575_36_end;
        switchdoor_756_instances.clear_selection();
        for (ObjectIterator it(switchdoor_756_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(switchplatform_2113_instances, default_active_instance))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!switchdoor_756_instances.has_selection()) goto event_1575_36_end;
        for (ObjectIterator it(switchdoor_756_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-2);
            ((Active*)*it)->alterables->values.add(2, 2);
        }
    }
    event_1575_36_end: ;
}
void Frames::event_func_9195()
{
    // event 1576_36
    {
        if (!(group_main_engine_1)) goto event_1576_36_end;
        switchplatform_2113_instances.clear_selection();
        for (ObjectIterator it(switchplatform_2113_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (24))) { it.deselect(); continue; }
        }
        if (!switchplatform_2113_instances.has_selection()) goto event_1576_36_end;
        for (ObjectIterator it(switchplatform_2113_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        media.stop_sample(SOUND_DRAG2_62);
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
    }
    event_1576_36_end: ;
}
void Frames::event_func_9196()
{
    // event 1578_36
    {
        if (!(group_main_engine_1)) goto event_1578_36_end;
        levelsbplatform3_2211_instances.clear_selection();
        for (ObjectIterator it(levelsbplatform3_2211_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1578_36_end: ;
}
void Frames::event_func_9197()
{
    // event 1579_36
    {
        if (!(group_main_engine_1)) goto event_1579_36_end;
        levelsbplatform3_2211_instances.clear_selection();
        for (ObjectIterator it(levelsbplatform3_2211_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()+8))) { it.deselect(); continue; }
        }
        if (!levelsbplatform3_2211_instances.has_selection()) goto event_1579_36_end;
        for (ObjectIterator it(levelsbplatform3_2211_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->alterables->flags.disable(6);
        }
    }
    event_1579_36_end: ;
}
void Frames::event_func_9198()
{
    // event 1581_36
    {
        if (!(group_main_engine_1)) goto event_1581_36_end;
        levelfanblade_2147_instances.clear_selection();
        for (ObjectIterator it(levelfanblade_2147_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+3)%MathHelper()%360);
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
    }
    event_1581_36_end: ;
}
void Frames::event_func_9199()
{
    // event 1582_36
    {
        if (!(group_main_engine_1)) goto event_1582_36_end;
        gimmickfan_2235_instances.clear_selection();
        for (ObjectIterator it(gimmickfan_2235_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_right()+64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_left()-64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (frame_top()))) { it.deselect(); continue; }
        }
        if (!gimmickfan_2235_instances.has_selection()) goto event_1582_36_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1582_36_end;
        FrameObject * single_instance_1582_36_0; single_instance_1582_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickfan_2235_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickfandebris_2139(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1582_36_0 == NULL)
                    single_instance_1582_36_0 = new_obj;
            }
        }
        if (single_instance_1582_36_0 == NULL) {
            single_instance_1582_36_0 = add_object(create_gimmickfandebris_2139(0, 0), 0);
            single_instance_1582_36_0->destroy();
        }
    }
    event_1582_36_end: ;
}
void Frames::event_func_9200()
{
    // event 1583_36
    {
        if (!(group_main_engine_1)) goto event_1583_36_end;
        gimmickfandebris_2139_instances.clear_selection();
        for (ObjectIterator it(gimmickfandebris_2139_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!gimmickfandebris_2139_instances.has_selection()) goto event_1583_36_end;
        for (ObjectIterator it(gimmickfandebris_2139_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->get_movement()->set_speed(90+randrange_event(40));
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-60+randrange_event(121));
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
            ((Active*)*it)->set_x_scale((50+randrange_event(51))*0.01);
            ((Active*)*it)->set_y_scale(2);
        }
    }
    event_1583_36_end: ;
}
void Frames::event_func_9201()
{
    // event 1584_36
    {
        if (!(group_main_engine_1)) goto event_1584_36_end;
        gimmickfandebris_2139_instances.clear_selection();
        for (ObjectIterator it(gimmickfandebris_2139_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(gimmickfandebris_2139_instances, default_active_instance))->alterables->values.get(0)-400))) { it.deselect(); continue; }
        }
        if (!gimmickfandebris_2139_instances.has_selection()) goto event_1584_36_end;
        for (ObjectIterator it(gimmickfandebris_2139_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1584_36_end: ;
}
void Frames::event_func_9202()
{
    // event 1585_36
    {
        if (!(group_main_engine_1)) goto event_1585_36_end;
        gimmickfan_2235_instances.clear_selection();
        for (ObjectIterator it(gimmickfan_2235_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+400))) { it.deselect(); continue; }
        }
        if (!gimmickfan_2235_instances.has_selection()) goto event_1585_36_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_1585_36_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) <= (1))) goto event_1585_36_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (24))) goto event_1585_36_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 40);
    }
    event_1585_36_end: ;
}
void Frames::event_func_9203()
{
    // event 1586_36
    {
        if (!(group_main_engine_1)) goto event_1586_36_end;
        gimmickfan_2235_instances.clear_selection();
        for (ObjectIterator it(gimmickfan_2235_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+400))) { it.deselect(); continue; }
        }
        if (!gimmickfan_2235_instances.has_selection()) goto event_1586_36_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_1586_36_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)-0.2);
    }
    event_1586_36_end: ;
}
void Frames::event_func_9204()
{
    // event 1587_36
    {
        if (!(group_main_engine_1)) goto event_1587_36_end;
        gimmickfan_2235_instances.clear_selection();
        for (ObjectIterator it(gimmickfan_2235_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+400))) { it.deselect(); continue; }
        }
        if (!gimmickfan_2235_instances.has_selection()) goto event_1587_36_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) >= (4))) goto event_1587_36_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_1587_36_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)-0.1);
    }
    event_1587_36_end: ;
}
void Frames::event_func_9205()
{
    // event 1588_36
    {
        if (!(group_main_engine_1)) goto event_1588_36_end;
        breakablefloor1_1775_instances.clear_selection();
        for (ObjectIterator it(breakablefloor1_1775_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        breakablefloor2_1776_instances.clear_selection();
        for (ObjectIterator it(breakablefloor2_1776_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1588_36_end: ;
}
void Frames::event_func_9206()
{
    // event 1589_36
    {
        if (!(group_main_engine_1)) goto event_1589_36_end;
        monitoricon_349_instances.clear_selection();
        breakablefloor1_1775_instances.clear_selection();
        if (!check_overlap(monitoricon_349_instances, breakablefloor1_1775_instances)) goto event_1589_36_end;
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (9))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1589_36_end;
        for (ObjectIterator it(breakablefloor1_1775_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1589_36_end: ;
}
void Frames::event_func_9207()
{
    // event 1591_36
    {
        if (!(group_main_engine_1)) goto event_1591_36_end;
        breakablefloor1_1775_instances.clear_selection();
        for (ObjectIterator it(breakablefloor1_1775_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!breakablefloor1_1775_instances.has_selection()) goto event_1591_36_end;
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
        for (ObjectIterator it(breakablefloor1_1775_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        breakablefloorpiece2_2138_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(breakablefloor1_1775_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece2_2138(parent->x + 8, parent->y + 12), parent->layer);
                breakablefloorpiece2_2138_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece2_2138(parent->x + 24, parent->y + 12), parent->layer);
                breakablefloorpiece2_2138_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece2_2138(parent->x + 40, parent->y + 12), parent->layer);
                breakablefloorpiece2_2138_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece2_2138(parent->x + 56, parent->y + 12), parent->layer);
                breakablefloorpiece2_2138_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece2_2138(parent->x + 8, parent->y + 36), parent->layer);
                breakablefloorpiece2_2138_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece2_2138(parent->x + 24, parent->y + 36), parent->layer);
                breakablefloorpiece2_2138_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece2_2138(parent->x + 40, parent->y + 36), parent->layer);
                breakablefloorpiece2_2138_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece2_2138(parent->x + 56, parent->y + 36), parent->layer);
                breakablefloorpiece2_2138_instances.add_back();
            }
        }
        for (ObjectIterator it(breakablefloorpiece2_2138_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(breakablefloor1_1775_instances, it.current_index, default_active_instance))->alterables->values.get(23)-4.0+randrange_event(8.0));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(breakablefloor1_1775_instances, it.current_index, default_active_instance))->alterables->values.get(24)-4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(3, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)));
    }
    event_1591_36_end: ;
}
void Frames::event_func_9208()
{
    // event 1592_36
    {
        if (!(group_main_engine_1)) goto event_1592_36_end;
        breakablefloor2_1776_instances.clear_selection();
        for (ObjectIterator it(breakablefloor2_1776_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!breakablefloor2_1776_instances.has_selection()) goto event_1592_36_end;
        for (ObjectIterator it(breakablefloor2_1776_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        breakablefloorpiece2_2138_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(breakablefloor2_1776_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece2_2138(parent->x + 8, parent->y + 12), parent->layer);
                breakablefloorpiece2_2138_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece2_2138(parent->x + 24, parent->y + 12), parent->layer);
                breakablefloorpiece2_2138_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece2_2138(parent->x + 40, parent->y + 12), parent->layer);
                breakablefloorpiece2_2138_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece2_2138(parent->x + 56, parent->y + 12), parent->layer);
                breakablefloorpiece2_2138_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece2_2138(parent->x + 8, parent->y + 36), parent->layer);
                breakablefloorpiece2_2138_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece2_2138(parent->x + 24, parent->y + 36), parent->layer);
                breakablefloorpiece2_2138_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece2_2138(parent->x + 40, parent->y + 36), parent->layer);
                breakablefloorpiece2_2138_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece2_2138(parent->x + 56, parent->y + 36), parent->layer);
                breakablefloorpiece2_2138_instances.add_back();
            }
        }
        for (ObjectIterator it(breakablefloorpiece2_2138_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(breakablefloor2_1776_instances, it.current_index, default_active_instance))->alterables->values.get(23)-4.0+randrange_event(8.0));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(breakablefloor2_1776_instances, it.current_index, default_active_instance))->alterables->values.get(24)-4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
        }
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(3, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)));
    }
    event_1592_36_end: ;
}
void Frames::event_func_9209()
{
    // event 1593_36
    {
        if (!(group_main_engine_1)) goto event_1593_36_end;
        breakablefloorpiece2_2138_instances.clear_selection();
        for (ObjectIterator it(breakablefloorpiece2_2138_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+((Active*)*it)->alterables->values.get(0), 0);
        }
    }
    event_1593_36_end: ;
}
void Frames::event_func_9210()
{
    // event 1594_36
    {
        if (!(group_main_engine_1)) goto event_1594_36_end;
        breakablefloorpiece2_2138_instances.clear_selection();
        for (ObjectIterator it(breakablefloorpiece2_2138_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (frame_bottom()+80))) { it.deselect(); continue; }
        }
        if (!breakablefloorpiece2_2138_instances.has_selection()) goto event_1594_36_end;
        for (ObjectIterator it(breakablefloorpiece2_2138_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1594_36_end: ;
}
void Frames::event_func_9211()
{
    // event 1601_36
    {
        if (!(group_main_engine_1)) goto event_1601_36_end;
        enemydrone_2237_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemydrone_2237_instances.has_selection()) goto event_1601_36_end;
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1601_36_end: ;
}
void Frames::event_func_9212()
{
    // event 1602_36
    {
        if (!(group_main_engine_1)) goto event_1602_36_end;
        enemydrone_2237_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+200))) { it.deselect(); continue; }
        }
        if (!enemydrone_2237_instances.has_selection()) goto event_1602_36_end;
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(5, -5);
        }
    }
    event_1602_36_end: ;
}
void Frames::event_func_9213()
{
    // event 1603_36
    {
        if (!(group_main_engine_1)) goto event_1603_36_end;
        enemydrone_2237_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (4))) { it.deselect(); continue; }
        }
        if (!enemydrone_2237_instances.has_selection()) goto event_1603_36_end;
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, ((Active*)*it)->alterables->values.get(4)*cos_deg(((Active*)*it)->alterables->values.get(9)));
            ((Active*)*it)->alterables->values.add(7, ((Active*)*it)->alterables->values.get(5)*cos_deg(((Active*)*it)->alterables->values.get(9)));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1603_36_end: ;
}
void Frames::event_func_9214()
{
    // event 1604_36
    {
        if (!(group_main_engine_1)) goto event_1604_36_end;
        enemydrone_2237_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (-1))) { it.deselect(); continue; }
        }
        if (!enemydrone_2237_instances.has_selection()) goto event_1604_36_end;
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_abs(((Active*)*it)->alterables->values.get(5))*10);
        }
    }
    event_1604_36_end: ;
}
void Frames::event_func_9215()
{
    // event 1605_36
    {
        if (!(group_main_engine_1)) goto event_1605_36_end;
        enemydrone_2237_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!enemydrone_2237_instances.has_selection()) goto event_1605_36_end;
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+0.1, 0));
        }
    }
    event_1605_36_end: ;
}
void Frames::event_func_9216()
{
    // event 1606_36
    {
        if (!(group_main_engine_1)) goto event_1606_36_end;
        enemydrone_2237_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (0))) { it.deselect(); continue; }
        }
        if (!enemydrone_2237_instances.has_selection()) goto event_1606_36_end;
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
        }
    }
    event_1606_36_end: ;
}
void Frames::event_func_9217()
{
    // event 1607_36
    {
        if (!(group_main_engine_1)) goto event_1607_36_end;
        enemydrone_2237_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!enemydrone_2237_instances.has_selection()) goto event_1607_36_end;
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        media.play_id(SOUND_BIKE_DRIVEBY_127, -1, 1);
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(8)*4);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_1607_36_end: ;
}
void Frames::event_func_9218()
{
    // event 1608_36
    {
        if (!(group_main_engine_1)) goto event_1608_36_end;
        enemydrone_2237_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemydrone_2237_instances.has_selection()) goto event_1608_36_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1608_36_end;
        FrameObject * single_instance_1608_36_0; single_instance_1608_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemydrone_2237_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemydronelaser_2141(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1608_36_0 == NULL)
                    single_instance_1608_36_0 = new_obj;
            }
        }
        if (single_instance_1608_36_0 == NULL) {
            single_instance_1608_36_0 = add_object(create_enemydronelaser_2141(0, 0), 0);
            single_instance_1608_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1608_36_0))->move_back();
    }
    event_1608_36_end: ;
}
void Frames::event_func_9219()
{
    // event 1609_36
    {
        if (!(group_main_engine_1)) goto event_1609_36_end;
        enemydronelaser_2141_instances.clear_selection();
        for (ObjectIterator it(enemydronelaser_2141_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 0)) { it.deselect(); continue; }
        }
        if (!enemydronelaser_2141_instances.has_selection()) goto event_1609_36_end;
        for (ObjectIterator it(enemydronelaser_2141_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1609_36_end: ;
}
void Frames::event_func_9220()
{
    // event 1610_36
    {
        if (!(group_main_engine_1)) goto event_1610_36_end;
        enemydronelaser_2141_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemydronelaser_2141_instances, playercharactersensor_400_instances)) goto event_1610_36_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1610_36_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (3))) goto event_1610_36_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1610_36_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
    }
    event_1610_36_end: ;
}
void Frames::event_func_9221()
{
    // event 1611_36
    {
        if (!(group_main_engine_1)) goto event_1611_36_end;
        enemydrone_2237_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!enemydrone_2237_instances.has_selection()) goto event_1611_36_end;
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+0.1, 8));
        }
    }
    event_1611_36_end: ;
}
void Frames::event_func_9222()
{
    // event 1612_36
    {
        if (!(group_main_engine_1)) goto event_1612_36_end;
        enemydrone_2237_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemydrone_2237_instances.has_selection()) goto event_1612_36_end;
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-0.1, -8));
        }
    }
    event_1612_36_end: ;
}
void Frames::event_func_9223()
{
    // event 1613_36
    {
        if (!(group_main_engine_1)) goto event_1613_36_end;
        enemydrone_2237_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-300))) { it.deselect(); continue; }
        }
        if (!enemydrone_2237_instances.has_selection()) goto event_1613_36_end;
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(10));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(11));
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_1613_36_end: ;
}
void Frames::event_func_9224()
{
    // event 1614_36
    {
        if (!(group_main_engine_1)) goto event_1614_36_end;
        enemydrone_2237_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!enemydrone_2237_instances.has_selection()) goto event_1614_36_end;
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 4);
        }
    }
    event_1614_36_end: ;
}
void Frames::event_func_9225()
{
    // event 1615_36
    {
        if (!(group_main_engine_1)) goto event_1615_36_end;
        enemydrone_2237_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
        }
        if (!enemydrone_2237_instances.has_selection()) goto event_1615_36_end;
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1615_36_end: ;
}
void Frames::event_func_9226()
{
    // event 1616_36
    bool or_result_1616_36 = false;
    bool or_temp_result_1616_36_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1616_36_0_end;
        enemydrone_2237_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemydrone_2237_instances.has_selection()) goto or_event_1616_36_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemydrone_2237_instances, qualifier_7)) goto or_event_1616_36_0_end;
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemydrone_2237_instances.has_selection()) goto or_event_1616_36_0_end;
        or_result_1616_36 = true;
        or_temp_result_1616_36_0 = true;
    }
    or_event_1616_36_0_end: ;
    qualifier_7.clear_saved_selection();
    enemydrone_2237_instances.clear_saved_selection();
    if (or_temp_result_1616_36_0) {
        qualifier_7.save_selection();
        enemydrone_2237_instances.save_selection();
    }
    // event 1616_36
    bool or_temp_result_1616_36_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1616_36_1_end;
        enemydrone_2237_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemydrone_2237_instances.has_selection()) goto or_event_1616_36_1_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemydrone_2237_instances, qualifier_8)) goto or_event_1616_36_1_end;
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemydrone_2237_instances.has_selection()) goto or_event_1616_36_1_end;
        or_result_1616_36 = true;
        or_temp_result_1616_36_1 = true;
    }
    or_event_1616_36_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1616_36_1) {
        enemydrone_2237_instances.save_selection();
        qualifier_8.save_selection();
    }
    // event 1616_36
    bool or_temp_result_1616_36_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1616_36_2_end;
        enemydrone_2237_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemydrone_2237_instances.has_selection()) goto or_event_1616_36_2_end;
        or_result_1616_36 = true;
        or_temp_result_1616_36_2 = true;
        or_event_1616_36_2_end: ;
        if (or_temp_result_1616_36_2) {
            enemydrone_2237_instances.save_selection();
        }
        if (!or_result_1616_36) goto or_final_or_event_1616_36_2_end;
        qualifier_8.empty_selection();
        enemydrone_2237_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1616_36_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1616_36_0 || or_temp_result_1616_36_1 || or_temp_result_1616_36_2) {
            enemydrone_2237_instances.restore_selection();
        }
        if (or_temp_result_1616_36_1) {
            qualifier_8.restore_selection();
        }
        FrameObject * single_instance_1616_36_0; single_instance_1616_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemydrone_2237_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1616_36_0 == NULL)
                    single_instance_1616_36_0 = new_obj;
            }
        }
        if (single_instance_1616_36_0 == NULL) {
            single_instance_1616_36_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1616_36_0->destroy();
        }
        FrameObject * single_instance_1616_36_1; single_instance_1616_36_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemydrone_2237_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1616_36_1 == NULL)
                    single_instance_1616_36_1 = new_obj;
            }
        }
        if (single_instance_1616_36_1 == NULL) {
            single_instance_1616_36_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1616_36_1->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_36();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2668, 2): 'levelfireplatform1_2668_instances', (374, 2): 'laddertop_374_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1834, 2): 'leveltrolleyplatform2_1834_instances', (2132, 2): 'hazardspikesright_580_instances', (4021, 2): 'hazardspikesright2_4021_instances', (3356, 2): 'objectswitchblock2_3356_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (976, 2): 'spiraltunnelmask_976_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (1783, 2): 'levelferriswheel4_1783_instances', (772, 2): 'switchdoor2_772_instances', (1893, 2): 'bossgate_1893_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (2129, 2): 'hazardspikesup_577_instances', (1403, 2): 'levelfloatingplatform2_1403_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (850, 2): 'levelcrusher1_850_instances', (2985, 2): 'active_2985_instances', (2740, 2): 'levelspinplatform_2740_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (831, 2): 'breakableaquabrick2_831_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (401, 2): 'mastergroupsa_401_instances', (1277, 2): 'levellayer015_1277_instances', (1780, 2): 'levelferriswheel1_1780_instances', (857, 2): 'slimefloor_857_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2292, 2): 'gimmickswingplatform_786_instances', (1872, 2): 'layer0loop3_1872_instances', (1975, 2): 'turningspring_1975_instances', (3470, 2): 'airlock4_3470_instances', (2211, 2): 'levelsbplatform3_2211_instances', (3348, 2): 'bgloop2_3348_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3558, 2): 'fdplatform_3558_instances', (2980, 2): 'pllayer11_2980_instances', (1505, 2): 'breakableruins_1200_instances', (968, 2): 'hazardspikesup_577_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (1833, 2): 'leveltrolleyplatform_1833_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (2289, 2): 'sbloop7_2289_instances', (2131, 2): 'hazardspikesleft_579_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (1763, 2): 'breakablewall_1763_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1010, 2): 'switchdoor_756_instances', (2900, 2): 'bosstbplatform_2900_instances', (2987, 2): 'pllayer12_2987_instances', (1210, 2): 'hazardspikesright_580_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (2871, 2): 'tbpipeloop10_2871_instances', (3142, 2): 'hazardspikesleft_579_instances', (674, 2): 'levelaxelplatform1_674_instances', (429, 2): 'gimmickbridgelog_429_instances', (2318, 2): 'breakablefloor2_1776_instances', (455, 2): 'redspringupright_455_instances', (2354, 2): 'gimmickbridgelog_429_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (2032, 2): 'breakablefloor2_1776_instances', (762, 2): 'aquabrickplatform_762_instances', (2739, 2): 'levelpistonplatform1_2739_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (2284, 2): 'pushableblock4_2284_instances', (1101, 2): 'levellayer115_1101_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (1414, 2): 'gimmickelevator2_1414_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'hslayer0pipe_3954_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1431, 2): 'levelhandcar_1431_instances', (2106, 2): 'shipplatform1_2106_instances', (3832, 2): 'customtile18_3832_instances', (1887, 2): 'layer0block_1887_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1012, 2): 'levellayer115_365_instances', (3838, 2): 'customtile24_3838_instances', (1877, 2): 'largecolumn2_1877_instances', (3664, 2): 'fdlooplayer15_3664_instances', (3347, 2): 'bgloop1_3347_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (2113, 2): 'switchplatform_2113_instances', (2472, 2): 'levelicebarrier_2472_instances', (1202, 2): 'digspothole_1202_instances', (3337, 2): 'levelcrankferris_3337_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (1254, 2): 'levellayer02_1254_instances', (2478, 2): 'gimmickflyingleafplatformmask_2478_instances', (3589, 2): 'objectbiglift_3589_instances', (3180, 2): 'levelhideoutplatform1_3180_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (3057, 2): 'objectvanishingblock_3057_instances', (851, 2): 'levelcrusher2_851_instances', (344, 2): 'monitorwatershield_344_instances', (1209, 2): 'hazardspikesleft_579_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (2224, 2): 'sbloop1_2224_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (2030, 2): 'carouselplatform_2030_instances', (3141, 2): 'hazardspikesup_577_instances', (1784, 2): 'hazardspikesup_577_instances', (2317, 2): 'breakablefloor1_1775_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2108, 2): 'shipplatform3_2108_instances', (761, 2): 'breakableaquabrick_761_instances', (32782, 2): 'qualifier_7', (1740, 2): 'gimmickrollingarchbase_1740_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (4233, 2): 'floorcandle2_4233_instances', (3824, 2): 'customtile10_3824_instances', (2237, 2): 'enemydrone_2237_instances', (2823, 2): 'gimmickcrankplatformtop1_2823_instances', (3830, 2): 'customtile16_3830_instances', (3656, 2): 'fdlooplayer02_3656_instances', (958, 2): 'levelmovingplatform2_958_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (1421, 2): 'gimmickrisingswing_1421_instances', (3662, 2): 'fdlooplayer04_3662_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (790, 2): 'levelcrusher1_790_instances', (826, 2): 'levellayer1loop03_826_instances', (1011, 2): 'levellayer1loop03_826_instances', (2470, 2): 'hazardspikesright_580_instances', (3837, 2): 'customtile23_3837_instances', (3060, 2): 'gimmickbreakoutplatform_3060_instances', (458, 2): 'redspringright_458_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (756, 2): 'switchdoor_756_instances', (1980, 2): 'levelmovingplatform1_1980_instances', (2845, 2): 'tbpipeloop9_2845_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (675, 2): 'levelaxelplatform2_675_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (542, 2): 'levelfloatingplatform_542_instances', (578, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (3948, 2): 'hslayer1pipe_3948_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3360, 2): 'objecttransporter_3360_instances', (3816, 2): 'customtile2_3816_instances', (1871, 2): 'ramp2_1871_instances', (1522, 2): 'levelrmplatform_1522_instances', (3857, 2): 'levelmovingplatform2_958_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (1503, 2): 'levellayer117_1503_instances', (2107, 2): 'shipplatform2_2107_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3489, 2): 'pressuredoor3_3489_instances', (776, 2): 'hazardspikesright_580_instances', (3654, 2): 'fdlooplayer03_3654_instances', (3839, 2): 'customtile25_3839_instances', (1028, 2): 'pushableblock2_1028_instances', (2830, 2): 'tbpipeloop4_2830_instances', (967, 2): 'levelmovingplatform3_967_instances', (424, 2): 'monitorrings_424_instances', (460, 2): 'redspringdown_460_instances', (2462, 2): 'jcloop4_2462_instances', (3829, 2): 'customtile15_3829_instances', (957, 2): 'levelvalleyplatform1_957_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (450, 2): 'yellowspringupright_450_instances', (3968, 2): 'gimmickstarportrailplatform2_3968_instances', (3303, 2): 'levelglacierplatform2_3303_instances', (3661, 2): 'fdlooplayer14_3661_instances', (2879, 2): 'hazardspikesdown_578_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (2824, 2): 'gimmickcrankplatformtop2_2824_instances', (1025, 2): 'breakablerock2_1025_instances', (457, 2): 'redspringup_457_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (1436, 2): 'rmalternatepath_1436_instances', (2031, 2): 'breakablefloor1_1775_instances', (1524, 2): 'switchdoor_756_instances', (341, 2): 'monitorcrystals_341_instances', (1969, 2): 'levelwaterplatform_1969_instances', (1760, 2): 'layer1loop_1760_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (2221, 2): 'breakablefloor2_1776_instances', (32783, 2): 'qualifier_8', (3743, 2): 'fdlasertunnelplatform_3743_instances', (1188, 2): 'hazardspikesup_577_instances', (942, 2): 'minibossbarrier_942_instances', (2053, 2): 'planeplatform_2053_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (978, 2): 'hazardspikesdown_578_instances', (3831, 2): 'customtile17_3831_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (774, 2): 'hazardspikesdown_578_instances', (452, 2): 'yellowspringright_452_instances', (3821, 2): 'customtile7_3821_instances', (3663, 2): 'fdlooplayer05_3663_instances', (1266, 2): 'minibossgolempiece1_1266_instances', (862, 2): 'levelaxelplatform3_862_instances', (688, 2): 'gimmickcollapsingplatformleftbrick02_688_instances', (2332, 2): 'crystalplatform_2332_instances', (2690, 2): 'airventplatform_2690_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2829, 2): 'tbpipeloop3_2829_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (459, 2): 'redspringleft_459_instances', (2778, 2): 'playerblocker_2778_instances', (2461, 2): 'jcloop1_2461_instances', (1796, 2): 'gimmickdragontunnelmask2_1796_instances', (449, 2): 'yellowspringupleft_449_instances', (1428, 2): 'levelfloatingplatform3_1428_instances', (2288, 2): 'active4_2288_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'ramp1_1884_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1961, 2): 'layer0loop5_1961_instances', (1781, 2): 'levelferriswheel2_1781_instances', (3851, 2): 'objectspiketrap_3851_instances', (1752, 2): 'goldplatform3_1752_instances', (3841, 2): 'customtile27_3841_instances', (2669, 2): 'levellift_2669_instances', (1758, 2): 'layer0loop2_1758_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2982, 2): 'pllayer02_2982_instances', (2440, 2): 'levelcreekplatform_2440_instances', (1775, 2): 'breakablefloor1_1775_instances', (1513, 2): 'gimmickrollingplatformcave_1513_instances', (1268, 2): 'minibossgolem_1268_instances', (1022, 2): 'spinninglogmask_1022_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1187, 2): 'gimmickrollingplatform_1187_instances', (2831, 2): 'tbpipeloop6_2831_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (2463, 2): 'jcloop2_2463_instances', (773, 2): 'hazardspikesup_577_instances', (1048, 2): 'levelfloatingplatform_1048_instances', (451, 2): 'yellowspringup_451_instances', (1071, 2): 'switchdoor_756_instances', (2770, 2): 'hazardfloortrap_2770_instances', (405, 2): 'playeractionvaluesb_405_instances', (1265, 2): 'minibossgolempiece2_1265_instances', (861, 2): 'slimeraft_861_instances', (2376, 2): 'gimmickleafplatform2_2376_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (1420, 2): 'levelmovingplatform01_1420_instances', (2280, 2): 'levelballtunnel2_2280_instances', (1876, 2): 'largecolumn_1876_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (2112, 2): 'switchdoor_756_instances', (1795, 2): 'gimmickdragontunnelmask1_1795_instances', (3336, 2): 'bgplatform1_3336_instances', (3966, 2): 'gimmickrebounderend_3966_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (1750, 2): 'goldplatform1_1750_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (3834, 2): 'customtile20_3834_instances', (1208, 2): 'hazardspikesdown_578_instances', (3010, 2): 'breakableplrock_3010_instances', (3815, 2): 'customtile1_3815_instances', (3553, 2): 'corkscrewdoor_3553_instances', (1014, 2): 'levellayer016_1014_instances', (3349, 2): 'bgloop3_3349_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (825, 2): 'objectspinningbeam_825_instances', (979, 2): 'hazardspikesright_580_instances', (1757, 2): 'layer0loop_1757_instances', (1250, 2): 'levellayer1loop01_1250_instances', (846, 2): 'levelaxelplatform1_674_instances', (2981, 2): 'pllayer01_2981_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (969, 2): 'breakablerock_969_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (2691, 2): 'hazardspikesup_577_instances', (1257, 2): 'levellayer0loop04_1015_instances', (2036, 2): 'scrollingfloor_2036_instances', (346, 2): 'monitormetalshield_346_instances', (1412, 2): 'active_1412_instances', (2375, 2): 'gimmickleafplatform1_2375_instances', (1955, 2): 'keyboard_1955_instances', (2226, 2): 'sbloop3_2226_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (2033, 2): 'bossgate_1893_instances', (3836, 2): 'customtile22_3836_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (1409, 2): 'bossclawbase_1409_instances', (3555, 2): 'levelfdpushplatform_3555_instances', (2285, 2): 'active_2285_instances', (3826, 2): 'customtile12_3826_instances', (1200, 2): 'breakableruins_1200_instances', (2844, 2): 'tbpipeloop8_2844_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (3658, 2): 'fdlooplayer01_3658_instances', (3745, 2): 'hazardspikesleft_579_instances', (786, 2): 'gimmickswingplatform_786_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (3833, 2): 'customtile19_3833_instances', (2308, 2): 'bosscrystalspire_2308_instances', (855, 2): 'levelaxelplatform2_675_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (425, 2): 'monitorinvincibility_425_instances', (1982, 2): 'levelmovingplatform2_958_instances', (3856, 2): 'levelmovingplatform1_3856_instances', (1776, 2): 'breakablefloor2_1776_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (3129, 2): 'hazardspikesdown_578_instances', (1860, 2): 'gimmickdragontunnel1_1860_instances', (2761, 2): 'levelfireplatform2_2761_instances', (3985, 2): 'levelmovingplatform1_3856_instances', (2035, 2): 'gimmickelevator_2035_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (2287, 2): 'active3_2287_instances', (3828, 2): 'customtile14_3828_instances', (2225, 2): 'sbloop2_2225_instances', (3967, 2): 'gimmickstarportrailplatform_3967_instances', (3818, 2): 'customtile4_3818_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (1751, 2): 'goldplatform2_1751_instances', (2109, 2): 'levelsbplatform1_2109_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2468, 2): 'hazardspikesdown_578_instances', (3835, 2): 'customtile21_3835_instances', (2826, 2): 'tbpipeloop2_2826_instances', (456, 2): 'redspringupleft_456_instances', (1583, 2): 'spikeceiling_1583_instances', (2878, 2): 'hazardspikesright_580_instances', (1015, 2): 'levellayer0loop04_1015_instances', (3825, 2): 'customtile11_3825_instances', (1782, 2): 'levelferriswheel3_1782_instances', (1251, 2): 'levellayer1loop02_1251_instances', (847, 2): 'levelaxelplatform2_675_instances', (3657, 2): 'fdlooplayer13_3657_instances', (427, 2): 'monitor1up_427_instances', (3443, 2): 'gimmickdownhillplatform_3443_instances', (2220, 2): 'breakablefloor1_1775_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (582, 2): 'monitorbomb_582_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (757, 2): 'jellyspring_757_instances', (1520, 2): 'levellayer1loop2_1520_instances', (3942, 2): 'levelstarportplatform_3942_instances', (1981, 2): 'escalatorright_1981_instances', (3820, 2): 'customtile6_3820_instances', (2130, 2): 'hazardspikesdown_578_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (3335, 2): 'bosshatchdoor_3335_instances', (2828, 2): 'tbpipeloop7_2828_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (1594, 2): 'minibossbonegolempiece5_1594_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (3827, 2): 'customtile13_3827_instances', (3003, 2): 'levellagoonplatform2_3003_instances', (3274, 2): 'levelglacierplatform1_3274_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3817, 2): 'customtile3_3817_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (2993, 2): 'gimmickbowarrowplatform_2993_instances', (454, 2): 'yellowspringdown_454_instances', (823, 2): 'aquabrickplatform_762_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2990, 2): 'levellagoonplatform1_2990_instances', (1960, 2): 'layer0loop4_1960_instances', (2738, 2): 'levelfireplatform1_2668_instances', (2825, 2): 'tbpipeloop1_2825_instances', (2877, 2): 'hazardspikesleft_579_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1966, 2): 'escalatorleft_1966_instances', (1029, 2): 'waterfalllog_1029_instances', (3840, 2): 'customtile26_3840_instances'}
    }
    or_final_or_event_1616_36_2_end: ;
}
void Frames::event_func_9227()
{
    // event 1618_36
    {
        if (!(group_main_engine_1)) goto event_1618_36_end;
        enemydrone_2237_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemydrone_2237_instances.has_selection()) goto event_1618_36_end;
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1618_36_end: ;
}
void Frames::event_func_9228()
{
    // event 1619_36
    {
        if (!(group_main_engine_1)) goto event_1619_36_end;
        enemyaxleturret2_2216_instances.clear_selection();
        for (ObjectIterator it(enemyaxleturret2_2216_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(enemyaxleturret_2215_instances, it.current_index));
            if (parent == NULL) goto pos_end_1619_36_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1619_36_0: ;
        }
        for (ObjectIterator it(enemyaxleturret2_2216_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(enemyaxleturret_2215_instances, it.current_index, default_active_instance))->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_instance(enemyaxleturret_2215_instances, it.current_index, default_active_instance))->alterables->values.get(4));
            ((Active*)*it)->set_angle(((Active*)get_instance(enemyaxleturret_2215_instances, it.current_index, default_active_instance))->alterables->values.get(3)+((Active*)get_instance(enemyaxleturret_2215_instances, it.current_index, default_active_instance))->alterables->values.get(6)*((((Active*)get_instance(enemyaxleturret_2215_instances, it.current_index, default_active_instance))->alterables->values.get(6)%MathHelper()%4)*0.5-1), 0);
            ((Active*)*it)->alterables->flags.enable(5);
            ((Active*)*it)->alterables->flags.enable(16);
        }
        enemyaxleturret_2215_instances.clear_selection();
        for (ObjectIterator it(enemyaxleturret_2215_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1619_36_end: ;
}
void Frames::event_func_9229()
{
    // event 1620_36
    {
        if (!(group_main_engine_1)) goto event_1620_36_end;
        enemyaxleturret_2215_instances.clear_selection();
        for (ObjectIterator it(enemyaxleturret_2215_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyaxleturret_2215_instances.has_selection()) goto event_1620_36_end;
        for (ObjectIterator it(enemyaxleturret_2215_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1620_36_end: ;
}
void Frames::event_func_9230()
{
    // event 1621_36
    {
        if (!(group_main_engine_1)) goto event_1621_36_end;
        enemyaxleturret_2215_instances.clear_selection();
        for (ObjectIterator it(enemyaxleturret_2215_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyaxleturret_2215_instances.has_selection()) goto event_1621_36_end;
        for (ObjectIterator it(enemyaxleturret_2215_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(3)/MathHelper()/11.25);
        }
    }
    event_1621_36_end: ;
}
void Frames::event_func_9231()
{
    // event 1622_36
    {
        if (!(group_main_engine_1)) goto event_1622_36_end;
        enemyaxleturret_2215_instances.clear_selection();
        for (ObjectIterator it(enemyaxleturret_2215_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (70))) { it.deselect(); continue; }
        }
        if (!enemyaxleturret_2215_instances.has_selection()) goto event_1622_36_end;
        for (ObjectIterator it(enemyaxleturret_2215_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1622_36_end: ;
}
void Frames::event_func_9232()
{
    // event 1623_36
    {
        if (!(group_main_engine_1)) goto event_1623_36_end;
        enemyaxleturret_2215_instances.clear_selection();
        for (ObjectIterator it(enemyaxleturret_2215_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyaxleturret_2215_instances.has_selection()) goto event_1623_36_end;
        for (ObjectIterator it(enemyaxleturret_2215_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 10);
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(3)+350)%MathHelper()%360);
        }
    }
    event_1623_36_end: ;
}
void Frames::event_func_9233()
{
    // event 1624_36
    {
        if (!(group_main_engine_1)) goto event_1624_36_end;
        enemyaxleturret_2215_instances.clear_selection();
        for (ObjectIterator it(enemyaxleturret_2215_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (270))) { it.deselect(); continue; }
        }
        if (!enemyaxleturret_2215_instances.has_selection()) goto event_1624_36_end;
        for (ObjectIterator it(enemyaxleturret_2215_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(6, 10);
        }
    }
    event_1624_36_end: ;
}
