#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::col_24_38()
{
    event_func_9796();
    event_func_9797();
}
void Frames::event_func_9798()
{
    // event 1873_38
    {
        if (!(group_main_engine_1)) goto event_1873_38_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(2))) goto event_1873_38_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(2);
        ((Active*)((Active*)col_instance_2))->set_x(((Active*)col_instance_2)->get_x()-12);
    }
    event_1873_38_end: ;
}
void Frames::col_26_38()
{
    event_func_9798();
    event_func_9792();
}
void Frames::event_func_9799()
{
    // event 1854_38
    {
        if (!(group_main_engine_1)) goto event_1854_38_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_1854_38_0; single_instance_1854_38_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1854_38_0 == NULL)
                single_instance_1854_38_0 = new_obj;
        }
        media.stop_sample(SOUND_METALHIT_45);
        media.play_id(SOUND_METALHIT_45, -1, 1);
    }
    event_1854_38_end: ;
}
void Frames::col_33_38()
{
    event_func_9799();
}
void Frames::event_func_9800()
{
    // event 1865_38
    {
        if (!(group_main_engine_1)) goto event_1865_38_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) == (1))) goto event_1865_38_end;
        ((Active*)((Active*)col_instance_1))->alterables->values.add(0, 1);
        ((Active*)get_instance(bosscrystalspikespawner1_2309_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(bosscrystalspikespawner2_2310_instances))->alterables->flags.enable(1);
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 5));
        ((Active*)get_instance(effectwarning_1081_instances))->set_visible(false);
        crystalplatform_2332_instances.clear_selection();
        for (ObjectIterator it(crystalplatform_2332_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1865_38_end: ;
}
void Frames::col_34_38()
{
    event_func_9800();
}
void Frames::test_collisions_38()
{
    test_collisions(enemyhoppermkii_2214_instances, enemyrotorbladespikes_2218_instances, 1, 1, (EventFunction)&Frames::col_1_36);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(playerreflect_464_instances, enemyfragbomb_2135_instances, 1, 1, (EventFunction)&Frames::col_3_36);
    test_collisions(qualifier_7, playerprojectile_337_instances, 1073741824, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_20, enemypellet_881_instances, 2147483648, 1, (EventFunction)&Frames::col_2_30);
    test_collisions(qualifier_14, monitorbomb_582_instances, 2147483648, 1, (EventFunction)&Frames::col_9_37);
    test_collisions(qualifier_8, playerreflect_464_instances, 536870912, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 268435456, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(enemylimiter_367_instances, gimmickcrusherplatform_2321_instances, 1, 1, (EventFunction)&Frames::col_8_38);
    test_collisions(player_406_instances, enemyfragbomb_2135_instances, 1, 2, (EventFunction)&Frames::col_8_36);
    test_collisions(enemylimiter_367_instances, bosscrystalspikespawner2_2310_instances, 2, 1, (EventFunction)&Frames::col_10_38);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 1, 2, (EventFunction)&Frames::col_11_20);
    test_collisions(qualifier_20, playerprojectile_337_instances, 134217728, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_8, objectcrystal_296_instances, 67108864, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 33554432, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(playersensorbottombig_414_instances, levelsbmovingblock1_2325_instances, 1, 1, (EventFunction)&Frames::col_16_38);
    test_collisions(playercharactersensor_400_instances, enemyslimeburst_673_instances, 2, 1, (EventFunction)&Frames::col_5_16);
    test_collisions(playerreflect_464_instances, bosshomingspark_2293_instances, 4, 1, (EventFunction)&Frames::col_18_38);
    test_collisions(hazardspikesup_577_instances, enemyrotorbladespikes_2218_instances, 1, 2, (EventFunction)&Frames::col_17_36);
    test_collisions(enemyfragbomb_2135_instances, enemyhoppermkii_2214_instances, 4, 2, (EventFunction)&Frames::col_18_36);
    test_collisions(enemylimiter_367_instances, enemyrotorblade_2219_instances, 4, 1, (EventFunction)&Frames::col_21_38);
    test_collisions(qualifier_7, playerreflect_464_instances, 16777216, 8, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, effectsdebris_336_instances, 8388608, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(player_406_instances, bosshomingspark_2293_instances, 4, 2, (EventFunction)&Frames::col_24_38);
    test_collisions(player_406_instances, gimmickcannonbullet_2064_instances, 8, 1, (EventFunction)&Frames::col_26_36);
    test_collisions(enemylimiter_367_instances, bosscrystalspikespawner1_2309_instances, 8, 1, (EventFunction)&Frames::col_26_38);
    test_collisions_save(playerreflect_464_instances, enemypellet_881_instances, 16, 4, (EventFunction)&Frames::col_20_30);
    test_collisions(qualifier_7, enemypellet_881_instances, 4194304, 8, (EventFunction)&Frames::col_8_20);
    test_collisions(qualifier_20, objectcrystal_296_instances, 2097152, 4, (EventFunction)&Frames::col_6_13);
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
    for (it1 = bosshomingspark_2293_instances.begin(); it1 != bosshomingspark_2293_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_33_38();
    }
    for (it1 = bosscrystalspire_2308_instances.begin(); it1 != bosscrystalspire_2308_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_34_38();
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
void Frames::event_func_9801()
{
    // event 1657_38
    bool or_result_1657_38 = false;
    bool or_temp_result_1657_38_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1657_38_0_end;
        if (!((((Active*)foreach_instance_magnetizer)->alterables->values.get(3)) == (0))) goto or_event_1657_38_0_end;
        if (!((((Active*)foreach_instance_magnetizer)->alterables->values.get(5)) == (1))) goto or_event_1657_38_0_end;
        if (!((((Active*)foreach_instance_magnetizer)->get_x()) > (((Active*)foreach_instance_magnetizer)->alterables->values.get(4)+((Active*)foreach_instance_magnetizer)->alterables->values.get(6)))) goto or_event_1657_38_0_end;
        or_result_1657_38 = true;
        or_temp_result_1657_38_0 = true;
    }
    or_event_1657_38_0_end: ;
    // event 1657_38
    bool or_temp_result_1657_38_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1657_38_1_end;
        if (!((((Active*)foreach_instance_magnetizer)->alterables->values.get(3)) == (0))) goto or_event_1657_38_1_end;
        if (!((((Active*)foreach_instance_magnetizer)->alterables->values.get(5)) == (-1))) goto or_event_1657_38_1_end;
        if (!((((Active*)foreach_instance_magnetizer)->get_x()) < (((Active*)foreach_instance_magnetizer)->alterables->values.get(4)-((Active*)foreach_instance_magnetizer)->alterables->values.get(6)))) goto or_event_1657_38_1_end;
        or_result_1657_38 = true;
        or_temp_result_1657_38_1 = true;
        or_event_1657_38_1_end: ;
        if (!or_result_1657_38) goto or_final_or_event_1657_38_1_end;
        ((Active*)((Active*)foreach_instance_magnetizer))->alterables->values.set(5, 0-((Active*)foreach_instance_magnetizer)->alterables->values.get(5));
    }
    or_final_or_event_1657_38_1_end: ;
}
void Frames::event_func_9802()
{
    // event 1658_38
    {
        if (!(group_main_engine_1)) goto event_1658_38_end;
        if (((Active*)foreach_instance_magnetizer)->is_near_border(-100)) goto event_1658_38_end;
        if (!((((Active*)foreach_instance_magnetizer)->alterables->values.get(3)) == (0))) goto event_1658_38_end;
        ((Active*)((Active*)foreach_instance_magnetizer))->set_x(((Active*)foreach_instance_magnetizer)->get_x()+3*((Active*)foreach_instance_magnetizer)->alterables->values.get(5));
        ((Active*)((Active*)foreach_instance_magnetizer))->alterables->values.add(8, 1);
    }
    event_1658_38_end: ;
}
void Frames::event_func_9803()
{
    // event 1660_38
    {
        if (!(group_main_engine_1)) goto event_1660_38_end;
        if (!((((Active*)get_instance(enemymagnetizercrate_2316_instances))->get_x()) > (((Active*)foreach_instance_magnetizer)->get_x()-6))) goto event_1660_38_end;
        if (!((((Active*)get_instance(enemymagnetizercrate_2316_instances))->get_x()) < (((Active*)foreach_instance_magnetizer)->get_x()+6))) goto event_1660_38_end;
        if (!((((Active*)get_instance(enemymagnetizercrate_2316_instances))->get_y()) < (((Active*)foreach_instance_magnetizer)->get_y()+200))) goto event_1660_38_end;
        if (!((((Active*)get_instance(enemymagnetizercrate_2316_instances))->get_y()) > (((Active*)foreach_instance_magnetizer)->get_y()))) goto event_1660_38_end;
        if (!((((Active*)get_instance(enemymagnetizercrate_2316_instances))->alterables->values.get(0)) == (0))) goto event_1660_38_end;
        if (!((((Active*)foreach_instance_magnetizer)->alterables->values.get(3)) == (0))) goto event_1660_38_end;
        if (!((((Active*)foreach_instance_magnetizer)->alterables->values.get(8)) > (30))) goto event_1660_38_end;
        if (!((((Active*)foreach_instance_magnetizer)->alterables->values.get(10)) == (0))) goto event_1660_38_end;
        ((Active*)((Active*)foreach_instance_magnetizer))->alterables->values.add(3, 1);
        ((Active*)((Active*)foreach_instance_magnetizer))->alterables->values.set(8, 0);
    }
    event_1660_38_end: ;
}
void Frames::foreach_magnetizer_38()
{
    event_func_9801();
    event_func_9802();
    event_func_9803();
}
void Frames::event_func_9804()
{
    // event 1676_38
    {
        if (!(group_main_engine_1)) goto event_1676_38_end;
        FrameObject * fixed_test_1676_38_0 = get_object_from_fixed(((Active*)foreach_instance_mt2)->alterables->values.get(1));
        if (fixed_test_1676_38_0 == NULL) goto event_1676_38_end;
        enemymagnetizer_2315_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            if (!((*it) == fixed_test_1676_38_0)) it.deselect();
        }
        if (!enemymagnetizer_2315_instances.has_selection()) goto event_1676_38_end;
        ((Active*)((Active*)foreach_instance_mt2))->alterables->values.set(0, ((Active*)get_single(enemymagnetizer_2315_instances, default_active_instance))->alterables->values.get(3));
        ((Active*)((Active*)foreach_instance_mt2))->set_x(((Active*)get_single(enemymagnetizer_2315_instances, default_active_instance))->get_x());
        ((Active*)((Active*)foreach_instance_mt2))->set_y(((Active*)get_single(enemymagnetizer_2315_instances, default_active_instance))->get_y()+((Active*)get_single(enemymagnetizer_2315_instances, default_active_instance))->alterables->values.get(7));
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)foreach_instance_mt2)->alterables->values.get(2));
        }
    }
    event_1676_38_end: ;
}
void Frames::foreach_mt2_38()
{
    event_func_9804();
}
void Frames::event_func_9805()
{
    // event 1677_38
    {
        if (!(group_main_engine_1)) goto event_1677_38_end;
        FrameObject * fixed_test_1677_38_0 = get_object_from_fixed(((Active*)foreach_instance_mt3)->alterables->values.get(1));
        if (fixed_test_1677_38_0 == NULL) goto event_1677_38_end;
        enemymagnetizer_2315_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            if (!((*it) == fixed_test_1677_38_0)) it.deselect();
        }
        if (!enemymagnetizer_2315_instances.has_selection()) goto event_1677_38_end;
        {
            FrameObject * parent = ((Active*)get_single(enemymagnetizer_2315_instances));
            if (parent == NULL) goto pos_end_1677_38_1;
            ((Active*)foreach_instance_mt3)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1677_38_1: ;
        }
        ((Active*)((Active*)foreach_instance_mt3))->set_y_scale(get_max(0, ((Active*)get_single(enemymagnetizer_2315_instances, default_active_instance))->alterables->values.get(7)-7));
        ((Active*)((Active*)foreach_instance_mt3))->alterables->values.set(0, ((Active*)get_single(enemymagnetizer_2315_instances, default_active_instance))->alterables->values.get(3));
    }
    event_1677_38_end: ;
}
void Frames::foreach_mt3_38()
{
    event_func_9805();
}
void Frames::event_func_9806()
{
    // event 1689_38
    {
        if (!(group_main_engine_1)) goto event_1689_38_end;
        if (!((((Active*)foreach_instance_crate)->alterables->values.get(0)) == (1))) goto event_1689_38_end;
        FrameObject * fixed_test_1689_38_0 = get_object_from_fixed(((Active*)foreach_instance_crate)->alterables->values.get(1));
        if (fixed_test_1689_38_0 == NULL) goto event_1689_38_end;
        enemymagnetizerhand_2313_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizerhand_2313_instances); !it.end(); ++it) {
            if (!((*it) == fixed_test_1689_38_0)) it.deselect();
        }
        if (!enemymagnetizerhand_2313_instances.has_selection()) goto event_1689_38_end;
        ((Active*)((Active*)foreach_instance_crate))->set_x(((Active*)get_single(enemymagnetizerhand_2313_instances, default_active_instance))->get_x()+((Active*)foreach_instance_crate)->alterables->values.get(4));
        ((Active*)((Active*)foreach_instance_crate))->set_y(((Active*)get_single(enemymagnetizerhand_2313_instances, default_active_instance))->get_action_y()+((Active*)foreach_instance_crate)->alterables->values.get(2));
        ((Active*)((Active*)foreach_instance_crate))->alterables->values.set(5, ((Active*)get_single(enemymagnetizerhand_2313_instances, default_active_instance))->alterables->values.get(2));
        ((Active*)((Active*)foreach_instance_crate))->alterables->values.set(7, 3);
    }
    event_1689_38_end: ;
}
void Frames::foreach_crate_38()
{
    event_func_9806();
}
void Frames::event_func_9807()
{
    // event 1576_38
    {
        if (!(group_main_engine_1)) goto event_1576_38_end;
        enemylimiter_367_instances.clear_selection();
        for (ObjectIterator it(enemylimiter_367_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)foreach_instance_ch1)->get_x()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)foreach_instance_ch1)->get_x()+40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)foreach_instance_ch1)->get_box_index(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)foreach_instance_ch1)->get_box_index(3)))) { it.deselect(); continue; }
        }
        if (!enemylimiter_367_instances.has_selection()) goto event_1576_38_end;
        ((Active*)((Active*)foreach_instance_ch1))->alterables->values.set(1, 0);
    }
    event_1576_38_end: ;
}
void Frames::foreach_ch1_38()
{
    event_func_9807();
}
void Frames::event_func_9808()
{
    // event 1577_38
    {
        if (!(group_main_engine_1)) goto event_1577_38_end;
        enemylimiter_367_instances.clear_selection();
        for (ObjectIterator it(enemylimiter_367_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)foreach_instance_ch2)->get_x()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)foreach_instance_ch2)->get_x()+40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)foreach_instance_ch2)->get_box_index(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)foreach_instance_ch2)->get_box_index(3)))) { it.deselect(); continue; }
        }
        if (!enemylimiter_367_instances.has_selection()) goto event_1577_38_end;
        ((Active*)((Active*)foreach_instance_ch2))->alterables->values.set(1, 0);
    }
    event_1577_38_end: ;
}
void Frames::foreach_ch2_38()
{
    event_func_9808();
}
void Frames::event_func_9809()
{
    // event 546_38
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_546_38_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_546_38_end;
        FrameObject * single_instance_546_38_0; single_instance_546_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_546_38_0 == NULL)
                    single_instance_546_38_0 = new_obj;
            }
        }
        if (single_instance_546_38_0 == NULL) {
            single_instance_546_38_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_546_38_0->destroy();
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
                loop_spawndebris_38();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_546_38_end: ;
}
void Frames::event_func_9810()
{
    // event 560_38
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_560_38_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_560_38_end;
        if (!((global_values->get(1)) == (5))) goto event_560_38_end;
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
                loop_weaponpause_38();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(231, 32): 'functionmusic_231_instances', (232, 32): 'queuemusic_232_instances', (133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_560_38_end: ;
}
void Frames::event_func_9811()
{
    // event 564_38
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_564_38_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_564_38_end;
        FrameObject * single_instance_564_38_0; single_instance_564_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_564_38_0 == NULL)
                    single_instance_564_38_0 = new_obj;
            }
        }
        if (single_instance_564_38_0 == NULL) {
            single_instance_564_38_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_564_38_0->destroy();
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
                loop_spawndebris_38();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_564_38_end: ;
}
void Frames::event_func_9812()
{
    // event 579_38
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_579_38_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_579_38_end;
        if (!((global_values->get(1)) == (5))) goto event_579_38_end;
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
                loop_weaponpause_38();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_579_38_end: ;
}
void Frames::event_func_9813()
{
    // event 701_38
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_701_38_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_701_38_end;
        FrameObject * single_instance_701_38_0; single_instance_701_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_701_38_0 == NULL)
                    single_instance_701_38_0 = new_obj;
            }
        }
        if (single_instance_701_38_0 == NULL) {
            single_instance_701_38_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_701_38_0->destroy();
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
                loop_spawndebris_38();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_701_38_end: ;
}
void Frames::event_func_9814()
{
    // event 1510_38
    {
        if (!(group_main_engine_1)) goto event_1510_38_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1510_38_end;
        if (not_always_1510_38 > loop_count) {
            not_always_1510_38 = loop_count + 2;
            goto event_1510_38_end;
        }
        not_always_1510_38 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 90);
        }
    }
    event_1510_38_end: ;
}
void Frames::event_func_9815()
{
    // event 1511_38
    {
        if (!(group_main_engine_1)) goto event_1511_38_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1511_38_end;
        if (not_always_1511_38 > loop_count) {
            not_always_1511_38 = loop_count + 2;
            goto event_1511_38_end;
        }
        not_always_1511_38 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 270);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1511_38_end: ;
}
void Frames::event_func_9816()
{
    // event 1543_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1)) goto event_1543_38_end;
        qualifier_23.clear_selection();
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) <= (0))) { it.deselect(); continue; }
        }
        if (!qualifier_23.has_selection()) goto event_1543_38_end;
        playersensortopbig_412_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, qualifier_23)) goto event_1543_38_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) > (0))) goto event_1543_38_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1543_38_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (41))) goto event_1543_38_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_1543_38_end;
        media.play_id(SOUND_CAROL_WALL_2_33, -1, 1);
    }
    event_1543_38_end: ;
}
void Frames::event_func_9817()
{
    // event 1544_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1)) goto event_1544_38_end;
        qualifier_23.clear_selection();
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) <= (0))) { it.deselect(); continue; }
        }
        if (!qualifier_23.has_selection()) goto event_1544_38_end;
        playersensortopbig_412_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, qualifier_23)) goto event_1544_38_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) > (0))) goto event_1544_38_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1544_38_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_1544_38_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 41);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(qualifier_23, default_active_instance))->get_y()+32);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_single(qualifier_23, default_active_instance))->get_x());
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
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
        // {(1283, 2): 'gimmickhangingmovingsensor_1190_instances', (758, 2): 'gimmickhangingidlesensor_758_instances', (1581, 2): 'gimmickhangingmovingsensor_1190_instances', (1263, 2): 'gimmickhangingmovingsensor2_1263_instances', (412, 2): 'playersensortopbig_412_instances', (2324, 2): 'gimmicksbbarmask_2324_instances', (3131, 2): 'gimmickhangingmovingsensor_1190_instances', (3287, 2): 'gimmickbgbarmask_3287_instances', (2874, 2): 'gimmickwaterlevelmask1_2874_instances', (1977, 2): 'gimmickhangingmovingsensor_1977_instances', (1190, 2): 'gimmickhangingmovingsensor_1190_instances', (1273, 2): 'gimmickhangingidleswitch_1273_instances', (1988, 2): 'gimmickhangingidleballoon_1988_instances', (1275, 2): 'gimmickhangingidlemover_1275_instances', (32814, 2): 'qualifier_23', (2875, 2): 'gimmickwaterlevelmask2_2875_instances', (3850, 2): 'gimmickhangingidlesensor_758_instances'}
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(25, 0);
    }
    event_1544_38_end: ;
}
void Frames::event_func_9818()
{
    // event 1545_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1)) goto event_1545_38_end;
        qualifier_23.clear_selection();
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) <= (0))) { it.deselect(); continue; }
        }
        if (!qualifier_23.has_selection()) goto event_1545_38_end;
        playersensortopbig_412_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, qualifier_23)) goto event_1545_38_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) > (0))) goto event_1545_38_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (41))) goto event_1545_38_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_1545_38_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 41);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(qualifier_23, default_active_instance))->get_y()+32);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_single(qualifier_23, default_active_instance))->get_x());
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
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
        // {(1283, 2): 'gimmickhangingmovingsensor_1190_instances', (758, 2): 'gimmickhangingidlesensor_758_instances', (1581, 2): 'gimmickhangingmovingsensor_1190_instances', (1263, 2): 'gimmickhangingmovingsensor2_1263_instances', (412, 2): 'playersensortopbig_412_instances', (2324, 2): 'gimmicksbbarmask_2324_instances', (3131, 2): 'gimmickhangingmovingsensor_1190_instances', (3287, 2): 'gimmickbgbarmask_3287_instances', (2874, 2): 'gimmickwaterlevelmask1_2874_instances', (1977, 2): 'gimmickhangingmovingsensor_1977_instances', (1190, 2): 'gimmickhangingmovingsensor_1190_instances', (1273, 2): 'gimmickhangingidleswitch_1273_instances', (1988, 2): 'gimmickhangingidleballoon_1988_instances', (1275, 2): 'gimmickhangingidlemover_1275_instances', (32814, 2): 'qualifier_23', (2875, 2): 'gimmickwaterlevelmask2_2875_instances', (3850, 2): 'gimmickhangingidlesensor_758_instances'}
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1545_38_end: ;
}
void Frames::event_func_9819()
{
    // event 1557_38
    {
        if (!(group_main_engine_1)) goto event_1557_38_end;
        gimmickcannonbase_2212_instances.clear_selection();
        for (ObjectIterator it(gimmickcannonbase_2212_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (30))) { it.deselect(); continue; }
        }
        if (!gimmickcannonbase_2212_instances.has_selection()) goto event_1557_38_end;
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        for (ObjectIterator it(gimmickcannonbase_2212_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        FrameObject * single_instance_1557_38_0; single_instance_1557_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickcannonbase_2212_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1557_38_0 == NULL)
                    single_instance_1557_38_0 = new_obj;
            }
        }
        if (single_instance_1557_38_0 == NULL) {
            single_instance_1557_38_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1557_38_0->destroy();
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
                loop_spawndebris_38();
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
    event_1557_38_end: ;
}
void Frames::event_func_9820()
{
    // event 1571_38
    {
        if (!(group_main_engine_1)) goto event_1571_38_end;
        if (!((((Active*)get_instance(switchplatform_2113_instances))->alterables->values.get(1)) > (0))) goto event_1571_38_end;
        if (!((((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.get(25)) == (0))) goto event_1571_38_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, switchplatform_2113_instances)) goto event_1571_38_end;
        if (!((((Active*)get_instance(switchdoor_756_instances))->alterables->values.get(0)) == (((Active*)get_instance(switchplatform_2113_instances))->alterables->values.get(2)))) goto event_1571_38_end;
        ((Active*)get_instance(switchplatform_2113_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(switchplatform_2113_instances))->alterables->values.set(1, get_max(((Active*)get_instance(switchplatform_2113_instances))->alterables->values.get(1)-0.25, 0));
        ((Active*)get_instance(switchdoor_756_instances))->set_y(((Active*)get_instance(switchdoor_756_instances))->get_y()+1);
        ((Active*)get_instance(switchdoor_756_instances))->alterables->values.add(2, -1);
    }
    event_1571_38_end: ;
}
void Frames::event_func_9821()
{
    // event 1572_38
    {
        if (!(group_main_engine_1)) goto event_1572_38_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (1))) goto event_1572_38_end;
        if (!((((Active*)get_instance(switchplatform_2113_instances))->alterables->values.get(1)) > (0))) goto event_1572_38_end;
        if (!((((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.get(25)) == (0))) goto event_1572_38_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, switchplatform_2113_instances)) goto event_1572_38_end;
        if (!((((Active*)get_instance(switchdoor_756_instances))->alterables->values.get(0)) == (((Active*)get_instance(switchplatform_2113_instances))->alterables->values.get(2)))) goto event_1572_38_end;
        ((Active*)get_instance(switchplatform_2113_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(switchplatform_2113_instances))->alterables->values.set(1, get_max(((Active*)get_instance(switchplatform_2113_instances))->alterables->values.get(1)-0.25, 0));
        ((Active*)get_instance(switchdoor_756_instances))->set_y(((Active*)get_instance(switchdoor_756_instances))->get_y()+1);
        ((Active*)get_instance(switchdoor_756_instances))->alterables->values.add(2, -1);
    }
    event_1572_38_end: ;
}
void Frames::event_func_9822()
{
    // event 1575_38
    {
        if (!(group_main_engine_1)) goto event_1575_38_end;
        gimmickchainwallmaskup_2322_instances.clear_selection();
        for (ObjectIterator it(gimmickchainwallmaskup_2322_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1));
        }
        gimmickchainwallmaskdown_2320_instances.clear_selection();
        for (ObjectIterator it(gimmickchainwallmaskdown_2320_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(gimmickchainwallmaskup_2322_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, -3);
        }
        for (ObjectIterator it(gimmickchainwallmaskdown_2320_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 3);
        }
        gimmickchainwallup_2306_instances.clear_selection();
        for (ObjectIterator it(gimmickchainwallup_2306_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmickchainwallmaskup_2322_instances, it.current_index));
            if (parent == NULL) goto pos_end_1575_38_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1575_38_0: ;
        }
        gimmickchainwalldown_2307_instances.clear_selection();
        for (ObjectIterator it(gimmickchainwalldown_2307_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmickchainwallmaskdown_2320_instances, it.current_index));
            if (parent == NULL) goto pos_end_1575_38_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1575_38_1: ;
        }
        levelscrollingchainup_2303_instances.clear_selection();
        for (ObjectIterator it(levelscrollingchainup_2303_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0)+64-(global_values->get_int(3)*3)%MathHelper()%64);
        }
        levelscrollingchaindown_2304_instances.clear_selection();
        for (ObjectIterator it(levelscrollingchaindown_2304_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0)+(global_values->get_int(3)*3)%MathHelper()%64);
        }
        {
            SavedSelection extra_gimmickchainwallmaskup_2322_instances(gimmickchainwallmaskup_2322_instances);
            for (SavedIterator selected(extra_gimmickchainwallmaskup_2322_instances); !selected.end(); ++selected) {
                foreach_instance_ch1 = ((Active*)*selected);
                foreach_ch1_38();
            }
        }
        {
            SavedSelection extra_gimmickchainwallmaskdown_2320_instances(gimmickchainwallmaskdown_2320_instances);
            for (SavedIterator selected(extra_gimmickchainwallmaskdown_2320_instances); !selected.end(); ++selected) {
                foreach_instance_ch2 = ((Active*)*selected);
                foreach_ch2_38();
            }
        }
    }
    event_1575_38_end: ;
}
void Frames::event_func_9823()
{
    // event 1578_38
    {
        if (!(group_main_engine_1)) goto event_1578_38_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickchainwallmaskup_2322_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickchainwallmaskup_2322_instances)) goto event_1578_38_end;
        if (!((((Active*)get_instance(playersensorbottombig_414_instances))->get_x()) < (((Active*)get_single(gimmickchainwallmaskup_2322_instances, default_active_instance))->get_x()))) goto event_1578_38_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1578_38_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(1, -2);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
    }
    event_1578_38_end: ;
}
void Frames::event_func_9824()
{
    // event 1579_38
    {
        if (!(group_main_engine_1)) goto event_1579_38_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickchainwallmaskup_2322_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickchainwallmaskup_2322_instances)) goto event_1579_38_end;
        if (!((((Active*)get_instance(playersensorbottombig_414_instances))->get_x()) >= (((Active*)get_single(gimmickchainwallmaskup_2322_instances, default_active_instance))->get_x()))) goto event_1579_38_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1579_38_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(1, 2);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
    }
    event_1579_38_end: ;
}
void Frames::event_func_9825()
{
    // event 1580_38
    {
        if (!(group_main_engine_1)) goto event_1580_38_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickchainwallmaskdown_2320_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickchainwallmaskdown_2320_instances)) goto event_1580_38_end;
        if (!((((Active*)get_instance(playersensorbottombig_414_instances))->get_x()) < (((Active*)get_single(gimmickchainwallmaskdown_2320_instances, default_active_instance))->get_x()))) goto event_1580_38_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1580_38_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(1, -2);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
    }
    event_1580_38_end: ;
}
void Frames::event_func_9826()
{
    // event 1581_38
    {
        if (!(group_main_engine_1)) goto event_1581_38_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickchainwallmaskdown_2320_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickchainwallmaskdown_2320_instances)) goto event_1581_38_end;
        if (!((((Active*)get_instance(playersensorbottombig_414_instances))->get_x()) >= (((Active*)get_single(gimmickchainwallmaskdown_2320_instances, default_active_instance))->get_x()))) goto event_1581_38_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1581_38_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(1, 2);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
    }
    event_1581_38_end: ;
}
void Frames::event_func_9827()
{
    // event 1583_38
    {
        if (!(group_main_engine_1)) goto event_1583_38_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickchainwallmaskup_2322_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickchainwallmaskup_2322_instances)) goto event_1583_38_end;
        if (!((((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.get(25)) == (1))) goto event_1583_38_end;
        ((Counter*)get_instance(guirings_127_instances))->set(0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 9);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 0);
    }
    event_1583_38_end: ;
}
void Frames::event_func_9828()
{
    // event 1586_38
    {
        if (!(group_main_engine_1)) goto event_1586_38_end;
        gimmicksbbar_2323_instances.clear_selection();
        for (ObjectIterator it(gimmicksbbar_2323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (180))) { it.deselect(); continue; }
        }
        if (!gimmicksbbar_2323_instances.has_selection()) goto event_1586_38_end;
        for (ObjectIterator it(gimmicksbbar_2323_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
    }
    event_1586_38_end: ;
}
void Frames::event_func_9829()
{
    // event 1587_38
    {
        if (!(group_main_engine_1)) goto event_1587_38_end;
        gimmicksbbar_2323_instances.clear_selection();
        for (ObjectIterator it(gimmicksbbar_2323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (180))) { it.deselect(); continue; }
        }
        if (!gimmicksbbar_2323_instances.has_selection()) goto event_1587_38_end;
        for (ObjectIterator it(gimmicksbbar_2323_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(4-1);
            ((Active*)*it)->move_back();
        }
    }
    event_1587_38_end: ;
}
void Frames::event_func_9830()
{
    // event 1588_38
    {
        if (!(group_main_engine_1)) goto event_1588_38_end;
        gimmicksbbarmask_2324_instances.clear_selection();
        for (ObjectIterator it(gimmicksbbarmask_2324_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (180))) { it.deselect(); continue; }
        }
        if (!gimmicksbbarmask_2324_instances.has_selection()) goto event_1588_38_end;
        for (ObjectIterator it(gimmicksbbarmask_2324_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
    }
    event_1588_38_end: ;
}
void Frames::event_func_9831()
{
    // event 1589_38
    {
        if (!(group_main_engine_1)) goto event_1589_38_end;
        gimmicksbbarmask_2324_instances.clear_selection();
        for (ObjectIterator it(gimmicksbbarmask_2324_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (180))) { it.deselect(); continue; }
        }
        if (!gimmicksbbarmask_2324_instances.has_selection()) goto event_1589_38_end;
        for (ObjectIterator it(gimmicksbbarmask_2324_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(4-1);
        }
    }
    event_1589_38_end: ;
}
void Frames::event_func_9832()
{
    // event 1590_38
    {
        if (!(group_main_engine_1)) goto event_1590_38_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (41))) goto event_1590_38_end;
        qualifier_23.clear_selection();
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) > (0))) { it.deselect(); continue; }
        }
        if (!qualifier_23.has_selection()) goto event_1590_38_end;
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(17, 1);
        }
    }
    event_1590_38_end: ;
}
void Frames::event_func_9833()
{
    // event 1591_38
    {
        if (!(group_main_engine_1)) goto event_1591_38_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (41))) goto event_1591_38_end;
        {
            double check_value = 0;
            qualifier_23.clear_selection();
            for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(16) == check_value)) it.deselect();
            }
        }
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(17, 40);
        }
    }
    event_1591_38_end: ;
}
void Frames::event_func_9834()
{
    // event 1592_38
    {
        if (!(group_main_engine_1)) goto event_1592_38_end;
        gimmicksbbarmask_2324_instances.clear_selection();
        for (ObjectIterator it(gimmicksbbarmask_2324_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (180))) { it.deselect(); continue; }
        }
        if (!gimmicksbbarmask_2324_instances.has_selection()) goto event_1592_38_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        // icache destruction
        gimmickbgbarmask_3287_instances.clear_selection();
        gimmickhangingidleswitch_1273_instances.clear_selection();
        gimmickwaterlevelmask2_2875_instances.clear_selection();
        gimmickhangingidlemover_1275_instances.clear_selection();
        gimmickhangingmovingsensor_1977_instances.clear_selection();
        gimmickwaterlevelmask1_2874_instances.clear_selection();
        gimmickhangingidlesensor_758_instances.clear_selection();
        gimmickhangingidleballoon_1988_instances.clear_selection();
        gimmickhangingmovingsensor_1190_instances.clear_selection();
        gimmickhangingmovingsensor2_1263_instances.clear_selection();
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 0);
        }
    }
    event_1592_38_end: ;
}
void Frames::event_func_9835()
{
    // event 1594_38
    {
        if (!(group_main_engine_1)) goto event_1594_38_end;
        gimmickcrusherchain_2305_instances.clear_selection();
        for (ObjectIterator it(gimmickcrusherchain_2305_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gimmickcrusherplatform_2321_instances, it.current_index));
            if (parent == NULL) goto pos_end_1594_38_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1594_38_0: ;
        }
        gimmickcrusherplatform_2321_instances.clear_selection();
        for (ObjectIterator it(gimmickcrusherplatform_2321_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/5)%MathHelper()%8);
        }
    }
    event_1594_38_end: ;
}
void Frames::event_func_9836()
{
    // event 1595_38
    {
        if (!(group_main_engine_1)) goto event_1595_38_end;
        gimmickcrusherplatform_2321_instances.clear_selection();
        for (ObjectIterator it(gimmickcrusherplatform_2321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickcrusherplatform_2321_instances.has_selection()) goto event_1595_38_end;
        for (ObjectIterator it(gimmickcrusherplatform_2321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-2);
        }
    }
    event_1595_38_end: ;
}
void Frames::event_func_9837()
{
    // event 1596_38
    {
        if (!(group_main_engine_1)) goto event_1596_38_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1596_38_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) >= (0))) goto event_1596_38_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickcrusherplatform_2321_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickcrusherplatform_2321_instances)) goto event_1596_38_end;
        for (ObjectIterator it(gimmickcrusherplatform_2321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickcrusherplatform_2321_instances.has_selection()) goto event_1596_38_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.sub(24, 2);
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
        // {(2321, 2): 'gimmickcrusherplatform_2321_instances', (414, 2): 'playersensorbottombig_414_instances'}
    }
    event_1596_38_end: ;
}
void Frames::event_func_9838()
{
    // event 1598_38
    {
        if (!(group_main_engine_1)) goto event_1598_38_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickcrusherplatform_2321_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickcrusherplatform_2321_instances)) goto event_1598_38_end;
        if (!(((Active*)get_instance(playersensortopbig_412_instances))->overlaps_background())) goto event_1598_38_end;
        ((Counter*)get_instance(guirings_127_instances))->set(0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 9);
    }
    event_1598_38_end: ;
}
void Frames::event_func_9839()
{
    // event 1599_38
    {
        if (!(group_main_engine_1)) goto event_1599_38_end;
        gimmickcrusherplatform_2321_instances.clear_selection();
        for (ObjectIterator it(gimmickcrusherplatform_2321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-48))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+48))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-(((Active*)get_single(gimmickcrusherplatform_2321_instances, default_active_instance))->alterables->values.get(0)-((Active*)get_single(gimmickcrusherplatform_2321_instances, default_active_instance))->get_y())-40))) { it.deselect(); continue; }
        }
        if (!gimmickcrusherplatform_2321_instances.has_selection()) goto event_1599_38_end;
        for (ObjectIterator it(gimmickcrusherplatform_2321_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 2);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1599_38_end: ;
}
void Frames::event_func_9840()
{
    // event 1600_38
    {
        if (!(group_main_engine_1)) goto event_1600_38_end;
        gimmickcrusherplatform_2321_instances.clear_selection();
        for (ObjectIterator it(gimmickcrusherplatform_2321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
        }
        if (!gimmickcrusherplatform_2321_instances.has_selection()) goto event_1600_38_end;
        for (ObjectIterator it(gimmickcrusherplatform_2321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(1, 0.25);
        }
    }
    event_1600_38_end: ;
}
void Frames::event_func_9841()
{
    // event 1601_38
    {
        if (!(group_main_engine_1)) goto event_1601_38_end;
        gimmickcrusherplatform_2321_instances.clear_selection();
        breakablefloor1_1775_instances.clear_selection();
        if (!check_overlap(gimmickcrusherplatform_2321_instances, breakablefloor1_1775_instances)) goto event_1601_38_end;
        for (ObjectIterator it(gimmickcrusherplatform_2321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
        }
        if (!gimmickcrusherplatform_2321_instances.has_selection()) goto event_1601_38_end;
        for (ObjectIterator it(breakablefloor1_1775_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1601_38_end: ;
}
void Frames::event_func_9842()
{
    // event 1602_38
    {
        if (!(group_main_engine_1)) goto event_1602_38_end;
        gimmickcrusherplatform_2321_instances.clear_selection();
        breakablefloor2_1776_instances.clear_selection();
        if (!check_overlap(gimmickcrusherplatform_2321_instances, breakablefloor2_1776_instances)) goto event_1602_38_end;
        for (ObjectIterator it(gimmickcrusherplatform_2321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
        }
        if (!gimmickcrusherplatform_2321_instances.has_selection()) goto event_1602_38_end;
        for (ObjectIterator it(breakablefloor2_1776_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1602_38_end: ;
}
void Frames::event_func_9843()
{
    // event 1603_38
    {
        if (!(group_main_engine_1)) goto event_1603_38_end;
        gimmickcrusherplatform_2321_instances.clear_selection();
        for (ObjectIterator it(gimmickcrusherplatform_2321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(gimmickcrusherplatform_2321_instances, default_active_instance))->alterables->values.get(0)))) { it.deselect(); continue; }
        }
        if (!gimmickcrusherplatform_2321_instances.has_selection()) goto event_1603_38_end;
        for (ObjectIterator it(gimmickcrusherplatform_2321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0));
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
        for (ObjectIterator it(gimmickcrusherplatform_2321_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
        media.play_id(SOUND_MINESTEEL_75, -1, 1);
        for (ObjectIterator it(gimmickcrusherplatform_2321_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1603_38_end: ;
}
void Frames::event_func_9844()
{
    // event 1604_38
    {
        if (!(group_main_engine_1)) goto event_1604_38_end;
        gimmickcrusherplatform_2321_instances.clear_selection();
        for (ObjectIterator it(gimmickcrusherplatform_2321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (2))) { it.deselect(); continue; }
        }
        if (!gimmickcrusherplatform_2321_instances.has_selection()) goto event_1604_38_end;
        for (ObjectIterator it(gimmickcrusherplatform_2321_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
    }
    event_1604_38_end: ;
}
void Frames::event_func_9845()
{
    // event 1605_38
    {
        if (!(group_main_engine_1)) goto event_1605_38_end;
        gimmickcrusherplatform_2321_instances.clear_selection();
        for (ObjectIterator it(gimmickcrusherplatform_2321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (60))) { it.deselect(); continue; }
        }
        if (!gimmickcrusherplatform_2321_instances.has_selection()) goto event_1605_38_end;
        for (ObjectIterator it(gimmickcrusherplatform_2321_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
    }
    event_1605_38_end: ;
}
void Frames::event_func_9846()
{
    // event 1606_38
    {
        if (!(group_main_engine_1)) goto event_1606_38_end;
        gimmickcrusherplatform_2321_instances.clear_selection();
        for (ObjectIterator it(gimmickcrusherplatform_2321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!gimmickcrusherplatform_2321_instances.has_selection()) goto event_1606_38_end;
        if (!check_not_overlap(gimmickcrusherplatform_2321_instances, player_406_instances)) goto event_1606_38_end;
        for (ObjectIterator it(gimmickcrusherplatform_2321_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1606_38_end: ;
}
void Frames::event_func_9847()
{
    // event 1607_38
    {
        if (!(group_main_engine_1)) goto event_1607_38_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) == (0))) goto event_1607_38_end;
        playersensortopbig_412_instances.clear_selection();
        gimmickcrusherplatform_2321_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, gimmickcrusherplatform_2321_instances)) goto event_1607_38_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 15);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
    }
    event_1607_38_end: ;
}
void Frames::event_func_9848()
{
    // event 1617_38
    {
        if (!(group_main_engine_1)) goto event_1617_38_end;
        levelsbmovingblock1_2325_instances.clear_selection();
        for (ObjectIterator it(levelsbmovingblock1_2325_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!levelsbmovingblock1_2325_instances.has_selection()) goto event_1617_38_end;
        for (ObjectIterator it(levelsbmovingblock1_2325_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+0.25, 15));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1617_38_end: ;
}
void Frames::event_func_9849()
{
    // event 1618_38
    {
        if (!(group_main_engine_1)) goto event_1618_38_end;
        levelsbmovingblock1_2325_instances.clear_selection();
        for (ObjectIterator it(levelsbmovingblock1_2325_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!levelsbmovingblock1_2325_instances.has_selection()) goto event_1618_38_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1618_38_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, levelsbmovingblock1_2325_instances)) goto event_1618_38_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(24, ((Active*)get_single(levelsbmovingblock1_2325_instances, default_active_instance))->alterables->values.get(0));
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
        // {(414, 2): 'playersensorbottombig_414_instances', (2325, 2): 'levelsbmovingblock1_2325_instances'}
    }
    event_1618_38_end: ;
}
void Frames::event_func_9850()
{
    // event 1619_38
    {
        if (!(group_main_engine_1)) goto event_1619_38_end;
        levelsbmovingblock1_2325_instances.clear_selection();
        for (ObjectIterator it(levelsbmovingblock1_2325_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!levelsbmovingblock1_2325_instances.has_selection()) goto event_1619_38_end;
        breakablefloor2_1776_instances.clear_selection();
        if (!check_overlap(levelsbmovingblock1_2325_instances, breakablefloor2_1776_instances)) goto event_1619_38_end;
        for (ObjectIterator it(breakablefloor2_1776_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1619_38_end: ;
}
void Frames::event_func_9851()
{
    // event 1620_38
    {
        if (!(group_main_engine_1)) goto event_1620_38_end;
        levelsbmovingblock1_2325_instances.clear_selection();
        for (ObjectIterator it(levelsbmovingblock1_2325_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!levelsbmovingblock1_2325_instances.has_selection()) goto event_1620_38_end;
        breakablefloor1_1775_instances.clear_selection();
        if (!check_overlap(levelsbmovingblock1_2325_instances, breakablefloor1_1775_instances)) goto event_1620_38_end;
        for (ObjectIterator it(breakablefloor1_1775_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1620_38_end: ;
}
void Frames::event_func_9852()
{
    // event 1621_38
    {
        if (!(group_main_engine_1)) goto event_1621_38_end;
        levelsbmovingblock1_2325_instances.clear_selection();
        for (ObjectIterator it(levelsbmovingblock1_2325_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!levelsbmovingblock1_2325_instances.has_selection()) goto event_1621_38_end;
        for (ObjectIterator it(levelsbmovingblock1_2325_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
        }
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
    }
    event_1621_38_end: ;
}
void Frames::event_func_9853()
{
    // event 1650_38
    bool or_result_1650_38 = false;
    bool or_temp_result_1650_38_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1650_38_0_end;
        enemydrone_2237_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemydrone_2237_instances.has_selection()) goto or_event_1650_38_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemydrone_2237_instances, qualifier_7)) goto or_event_1650_38_0_end;
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemydrone_2237_instances.has_selection()) goto or_event_1650_38_0_end;
        or_result_1650_38 = true;
        or_temp_result_1650_38_0 = true;
    }
    or_event_1650_38_0_end: ;
    qualifier_7.clear_saved_selection();
    enemydrone_2237_instances.clear_saved_selection();
    if (or_temp_result_1650_38_0) {
        qualifier_7.save_selection();
        enemydrone_2237_instances.save_selection();
    }
    // event 1650_38
    bool or_temp_result_1650_38_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1650_38_1_end;
        enemydrone_2237_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemydrone_2237_instances.has_selection()) goto or_event_1650_38_1_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemydrone_2237_instances, qualifier_8)) goto or_event_1650_38_1_end;
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemydrone_2237_instances.has_selection()) goto or_event_1650_38_1_end;
        or_result_1650_38 = true;
        or_temp_result_1650_38_1 = true;
    }
    or_event_1650_38_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1650_38_1) {
        enemydrone_2237_instances.save_selection();
        qualifier_8.save_selection();
    }
    // event 1650_38
    bool or_temp_result_1650_38_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1650_38_2_end;
        enemydrone_2237_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2237_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemydrone_2237_instances.has_selection()) goto or_event_1650_38_2_end;
        or_result_1650_38 = true;
        or_temp_result_1650_38_2 = true;
        or_event_1650_38_2_end: ;
        if (or_temp_result_1650_38_2) {
            enemydrone_2237_instances.save_selection();
        }
        if (!or_result_1650_38) goto or_final_or_event_1650_38_2_end;
        qualifier_8.empty_selection();
        enemydrone_2237_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1650_38_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1650_38_0 || or_temp_result_1650_38_1 || or_temp_result_1650_38_2) {
            enemydrone_2237_instances.restore_selection();
        }
        if (or_temp_result_1650_38_1) {
            qualifier_8.restore_selection();
        }
        FrameObject * single_instance_1650_38_0; single_instance_1650_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemydrone_2237_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1650_38_0 == NULL)
                    single_instance_1650_38_0 = new_obj;
            }
        }
        if (single_instance_1650_38_0 == NULL) {
            single_instance_1650_38_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1650_38_0->destroy();
        }
        FrameObject * single_instance_1650_38_1; single_instance_1650_38_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemydrone_2237_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1650_38_1 == NULL)
                    single_instance_1650_38_1 = new_obj;
            }
        }
        if (single_instance_1650_38_1 == NULL) {
            single_instance_1650_38_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1650_38_1->destroy();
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
                loop_spawndebris_38();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2668, 2): 'levelfireplatform1_2668_instances', (374, 2): 'laddertop_374_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1834, 2): 'leveltrolleyplatform2_1834_instances', (2132, 2): 'hazardspikesright_580_instances', (4021, 2): 'hazardspikesright2_4021_instances', (3356, 2): 'objectswitchblock2_3356_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (976, 2): 'spiraltunnelmask_976_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (1783, 2): 'levelferriswheel4_1783_instances', (772, 2): 'switchdoor2_772_instances', (1893, 2): 'bossgate_1893_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (2129, 2): 'hazardspikesup_577_instances', (1403, 2): 'levelfloatingplatform2_1403_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (850, 2): 'levelcrusher1_850_instances', (2985, 2): 'active_2985_instances', (2740, 2): 'levelspinplatform_2740_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (831, 2): 'breakableaquabrick2_831_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (401, 2): 'mastergroupsa_401_instances', (1277, 2): 'levellayer015_1277_instances', (1780, 2): 'levelferriswheel1_1780_instances', (857, 2): 'slimefloor_857_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2292, 2): 'gimmickswingplatform_786_instances', (1872, 2): 'layer0loop3_1872_instances', (1975, 2): 'turningspring_1975_instances', (3470, 2): 'airlock4_3470_instances', (2211, 2): 'levelsbplatform3_2211_instances', (3348, 2): 'bgloop2_3348_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3558, 2): 'fdplatform_3558_instances', (2980, 2): 'pllayer11_2980_instances', (1505, 2): 'breakableruins_1200_instances', (968, 2): 'hazardspikesup_577_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (1833, 2): 'leveltrolleyplatform_1833_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (2289, 2): 'sbloop7_2289_instances', (2131, 2): 'hazardspikesleft_579_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (1763, 2): 'breakablewall_1763_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1010, 2): 'switchdoor_756_instances', (2900, 2): 'bosstbplatform_2900_instances', (2987, 2): 'pllayer12_2987_instances', (1210, 2): 'hazardspikesright_580_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (2871, 2): 'tbpipeloop10_2871_instances', (3142, 2): 'hazardspikesleft_579_instances', (674, 2): 'levelaxelplatform1_674_instances', (429, 2): 'gimmickbridgelog_429_instances', (2318, 2): 'breakablefloor2_1776_instances', (455, 2): 'redspringupright_455_instances', (2354, 2): 'gimmickbridgelog_429_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (2032, 2): 'breakablefloor2_1776_instances', (762, 2): 'aquabrickplatform_762_instances', (2739, 2): 'levelpistonplatform1_2739_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (2284, 2): 'pushableblock4_2284_instances', (1101, 2): 'levellayer115_1101_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (1414, 2): 'gimmickelevator2_1414_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'hslayer0pipe_3954_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1431, 2): 'levelhandcar_1431_instances', (2106, 2): 'shipplatform1_2106_instances', (3832, 2): 'customtile18_3832_instances', (1887, 2): 'layer0block_1887_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1012, 2): 'levellayer115_365_instances', (3838, 2): 'customtile24_3838_instances', (1877, 2): 'largecolumn2_1877_instances', (3664, 2): 'fdlooplayer15_3664_instances', (3347, 2): 'bgloop1_3347_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (2113, 2): 'switchplatform_2113_instances', (2472, 2): 'levelicebarrier_2472_instances', (1202, 2): 'digspothole_1202_instances', (3337, 2): 'levelcrankferris_3337_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (1254, 2): 'levellayer02_1254_instances', (2478, 2): 'gimmickflyingleafplatformmask_2478_instances', (3589, 2): 'objectbiglift_3589_instances', (3180, 2): 'levelhideoutplatform1_3180_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (3057, 2): 'objectvanishingblock_3057_instances', (851, 2): 'levelcrusher2_851_instances', (344, 2): 'monitorwatershield_344_instances', (1209, 2): 'hazardspikesleft_579_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (2224, 2): 'sbloop1_2224_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (2030, 2): 'carouselplatform_2030_instances', (3141, 2): 'hazardspikesup_577_instances', (1784, 2): 'hazardspikesup_577_instances', (2317, 2): 'breakablefloor1_1775_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2108, 2): 'shipplatform3_2108_instances', (761, 2): 'breakableaquabrick_761_instances', (32782, 2): 'qualifier_7', (1740, 2): 'gimmickrollingarchbase_1740_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (4233, 2): 'floorcandle2_4233_instances', (3824, 2): 'customtile10_3824_instances', (2237, 2): 'enemydrone_2237_instances', (2823, 2): 'gimmickcrankplatformtop1_2823_instances', (3830, 2): 'customtile16_3830_instances', (3656, 2): 'fdlooplayer02_3656_instances', (958, 2): 'levelmovingplatform2_958_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (1421, 2): 'gimmickrisingswing_1421_instances', (3662, 2): 'fdlooplayer04_3662_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (790, 2): 'levelcrusher1_790_instances', (826, 2): 'levellayer1loop03_826_instances', (1011, 2): 'levellayer1loop03_826_instances', (2470, 2): 'hazardspikesright_580_instances', (3837, 2): 'customtile23_3837_instances', (3060, 2): 'gimmickbreakoutplatform_3060_instances', (458, 2): 'redspringright_458_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (756, 2): 'switchdoor_756_instances', (1980, 2): 'levelmovingplatform1_1980_instances', (2845, 2): 'tbpipeloop9_2845_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (675, 2): 'levelaxelplatform2_675_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (542, 2): 'levelfloatingplatform_542_instances', (578, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (3948, 2): 'hslayer1pipe_3948_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3360, 2): 'objecttransporter_3360_instances', (3816, 2): 'customtile2_3816_instances', (1871, 2): 'ramp2_1871_instances', (1522, 2): 'levelrmplatform_1522_instances', (3857, 2): 'levelmovingplatform2_958_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (1503, 2): 'levellayer117_1503_instances', (2107, 2): 'shipplatform2_2107_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3489, 2): 'pressuredoor3_3489_instances', (776, 2): 'hazardspikesright_580_instances', (3654, 2): 'fdlooplayer03_3654_instances', (3839, 2): 'customtile25_3839_instances', (1028, 2): 'pushableblock2_1028_instances', (2830, 2): 'tbpipeloop4_2830_instances', (967, 2): 'levelmovingplatform3_967_instances', (424, 2): 'monitorrings_424_instances', (460, 2): 'redspringdown_460_instances', (2462, 2): 'jcloop4_2462_instances', (3829, 2): 'customtile15_3829_instances', (957, 2): 'levelvalleyplatform1_957_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (450, 2): 'yellowspringupright_450_instances', (3968, 2): 'gimmickstarportrailplatform2_3968_instances', (3303, 2): 'levelglacierplatform2_3303_instances', (3661, 2): 'fdlooplayer14_3661_instances', (2879, 2): 'hazardspikesdown_578_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (2824, 2): 'gimmickcrankplatformtop2_2824_instances', (1025, 2): 'breakablerock2_1025_instances', (457, 2): 'redspringup_457_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (1436, 2): 'rmalternatepath_1436_instances', (2031, 2): 'breakablefloor1_1775_instances', (1524, 2): 'switchdoor_756_instances', (341, 2): 'monitorcrystals_341_instances', (1969, 2): 'levelwaterplatform_1969_instances', (1760, 2): 'layer1loop_1760_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (2221, 2): 'breakablefloor2_1776_instances', (32783, 2): 'qualifier_8', (3743, 2): 'fdlasertunnelplatform_3743_instances', (1188, 2): 'hazardspikesup_577_instances', (942, 2): 'minibossbarrier_942_instances', (2053, 2): 'planeplatform_2053_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (978, 2): 'hazardspikesdown_578_instances', (3831, 2): 'customtile17_3831_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (774, 2): 'hazardspikesdown_578_instances', (452, 2): 'yellowspringright_452_instances', (3821, 2): 'customtile7_3821_instances', (3663, 2): 'fdlooplayer05_3663_instances', (1266, 2): 'minibossgolempiece1_1266_instances', (862, 2): 'levelaxelplatform3_862_instances', (688, 2): 'gimmickcollapsingplatformleftbrick02_688_instances', (2332, 2): 'crystalplatform_2332_instances', (2690, 2): 'airventplatform_2690_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2829, 2): 'tbpipeloop3_2829_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (459, 2): 'redspringleft_459_instances', (2778, 2): 'playerblocker_2778_instances', (2461, 2): 'jcloop1_2461_instances', (1796, 2): 'gimmickdragontunnelmask2_1796_instances', (449, 2): 'yellowspringupleft_449_instances', (1428, 2): 'levelfloatingplatform3_1428_instances', (2288, 2): 'active4_2288_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'ramp1_1884_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1961, 2): 'layer0loop5_1961_instances', (1781, 2): 'levelferriswheel2_1781_instances', (3851, 2): 'objectspiketrap_3851_instances', (1752, 2): 'goldplatform3_1752_instances', (3841, 2): 'customtile27_3841_instances', (2669, 2): 'levellift_2669_instances', (1758, 2): 'layer0loop2_1758_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2982, 2): 'pllayer02_2982_instances', (2440, 2): 'levelcreekplatform_2440_instances', (1775, 2): 'breakablefloor1_1775_instances', (1513, 2): 'gimmickrollingplatformcave_1513_instances', (1268, 2): 'minibossgolem_1268_instances', (1022, 2): 'spinninglogmask_1022_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1187, 2): 'gimmickrollingplatform_1187_instances', (2831, 2): 'tbpipeloop6_2831_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (2463, 2): 'jcloop2_2463_instances', (773, 2): 'hazardspikesup_577_instances', (1048, 2): 'levelfloatingplatform_1048_instances', (451, 2): 'yellowspringup_451_instances', (1071, 2): 'switchdoor_756_instances', (2770, 2): 'hazardfloortrap_2770_instances', (405, 2): 'playeractionvaluesb_405_instances', (1265, 2): 'minibossgolempiece2_1265_instances', (861, 2): 'slimeraft_861_instances', (2376, 2): 'gimmickleafplatform2_2376_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (1420, 2): 'levelmovingplatform01_1420_instances', (2280, 2): 'levelballtunnel2_2280_instances', (1876, 2): 'largecolumn_1876_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (2112, 2): 'switchdoor_756_instances', (1795, 2): 'gimmickdragontunnelmask1_1795_instances', (3336, 2): 'bgplatform1_3336_instances', (3966, 2): 'gimmickrebounderend_3966_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (1750, 2): 'goldplatform1_1750_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (3834, 2): 'customtile20_3834_instances', (1208, 2): 'hazardspikesdown_578_instances', (3010, 2): 'breakableplrock_3010_instances', (3815, 2): 'customtile1_3815_instances', (3553, 2): 'corkscrewdoor_3553_instances', (1014, 2): 'levellayer016_1014_instances', (3349, 2): 'bgloop3_3349_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (825, 2): 'objectspinningbeam_825_instances', (979, 2): 'hazardspikesright_580_instances', (1757, 2): 'layer0loop_1757_instances', (1250, 2): 'levellayer1loop01_1250_instances', (846, 2): 'levelaxelplatform1_674_instances', (2981, 2): 'pllayer01_2981_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (969, 2): 'breakablerock_969_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (2691, 2): 'hazardspikesup_577_instances', (1257, 2): 'levellayer0loop04_1015_instances', (2036, 2): 'scrollingfloor_2036_instances', (346, 2): 'monitormetalshield_346_instances', (1412, 2): 'active_1412_instances', (2375, 2): 'gimmickleafplatform1_2375_instances', (1955, 2): 'keyboard_1955_instances', (2226, 2): 'sbloop3_2226_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (2033, 2): 'bossgate_1893_instances', (3836, 2): 'customtile22_3836_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (1409, 2): 'bossclawbase_1409_instances', (3555, 2): 'levelfdpushplatform_3555_instances', (2285, 2): 'active_2285_instances', (3826, 2): 'customtile12_3826_instances', (1200, 2): 'breakableruins_1200_instances', (2844, 2): 'tbpipeloop8_2844_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (3658, 2): 'fdlooplayer01_3658_instances', (3745, 2): 'hazardspikesleft_579_instances', (786, 2): 'gimmickswingplatform_786_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (3833, 2): 'customtile19_3833_instances', (2308, 2): 'bosscrystalspire_2308_instances', (855, 2): 'levelaxelplatform2_675_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (425, 2): 'monitorinvincibility_425_instances', (1982, 2): 'levelmovingplatform2_958_instances', (3856, 2): 'levelmovingplatform1_3856_instances', (1776, 2): 'breakablefloor2_1776_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (3129, 2): 'hazardspikesdown_578_instances', (1860, 2): 'gimmickdragontunnel1_1860_instances', (2761, 2): 'levelfireplatform2_2761_instances', (3985, 2): 'levelmovingplatform1_3856_instances', (2035, 2): 'gimmickelevator_2035_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (2287, 2): 'active3_2287_instances', (3828, 2): 'customtile14_3828_instances', (2225, 2): 'sbloop2_2225_instances', (3967, 2): 'gimmickstarportrailplatform_3967_instances', (3818, 2): 'customtile4_3818_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (1751, 2): 'goldplatform2_1751_instances', (2109, 2): 'levelsbplatform1_2109_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2468, 2): 'hazardspikesdown_578_instances', (3835, 2): 'customtile21_3835_instances', (2826, 2): 'tbpipeloop2_2826_instances', (456, 2): 'redspringupleft_456_instances', (1583, 2): 'spikeceiling_1583_instances', (2878, 2): 'hazardspikesright_580_instances', (1015, 2): 'levellayer0loop04_1015_instances', (3825, 2): 'customtile11_3825_instances', (1782, 2): 'levelferriswheel3_1782_instances', (1251, 2): 'levellayer1loop02_1251_instances', (847, 2): 'levelaxelplatform2_675_instances', (3657, 2): 'fdlooplayer13_3657_instances', (427, 2): 'monitor1up_427_instances', (3443, 2): 'gimmickdownhillplatform_3443_instances', (2220, 2): 'breakablefloor1_1775_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (582, 2): 'monitorbomb_582_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (757, 2): 'jellyspring_757_instances', (1520, 2): 'levellayer1loop2_1520_instances', (3942, 2): 'levelstarportplatform_3942_instances', (1981, 2): 'escalatorright_1981_instances', (3820, 2): 'customtile6_3820_instances', (2130, 2): 'hazardspikesdown_578_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (3335, 2): 'bosshatchdoor_3335_instances', (2828, 2): 'tbpipeloop7_2828_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (1594, 2): 'minibossbonegolempiece5_1594_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (3827, 2): 'customtile13_3827_instances', (3003, 2): 'levellagoonplatform2_3003_instances', (3274, 2): 'levelglacierplatform1_3274_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3817, 2): 'customtile3_3817_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (2993, 2): 'gimmickbowarrowplatform_2993_instances', (454, 2): 'yellowspringdown_454_instances', (823, 2): 'aquabrickplatform_762_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2990, 2): 'levellagoonplatform1_2990_instances', (1960, 2): 'layer0loop4_1960_instances', (2738, 2): 'levelfireplatform1_2668_instances', (2825, 2): 'tbpipeloop1_2825_instances', (2877, 2): 'hazardspikesleft_579_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1966, 2): 'escalatorleft_1966_instances', (1029, 2): 'waterfalllog_1029_instances', (3840, 2): 'customtile26_3840_instances'}
    }
    or_final_or_event_1650_38_2_end: ;
}
void Frames::event_func_9854()
{
    // event 1654_38
    {
        if (!(group_main_engine_1)) goto event_1654_38_end;
        {
            enemymagnetizer_2315_instances.clear_selection();
            SavedSelection extra_enemymagnetizer_2315_instances(enemymagnetizer_2315_instances);
            for (SavedIterator selected(extra_enemymagnetizer_2315_instances); !selected.end(); ++selected) {
                foreach_instance_magnetizer = ((Active*)*selected);
                foreach_magnetizer_38();
            }
        }
        {
            {
                foreach_instance_crate = ((Active*)get_instance(enemymagnetizercrate_2316_instances));
                foreach_crate_38();
            }
        }
        {
            enemymagnetizerhand_2313_instances.clear_selection();
            SavedSelection extra_enemymagnetizerhand_2313_instances(enemymagnetizerhand_2313_instances);
            for (SavedIterator selected(extra_enemymagnetizerhand_2313_instances); !selected.end(); ++selected) {
                foreach_instance_mt2 = ((Active*)*selected);
                foreach_mt2_38();
            }
        }
        {
            enemymagnetizerline_2314_instances.clear_selection();
            SavedSelection extra_enemymagnetizerline_2314_instances(enemymagnetizerline_2314_instances);
            for (SavedIterator selected(extra_enemymagnetizerline_2314_instances); !selected.end(); ++selected) {
                foreach_instance_mt3 = ((Active*)*selected);
                foreach_mt3_38();
            }
        }
    }
    event_1654_38_end: ;
}
void Frames::event_func_9855()
{
    // event 1655_38
    {
        if (!(group_main_engine_1)) goto event_1655_38_end;
        enemymagnetizer_2315_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(0)) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2315_instances.has_selection()) goto event_1655_38_end;
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1655_38_end: ;
}
void Frames::event_func_9856()
{
    // event 1656_38
    {
        if (!(group_main_engine_1)) goto event_1656_38_end;
        enemymagnetizer_2315_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2315_instances.has_selection()) goto event_1656_38_end;
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1656_38_end: ;
}
void Frames::event_func_9857()
{
    // event 1659_38
    bool or_result_1659_38 = false;
    bool or_temp_result_1659_38_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1659_38_0_end;
        enemymagnetizer_2315_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (192))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2315_instances.has_selection()) goto or_event_1659_38_0_end;
        or_result_1659_38 = true;
        or_temp_result_1659_38_0 = true;
    }
    or_event_1659_38_0_end: ;
    enemymagnetizer_2315_instances.clear_saved_selection();
    if (or_temp_result_1659_38_0) {
        enemymagnetizer_2315_instances.save_selection();
    }
    // event 1659_38
    bool or_temp_result_1659_38_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1659_38_1_end;
        enemymagnetizer_2315_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_y()-200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2315_instances.has_selection()) goto or_event_1659_38_1_end;
        or_result_1659_38 = true;
        or_temp_result_1659_38_1 = true;
    }
    or_event_1659_38_1_end: ;
    if (or_temp_result_1659_38_1) {
        enemymagnetizer_2315_instances.save_selection();
    }
    // event 1659_38
    bool or_temp_result_1659_38_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1659_38_2_end;
        enemymagnetizer_2315_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (60))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2315_instances.has_selection()) goto or_event_1659_38_2_end;
        or_result_1659_38 = true;
        or_temp_result_1659_38_2 = true;
        or_event_1659_38_2_end: ;
        if (or_temp_result_1659_38_2) {
            enemymagnetizer_2315_instances.save_selection();
        }
        if (!or_result_1659_38) goto or_final_or_event_1659_38_2_end;
        enemymagnetizer_2315_instances.empty_selection();
        if (or_temp_result_1659_38_0 || or_temp_result_1659_38_1 || or_temp_result_1659_38_2) {
            enemymagnetizer_2315_instances.restore_selection();
        }
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(8, 0);
        }
    }
    or_final_or_event_1659_38_2_end: ;
}
void Frames::event_func_9858()
{
    // event 1661_38
    bool or_result_1661_38 = false;
    bool or_temp_result_1661_38_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1661_38_0_end;
        enemymagnetizer_2315_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2315_instances.has_selection()) goto or_event_1661_38_0_end;
        or_result_1661_38 = true;
        or_temp_result_1661_38_0 = true;
    }
    or_event_1661_38_0_end: ;
    enemymagnetizer_2315_instances.clear_saved_selection();
    if (or_temp_result_1661_38_0) {
        enemymagnetizer_2315_instances.save_selection();
    }
    // event 1661_38
    bool or_temp_result_1661_38_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1661_38_1_end;
        enemymagnetizer_2315_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (5))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2315_instances.has_selection()) goto or_event_1661_38_1_end;
        or_result_1661_38 = true;
        or_temp_result_1661_38_1 = true;
        or_event_1661_38_1_end: ;
        if (or_temp_result_1661_38_1) {
            enemymagnetizer_2315_instances.save_selection();
        }
        if (!or_result_1661_38) goto or_final_or_event_1661_38_1_end;
        enemymagnetizer_2315_instances.empty_selection();
        if (or_temp_result_1661_38_0 || or_temp_result_1661_38_1) {
            enemymagnetizer_2315_instances.restore_selection();
        }
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
    }
    or_final_or_event_1661_38_1_end: ;
}
void Frames::event_func_9859()
{
    // event 1662_38
    {
        if (!(group_main_engine_1)) goto event_1662_38_end;
        enemymagnetizer_2315_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2315_instances.has_selection()) goto event_1662_38_end;
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(8, 0);
        }
        media.play_id(SOUND_CABLE_LAUNCH_255, -1, 1);
    }
    event_1662_38_end: ;
}
void Frames::event_func_9860()
{
    // event 1663_38
    {
        if (!(group_main_engine_1)) goto event_1663_38_end;
        enemymagnetizer_2315_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2315_instances.has_selection()) goto event_1663_38_end;
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->alterables->values.set(3, 5);
        }
    }
    event_1663_38_end: ;
}
void Frames::event_func_9861()
{
    // event 1664_38
    {
        if (!(group_main_engine_1)) goto event_1664_38_end;
        enemymagnetizerhand_2313_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizerhand_2313_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!enemymagnetizerhand_2313_instances.has_selection()) goto event_1664_38_end;
        for (ObjectIterator it(enemymagnetizerhand_2313_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
    }
    event_1664_38_end: ;
}
void Frames::event_func_9862()
{
    // event 1665_38
    {
        if (!(group_main_engine_1)) goto event_1665_38_end;
        enemymagnetizer_2315_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (40))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2315_instances.has_selection()) goto event_1665_38_end;
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 4);
            ((Active*)*it)->alterables->values.set(8, 0);
        }
    }
    event_1665_38_end: ;
}
void Frames::event_func_9863()
{
    // event 1666_38
    {
        if (!(group_main_engine_1)) goto event_1666_38_end;
        enemymagnetizer_2315_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2315_instances.has_selection()) goto event_1666_38_end;
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 6);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(7)+8);
        }
    }
    event_1666_38_end: ;
}
void Frames::event_func_9864()
{
    // event 1667_38
    bool or_result_1667_38 = false;
    bool or_temp_result_1667_38_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1667_38_0_end;
        enemymagnetizer_2315_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2315_instances.has_selection()) goto or_event_1667_38_0_end;
        or_result_1667_38 = true;
        or_temp_result_1667_38_0 = true;
    }
    or_event_1667_38_0_end: ;
    enemymagnetizer_2315_instances.clear_saved_selection();
    if (or_temp_result_1667_38_0) {
        enemymagnetizer_2315_instances.save_selection();
    }
    // event 1667_38
    bool or_temp_result_1667_38_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1667_38_1_end;
        enemymagnetizer_2315_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2315_instances.has_selection()) goto or_event_1667_38_1_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemymagnetizer_2315_instances, qualifier_7)) goto or_event_1667_38_1_end;
        or_result_1667_38 = true;
        or_temp_result_1667_38_1 = true;
    }
    or_event_1667_38_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1667_38_1) {
        qualifier_7.save_selection();
        enemymagnetizer_2315_instances.save_selection();
    }
    // event 1667_38
    bool or_temp_result_1667_38_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1667_38_2_end;
        enemymagnetizer_2315_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2315_instances.has_selection()) goto or_event_1667_38_2_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemymagnetizer_2315_instances, qualifier_8)) goto or_event_1667_38_2_end;
        or_result_1667_38 = true;
        or_temp_result_1667_38_2 = true;
    }
    or_event_1667_38_2_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1667_38_2) {
        enemymagnetizer_2315_instances.save_selection();
        qualifier_8.save_selection();
    }
    // event 1667_38
    bool or_temp_result_1667_38_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1667_38_3_end;
        enemymagnetizer_2315_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (200))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2315_instances.has_selection()) goto or_event_1667_38_3_end;
        or_result_1667_38 = true;
        or_temp_result_1667_38_3 = true;
        or_event_1667_38_3_end: ;
        if (or_temp_result_1667_38_3) {
            enemymagnetizer_2315_instances.save_selection();
        }
        if (!or_result_1667_38) goto or_final_or_event_1667_38_3_end;
        enemymagnetizer_2315_instances.empty_selection();
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1667_38_0 || or_temp_result_1667_38_1 || or_temp_result_1667_38_2 || or_temp_result_1667_38_3) {
            enemymagnetizer_2315_instances.restore_selection();
        }
        if (or_temp_result_1667_38_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1667_38_2) {
            qualifier_8.restore_selection();
        }
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(9));
        }
    }
    or_final_or_event_1667_38_3_end: ;
}
void Frames::event_func_9865()
{
    // event 1668_38
    {
        if (!(group_main_engine_1)) goto event_1668_38_end;
        enemymagnetizer_2315_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2315_instances.has_selection()) goto event_1668_38_end;
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(9));
        }
    }
    event_1668_38_end: ;
}
void Frames::event_func_9866()
{
    // event 1669_38
    {
        if (!(group_main_engine_1)) goto event_1669_38_end;
        enemymagnetizerhand_2313_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizerhand_2313_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!enemymagnetizerhand_2313_instances.has_selection()) goto event_1669_38_end;
        enemymagnetizercrate_2316_instances.clear_selection();
        if (!check_overlap(enemymagnetizerhand_2313_instances, enemymagnetizercrate_2316_instances)) goto event_1669_38_end;
        if (!((((Active*)get_instance(enemymagnetizercrate_2316_instances))->alterables->values.get(0)) == (0))) goto event_1669_38_end;
        FrameObject * single_instance_1669_38_0; single_instance_1669_38_0 = pick_random(enemymagnetizercrate_2316_instances);
        if (single_instance_1669_38_0 == NULL) goto event_1669_38_end;
        ((Active*)((Active*)single_instance_1669_38_0))->alterables->values.set(1, ((Active*)get_single(enemymagnetizerhand_2313_instances))->get_fixed());
        for (ObjectIterator it(enemymagnetizerhand_2313_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
        }
        ((Active*)((Active*)single_instance_1669_38_0))->alterables->values.set(4, ((Active*)single_instance_1669_38_0)->get_x()-((Active*)get_single(enemymagnetizerhand_2313_instances, default_active_instance))->get_x());
        ((Active*)((Active*)single_instance_1669_38_0))->alterables->values.set(2, ((Active*)single_instance_1669_38_0)->get_y()-((Active*)get_single(enemymagnetizerhand_2313_instances, default_active_instance))->get_action_y());
        ((Active*)((Active*)single_instance_1669_38_0))->alterables->values.set(0, 1);
        ((Active*)((Active*)single_instance_1669_38_0))->alterables->values.set(5, 1);
    }
    event_1669_38_end: ;
}
void Frames::event_func_9867()
{
    // event 1670_38
    {
        if (!(group_main_engine_1)) goto event_1670_38_end;
        enemymagnetizer_2315_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2315_instances.has_selection()) goto event_1670_38_end;
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-6, 0));
        }
    }
    event_1670_38_end: ;
}
void Frames::event_func_9868()
{
    // event 1671_38
    {
        if (!(group_main_engine_1)) goto event_1671_38_end;
        enemymagnetizer_2315_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) <= (0))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2315_instances.has_selection()) goto event_1671_38_end;
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1671_38_end: ;
}
void Frames::event_func_9869()
{
    // event 1672_38
    {
        if (!(group_main_engine_1)) goto event_1672_38_end;
        enemymagnetizer_2315_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2315_instances.has_selection()) goto event_1672_38_end;
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(3, 6);
        }
    }
    event_1672_38_end: ;
}
void Frames::event_func_9870()
{
    // event 1673_38
    bool or_result_1673_38 = false;
    bool or_temp_result_1673_38_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1673_38_0_end;
        enemymagnetizer_2315_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2315_instances.has_selection()) goto or_event_1673_38_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemymagnetizer_2315_instances, qualifier_7)) goto or_event_1673_38_0_end;
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2315_instances.has_selection()) goto or_event_1673_38_0_end;
        or_result_1673_38 = true;
        or_temp_result_1673_38_0 = true;
    }
    or_event_1673_38_0_end: ;
    qualifier_7.clear_saved_selection();
    enemymagnetizer_2315_instances.clear_saved_selection();
    if (or_temp_result_1673_38_0) {
        qualifier_7.save_selection();
        enemymagnetizer_2315_instances.save_selection();
    }
    // event 1673_38
    bool or_temp_result_1673_38_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1673_38_1_end;
        enemymagnetizer_2315_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2315_instances.has_selection()) goto or_event_1673_38_1_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemymagnetizer_2315_instances, qualifier_8)) goto or_event_1673_38_1_end;
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2315_instances.has_selection()) goto or_event_1673_38_1_end;
        or_result_1673_38 = true;
        or_temp_result_1673_38_1 = true;
    }
    or_event_1673_38_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1673_38_1) {
        enemymagnetizer_2315_instances.save_selection();
        qualifier_8.save_selection();
    }
    // event 1673_38
    bool or_temp_result_1673_38_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1673_38_2_end;
        enemymagnetizer_2315_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2315_instances.has_selection()) goto or_event_1673_38_2_end;
        or_result_1673_38 = true;
        or_temp_result_1673_38_2 = true;
        or_event_1673_38_2_end: ;
        if (or_temp_result_1673_38_2) {
            enemymagnetizer_2315_instances.save_selection();
        }
        if (!or_result_1673_38) goto or_final_or_event_1673_38_2_end;
        enemymagnetizer_2315_instances.empty_selection();
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1673_38_0 || or_temp_result_1673_38_1 || or_temp_result_1673_38_2) {
            enemymagnetizer_2315_instances.restore_selection();
        }
        if (or_temp_result_1673_38_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1673_38_1) {
            qualifier_8.restore_selection();
        }
        FrameObject * single_instance_1673_38_0; single_instance_1673_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymagnetizer_2315_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1673_38_0 == NULL)
                    single_instance_1673_38_0 = new_obj;
            }
        }
        if (single_instance_1673_38_0 == NULL) {
            single_instance_1673_38_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1673_38_0->destroy();
        }
        FrameObject * single_instance_1673_38_1; single_instance_1673_38_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymagnetizer_2315_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1673_38_1 == NULL)
                    single_instance_1673_38_1 = new_obj;
            }
        }
        if (single_instance_1673_38_1 == NULL) {
            single_instance_1673_38_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1673_38_1->destroy();
        }
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        ((Active*)((Active*)single_instance_1673_38_0))->set_direction(4);
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_38();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2668, 2): 'levelfireplatform1_2668_instances', (374, 2): 'laddertop_374_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1834, 2): 'leveltrolleyplatform2_1834_instances', (2132, 2): 'hazardspikesright_580_instances', (4021, 2): 'hazardspikesright2_4021_instances', (3356, 2): 'objectswitchblock2_3356_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (976, 2): 'spiraltunnelmask_976_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (1783, 2): 'levelferriswheel4_1783_instances', (772, 2): 'switchdoor2_772_instances', (1893, 2): 'bossgate_1893_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (2129, 2): 'hazardspikesup_577_instances', (1403, 2): 'levelfloatingplatform2_1403_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (850, 2): 'levelcrusher1_850_instances', (2985, 2): 'active_2985_instances', (2740, 2): 'levelspinplatform_2740_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (831, 2): 'breakableaquabrick2_831_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (401, 2): 'mastergroupsa_401_instances', (1277, 2): 'levellayer015_1277_instances', (1780, 2): 'levelferriswheel1_1780_instances', (857, 2): 'slimefloor_857_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2292, 2): 'gimmickswingplatform_786_instances', (1872, 2): 'layer0loop3_1872_instances', (1975, 2): 'turningspring_1975_instances', (3470, 2): 'airlock4_3470_instances', (2211, 2): 'levelsbplatform3_2211_instances', (3348, 2): 'bgloop2_3348_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3558, 2): 'fdplatform_3558_instances', (2980, 2): 'pllayer11_2980_instances', (1505, 2): 'breakableruins_1200_instances', (968, 2): 'hazardspikesup_577_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (1833, 2): 'leveltrolleyplatform_1833_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (2289, 2): 'sbloop7_2289_instances', (2131, 2): 'hazardspikesleft_579_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (1763, 2): 'breakablewall_1763_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1010, 2): 'switchdoor_756_instances', (2900, 2): 'bosstbplatform_2900_instances', (2987, 2): 'pllayer12_2987_instances', (1210, 2): 'hazardspikesright_580_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (2871, 2): 'tbpipeloop10_2871_instances', (3142, 2): 'hazardspikesleft_579_instances', (674, 2): 'levelaxelplatform1_674_instances', (429, 2): 'gimmickbridgelog_429_instances', (2318, 2): 'breakablefloor2_1776_instances', (455, 2): 'redspringupright_455_instances', (2354, 2): 'gimmickbridgelog_429_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (2032, 2): 'breakablefloor2_1776_instances', (762, 2): 'aquabrickplatform_762_instances', (2739, 2): 'levelpistonplatform1_2739_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (2284, 2): 'pushableblock4_2284_instances', (1101, 2): 'levellayer115_1101_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (1414, 2): 'gimmickelevator2_1414_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'hslayer0pipe_3954_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1431, 2): 'levelhandcar_1431_instances', (2106, 2): 'shipplatform1_2106_instances', (3832, 2): 'customtile18_3832_instances', (1887, 2): 'layer0block_1887_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1012, 2): 'levellayer115_365_instances', (3838, 2): 'customtile24_3838_instances', (1877, 2): 'largecolumn2_1877_instances', (3664, 2): 'fdlooplayer15_3664_instances', (3347, 2): 'bgloop1_3347_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (2113, 2): 'switchplatform_2113_instances', (2472, 2): 'levelicebarrier_2472_instances', (1202, 2): 'digspothole_1202_instances', (3337, 2): 'levelcrankferris_3337_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (1254, 2): 'levellayer02_1254_instances', (2478, 2): 'gimmickflyingleafplatformmask_2478_instances', (3589, 2): 'objectbiglift_3589_instances', (3180, 2): 'levelhideoutplatform1_3180_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (3057, 2): 'objectvanishingblock_3057_instances', (851, 2): 'levelcrusher2_851_instances', (344, 2): 'monitorwatershield_344_instances', (1209, 2): 'hazardspikesleft_579_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (2224, 2): 'sbloop1_2224_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (2030, 2): 'carouselplatform_2030_instances', (3141, 2): 'hazardspikesup_577_instances', (1784, 2): 'hazardspikesup_577_instances', (2317, 2): 'breakablefloor1_1775_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2108, 2): 'shipplatform3_2108_instances', (761, 2): 'breakableaquabrick_761_instances', (32782, 2): 'qualifier_7', (1740, 2): 'gimmickrollingarchbase_1740_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (4233, 2): 'floorcandle2_4233_instances', (3824, 2): 'customtile10_3824_instances', (2823, 2): 'gimmickcrankplatformtop1_2823_instances', (3830, 2): 'customtile16_3830_instances', (3656, 2): 'fdlooplayer02_3656_instances', (958, 2): 'levelmovingplatform2_958_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (1421, 2): 'gimmickrisingswing_1421_instances', (3662, 2): 'fdlooplayer04_3662_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (790, 2): 'levelcrusher1_790_instances', (826, 2): 'levellayer1loop03_826_instances', (1011, 2): 'levellayer1loop03_826_instances', (2470, 2): 'hazardspikesright_580_instances', (3837, 2): 'customtile23_3837_instances', (3060, 2): 'gimmickbreakoutplatform_3060_instances', (458, 2): 'redspringright_458_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (756, 2): 'switchdoor_756_instances', (1980, 2): 'levelmovingplatform1_1980_instances', (2845, 2): 'tbpipeloop9_2845_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (675, 2): 'levelaxelplatform2_675_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (542, 2): 'levelfloatingplatform_542_instances', (578, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (3948, 2): 'hslayer1pipe_3948_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3360, 2): 'objecttransporter_3360_instances', (3816, 2): 'customtile2_3816_instances', (1871, 2): 'ramp2_1871_instances', (1522, 2): 'levelrmplatform_1522_instances', (3857, 2): 'levelmovingplatform2_958_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (1503, 2): 'levellayer117_1503_instances', (2107, 2): 'shipplatform2_2107_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3489, 2): 'pressuredoor3_3489_instances', (776, 2): 'hazardspikesright_580_instances', (3654, 2): 'fdlooplayer03_3654_instances', (3839, 2): 'customtile25_3839_instances', (1028, 2): 'pushableblock2_1028_instances', (2830, 2): 'tbpipeloop4_2830_instances', (967, 2): 'levelmovingplatform3_967_instances', (424, 2): 'monitorrings_424_instances', (460, 2): 'redspringdown_460_instances', (2462, 2): 'jcloop4_2462_instances', (3829, 2): 'customtile15_3829_instances', (957, 2): 'levelvalleyplatform1_957_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (450, 2): 'yellowspringupright_450_instances', (3968, 2): 'gimmickstarportrailplatform2_3968_instances', (3303, 2): 'levelglacierplatform2_3303_instances', (3661, 2): 'fdlooplayer14_3661_instances', (2879, 2): 'hazardspikesdown_578_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (2824, 2): 'gimmickcrankplatformtop2_2824_instances', (1025, 2): 'breakablerock2_1025_instances', (457, 2): 'redspringup_457_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (1436, 2): 'rmalternatepath_1436_instances', (2031, 2): 'breakablefloor1_1775_instances', (1524, 2): 'switchdoor_756_instances', (341, 2): 'monitorcrystals_341_instances', (1969, 2): 'levelwaterplatform_1969_instances', (1760, 2): 'layer1loop_1760_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (2221, 2): 'breakablefloor2_1776_instances', (32783, 2): 'qualifier_8', (3743, 2): 'fdlasertunnelplatform_3743_instances', (1188, 2): 'hazardspikesup_577_instances', (942, 2): 'minibossbarrier_942_instances', (2053, 2): 'planeplatform_2053_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (978, 2): 'hazardspikesdown_578_instances', (3831, 2): 'customtile17_3831_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (774, 2): 'hazardspikesdown_578_instances', (452, 2): 'yellowspringright_452_instances', (3821, 2): 'customtile7_3821_instances', (3663, 2): 'fdlooplayer05_3663_instances', (1266, 2): 'minibossgolempiece1_1266_instances', (862, 2): 'levelaxelplatform3_862_instances', (688, 2): 'gimmickcollapsingplatformleftbrick02_688_instances', (2332, 2): 'crystalplatform_2332_instances', (2690, 2): 'airventplatform_2690_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2829, 2): 'tbpipeloop3_2829_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (459, 2): 'redspringleft_459_instances', (2778, 2): 'playerblocker_2778_instances', (2461, 2): 'jcloop1_2461_instances', (1796, 2): 'gimmickdragontunnelmask2_1796_instances', (449, 2): 'yellowspringupleft_449_instances', (1428, 2): 'levelfloatingplatform3_1428_instances', (2288, 2): 'active4_2288_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'ramp1_1884_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1961, 2): 'layer0loop5_1961_instances', (1781, 2): 'levelferriswheel2_1781_instances', (3851, 2): 'objectspiketrap_3851_instances', (1752, 2): 'goldplatform3_1752_instances', (3841, 2): 'customtile27_3841_instances', (2669, 2): 'levellift_2669_instances', (1758, 2): 'layer0loop2_1758_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2982, 2): 'pllayer02_2982_instances', (2440, 2): 'levelcreekplatform_2440_instances', (1775, 2): 'breakablefloor1_1775_instances', (1513, 2): 'gimmickrollingplatformcave_1513_instances', (1268, 2): 'minibossgolem_1268_instances', (1022, 2): 'spinninglogmask_1022_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1187, 2): 'gimmickrollingplatform_1187_instances', (2831, 2): 'tbpipeloop6_2831_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (2463, 2): 'jcloop2_2463_instances', (773, 2): 'hazardspikesup_577_instances', (1048, 2): 'levelfloatingplatform_1048_instances', (451, 2): 'yellowspringup_451_instances', (1071, 2): 'switchdoor_756_instances', (2770, 2): 'hazardfloortrap_2770_instances', (405, 2): 'playeractionvaluesb_405_instances', (1265, 2): 'minibossgolempiece2_1265_instances', (861, 2): 'slimeraft_861_instances', (2376, 2): 'gimmickleafplatform2_2376_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (1420, 2): 'levelmovingplatform01_1420_instances', (2280, 2): 'levelballtunnel2_2280_instances', (1876, 2): 'largecolumn_1876_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (2112, 2): 'switchdoor_756_instances', (1795, 2): 'gimmickdragontunnelmask1_1795_instances', (3336, 2): 'bgplatform1_3336_instances', (3966, 2): 'gimmickrebounderend_3966_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (1750, 2): 'goldplatform1_1750_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (3834, 2): 'customtile20_3834_instances', (1208, 2): 'hazardspikesdown_578_instances', (3010, 2): 'breakableplrock_3010_instances', (3815, 2): 'customtile1_3815_instances', (3553, 2): 'corkscrewdoor_3553_instances', (1014, 2): 'levellayer016_1014_instances', (3349, 2): 'bgloop3_3349_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (825, 2): 'objectspinningbeam_825_instances', (979, 2): 'hazardspikesright_580_instances', (1757, 2): 'layer0loop_1757_instances', (1250, 2): 'levellayer1loop01_1250_instances', (846, 2): 'levelaxelplatform1_674_instances', (2981, 2): 'pllayer01_2981_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (969, 2): 'breakablerock_969_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (2691, 2): 'hazardspikesup_577_instances', (1257, 2): 'levellayer0loop04_1015_instances', (2036, 2): 'scrollingfloor_2036_instances', (346, 2): 'monitormetalshield_346_instances', (1412, 2): 'active_1412_instances', (2375, 2): 'gimmickleafplatform1_2375_instances', (1955, 2): 'keyboard_1955_instances', (2226, 2): 'sbloop3_2226_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (2033, 2): 'bossgate_1893_instances', (3836, 2): 'customtile22_3836_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (1409, 2): 'bossclawbase_1409_instances', (3555, 2): 'levelfdpushplatform_3555_instances', (2285, 2): 'active_2285_instances', (3826, 2): 'customtile12_3826_instances', (1200, 2): 'breakableruins_1200_instances', (2844, 2): 'tbpipeloop8_2844_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (3658, 2): 'fdlooplayer01_3658_instances', (3745, 2): 'hazardspikesleft_579_instances', (786, 2): 'gimmickswingplatform_786_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (3833, 2): 'customtile19_3833_instances', (2308, 2): 'bosscrystalspire_2308_instances', (855, 2): 'levelaxelplatform2_675_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (425, 2): 'monitorinvincibility_425_instances', (2315, 2): 'enemymagnetizer_2315_instances', (1982, 2): 'levelmovingplatform2_958_instances', (3856, 2): 'levelmovingplatform1_3856_instances', (1776, 2): 'breakablefloor2_1776_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (3129, 2): 'hazardspikesdown_578_instances', (1860, 2): 'gimmickdragontunnel1_1860_instances', (2761, 2): 'levelfireplatform2_2761_instances', (3985, 2): 'levelmovingplatform1_3856_instances', (2035, 2): 'gimmickelevator_2035_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (2287, 2): 'active3_2287_instances', (3828, 2): 'customtile14_3828_instances', (2225, 2): 'sbloop2_2225_instances', (3967, 2): 'gimmickstarportrailplatform_3967_instances', (3818, 2): 'customtile4_3818_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (1751, 2): 'goldplatform2_1751_instances', (2109, 2): 'levelsbplatform1_2109_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2468, 2): 'hazardspikesdown_578_instances', (3835, 2): 'customtile21_3835_instances', (2826, 2): 'tbpipeloop2_2826_instances', (456, 2): 'redspringupleft_456_instances', (1583, 2): 'spikeceiling_1583_instances', (2878, 2): 'hazardspikesright_580_instances', (1015, 2): 'levellayer0loop04_1015_instances', (3825, 2): 'customtile11_3825_instances', (1782, 2): 'levelferriswheel3_1782_instances', (1251, 2): 'levellayer1loop02_1251_instances', (847, 2): 'levelaxelplatform2_675_instances', (3657, 2): 'fdlooplayer13_3657_instances', (427, 2): 'monitor1up_427_instances', (3443, 2): 'gimmickdownhillplatform_3443_instances', (2220, 2): 'breakablefloor1_1775_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (582, 2): 'monitorbomb_582_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (757, 2): 'jellyspring_757_instances', (1520, 2): 'levellayer1loop2_1520_instances', (3942, 2): 'levelstarportplatform_3942_instances', (1981, 2): 'escalatorright_1981_instances', (3820, 2): 'customtile6_3820_instances', (2130, 2): 'hazardspikesdown_578_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (3335, 2): 'bosshatchdoor_3335_instances', (2828, 2): 'tbpipeloop7_2828_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (1594, 2): 'minibossbonegolempiece5_1594_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (3827, 2): 'customtile13_3827_instances', (3003, 2): 'levellagoonplatform2_3003_instances', (3274, 2): 'levelglacierplatform1_3274_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3817, 2): 'customtile3_3817_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (2993, 2): 'gimmickbowarrowplatform_2993_instances', (454, 2): 'yellowspringdown_454_instances', (823, 2): 'aquabrickplatform_762_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2990, 2): 'levellagoonplatform1_2990_instances', (1960, 2): 'layer0loop4_1960_instances', (2738, 2): 'levelfireplatform1_2668_instances', (2825, 2): 'tbpipeloop1_2825_instances', (2877, 2): 'hazardspikesleft_579_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1966, 2): 'escalatorleft_1966_instances', (1029, 2): 'waterfalllog_1029_instances', (3840, 2): 'customtile26_3840_instances'}
    }
    or_final_or_event_1673_38_2_end: ;
}
void Frames::event_func_9871()
{
    // event 1675_38
    {
        if (!(group_main_engine_1)) goto event_1675_38_end;
        enemymagnetizer_2315_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2315_instances.has_selection()) goto event_1675_38_end;
        for (ObjectIterator it(enemymagnetizer_2315_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1675_38_end: ;
}
void Frames::event_func_9872()
{
    // event 1678_38
    {
        if (!(group_main_engine_1)) goto event_1678_38_end;
        enemymagnetizerhand_2313_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizerhand_2313_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (3))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(0)) { it.deselect(); continue; }
        }
        if (!enemymagnetizerhand_2313_instances.has_selection()) goto event_1678_38_end;
        for (ObjectIterator it(enemymagnetizerhand_2313_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1678_38_end: ;
}
void Frames::event_func_9873()
{
    // event 1679_38
    {
        if (!(group_main_engine_1)) goto event_1679_38_end;
        enemymagnetizerhand_2313_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizerhand_2313_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!enemymagnetizerhand_2313_instances.has_selection()) goto event_1679_38_end;
        for (ObjectIterator it(enemymagnetizerhand_2313_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1679_38_end: ;
}
void Frames::event_func_9874()
{
    // event 1680_38
    {
        if (!(group_main_engine_1)) goto event_1680_38_end;
        enemymagnetizerhand_2313_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizerhand_2313_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(8)) { it.deselect(); continue; }
        }
        if (!enemymagnetizerhand_2313_instances.has_selection()) goto event_1680_38_end;
        for (ObjectIterator it(enemymagnetizerhand_2313_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1680_38_end: ;
}
void Frames::event_func_9875()
{
    // event 1681_38
    {
        if (!(group_main_engine_1)) goto event_1681_38_end;
        enemymagnetizerline_2314_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizerline_2314_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (3))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(0)) { it.deselect(); continue; }
        }
        if (!enemymagnetizerline_2314_instances.has_selection()) goto event_1681_38_end;
        for (ObjectIterator it(enemymagnetizerline_2314_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1681_38_end: ;
}
void Frames::event_func_9876()
{
    // event 1682_38
    {
        if (!(group_main_engine_1)) goto event_1682_38_end;
        enemymagnetizerline_2314_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizerline_2314_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(8)) { it.deselect(); continue; }
        }
        if (!enemymagnetizerline_2314_instances.has_selection()) goto event_1682_38_end;
        for (ObjectIterator it(enemymagnetizerline_2314_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1682_38_end: ;
}
void Frames::event_func_9877()
{
    // event 1683_38
    {
        if (!(group_main_engine_1)) goto event_1683_38_end;
        enemymagnetizerhand_2313_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizerhand_2313_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!enemymagnetizerhand_2313_instances.has_selection()) goto event_1683_38_end;
        for (ObjectIterator it(enemymagnetizerhand_2313_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
    }
    event_1683_38_end: ;
}
void Frames::event_func_9878()
{
    // event 1684_38
    {
        if (!(group_main_engine_1)) goto event_1684_38_end;
        enemymagnetizerline_2314_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizerline_2314_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!enemymagnetizerline_2314_instances.has_selection()) goto event_1684_38_end;
        for (ObjectIterator it(enemymagnetizerline_2314_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(2, 1);
        }
    }
    event_1684_38_end: ;
}
void Frames::event_func_9879()
{
    // event 1685_38
    {
        if (!(group_main_engine_1)) goto event_1685_38_end;
        enemymagnetizerhand_2313_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizerhand_2313_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!enemymagnetizerhand_2313_instances.has_selection()) goto event_1685_38_end;
        for (ObjectIterator it(enemymagnetizerhand_2313_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1685_38_end: ;
}
void Frames::event_func_9880()
{
    // event 1686_38
    {
        if (!(group_main_engine_1)) goto event_1686_38_end;
        enemymagnetizerline_2314_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizerline_2314_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!enemymagnetizerline_2314_instances.has_selection()) goto event_1686_38_end;
        for (ObjectIterator it(enemymagnetizerline_2314_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1686_38_end: ;
}
void Frames::event_func_9881()
{
    // event 1687_38
    {
        if (!(group_main_engine_1)) goto event_1687_38_end;
        enemymagnetizerhand_2313_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemymagnetizerhand_2313_instances, playercharactersensor_400_instances)) goto event_1687_38_end;
        for (ObjectIterator it(enemymagnetizerhand_2313_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!enemymagnetizerhand_2313_instances.has_selection()) goto event_1687_38_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1687_38_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (3))) goto event_1687_38_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1687_38_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
    }
    event_1687_38_end: ;
}
void Frames::event_func_9882()
{
    // event 1688_38
    {
        if (!(group_main_engine_1)) goto event_1688_38_end;
        enemymagnetizerline_2314_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemymagnetizerline_2314_instances, playercharactersensor_400_instances)) goto event_1688_38_end;
        for (ObjectIterator it(enemymagnetizerline_2314_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!enemymagnetizerline_2314_instances.has_selection()) goto event_1688_38_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1688_38_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (3))) goto event_1688_38_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1688_38_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
    }
    event_1688_38_end: ;
}
void Frames::event_func_9883()
{
    // event 1690_38
    {
        if (!(group_main_engine_1)) goto event_1690_38_end;
        if (!((((Active*)get_instance(enemymagnetizercrate_2316_instances))->alterables->values.get(0)) == (1))) goto event_1690_38_end;
        ((Active*)get_instance(enemymagnetizercrate_2316_instances))->alterables->values.sub(7, 1);
    }
    event_1690_38_end: ;
}
void Frames::event_func_9884()
{
    // event 1691_38
    bool or_result_1691_38 = false;
    bool or_temp_result_1691_38_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1691_38_0_end;
        enemymagnetizercrate_2316_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizercrate_2316_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!enemymagnetizercrate_2316_instances.has_selection()) goto or_event_1691_38_0_end;
        or_result_1691_38 = true;
        or_temp_result_1691_38_0 = true;
    }
    or_event_1691_38_0_end: ;
    enemymagnetizercrate_2316_instances.clear_saved_selection();
    if (or_temp_result_1691_38_0) {
        enemymagnetizercrate_2316_instances.save_selection();
    }
    // event 1691_38
    bool or_temp_result_1691_38_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1691_38_1_end;
        enemymagnetizercrate_2316_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizercrate_2316_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) <= (0))) { it.deselect(); continue; }
        }
        if (!enemymagnetizercrate_2316_instances.has_selection()) goto or_event_1691_38_1_end;
        or_result_1691_38 = true;
        or_temp_result_1691_38_1 = true;
        or_event_1691_38_1_end: ;
        if (or_temp_result_1691_38_1) {
            enemymagnetizercrate_2316_instances.save_selection();
        }
        if (!or_result_1691_38) goto or_final_or_event_1691_38_1_end;
        enemymagnetizercrate_2316_instances.empty_selection();
        if (or_temp_result_1691_38_0 || or_temp_result_1691_38_1) {
            enemymagnetizercrate_2316_instances.restore_selection();
        }
        for (ObjectIterator it(enemymagnetizercrate_2316_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 2);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(7, 3);
        }
    }
    or_final_or_event_1691_38_1_end: ;
}
void Frames::event_func_9885()
{
    // event 1692_38
    {
        if (!(group_main_engine_1)) goto event_1692_38_end;
        if (((Active*)get_instance(enemymagnetizercrate_2316_instances))->is_near_border(-120)) goto event_1692_38_end;
        if (!((((Active*)get_instance(enemymagnetizercrate_2316_instances))->alterables->values.get(0)) == (2))) goto event_1692_38_end;
        ((Active*)get_instance(enemymagnetizercrate_2316_instances))->set_y(((Active*)get_instance(enemymagnetizercrate_2316_instances))->get_y()+((Active*)get_instance(enemymagnetizercrate_2316_instances))->alterables->values.get(3));
        ((Active*)get_instance(enemymagnetizercrate_2316_instances))->alterables->values.set(3, get_min(((Active*)get_instance(enemymagnetizercrate_2316_instances))->alterables->values.get(3)+0.2, 12));
    }
    event_1692_38_end: ;
}
void Frames::event_func_9886()
{
    // event 1693_38
    bool or_result_1693_38 = false;
    bool or_temp_result_1693_38_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1693_38_0_end;
        enemymagnetizercrate_2316_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizercrate_2316_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemymagnetizercrate_2316_instances.has_selection()) goto or_event_1693_38_0_end;
        or_result_1693_38 = true;
        or_temp_result_1693_38_0 = true;
    }
    or_event_1693_38_0_end: ;
    enemymagnetizercrate_2316_instances.clear_saved_selection();
    if (or_temp_result_1693_38_0) {
        enemymagnetizercrate_2316_instances.save_selection();
    }
    // event 1693_38
    bool or_temp_result_1693_38_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1693_38_1_end;
        enemymagnetizercrate_2316_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizercrate_2316_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!enemymagnetizercrate_2316_instances.has_selection()) goto or_event_1693_38_1_end;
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
        enemytotematic_3126_instances.clear_selection();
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
        gimmickcannonbase_2212_instances.clear_selection();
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
        enemyrocketpunchershield_3185_instances.clear_selection();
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
        if (!check_overlap(enemymagnetizercrate_2316_instances, qualifier_7)) goto or_event_1693_38_1_end;
        or_result_1693_38 = true;
        or_temp_result_1693_38_1 = true;
    }
    or_event_1693_38_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1693_38_1) {
        qualifier_7.save_selection();
    }
    // event 1693_38
    bool or_temp_result_1693_38_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1693_38_2_end;
        enemymagnetizercrate_2316_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizercrate_2316_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!enemymagnetizercrate_2316_instances.has_selection()) goto or_event_1693_38_2_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemymagnetizercrate_2316_instances, qualifier_8)) goto or_event_1693_38_2_end;
        or_result_1693_38 = true;
        or_temp_result_1693_38_2 = true;
        or_event_1693_38_2_end: ;
        qualifier_8.clear_saved_selection();
        if (or_temp_result_1693_38_2) {
            enemymagnetizercrate_2316_instances.save_selection();
            qualifier_8.save_selection();
        }
        if (!or_result_1693_38) goto or_final_or_event_1693_38_2_end;
        enemymagnetizercrate_2316_instances.empty_selection();
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1693_38_0 || or_temp_result_1693_38_2) {
            enemymagnetizercrate_2316_instances.restore_selection();
        }
        if (or_temp_result_1693_38_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1693_38_2) {
            qualifier_8.restore_selection();
        }
        for (ObjectIterator it(enemymagnetizercrate_2316_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        media.play_id(SOUND_BOOSTBLOCK_163, -1, 1);
    }
    or_final_or_event_1693_38_2_end: ;
}
