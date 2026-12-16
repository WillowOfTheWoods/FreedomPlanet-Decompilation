#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::col_8_25()
{
    event_func_5833();
}
void Frames::event_func_5834()
{
    // event 1712_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_activate_1)) goto event_1712_25_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(2)) > (0))) goto event_1712_25_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1712_25_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1712_25_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
    }
    event_1712_25_end: ;
}
void Frames::col_9_25()
{
    event_func_5834();
}
void Frames::event_func_5835()
{
    // event 1716_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_activate_1)) goto event_1716_25_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(11)) > (0))) goto event_1716_25_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1716_25_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1716_25_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
    }
    event_1716_25_end: ;
}
void Frames::col_12_25()
{
    event_func_5835();
}
void Frames::event_func_5836()
{
    // event 1746_25
    {
        if (!(group_main_engine_1)) goto event_1746_25_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1746_25_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(3))) goto event_1746_25_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
    }
    event_1746_25_end: ;
}
void Frames::col_17_25()
{
    event_func_5836();
}
void Frames::event_func_5837()
{
    // event 1614_25
    {
        if (!(group_main_engine_1)) goto event_1614_25_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1614_25_end;
        ((Active*)((Active*)col_instance_2))->get_movement()->stop(true);
        ((Active*)((Active*)col_instance_2))->force_animation(7);
        media.play_id(SOUND_MILLA_REFLECT_219, -1, 1);
    }
    event_1614_25_end: ;
}
void Frames::col_19_25()
{
    event_func_5837();
}
void Frames::event_func_5838()
{
    // event 1745_25
    {
        if (!(group_main_engine_1)) goto event_1745_25_end;
        if (!(((Active*)col_instance_1)->flags & VISIBLE)) goto event_1745_25_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(3))) goto event_1745_25_end;
        media.play_id(SOUND_ITEM_SHIELDREFLECT_101, -1, 1);
        ((Active*)((Active*)col_instance_1))->force_animation(0);
        ((Active*)((Active*)col_instance_1))->force_animation(7);
        ((Active*)((Active*)col_instance_1))->force_frame(2);
        ((Active*)((Active*)col_instance_1))->restore_frame();
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
    }
    event_1745_25_end: ;
}
void Frames::col_20_25()
{
    event_func_5838();
}
void Frames::test_collisions_25()
{
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 1073741824, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_8, playerreflect_464_instances, 2147483648, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 536870912, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(playercharactersensor_400_instances, badnikgolemshot_1213_instances, 1, 1, (EventFunction)&Frames::col_4_25);
    test_collisions(playercharactersensor_400_instances, gimmickfireball_1112_instances, 2, 1, (EventFunction)&Frames::col_10_24);
    test_collisions(qualifier_8, objectcrystal_296_instances, 268435456, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_19, minibossflame_1215_instances, 268435456, 1, (EventFunction)&Frames::col_8_25);
    test_collisions(playercharactersensor_400_instances, minibossgolempiece2_1265_instances, 4, 1, (EventFunction)&Frames::col_9_25);
    test_collisions(qualifier_20, playerprojectile_337_instances, 134217728, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 67108864, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(playercharactersensor_400_instances, minibossgolem_1268_instances, 8, 1, (EventFunction)&Frames::col_12_25);
    test_collisions(enemyiris_1199_instances, objectpot_1201_instances, 1, 1, (EventFunction)&Frames::col_17_24);
    test_collisions(qualifier_7, playerreflect_464_instances, 33554432, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(playercharactersensor_400_instances, minibossgolempiece1_1266_instances, 16, 1, (EventFunction)&Frames::col_9_25);
    test_collisions(qualifier_19, enemyiris_1199_instances, 134217728, 2, (EventFunction)&Frames::col_22_24);
    test_collisions(playerreflect_464_instances, badnikgolemshot_1213_instances, 4, 2, (EventFunction)&Frames::col_17_25);
    test_collisions(qualifier_7, effectsdebris_336_instances, 16777216, 2, (EventFunction)&Frames::col_0_13);
    test_collisions_save(playerreflect_464_instances, gimmickfireball_1112_instances, 8, 2, (EventFunction)&Frames::col_19_25);
    test_collisions(shieldwater_335_instances, badnikgolemshot_1213_instances, 1, 4, (EventFunction)&Frames::col_20_25);
    test_collisions(qualifier_20, objectcrystal_296_instances, 8388608, 4, (EventFunction)&Frames::col_6_13);
    test_collisions_save(shieldflamefront_333_instances, gimmickfireball_1112_instances, 1, 4, (EventFunction)&Frames::col_26_24);
    ObjectList::iterator it1, it2;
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
void Frames::event_func_5839()
{
    // event 3_25
    {
        if (!(group_main_engine_1)) goto event_3_25_end;
        gimmickhangingidleswitch_1273_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickhangingidleswitch_1273_instances.has_selection()) goto event_3_25_end;
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()-2, ((Active*)*it)->alterables->values.get(0)));
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_3_25_end: ;
}
void Frames::event_func_5840()
{
    // event 4_25
    {
        if (!(group_main_engine_1)) goto event_4_25_end;
        gimmickhangingidleswitch_1273_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(gimmickhangingidleswitch_1273_instances, default_active_instance))->alterables->values.get(0)+8))) { it.deselect(); continue; }
        }
        if (!gimmickhangingidleswitch_1273_instances.has_selection()) goto event_4_25_end;
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+2, ((Active*)*it)->alterables->values.get(0)+8));
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+2);
    }
    event_4_25_end: ;
}
void Frames::event_func_5841()
{
    // event 5_25
    {
        if (!(group_main_engine_1)) goto event_5_25_end;
        gimmickhangingidleswitch_1273_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(gimmickhangingidleswitch_1273_instances, default_active_instance))->alterables->values.get(0)+8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!gimmickhangingidleswitch_1273_instances.has_selection()) goto event_5_25_end;
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_5_25_end: ;
}
void Frames::event_func_5842()
{
    // event 6_25
    {
        if (!(group_main_engine_1)) goto event_6_25_end;
        gimmickrelicflippanel2_1258_instances.clear_selection();
        gimmickhangingidlemover_1275_instances.clear_selection();
        if (!check_overlap(gimmickrelicflippanel2_1258_instances, gimmickhangingidlemover_1275_instances)) goto event_6_25_end;
        for (ObjectIterator it(gimmickrelicflippanel2_1258_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(gimmickhangingidlemover_1275_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0)+280);
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_6_25_end: ;
}
void Frames::event_func_5843()
{
    // event 7_25
    {
        if (!(group_main_engine_1)) goto event_7_25_end;
        gimmickhangingidlemover_1275_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidlemover_1275_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!gimmickhangingidlemover_1275_instances.has_selection()) goto event_7_25_end;
        for (ObjectIterator it(gimmickhangingidlemover_1275_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
    }
    event_7_25_end: ;
}
void Frames::event_func_5844()
{
    // event 8_25
    {
        if (!(group_main_engine_1)) goto event_8_25_end;
        gimmickhangingidlemover_1275_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidlemover_1275_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!gimmickhangingidlemover_1275_instances.has_selection()) goto event_8_25_end;
        for (ObjectIterator it(gimmickhangingidlemover_1275_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.toggle(1);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(gimmickhangingidlemover_1275_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_8_25_end: ;
}
void Frames::event_func_5845()
{
    // event 9_25
    {
        if (!(group_main_engine_1)) goto event_9_25_end;
        gimmickhangingidlemover_1275_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidlemover_1275_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_single(gimmickhangingidlemover_1275_instances, default_active_instance))->alterables->values.get(0)))) { it.deselect(); continue; }
        }
        if (!gimmickhangingidlemover_1275_instances.has_selection()) goto event_9_25_end;
        for (ObjectIterator it(gimmickhangingidlemover_1275_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()-3, ((Active*)*it)->alterables->values.get(0)));
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(15, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-3);
    }
    event_9_25_end: ;
}
void Frames::event_func_5846()
{
    // event 10_25
    {
        if (!(group_main_engine_1)) goto event_10_25_end;
        gimmickhangingidlemover_1275_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidlemover_1275_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(gimmickhangingidlemover_1275_instances, default_active_instance))->alterables->values.get(0)+280))) { it.deselect(); continue; }
        }
        if (!gimmickhangingidlemover_1275_instances.has_selection()) goto event_10_25_end;
        for (ObjectIterator it(gimmickhangingidlemover_1275_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+3, ((Active*)*it)->alterables->values.get(0)+280));
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(15, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+3);
    }
    event_10_25_end: ;
}
void Frames::event_func_5847()
{
    // event 11_25
    {
        if (!(group_main_engine_1)) goto event_11_25_end;
        gimmickhangingmover_1274_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmover_1274_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gimmickhangingidlemover_1275_instances, it.current_index));
            if (parent == NULL) goto pos_end_11_25_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_11_25_0: ;
        }
        gimmickhangingswitch_1272_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingswitch_1272_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gimmickhangingidleswitch_1273_instances, it.current_index));
            if (parent == NULL) goto pos_end_11_25_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_11_25_1: ;
        }
    }
    event_11_25_end: ;
}
void Frames::event_func_5848()
{
    // event 12_25
    {
        if (!(group_main_engine_1)) goto event_12_25_end;
        gimmickhangingidlemover_1275_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidlemover_1275_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_single(gimmickhangingidlemover_1275_instances, default_active_instance))->alterables->values.get(0)))) { it.deselect(); continue; }
        }
        if (!gimmickhangingidlemover_1275_instances.has_selection()) goto event_12_25_end;
        if (not_always_12_25 > loop_count) {
            not_always_12_25 = loop_count + 2;
            goto event_12_25_end;
        }
        not_always_12_25 = loop_count + 2;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
    }
    event_12_25_end: ;
}
void Frames::event_func_5849()
{
    // event 13_25
    {
        if (!(group_main_engine_1)) goto event_13_25_end;
        gimmickhangingidlemover_1275_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidlemover_1275_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(gimmickhangingidlemover_1275_instances, default_active_instance))->alterables->values.get(0)+280))) { it.deselect(); continue; }
        }
        if (!gimmickhangingidlemover_1275_instances.has_selection()) goto event_13_25_end;
        if (not_always_13_25 > loop_count) {
            not_always_13_25 = loop_count + 2;
            goto event_13_25_end;
        }
        not_always_13_25 = loop_count + 2;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
    }
    event_13_25_end: ;
}
void Frames::event_func_5850()
{
    // event 210_25
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_210_25_end;
        player_406_instances.clear_selection();
        layerchangeswitch2_1255_instances.clear_selection();
        if (!check_overlap(player_406_instances, layerchangeswitch2_1255_instances)) goto event_210_25_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (0.0))) goto event_210_25_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(15, 1);
    }
    event_210_25_end: ;
}
void Frames::event_func_5851()
{
    // event 211_25
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_211_25_end;
        player_406_instances.clear_selection();
        layerchangeswitch2_1255_instances.clear_selection();
        if (!check_overlap(player_406_instances, layerchangeswitch2_1255_instances)) goto event_211_25_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0.0))) goto event_211_25_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(15, 0);
    }
    event_211_25_end: ;
}
void Frames::event_func_5852()
{
    // event 572_25
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_572_25_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_572_25_end;
        if (!((global_values->get(1)) != (5))) goto event_572_25_end;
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
        {
            loop_death_running = true;
            int times = int(1);
            loop_death_index = 0;
            while (loop_death_index < times) {
                loop_death_25();
                if (!loop_death_running) break;
                loop_death_index++;
            }
        }
        // {}
        // {(133, 2): 'controllermusic_133_instances'}
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
    }
    event_572_25_end: ;
}
void Frames::event_func_5853()
{
    // event 591_25
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_591_25_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_591_25_end;
        if (!((global_values->get(1)) != (5))) goto event_591_25_end;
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
        {
            loop_death_running = true;
            int times = int(1);
            loop_death_index = 0;
            while (loop_death_index < times) {
                loop_death_25();
                if (!loop_death_running) break;
                loop_death_index++;
            }
        }
        // {}
        // {(133, 2): 'controllermusic_133_instances'}
    }
    event_591_25_end: ;
}
void Frames::event_func_5854()
{
    // event 789_25
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_789_25_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_789_25_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_789_25_end;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4), 0));
        }
        FrameObject * single_instance_789_25_0; single_instance_789_25_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectjumppad_549_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_789_25_0 == NULL)
                    single_instance_789_25_0 = new_obj;
            }
        }
        if (single_instance_789_25_0 == NULL) {
            single_instance_789_25_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_789_25_0->destroy();
        }
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        {
            if (loops == NULL) goto dynamic_789_25_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_go_92+number_to_string(((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->flags.get(8)));
            if (dyn_it == (*loops).end()) goto dynamic_789_25_1_end;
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
        dynamic_789_25_1_end: ;
        // {}
        // {(1249, 2): 'objectjumppad_549_instances', (462, 2): 'playerskincarol_462_instances'}
    }
    event_789_25_end: ;
}
void Frames::event_func_5855()
{
    // event 800_25
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_800_25_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_800_25_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (25))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_800_25_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_800_25_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, sin_deg(((Active*)get_single(objectjumppad_549_instances, default_active_instance))->alterables->values.get(1))*-8.5);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, cos_deg(((Active*)get_single(objectjumppad_549_instances, default_active_instance))->alterables->values.get(1))*-8.5);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        FrameObject * single_instance_800_25_0; single_instance_800_25_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectjumppad_549_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_800_25_0 == NULL)
                    single_instance_800_25_0 = new_obj;
            }
        }
        if (single_instance_800_25_0 == NULL) {
            single_instance_800_25_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_800_25_0->destroy();
        }
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(14, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(25, 0);
        {
            if (loops == NULL) goto dynamic_800_25_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_go_92+number_to_string(((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->flags.get(8)));
            if (dyn_it == (*loops).end()) goto dynamic_800_25_1_end;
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
        dynamic_800_25_1_end: ;
        // {}
        // {(1249, 2): 'objectjumppad_549_instances', (462, 2): 'playerskincarol_462_instances'}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(21, 1);
    }
    event_800_25_end: ;
}
void Frames::event_func_5856()
{
    // event 1522_25
    {
        if (!(group_main_engine_1)) goto event_1522_25_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1522_25_end;
        if (not_always_1522_25 > loop_count) {
            not_always_1522_25 = loop_count + 2;
            goto event_1522_25_end;
        }
        not_always_1522_25 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1522_25_end: ;
}
void Frames::event_func_5857()
{
    // event 1523_25
    {
        if (!(group_main_engine_1)) goto event_1523_25_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1523_25_end;
        if (not_always_1523_25 > loop_count) {
            not_always_1523_25 = loop_count + 2;
            goto event_1523_25_end;
        }
        not_always_1523_25 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1523_25_end: ;
}
void Frames::event_func_5858()
{
    // event 1560_25
    {
        if (!(group_main_engine_1)) goto event_1560_25_end;
        qualifier_14.clear_selection();
        switchpressureplate_770_instances.clear_selection();
        if (!check_overlap(qualifier_14, switchpressureplate_770_instances)) goto event_1560_25_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1560_25_end;
        for (ObjectIterator it(switchpressureplate_770_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!switchpressureplate_770_instances.has_selection()) goto event_1560_25_end;
        {
            loop_floorswitch_running = true;
            int times = int(1);
            loop_floorswitch_index = 0;
            while (loop_floorswitch_index < times) {
                loop_floorswitch_25();
                if (!loop_floorswitch_running) break;
                loop_floorswitch_index++;
            }
        }
        // {}
        // {(2284, 2): 'pushableblock4_2284_instances', (402, 2): 'mastergroupsb_402_instances', (32789, 2): 'qualifier_14', (1009, 2): 'switchpressureplate_770_instances', (550, 2): 'pushableblock1_550_instances', (3384, 2): 'active_3384_instances', (1410, 2): 'pushableblock3_1410_instances', (1028, 2): 'pushableblock2_1028_instances'}
    }
    event_1560_25_end: ;
}
void Frames::event_func_5859()
{
    // event 1561_25
    {
        if (!(group_main_engine_1)) goto event_1561_25_end;
        playersensorbottombig_414_instances.clear_selection();
        switchpressureplate_770_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, switchpressureplate_770_instances)) goto event_1561_25_end;
        for (ObjectIterator it(switchpressureplate_770_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!switchpressureplate_770_instances.has_selection()) goto event_1561_25_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1561_25_end;
        {
            loop_floorswitch_running = true;
            int times = int(1);
            loop_floorswitch_index = 0;
            while (loop_floorswitch_index < times) {
                loop_floorswitch_25();
                if (!loop_floorswitch_running) break;
                loop_floorswitch_index++;
            }
        }
        // {}
        // {(1009, 2): 'switchpressureplate_770_instances', (414, 2): 'playersensorbottombig_414_instances'}
    }
    event_1561_25_end: ;
}
void Frames::event_func_5860()
{
    // event 1563_25
    {
        if (!(group_main_engine_1)) goto event_1563_25_end;
        qualifier_14.clear_selection();
        switchpressureplate_770_instances.clear_selection();
        if (!check_overlap(qualifier_14, switchpressureplate_770_instances)) goto event_1563_25_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1563_25_end;
        for (ObjectIterator it(switchpressureplate_770_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!switchpressureplate_770_instances.has_selection()) goto event_1563_25_end;
        for (ObjectIterator it(switchpressureplate_770_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->flags.enable(0);
        }
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
        ((Active*)get_instance(gimmickaxletunnel_1278_instances))->alterables->values.set(0, (((Active*)get_instance(gimmickaxletunnel_1278_instances))->alterables->values.get(0)+90)%MathHelper()%360);
        media.stop_sample(SOUND_DRAG2_62);
        media.play_id(SOUND_DRAG2_62, -1, 0);
        ((Active*)get_instance(gimmickaxletunnel_1278_instances))->alterables->flags.enable(1);
    }
    event_1563_25_end: ;
}
void Frames::event_func_5861()
{
    // event 1564_25
    {
        if (!(group_main_engine_1)) goto event_1564_25_end;
        playersensorbottombig_414_instances.clear_selection();
        switchpressureplate_770_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, switchpressureplate_770_instances)) goto event_1564_25_end;
        for (ObjectIterator it(switchpressureplate_770_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!switchpressureplate_770_instances.has_selection()) goto event_1564_25_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1564_25_end;
        for (ObjectIterator it(switchpressureplate_770_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->flags.enable(0);
        }
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
        media.stop_sample(SOUND_DRAG2_62);
        media.play_id(SOUND_DRAG2_62, -1, 0);
        ((Active*)get_instance(gimmickaxletunnel_1278_instances))->alterables->values.set(0, (((Active*)get_instance(gimmickaxletunnel_1278_instances))->alterables->values.get(0)+90)%MathHelper()%360);
        ((Active*)get_instance(gimmickaxletunnel_1278_instances))->alterables->flags.enable(1);
    }
    event_1564_25_end: ;
}
void Frames::event_func_5862()
{
    // event 1565_25
    {
        if (!(group_main_engine_1)) goto event_1565_25_end;
        if (!((((Active*)get_instance(gimmickaxletunnel_1278_instances))->get_angle()) != (((Active*)get_instance(gimmickaxletunnel_1278_instances))->alterables->values.get(0)))) goto event_1565_25_end;
        ((Active*)get_instance(gimmickaxletunnel_1278_instances))->set_angle(((Active*)get_instance(gimmickaxletunnel_1278_instances))->get_angle()+5, 0);
    }
    event_1565_25_end: ;
}
void Frames::event_func_5863()
{
    // event 1566_25
    {
        if (!(group_main_engine_1)) goto event_1566_25_end;
        if (!((((Active*)get_instance(gimmickaxletunnel_1278_instances))->get_angle()) == (((Active*)get_instance(gimmickaxletunnel_1278_instances))->alterables->values.get(0)))) goto event_1566_25_end;
        if (!(((Active*)get_instance(gimmickaxletunnel_1278_instances))->alterables->flags.is_on(1))) goto event_1566_25_end;
        media.stop_sample(SOUND_DRAG2_62);
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        ((Active*)get_instance(gimmickaxletunnel_1278_instances))->alterables->flags.disable(1);
    }
    event_1566_25_end: ;
}
void Frames::event_func_5864()
{
    // event 1591_25
    {
        if (!(group_main_engine_1)) goto event_1591_25_end;
        gimmickrelicflippanel2_1258_instances.clear_selection();
        gimmickrelicflippanel_1256_instances.clear_selection();
        if (!check_overlap(gimmickrelicflippanel2_1258_instances, gimmickrelicflippanel_1256_instances)) goto event_1591_25_end;
        for (ObjectIterator it(gimmickrelicflippanel_1256_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 90);
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(2), 0);
        }
        for (ObjectIterator it(gimmickrelicflippanel2_1258_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1591_25_end: ;
}
void Frames::event_func_5865()
{
    // event 1592_25
    {
        if (!(group_main_engine_1)) goto event_1592_25_end;
        gimmickrelicflippanel3_1259_instances.clear_selection();
        gimmickrelicflippanel_1256_instances.clear_selection();
        if (!check_overlap(gimmickrelicflippanel3_1259_instances, gimmickrelicflippanel_1256_instances)) goto event_1592_25_end;
        for (ObjectIterator it(gimmickrelicflippanel_1256_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 180);
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(2), 0);
        }
        for (ObjectIterator it(gimmickrelicflippanel3_1259_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1592_25_end: ;
}
void Frames::event_func_5866()
{
    // event 1593_25
    {
        if (!(group_main_engine_1)) goto event_1593_25_end;
        gimmickrelicflippanel4_1260_instances.clear_selection();
        gimmickrelicflippanel_1256_instances.clear_selection();
        if (!check_overlap(gimmickrelicflippanel4_1260_instances, gimmickrelicflippanel_1256_instances)) goto event_1593_25_end;
        for (ObjectIterator it(gimmickrelicflippanel_1256_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 270);
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(2), 0);
        }
        for (ObjectIterator it(gimmickrelicflippanel4_1260_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1593_25_end: ;
}
void Frames::event_func_5867()
{
    // event 1594_25
    {
        if (!(group_main_engine_1)) goto event_1594_25_end;
        switchwallplate_832_instances.clear_selection();
        for (ObjectIterator it(switchwallplate_832_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!switchwallplate_832_instances.has_selection()) goto event_1594_25_end;
        if (not_always_1594_25 > loop_count) {
            not_always_1594_25 = loop_count + 2;
            goto event_1594_25_end;
        }
        not_always_1594_25 = loop_count + 2;
        gimmickrelicflippanel_1256_instances.clear_selection();
        for (ObjectIterator it(gimmickrelicflippanel_1256_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -1);
        }
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
        media.stop_sample(SOUND_DRAG2_62);
        media.play_id(SOUND_DRAG2_62, -1, 0);
    }
    event_1594_25_end: ;
}
void Frames::event_func_5868()
{
    // event 1595_25
    {
        if (!(group_main_engine_1)) goto event_1595_25_end;
        gimmickrelicflippanel_1256_instances.clear_selection();
        for (ObjectIterator it(gimmickrelicflippanel_1256_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (99))) { it.deselect(); continue; }
        }
        if (!gimmickrelicflippanel_1256_instances.has_selection()) goto event_1595_25_end;
        for (ObjectIterator it(gimmickrelicflippanel_1256_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+((Active*)*it)->alterables->values.get(1)*0.1, 0);
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1595_25_end: ;
}
void Frames::event_func_5869()
{
    // event 1596_25
    bool or_result_1596_25 = false;
    bool or_temp_result_1596_25_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1596_25_0_end;
        gimmickrelicflippanel_1256_instances.clear_selection();
        for (ObjectIterator it(gimmickrelicflippanel_1256_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickrelicflippanel_1256_instances.has_selection()) goto or_event_1596_25_0_end;
        if (!((((Active*)get_single(gimmickrelicflippanel_1256_instances, default_active_instance))->get_angle()) != (0))) goto or_event_1596_25_0_end;
        if (!((((Active*)get_single(gimmickrelicflippanel_1256_instances, default_active_instance))->get_angle()) <= (270))) goto or_event_1596_25_0_end;
        or_result_1596_25 = true;
        or_temp_result_1596_25_0 = true;
    }
    or_event_1596_25_0_end: ;
    gimmickrelicflippanel_1256_instances.clear_saved_selection();
    if (or_temp_result_1596_25_0) {
        gimmickrelicflippanel_1256_instances.save_selection();
    }
    // event 1596_25
    bool or_temp_result_1596_25_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1596_25_1_end;
        gimmickrelicflippanel_1256_instances.clear_selection();
        for (ObjectIterator it(gimmickrelicflippanel_1256_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) != (0))) { it.deselect(); continue; }
        }
        if (!gimmickrelicflippanel_1256_instances.has_selection()) goto or_event_1596_25_1_end;
        if (!((((Active*)get_single(gimmickrelicflippanel_1256_instances, default_active_instance))->get_angle()) <= (((Active*)get_single(gimmickrelicflippanel_1256_instances, default_active_instance))->alterables->values.get(2)-90))) goto or_event_1596_25_1_end;
        or_result_1596_25 = true;
        or_temp_result_1596_25_1 = true;
    }
    or_event_1596_25_1_end: ;
    if (or_temp_result_1596_25_1) {
        gimmickrelicflippanel_1256_instances.save_selection();
    }
    // event 1596_25
    bool or_temp_result_1596_25_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1596_25_2_end;
        gimmickrelicflippanel_1256_instances.clear_selection();
        for (ObjectIterator it(gimmickrelicflippanel_1256_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (90))) { it.deselect(); continue; }
        }
        if (!gimmickrelicflippanel_1256_instances.has_selection()) goto or_event_1596_25_2_end;
        if (!((((Active*)get_single(gimmickrelicflippanel_1256_instances, default_active_instance))->get_angle()) <= (360))) goto or_event_1596_25_2_end;
        if (!((((Active*)get_single(gimmickrelicflippanel_1256_instances, default_active_instance))->get_angle()) >= (270))) goto or_event_1596_25_2_end;
        or_result_1596_25 = true;
        or_temp_result_1596_25_2 = true;
        or_event_1596_25_2_end: ;
        if (or_temp_result_1596_25_2) {
            gimmickrelicflippanel_1256_instances.save_selection();
        }
        if (!or_result_1596_25) goto or_final_or_event_1596_25_2_end;
        gimmickrelicflippanel_1256_instances.empty_selection();
        if (or_temp_result_1596_25_0 || or_temp_result_1596_25_1 || or_temp_result_1596_25_2) {
            gimmickrelicflippanel_1256_instances.restore_selection();
        }
        for (ObjectIterator it(gimmickrelicflippanel_1256_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, (((Active*)*it)->alterables->values.get(2)-90+360)%MathHelper()%360);
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(2), 0);
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(4, 30);
        }
        media.stop_sample(SOUND_COMMON_SLAM1_51);
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        media.stop_sample(SOUND_DRAG2_62);
    }
    or_final_or_event_1596_25_2_end: ;
}
void Frames::event_func_5870()
{
    // event 1597_25
    bool or_result_1597_25 = false;
    bool or_temp_result_1597_25_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1597_25_0_end;
        gimmickrelicflippanel_1256_instances.clear_selection();
        for (ObjectIterator it(gimmickrelicflippanel_1256_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (270))) { it.deselect(); continue; }
        }
        if (!gimmickrelicflippanel_1256_instances.has_selection()) goto or_event_1597_25_0_end;
        if (!((((Active*)get_single(gimmickrelicflippanel_1256_instances, default_active_instance))->get_angle()) >= (0))) goto or_event_1597_25_0_end;
        if (!((((Active*)get_single(gimmickrelicflippanel_1256_instances, default_active_instance))->get_angle()) < (90))) goto or_event_1597_25_0_end;
        or_result_1597_25 = true;
        or_temp_result_1597_25_0 = true;
    }
    or_event_1597_25_0_end: ;
    gimmickrelicflippanel_1256_instances.clear_saved_selection();
    if (or_temp_result_1597_25_0) {
        gimmickrelicflippanel_1256_instances.save_selection();
    }
    // event 1597_25
    bool or_temp_result_1597_25_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1597_25_1_end;
        gimmickrelicflippanel_1256_instances.clear_selection();
        for (ObjectIterator it(gimmickrelicflippanel_1256_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) != (270))) { it.deselect(); continue; }
        }
        if (!gimmickrelicflippanel_1256_instances.has_selection()) goto or_event_1597_25_1_end;
        if (!((((Active*)get_single(gimmickrelicflippanel_1256_instances, default_active_instance))->get_angle()) >= (((Active*)get_single(gimmickrelicflippanel_1256_instances, default_active_instance))->alterables->values.get(2)+90))) goto or_event_1597_25_1_end;
        or_result_1597_25 = true;
        or_temp_result_1597_25_1 = true;
        or_event_1597_25_1_end: ;
        if (or_temp_result_1597_25_1) {
            gimmickrelicflippanel_1256_instances.save_selection();
        }
        if (!or_result_1597_25) goto or_final_or_event_1597_25_1_end;
        gimmickrelicflippanel_1256_instances.empty_selection();
        if (or_temp_result_1597_25_0 || or_temp_result_1597_25_1) {
            gimmickrelicflippanel_1256_instances.restore_selection();
        }
        for (ObjectIterator it(gimmickrelicflippanel_1256_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, (((Active*)*it)->alterables->values.get(2)+90)%MathHelper()%360);
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(2), 0);
            ((Active*)*it)->alterables->values.set(0, 99);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(4, 30);
        }
        media.stop_sample(SOUND_COMMON_SLAM1_51);
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        media.stop_sample(SOUND_DRAG2_62);
    }
    or_final_or_event_1597_25_1_end: ;
}
void Frames::event_func_5871()
{
    // event 1598_25
    {
        if (!(group_main_engine_1)) goto event_1598_25_end;
        gimmickrelicflippanel_1256_instances.clear_selection();
        for (ObjectIterator it(gimmickrelicflippanel_1256_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (99))) { it.deselect(); continue; }
        }
        if (!gimmickrelicflippanel_1256_instances.has_selection()) goto event_1598_25_end;
        playersensorleftbig_408_instances.clear_selection();
        if (!check_not_overlap(playersensorleftbig_408_instances, gimmickrelicflippanel_1256_instances)) goto event_1598_25_end;
        playersensorrightbig_410_instances.clear_selection();
        if (!check_not_overlap(playersensorrightbig_410_instances, gimmickrelicflippanel_1256_instances)) goto event_1598_25_end;
        playersensortopbig_412_instances.clear_selection();
        if (!check_not_overlap(playersensortopbig_412_instances, gimmickrelicflippanel_1256_instances)) goto event_1598_25_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickrelicflippanel_1256_instances)) goto event_1598_25_end;
        for (ObjectIterator it(gimmickrelicflippanel_1256_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1598_25_end: ;
}
void Frames::event_func_5872()
{
    // event 1599_25
    {
        if (!(group_main_engine_1)) goto event_1599_25_end;
        gimmickrelicflippanel_1256_instances.clear_selection();
        for (ObjectIterator it(gimmickrelicflippanel_1256_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_angle());
        }
    }
    event_1599_25_end: ;
}
void Frames::event_func_5873()
{
    // event 1600_25
    {
        if (!(group_main_engine_1)) goto event_1600_25_end;
        gimmickrelicflippanel_1256_instances.clear_selection();
        for (ObjectIterator it(gimmickrelicflippanel_1256_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickrelicflippanel_1256_instances.has_selection()) goto event_1600_25_end;
        for (ObjectIterator it(gimmickrelicflippanel_1256_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 1);
        }
    }
    event_1600_25_end: ;
}
void Frames::event_func_5874()
{
    // event 1601_25
    bool or_result_1601_25 = false;
    bool or_temp_result_1601_25_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1601_25_0_end;
        gimmickfireballspawner_1195_instances.clear_selection();
        for (ObjectIterator it(gimmickfireballspawner_1195_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
        }
        if (!gimmickfireballspawner_1195_instances.has_selection()) goto or_event_1601_25_0_end;
        or_result_1601_25 = true;
        or_temp_result_1601_25_0 = true;
    }
    or_event_1601_25_0_end: ;
    gimmickfireballspawner_1195_instances.clear_saved_selection();
    if (or_temp_result_1601_25_0) {
        gimmickfireballspawner_1195_instances.save_selection();
    }
    // event 1601_25
    bool or_temp_result_1601_25_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1601_25_1_end;
        gimmickfireballturretback_1182_instances.clear_selection();
        for (ObjectIterator it(gimmickfireballturretback_1182_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
        }
        if (!gimmickfireballturretback_1182_instances.has_selection()) goto or_event_1601_25_1_end;
        or_result_1601_25 = true;
        or_temp_result_1601_25_1 = true;
        or_event_1601_25_1_end: ;
        gimmickfireballturretback_1182_instances.clear_saved_selection();
        if (or_temp_result_1601_25_1) {
            gimmickfireballturretback_1182_instances.save_selection();
        }
        if (!or_result_1601_25) goto or_final_or_event_1601_25_1_end;
        gimmickfireballspawner_1195_instances.empty_selection();
        gimmickfireballturretback_1182_instances.empty_selection();
        if (or_temp_result_1601_25_0) {
            gimmickfireballspawner_1195_instances.restore_selection();
        }
        if (or_temp_result_1601_25_1) {
            gimmickfireballturretback_1182_instances.restore_selection();
        }
        {
            loop_fireball_launcher_running = true;
            int times = int(1);
            loop_fireball_launcher_index = 0;
            while (loop_fireball_launcher_index < times) {
                loop_fireball_launcher_25();
                if (!loop_fireball_launcher_running) break;
                loop_fireball_launcher_index++;
            }
        }
        // {}
        // {(1195, 2): 'gimmickfireballspawner_1195_instances', (1182, 2): 'gimmickfireballturretback_1182_instances'}
    }
    or_final_or_event_1601_25_1_end: ;
}
void Frames::event_func_5875()
{
    // event 1608_25
    {
        if (!(group_main_engine_1)) goto event_1608_25_end;
        gimmickfireball_1112_instances.clear_selection();
        gimmickfireballturretback_1182_instances.clear_selection();
        if (!check_overlap(gimmickfireball_1112_instances, gimmickfireballturretback_1182_instances)) goto event_1608_25_end;
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(gimmickfireballturretback_1182_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!gimmickfireball_1112_instances.has_selection()) goto event_1608_25_end;
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->set_y(((Active*)get_single(gimmickfireballturretback_1182_instances, it.current_index, default_active_instance))->get_y());
        }
        for (ObjectIterator it(gimmickfireballturretback_1182_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1608_25_end: ;
}
void Frames::event_func_5876()
{
    // event 1609_25
    {
        if (!(group_main_engine_1)) goto event_1609_25_end;
        gimmickfireballturretback_1182_instances.clear_selection();
        for (ObjectIterator it(gimmickfireballturretback_1182_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 10)) { it.deselect(); continue; }
        }
        if (!gimmickfireballturretback_1182_instances.has_selection()) goto event_1609_25_end;
        gimmickfireball_1112_instances.clear_selection();
        if (!check_overlap(gimmickfireball_1112_instances, gimmickfireballturretback_1182_instances)) goto event_1609_25_end;
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->set_direction(((Active*)get_single(gimmickfireballturretback_1182_instances, it.current_index, default_active_instance))->get_direction());
        }
        for (ObjectIterator it(gimmickfireballturretback_1182_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(6);
        }
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(gimmickfireballturretback_1182_instances, it.current_index, default_active_instance))->get_action_x());
            ((Active*)*it)->set_y(((Active*)get_single(gimmickfireballturretback_1182_instances, it.current_index, default_active_instance))->get_action_y());
        }
        media.play_id(SOUND_FIREBALL_2_46, -1, 1);
    }
    event_1609_25_end: ;
}
void Frames::event_func_5877()
{
    // event 1610_25
    {
        if (!(group_main_engine_1)) goto event_1610_25_end;
        gimmickfireballturretback_1182_instances.clear_selection();
        for (ObjectIterator it(gimmickfireballturretback_1182_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(6))) { it.deselect(); continue; }
        }
        if (!gimmickfireballturretback_1182_instances.has_selection()) goto event_1610_25_end;
        gimmickfireball_1112_instances.clear_selection();
        if (!check_overlap(gimmickfireball_1112_instances, gimmickfireballturretback_1182_instances)) goto event_1610_25_end;
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->set_direction(((Active*)get_single(gimmickfireballturretback_1182_instances, it.current_index, default_active_instance))->get_direction());
        }
    }
    event_1610_25_end: ;
}
void Frames::event_func_5878()
{
    // event 1611_25
    {
        if (!(group_main_engine_1)) goto event_1611_25_end;
        gimmickfireballturretback_1182_instances.clear_selection();
        for (ObjectIterator it(gimmickfireballturretback_1182_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 6)) { it.deselect(); continue; }
        }
        if (!gimmickfireballturretback_1182_instances.has_selection()) goto event_1611_25_end;
        for (ObjectIterator it(gimmickfireballturretback_1182_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
    }
    event_1611_25_end: ;
}
void Frames::event_func_5879()
{
    // event 1644_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1644_25_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (80))) goto event_1644_25_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (0))) goto event_1644_25_end;
        if (not_always_1644_25 > loop_count) {
            not_always_1644_25 = loop_count + 2;
            goto event_1644_25_end;
        }
        not_always_1644_25 = loop_count + 2;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
        }
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(16);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, -1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_direction(16);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
            group_pause_1 = false;
    
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(1);
    }
    event_1644_25_end: ;
}
void Frames::event_func_5880()
{
    // event 1645_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1645_25_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (-20))) goto event_1645_25_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 0);
    }
    event_1645_25_end: ;
}
void Frames::event_func_5881()
{
    // event 1647_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1647_25_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(1))) goto event_1647_25_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1647_25_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, -2);
    }
    event_1647_25_end: ;
}
void Frames::event_func_5882()
{
    // event 1648_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1648_25_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(1))) goto event_1648_25_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1648_25_end;
        global_values->set(4, -1);
        next_frame = index - 1 + 0;    
    
    }
    event_1648_25_end: ;
}
void Frames::event_func_5883()
{
    // event 1662_25
    {
        if (!(group_main_engine_1)) goto event_1662_25_end;
        ((Active*)get_instance(clockdial2_1262_instances))->set_angle(0-(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)/MathHelper()/(80000/MathHelper()/360.0))%MathHelper()%360, 0);
        ((Active*)get_instance(clockdial1_1261_instances))->set_angle(0-(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)/MathHelper()/(10000/MathHelper()/360.0))%MathHelper()%360, 0);
    }
    event_1662_25_end: ;
}
void Frames::event_func_5884()
{
    // event 1663_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1663_25_end;
        if (not_always_1663_25 > loop_count) {
            not_always_1663_25 = loop_count + 2;
            goto event_1663_25_end;
        }
        not_always_1663_25 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, 48);
    }
    event_1663_25_end: ;
}
void Frames::event_func_5885()
{
    // event 1665_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1665_25_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->alterables->values.get(0)) >= (32))) goto event_1665_25_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_off(1))) goto event_1665_25_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) <= (1000))) goto event_1665_25_end;
        minibossrailing_941_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_minibossrailing_941(116, 336), 2);
            minibossrailing_941_instances.add_back();
        }
        minibossbarrier_942_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_minibossbarrier_942(116, 336), 2);
            minibossbarrier_942_instances.add_back();
        }
        effectswhiteburst_5_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(116, 360), 2);
            effectswhiteburst_5_instances.add_back();
        }
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_1665_25_end: ;
}
void Frames::event_func_5886()
{
    // event 1666_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1666_25_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->alterables->values.get(0)) >= (32))) goto event_1666_25_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_off(2))) goto event_1666_25_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (1000))) goto event_1666_25_end;
        minibossrailing2_1181_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_minibossrailing2_1181(116, 1424), 2);
            minibossrailing2_1181_instances.add_back();
        }
        minibossbarrier_942_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_minibossbarrier_942(116, 1424), 2);
            minibossbarrier_942_instances.add_back();
        }
        effectswhiteburst_5_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(116, 1448), 2);
            effectswhiteburst_5_instances.add_back();
        }
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_1666_25_end: ;
}
void Frames::event_func_5887()
{
    // event 1668_25
    {
        if (!(group_main_engine_1)) goto event_1668_25_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (100))) goto event_1668_25_end;
        global_values->set(4, 2);
        global_values->set(5, 6360);
        global_values->set(6, 256);
    }
    event_1668_25_end: ;
}
void Frames::event_func_5888()
{
    // event 1671_25
    {
        if (!(group_main_engine_1)) goto event_1671_25_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_off(2))) goto event_1671_25_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 587, 2328, 825, 2567)) > (0))) goto event_1671_25_end;
        if (!((((Active*)get_instance(gimmickaxletunnel_1278_instances))->get_angle()) != (((Active*)get_instance(gimmickaxletunnel_1278_instances))->alterables->values.get(0)))) goto event_1671_25_end;
        objectcrystal_296_instances.empty_selection();
        // select single: false true false
        minibossrailing2_1181_instances.clear_selection();
        for (ObjectIterator p_it(minibossrailing2_1181_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 0, parent->y + 12), parent->layer);
                objectcrystal_296_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 0, parent->y + 36), parent->layer);
                objectcrystal_296_instances.add_back();
            }
        }
        media.play_id(SOUND_COMMON_REWARD_2_40, -1, 1);
        minibossbarrier_942_instances.clear_selection();
        for (ObjectIterator it(minibossbarrier_942_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.enable(2);
        for (ObjectIterator it(minibossrailing2_1181_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        basementlight_1285_instances.clear_selection();
        for (ObjectIterator it(basementlight_1285_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(guicompass_1286_instances))->set_visible(true);
        ((Active*)get_instance(guicompass_1286_instances))->alterables->flags.enable(0);
    }
    event_1671_25_end: ;
}
void Frames::event_func_5889()
{
    // event 1672_25
    {
        if (!(group_main_engine_1)) goto event_1672_25_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_on(2))) goto event_1672_25_end;
        minibossrailing2_1181_instances.clear_selection();
        for (ObjectIterator it(minibossrailing2_1181_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1672_25_end: ;
}
void Frames::event_func_5890()
{
    // event 1673_25
    {
        if (!(group_main_engine_1)) goto event_1673_25_end;
            group_main_engine_level_specific_methods_bosses_miniboss_golem_1 = false;
    
    }
    event_1673_25_end: ;
}
void Frames::event_func_5891()
{
    // event 1674_25
    {
        if (!(group_main_engine_1)) goto event_1674_25_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()-200))) goto event_1674_25_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) < (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()+100))) goto event_1674_25_end;
        if (!((minibossrailing_941_instances.size()) > (0))) goto event_1674_25_end;
        if (!group_main_engine_level_specific_methods_bosses_miniboss_golem_1) {
            group_main_engine_level_specific_methods_bosses_miniboss_golem_1 = true;
        }
    }
    event_1674_25_end: ;
}
void Frames::event_func_5892()
{
    // event 1676_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1)) goto event_1676_25_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) goto event_1676_25_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()-200))) goto event_1676_25_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) < (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()))) goto event_1676_25_end;
        if (not_always_1676_25 > loop_count) {
            not_always_1676_25 = loop_count + 2;
            goto event_1676_25_end;
        }
        not_always_1676_25 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
    }
    event_1676_25_end: ;
}
void Frames::event_func_5893()
{
    // event 1677_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1)) goto event_1677_25_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()-40))) goto event_1677_25_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()+100))) goto event_1677_25_end;
        if (not_always_1677_25 > loop_count) {
            not_always_1677_25 = loop_count + 2;
            goto event_1677_25_end;
        }
        not_always_1677_25 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
    }
    event_1677_25_end: ;
}
void Frames::event_func_5894()
{
    // event 1678_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1678_25_end;
        minibossgolem_1268_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1268_instances.has_selection()) goto event_1678_25_end;
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 2);
        }
    }
    event_1678_25_end: ;
}
void Frames::event_func_5895()
{
    // event 1679_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1679_25_end;
        minibossgolem_1268_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (305))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1268_instances.has_selection()) goto event_1679_25_end;
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->alterables->values.set(6, 1);
            ((Active*)*it)->alterables->values.set(5, 305);
        }
    }
    event_1679_25_end: ;
}
void Frames::event_func_5896()
{
    // event 1680_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1680_25_end;
        minibossgolem_1268_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1268_instances.has_selection()) goto event_1680_25_end;
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 3);
        }
    }
    event_1680_25_end: ;
}
void Frames::event_func_5897()
{
    // event 1681_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1681_25_end;
        minibossgolem_1268_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (-1))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1268_instances.has_selection()) goto event_1681_25_end;
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5, 3);
        }
    }
    event_1681_25_end: ;
}
void Frames::event_func_5898()
{
    // event 1682_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1682_25_end;
        minibossgolem_1268_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) < (0))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1268_instances.has_selection()) goto event_1682_25_end;
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 1);
        }
    }
    event_1682_25_end: ;
}
void Frames::event_func_5899()
{
    // event 1683_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1683_25_end;
        minibossgolem_1268_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (720))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1268_instances.has_selection()) goto event_1683_25_end;
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, -1);
        }
    }
    event_1683_25_end: ;
}
void Frames::event_func_5900()
{
    // event 1684_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1684_25_end;
        minibossgolem_1268_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_min(get_max(15, ((Active*)*it)->alterables->values.get_int(5)%MathHelper()%180), 180-15));
        }
        minibossgolempiece2_1265_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece2_1265_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        minibossgolempiece1_1266_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece1_1266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1684_25_end: ;
}
void Frames::event_func_5901()
{
    // event 1685_25
    bool or_result_1685_25 = false;
    bool or_temp_result_1685_25_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto or_event_1685_25_0_end;
        minibossgolem_1268_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (180-45))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1268_instances.has_selection()) goto or_event_1685_25_0_end;
        if (not_always_1685_25 > loop_count) {
            not_always_1685_25 = loop_count + 2;
            goto or_event_1685_25_0_end;
        }
        not_always_1685_25 = loop_count + 2;
        or_result_1685_25 = true;
        or_temp_result_1685_25_0 = true;
    }
    or_event_1685_25_0_end: ;
    minibossgolem_1268_instances.clear_saved_selection();
    if (or_temp_result_1685_25_0) {
        minibossgolem_1268_instances.save_selection();
    }
    // event 1685_25
    bool or_temp_result_1685_25_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto or_event_1685_25_1_end;
        minibossgolem_1268_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (45))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1268_instances.has_selection()) goto or_event_1685_25_1_end;
        if (not_always_1685_25 > loop_count) {
            not_always_1685_25 = loop_count + 2;
            goto or_event_1685_25_1_end;
        }
        not_always_1685_25 = loop_count + 2;
        or_result_1685_25 = true;
        or_temp_result_1685_25_1 = true;
        or_event_1685_25_1_end: ;
        if (or_temp_result_1685_25_1) {
            minibossgolem_1268_instances.save_selection();
        }
        if (!or_result_1685_25) goto or_final_or_event_1685_25_1_end;
        minibossgolem_1268_instances.empty_selection();
        if (or_temp_result_1685_25_0 || or_temp_result_1685_25_1) {
            minibossgolem_1268_instances.restore_selection();
        }
        media.stop_sample(SOUND_FLANGE_2_68);
        media.play_id(SOUND_FLANGE_2_68, -1, 1);
    }
    or_final_or_event_1685_25_1_end: ;
}
void Frames::event_func_5902()
{
    // event 1686_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1686_25_end;
        minibossgolem_1268_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (45))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (180-45))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (1))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1268_instances.has_selection()) goto event_1686_25_end;
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 45);
            ((Active*)*it)->alterables->flags.disable(0);
        }
        minibossgolempiece2_1265_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece2_1265_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        minibossgolempiece1_1266_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece1_1266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1686_25_end: ;
}
void Frames::event_func_5903()
{
    // event 1687_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1687_25_end;
        minibossgolem_1268_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(19, ((Active*)*it)->alterables->values.get(21)+(((Active*)*it)->alterables->values.get_int(5)/MathHelper()/180)*114);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(20)-get_abs(cos_deg(((Active*)*it)->alterables->values.get(4)))*128);
        }
    }
    event_1687_25_end: ;
}
void Frames::event_func_5904()
{
    // event 1688_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1688_25_end;
        minibossgolem_1268_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (90))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1268_instances.has_selection()) goto event_1688_25_end;
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(19)+sin_deg(((Active*)*it)->alterables->values.get(4))*128);
        }
    }
    event_1688_25_end: ;
}
void Frames::event_func_5905()
{
    // event 1689_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1689_25_end;
        minibossgolem_1268_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (90))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1268_instances.has_selection()) goto event_1689_25_end;
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(19)+180+sin_deg(((Active*)*it)->alterables->values.get(4))*-128);
        }
    }
    event_1689_25_end: ;
}
void Frames::event_func_5906()
{
    // event 1690_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1690_25_end;
        minibossgolempiece1_1266_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece1_1266_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibossgolem_1268_instances, it.current_index, default_active_instance))->get_x()+cos_deg(90-((Active*)get_instance(minibossgolem_1268_instances, it.current_index, default_active_instance))->alterables->values.get(4))*32*((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_instance(minibossgolem_1268_instances, it.current_index, default_active_instance))->get_y()+get_abs(sin_deg(90-((Active*)get_instance(minibossgolem_1268_instances, it.current_index, default_active_instance))->alterables->values.get(4)))*32*((Active*)*it)->alterables->values.get(0));
        }
        minibossgolempiece2_1265_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece2_1265_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibossgolem_1268_instances, it.current_index, default_active_instance))->get_x()+cos_deg(90+((Active*)get_instance(minibossgolem_1268_instances, it.current_index, default_active_instance))->alterables->values.get(4))*32*((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_instance(minibossgolem_1268_instances, it.current_index, default_active_instance))->get_y()+get_abs(sin_deg(90+((Active*)get_instance(minibossgolem_1268_instances, it.current_index, default_active_instance))->alterables->values.get(4)))*32*((Active*)*it)->alterables->values.get(0));
        }
        minibossgolem2_1267_instances.clear_selection();
        for (ObjectIterator it(minibossgolem2_1267_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibossgolem_1268_instances, it.current_index, default_active_instance))->get_action_x());
            ((Active*)*it)->set_y(((Active*)get_instance(minibossgolem_1268_instances, it.current_index, default_active_instance))->get_action_y()+(((Active*)*it)->get_direction()*32));
        }
    }
    event_1690_25_end: ;
}
void Frames::event_func_5907()
{
    // event 1691_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1691_25_end;
        minibossgolem_1268_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1268_instances.has_selection()) goto event_1691_25_end;
        if (!((((Active*)get_single(minibossgolem_1268_instances, default_active_instance))->alterables->values.get_int(5)%MathHelper()%180) >= (80))) goto event_1691_25_end;
        if (!((((Active*)get_single(minibossgolem_1268_instances, default_active_instance))->alterables->values.get_int(5)%MathHelper()%180) <= (100))) goto event_1691_25_end;
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(13))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1268_instances.has_selection()) goto event_1691_25_end;
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(13);
            ((Active*)*it)->alterables->values.add(8, 1);
        }
    }
    event_1691_25_end: ;
}
void Frames::event_func_5908()
{
    // event 1692_25
    bool or_result_1692_25 = false;
    bool or_temp_result_1692_25_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto or_event_1692_25_0_end;
        minibossgolem_1268_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(13))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1268_instances.has_selection()) goto or_event_1692_25_0_end;
        if (!((((Active*)get_single(minibossgolem_1268_instances, default_active_instance))->alterables->values.get_int(5)%MathHelper()%180) < (80))) goto or_event_1692_25_0_end;
        or_result_1692_25 = true;
        or_temp_result_1692_25_0 = true;
    }
    or_event_1692_25_0_end: ;
    minibossgolem_1268_instances.clear_saved_selection();
    if (or_temp_result_1692_25_0) {
        minibossgolem_1268_instances.save_selection();
    }
    // event 1692_25
    bool or_temp_result_1692_25_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto or_event_1692_25_1_end;
        minibossgolem_1268_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(13))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1268_instances.has_selection()) goto or_event_1692_25_1_end;
        if (!((((Active*)get_single(minibossgolem_1268_instances, default_active_instance))->alterables->values.get_int(5)%MathHelper()%180) > (100))) goto or_event_1692_25_1_end;
        or_result_1692_25 = true;
        or_temp_result_1692_25_1 = true;
        or_event_1692_25_1_end: ;
        if (or_temp_result_1692_25_1) {
            minibossgolem_1268_instances.save_selection();
        }
        if (!or_result_1692_25) goto or_final_or_event_1692_25_1_end;
        minibossgolem_1268_instances.empty_selection();
        if (or_temp_result_1692_25_0 || or_temp_result_1692_25_1) {
            minibossgolem_1268_instances.restore_selection();
        }
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(13);
        }
    }
    or_final_or_event_1692_25_1_end: ;
}
void Frames::event_func_5909()
{
    // event 1693_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1693_25_end;
        minibossgolem_1268_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (3))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1268_instances.has_selection()) goto event_1693_25_end;
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 3);
        }
        minibossgolem2_1267_instances.clear_selection();
        for (ObjectIterator it(minibossgolem2_1267_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1693_25_end: ;
}
void Frames::event_func_5910()
{
    // event 1694_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1694_25_end;
        minibossgolem_1268_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1268_instances.has_selection()) goto event_1694_25_end;
        minibossgolem2_1267_instances.clear_selection();
        for (ObjectIterator it(minibossgolem2_1267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (100))) { it.deselect(); continue; }
        }
        if (!minibossgolem2_1267_instances.has_selection()) goto event_1694_25_end;
        for (ObjectIterator it(minibossgolem2_1267_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+8, 150));
        }
    }
    event_1694_25_end: ;
}
void Frames::event_func_5911()
{
    // event 1695_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1695_25_end;
        minibossgolem_1268_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1268_instances.has_selection()) goto event_1695_25_end;
        minibossgolem2_1267_instances.clear_selection();
        for (ObjectIterator it(minibossgolem2_1267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (100))) { it.deselect(); continue; }
        }
        if (!minibossgolem2_1267_instances.has_selection()) goto event_1695_25_end;
        for (ObjectIterator it(minibossgolem2_1267_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-8, 0));
        }
    }
    event_1695_25_end: ;
}
void Frames::event_func_5912()
{
    // event 1696_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1696_25_end;
        minibossgolem_1268_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1268_instances.has_selection()) goto event_1696_25_end;
        minibossgolem2_1267_instances.clear_selection();
        for (ObjectIterator it(minibossgolem2_1267_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!minibossgolem2_1267_instances.has_selection()) goto event_1696_25_end;
        for (ObjectIterator it(minibossgolem2_1267_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0-((Active*)*it)->alterables->values.get(1), 0);
        }
    }
    event_1696_25_end: ;
}
void Frames::event_func_5913()
{
    // event 1697_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1697_25_end;
        minibossgolem_1268_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1268_instances.has_selection()) goto event_1697_25_end;
        minibossgolem2_1267_instances.clear_selection();
        for (ObjectIterator it(minibossgolem2_1267_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
        }
        if (!minibossgolem2_1267_instances.has_selection()) goto event_1697_25_end;
        for (ObjectIterator it(minibossgolem2_1267_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(1), 0);
        }
    }
    event_1697_25_end: ;
}
void Frames::event_func_5914()
{
    // event 1698_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1698_25_end;
        minibossgolem_1268_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1268_instances.has_selection()) goto event_1698_25_end;
        minibossgolem2_1267_instances.clear_selection();
        for (ObjectIterator it(minibossgolem2_1267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (80))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!minibossgolem2_1267_instances.has_selection()) goto event_1698_25_end;
        if (not_always_1698_25 > loop_count) {
            not_always_1698_25 = loop_count + 2;
            goto event_1698_25_end;
        }
        not_always_1698_25 = loop_count + 2;
        media.play_id(SOUND_COMMON_FLAMETHROWER1_70, -1, 1);
    }
    event_1698_25_end: ;
}
void Frames::event_func_5915()
{
    // event 1699_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1699_25_end;
        minibossgolem_1268_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1268_instances.has_selection()) goto event_1699_25_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1699_25_end;
        minibossgolem2_1267_instances.clear_selection();
        for (ObjectIterator it(minibossgolem2_1267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (80))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!minibossgolem2_1267_instances.has_selection()) goto event_1699_25_end;
        FrameObject * single_instance_1699_25_0; single_instance_1699_25_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossgolem_1268_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibossflame_1215(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1699_25_0 == NULL)
                    single_instance_1699_25_0 = new_obj;
            }
        }
        if (single_instance_1699_25_0 == NULL) {
            single_instance_1699_25_0 = add_object(create_minibossflame_1215(0, 0), 0);
            single_instance_1699_25_0->destroy();
        }
        ((Active*)single_instance_1699_25_0)->move_back(((Active*)get_single(minibossgolem_1268_instances)));
        ((Active*)((Active*)single_instance_1699_25_0))->alterables->values.set(0, ((Active*)single_instance_1699_25_0)->get_x());
        ((Active*)((Active*)single_instance_1699_25_0))->alterables->values.set(1, ((Active*)single_instance_1699_25_0)->get_y());
        ((Active*)((Active*)single_instance_1699_25_0))->alterables->values.set(2, sin_deg(((Active*)get_single(minibossgolem2_1267_instances, default_active_instance))->alterables->values.get(0)*9)*2.4);
        ((Active*)((Active*)single_instance_1699_25_0))->alterables->values.set(3, -4-get_abs(cos_deg(((Active*)get_single(minibossgolem2_1267_instances, default_active_instance))->alterables->values.get(0)*9)*1.6));
        for (ObjectIterator it(minibossgolem2_1267_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 0.5);
        }
    }
    event_1699_25_end: ;
}
void Frames::event_func_5916()
{
    // event 1700_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1700_25_end;
        minibossgolem_1268_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1268_instances.has_selection()) goto event_1700_25_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1700_25_end;
        minibossgolem2_1267_instances.clear_selection();
        for (ObjectIterator it(minibossgolem2_1267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (40))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
        }
        if (!minibossgolem2_1267_instances.has_selection()) goto event_1700_25_end;
        FrameObject * single_instance_1700_25_0; single_instance_1700_25_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossgolem_1268_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_badnikgolemshot_1213(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1700_25_0 == NULL)
                    single_instance_1700_25_0 = new_obj;
            }
        }
        if (single_instance_1700_25_0 == NULL) {
            single_instance_1700_25_0 = add_object(create_badnikgolemshot_1213(0, 0), 0);
            single_instance_1700_25_0->destroy();
        }
        ((Active*)single_instance_1700_25_0)->move_back(((Active*)get_single(minibossgolem_1268_instances)));
        ((Active*)((Active*)single_instance_1700_25_0))->set_direction(((Active*)get_single(minibossgolem2_1267_instances, default_active_instance))->get_direction());
        ((Active*)((Active*)single_instance_1700_25_0))->alterables->values.set(0, ((Active*)single_instance_1700_25_0)->get_x());
        ((Active*)((Active*)single_instance_1700_25_0))->alterables->values.set(1, ((Active*)single_instance_1700_25_0)->get_y());
        ((Active*)((Active*)single_instance_1700_25_0))->alterables->values.set(4, badnikgolemshot_1213_instances.size()-3);
        media.play_id(SOUND_SPADE_DRAW_71, -1, 1);
    }
    event_1700_25_end: ;
}
void Frames::event_func_5917()
{
    // event 1701_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1701_25_end;
        minibossgolem_1268_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1268_instances.has_selection()) goto event_1701_25_end;
        minibossgolem2_1267_instances.clear_selection();
        for (ObjectIterator it(minibossgolem2_1267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibossgolem2_1267_instances.has_selection()) goto event_1701_25_end;
        for (ObjectIterator it(minibossgolem2_1267_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->set_angle(0, 0);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->alterables->values.set(8, 0);
        }
        for (ObjectIterator it(minibossgolem2_1267_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)*it)->get_direction()+1)%MathHelper()%2);
        }
    }
    event_1701_25_end: ;
}
void Frames::event_func_5918()
{
    // event 1702_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1702_25_end;
        pushableblock1_550_instances.clear_selection();
        minibossgolem_1268_instances.clear_selection();
        if (!check_overlap(pushableblock1_550_instances, minibossgolem_1268_instances)) goto event_1702_25_end;
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 100);
        }
        for (ObjectIterator it(pushableblock1_550_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 34)), 2, 34);
    }
    event_1702_25_end: ;
}
void Frames::event_func_5919()
{
    // event 1703_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1703_25_end;
        minibossgolem_1268_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1268_instances.has_selection()) goto event_1703_25_end;
            group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_explode_1) {
            group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_explode_1 = true;
        }
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(16);
        }
        minibossgolem2_1267_instances.clear_selection();
        for (ObjectIterator it(minibossgolem2_1267_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibossgolempiece1_1266_instances.clear_selection();
        spread_value(minibossgolempiece1_1266_instances, 25, 1);
        for (ObjectIterator it(minibossgolempiece1_1266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, ((Active*)*it)->alterables->values.get(25)*30-15);
        }
        minibossgolempiece2_1265_instances.clear_selection();
        spread_value(minibossgolempiece2_1265_instances, 25, 1);
        for (ObjectIterator it(minibossgolempiece2_1265_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, ((Active*)*it)->alterables->values.get(25)*30);
        }
    }
    event_1703_25_end: ;
}
void Frames::event_func_5920()
{
    // event 1704_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_spawn_1)) goto event_1704_25_end;
        if (once_condition_1704_25) goto event_1704_25_end;
        once_condition_1704_25 = true;
            group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1 = false;
    
        minibossgolem_1268_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-128);
        }
        minibossgolempiece1_1266_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece1_1266_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_single(minibossgolem_1268_instances, it.current_index, default_active_instance))->get_y());
        }
        minibossgolempiece2_1265_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece2_1265_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_single(minibossgolem_1268_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_1704_25_end: ;
}
void Frames::event_func_5921()
{
    // event 1705_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_spawn_1)) goto event_1705_25_end;
        player_406_instances.clear_selection();
        cameratriggerboss_441_instances.clear_selection();
        if (!check_overlap(player_406_instances, cameratriggerboss_441_instances)) goto event_1705_25_end;
            group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_spawn_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_activate_1) {
            group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_activate_1 = true;
        }
    }
    event_1705_25_end: ;
}
void Frames::event_func_5922()
{
    // event 1706_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_activate_1)) goto event_1706_25_end;
        if (!((global_values->get_int(3)%MathHelper()%12) == (0))) goto event_1706_25_end;
        minibossgolempiece1_1266_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece1_1266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossgolempiece1_1266_instances.has_selection()) goto event_1706_25_end;
        FrameObject * single_instance_1706_25_0; single_instance_1706_25_0 = pick_random(minibossgolempiece1_1266_instances);
        if (single_instance_1706_25_0 == NULL) goto event_1706_25_end;
        minibossgolem_1268_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
        ((Active*)((Active*)single_instance_1706_25_0))->alterables->values.set(0, ((Active*)single_instance_1706_25_0)->get_y());
        ((Active*)((Active*)single_instance_1706_25_0))->alterables->values.set(1, ((Active*)single_instance_1706_25_0)->get_y()+128);
    }
    event_1706_25_end: ;
}
void Frames::event_func_5923()
{
    // event 1707_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_activate_1)) goto event_1707_25_end;
        minibossgolempiece1_1266_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece1_1266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(minibossgolempiece1_1266_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!minibossgolempiece1_1266_instances.has_selection()) goto event_1707_25_end;
        for (ObjectIterator it(minibossgolempiece1_1266_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(2, 0.2);
        }
    }
    event_1707_25_end: ;
}
void Frames::event_func_5924()
{
    // event 1709_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_activate_1)) goto event_1709_25_end;
        minibossgolempiece1_1266_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece1_1266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(minibossgolempiece1_1266_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossgolempiece1_1266_instances.has_selection()) goto event_1709_25_end;
        for (ObjectIterator it(minibossgolempiece1_1266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+3, 3));
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_1709_25_end: ;
}
void Frames::event_func_5925()
{
    // event 1710_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_activate_1)) goto event_1710_25_end;
        if (!((global_values->get_int(3)%MathHelper()%12) == (6))) goto event_1710_25_end;
        minibossgolempiece2_1265_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece2_1265_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossgolempiece2_1265_instances.has_selection()) goto event_1710_25_end;
        FrameObject * single_instance_1710_25_0; single_instance_1710_25_0 = pick_random(minibossgolempiece2_1265_instances);
        if (single_instance_1710_25_0 == NULL) goto event_1710_25_end;
        minibossgolem_1268_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
        ((Active*)((Active*)single_instance_1710_25_0))->alterables->values.set(0, ((Active*)single_instance_1710_25_0)->get_y());
        ((Active*)((Active*)single_instance_1710_25_0))->alterables->values.set(1, ((Active*)single_instance_1710_25_0)->get_y()+128);
    }
    event_1710_25_end: ;
}
void Frames::event_func_5926()
{
    // event 1711_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_activate_1)) goto event_1711_25_end;
        minibossgolempiece2_1265_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece2_1265_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(minibossgolempiece2_1265_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!minibossgolempiece2_1265_instances.has_selection()) goto event_1711_25_end;
        for (ObjectIterator it(minibossgolempiece2_1265_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(2, 0.2);
        }
    }
    event_1711_25_end: ;
}
