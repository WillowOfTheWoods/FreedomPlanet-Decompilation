#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::foreach_door_44()
{
    event_func_11455();
    event_func_11456();
    event_func_11457();
    event_func_11458();
}
void Frames::event_func_11459()
{
    // event 1715_44
    {
        if (!(group_main_engine_1)) goto event_1715_44_end;
        enemypushuphitbox_2675_instances.clear_selection();
        for (ObjectIterator it(enemypushuphitbox_2675_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (((Active*)foreach_instance_pushup)->alterables->values.get(4)))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemypushuphitbox_2675_instances.has_selection()) goto event_1715_44_end;
        for (ObjectIterator it(enemypushuphitbox_2675_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)foreach_instance_pushup);
            if (parent == NULL) goto pos_end_1715_44_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1715_44_0: ;
        }
    }
    event_1715_44_end: ;
}
void Frames::event_func_11460()
{
    // event 1716_44
    {
        if (!(group_main_engine_1)) goto event_1716_44_end;
        enemypushuphitbox_2675_instances.clear_selection();
        for (ObjectIterator it(enemypushuphitbox_2675_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (((Active*)foreach_instance_pushup)->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!enemypushuphitbox_2675_instances.has_selection()) goto event_1716_44_end;
        ((Active*)((Active*)foreach_instance_pushup))->alterables->values.set(0, ((Active*)get_single(enemypushuphitbox_2675_instances, default_active_instance))->alterables->values.get(0));
        ((Active*)((Active*)foreach_instance_pushup))->alterables->values.set(2, ((Active*)get_single(enemypushuphitbox_2675_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1716_44_end: ;
}
void Frames::foreach_pushup_44()
{
    event_func_11459();
    event_func_11460();
}
void Frames::event_func_11461()
{
    // event 1733_44
    {
        if (!(group_main_engine_1)) goto event_1733_44_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1733_44_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1733_44_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
        FrameObject * single_instance_1733_44_0; single_instance_1733_44_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1733_44_0 == NULL)
                single_instance_1733_44_0 = new_obj;
        }
        ((Active*)((Active*)col_instance_2))->destroy();
    }
    event_1733_44_end: ;
}
void Frames::col_1_44()
{
    event_func_11461();
}
void Frames::event_func_11462()
{
    // event 1734_44
    {
        if (!(group_main_engine_1)) goto event_1734_44_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1734_44_end;
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
        FrameObject * single_instance_1734_44_0; single_instance_1734_44_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1734_44_0 == NULL)
                single_instance_1734_44_0 = new_obj;
        }
        ((Active*)((Active*)col_instance_2))->destroy();
    }
    event_1734_44_end: ;
}
void Frames::col_2_44()
{
    event_func_11462();
}
void Frames::event_func_11463()
{
    // event 1735_44
    {
        if (!(group_main_engine_1)) goto event_1735_44_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1735_44_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1735_44_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        FrameObject * single_instance_1735_44_0; single_instance_1735_44_0 = NULL;
        // select single: true false false
        enemypushuplaser_2592_instances.clear_selection();
        for (ObjectIterator p_it(enemypushuplaser_2592_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1735_44_0 == NULL)
                    single_instance_1735_44_0 = new_obj;
            }
        }
        if (single_instance_1735_44_0 == NULL) {
            single_instance_1735_44_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1735_44_0->destroy();
        }
    }
    event_1735_44_end: ;
}
void Frames::col_12_44()
{
    event_func_11463();
}
void Frames::event_func_11464()
{
    // event 1703_44
    {
        if (!(group_main_engine_1)) goto event_1703_44_end;
        ((Active*)((Active*)col_instance_2))->destroy();
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
        FrameObject * single_instance_1703_44_0; single_instance_1703_44_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1703_44_0 == NULL)
                single_instance_1703_44_0 = new_obj;
        }
    }
    event_1703_44_end: ;
}
void Frames::col_14_44()
{
    event_func_11464();
}
void Frames::event_func_11465()
{
    // event 1732_44
    {
        if (!(group_main_engine_1)) goto event_1732_44_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1732_44_end;
        ((Active*)((Active*)col_instance_2))->destroy();
    }
    event_1732_44_end: ;
}
void Frames::col_17_44()
{
    event_func_11465();
}
void Frames::event_func_11466()
{
    // event 1702_44
    {
        if (!(group_main_engine_1)) goto event_1702_44_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1702_44_end;
        ((Active*)((Active*)col_instance_2))->destroy();
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
        FrameObject * single_instance_1702_44_0; single_instance_1702_44_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1702_44_0 == NULL)
                single_instance_1702_44_0 = new_obj;
        }
    }
    event_1702_44_end: ;
}
void Frames::col_20_44()
{
    event_func_11466();
}
void Frames::event_func_11467()
{
    // event 1701_44
    {
        if (!(group_main_engine_1)) goto event_1701_44_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
        FrameObject * single_instance_1701_44_0; single_instance_1701_44_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1701_44_0 == NULL)
                single_instance_1701_44_0 = new_obj;
        }
    }
    event_1701_44_end: ;
}
void Frames::col_22_44()
{
    event_func_11467();
}
void Frames::event_func_11468()
{
    // event 1722_44
    {
        if (!(group_main_engine_1)) goto event_1722_44_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_1722_44_0; single_instance_1722_44_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdust_322(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1722_44_0 == NULL)
                single_instance_1722_44_0 = new_obj;
        }
    }
    event_1722_44_end: ;
}
void Frames::col_23_44()
{
    event_func_11468();
}
void Frames::event_func_11469()
{
    // event 1727_44
    {
        if (!(group_main_engine_1)) goto event_1727_44_end;
        FrameObject * single_instance_1727_44_0; single_instance_1727_44_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemypushuplaser2_2593(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1727_44_0 == NULL)
                single_instance_1727_44_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1727_44_0))->set_direction(0);
    }
    event_1727_44_end: ;
}
void Frames::event_func_11470()
{
    // event 1728_44
    {
        if (!(group_main_engine_1)) goto event_1728_44_end;
        FrameObject * single_instance_1728_44_0; single_instance_1728_44_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemypushuplaser2_2593(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1728_44_0 == NULL)
                single_instance_1728_44_0 = new_obj;
        }
        ((Active*)((Active*)col_instance_1))->destroy();
        ((Active*)((Active*)single_instance_1728_44_0))->set_direction(16);
        media.play_id(SOUND_ROTORBLADE_264, -1, 1);
    }
    event_1728_44_end: ;
}
void Frames::col_27_44()
{
    event_func_11469();
    event_func_11470();
}
void Frames::test_collisions_44()
{
    test_collisions(qualifier_8, effectsdebris_336_instances, 2147483648, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(playercharactersensor_400_instances, enemypushuplaser_2592_instances, 1, 1, (EventFunction)&Frames::col_1_44);
    test_collisions(playerreflect_464_instances, enemypushuplaser_2592_instances, 1, 2, (EventFunction)&Frames::col_2_44);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(enemylimiter_367_instances, enemyelitemask_2527_instances, 1, 1, (EventFunction)&Frames::col_20_43);
    test_collisions(qualifier_20, playerprojectile_337_instances, 1073741824, 1, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_7, effectsdebris_336_instances, 536870912, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(enemytrooperlaser_2524_instances, enemyelite_2526_instances, 1, 1, (EventFunction)&Frames::col_10_43);
    test_collisions(qualifier_7, playerreflect_464_instances, 268435456, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 134217728, 2, (EventFunction)&Frames::col_4_13);
    test_collisions(playerreflect_464_instances, enemytrooperlaser_2524_instances, 4, 2, (EventFunction)&Frames::col_15_29);
    test_collisions(playercharactersensor_400_instances, enemypushuplaser3_2594_instances, 2, 1, (EventFunction)&Frames::col_12_44);
    test_collisions(qualifier_20, objectcrystal_296_instances, 67108864, 1, (EventFunction)&Frames::col_6_13);
    test_collisions(qualifier_7, enemyhomingbullet_2590_instances, 33554432, 1, (EventFunction)&Frames::col_14_44);
    test_collisions(qualifier_8, playerreflect_464_instances, 16777216, 8, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 8388608, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(playerreflect_464_instances, enemypushuplaser2_2593_instances, 16, 1, (EventFunction)&Frames::col_17_44);
    test_collisions(playercharactersensor_400_instances, enemyhomingbullet_2590_instances, 4, 2, (EventFunction)&Frames::col_1_44);
    test_collisions(qualifier_8, objectcrystal_296_instances, 4194304, 4, (EventFunction)&Frames::col_8_13);
    test_collisions(playerreflect_464_instances, enemyhomingbullet_2590_instances, 32, 4, (EventFunction)&Frames::col_20_44);
    ObjectList::iterator it1, it2;
    for (it1 = enemyhomingbullet_2590_instances.begin(); it1 != enemyhomingbullet_2590_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_22_44();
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
    for (it1 = enemypushupdebris_2591_instances.begin(); it1 != enemypushupdebris_2591_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_23_44();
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
    for (it1 = enemypushuplaser_2592_instances.begin(); it1 != enemypushuplaser_2592_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_27_44();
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
void Frames::event_func_11471()
{
    // event 536_44
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_536_44_end;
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
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.disable(8);
        ((Active*)get_instance(guiscoretimerings_470_instances))->force_frame(1);
        {
            loop_gui_shiftup_running = true;
            int times = int(1);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_44();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
        qualifier_23.clear_selection();
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 0);
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_536_44_end: ;
}
void Frames::event_func_11472()
{
    // event 546_44
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_546_44_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_546_44_end;
        FrameObject * single_instance_546_44_0; single_instance_546_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_546_44_0 == NULL)
                    single_instance_546_44_0 = new_obj;
            }
        }
        if (single_instance_546_44_0 == NULL) {
            single_instance_546_44_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_546_44_0->destroy();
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
                loop_spawndebris_44();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_546_44_end: ;
}
void Frames::event_func_11473()
{
    // event 560_44
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_560_44_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_560_44_end;
        if (!((global_values->get(1)) == (5))) goto event_560_44_end;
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
                loop_weaponpause_44();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(231, 32): 'functionmusic_231_instances', (232, 32): 'queuemusic_232_instances', (133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_560_44_end: ;
}
void Frames::event_func_11474()
{
    // event 562_44
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_562_44_end;
        ((Active*)get_instance(player_406_instances))->alterables->flags.disable(9);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 0);
            group_main_engine_global_methods_player_player_control_actions_common_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = false;
    
            group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = false;
    
        {
            loop_gui_shiftup_running = true;
            int times = int(1);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_44();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
    }
    event_562_44_end: ;
}
void Frames::event_func_11475()
{
    // event 564_44
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_564_44_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_564_44_end;
        FrameObject * single_instance_564_44_0; single_instance_564_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_564_44_0 == NULL)
                    single_instance_564_44_0 = new_obj;
            }
        }
        if (single_instance_564_44_0 == NULL) {
            single_instance_564_44_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_564_44_0->destroy();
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
                loop_spawndebris_44();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_564_44_end: ;
}
void Frames::event_func_11476()
{
    // event 579_44
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_579_44_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_579_44_end;
        if (!((global_values->get(1)) == (5))) goto event_579_44_end;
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
                loop_weaponpause_44();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_579_44_end: ;
}
void Frames::event_func_11477()
{
    // event 701_44
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_701_44_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_701_44_end;
        FrameObject * single_instance_701_44_0; single_instance_701_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_701_44_0 == NULL)
                    single_instance_701_44_0 = new_obj;
            }
        }
        if (single_instance_701_44_0 == NULL) {
            single_instance_701_44_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_701_44_0->destroy();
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
                loop_spawndebris_44();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_701_44_end: ;
}
void Frames::event_func_11478()
{
    // event 1521_44
    {
        if (!(group_main_engine_1)) goto event_1521_44_end;
        levellift_2669_instances.clear_selection();
        for (ObjectIterator it(levellift_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1521_44_end: ;
}
void Frames::event_func_11479()
{
    // event 1522_44
    {
        if (!(group_main_engine_1)) goto event_1522_44_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1522_44_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(12)) == (0))) goto event_1522_44_end;
        playersensorbottombig_414_instances.clear_selection();
        levellift_2669_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, levellift_2669_instances)) goto event_1522_44_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) < (((Active*)get_single(levellift_2669_instances, default_active_instance))->get_y()))) goto event_1522_44_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_single(levellift_2669_instances, default_active_instance))->get_x()-32))) goto event_1522_44_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_single(levellift_2669_instances, default_active_instance))->get_x()+32))) goto event_1522_44_end;
        if (!((((Active*)get_single(levellift_2669_instances, default_active_instance))->alterables->values.get(16)%MathHelper()%2) == (0))) goto event_1522_44_end;
        for (ObjectIterator it(levellift_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1522_44_end: ;
}
void Frames::event_func_11480()
{
    // event 1523_44
    {
        if (!(group_main_engine_1)) goto event_1523_44_end;
        levellift_2669_instances.clear_selection();
        for (ObjectIterator it(levellift_2669_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) > (0))) { it.deselect(); continue; }
        }
        if (!levellift_2669_instances.has_selection()) goto event_1523_44_end;
        if (!((((Active*)get_single(levellift_2669_instances, default_active_instance))->alterables->values.get(16)%MathHelper()%2) == (0))) goto event_1523_44_end;
        for (ObjectIterator it(levellift_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(17, 1);
        }
    }
    event_1523_44_end: ;
}
void Frames::event_func_11481()
{
    // event 1524_44
    {
        if (!(group_main_engine_1)) goto event_1524_44_end;
        levellift_2669_instances.clear_selection();
        for (ObjectIterator it(levellift_2669_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(17)) <= (0))) { it.deselect(); continue; }
        }
        if (!levellift_2669_instances.has_selection()) goto event_1524_44_end;
        if (!((((Active*)get_single(levellift_2669_instances, default_active_instance))->alterables->values.get(16)%MathHelper()%2) == (0))) goto event_1524_44_end;
        for (ObjectIterator it(levellift_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1524_44_end: ;
}
void Frames::event_func_11482()
{
    // event 1525_44
    {
        if (!(group_main_engine_1)) goto event_1525_44_end;
        levellift_2669_instances.clear_selection();
        for (ObjectIterator it(levellift_2669_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!levellift_2669_instances.has_selection()) goto event_1525_44_end;
        if (!((((Active*)get_single(levellift_2669_instances, default_active_instance))->alterables->values.get(16)%MathHelper()%2) == (0))) goto event_1525_44_end;
        for (ObjectIterator it(levellift_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(16, 1);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1525_44_end: ;
}
void Frames::event_func_11483()
{
    // event 1526_44
    {
        if (!(group_main_engine_1)) goto event_1526_44_end;
        levellift_2669_instances.clear_selection();
        for (ObjectIterator it(levellift_2669_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
        }
        if (!levellift_2669_instances.has_selection()) goto event_1526_44_end;
        for (ObjectIterator it(levellift_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(9)-8);
        }
    }
    event_1526_44_end: ;
}
void Frames::event_func_11484()
{
    // event 1527_44
    {
        if (!(group_main_engine_1)) goto event_1527_44_end;
        levellift_2669_instances.clear_selection();
        for (ObjectIterator it(levellift_2669_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
        }
        if (!levellift_2669_instances.has_selection()) goto event_1527_44_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, levellift_2669_instances)) goto event_1527_44_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1527_44_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.sub(24, 8);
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
        // {(414, 2): 'playersensorbottombig_414_instances', (2669, 2): 'levellift_2669_instances'}
    }
    event_1527_44_end: ;
}
void Frames::event_func_11485()
{
    // event 1528_44
    {
        if (!(group_main_engine_1)) goto event_1528_44_end;
        levellift_2669_instances.clear_selection();
        for (ObjectIterator it(levellift_2669_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
        }
        if (!levellift_2669_instances.has_selection()) goto event_1528_44_end;
        levellifttop_2672_instances.clear_selection();
        if (!check_overlap(levellift_2669_instances, levellifttop_2672_instances)) goto event_1528_44_end;
        for (ObjectIterator it(levellift_2669_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (((Active*)get_single(levellifttop_2672_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
        }
        if (!levellift_2669_instances.has_selection()) goto event_1528_44_end;
        for (ObjectIterator it(levellift_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, ((Active*)get_single(levellifttop_2672_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->alterables->values.add(16, 1);
        }
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(25, 3);
        for (ObjectIterator it(levellift_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->alterables->values.set(17, 3);
        }
    }
    event_1528_44_end: ;
}
void Frames::event_func_11486()
{
    // event 1529_44
    {
        if (!(group_main_engine_1)) goto event_1529_44_end;
        levellift_2669_instances.clear_selection();
        for (ObjectIterator it(levellift_2669_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (3))) { it.deselect(); continue; }
        }
        if (!levellift_2669_instances.has_selection()) goto event_1529_44_end;
        for (ObjectIterator it(levellift_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(9)+8);
        }
    }
    event_1529_44_end: ;
}
void Frames::event_func_11487()
{
    // event 1530_44
    {
        if (!(group_main_engine_1)) goto event_1530_44_end;
        levellift_2669_instances.clear_selection();
        for (ObjectIterator it(levellift_2669_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (3))) { it.deselect(); continue; }
        }
        if (!levellift_2669_instances.has_selection()) goto event_1530_44_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, levellift_2669_instances)) goto event_1530_44_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1530_44_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(24, 8);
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
        // {(414, 2): 'playersensorbottombig_414_instances', (2669, 2): 'levellift_2669_instances'}
    }
    event_1530_44_end: ;
}
void Frames::event_func_11488()
{
    // event 1531_44
    {
        if (!(group_main_engine_1)) goto event_1531_44_end;
        levellift_2669_instances.clear_selection();
        for (ObjectIterator it(levellift_2669_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (3))) { it.deselect(); continue; }
        }
        if (!levellift_2669_instances.has_selection()) goto event_1531_44_end;
        levelliftbottom_2673_instances.clear_selection();
        if (!check_overlap(levellift_2669_instances, levelliftbottom_2673_instances)) goto event_1531_44_end;
        for (ObjectIterator it(levellift_2669_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (((Active*)get_single(levelliftbottom_2673_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
        }
        if (!levellift_2669_instances.has_selection()) goto event_1531_44_end;
        for (ObjectIterator it(levellift_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, ((Active*)get_single(levelliftbottom_2673_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->alterables->values.set(16, 0);
        }
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(25, 3);
        for (ObjectIterator it(levellift_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->alterables->values.set(17, 3);
        }
    }
    event_1531_44_end: ;
}
void Frames::event_func_11489()
{
    // event 1533_44
    {
        if (!(group_main_engine_1)) goto event_1533_44_end;
        levelfireplatform1_2668_instances.clear_selection();
        for (ObjectIterator it(levelfireplatform1_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((((Active*)*it)->alterables->values.get(4)/MathHelper()/180+1)%MathHelper()%2);
        }
        levelfireplatformflame1_2666_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame1_2666_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(levelfireplatform1_2668_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        levelfireplatformflame2_2667_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame2_2667_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(levelfireplatform1_2668_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
    }
    event_1533_44_end: ;
}
void Frames::event_func_11490()
{
    // event 1534_44
    {
        if (!(group_main_engine_1)) goto event_1534_44_end;
        levelfireplatformflame1_2666_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame1_2666_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(levelfireplatform1_2668_instances, it.current_index));
            if (parent == NULL) goto pos_end_1534_44_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + -52, parent->get_action_y() + 0);
            pos_end_1534_44_0: ;
        }
        for (ObjectIterator it(levelfireplatformflame1_2666_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(levelfireplatform1_2668_instances, it.current_index, default_active_instance))->get_frame()*16);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+get_floor(((Active*)get_instance(levelfireplatform1_2668_instances, it.current_index, default_active_instance))->alterables->values.get(18)));
        }
        levelfireplatformflame2_2667_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame2_2667_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(levelfireplatform1_2668_instances, it.current_index));
            if (parent == NULL) goto pos_end_1534_44_1;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 52, parent->get_action_y() + 0);
            pos_end_1534_44_1: ;
        }
        for (ObjectIterator it(levelfireplatformflame2_2667_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(levelfireplatform1_2668_instances, it.current_index, default_active_instance))->get_frame()*16);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+get_floor(((Active*)get_instance(levelfireplatform1_2668_instances, it.current_index, default_active_instance))->alterables->values.get(18)));
        }
    }
    event_1534_44_end: ;
}
void Frames::event_func_11491()
{
    // event 1535_44
    {
        if (!(group_main_engine_1)) goto event_1535_44_end;
        levelfireplatform1_2668_instances.clear_selection();
        for (ObjectIterator it(levelfireplatform1_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (12))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
        }
        if (!levelfireplatform1_2668_instances.has_selection()) goto event_1535_44_end;
        if (not_always_1535_44 > loop_count) {
            not_always_1535_44 = loop_count + 2;
            goto event_1535_44_end;
        }
        not_always_1535_44 = loop_count + 2;
        media.play_id(SOUND_FIREPLATFORM_282, -1, 1);
    }
    event_1535_44_end: ;
}
void Frames::event_func_11492()
{
    // event 1536_44
    {
        if (!(group_main_engine_1)) goto event_1536_44_end;
        levelfireplatform1_2668_instances.clear_selection();
        for (ObjectIterator it(levelfireplatform1_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (192))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
        }
        if (!levelfireplatform1_2668_instances.has_selection()) goto event_1536_44_end;
        if (not_always_1536_44 > loop_count) {
            not_always_1536_44 = loop_count + 2;
            goto event_1536_44_end;
        }
        not_always_1536_44 = loop_count + 2;
        media.play_id(SOUND_FIREPLATFORM_282, -1, 1);
    }
    event_1536_44_end: ;
}
void Frames::event_func_11493()
{
    // event 1537_44
    {
        if (!(group_main_engine_1)) goto event_1537_44_end;
        levelfireplatformflame1_2666_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame1_2666_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (160))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (190))) { it.deselect(); continue; }
        }
        if (!levelfireplatformflame1_2666_instances.has_selection()) goto event_1537_44_end;
        for (ObjectIterator it(levelfireplatformflame1_2666_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1);
        }
        levelfireplatformflame2_2667_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame2_2667_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1);
        }
    }
    event_1537_44_end: ;
}
void Frames::event_func_11494()
{
    // event 1538_44
    {
        if (!(group_main_engine_1)) goto event_1538_44_end;
        levelfireplatformflame1_2666_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame1_2666_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (340))) { it.deselect(); continue; }
        }
        if (!levelfireplatformflame1_2666_instances.has_selection()) goto event_1538_44_end;
        for (ObjectIterator it(levelfireplatformflame1_2666_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1);
        }
        levelfireplatformflame2_2667_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame2_2667_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1);
        }
    }
    event_1538_44_end: ;
}
void Frames::event_func_11495()
{
    // event 1539_44
    {
        if (!(group_main_engine_1)) goto event_1539_44_end;
        levelfireplatformflame1_2666_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame1_2666_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (10))) { it.deselect(); continue; }
        }
        if (!levelfireplatformflame1_2666_instances.has_selection()) goto event_1539_44_end;
        for (ObjectIterator it(levelfireplatformflame1_2666_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1);
        }
        levelfireplatformflame2_2667_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame2_2667_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1);
        }
    }
    event_1539_44_end: ;
}
void Frames::event_func_11496()
{
    // event 1540_44
    {
        if (!(group_main_engine_1)) goto event_1540_44_end;
        levelfireplatformflame1_2666_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame1_2666_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!levelfireplatformflame1_2666_instances.has_selection()) goto event_1540_44_end;
        player_406_instances.clear_selection();
        if (!check_overlap(levelfireplatformflame1_2666_instances, player_406_instances)) goto event_1540_44_end;
        if (!((((Active*)get_single(levelfireplatformflame1_2666_instances, default_active_instance))->get_direction()%MathHelper()%8) == (0))) goto event_1540_44_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1540_44_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1540_44_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1540_44_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(17, 30);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(255, 160, 128));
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
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(255, 160, 128));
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
    event_1540_44_end: ;
}
void Frames::event_func_11497()
{
    // event 1541_44
    {
        if (!(group_main_engine_1)) goto event_1541_44_end;
        levelfireplatformflame2_2667_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame2_2667_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!levelfireplatformflame2_2667_instances.has_selection()) goto event_1541_44_end;
        player_406_instances.clear_selection();
        if (!check_overlap(levelfireplatformflame2_2667_instances, player_406_instances)) goto event_1541_44_end;
        if (!((((Active*)get_single(levelfireplatformflame2_2667_instances, default_active_instance))->get_direction()%MathHelper()%8) == (0))) goto event_1541_44_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1541_44_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1541_44_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1541_44_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(17, 30);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(255, 160, 128));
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
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(255, 160, 128));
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
    event_1541_44_end: ;
}
void Frames::event_func_11498()
{
    // event 1543_44
    {
        if (!(group_main_engine_1)) goto event_1543_44_end;
        levelscrollingplatformflame1_2676_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatformflame1_2676_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(levelscrollingplatform1_2684_instances, it.current_index));
            if (parent == NULL) goto pos_end_1543_44_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1543_44_0: ;
        }
        levelscrollingplatformflame2_2677_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatformflame2_2677_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(levelscrollingplatform2_2685_instances, it.current_index));
            if (parent == NULL) goto pos_end_1543_44_1;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1543_44_1: ;
        }
        for (ObjectIterator it(levelscrollingplatformflame1_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(levelscrollingplatform1_2684_instances, it.current_index, default_active_instance))->alterables->values.get(17));
        }
        for (ObjectIterator it(levelscrollingplatformflame2_2677_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(levelscrollingplatform2_2685_instances, it.current_index, default_active_instance))->alterables->values.get(16));
        }
        for (ObjectIterator it(levelscrollingplatformflame1_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(levelscrollingplatformflame2_2677_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        levelscrollingplatformmask1_2629_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatformmask1_2629_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(levelscrollingplatform1_2684_instances, it.current_index));
            if (parent == NULL) goto pos_end_1543_44_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1543_44_2: ;
        }
        levelscrollingplatformmask2_2630_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatformmask2_2630_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(levelscrollingplatform2_2685_instances, it.current_index));
            if (parent == NULL) goto pos_end_1543_44_3;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1543_44_3: ;
        }
    }
    event_1543_44_end: ;
}
void Frames::event_func_11499()
{
    // event 1544_44
    {
        if (!(group_main_engine_1)) goto event_1544_44_end;
        levelscrollingplatform1_2684_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatform1_2684_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (0))) { it.deselect(); continue; }
        }
        if (!levelscrollingplatform1_2684_instances.has_selection()) goto event_1544_44_end;
        for (ObjectIterator it(levelscrollingplatform1_2684_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(8, 3);
        }
    }
    event_1544_44_end: ;
}
void Frames::event_func_11500()
{
    // event 1545_44
    {
        if (!(group_main_engine_1)) goto event_1545_44_end;
        levelscrollingplatform1_2684_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatform1_2684_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (0))) { it.deselect(); continue; }
        }
        if (!levelscrollingplatform1_2684_instances.has_selection()) goto event_1545_44_end;
        playersensorrightbig_410_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, levelscrollingplatform1_2684_instances)) goto event_1545_44_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.sub(23, 3);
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
        // {(2684, 2): 'levelscrollingplatform1_2684_instances', (410, 2): 'playersensorrightbig_410_instances'}
    }
    event_1545_44_end: ;
}
void Frames::event_func_11501()
{
    // event 1546_44
    {
        if (!(group_main_engine_1)) goto event_1546_44_end;
        levelscrollingplatform1_2684_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatform1_2684_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (((Active*)get_single(levelscrollingplatform1_2684_instances, default_active_instance))->alterables->values.get(20)))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-120)) { it.deselect(); continue; }
        }
        if (!levelscrollingplatform1_2684_instances.has_selection()) goto event_1546_44_end;
        media.play_id(SOUND_SCROLLINGPLATFORM_283, -1, 1);
    }
    event_1546_44_end: ;
}
void Frames::event_func_11502()
{
    // event 1547_44
    {
        if (!(group_main_engine_1)) goto event_1547_44_end;
        levelscrollingplatform1_2684_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatform1_2684_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (((Active*)get_single(levelscrollingplatform1_2684_instances, default_active_instance))->alterables->values.get(20)))) { it.deselect(); continue; }
        }
        if (!levelscrollingplatform1_2684_instances.has_selection()) goto event_1547_44_end;
        for (ObjectIterator it(levelscrollingplatform1_2684_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(17, 1);
        }
    }
    event_1547_44_end: ;
}
void Frames::event_func_11503()
{
    // event 1548_44
    {
        if (!(group_main_engine_1)) goto event_1548_44_end;
        levelscrollingplatform1_2684_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatform1_2684_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (1))) { it.deselect(); continue; }
        }
        if (!levelscrollingplatform1_2684_instances.has_selection()) goto event_1548_44_end;
        for (ObjectIterator it(levelscrollingplatform1_2684_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 4);
        }
    }
    event_1548_44_end: ;
}
void Frames::event_func_11504()
{
    // event 1549_44
    {
        if (!(group_main_engine_1)) goto event_1549_44_end;
        levelscrollingplatform1_2684_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatform1_2684_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (((Active*)get_single(levelscrollingplatform1_2684_instances, default_active_instance))->alterables->values.get(19)+192))) { it.deselect(); continue; }
        }
        if (!levelscrollingplatform1_2684_instances.has_selection()) goto event_1549_44_end;
        for (ObjectIterator it(levelscrollingplatform1_2684_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->alterables->values.get(21));
            ((Active*)*it)->alterables->values.set(17, 2);
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1549_44_end: ;
}
void Frames::event_func_11505()
{
    // event 1550_44
    {
        if (!(group_main_engine_1)) goto event_1550_44_end;
        levelscrollingplatform1_2684_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatform1_2684_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (2))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-120)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!levelscrollingplatform1_2684_instances.has_selection()) goto event_1550_44_end;
        media.play_id(SOUND_SCROLLINGPLATFORM_283, -1, 1);
        for (ObjectIterator it(levelscrollingplatform1_2684_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1550_44_end: ;
}
void Frames::event_func_11506()
{
    // event 1551_44
    {
        if (!(group_main_engine_1)) goto event_1551_44_end;
        levelscrollingplatform1_2684_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatform1_2684_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (2))) { it.deselect(); continue; }
        }
        if (!levelscrollingplatform1_2684_instances.has_selection()) goto event_1551_44_end;
        for (ObjectIterator it(levelscrollingplatform1_2684_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, -4);
        }
    }
    event_1551_44_end: ;
}
void Frames::event_func_11507()
{
    // event 1552_44
    {
        if (!(group_main_engine_1)) goto event_1552_44_end;
        levelscrollingplatform1_2684_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatform1_2684_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (((Active*)get_single(levelscrollingplatform1_2684_instances, default_active_instance))->alterables->values.get(19)))) { it.deselect(); continue; }
        }
        if (!levelscrollingplatform1_2684_instances.has_selection()) goto event_1552_44_end;
        for (ObjectIterator it(levelscrollingplatform1_2684_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(19));
            ((Active*)*it)->alterables->values.set(17, 0);
        }
    }
    event_1552_44_end: ;
}
void Frames::event_func_11508()
{
    // event 1553_44
    {
        if (!(group_main_engine_1)) goto event_1553_44_end;
        player_406_instances.clear_selection();
        levelscrollingplatformplayerpush_2688_instances.clear_selection();
        if (!check_overlap(player_406_instances, levelscrollingplatformplayerpush_2688_instances)) goto event_1553_44_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(24, 12);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(23, 8);
    }
    event_1553_44_end: ;
}
void Frames::event_func_11509()
{
    // event 1554_44
    {
        if (!(group_main_engine_1)) goto event_1554_44_end;
        levelscrollingplatform2_2685_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatform2_2685_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (0))) { it.deselect(); continue; }
        }
        if (!levelscrollingplatform2_2685_instances.has_selection()) goto event_1554_44_end;
        for (ObjectIterator it(levelscrollingplatform2_2685_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(8, 3);
        }
    }
    event_1554_44_end: ;
}
void Frames::event_func_11510()
{
    // event 1555_44
    {
        if (!(group_main_engine_1)) goto event_1555_44_end;
        levelscrollingplatform2_2685_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatform2_2685_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (0))) { it.deselect(); continue; }
        }
        if (!levelscrollingplatform2_2685_instances.has_selection()) goto event_1555_44_end;
        playersensorrightbig_410_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, levelscrollingplatform2_2685_instances)) goto event_1555_44_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.sub(23, 3);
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
        // {(2685, 2): 'levelscrollingplatform2_2685_instances', (410, 2): 'playersensorrightbig_410_instances'}
    }
    event_1555_44_end: ;
}
void Frames::event_func_11511()
{
    // event 1556_44
    {
        if (!(group_main_engine_1)) goto event_1556_44_end;
        levelscrollingplatform2_2685_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatform2_2685_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (((Active*)get_single(levelscrollingplatform2_2685_instances, default_active_instance))->alterables->values.get(20)))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-120)) { it.deselect(); continue; }
        }
        if (!levelscrollingplatform2_2685_instances.has_selection()) goto event_1556_44_end;
        media.play_id(SOUND_SCROLLINGPLATFORM_283, -1, 1);
    }
    event_1556_44_end: ;
}
void Frames::event_func_11512()
{
    // event 1557_44
    {
        if (!(group_main_engine_1)) goto event_1557_44_end;
        levelscrollingplatform2_2685_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatform2_2685_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (((Active*)get_single(levelscrollingplatform2_2685_instances, default_active_instance))->alterables->values.get(20)))) { it.deselect(); continue; }
        }
        if (!levelscrollingplatform2_2685_instances.has_selection()) goto event_1557_44_end;
        for (ObjectIterator it(levelscrollingplatform2_2685_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(17, 1);
        }
    }
    event_1557_44_end: ;
}
void Frames::event_func_11513()
{
    // event 1558_44
    {
        if (!(group_main_engine_1)) goto event_1558_44_end;
        levelscrollingplatform2_2685_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatform2_2685_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (1))) { it.deselect(); continue; }
        }
        if (!levelscrollingplatform2_2685_instances.has_selection()) goto event_1558_44_end;
        for (ObjectIterator it(levelscrollingplatform2_2685_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, -4);
        }
    }
    event_1558_44_end: ;
}
void Frames::event_func_11514()
{
    // event 1559_44
    {
        if (!(group_main_engine_1)) goto event_1559_44_end;
        levelscrollingplatform2_2685_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatform2_2685_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) < (((Active*)get_single(levelscrollingplatform2_2685_instances, default_active_instance))->alterables->values.get(19)-192))) { it.deselect(); continue; }
        }
        if (!levelscrollingplatform2_2685_instances.has_selection()) goto event_1559_44_end;
        for (ObjectIterator it(levelscrollingplatform2_2685_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->alterables->values.get(21));
            ((Active*)*it)->alterables->values.set(17, 2);
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1559_44_end: ;
}
void Frames::event_func_11515()
{
    // event 1560_44
    {
        if (!(group_main_engine_1)) goto event_1560_44_end;
        levelscrollingplatform2_2685_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatform2_2685_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (2))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-120)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!levelscrollingplatform2_2685_instances.has_selection()) goto event_1560_44_end;
        media.play_id(SOUND_SCROLLINGPLATFORM_283, -1, 1);
        for (ObjectIterator it(levelscrollingplatform2_2685_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1560_44_end: ;
}
void Frames::event_func_11516()
{
    // event 1561_44
    {
        if (!(group_main_engine_1)) goto event_1561_44_end;
        levelscrollingplatform2_2685_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatform2_2685_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (2))) { it.deselect(); continue; }
        }
        if (!levelscrollingplatform2_2685_instances.has_selection()) goto event_1561_44_end;
        for (ObjectIterator it(levelscrollingplatform2_2685_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 4);
        }
    }
    event_1561_44_end: ;
}
void Frames::event_func_11517()
{
    // event 1562_44
    {
        if (!(group_main_engine_1)) goto event_1562_44_end;
        levelscrollingplatform2_2685_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatform2_2685_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (((Active*)get_single(levelscrollingplatform2_2685_instances, default_active_instance))->alterables->values.get(19)))) { it.deselect(); continue; }
        }
        if (!levelscrollingplatform2_2685_instances.has_selection()) goto event_1562_44_end;
        for (ObjectIterator it(levelscrollingplatform2_2685_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(19));
            ((Active*)*it)->alterables->values.set(17, 0);
        }
    }
    event_1562_44_end: ;
}
void Frames::event_func_11518()
{
    // event 1563_44
    {
        if (!(group_main_engine_1)) goto event_1563_44_end;
        levelscrollingplatformflame1_2676_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatformflame1_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (0))) { it.deselect(); continue; }
        }
        if (!levelscrollingplatformflame1_2676_instances.has_selection()) goto event_1563_44_end;
        for (ObjectIterator it(levelscrollingplatformflame1_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1563_44_end: ;
}
void Frames::event_func_11519()
{
    // event 1564_44
    {
        if (!(group_main_engine_1)) goto event_1564_44_end;
        levelscrollingplatformflame2_2677_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatformflame2_2677_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (0))) { it.deselect(); continue; }
        }
        if (!levelscrollingplatformflame2_2677_instances.has_selection()) goto event_1564_44_end;
        for (ObjectIterator it(levelscrollingplatformflame2_2677_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1564_44_end: ;
}
void Frames::event_func_11520()
{
    // event 1565_44
    {
        if (!(group_main_engine_1)) goto event_1565_44_end;
        levelscrollingplatformflame1_2676_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatformflame1_2676_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!levelscrollingplatformflame1_2676_instances.has_selection()) goto event_1565_44_end;
        player_406_instances.clear_selection();
        if (!check_overlap(levelscrollingplatformflame1_2676_instances, player_406_instances)) goto event_1565_44_end;
        for (ObjectIterator it(levelscrollingplatformflame1_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!levelscrollingplatformflame1_2676_instances.has_selection()) goto event_1565_44_end;
        if (!((((Active*)get_single(levelscrollingplatformflame1_2676_instances, default_active_instance))->get_direction()%MathHelper()%8) == (0))) goto event_1565_44_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1565_44_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1565_44_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1565_44_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(17, 30);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(255, 160, 128));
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
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(255, 160, 128));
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
    event_1565_44_end: ;
}
void Frames::event_func_11521()
{
    // event 1566_44
    {
        if (!(group_main_engine_1)) goto event_1566_44_end;
        levelscrollingplatformflame2_2677_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatformflame2_2677_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!levelscrollingplatformflame2_2677_instances.has_selection()) goto event_1566_44_end;
        player_406_instances.clear_selection();
        if (!check_overlap(levelscrollingplatformflame2_2677_instances, player_406_instances)) goto event_1566_44_end;
        for (ObjectIterator it(levelscrollingplatformflame2_2677_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!levelscrollingplatformflame2_2677_instances.has_selection()) goto event_1566_44_end;
        if (!((((Active*)get_single(levelscrollingplatformflame2_2677_instances, default_active_instance))->get_direction()%MathHelper()%8) == (0))) goto event_1566_44_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1566_44_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1566_44_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1566_44_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(17, 30);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(255, 160, 128));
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
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(255, 160, 128));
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
    event_1566_44_end: ;
}
void Frames::event_func_11522()
{
    // event 1663_44
    {
        if (!(group_main_engine_1)) goto event_1663_44_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1663_44_end;
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1663_44_0; single_instance_1663_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2527_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1663_44_0 == NULL)
                    single_instance_1663_44_0 = new_obj;
            }
        }
        if (single_instance_1663_44_0 == NULL) {
            single_instance_1663_44_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1663_44_0->destroy();
        }
        FrameObject * single_instance_1663_44_1; single_instance_1663_44_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2527_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1663_44_1 == NULL)
                    single_instance_1663_44_1 = new_obj;
            }
        }
        if (single_instance_1663_44_1 == NULL) {
            single_instance_1663_44_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1663_44_1->destroy();
        }
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
            ((Active*)*it)->alterables->flags.enable(11);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_44();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2671, 2): 'enemyelitemask_2527_instances'}
    }
    event_1663_44_end: ;
}
void Frames::event_func_11523()
{
    // event 1675_44
    {
        if (!(group_main_engine_1)) goto event_1675_44_end;
        enemytrooperlaser_2524_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemytrooperlaser_2524_instances, playercharactersensor_400_instances)) goto event_1675_44_end;
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!enemytrooperlaser_2524_instances.has_selection()) goto event_1675_44_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1675_44_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1675_44_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1675_44_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1675_44_0; single_instance_1675_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrooperlaser_2524_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1675_44_0 == NULL)
                    single_instance_1675_44_0 = new_obj;
            }
        }
        if (single_instance_1675_44_0 == NULL) {
            single_instance_1675_44_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1675_44_0->destroy();
        }
    }
    event_1675_44_end: ;
}
void Frames::event_func_11524()
{
    // event 1676_44
    {
        if (!(group_main_engine_1)) goto event_1676_44_end;
        enemytrooperlaser_2524_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemytrooperlaser_2524_instances, playercharactersensor_400_instances)) goto event_1676_44_end;
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!enemytrooperlaser_2524_instances.has_selection()) goto event_1676_44_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) == (2))) goto event_1676_44_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) > (0))) goto event_1676_44_end;
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1676_44_0; single_instance_1676_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrooperlaser_2524_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1676_44_0 == NULL)
                    single_instance_1676_44_0 = new_obj;
            }
        }
        if (single_instance_1676_44_0 == NULL) {
            single_instance_1676_44_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1676_44_0->destroy();
        }
    }
    event_1676_44_end: ;
}
void Frames::event_func_11525()
{
    // event 1678_44
    {
        if (!(group_main_engine_1)) goto event_1678_44_end;
        enemyseeker_2670_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (2))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(8)) { it.deselect(); continue; }
        }
        if (!enemyseeker_2670_instances.has_selection()) goto event_1678_44_end;
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1678_44_end: ;
}
void Frames::event_func_11526()
{
    // event 1679_44
    {
        if (!(group_main_engine_1)) goto event_1679_44_end;
        enemyseeker_2670_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!enemyseeker_2670_instances.has_selection()) goto event_1679_44_end;
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1679_44_end: ;
}
void Frames::event_func_11527()
{
    // event 1680_44
    {
        if (!(group_main_engine_1)) goto event_1680_44_end;
        enemyseeker_2670_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(8)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(0)) { it.deselect(); continue; }
        }
        if (!enemyseeker_2670_instances.has_selection()) goto event_1680_44_end;
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1680_44_end: ;
}
void Frames::event_func_11528()
{
    // event 1681_44
    {
        if (!(group_main_engine_1)) goto event_1681_44_end;
        enemyseeker_2670_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2670_instances.has_selection()) goto event_1681_44_end;
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1681_44_end: ;
}
void Frames::event_func_11529()
{
    // event 1682_44
    {
        if (!(group_main_engine_1)) goto event_1682_44_end;
        enemyseeker_2670_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2670_instances.has_selection()) goto event_1682_44_end;
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
        }
    }
    event_1682_44_end: ;
}
void Frames::event_func_11530()
{
    // event 1683_44
    {
        if (!(group_main_engine_1)) goto event_1683_44_end;
        enemyseeker_2670_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2670_instances.has_selection()) goto event_1683_44_end;
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4)+sin_deg(((Active*)*it)->alterables->values.get(5))*40);
            ((Active*)*it)->alterables->values.set(5, (((Active*)*it)->alterables->values.get(5)+2.5)%MathHelper()%360);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-2);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-1, 0));
        }
    }
    event_1683_44_end: ;
}
void Frames::event_func_11531()
{
    // event 1684_44
    {
        if (!(group_main_engine_1)) goto event_1684_44_end;
        enemyseeker_2670_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()-150))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2670_instances.has_selection()) goto event_1684_44_end;
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
        }
    }
    event_1684_44_end: ;
}
void Frames::event_func_11532()
{
    // event 1685_44
    {
        if (!(group_main_engine_1)) goto event_1685_44_end;
        enemyseeker_2670_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2670_instances.has_selection()) goto event_1685_44_end;
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4)+sin_deg(((Active*)*it)->alterables->values.get(5))*40);
            ((Active*)*it)->alterables->values.set(5, (((Active*)*it)->alterables->values.get(5)+2.5)%MathHelper()%360);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+2);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-1, 0));
        }
    }
    event_1685_44_end: ;
}
void Frames::event_func_11533()
{
    // event 1686_44
    {
        if (!(group_main_engine_1)) goto event_1686_44_end;
        enemyseeker_2670_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()+150))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2670_instances.has_selection()) goto event_1686_44_end;
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1686_44_end: ;
}
void Frames::event_func_11534()
{
    // event 1687_44
    {
        if (!(group_main_engine_1)) goto event_1687_44_end;
        enemyseeker_2670_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-100))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2670_instances.has_selection()) goto event_1687_44_end;
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 3);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    event_1687_44_end: ;
}
void Frames::event_func_11535()
{
    // event 1688_44
    {
        if (!(group_main_engine_1)) goto event_1688_44_end;
        enemyseeker_2670_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2670_instances.has_selection()) goto event_1688_44_end;
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(7, 0.5);
        }
    }
    event_1688_44_end: ;
}
void Frames::event_func_11536()
{
    // event 1689_44
    {
        if (!(group_main_engine_1)) goto event_1689_44_end;
        enemyseeker_2670_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) <= (0))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2670_instances.has_selection()) goto event_1689_44_end;
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_1689_44_end: ;
}
void Frames::event_func_11537()
{
    // event 1690_44
    {
        if (!(group_main_engine_1)) goto event_1690_44_end;
        enemyseeker_2670_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (20))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2670_instances.has_selection()) goto event_1690_44_end;
        FrameObject * single_instance_1690_44_0; single_instance_1690_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyseeker_2670_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyhomingbullet_2590(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1690_44_0 == NULL)
                    single_instance_1690_44_0 = new_obj;
            }
        }
        if (single_instance_1690_44_0 == NULL) {
            single_instance_1690_44_0 = add_object(create_enemyhomingbullet_2590(0, 0), 0);
            single_instance_1690_44_0->destroy();
        }
        media.play_id(SOUND_SLUG_ATTACK_59, -1, 1);
        ((Active*)((Active*)single_instance_1690_44_0))->set_direction(((Active*)get_single(enemyseeker_2670_instances, default_active_instance))->get_direction());
    }
    event_1690_44_end: ;
}
void Frames::event_func_11538()
{
    // event 1691_44
    {
        if (!(group_main_engine_1)) goto event_1691_44_end;
        enemyseeker_2670_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (60))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2670_instances.has_selection()) goto event_1691_44_end;
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 4);
        }
    }
    event_1691_44_end: ;
}
void Frames::event_func_11539()
{
    // event 1692_44
    {
        if (!(group_main_engine_1)) goto event_1692_44_end;
        enemyseeker_2670_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2670_instances.has_selection()) goto event_1692_44_end;
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 0.5);
        }
    }
    event_1692_44_end: ;
}
void Frames::event_func_11540()
{
    // event 1693_44
    {
        if (!(group_main_engine_1)) goto event_1693_44_end;
        enemyseeker_2670_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (5))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2670_instances.has_selection()) goto event_1693_44_end;
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1693_44_end: ;
}
void Frames::event_func_11541()
{
    // event 1694_44
    {
        if (!(group_main_engine_1)) goto event_1694_44_end;
        enemyseeker_2670_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (6))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2670_instances.has_selection()) goto event_1694_44_end;
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 6);
        }
    }
    event_1694_44_end: ;
}
void Frames::event_func_11542()
{
    // event 1695_44
    {
        if (!(group_main_engine_1)) goto event_1695_44_end;
        enemyseeker_2670_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2670_instances.has_selection()) goto event_1695_44_end;
        qualifier_19.clear_selection();
        if (!check_overlap(enemyseeker_2670_instances, qualifier_19)) goto event_1695_44_end;
        FrameObject * single_instance_1695_44_0; single_instance_1695_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyseeker_2670_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1695_44_0 == NULL)
                    single_instance_1695_44_0 = new_obj;
            }
        }
        if (single_instance_1695_44_0 == NULL) {
            single_instance_1695_44_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1695_44_0->destroy();
        }
        ((Active*)((Active*)single_instance_1695_44_0))->set_direction(2);
        FrameObject * single_instance_1695_44_1; single_instance_1695_44_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyseeker_2670_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1695_44_1 == NULL)
                    single_instance_1695_44_1 = new_obj;
            }
        }
        if (single_instance_1695_44_1 == NULL) {
            single_instance_1695_44_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1695_44_1->destroy();
        }
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        FrameObject * single_instance_1695_44_2; single_instance_1695_44_2 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_19); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorbroken_348(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1695_44_2 == NULL)
                    single_instance_1695_44_2 = new_obj;
            }
        }
        if (single_instance_1695_44_2 == NULL) {
            single_instance_1695_44_2 = add_object(create_monitorbroken_348(0, 0), 0);
            single_instance_1695_44_2->destroy();
        }
        FrameObject * single_instance_1695_44_3; single_instance_1695_44_3 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_19); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_349(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1695_44_3 == NULL)
                    single_instance_1695_44_3 = new_obj;
            }
        }
        if (single_instance_1695_44_3 == NULL) {
            single_instance_1695_44_3 = add_object(create_monitoricon_349(0, 0), 0);
            single_instance_1695_44_3->destroy();
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->destroy();
        }
        ((Active*)((Active*)single_instance_1695_44_2))->set_direction(((Active*)get_single(qualifier_19, default_active_instance))->alterables->values.get(3));
        ((Active*)((Active*)single_instance_1695_44_2))->move_back();
        ((Active*)((Active*)single_instance_1695_44_3))->force_frame(((Active*)get_single(qualifier_19, default_active_instance))->alterables->values.get(2));
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_44();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(32792, 2): 'qualifier_19', (342, 2): 'monitorwoodshield_342_instances', (424, 2): 'monitorrings_424_instances', (425, 2): 'monitorinvincibility_425_instances', (427, 2): 'monitor1up_427_instances', (341, 2): 'monitorcrystals_341_instances', (343, 2): 'monitorearthshield_343_instances', (346, 2): 'monitormetalshield_346_instances', (582, 2): 'monitorbomb_582_instances', (344, 2): 'monitorwatershield_344_instances', (345, 2): 'monitorfireshield_345_instances', (2670, 2): 'enemyseeker_2670_instances', (581, 2): 'monitorkeystone_581_instances', (426, 2): 'monitorcrate_426_instances'}
    }
    event_1695_44_end: ;
}
void Frames::event_func_11543()
{
    // event 1696_44
    bool or_result_1696_44 = false;
    bool or_temp_result_1696_44_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1696_44_0_end;
        enemyseeker_2670_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2670_instances.has_selection()) goto or_event_1696_44_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyseeker_2670_instances, qualifier_7)) goto or_event_1696_44_0_end;
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2670_instances.has_selection()) goto or_event_1696_44_0_end;
        or_result_1696_44 = true;
        or_temp_result_1696_44_0 = true;
    }
    or_event_1696_44_0_end: ;
    qualifier_7.clear_saved_selection();
    enemyseeker_2670_instances.clear_saved_selection();
    if (or_temp_result_1696_44_0) {
        qualifier_7.save_selection();
        enemyseeker_2670_instances.save_selection();
    }
    // event 1696_44
    bool or_temp_result_1696_44_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1696_44_1_end;
        enemyseeker_2670_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2670_instances.has_selection()) goto or_event_1696_44_1_end;
        or_result_1696_44 = true;
        or_temp_result_1696_44_1 = true;
        or_event_1696_44_1_end: ;
        if (or_temp_result_1696_44_1) {
            enemyseeker_2670_instances.save_selection();
        }
        if (!or_result_1696_44) goto or_final_or_event_1696_44_1_end;
        qualifier_7.empty_selection();
        enemyseeker_2670_instances.empty_selection();
        if (or_temp_result_1696_44_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1696_44_0 || or_temp_result_1696_44_1) {
            enemyseeker_2670_instances.restore_selection();
        }
        FrameObject * single_instance_1696_44_0; single_instance_1696_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyseeker_2670_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1696_44_0 == NULL)
                    single_instance_1696_44_0 = new_obj;
            }
        }
        if (single_instance_1696_44_0 == NULL) {
            single_instance_1696_44_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1696_44_0->destroy();
        }
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        SavedSelection extra_enemyseeker_2670_instances(enemyseeker_2670_instances);
        // Problem objs: set([(2670, 2)])
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_44();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {(2670, 2): 'extra_enemyseeker_2670_instances'}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2670, 2): 'extra_enemyseeker_2670_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (SavedIterator it(extra_enemyseeker_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(11);
        }
    }
    or_final_or_event_1696_44_1_end: ;
}
void Frames::event_func_11544()
{
    // event 1698_44
    {
        if (!(group_main_engine_1)) goto event_1698_44_end;
        enemyseeker_2670_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2670_instances.has_selection()) goto event_1698_44_end;
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1698_44_0; single_instance_1698_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyseeker_2670_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1698_44_0 == NULL)
                    single_instance_1698_44_0 = new_obj;
            }
        }
        if (single_instance_1698_44_0 == NULL) {
            single_instance_1698_44_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1698_44_0->destroy();
        }
        ((Active*)((Active*)single_instance_1698_44_0))->set_direction(2);
    }
    event_1698_44_end: ;
}
void Frames::event_func_11545()
{
    // event 1699_44
    {
        if (!(group_main_engine_1)) goto event_1699_44_end;
        enemyhomingbullet_2590_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+30, 0);
        }
    }
    event_1699_44_end: ;
}
void Frames::event_func_11546()
{
    // event 1700_44
    {
        if (!(group_main_engine_1)) goto event_1700_44_end;
        enemyhomingbullet_2590_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-40))) { it.deselect(); continue; }
        }
        if (!enemyhomingbullet_2590_instances.has_selection()) goto event_1700_44_end;
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1700_44_end: ;
}
