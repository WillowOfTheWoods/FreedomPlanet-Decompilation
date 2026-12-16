#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_5927()
{
    // event 1713_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_activate_1)) goto event_1713_25_end;
        minibossgolempiece2_1265_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece2_1265_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(minibossgolempiece2_1265_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossgolempiece2_1265_instances.has_selection()) goto event_1713_25_end;
        for (ObjectIterator it(minibossgolempiece2_1265_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+3, 3));
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_1713_25_end: ;
}
void Frames::event_func_5928()
{
    // event 1714_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_activate_1)) goto event_1714_25_end;
        minibossgolem_1268_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1268_instances.has_selection()) goto event_1714_25_end;
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->get_y()+128);
        }
    }
    event_1714_25_end: ;
}
void Frames::event_func_5929()
{
    // event 1715_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_activate_1)) goto event_1715_25_end;
        minibossgolem_1268_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(minibossgolem_1268_instances, default_active_instance))->alterables->values.get(10)))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1268_instances.has_selection()) goto event_1715_25_end;
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(9));
            ((Active*)*it)->alterables->values.add(9, ((Active*)*it)->alterables->values.get(11));
            ((Active*)*it)->alterables->values.add(11, 0.2);
        }
    }
    event_1715_25_end: ;
}
void Frames::event_func_5930()
{
    // event 1717_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_activate_1)) goto event_1717_25_end;
        minibossgolem_1268_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(minibossgolem_1268_instances, default_active_instance))->alterables->values.get(10)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1268_instances.has_selection()) goto event_1717_25_end;
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(10));
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+3, 3));
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_1717_25_end: ;
}
void Frames::event_func_5931()
{
    // event 1718_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_activate_1)) goto event_1718_25_end;
        minibossgolem_1268_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(minibossgolem_1268_instances, default_active_instance))->alterables->values.get(10)))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1268_instances.has_selection()) goto event_1718_25_end;
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
    }
    event_1718_25_end: ;
}
void Frames::event_func_5932()
{
    // event 1719_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_activate_1)) goto event_1719_25_end;
        minibossgolem_1268_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (10))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1268_instances.has_selection()) goto event_1719_25_end;
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->set_direction(8);
        }
    }
    event_1719_25_end: ;
}
void Frames::event_func_5933()
{
    // event 1720_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_activate_1)) goto event_1720_25_end;
        minibossgolem_1268_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (40))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1268_instances.has_selection()) goto event_1720_25_end;
            group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_activate_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1) {
            group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1 = true;
        }
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
        minibossgolempiece1_1266_instances.clear_selection();
        spread_value(minibossgolempiece1_1266_instances, 0, 1);
        minibossgolempiece2_1265_instances.clear_selection();
        spread_value(minibossgolempiece2_1265_instances, 0, 1);
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_1720_25_end: ;
}
void Frames::event_func_5934()
{
    // event 1721_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_explode_1)) goto event_1721_25_end;
        minibossgolem_1268_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1721_25_end: ;
}
void Frames::event_func_5935()
{
    // event 1722_25
    bool or_result_1722_25 = false;
    bool or_temp_result_1722_25_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_explode_1)) goto or_event_1722_25_0_end;
        minibossgolem_1268_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1268_instances.has_selection()) goto or_event_1722_25_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(minibossgolem_1268_instances, qualifier_7)) goto or_event_1722_25_0_end;
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1268_instances.has_selection()) goto or_event_1722_25_0_end;
        or_result_1722_25 = true;
        or_temp_result_1722_25_0 = true;
    }
    or_event_1722_25_0_end: ;
    qualifier_7.clear_saved_selection();
    minibossgolem_1268_instances.clear_saved_selection();
    if (or_temp_result_1722_25_0) {
        qualifier_7.save_selection();
        minibossgolem_1268_instances.save_selection();
    }
    // event 1722_25
    bool or_temp_result_1722_25_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_explode_1)) goto or_event_1722_25_1_end;
        minibossgolem_1268_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1268_instances.has_selection()) goto or_event_1722_25_1_end;
        or_result_1722_25 = true;
        or_temp_result_1722_25_1 = true;
        or_event_1722_25_1_end: ;
        if (or_temp_result_1722_25_1) {
            minibossgolem_1268_instances.save_selection();
        }
        if (!or_result_1722_25) goto or_final_or_event_1722_25_1_end;
        minibossgolem_1268_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1722_25_0 || or_temp_result_1722_25_1) {
            minibossgolem_1268_instances.restore_selection();
        }
        if (or_temp_result_1722_25_0) {
            qualifier_7.restore_selection();
        }
        enemyrock_678_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(minibossgolem_1268_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1114(parent->x + -12, parent->y + 0), parent->layer);
                enemyrock_678_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1114(parent->x + 12, parent->y + 0), parent->layer);
                enemyrock_678_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1114(parent->x + 0, parent->y + 0), parent->layer);
                enemyrock_678_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1114(parent->x + 0, parent->y + 12), parent->layer);
                enemyrock_678_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1114(parent->x + 0, parent->y + -12), parent->layer);
                enemyrock_678_instances.add_back();
            }
        }
        for (ObjectIterator it(enemyrock_678_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(80);
            ((Active*)*it)->set_direction(pick_random(12, 1, 2, 3, 4, 5, 6, 10, 11, 12, 13, 14, 15));
        }
        FrameObject * single_instance_1722_25_1; single_instance_1722_25_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossgolem_1268_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1722_25_1 == NULL)
                    single_instance_1722_25_1 = new_obj;
            }
        }
        if (single_instance_1722_25_1 == NULL) {
            single_instance_1722_25_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1722_25_1->destroy();
        }
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(enemyrock_678_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        ((Active*)((Active*)single_instance_1722_25_1))->move_back();
        for (ObjectIterator it(enemyrock_678_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        masterlevel_37_instances.clear_selection();
        for (ObjectIterator it(masterlevel_37_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    or_final_or_event_1722_25_1_end: ;
}
void Frames::event_func_5936()
{
    // event 1723_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_explode_1)) goto event_1723_25_end;
        if (!((minibossgolem_1268_instances.size()) == (0))) goto event_1723_25_end;
        minibossgolempiece1_1266_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece1_1266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(25, 1);
        }
        minibossgolempiece2_1265_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece2_1265_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(25, 1);
        }
    }
    event_1723_25_end: ;
}
void Frames::event_func_5937()
{
    // event 1724_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_explode_1)) goto event_1724_25_end;
        minibossgolempiece1_1266_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece1_1266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibossgolempiece1_1266_instances.has_selection()) goto event_1724_25_end;
        for (ObjectIterator it(minibossgolempiece1_1266_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(24, get_min(((Active*)*it)->alterables->values.get(24)+0.25, 15));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+get_max(((Active*)*it)->alterables->values.get(23)*2, 8), 0);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1724_25_end: ;
}
void Frames::event_func_5938()
{
    // event 1725_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_explode_1)) goto event_1725_25_end;
        minibossgolempiece2_1265_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece2_1265_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibossgolempiece2_1265_instances.has_selection()) goto event_1725_25_end;
        for (ObjectIterator it(minibossgolempiece2_1265_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(24, get_min(((Active*)*it)->alterables->values.get(24)+0.25, 15));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+get_max(((Active*)*it)->alterables->values.get(23)*2, 8), 0);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1725_25_end: ;
}
void Frames::event_func_5939()
{
    // event 1726_25
    bool or_result_1726_25 = false;
    bool or_temp_result_1726_25_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_explode_1)) goto or_event_1726_25_0_end;
        minibossgolempiece1_1266_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(minibossgolempiece1_1266_instances, qualifier_7)) goto or_event_1726_25_0_end;
        for (ObjectIterator it(minibossgolempiece1_1266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossgolempiece1_1266_instances.has_selection()) goto or_event_1726_25_0_end;
        or_result_1726_25 = true;
        or_temp_result_1726_25_0 = true;
    }
    or_event_1726_25_0_end: ;
    minibossgolempiece1_1266_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1726_25_0) {
        minibossgolempiece1_1266_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1726_25
    bool or_temp_result_1726_25_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_explode_1)) goto or_event_1726_25_1_end;
        minibossgolempiece1_1266_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece1_1266_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossgolempiece1_1266_instances.has_selection()) goto or_event_1726_25_1_end;
        or_result_1726_25 = true;
        or_temp_result_1726_25_1 = true;
        or_event_1726_25_1_end: ;
        if (or_temp_result_1726_25_1) {
            minibossgolempiece1_1266_instances.save_selection();
        }
        if (!or_result_1726_25) goto or_final_or_event_1726_25_1_end;
        minibossgolempiece1_1266_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1726_25_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1726_25_0 || or_temp_result_1726_25_1) {
            minibossgolempiece1_1266_instances.restore_selection();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        enemyrock_678_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(minibossgolempiece1_1266_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1114(parent->x + -8, parent->y + -8), parent->layer);
                enemyrock_678_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1114(parent->x + 8, parent->y + -8), parent->layer);
                enemyrock_678_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1114(parent->x + 8, parent->y + 8), parent->layer);
                enemyrock_678_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1114(parent->x + -8, parent->y + 8), parent->layer);
                enemyrock_678_instances.add_back();
            }
        }
        FrameObject * single_instance_1726_25_1; single_instance_1726_25_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossgolempiece1_1266_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1726_25_1 == NULL)
                    single_instance_1726_25_1 = new_obj;
            }
        }
        if (single_instance_1726_25_1 == NULL) {
            single_instance_1726_25_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1726_25_1->destroy();
        }
        for (ObjectIterator it(enemyrock_678_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(60);
            ((Active*)*it)->set_direction(pick_random(12, 1, 2, 3, 4, 5, 6, 10, 11, 12, 13, 14, 15));
        }
        for (ObjectIterator it(minibossgolempiece1_1266_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(enemyrock_678_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        ((Active*)((Active*)single_instance_1726_25_1))->move_back();
        for (ObjectIterator it(enemyrock_678_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    or_final_or_event_1726_25_1_end: ;
}
void Frames::event_func_5940()
{
    // event 1727_25
    bool or_result_1727_25 = false;
    bool or_temp_result_1727_25_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_explode_1)) goto or_event_1727_25_0_end;
        minibossgolempiece2_1265_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(minibossgolempiece2_1265_instances, qualifier_7)) goto or_event_1727_25_0_end;
        for (ObjectIterator it(minibossgolempiece2_1265_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossgolempiece2_1265_instances.has_selection()) goto or_event_1727_25_0_end;
        or_result_1727_25 = true;
        or_temp_result_1727_25_0 = true;
    }
    or_event_1727_25_0_end: ;
    qualifier_7.clear_saved_selection();
    minibossgolempiece2_1265_instances.clear_saved_selection();
    if (or_temp_result_1727_25_0) {
        qualifier_7.save_selection();
        minibossgolempiece2_1265_instances.save_selection();
    }
    // event 1727_25
    bool or_temp_result_1727_25_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_explode_1)) goto or_event_1727_25_1_end;
        minibossgolempiece2_1265_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece2_1265_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossgolempiece2_1265_instances.has_selection()) goto or_event_1727_25_1_end;
        or_result_1727_25 = true;
        or_temp_result_1727_25_1 = true;
        or_event_1727_25_1_end: ;
        if (or_temp_result_1727_25_1) {
            minibossgolempiece2_1265_instances.save_selection();
        }
        if (!or_result_1727_25) goto or_final_or_event_1727_25_1_end;
        minibossgolempiece2_1265_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1727_25_0 || or_temp_result_1727_25_1) {
            minibossgolempiece2_1265_instances.restore_selection();
        }
        if (or_temp_result_1727_25_0) {
            qualifier_7.restore_selection();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        enemyrock_678_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(minibossgolempiece2_1265_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1114(parent->x + -8, parent->y + -8), parent->layer);
                enemyrock_678_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1114(parent->x + 8, parent->y + -8), parent->layer);
                enemyrock_678_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1114(parent->x + 8, parent->y + 8), parent->layer);
                enemyrock_678_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1114(parent->x + -8, parent->y + 8), parent->layer);
                enemyrock_678_instances.add_back();
            }
        }
        FrameObject * single_instance_1727_25_1; single_instance_1727_25_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossgolempiece2_1265_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1727_25_1 == NULL)
                    single_instance_1727_25_1 = new_obj;
            }
        }
        if (single_instance_1727_25_1 == NULL) {
            single_instance_1727_25_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1727_25_1->destroy();
        }
        for (ObjectIterator it(enemyrock_678_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(60);
            ((Active*)*it)->set_direction(pick_random(12, 1, 2, 3, 4, 5, 6, 10, 11, 12, 13, 14, 15));
        }
        for (ObjectIterator it(minibossgolempiece2_1265_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(enemyrock_678_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        ((Active*)((Active*)single_instance_1727_25_1))->move_back();
        for (ObjectIterator it(enemyrock_678_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    or_final_or_event_1727_25_1_end: ;
}
void Frames::event_func_5941()
{
    // event 1728_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_explode_1)) goto event_1728_25_end;
        if (!((minibossgolempiece1_1266_instances.size()) == (0))) goto event_1728_25_end;
        if (!((minibossgolempiece2_1265_instances.size()) == (0))) goto event_1728_25_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_off(1))) goto event_1728_25_end;
        objectcrystal_296_instances.empty_selection();
        // select single: false true false
        minibossrailing_941_instances.clear_selection();
        for (ObjectIterator p_it(minibossrailing_941_instances); !p_it.end(); ++p_it) {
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
        for (ObjectIterator it(minibossrailing_941_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibossbarrier_942_instances.clear_selection();
        for (ObjectIterator it(minibossbarrier_942_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
            group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_explode_1 = false;
    
            group_main_engine_level_specific_methods_bosses_miniboss_golem_1 = false;
    
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(guicompass_1286_instances))->set_visible(true);
    }
    event_1728_25_end: ;
}
void Frames::event_func_5942()
{
    // event 1729_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1)) goto event_1729_25_end;
        minibossgolempiece1_1266_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece1_1266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+16))) { it.deselect(); continue; }
        }
        if (!minibossgolempiece1_1266_instances.has_selection()) goto event_1729_25_end;
        for (ObjectIterator it(minibossgolempiece1_1266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1729_25_end: ;
}
void Frames::event_func_5943()
{
    // event 1730_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1)) goto event_1730_25_end;
        minibossgolempiece2_1265_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece2_1265_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+16))) { it.deselect(); continue; }
        }
        if (!minibossgolempiece2_1265_instances.has_selection()) goto event_1730_25_end;
        for (ObjectIterator it(minibossgolempiece2_1265_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1730_25_end: ;
}
void Frames::event_func_5944()
{
    // event 1731_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1)) goto event_1731_25_end;
        minibossgolem_1268_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+16))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1268_instances.has_selection()) goto event_1731_25_end;
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1731_25_end: ;
}
void Frames::event_func_5945()
{
    // event 1732_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1)) goto event_1732_25_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_on(1))) goto event_1732_25_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)) > (200))) goto event_1732_25_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_1732_25_end: ;
}
void Frames::event_func_5946()
{
    // event 1733_25
    {
        if (!(group_main_engine_1)) goto event_1733_25_end;
        minibossflame_1215_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
        }
    }
    event_1733_25_end: ;
}
void Frames::event_func_5947()
{
    // event 1734_25
    {
        if (!(group_main_engine_1)) goto event_1734_25_end;
        minibossflame_1215_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(minibossflame_1215_instances, playercharactersensor_400_instances)) goto event_1734_25_end;
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!minibossflame_1215_instances.has_selection()) goto event_1734_25_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1734_25_end;
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) < (8))) { it.deselect(); continue; }
        }
        if (!minibossflame_1215_instances.has_selection()) goto event_1734_25_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1734_25_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1734_25_end;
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
    }
    event_1734_25_end: ;
}
void Frames::event_func_5948()
{
    // event 1736_25
    {
        if (!(group_main_engine_1)) goto event_1736_25_end;
        badnikgolemshot_1213_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot_1213_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!badnikgolemshot_1213_instances.has_selection()) goto event_1736_25_end;
        for (ObjectIterator it(badnikgolemshot_1213_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
        }
    }
    event_1736_25_end: ;
}
void Frames::event_func_5949()
{
    // event 1737_25
    {
        if (!(group_main_engine_1)) goto event_1737_25_end;
        badnikgolemshot_1213_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot_1213_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
        }
        if (!badnikgolemshot_1213_instances.has_selection()) goto event_1737_25_end;
        for (ObjectIterator it(badnikgolemshot_1213_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.2, 12));
        }
    }
    event_1737_25_end: ;
}
void Frames::event_func_5950()
{
    // event 1738_25
    {
        if (!(group_main_engine_1)) goto event_1738_25_end;
        badnikgolemshot_1213_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot_1213_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!badnikgolemshot_1213_instances.has_selection()) goto event_1738_25_end;
        for (ObjectIterator it(badnikgolemshot_1213_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -5);
        }
        media.play_id(SOUND_BUBBLEBOUNCE_2_72, -1, 1);
    }
    event_1738_25_end: ;
}
void Frames::event_func_5951()
{
    // event 1739_25
    {
        if (!(group_main_engine_1)) goto event_1739_25_end;
        badnikgolemshot_1213_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot_1213_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!badnikgolemshot_1213_instances.has_selection()) goto event_1739_25_end;
        for (ObjectIterator it(badnikgolemshot_1213_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 2);
        }
    }
    event_1739_25_end: ;
}
void Frames::event_func_5952()
{
    // event 1740_25
    {
        if (!(group_main_engine_1)) goto event_1740_25_end;
        badnikgolemshot_1213_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot_1213_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!badnikgolemshot_1213_instances.has_selection()) goto event_1740_25_end;
        for (ObjectIterator it(badnikgolemshot_1213_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1740_25_end: ;
}
void Frames::event_func_5953()
{
    // event 1741_25
    {
        if (!(group_main_engine_1)) goto event_1741_25_end;
        badnikgolemshot_1213_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot_1213_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
        }
        if (!badnikgolemshot_1213_instances.has_selection()) goto event_1741_25_end;
        if (!(test_obstacle(((Active*)get_single(badnikgolemshot_1213_instances, default_active_instance))->get_x()-10, ((Active*)get_single(badnikgolemshot_1213_instances, default_active_instance))->get_y()))) goto event_1741_25_end;
        for (ObjectIterator it(badnikgolemshot_1213_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1741_25_end: ;
}
void Frames::event_func_5954()
{
    // event 1742_25
    {
        if (!(group_main_engine_1)) goto event_1742_25_end;
        badnikgolemshot_1213_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot_1213_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
        }
        if (!badnikgolemshot_1213_instances.has_selection()) goto event_1742_25_end;
        if (!(test_obstacle(((Active*)get_single(badnikgolemshot_1213_instances, default_active_instance))->get_x()+10, ((Active*)get_single(badnikgolemshot_1213_instances, default_active_instance))->get_y()))) goto event_1742_25_end;
        for (ObjectIterator it(badnikgolemshot_1213_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1742_25_end: ;
}
void Frames::event_func_5955()
{
    // event 1743_25
    {
        if (!(group_main_engine_1)) goto event_1743_25_end;
        badnikgolemshot_1213_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot_1213_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-100))) { it.deselect(); continue; }
        }
        if (!badnikgolemshot_1213_instances.has_selection()) goto event_1743_25_end;
        for (ObjectIterator it(badnikgolemshot_1213_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1743_25_end: ;
}
void Frames::event_func_5956()
{
    // event 1747_25
    {
        if (!(group_main_engine_1)) goto event_1747_25_end;
        badnikgolemshot_1213_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot_1213_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!badnikgolemshot_1213_instances.has_selection()) goto event_1747_25_end;
        for (ObjectIterator it(badnikgolemshot_1213_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(7);
            ((Active*)*it)->destroy();
        }
        badnikgolemshot2_1214_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(badnikgolemshot_1213_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_badnikgolemshot2_1214(parent->x + -6, parent->y + -6), parent->layer);
                badnikgolemshot2_1214_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_badnikgolemshot2_1214(parent->x + 6, parent->y + -6), parent->layer);
                badnikgolemshot2_1214_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_badnikgolemshot2_1214(parent->x + 6, parent->y + 6), parent->layer);
                badnikgolemshot2_1214_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_badnikgolemshot2_1214(parent->x + -6, parent->y + 6), parent->layer);
                badnikgolemshot2_1214_instances.add_back();
            }
        }
        media.play_id(SOUND_BUBBLEHIT_69, -1, 1);
        FrameObject * single_instance_1747_25_1; single_instance_1747_25_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(badnikgolemshot_1213_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1747_25_1 == NULL)
                    single_instance_1747_25_1 = new_obj;
            }
        }
        if (single_instance_1747_25_1 == NULL) {
            single_instance_1747_25_1 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1747_25_1->destroy();
        }
    }
    event_1747_25_end: ;
}
void Frames::event_func_5957()
{
    // event 1748_25
    {
        if (!(group_main_engine_1)) goto event_1748_25_end;
        badnikgolemshot2_1214_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot2_1214_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-50))) { it.deselect(); continue; }
        }
        if (!badnikgolemshot2_1214_instances.has_selection()) goto event_1748_25_end;
        for (ObjectIterator it(badnikgolemshot2_1214_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1748_25_end: ;
}
void Frames::event_func_5958()
{
    // event 1749_25
    {
        if (!(group_main_engine_1)) goto event_1749_25_end;
        badnikgolemshot_1213_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot_1213_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-200))) { it.deselect(); continue; }
        }
        if (!badnikgolemshot_1213_instances.has_selection()) goto event_1749_25_end;
        for (ObjectIterator it(badnikgolemshot_1213_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1749_25_end: ;
}
void Frames::event_func_5959()
{
    // event 1751_25
    {
        if (!(group_main_engine_1)) goto event_1751_25_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) <= (1540))) goto event_1751_25_end;
        if (not_always_1751_25 > loop_count) {
            not_always_1751_25 = loop_count + 2;
            goto event_1751_25_end;
        }
        not_always_1751_25 = loop_count + 2;
        basementlight_1285_instances.clear_selection();
        for (ObjectIterator it(basementlight_1285_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1751_25_end: ;
}
void Frames::event_func_5960()
{
    // event 1752_25
    {
        if (!(group_main_engine_1)) goto event_1752_25_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (1540))) goto event_1752_25_end;
        basementlight_1285_instances.clear_selection();
        for (ObjectIterator it(basementlight_1285_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(255-get_min((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-1540)*0.5, 255));
            ((Active*)*it)->set_x(get_max(frame_left(), get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23), frame_right())));
            ((Active*)*it)->set_y(get_max(frame_top(), get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24), frame_bottom())));
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1752_25_end: ;
}
void Frames::event_func_5961()
{
    // event 1760_25
    {
        if (!(group_main_engine_1)) goto event_1760_25_end;
        gimmickhangingidleswitch_1273_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1760_25_end: ;
}
void Frames::event_func_5962()
{
    // event 1761_25
    {
        if (!(group_main_engine_1)) goto event_1761_25_end;
        gimmickmovingfloor1_1269_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingfloor1_1269_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickmovingfloor1_1269_instances.has_selection()) goto event_1761_25_end;
        for (ObjectIterator it(gimmickmovingfloor1_1269_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 2);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-4);
        }
        gimmickhangingidleswitch_1273_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1761_25_end: ;
}
void Frames::event_func_5963()
{
    // event 1762_25
    {
        if (!(group_main_engine_1)) goto event_1762_25_end;
        gimmickmovingfloor1_1269_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingfloor1_1269_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (0))) { it.deselect(); continue; }
        }
        if (!gimmickmovingfloor1_1269_instances.has_selection()) goto event_1762_25_end;
        for (ObjectIterator it(gimmickmovingfloor1_1269_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 2);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+4);
        }
        gimmickhangingidleswitch_1273_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1762_25_end: ;
}
void Frames::event_func_5964()
{
    // event 1763_25
    {
        if (!(group_main_engine_1)) goto event_1763_25_end;
        gimmickmovingfloor2_1270_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingfloor2_1270_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickmovingfloor2_1270_instances.has_selection()) goto event_1763_25_end;
        for (ObjectIterator it(gimmickmovingfloor2_1270_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 2);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-4);
        }
        gimmickhangingidleswitch_1273_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1763_25_end: ;
}
void Frames::event_func_5965()
{
    // event 1764_25
    {
        if (!(group_main_engine_1)) goto event_1764_25_end;
        gimmickmovingfloor2_1270_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingfloor2_1270_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (0))) { it.deselect(); continue; }
        }
        if (!gimmickmovingfloor2_1270_instances.has_selection()) goto event_1764_25_end;
        for (ObjectIterator it(gimmickmovingfloor2_1270_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 2);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+4);
        }
        gimmickhangingidleswitch_1273_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1764_25_end: ;
}
void Frames::event_func_5966()
{
    // event 1765_25
    {
        if (!(group_main_engine_1)) goto event_1765_25_end;
        gimmickmovingfloor3_1271_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingfloor3_1271_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickmovingfloor3_1271_instances.has_selection()) goto event_1765_25_end;
        for (ObjectIterator it(gimmickmovingfloor3_1271_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 2);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-4);
        }
        gimmickhangingidleswitch_1273_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1765_25_end: ;
}
void Frames::event_func_5967()
{
    // event 1766_25
    {
        if (!(group_main_engine_1)) goto event_1766_25_end;
        gimmickmovingfloor3_1271_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingfloor3_1271_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (0))) { it.deselect(); continue; }
        }
        if (!gimmickmovingfloor3_1271_instances.has_selection()) goto event_1766_25_end;
        for (ObjectIterator it(gimmickmovingfloor3_1271_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 2);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+4);
        }
        gimmickhangingidleswitch_1273_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1766_25_end: ;
}
void Frames::event_func_5968()
{
    // event 1767_25
    {
        if (!(group_main_engine_1)) goto event_1767_25_end;
        gimmickmovingfloor1_1269_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingfloor1_1269_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (-2))) { it.deselect(); continue; }
        }
        if (!gimmickmovingfloor1_1269_instances.has_selection()) goto event_1767_25_end;
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 2));
    }
    event_1767_25_end: ;
}
void Frames::event_func_5969()
{
    // event 1768_25
    {
        if (!(group_main_engine_1)) goto event_1768_25_end;
        gimmickhangingidleswitch_1273_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!gimmickhangingidleswitch_1273_instances.has_selection()) goto event_1768_25_end;
        gimmickmovingfloor1_1269_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingfloor1_1269_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(2, 0-((Active*)*it)->alterables->values.get(2));
        }
        gimmickmovingfloor2_1270_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingfloor2_1270_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(2, 0-((Active*)*it)->alterables->values.get(2));
        }
        gimmickmovingfloor3_1271_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingfloor3_1271_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(2, 0-((Active*)*it)->alterables->values.get(2));
        }
        media.play_id(SOUND_DRAG2_62, -1, 0);
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1768_25_end: ;
}
void Frames::event_func_5970()
{
    // event 1769_25
    {
        if (!(group_main_engine_1)) goto event_1769_25_end;
        gimmickhangingidleswitch_1273_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
        }
        if (!gimmickhangingidleswitch_1273_instances.has_selection()) goto event_1769_25_end;
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(3);
        }
    }
    event_1769_25_end: ;
}
void Frames::event_func_5971()
{
    // event 1770_25
    {
        if (!(group_main_engine_1)) goto event_1770_25_end;
        gimmickhangingidleswitch_1273_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!gimmickhangingidleswitch_1273_instances.has_selection()) goto event_1770_25_end;
        if (not_always_1770_25 > loop_count) {
            not_always_1770_25 = loop_count + 2;
            goto event_1770_25_end;
        }
        not_always_1770_25 = loop_count + 2;
        media.stop_sample(SOUND_DRAG2_62);
    }
    event_1770_25_end: ;
}
void Frames::event_func_5972()
{
    // event 1771_25
    {
        if (!(group_main_engine_1)) goto event_1771_25_end;
        if (!(((Active*)get_instance(guicompass_1286_instances))->flags & VISIBLE)) goto event_1771_25_end;
        ((Active*)get_instance(guicompass_1286_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(guicompass_1286_instances))->set_x(frame_left()+32-((Active*)get_instance(guicompass_1286_instances))->alterables->values.get(0)*0.5);
        {
            ((Active*)get_instance(guicompass_1286_instances))->blend_color.set_semi_transparency(((Active*)get_instance(guicompass_1286_instances))->alterables->values.get(0)*4);
        }
    }
    event_1771_25_end: ;
}
void Frames::event_func_5973()
{
    // event 1772_25
    {
        if (!(group_main_engine_1)) goto event_1772_25_end;
        if (!(((Active*)get_instance(guicompass_1286_instances))->flags & VISIBLE)) goto event_1772_25_end;
        if (!(((Active*)get_instance(guicompass_1286_instances))->alterables->flags.is_on(0))) goto event_1772_25_end;
        ((Active*)get_instance(guicompass_1286_instances))->set_y(frame_top()+64-((Active*)get_instance(guicompass_1286_instances))->alterables->values.get(0)*0.5);
        ((Active*)get_instance(guicompass_1286_instances))->set_direction(1);
    }
    event_1772_25_end: ;
}
void Frames::event_func_5974()
{
    // event 1773_25
    bool or_result_1773_25 = false;
    bool or_temp_result_1773_25_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1773_25_0_end;
        guicompass_1286_instances.clear_selection();
        for (ObjectIterator it(guicompass_1286_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (40))) { it.deselect(); continue; }
        }
        if (!guicompass_1286_instances.has_selection()) goto or_event_1773_25_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(23)) < (440))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) < (440))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1773_25_0_end;
        or_result_1773_25 = true;
        or_temp_result_1773_25_0 = true;
    }
    or_event_1773_25_0_end: ;
    guicompass_1286_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_1773_25_0) {
        guicompass_1286_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 1773_25
    bool or_temp_result_1773_25_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1773_25_1_end;
        guicompass_1286_instances.clear_selection();
        for (ObjectIterator it(guicompass_1286_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (40))) { it.deselect(); continue; }
        }
        if (!guicompass_1286_instances.has_selection()) goto or_event_1773_25_1_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, -12, 1288, 469, 1548)) > (0))) goto or_event_1773_25_1_end;
        or_result_1773_25 = true;
        or_temp_result_1773_25_1 = true;
        or_event_1773_25_1_end: ;
        player_406_instances.clear_saved_selection();
        if (or_temp_result_1773_25_1) {
            player_406_instances.save_selection();
            guicompass_1286_instances.save_selection();
        }
        if (!or_result_1773_25) goto or_final_or_event_1773_25_1_end;
        player_406_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        guicompass_1286_instances.empty_selection();
        if (or_temp_result_1773_25_1) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1773_25_0 || or_temp_result_1773_25_1) {
            guicompass_1286_instances.restore_selection();
        }
        if (or_temp_result_1773_25_0) {
            playermovementvalues_245_instances.restore_selection();
        }
        for (ObjectIterator it(guicompass_1286_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    or_final_or_event_1773_25_1_end: ;
}
void Frames::event_func_5975()
{
    // event 1774_25
    {
        if (!(group_main_engine_1)) goto event_1774_25_end;
        if (!((((Active*)get_instance(guicompass_1286_instances))->alterables->values.get(0)) >= (40))) goto event_1774_25_end;
        ((Active*)get_instance(guicompass_1286_instances))->alterables->values.sub(0, 40);
        ((Active*)get_instance(guicompass_1286_instances))->set_x(((Active*)get_instance(guicompass_1286_instances))->get_x()+40);
    }
    event_1774_25_end: ;
}
void Frames::event_func_5976()
{
    // event 1775_25
    {
        if (!(group_main_engine_1)) goto event_1775_25_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (0))) goto event_1775_25_end;
        objectcrystal_296_instances.clear_selection();
        pick_objects_in_zone(objectcrystal_296_instances, 2915, 281, 3205, 585);
        if (once_condition_1775_25) goto event_1775_25_end;
        once_condition_1775_25 = true;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1775_25_end: ;
}
void Frames::event_func_5977()
{
    // event 1776_25
    {
        if (!(group_main_engine_1)) goto event_1776_25_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (2))) goto event_1776_25_end;
        objectcrystal_296_instances.clear_selection();
        pick_objects_in_zone(objectcrystal_296_instances, 3219, 327, 3266, 622);
        if (once_condition_1776_25) goto event_1776_25_end;
        once_condition_1776_25 = true;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1776_25_end: ;
}
void Frames::event_func_5978()
{
    // event 1777_25
    {
        if (!(group_main_engine_1)) goto event_1777_25_end;
        pushableblock1_550_instances.clear_selection();
        if (!((objects_in_zone(pushableblock1_550_instances, 2897, 835, 3166, 1044)) > (0))) goto event_1777_25_end;
        for (ObjectIterator it(pushableblock1_550_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!pushableblock1_550_instances.has_selection()) goto event_1777_25_end;
        FrameObject * single_instance_1777_25_0; single_instance_1777_25_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(pushableblock1_550_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_349(parent->x + -10, parent->y + -30), parent->layer);
                if (single_instance_1777_25_0 == NULL)
                    single_instance_1777_25_0 = new_obj;
            }
        }
        if (single_instance_1777_25_0 == NULL) {
            single_instance_1777_25_0 = add_object(create_monitoricon_349(0, 0), 0);
            single_instance_1777_25_0->destroy();
        }
        ((Active*)((Active*)single_instance_1777_25_0))->force_frame(2);
        FrameObject * single_instance_1777_25_1; single_instance_1777_25_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(pushableblock1_550_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 3, parent->y + -18), parent->layer);
                if (single_instance_1777_25_1 == NULL)
                    single_instance_1777_25_1 = new_obj;
            }
        }
        if (single_instance_1777_25_1 == NULL) {
            single_instance_1777_25_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1777_25_1->destroy();
        }
        for (ObjectIterator it(pushableblock1_550_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
    }
    event_1777_25_end: ;
}
void Frames::event_func_5979()
{
    // event 1932_25
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1932_25_end;
        if (!((global_values->get(4)) != (0))) goto event_1932_25_end;
        levelcardintro1_483_instances.clear_selection();
        for (ObjectIterator it(levelcardintro1_483_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!levelcardintro1_483_instances.has_selection()) goto event_1932_25_end;
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (frame_top()+152))) { it.deselect(); continue; }
        }
        if (!levelcardintro3_778_instances.has_selection()) goto event_1932_25_end;
        for (ObjectIterator it(levelcardintro1_483_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1932_25_end: ;
}
void Frames::event_func_5980()
{
    // event 1933_25
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1933_25_end;
        if (!((global_values->get(4)) != (0))) goto event_1933_25_end;
        levelcardintro1_483_instances.clear_selection();
        for (ObjectIterator it(levelcardintro1_483_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!levelcardintro1_483_instances.has_selection()) goto event_1933_25_end;
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
    }
    event_1933_25_end: ;
}
void Frames::event_func_5981()
{
    // event 1934_25
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1934_25_end;
        if (!((global_values->get(4)) != (0))) goto event_1934_25_end;
        levelcardintro1_483_instances.clear_selection();
        for (ObjectIterator it(levelcardintro1_483_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!levelcardintro1_483_instances.has_selection()) goto event_1934_25_end;
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) <= (frame_top()+152))) { it.deselect(); continue; }
        }
        if (!levelcardintro3_778_instances.has_selection()) goto event_1934_25_end;
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(frame_top()+152);
        }
        for (ObjectIterator it(levelcardintro1_483_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(0);
        }
    }
    event_1934_25_end: ;
}
void Frames::event_func_5982()
{
    // event 1935_25
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1935_25_end;
        if (!((global_values->get(4)) != (0))) goto event_1935_25_end;
        levelcardintro1_483_instances.clear_selection();
        for (ObjectIterator it(levelcardintro1_483_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
        }
        if (!levelcardintro1_483_instances.has_selection()) goto event_1935_25_end;
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) <= (frame_top()+168))) { it.deselect(); continue; }
        }
        if (!levelcardintro2_779_instances.has_selection()) goto event_1935_25_end;
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(frame_top()+168);
        }
        for (ObjectIterator it(levelcardintro1_483_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        media.play_id(SOUND_FLY_IN_135, -1, 1);
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(0);
        }
    }
    event_1935_25_end: ;
}
void Frames::event_func_5983()
{
    // event 1936_25
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1936_25_end;
        if (!((global_values->get(4)) != (0))) goto event_1936_25_end;
        levelcardintro1_483_instances.clear_selection();
        for (ObjectIterator it(levelcardintro1_483_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
        }
        if (!levelcardintro1_483_instances.has_selection()) goto event_1936_25_end;
        for (ObjectIterator it(levelcardintro1_483_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(player_406_instances))->get_x()+cos_deg(((Active*)*it)->alterables->values.get(0)-90)*(250-((Active*)*it)->alterables->values.get(0)));
            ((Active*)*it)->set_y(((Active*)get_instance(player_406_instances))->get_y()+sin_deg(((Active*)*it)->alterables->values.get(0)-90)*(250-((Active*)*it)->alterables->values.get(0))*-1);
            ((Active*)*it)->alterables->values.add(0, 3);
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-160, 0);
        }
        FrameObject * single_instance_1936_25_0; single_instance_1936_25_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(levelcardintro1_483_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1936_25_0 == NULL)
                    single_instance_1936_25_0 = new_obj;
            }
        }
        if (single_instance_1936_25_0 == NULL) {
            single_instance_1936_25_0 = add_object(create_ringsparkle_193(0, 0), 0);
            single_instance_1936_25_0->destroy();
        }
        ((Active*)((Active*)single_instance_1936_25_0))->set_scale(get_max((180-((Active*)get_single(levelcardintro1_483_instances, default_active_instance))->alterables->values.get(0))*0.02, 1));
    }
    event_1936_25_end: ;
}
void Frames::event_func_5984()
{
    // event 1937_25
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1937_25_end;
        if (!((global_values->get(4)) != (0))) goto event_1937_25_end;
        levelcardintro1_483_instances.clear_selection();
        for (ObjectIterator it(levelcardintro1_483_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (250))) { it.deselect(); continue; }
        }
        if (!levelcardintro1_483_instances.has_selection()) goto event_1937_25_end;
        for (ObjectIterator it(levelcardintro1_483_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -4);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-8);
        FrameObject * single_instance_1937_25_0; single_instance_1937_25_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1937_25_0 == NULL)
                    single_instance_1937_25_0 = new_obj;
            }
        }
        if (single_instance_1937_25_0 == NULL) {
            single_instance_1937_25_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1937_25_0->destroy();
        }
        media.play_id(SOUND_COMMON_BONUSENTER_136, -1, 1);
    }
    event_1937_25_end: ;
}
void Frames::event_func_5985()
{
    // event 1938_25
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1938_25_end;
        if (!((levelcardintro1_483_instances.size()) == (0))) goto event_1938_25_end;
        if (!((global_values->get(4)) != (0))) goto event_1938_25_end;
        {
            loop_gui_shiftdown_running = true;
            int times = int(2);
            loop_gui_shiftdown_index = 0;
            while (loop_gui_shiftdown_index < times) {
                loop_gui_shiftdown_14();
                if (!loop_gui_shiftdown_running) break;
                loop_gui_shiftdown_index++;
            }
        }
        // {}
        // {}
    }
    event_1938_25_end: ;
}
void Frames::event_func_5986()
{
    // event 1939_25
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1939_25_end;
        if (!((levelcardintro1_483_instances.size()) == (0))) goto event_1939_25_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1939_25_end;
        if (!((global_values->get(4)) != (0))) goto event_1939_25_end;
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->get_movement()->set_speed(get_min(((Active*)*it)->get_movement()->get_speed()+2, 100));
        }
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->get_movement()->set_speed(get_min(((Active*)*it)->get_movement()->get_speed()+2, 100));
        }
    }
    event_1939_25_end: ;
}
void Frames::event_func_5987()
{
    // event 1940_25
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1940_25_end;
        if (!((levelcardintro1_483_instances.size()) == (0))) goto event_1940_25_end;
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_left()-200))) { it.deselect(); continue; }
        }
        if (!levelcardintro3_778_instances.has_selection()) goto event_1940_25_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1940_25_end;
        if (!((global_values->get(4)) != (0))) goto event_1940_25_end;
        ((Active*)get_instance(guiscoretimerings_470_instances))->set_visible(true);
        ((Active*)get_instance(guiicon_471_instances))->set_visible(true);
        manager.ignore_controls = false;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Counter*)get_instance(guilives_473_instances))->set_visible(true);
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12), 2));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        if (!group_pause_1) {
            group_pause_1 = true;
        }
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
    }
    event_1940_25_end: ;
}
void Frames::event_func_5988()
{
    // event 1984_25
    {
        if (!(group_pause_1)) goto event_1984_25_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_1984_25_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (0))) goto event_1984_25_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1984_25_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1984_25_end;
        ((Active*)get_instance(guipause_472_instances))->set_visible(true);
        media.pause_samples();
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(0, 5);
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerskinsash_435_instances))->stop_animation();
        ((Active*)get_instance(playerskinsashhair_434_instances))->stop_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldearth_331_instances.clear_selection();
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectcodec_371_instances.clear_selection();
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsexplosion01_326_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion01_326_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsexplosion02_428_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsexplosion06_329_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsdust_322_instances.clear_selection();
        for (ObjectIterator it(effectsdust_322_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectshade_373_instances.clear_selection();
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        thunderspark_356_instances.clear_selection();
        for (ObjectIterator it(thunderspark_356_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswatersplash_433_instances.clear_selection();
        for (ObjectIterator it(effectswatersplash_433_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle1_317_instances.clear_selection();
        for (ObjectIterator it(sparkle1_317_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle2_351_instances.clear_selection();
        for (ObjectIterator it(sparkle2_351_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle3_352_instances.clear_selection();
        for (ObjectIterator it(sparkle3_352_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle4_353_instances.clear_selection();
        for (ObjectIterator it(sparkle4_353_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle5_262_instances.clear_selection();
        for (ObjectIterator it(sparkle5_262_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ringsparkle_193_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_193_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsdebris_336_instances.clear_selection();
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        gimmickfireball_1112_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
            group_main_engine_1 = false;
    
        badnikgolemshot2_1214_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot2_1214_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        minibossflame_1215_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsspringbeam_489_instances.clear_selection();
        for (ObjectIterator it(effectsspringbeam_489_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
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
        enemymagnetizercrate_2316_instances.clear_selection();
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
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        minibossbonegolempiece5_1594_instances.clear_selection();
        goldplatform3_1752_instances.clear_selection();
        levelpistonplatform1_2739_instances.clear_selection();
        gimmickcrankplatformtop1_2823_instances.clear_selection();
        levelaxelplatform3_862_instances.clear_selection();
        waterfalllog_1029_instances.clear_selection();
        levelferriswheel1_1780_instances.clear_selection();
        fdplatform_3558_instances.clear_selection();
        levelfloatingplatform_542_instances.clear_selection();
        levelrmplatform_1522_instances.clear_selection();
        levelfdpushplatform_3555_instances.clear_selection();
        levelsbplatform3_2211_instances.clear_selection();
        carouselplatform_2030_instances.clear_selection();
        levellagoonplatform1_2990_instances.clear_selection();
        gimmickbridgelog_429_instances.clear_selection();
        gimmickdownhillplatform_3443_instances.clear_selection();
        levelferriswheel3_1782_instances.clear_selection();
        goldplatform1_1750_instances.clear_selection();
        levelhandcar_1431_instances.clear_selection();
        shipplatform1_2106_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        levelfireplatform1_2668_instances.clear_selection();
        airventplatform_2690_instances.clear_selection();
        gimmickflyingleafplatformmask_2478_instances.clear_selection();
        gimmickrollingplatformcave_1513_instances.clear_selection();
        levelwaterplatform_1969_instances.clear_selection();
        levelcreekplatform_2440_instances.clear_selection();
        yellowspringup_451_instances.clear_selection();
        levelsbplatform1_2109_instances.clear_selection();
        gimmickbreakoutplatform_3060_instances.clear_selection();
        levelfloatingplatform3_1428_instances.clear_selection();
        levelmovingplatform01_1420_instances.clear_selection();
        active_2985_instances.clear_selection();
        gimmickbowarrowplatform_2993_instances.clear_selection();
        yellowspringupright_450_instances.clear_selection();
        goldplatform2_1751_instances.clear_selection();
        levelfloatingplatform_1048_instances.clear_selection();
        shipplatform3_2108_instances.clear_selection();
        gimmickstarportrailplatform2_3968_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        minibossgolempiece1_1266_instances.clear_selection();
        leveltrolleyplatform_1833_instances.clear_selection();
        levelglacierplatform2_3303_instances.clear_selection();
        redspringupleft_456_instances.clear_selection();
        gimmickcollapsingplatformleftbrick02_688_instances.clear_selection();
        bosstbplatform_2900_instances.clear_selection();
        levelferriswheel2_1781_instances.clear_selection();
        levelglacierplatform1_3274_instances.clear_selection();
        gimmickrebounderend_3966_instances.clear_selection();
        aquabrickplatform_762_instances.clear_selection();
        gimmickswingplatform_786_instances.clear_selection();
        levelspinplatform_2740_instances.clear_selection();
        spinninglogmask_1022_instances.clear_selection();
        yellowspringupleft_449_instances.clear_selection();
        shipplatform2_2107_instances.clear_selection();
        bgplatform1_3336_instances.clear_selection();
        levelvalleyplatform1_957_instances.clear_selection();
        levelaxelplatform2_675_instances.clear_selection();
        levelmovingplatform3_967_instances.clear_selection();
        levelaxelplatform1_674_instances.clear_selection();
        gimmickleafplatform2_2376_instances.clear_selection();
        escalatorleft_1966_instances.clear_selection();
        levelstarportplatform_3942_instances.clear_selection();
        gimmickdragontunnelmask2_1796_instances.clear_selection();
        planeplatform_2053_instances.clear_selection();
        gimmickleafplatform1_2375_instances.clear_selection();
        levelmovingplatform1_3856_instances.clear_selection();
        levelcrankferris_3337_instances.clear_selection();
        levelmovingplatform1_1980_instances.clear_selection();
        levellagoonplatform2_3003_instances.clear_selection();
        gimmickcrankplatformtop2_2824_instances.clear_selection();
        levelmovingplatform2_958_instances.clear_selection();
        gimmickdragontunnelmask1_1795_instances.clear_selection();
        fdlasertunnelplatform_3743_instances.clear_selection();
        minibossgolempiece2_1265_instances.clear_selection();
        levelfloatingplatform2_1403_instances.clear_selection();
        gimmickrollingplatform_1187_instances.clear_selection();
        escalatorright_1981_instances.clear_selection();
        crystalplatform_2332_instances.clear_selection();
        leveltrolleyplatform2_1834_instances.clear_selection();
        levelferriswheel4_1783_instances.clear_selection();
        gimmickdragontunnel1_1860_instances.clear_selection();
        gimmickstarportrailplatform_3967_instances.clear_selection();
        gimmickrisingswing_1421_instances.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        generaledge02_4005_instances.clear_selection();
        generaledge03_4006_instances.clear_selection();
        generaledge04_4007_instances.clear_selection();
        generaledge05_4008_instances.clear_selection();
        generaledge01_4004_instances.clear_selection();
        for (QualifierIterator it(qualifier_9); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(crystal_474_instances))->set_visible(true);
        effectsdust01_350_instances.clear_selection();
        for (ObjectIterator it(effectsdust01_350_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectscrystalbit_340_instances.clear_selection();
        for (ObjectIterator it(effectscrystalbit_340_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectcodecid_320_instances.clear_selection();
        for (ObjectIterator it(objectcodecid_320_instances); !it.end(); ++it) {
            ((Counter*)*it)->get_movement()->stop(false);
        }
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        monitorbroken_348_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_348_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(guienergy_129_instances))->stop_animation();
        ((Active*)get_instance(gimmickhangingmovingbar_1189_instances))->stop_animation();
        effectember_988_instances.clear_selection();
        for (ObjectIterator it(effectember_988_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickfireballturretback_1182_instances.clear_selection();
        for (ObjectIterator it(gimmickfireballturretback_1182_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickfireballturret1_1196_instances.clear_selection();
        for (ObjectIterator it(gimmickfireballturret1_1196_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickfireballspawner_1195_instances.clear_selection();
        for (ObjectIterator it(gimmickfireballspawner_1195_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(gimmickfireballturret2_1197_instances))->stop_animation();
        ((Active*)get_instance(gimmickhangingmovingbar2_1264_instances))->stop_animation();
    }
    event_1984_25_end: ;
}
void Frames::event_func_5989()
{
    // event 1985_25
    bool or_result_1985_25 = false;
    bool or_temp_result_1985_25_0 = false;
    {
        if (!(group_pause_1)) goto or_event_1985_25_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_1985_25_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_1985_25_0_end;
        or_result_1985_25 = true;
        or_temp_result_1985_25_0 = true;
    }
    or_event_1985_25_0_end: ;
    // event 1985_25
    bool or_temp_result_1985_25_1 = false;
    {
        if (!(group_pause_1)) goto or_event_1985_25_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_1985_25_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_1985_25_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_1985_25_1_end;
        or_result_1985_25 = true;
        or_temp_result_1985_25_1 = true;
        or_event_1985_25_1_end: ;
        if (!or_result_1985_25) goto or_final_or_event_1985_25_1_end;
        ((Active*)get_instance(guipause_472_instances))->set_visible(false);
        media.resume_samples();
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(0, 2);
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldearth_331_instances.clear_selection();
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectcodec_371_instances.clear_selection();
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        effectsexplosion01_326_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion01_326_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsexplosion02_428_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsexplosion06_329_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsdust_322_instances.clear_selection();
        for (ObjectIterator it(effectsdust_322_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectshade_373_instances.clear_selection();
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        thunderspark_356_instances.clear_selection();
        for (ObjectIterator it(thunderspark_356_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectswatersplash_433_instances.clear_selection();
        for (ObjectIterator it(effectswatersplash_433_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle1_317_instances.clear_selection();
        for (ObjectIterator it(sparkle1_317_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle2_351_instances.clear_selection();
        for (ObjectIterator it(sparkle2_351_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle3_352_instances.clear_selection();
        for (ObjectIterator it(sparkle3_352_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle4_353_instances.clear_selection();
        for (ObjectIterator it(sparkle4_353_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle5_262_instances.clear_selection();
        for (ObjectIterator it(sparkle5_262_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ringsparkle_193_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_193_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsdebris_336_instances.clear_selection();
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        gimmickfireball_1112_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        if (!group_main_engine_1) {
            group_main_engine_1 = true;
        }
        badnikgolemshot2_1214_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot2_1214_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        minibossflame_1215_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        effectsspringbeam_489_instances.clear_selection();
        for (ObjectIterator it(effectsspringbeam_489_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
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
        enemymagnetizercrate_2316_instances.clear_selection();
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
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        // icache destruction
        minibossbonegolempiece5_1594_instances.clear_selection();
        goldplatform3_1752_instances.clear_selection();
        levelpistonplatform1_2739_instances.clear_selection();
        gimmickcrankplatformtop1_2823_instances.clear_selection();
        levelaxelplatform3_862_instances.clear_selection();
        waterfalllog_1029_instances.clear_selection();
        levelferriswheel1_1780_instances.clear_selection();
        fdplatform_3558_instances.clear_selection();
        levelfloatingplatform_542_instances.clear_selection();
        levelrmplatform_1522_instances.clear_selection();
        levelfdpushplatform_3555_instances.clear_selection();
        levelsbplatform3_2211_instances.clear_selection();
        carouselplatform_2030_instances.clear_selection();
        levellagoonplatform1_2990_instances.clear_selection();
        gimmickbridgelog_429_instances.clear_selection();
        gimmickdownhillplatform_3443_instances.clear_selection();
        levelferriswheel3_1782_instances.clear_selection();
        goldplatform1_1750_instances.clear_selection();
        levelhandcar_1431_instances.clear_selection();
        shipplatform1_2106_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        levelfireplatform1_2668_instances.clear_selection();
        airventplatform_2690_instances.clear_selection();
        gimmickflyingleafplatformmask_2478_instances.clear_selection();
        gimmickrollingplatformcave_1513_instances.clear_selection();
        levelwaterplatform_1969_instances.clear_selection();
        levelcreekplatform_2440_instances.clear_selection();
        yellowspringup_451_instances.clear_selection();
        levelsbplatform1_2109_instances.clear_selection();
        gimmickbreakoutplatform_3060_instances.clear_selection();
        levelfloatingplatform3_1428_instances.clear_selection();
        levelmovingplatform01_1420_instances.clear_selection();
        active_2985_instances.clear_selection();
        gimmickbowarrowplatform_2993_instances.clear_selection();
        yellowspringupright_450_instances.clear_selection();
        goldplatform2_1751_instances.clear_selection();
        levelfloatingplatform_1048_instances.clear_selection();
        shipplatform3_2108_instances.clear_selection();
        gimmickstarportrailplatform2_3968_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        minibossgolempiece1_1266_instances.clear_selection();
        leveltrolleyplatform_1833_instances.clear_selection();
        levelglacierplatform2_3303_instances.clear_selection();
        redspringupleft_456_instances.clear_selection();
        gimmickcollapsingplatformleftbrick02_688_instances.clear_selection();
        bosstbplatform_2900_instances.clear_selection();
        levelferriswheel2_1781_instances.clear_selection();
        levelglacierplatform1_3274_instances.clear_selection();
        gimmickrebounderend_3966_instances.clear_selection();
        aquabrickplatform_762_instances.clear_selection();
        gimmickswingplatform_786_instances.clear_selection();
        levelspinplatform_2740_instances.clear_selection();
        spinninglogmask_1022_instances.clear_selection();
        yellowspringupleft_449_instances.clear_selection();
        shipplatform2_2107_instances.clear_selection();
        bgplatform1_3336_instances.clear_selection();
        levelvalleyplatform1_957_instances.clear_selection();
        levelaxelplatform2_675_instances.clear_selection();
        levelmovingplatform3_967_instances.clear_selection();
        levelaxelplatform1_674_instances.clear_selection();
        gimmickleafplatform2_2376_instances.clear_selection();
        escalatorleft_1966_instances.clear_selection();
        levelstarportplatform_3942_instances.clear_selection();
        gimmickdragontunnelmask2_1796_instances.clear_selection();
        planeplatform_2053_instances.clear_selection();
        gimmickleafplatform1_2375_instances.clear_selection();
        levelmovingplatform1_3856_instances.clear_selection();
        levelcrankferris_3337_instances.clear_selection();
        levelmovingplatform1_1980_instances.clear_selection();
        levellagoonplatform2_3003_instances.clear_selection();
        gimmickcrankplatformtop2_2824_instances.clear_selection();
        levelmovingplatform2_958_instances.clear_selection();
        gimmickdragontunnelmask1_1795_instances.clear_selection();
        fdlasertunnelplatform_3743_instances.clear_selection();
        minibossgolempiece2_1265_instances.clear_selection();
        levelfloatingplatform2_1403_instances.clear_selection();
        gimmickrollingplatform_1187_instances.clear_selection();
        escalatorright_1981_instances.clear_selection();
        crystalplatform_2332_instances.clear_selection();
        leveltrolleyplatform2_1834_instances.clear_selection();
        levelferriswheel4_1783_instances.clear_selection();
        gimmickdragontunnel1_1860_instances.clear_selection();
        gimmickstarportrailplatform_3967_instances.clear_selection();
        gimmickrisingswing_1421_instances.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        // icache destruction
        generaledge02_4005_instances.clear_selection();
        generaledge03_4006_instances.clear_selection();
        generaledge04_4007_instances.clear_selection();
        generaledge05_4008_instances.clear_selection();
        generaledge01_4004_instances.clear_selection();
        for (QualifierIterator it(qualifier_9); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(crystal_474_instances))->set_visible(false);
        effectsdust01_350_instances.clear_selection();
        for (ObjectIterator it(effectsdust01_350_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectscrystalbit_340_instances.clear_selection();
        for (ObjectIterator it(effectscrystalbit_340_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectcodecid_320_instances.clear_selection();
        for (ObjectIterator it(objectcodecid_320_instances); !it.end(); ++it) {
            ((Counter*)*it)->get_movement()->start();
        }
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        monitorbroken_348_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_348_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(guienergy_129_instances))->start_animation();
        ((Active*)get_instance(gimmickhangingmovingbar_1189_instances))->start_animation();
        effectember_988_instances.clear_selection();
        for (ObjectIterator it(effectember_988_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickfireballturretback_1182_instances.clear_selection();
        for (ObjectIterator it(gimmickfireballturretback_1182_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickfireballturret1_1196_instances.clear_selection();
        for (ObjectIterator it(gimmickfireballturret1_1196_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickfireballspawner_1195_instances.clear_selection();
        for (ObjectIterator it(gimmickfireballspawner_1195_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(gimmickfireballturret2_1197_instances))->start_animation();
        ((Active*)get_instance(gimmickhangingmovingbar2_1264_instances))->start_animation();
    }
    or_final_or_event_1985_25_1_end: ;
}
void Frames::event_func_5990()
{
    // event 1996_25
    {
        if (!(group_pause_1)) goto event_1996_25_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (3))) goto event_1996_25_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1996_25_end;
        {
            loop_restart_running = true;
            int times = int(1);
            loop_restart_index = 0;
            while (loop_restart_index < times) {
                loop_restart_25();
                if (!loop_restart_running) break;
                loop_restart_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
    }
    event_1996_25_end: ;
}
void Frames::handle_frame_26_events()
{
    test_collisions_25();
    event_func_1873();
    event_func_1909();
    event_func_1926();
    event_func_1964();
    event_func_2060();
    event_func_2061();
    event_func_2062();
    event_func_2070();
    event_func_2101();
    event_func_2102();
    event_func_2103();
    event_func_2196();
    event_func_2324();
    event_func_2429();
    event_func_2471();
    event_func_2572();
    event_func_2576();
    event_func_5876();
    event_func_5878();
    event_func_5686();
    if (next_frame != -1) return;
    if (!group_main_engine_1) goto group_main_engine_1_end;
    event_func_5839();
    event_func_5840();
    event_func_5841();
    event_func_5842();
    event_func_5843();
    event_func_5844();
    event_func_5845();
    event_func_5846();
    event_func_5847();
    event_func_5848();
    event_func_5849();
    event_func_1574();
    if (!group_main_engine_global_methods_player_1) goto group_main_engine_global_methods_player_1_end;
    event_func_1575();
    event_func_1576();
    event_func_1577();
    event_func_1578();
    event_func_1579();
    event_func_1580();
    event_func_1581();
    event_func_1582();
    event_func_1583();
    event_func_1584();
    event_func_1585();
    event_func_1586();
    event_func_1587();
    event_func_1588();
    event_func_1589();
    event_func_1590();
    event_func_1591();
    event_func_1592();
    event_func_1593();
    event_func_1594();
    event_func_1595();
    event_func_1596();
    event_func_1597();
    event_func_1598();
    event_func_1599();
    event_func_1600();
    event_func_1601();
    event_func_1602();
    event_func_1603();
    event_func_1604();
    event_func_1605();
    event_func_1606();
    event_func_1607();
    event_func_1608();
    event_func_1609();
    if (!group_main_engine_global_methods_player_player_movement_1) goto group_main_engine_global_methods_player_player_movement_1_end;
    if (!group_main_engine_global_methods_player_player_movement_initial_movement_1) goto group_main_engine_global_methods_player_player_movement_initial_movement_1_end;
    event_func_1610();
    group_main_engine_global_methods_player_player_movement_initial_movement_1_end: ;
    event_func_1611();
    event_func_1612();
    event_func_1613();
    event_func_1614();
    event_func_1615();
    event_func_1616();
    event_func_1617();
    event_func_1618();
    event_func_1619();
    event_func_1620();
    event_func_1621();
    event_func_1622();
    event_func_1623();
    event_func_1624();
    event_func_1625();
    event_func_1626();
    event_func_1627();
    event_func_1628();
    event_func_1629();
    event_func_1630();
    event_func_1631();
    event_func_1632();
    event_func_1633();
    event_func_1634();
    event_func_1635();
    event_func_1636();
    event_func_1637();
    event_func_1638();
    event_func_1639();
    event_func_1640();
    event_func_1641();
    event_func_1642();
    event_func_1643();
    event_func_1644();
    event_func_1645();
    event_func_1646();
    event_func_1647();
    event_func_1648();
    group_main_engine_global_methods_player_player_movement_1_end: ;
    event_func_4099();
    event_func_1650();
    event_func_1651();
    event_func_1652();
    event_func_1653();
    event_func_5850();
    event_func_5851();
    event_func_1654();
    event_func_1655();
    if (!group_main_engine_global_methods_player_player_control_control_1) goto group_main_engine_global_methods_player_player_control_control_1_end;
    event_func_1656();
    event_func_1657();
    event_func_1658();
    event_func_1659();
    event_func_1660();
    event_func_1661();
    event_func_1662();
    event_func_1663();
    event_func_1664();
    event_func_1665();
    event_func_1666();
    event_func_1667();
    event_func_1668();
    event_func_1669();
    event_func_1670();
    event_func_1671();
    event_func_1672();
    event_func_1673();
    event_func_1674();
    event_func_1675();
    event_func_1676();
    event_func_1677();
    event_func_1678();
    event_func_1679();
    event_func_1680();
    event_func_1681();
    event_func_1682();
    event_func_1683();
    event_func_1684();
    event_func_1685();
    event_func_1686();
    event_func_1687();
    event_func_1688();
    event_func_1689();
    event_func_1690();
    group_main_engine_global_methods_player_player_control_control_1_end: ;
    event_func_1691();
    event_func_1692();
    event_func_1693();
    event_func_1694();
    event_func_3062();
    event_func_1696();
    event_func_1697();
    event_func_1698();
    event_func_1699();
    event_func_1700();
    event_func_1701();
    event_func_1702();
    event_func_3064();
    event_func_1704();
    event_func_1705();
    event_func_1706();
    event_func_1707();
    event_func_1708();
    event_func_1709();
    event_func_1710();
    event_func_1711();
    event_func_1712();
    event_func_1713();
    event_func_1714();
    event_func_1715();
    event_func_1716();
    if (!group_main_engine_global_methods_player_player_control_actions_charge_attack_1) goto group_main_engine_global_methods_player_player_control_actions_charge_attack_1_end;
    event_func_1717();
    event_func_1718();
    event_func_1719();
    event_func_1720();
    event_func_1721();
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1_end: ;
    event_func_1722();
    event_func_1723();
    event_func_1724();
    event_func_1725();
    event_func_1726();
    event_func_1727();
    event_func_1728();
    event_func_1729();
    event_func_1730();
    event_func_1731();
    event_func_1732();
    event_func_1733();
    event_func_1734();
    event_func_1735();
    event_func_1736();
    event_func_1737();
    event_func_1738();
    event_func_1739();
    event_func_1740();
    event_func_1741();
    event_func_1742();
    event_func_1743();
    event_func_1744();
    event_func_1745();
    event_func_1746();
    event_func_1747();
    event_func_1748();
    event_func_1749();
    event_func_1750();
    event_func_1751();
    event_func_1752();
    event_func_1753();
    event_func_1754();
    event_func_1755();
    event_func_1756();
    event_func_1757();
    event_func_1758();
    event_func_1759();
    event_func_1760();
    event_func_1761();
    event_func_1762();
    event_func_1763();
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1_end;
    event_func_1764();
    event_func_1765();
    event_func_1766();
    event_func_1767();
    event_func_1768();
    event_func_1769();
    event_func_1770();
    event_func_1771();
    event_func_1772();
    event_func_1773();
    event_func_1774();
    event_func_1775();
    event_func_1776();
    event_func_1777();
    event_func_1778();
    event_func_1779();
    event_func_1780();
    event_func_1781();
    event_func_1782();
    event_func_1783();
    event_func_1784();
    event_func_1785();
    event_func_1786();
    event_func_1787();
    event_func_1788();
    event_func_1789();
    event_func_1790();
    event_func_1791();
    event_func_1792();
    event_func_1793();
    event_func_1794();
    event_func_1795();
    event_func_1796();
    event_func_1797();
    event_func_1798();
    event_func_1799();
    event_func_1800();
    event_func_1801();
    event_func_1802();
    event_func_1803();
    event_func_1804();
    event_func_1805();
    event_func_1806();
    event_func_1807();
    event_func_1808();
    event_func_1809();
    event_func_1810();
    event_func_1811();
    event_func_1812();
    event_func_1813();
    event_func_1814();
    event_func_1815();
    event_func_1816();
    event_func_1817();
    event_func_1818();
    event_func_1819();
    event_func_1820();
    event_func_1821();
    event_func_1822();
    event_func_3075();
    event_func_3076();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1_end;
    event_func_1825();
    event_func_1826();
    event_func_1827();
    event_func_1828();
    event_func_1829();
    event_func_1830();
    event_func_1831();
    event_func_1832();
    event_func_1833();
    event_func_1834();
    event_func_1835();
    event_func_1836();
    event_func_1837();
    event_func_1838();
    event_func_1839();
    event_func_1840();
    event_func_1841();
    event_func_1842();
    event_func_1843();
    event_func_1844();
    event_func_1845();
    event_func_1846();
    event_func_1847();
    event_func_1848();
    event_func_1849();
    event_func_1850();
    event_func_1851();
    event_func_3078();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1_end;
    event_func_1853();
    event_func_1854();
    event_func_1855();
    event_func_1856();
    event_func_1857();
    event_func_1858();
    event_func_1859();
    event_func_1860();
    event_func_1861();
    event_func_1862();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1_end;
    event_func_1863();
    event_func_1864();
    event_func_1865();
    event_func_1866();
    event_func_1867();
    event_func_1868();
    event_func_1869();
    event_func_1870();
    event_func_1871();
    event_func_1872();
    event_func_1874();
    event_func_1875();
    event_func_1876();
    event_func_1877();
    event_func_1878();
    event_func_1879();
    event_func_1880();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1_end;
    event_func_1881();
    event_func_1882();
    event_func_1883();
    event_func_1884();
    event_func_1885();
    event_func_1886();
    event_func_1887();
    event_func_1888();
    event_func_1889();
    event_func_1890();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1_end;
    event_func_1891();
    event_func_1892();
    event_func_1893();
    event_func_1894();
    event_func_1895();
    event_func_1896();
    event_func_1897();
    event_func_1898();
    event_func_1899();
    event_func_1900();
    event_func_1901();
    event_func_1902();
    event_func_1903();
    event_func_1904();
    event_func_1905();
    event_func_1906();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1_end;
    event_func_1907();
    event_func_1908();
    event_func_1910();
    event_func_1911();
    event_func_1912();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1_end;
    event_func_1913();
    event_func_1914();
    event_func_1915();
    event_func_1916();
    event_func_1917();
    event_func_1918();
    event_func_1919();
    event_func_1920();
    event_func_1921();
    event_func_1922();
    event_func_1923();
    event_func_1924();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end;
    event_func_1925();
    event_func_1927();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end;
    event_func_1928();
    event_func_1929();
    event_func_1930();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end;
    event_func_1931();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end;
    event_func_1932();
    event_func_1933();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1_end;
    event_func_1934();
    event_func_1935();
    event_func_1936();
    event_func_1937();
    event_func_1938();
    event_func_1939();
    event_func_1940();
    event_func_1941();
    event_func_1942();
    event_func_1943();
    event_func_1944();
    event_func_1945();
    event_func_1946();
    event_func_1947();
    event_func_1948();
    event_func_1949();
    event_func_1950();
    event_func_1951();
    event_func_3101();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1_end;
    event_func_1953();
    event_func_1954();
    event_func_1955();
    event_func_1956();
    event_func_4101();
    event_func_4102();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1_end;
    event_func_1959();
    event_func_1960();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1_end;
    event_func_1961();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1_end;
    event_func_1962();
    event_func_1963();
    event_func_1965();
    event_func_1966();
    event_func_1967();
    event_func_1968();
    event_func_1969();
    event_func_1970();
    event_func_1971();
    event_func_1972();
    event_func_1973();
    event_func_1974();
    event_func_1975();
    event_func_1976();
    event_func_1977();
    event_func_1978();
    event_func_1979();
    event_func_4103();
    event_func_4104();
    event_func_1982();
    event_func_4105();
    event_func_4106();
    event_func_4107();
    event_func_1986();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end;
    event_func_1987();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end;
    event_func_1988();
    event_func_4108();
    event_func_1990();
    event_func_1991();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1993();
    event_func_1994();
    event_func_1995();
    event_func_1996();
    event_func_1997();
    event_func_1998();
    event_func_1999();
    event_func_2000();
    event_func_2001();
    event_func_2002();
    event_func_2003();
    event_func_2004();
    event_func_2005();
    event_func_2006();
    event_func_2007();
    event_func_5852();
    event_func_3109();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_3110();
    event_func_2012();
    event_func_2013();
    event_func_2014();
    event_func_2015();
    event_func_2016();
    event_func_2017();
    event_func_2018();
    event_func_2019();
    event_func_2020();
    event_func_2021();
    event_func_2022();
    event_func_2023();
    event_func_2024();
    event_func_2025();
    event_func_5853();
    event_func_3115();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end;
    event_func_2028();
    event_func_2029();
    event_func_2030();
    event_func_2031();
    event_func_2032();
    event_func_2033();
    event_func_2034();
    event_func_2035();
    event_func_2036();
    event_func_2037();
    event_func_2038();
    event_func_2039();
    event_func_2040();
    event_func_2041();
    event_func_2042();
    event_func_2043();
    event_func_2044();
    event_func_2045();
    event_func_2046();
    event_func_2047();
    event_func_2048();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end;
    event_func_2049();
    event_func_2050();
    event_func_2051();
    event_func_2052();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end;
    event_func_2053();
    event_func_2054();
    event_func_2055();
    event_func_2056();
    event_func_2057();
    event_func_2058();
    event_func_2059();
    event_func_2063();
    event_func_2064();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end;
    event_func_2065();
    event_func_2066();
    event_func_2067();
    event_func_2068();
    event_func_2069();
    event_func_2071();
    event_func_2072();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1_end;
    event_func_2073();
    event_func_2074();
    event_func_2075();
    event_func_2076();
    event_func_2077();
    event_func_2078();
    event_func_2079();
    event_func_2080();
    event_func_2081();
    event_func_2082();
    event_func_2083();
    event_func_2084();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1_end: ;
    event_func_2085();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1_end;
    event_func_2086();
    event_func_2087();
    event_func_2088();
    event_func_2089();
    event_func_2090();
    event_func_2091();
    event_func_2092();
    event_func_2093();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1_end;
    event_func_2094();
    event_func_2095();
    event_func_2096();
    event_func_2097();
    event_func_2098();
    event_func_2099();
    event_func_2100();
    event_func_2104();
    event_func_2105();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1_end;
    event_func_2106();
    event_func_2107();
    event_func_2108();
    event_func_2109();
    event_func_2110();
    event_func_2111();
    event_func_2112();
    event_func_2113();
    event_func_2114();
    event_func_2115();
    event_func_2116();
    event_func_2117();
    event_func_2118();
    event_func_2119();
    event_func_2120();
    event_func_2121();
    event_func_2122();
    event_func_2123();
    event_func_2124();
    event_func_2125();
    event_func_2126();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1_end;
    event_func_2127();
    event_func_2128();
    event_func_2129();
    event_func_2130();
    event_func_2131();
    event_func_2132();
    event_func_2133();
    event_func_2134();
    event_func_2135();
    event_func_2136();
    event_func_2137();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_1_end;
    event_func_2138();
    event_func_2139();
    event_func_2140();
    event_func_2141();
    event_func_2142();
    event_func_2143();
    event_func_2144();
    event_func_2145();
    event_func_2146();
    event_func_2147();
    event_func_2148();
    event_func_2149();
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1_end;
    event_func_2150();
    event_func_2151();
    event_func_2152();
    event_func_2153();
    event_func_2154();
    event_func_2155();
    event_func_2156();
    event_func_2157();
    event_func_2158();
    event_func_2159();
    event_func_2160();
    event_func_2161();
    event_func_2162();
    event_func_2163();
    event_func_2164();
    event_func_2165();
    event_func_2166();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1_end;
    event_func_2167();
    event_func_2168();
    event_func_2169();
    event_func_2170();
    event_func_2171();
    event_func_2172();
    event_func_2173();
    event_func_2174();
    event_func_2175();
    event_func_2176();
    event_func_2177();
    event_func_2178();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1_end;
    event_func_2179();
    event_func_2180();
    event_func_2181();
    event_func_2182();
    event_func_2183();
    event_func_2184();
    event_func_2185();
    event_func_2186();
    event_func_2187();
    event_func_2188();
    event_func_2189();
    event_func_2190();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1_end;
    event_func_2191();
    event_func_2192();
    event_func_2193();
    event_func_2194();
    event_func_2195();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1_end;
    event_func_2197();
    event_func_2198();
    event_func_2199();
    event_func_2200();
    event_func_2201();
    event_func_2202();
    event_func_2203();
    event_func_2204();
    event_func_2205();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1_end;
    event_func_2206();
    event_func_2207();
    event_func_2208();
    event_func_2209();
    event_func_2210();
    event_func_2211();
    event_func_2212();
    event_func_2213();
    event_func_2212();
    event_func_2214();
    event_func_2215();
    event_func_2216();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1_end;
    event_func_2217();
    event_func_2218();
    event_func_5854();
    event_func_4943();
    event_func_2219();
    event_func_2220();
    event_func_2221();
    event_func_2222();
    event_func_2223();
    event_func_2224();
    event_func_2225();
    event_func_4944();
    event_func_2226();
    event_func_5855();
    event_func_2227();
    event_func_2228();
    event_func_4946();
    event_func_2229();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1_end;
    event_func_2230();
    event_func_2231();
    event_func_2232();
    event_func_2233();
    event_func_2234();
    event_func_2235();
    event_func_2236();
    event_func_2237();
    event_func_2238();
    event_func_2239();
    event_func_2240();
    event_func_2241();
    event_func_2242();
    event_func_2243();
    event_func_2244();
    event_func_2245();
    event_func_2246();
    event_func_2247();
    event_func_2248();
    event_func_2249();
    event_func_2250();
    event_func_2251();
    event_func_2252();
    event_func_2253();
    event_func_2254();
    event_func_2255();
    event_func_2256();
    event_func_2257();
    event_func_2258();
    event_func_2259();
    event_func_2260();
    event_func_2261();
    event_func_2262();
    event_func_2263();
    event_func_2264();
    event_func_2265();
    event_func_2266();
    event_func_2267();
    event_func_2268();
    event_func_2269();
    event_func_2270();
    event_func_2271();
    event_func_2272();
    event_func_2273();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1_end;
    event_func_2274();
    event_func_2275();
    event_func_2276();
    event_func_2277();
    event_func_2278();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1_end;
    event_func_2279();
    event_func_2280();
    event_func_2281();
    event_func_2282();
    event_func_2283();
    event_func_2284();
    event_func_2285();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1_end;
    event_func_2286();
    event_func_2287();
    event_func_2288();
    event_func_2289();
    event_func_2290();
    event_func_2291();
    event_func_2292();
    event_func_2293();
    event_func_2294();
    event_func_2295();
    event_func_2296();
    event_func_2297();
    event_func_2298();
    event_func_2299();
    event_func_2300();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1_end;
    event_func_2301();
    event_func_2302();
    event_func_2303();
    event_func_2304();
    event_func_2305();
    event_func_2306();
    event_func_2307();
    event_func_2308();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1_end;
    event_func_2309();
    event_func_2310();
    event_func_2311();
    event_func_2312();
    event_func_2313();
    event_func_2314();
    event_func_2315();
    event_func_2316();
    event_func_2317();
    event_func_2318();
    event_func_2319();
    event_func_2320();
    event_func_2321();
    event_func_2322();
    event_func_2323();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_1_end;
    event_func_2326();
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1_end;
    event_func_2327();
    event_func_2328();
    event_func_2329();
    event_func_2330();
    event_func_2331();
    event_func_2332();
    event_func_2333();
    event_func_2334();
    event_func_2335();
    event_func_2336();
    event_func_2337();
    event_func_2338();
    event_func_2339();
    event_func_2340();
    event_func_3168();
    event_func_2342();
    event_func_2343();
    event_func_2344();
    event_func_3169();
    event_func_2346();
    event_func_2347();
    event_func_2348();
    event_func_2349();
    event_func_2350();
    event_func_2351();
    event_func_2352();
    event_func_2353();
    event_func_2354();
    event_func_2355();
    event_func_2356();
    event_func_2357();
    event_func_2358();
    event_func_2359();
    event_func_2360();
    event_func_2361();
    event_func_2362();
    event_func_2363();
    event_func_2364();
    event_func_2365();
    event_func_2366();
    event_func_2367();
    event_func_2368();
    event_func_2369();
    event_func_2370();
    event_func_2371();
    event_func_2372();
    event_func_3170();
    event_func_3171();
    event_func_2373();
    event_func_2374();
    event_func_2375();
    event_func_2376();
    event_func_2377();
    event_func_2378();
    event_func_2379();
    event_func_2380();
    event_func_2381();
    event_func_4750();
    event_func_2383();
    event_func_2384();
    event_func_2385();
    event_func_4751();
    event_func_2387();
    event_func_2388();
    event_func_2389();
    event_func_2390();
    event_func_2391();
    event_func_2392();
    event_func_2393();
    event_func_2394();
    event_func_2395();
    event_func_2396();
    event_func_2397();
    event_func_2398();
    event_func_2399();
    event_func_2400();
    event_func_2401();
    event_func_2402();
    event_func_2403();
    event_func_2404();
    event_func_2405();
    event_func_2406();
    event_func_2407();
    event_func_2408();
    event_func_2409();
    event_func_2410();
    event_func_2411();
    event_func_2412();
    event_func_2413();
    event_func_2414();
    event_func_2415();
    event_func_2416();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1_end;
    event_func_3176();
    event_func_2417();
    event_func_2418();
    event_func_2419();
    event_func_2420();
    event_func_2421();
    event_func_2422();
    event_func_2423();
    event_func_3177();
    event_func_2425();
    event_func_3178();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1_end;
    event_func_2426();
    event_func_2427();
    event_func_2428();
    event_func_2430();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1) goto group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1_end;
    event_func_2431();
    event_func_2432();
    event_func_2433();
    event_func_2434();
    event_func_2435();
    event_func_2436();
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_check_for_being_hurt_1) goto group_main_engine_global_methods_player_player_control_check_for_being_hurt_1_end;
    event_func_2437();
    event_func_2438();
    event_func_2439();
    event_func_2440();
    event_func_2441();
    event_func_2442();
    event_func_2443();
    event_func_2444();
    event_func_2445();
    event_func_1471();
    event_func_1472();
    event_func_2446();
    event_func_2447();
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1_end: ;
    event_func_2448();
    event_func_1331();
    event_func_2449();
    event_func_2450();
    event_func_2451();
    event_func_2452();
    event_func_2453();
    event_func_2454();
    event_func_2455();
    event_func_2456();
    event_func_2457();
    event_func_2458();
    event_func_2459();
    event_func_2460();
    event_func_2461();
    event_func_2462();
    event_func_2463();
    event_func_2464();
    event_func_2465();
    event_func_2466();
    event_func_2467();
    event_func_2468();
    event_func_2469();
    event_func_2470();
    event_func_2472();
    event_func_2473();
    event_func_2474();
    event_func_2475();
    event_func_2476();
    event_func_2477();
    event_func_2478();
    event_func_2479();
    event_func_2480();
    event_func_2481();
    event_func_2482();
    event_func_2483();
    event_func_2484();
    event_func_2485();
    event_func_2486();
    event_func_2487();
    event_func_2488();
    event_func_2489();
    event_func_2490();
    event_func_2491();
    event_func_2492();
    event_func_2493();
    event_func_2494();
    event_func_2495();
    event_func_2496();
    event_func_2497();
    event_func_2498();
    event_func_2499();
    event_func_2500();
    event_func_2501();
    event_func_2502();
    event_func_2503();
    event_func_2504();
    event_func_2505();
    event_func_2506();
    event_func_2507();
    event_func_2508();
    event_func_2509();
    event_func_2510();
    event_func_2511();
    event_func_2512();
    event_func_2513();
    event_func_2514();
    event_func_2515();
    event_func_2516();
    event_func_2517();
    event_func_2518();
    event_func_2519();
    event_func_2520();
    event_func_2521();
    event_func_2522();
    event_func_2523();
    event_func_2524();
    event_func_2525();
    event_func_2526();
    event_func_2527();
    event_func_2528();
    event_func_2529();
    event_func_2530();
    event_func_2531();
    event_func_2532();
    event_func_2533();
    event_func_2534();
    event_func_2535();
    event_func_2536();
    event_func_2537();
    event_func_2538();
    event_func_2539();
    event_func_2540();
    event_func_2541();
    event_func_2542();
    event_func_2543();
    event_func_2544();
    event_func_2545();
    event_func_2546();
    event_func_2547();
    event_func_2548();
    event_func_2549();
    group_main_engine_global_methods_player_1_end: ;
    event_func_2550();
    event_func_2551();
    event_func_2552();
    event_func_2553();
    event_func_2554();
    event_func_2555();
    event_func_2556();
    event_func_2557();
    event_func_2558();
    event_func_2559();
    event_func_2560();
    event_func_2561();
    event_func_2562();
    event_func_2563();
    event_func_2564();
    event_func_2565();
    event_func_2566();
    event_func_2567();
    event_func_2568();
    event_func_2569();
    event_func_2570();
    event_func_2571();
    event_func_2573();
    event_func_2574();
    event_func_2575();
    event_func_2577();
    event_func_2578();
    event_func_2579();
    event_func_2580();
    event_func_2581();
    event_func_2582();
    event_func_2583();
    event_func_2584();
    event_func_2585();
    event_func_2586();
    event_func_2587();
    event_func_2588();
    event_func_2589();
    event_func_2590();
    event_func_2591();
    event_func_2592();
    event_func_2593();
    event_func_2594();
    event_func_2595();
    event_func_2596();
    event_func_2597();
    event_func_2598();
    event_func_2599();
    event_func_2600();
    event_func_2601();
    event_func_2602();
    event_func_2603();
    event_func_2604();
    event_func_2605();
    event_func_2606();
    event_func_2607();
    event_func_2608();
    event_func_2609();
    event_func_2610();
    event_func_2611();
    event_func_2612();
    event_func_2613();
    event_func_2614();
    event_func_2615();
    event_func_2616();
    event_func_2617();
    event_func_2618();
    event_func_2619();
    event_func_2609();
    event_func_2620();
    event_func_2611();
    event_func_2621();
    event_func_2622();
    event_func_2623();
    event_func_2624();
    event_func_2625();
    event_func_2626();
    event_func_2627();
    event_func_2628();
    event_func_2629();
    event_func_2630();
    if (!group_main_engine_global_methods_common_objects_collectables_tao_stone_1) goto group_main_engine_global_methods_common_objects_collectables_tao_stone_1_end;
    event_func_3262();
    event_func_3263();
    event_func_3264();
    event_func_3265();
    event_func_3266();
    event_func_3267();
    event_func_3268();
    event_func_2631();
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1_end: ;
    event_func_3269();
    event_func_2633();
    event_func_2634();
    event_func_2635();
    event_func_2636();
    event_func_2636();
    event_func_2637();
    event_func_2638();
    event_func_2639();
    event_func_2640();
    event_func_2641();
    event_func_2642();
    event_func_2643();
    event_func_2644();
    event_func_2645();
    event_func_2646();
    event_func_2647();
    event_func_2648();
    event_func_2649();
    event_func_2650();
    event_func_2651();
    event_func_2652();
    event_func_2653();
    event_func_2654();
    event_func_2655();
    event_func_2656();
    event_func_2657();
    event_func_2658();
    event_func_2659();
    event_func_2660();
    event_func_2661();
    event_func_2662();
    event_func_2663();
    event_func_2664();
    event_func_2665();
    event_func_2666();
    event_func_2667();
    event_func_2668();
    event_func_2669();
    event_func_2670();
    event_func_2671();
    event_func_2672();
    event_func_2673();
    event_func_2674();
    event_func_2675();
    event_func_2676();
    event_func_2677();
    event_func_2678();
    event_func_2679();
    event_func_2680();
    event_func_2681();
    event_func_2682();
    event_func_2683();
    event_func_2684();
    event_func_2685();
    event_func_2686();
    event_func_2687();
    event_func_2688();
    event_func_2689();
    event_func_2690();
    event_func_2691();
    event_func_2691();
    event_func_2692();
    event_func_2693();
    event_func_2694();
    event_func_2695();
    event_func_2696();
    event_func_3270();
    event_func_4117();
    event_func_3271();
    event_func_3272();
    event_func_3273();
    event_func_3274();
    event_func_3275();
    event_func_3276();
    event_func_2697();
    event_func_2698();
    event_func_2699();
    event_func_2700();
    event_func_2701();
    event_func_2702();
    event_func_2703();
    event_func_2704();
    event_func_2705();
    event_func_2706();
    if (!group_main_engine_global_methods_common_objects_shields_1_wood_shield_1) goto group_main_engine_global_methods_common_objects_shields_1_wood_shield_1_end;
    event_func_2707();
    event_func_2708();
    event_func_2709();
    event_func_2710();
    event_func_2711();
    event_func_2712();
    event_func_2713();
    event_func_2714();
    event_func_2715();
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_2_flame_shield_1) goto group_main_engine_global_methods_common_objects_shields_2_flame_shield_1_end;
    event_func_2716();
    event_func_2717();
    event_func_2718();
    event_func_2719();
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1) goto group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end;
    event_func_2720();
    event_func_2721();
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_4_water_shield_1) goto group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end;
    event_func_2722();
    event_func_2723();
    event_func_2724();
    event_func_2725();
    event_func_2726();
    event_func_2727();
    event_func_2728();
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_5_earth_shield_1) goto group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end;
    event_func_2729();
    event_func_2730();
    event_func_2731();
    event_func_2732();
    event_func_2733();
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end: ;
    event_func_3284();
    event_func_3285();
    event_func_3286();
    event_func_3287();
    event_func_4118();
    event_func_4119();
    event_func_2736();
    event_func_4120();
    event_func_4121();
    event_func_2739();
    event_func_2740();
    event_func_2741();
    event_func_2742();
    event_func_2743();
    event_func_2744();
    event_func_2745();
    event_func_2746();
    event_func_2747();
    event_func_2748();
    event_func_2749();
    event_func_2750();
    event_func_2751();
    event_func_2752();
    event_func_2753();
    event_func_2754();
    event_func_2755();
    event_func_2756();
    event_func_2757();
    event_func_2758();
    event_func_2759();
    event_func_2760();
    event_func_2761();
    event_func_2762();
    event_func_2763();
    event_func_2764();
    event_func_2765();
    event_func_2766();
    event_func_2767();
    event_func_2768();
    event_func_2769();
    event_func_2770();
    event_func_2771();
    event_func_2772();
    event_func_2773();
    event_func_2774();
    event_func_2775();
    event_func_2776();
    event_func_2777();
    event_func_2778();
    event_func_2779();
    event_func_2780();
    event_func_2781();
    event_func_2782();
    event_func_2783();
    event_func_2784();
    event_func_2785();
    event_func_2786();
    event_func_2787();
    event_func_2788();
    event_func_2789();
    event_func_2790();
    event_func_2791();
    event_func_2792();
    event_func_2793();
    event_func_2794();
    event_func_2795();
    event_func_2796();
    event_func_3295();
    event_func_3296();
    event_func_3297();
    event_func_4947();
    event_func_4948();
    event_func_3300();
    event_func_4949();
    event_func_4950();
    event_func_4951();
    event_func_4952();
    event_func_4953();
    event_func_5164();
    event_func_4955();
    event_func_5166();
    event_func_5167();
    event_func_5856();
    event_func_5857();
    event_func_3308();
    event_func_3309();
    event_func_3310();
    event_func_3311();
    event_func_3312();
    event_func_3313();
    event_func_3314();
    event_func_3315();
    event_func_4122();
    event_func_3317();
    event_func_4123();
    event_func_4124();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_4125();
    event_func_4126();
    event_func_4127();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_4754();
    event_func_4755();
    event_func_4756();
    event_func_4757();
    event_func_4758();
    event_func_4759();
    event_func_4760();
    event_func_5645();
    event_func_5646();
    event_func_5647();
    event_func_5648();
    event_func_5649();
    event_func_5650();
    event_func_5651();
    event_func_5652();
    event_func_5858();
    event_func_5859();
    event_func_5860();
    event_func_5861();
    event_func_5862();
    event_func_5863();
    event_func_4409();
    event_func_4410();
    event_func_5660();
    event_func_5661();
    event_func_5662();
    event_func_5663();
    event_func_5664();
    event_func_5665();
    event_func_5666();
    event_func_5667();
    event_func_5668();
    event_func_5669();
    event_func_5670();
    event_func_5671();
    event_func_5672();
    event_func_5673();
    event_func_5674();
    event_func_5675();
    event_func_5676();
    event_func_5677();
    event_func_5864();
    event_func_5865();
    event_func_5866();
    event_func_5867();
    event_func_5868();
    event_func_5869();
    event_func_5870();
    event_func_5871();
    event_func_5872();
    event_func_5873();
    event_func_5874();
    event_func_5679();
    event_func_5680();
    event_func_5875();
    event_func_5877();
    event_func_5685();
    event_func_5687();
    event_func_5688();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
    event_func_5747();
    event_func_5748();
    event_func_5749();
    event_func_5750();
    event_func_5751();
    event_func_5752();
    event_func_5753();
    event_func_5754();
    event_func_5755();
    event_func_5756();
    event_func_5757();
    event_func_5758();
    event_func_5759();
    event_func_5760();
    event_func_5761();
    if (!group_main_engine_level_specific_methods_frame_transition_1) goto group_main_engine_level_specific_methods_frame_transition_1_end;
    event_func_5879();
    event_func_5880();
    event_func_5792();
    event_func_5881();
    event_func_5882();
    group_main_engine_level_specific_methods_frame_transition_1_end: ;
    event_func_4256();
    event_func_2802();
    event_func_5883();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_5884();
    event_func_4562();
    event_func_5885();
    event_func_5886();
    event_func_5803();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_5887();
    event_func_5888();
    event_func_5889();
    event_func_5890();
    event_func_5891();
    if (!group_main_engine_level_specific_methods_bosses_miniboss_golem_1) goto group_main_engine_level_specific_methods_bosses_miniboss_golem_1_end;
    event_func_5892();
    event_func_5893();
    if (!group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1) goto group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1_end;
    event_func_5894();
    event_func_5895();
    event_func_5896();
    event_func_5897();
    event_func_5898();
    event_func_5899();
    event_func_5900();
    event_func_5901();
    event_func_5902();
    event_func_5903();
    event_func_5904();
    event_func_5905();
    event_func_5906();
    event_func_5907();
    event_func_5908();
    event_func_5909();
    event_func_5910();
    event_func_5911();
    event_func_5912();
    event_func_5913();
    event_func_5914();
    event_func_5915();
    event_func_5916();
    event_func_5917();
    event_func_5918();
    event_func_5919();
    group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_spawn_1) goto group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_spawn_1_end;
    event_func_5920();
    event_func_5921();
    group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_spawn_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_activate_1) goto group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_activate_1_end;
    event_func_5922();
    event_func_5923();
    event_func_5924();
    event_func_5925();
    event_func_5926();
    event_func_5927();
    event_func_5928();
    event_func_5929();
    event_func_5930();
    event_func_5931();
    event_func_5932();
    event_func_5933();
    group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_activate_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_explode_1) goto group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_explode_1_end;
    event_func_5934();
    event_func_5935();
    event_func_5936();
    event_func_5937();
    event_func_5938();
    event_func_5939();
    event_func_5940();
    event_func_5941();
    group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_explode_1_end: ;
    event_func_5942();
    event_func_5943();
    event_func_5944();
    event_func_5945();
    group_main_engine_level_specific_methods_bosses_miniboss_golem_1_end: ;
    event_func_5946();
    event_func_5947();
    event_func_5948();
    event_func_5949();
    event_func_5950();
    event_func_5951();
    event_func_5952();
    event_func_5953();
    event_func_5954();
    event_func_5955();
    event_func_5956();
    event_func_5957();
    event_func_5958();
    event_func_5959();
    event_func_5960();
    event_func_5961();
    event_func_5962();
    event_func_5963();
    event_func_5964();
    event_func_5965();
    event_func_5966();
    event_func_5967();
    event_func_5968();
    event_func_5969();
    event_func_5970();
    event_func_5971();
    event_func_5972();
    event_func_5973();
    event_func_5974();
    event_func_5975();
    event_func_5976();
    event_func_5977();
    event_func_5978();
    event_func_2832();
    event_func_2833();
    event_func_2834();
    event_func_2835();
    event_func_2836();
    event_func_2837();
    event_func_2838();
    event_func_2839();
    event_func_2840();
    event_func_2841();
    event_func_2842();
    event_func_2843();
    event_func_2844();
    event_func_2845();
    event_func_2846();
    event_func_2847();
    event_func_2848();
    event_func_2849();
    event_func_2850();
    event_func_2851();
    event_func_2852();
    event_func_2853();
    event_func_2854();
    event_func_2855();
    event_func_2856();
    event_func_2857();
    event_func_2858();
    event_func_2859();
    event_func_2860();
    event_func_2861();
    event_func_2862();
    event_func_2863();
    event_func_2864();
    event_func_2865();
    event_func_2866();
    event_func_2867();
    event_func_2868();
    event_func_2869();
    event_func_2870();
    event_func_2871();
    event_func_2872();
    event_func_2873();
    event_func_2874();
    event_func_2875();
    event_func_2876();
    event_func_2877();
    event_func_2878();
    event_func_2879();
    event_func_2880();
    event_func_2881();
    event_func_2882();
    event_func_2883();
    event_func_2884();
    event_func_2885();
    event_func_2886();
    event_func_2917();
    event_func_2918();
    event_func_2919();
    event_func_2920();
    event_func_2921();
    event_func_2922();
    event_func_2923();
    event_func_2924();
    event_func_2925();
    event_func_4299();
    event_func_4300();
    event_func_2927();
    event_func_2928();
    event_func_2929();
    event_func_2930();
    event_func_2932();
    event_func_2933();
    event_func_2934();
    event_func_2935();
    event_func_2936();
    if (!group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1) goto group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end;
    event_func_2887();
    event_func_2888();
    event_func_2889();
    event_func_2890();
    event_func_2891();
    event_func_2892();
    event_func_2893();
    event_func_2894();
    event_func_2895();
    event_func_2896();
    event_func_2897();
    event_func_2898();
    event_func_2899();
    event_func_2900();
    event_func_2901();
    event_func_2902();
    event_func_2903();
    event_func_2904();
    event_func_2905();
    event_func_2906();
    event_func_2907();
    event_func_2908();
    event_func_2909();
    event_func_2910();
    event_func_2911();
    event_func_2912();
    event_func_2913();
    event_func_2914();
    event_func_2915();
    event_func_2916();
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_timer_1) goto group_main_engine_interface_and_post_processing_methods_timer_1_end;
    event_func_4345();
    group_main_engine_interface_and_post_processing_methods_timer_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_titlecard_1) goto group_main_engine_interface_and_post_processing_methods_titlecard_1_end;
    event_func_5979();
    event_func_5980();
    event_func_5981();
    event_func_5982();
    event_func_5983();
    event_func_5984();
    event_func_5985();
    event_func_5986();
    event_func_5987();
    group_main_engine_interface_and_post_processing_methods_titlecard_1_end: ;
    event_func_2946();
    event_func_2947();
    event_func_2948();
    event_func_2949();
    event_func_3585();
    event_func_2951();
    event_func_2952();
    event_func_2953();
    event_func_3586();
    event_func_3587();
    event_func_3588();
    event_func_5811();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_5988();
    event_func_5989();
    event_func_2956();
    event_func_4357();
    event_func_4358();
    event_func_4359();
    event_func_4360();
    event_func_4361();
    event_func_4362();
    event_func_4363();
    event_func_4364();
    event_func_3596();
    event_func_5990();
    event_func_4366();
    group_pause_1_end: ;
    event_func_145();
    event_func_146();
    event_func_147();
    event_func_148();
    if (!group_pc_controls_input_management_record_input_1) goto group_pc_controls_input_management_record_input_1_end;
    event_func_149();
    if (!group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1) goto group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1_end;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1_end: ;
    if (!group_pc_controls_input_management_record_input_record_input_controller_1) goto group_pc_controls_input_management_record_input_record_input_controller_1_end;
    group_pc_controls_input_management_record_input_record_input_controller_1_end: ;
    event_func_150();
    group_pc_controls_input_management_record_input_1_end: ;
    event_func_151();
    event_func_152();
    event_func_153();
    event_func_154();
    event_func_155();
    event_func_156();
    event_func_157();
    event_func_158();
    event_func_159();
    event_func_160();
    event_func_161();
    event_func_162();
    event_func_163();
    event_func_164();
    event_func_165();
    event_func_166();
    event_func_167();
    event_func_168();
    event_func_169();
    event_func_170();
    event_func_171();
    event_func_172();
    event_func_173();
    event_func_174();
    event_func_175();
    event_func_176();
    event_func_177();
    event_func_178();
    event_func_179();
    event_func_180();
    event_func_181();
    event_func_182();
    event_func_183();
    event_func_184();
    event_func_185();
    event_func_186();
    event_func_187();
    event_func_188();
    event_func_189();
    event_func_190();
    event_func_191();
    event_func_192();
    event_func_193();
    event_func_194();
    event_func_195();
    event_func_196();
    event_func_197();
    event_func_198();
    event_func_199();
    if (!group_mac_controls_1) goto group_mac_controls_1_end;
    event_func_200();
    event_func_201();
    event_func_202();
    event_func_203();
    event_func_204();
    event_func_205();
    event_func_206();
    event_func_207();
    event_func_208();
    event_func_209();
    event_func_210();
    event_func_211();
    event_func_212();
    event_func_213();
    event_func_214();
    event_func_215();
    event_func_216();
    event_func_217();
    event_func_218();
    event_func_219();
    group_mac_controls_1_end: ;
    event_func_996();
    event_func_997();
    event_func_998();
    event_func_999();
    event_func_1000();
    event_func_220();
    if (!group_sound_events_lilac_1) goto group_sound_events_lilac_1_end;
    group_sound_events_lilac_1_end: ;
    if (!group_sound_events_spade_1) goto group_sound_events_spade_1_end;
    group_sound_events_spade_1_end: ;
    if (!group_sound_events_carol_1) goto group_sound_events_carol_1_end;
    group_sound_events_carol_1_end: ;
    if (!group_sound_events_milla_1) goto group_sound_events_milla_1_end;
    group_sound_events_milla_1_end: ;
    if (!group_sound_events_torque_1) goto group_sound_events_torque_1_end;
    group_sound_events_torque_1_end: ;
    if (!group_debug_mode_1) goto group_debug_mode_1_end;
    event_func_221();
    event_func_3601();
    if (!group_debug_mode_debugging_1) goto group_debug_mode_debugging_1_end;
    event_func_3602();
    event_func_692();
    event_func_693();
    event_func_694();
    event_func_695();
    event_func_223();
    event_func_1001();
    event_func_1002();
    event_func_1003();
    event_func_696();
    group_debug_mode_debugging_1_end: ;
    group_debug_mode_1_end: ;
    event_func_224();
    event_func_225();
    event_func_226();
    event_func_227();
    event_func_2965();
    event_func_2931();
}
void Frames::handle_frame_26_pre_events()
{
    event_func_2962();
}
void Frames::event_func_5991()
{
    // event 2_25
    {
        if (!(group_main_engine_1)) goto event_2_25_end;
        gimmickhangingidleswitch_1273_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
        gimmickhangingidlemover_1275_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidlemover_1275_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
    }
    event_2_25_end: ;
}
void Frames::event_func_5992()
{
    // event 14_25
    {
        if (!(group_main_engine_1)) goto event_14_25_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_on(0))) goto event_14_25_end;
        ((Active*)get_instance(playerstartingpoint_375_instances))->set_y(1450);
    }
    event_14_25_end: ;
}
void Frames::event_func_5993()
{
    // event 16_25
    {
        if (!(group_main_engine_1)) goto event_16_25_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 14);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 4);
    }
    event_16_25_end: ;
}
void Frames::event_func_5994()
{
    // event 1558_25
    {
        if (!(group_main_engine_1)) goto event_1558_25_end;
        switchwallplate_832_instances.clear_selection();
        spread_value(switchwallplate_832_instances, 0, 0);
        switchpressureplate_770_instances.clear_selection();
        spread_value(switchpressureplate_770_instances, 0, 0);
    }
    event_1558_25_end: ;
}
void Frames::event_func_5995()
{
    // event 1559_25
    {
        if (!(group_main_engine_1)) goto event_1559_25_end;
        switchpressureplate_770_instances.clear_selection();
        for (ObjectIterator it(switchpressureplate_770_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!switchpressureplate_770_instances.has_selection()) goto event_1559_25_end;
        for (ObjectIterator it(switchpressureplate_770_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1559_25_end: ;
}
void Frames::event_func_5996()
{
    // event 1569_25
    {
        if (!(group_main_engine_1)) goto event_1569_25_end;
        gimmickhangingmovingsensor_1190_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingsensor_1190_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        ((Active*)get_instance(gimmickhangingmovingbar_1189_instances))->alterables->flags.enable(6);
        for (ObjectIterator it(gimmickhangingmovingsensor_1190_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        gimmickhangingmovingsensor2_1263_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingsensor2_1263_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->flags.enable(0);
        }
        ((Active*)get_instance(gimmickhangingmovingbar2_1264_instances))->alterables->flags.enable(6);
    }
    event_1569_25_end: ;
}
void Frames::event_func_5997()
{
    // event 1649_25
    {
        if (!(group_main_engine_1)) goto event_1649_25_end;
        levellayer001_1253_instances.clear_selection();
        for (ObjectIterator it(levellayer001_1253_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!levellayer001_1253_instances.has_selection()) goto event_1649_25_end;
        for (ObjectIterator it(levellayer001_1253_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1649_25_end: ;
}
void Frames::event_func_5998()
{
    // event 1650_25
    {
        if (!(group_main_engine_1)) goto event_1650_25_end;
        levellayer002_1276_instances.clear_selection();
        for (ObjectIterator it(levellayer002_1276_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!levellayer002_1276_instances.has_selection()) goto event_1650_25_end;
        for (ObjectIterator it(levellayer002_1276_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1650_25_end: ;
}
void Frames::event_func_5999()
{
    // event 1651_25
    {
        if (!(group_main_engine_1)) goto event_1651_25_end;
        levellayer101_1248_instances.clear_selection();
        for (ObjectIterator it(levellayer101_1248_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!levellayer101_1248_instances.has_selection()) goto event_1651_25_end;
        for (ObjectIterator it(levellayer101_1248_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1651_25_end: ;
}
void Frames::event_func_6000()
{
    // event 1653_25
    {
        if (!(group_main_engine_1)) goto event_1653_25_end;
        levellayer1loop01_1250_instances.clear_selection();
        for (ObjectIterator it(levellayer1loop01_1250_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!levellayer1loop01_1250_instances.has_selection()) goto event_1653_25_end;
        for (ObjectIterator it(levellayer1loop01_1250_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1653_25_end: ;
}
void Frames::event_func_6001()
{
    // event 1654_25
    {
        if (!(group_main_engine_1)) goto event_1654_25_end;
        levellayer1loop02_1251_instances.clear_selection();
        for (ObjectIterator it(levellayer1loop02_1251_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!levellayer1loop02_1251_instances.has_selection()) goto event_1654_25_end;
        for (ObjectIterator it(levellayer1loop02_1251_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1654_25_end: ;
}
void Frames::event_func_6002()
{
    // event 1669_25
    {
        if (!(group_main_engine_1)) goto event_1669_25_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_on(1))) goto event_1669_25_end;
        minibossgolempiece2_1265_instances.clear_selection();
        pick_objects_in_zone(minibossgolempiece2_1265_instances, 0, 0, 3500, 1200);
        minibossrailing_941_instances.clear_selection();
        pick_objects_in_zone(minibossrailing_941_instances, 0, 0, 3500, 1200);
        objectcrystal_296_instances.clear_selection();
        pick_objects_in_zone(objectcrystal_296_instances, 0, 0, 3500, 1200);
        minibossgolempiece1_1266_instances.clear_selection();
        pick_objects_in_zone(minibossgolempiece1_1266_instances, 0, 0, 3500, 1200);
        minibossgolem_1268_instances.clear_selection();
        pick_objects_in_zone(minibossgolem_1268_instances, 0, 0, 3500, 1200);
        objectpot_1201_instances.clear_selection();
        pick_objects_in_zone(objectpot_1201_instances, 0, 0, 3500, 1200);
        minibossgolem2_1267_instances.clear_selection();
        pick_objects_in_zone(minibossgolem2_1267_instances, 0, 0, 3500, 1200);
        qualifier_19.clear_selection();
        pick_objects_in_zone(qualifier_19, 0, 0, 3500, 1200);
        objectpetal_319_instances.clear_selection();
        pick_objects_in_zone(objectpetal_319_instances, 0, 0, 3500, 1200);
        minibossbarrier_942_instances.clear_selection();
        pick_objects_in_zone(minibossbarrier_942_instances, 0, 0, 3500, 1200);
        gimmickrelicpanel_1194_instances.clear_selection();
        pick_objects_in_zone(gimmickrelicpanel_1194_instances, 0, 0, 3500, 1200);
        for (ObjectIterator it(minibossrailing_941_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(minibossbarrier_942_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(minibossgolempiece1_1266_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(minibossgolempiece2_1265_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(minibossgolem2_1267_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(objectpot_1201_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(gimmickrelicpanel_1194_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1669_25_end: ;
}
void Frames::event_func_6003()
{
    // event 1670_25
    {
        if (!(group_main_engine_1)) goto event_1670_25_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_on(2))) goto event_1670_25_end;
        objectcrystal_296_instances.clear_selection();
        pick_objects_in_zone(objectcrystal_296_instances, 22, 1600, 1938, 3190);
        objectpot_1201_instances.clear_selection();
        pick_objects_in_zone(objectpot_1201_instances, 22, 1600, 1938, 3190);
        minibossrailing2_1181_instances.clear_selection();
        pick_objects_in_zone(minibossrailing2_1181_instances, 22, 1600, 1938, 3190);
        qualifier_19.clear_selection();
        pick_objects_in_zone(qualifier_19, 22, 1600, 1938, 3190);
        objectpetal_319_instances.clear_selection();
        pick_objects_in_zone(objectpetal_319_instances, 22, 1600, 1938, 3190);
        minibossbarrier_942_instances.clear_selection();
        pick_objects_in_zone(minibossbarrier_942_instances, 22, 1600, 1938, 3190);
        basementlight_1285_instances.clear_selection();
        pick_objects_in_zone(basementlight_1285_instances, 22, 1600, 1938, 3190);
        gimmickrelicpanel_1194_instances.clear_selection();
        pick_objects_in_zone(gimmickrelicpanel_1194_instances, 22, 1600, 1938, 3190);
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(basementlight_1285_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(objectpot_1201_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(gimmickrelicpanel_1194_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(minibossbarrier_942_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(minibossrailing2_1181_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1670_25_end: ;
}
void Frames::event_func_6004()
{
    // event 1675_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1)) goto event_1675_25_end;
        minibossgolem_1268_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(21, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(19, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(20, ((Active*)*it)->get_y()+128);
        }
        minibossgolempiece1_1266_instances.clear_selection();
        spread_value(minibossgolempiece1_1266_instances, 0, 1);
        minibossgolempiece2_1265_instances.clear_selection();
        spread_value(minibossgolempiece2_1265_instances, 0, 1);
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
        for (ObjectIterator it(minibossgolempiece2_1265_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        for (ObjectIterator it(minibossgolempiece1_1266_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        for (ObjectIterator it(minibossgolem_1268_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1675_25_end: ;
}
void Frames::event_func_6005()
{
    // event 1750_25
    {
        if (!(group_main_engine_1)) goto event_1750_25_end;
        basementlight_1285_instances.clear_selection();
        for (ObjectIterator it(basementlight_1285_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->set_scale(10);
        }
    }
    event_1750_25_end: ;
}
void Frames::event_func_6006()
{
    // event 1753_25
    {
        if (!(group_main_engine_1)) goto event_1753_25_end;
        gimmickmovingfloor1_1269_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingfloor1_1269_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y()-((Active*)*it)->alterables->values.get(0));
        }
        gimmickmovingfloor2_1270_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingfloor2_1270_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y()-((Active*)*it)->alterables->values.get(0));
        }
        gimmickmovingfloor3_1271_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingfloor3_1271_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y()-((Active*)*it)->alterables->values.get(0));
        }
        spread_value(gimmickmovingfloor1_1269_instances, 0, 0);
        spread_value(gimmickmovingfloor2_1270_instances, 0, 0);
        spread_value(gimmickmovingfloor3_1271_instances, 0, 0);
    }
    event_1753_25_end: ;
}
void Frames::event_func_6007()
{
    // event 1754_25
    {
        if (!(group_main_engine_1)) goto event_1754_25_end;
        gimmickmovingfloor2_1270_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingfloor2_1270_instances, 591, 1403, 645, 2330);
        gimmickmovingfloor1_1269_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingfloor1_1269_instances, 591, 1403, 645, 2330);
        gimmickmovingfloor3_1271_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingfloor3_1271_instances, 591, 1403, 645, 2330);
        for (ObjectIterator it(gimmickmovingfloor1_1269_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 96);
        }
        for (ObjectIterator it(gimmickmovingfloor2_1270_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 96);
        }
        for (ObjectIterator it(gimmickmovingfloor3_1271_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 96);
        }
    }
    event_1754_25_end: ;
}
void Frames::event_func_6008()
{
    // event 1755_25
    {
        if (!(group_main_engine_1)) goto event_1755_25_end;
        gimmickmovingfloor2_1270_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingfloor2_1270_instances, 641, 1403, 695, 2330);
        gimmickmovingfloor1_1269_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingfloor1_1269_instances, 641, 1403, 695, 2330);
        gimmickmovingfloor3_1271_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingfloor3_1271_instances, 641, 1403, 695, 2330);
        for (ObjectIterator it(gimmickmovingfloor1_1269_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 64);
        }
        for (ObjectIterator it(gimmickmovingfloor2_1270_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 64);
        }
        for (ObjectIterator it(gimmickmovingfloor3_1271_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 64);
        }
    }
    event_1755_25_end: ;
}
void Frames::event_func_6009()
{
    // event 1756_25
    {
        if (!(group_main_engine_1)) goto event_1756_25_end;
        gimmickmovingfloor2_1270_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingfloor2_1270_instances, 689, 1403, 743, 2330);
        gimmickmovingfloor1_1269_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingfloor1_1269_instances, 689, 1403, 743, 2330);
        gimmickmovingfloor3_1271_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingfloor3_1271_instances, 689, 1403, 743, 2330);
        for (ObjectIterator it(gimmickmovingfloor1_1269_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 32);
        }
        for (ObjectIterator it(gimmickmovingfloor2_1270_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 32);
        }
        for (ObjectIterator it(gimmickmovingfloor3_1271_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 32);
        }
    }
    event_1756_25_end: ;
}
void Frames::event_func_6010()
{
    // event 1757_25
    {
        if (!(group_main_engine_1)) goto event_1757_25_end;
        gimmickmovingfloor2_1270_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingfloor2_1270_instances, 786, 1403, 840, 2330);
        gimmickmovingfloor1_1269_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingfloor1_1269_instances, 786, 1403, 840, 2330);
        gimmickmovingfloor3_1271_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingfloor3_1271_instances, 786, 1403, 840, 2330);
        for (ObjectIterator it(gimmickmovingfloor1_1269_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -32);
        }
        for (ObjectIterator it(gimmickmovingfloor2_1270_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -32);
        }
        for (ObjectIterator it(gimmickmovingfloor3_1271_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -32);
        }
    }
    event_1757_25_end: ;
}
void Frames::event_func_6011()
{
    // event 1758_25
    {
        if (!(group_main_engine_1)) goto event_1758_25_end;
        gimmickmovingfloor2_1270_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingfloor2_1270_instances, 834, 1403, 888, 2330);
        gimmickmovingfloor1_1269_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingfloor1_1269_instances, 834, 1403, 888, 2330);
        gimmickmovingfloor3_1271_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingfloor3_1271_instances, 834, 1403, 888, 2330);
        for (ObjectIterator it(gimmickmovingfloor1_1269_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -64);
        }
        for (ObjectIterator it(gimmickmovingfloor2_1270_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -64);
        }
        for (ObjectIterator it(gimmickmovingfloor3_1271_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -64);
        }
    }
    event_1758_25_end: ;
}
void Frames::event_func_6012()
{
    // event 1759_25
    {
        if (!(group_main_engine_1)) goto event_1759_25_end;
        gimmickmovingfloor2_1270_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingfloor2_1270_instances, 882, 1403, 936, 2330);
        gimmickmovingfloor1_1269_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingfloor1_1269_instances, 882, 1403, 936, 2330);
        gimmickmovingfloor3_1271_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingfloor3_1271_instances, 882, 1403, 936, 2330);
        for (ObjectIterator it(gimmickmovingfloor1_1269_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -96);
        }
        for (ObjectIterator it(gimmickmovingfloor2_1270_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -96);
        }
        for (ObjectIterator it(gimmickmovingfloor3_1271_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -96);
        }
    }
    event_1759_25_end: ;
}
void Frames::event_func_6013()
{
    // event 1929_25
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1929_25_end;
        manager.ignore_controls = true;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_1929_25_end: ;
}
void Frames::event_func_6014()
{
    // event 1931_25
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1931_25_end;
        if (!((global_values->get(4)) <= (0))) goto event_1931_25_end;
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) {
            group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = true;
        }
    }
    event_1931_25_end: ;
}
void Frames::on_frame_26_start_events()
{
    event_func_5585();
    event_func_5991();
    event_func_5992();
    event_func_4522();
    event_func_5993();
    event_func_2971();
    event_func_2972();
    event_func_2973();
    event_func_2974();
    event_func_2975();
    event_func_2976();
    event_func_2977();
    event_func_2978();
    event_func_2979();
    event_func_2980();
    event_func_2981();
    event_func_2982();
    event_func_2983();
    event_func_2984();
    event_func_3608();
    event_func_5817();
    event_func_3610();
    event_func_4373();
    event_func_2985();
    event_func_2986();
    event_func_2987();
    event_func_2988();
    event_func_2989();
    event_func_2990();
    event_func_2991();
    event_func_2992();
    event_func_2993();
    event_func_2994();
    event_func_2995();
    event_func_3612();
    event_func_2997();
    event_func_3613();
    event_func_3614();
    event_func_4374();
    event_func_4375();
    event_func_5994();
    event_func_5995();
    event_func_5996();
    event_func_5820();
    event_func_5821();
    event_func_5997();
    event_func_5998();
    event_func_5999();
    event_func_5116();
    event_func_6000();
    event_func_6001();
    event_func_2998();
    event_func_5992();
    event_func_2999();
    event_func_6002();
    event_func_6003();
    event_func_6004();
    event_func_6005();
    event_func_6006();
    event_func_6007();
    event_func_6008();
    event_func_6009();
    event_func_6010();
    event_func_6011();
    event_func_6012();
    event_func_3001();
    event_func_3002();
    event_func_3003();
    event_func_6013();
    event_func_4534();
    event_func_6014();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_26_init()
{
    index = 25;
    width = 3544;
    height = 3200;
    virtual_width = 3544;
    virtual_height = 3200;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_26_images();
    flush_image_cache();
    layers.resize(8);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 0.800000011921, 0.800000011921, true, false, false);
    layers[2].init(2, 1.0, 1.0, true, false, false);
    layers[3].init(3, 1.0, 1.0, true, false, false);
    layers[4].init(4, 1.0, 1.0, true, false, false);
    layers[5].init(5, 1.0, 1.0, true, false, false);
    layers[6].init(6, 0.0, 0.0, true, false, false);
    layers[7].init(7, 1.0, 1.0, true, false, false);
    #ifdef CHOWDREN_HAS_MRT
    #endif
    #ifdef CHOWDREN_IS_3DS
    #endif
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &minibossgolempiece2_1265_instances, &minibossgolempiece1_1266_instances, &minibossgolem_1268_instances, NULL};
    qualifier_8.set(12, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &pushableblock1_550_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesup_577_instances, &hazardspikesdown_578_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, &minibossgolempiece2_1265_instances, &minibossgolempiece1_1266_instances, &minibossgolem_1268_instances, NULL};
    qualifier_9.set(36, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyiris_1199_instances, &objectpot_1201_instances, &minibossgolem_1268_instances, NULL};
    qualifier_20.set(3, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0r_1106_instances, &levelparallaxpiece1r_1107_instances, &levelparallaxpiece2r_1108_instances, &levelparallaxpiece3r_1109_instances, &levelparallaxpiece4r_1110_instances, NULL};
    qualifier_0.set(5, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &pushableblock1_550_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &minibossbarrier_942_instances, &hazardspikesup_577_instances, &gimmickrelicpanel_1194_instances, &breakableruins_1200_instances, &hazardspikesdown_578_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, &levellayer101_1248_instances, &levellayer1loop01_1250_instances, &levellayer1loop02_1251_instances, &levellayer116_366_instances, &levellayer001_1253_instances, &levellayer02_1254_instances, &gimmickrelicflippanel_1256_instances, &levellayer0loop04_1015_instances, &gimmickmovingfloor1_1269_instances, &gimmickmovingfloor2_1270_instances, &gimmickmovingfloor3_1271_instances, &levellayer002_1276_instances, &levellayer015_1277_instances, &gimmickaxletunnel_1278_instances, NULL};
    qualifier_7.set(44, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_4.set(33, &qualifier_4_instances[0]);
    static ObjectList* qualifier_27_instances[] = {&gimmickaxletunnel_1278_instances, NULL};
    qualifier_27.set(1, &qualifier_27_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidlesensor_758_instances, &gimmickhangingmovingsensor2_1263_instances, &gimmickhangingidleswitch_1273_instances, &gimmickhangingidlemover_1275_instances, &gimmickhangingmovingsensor_1190_instances, NULL};
    qualifier_23.set(5, &qualifier_23_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, &pushableblock1_550_instances, NULL};
    qualifier_14.set(2, &qualifier_14_instances[0]);
    static ObjectList* qualifier_15_instances[] = {&laddertop_374_instances, &mastergroupsb_402_instances, NULL};
    qualifier_15.set(2, &qualifier_15_instances[0]);
    static ObjectList* qualifier_16_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_16.set(1, &qualifier_16_instances[0]);
    static ObjectList* qualifier_17_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_17.set(1, &qualifier_17_instances[0]);
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &levellayer001_1253_instances, &levellayer02_1254_instances, &levellayer0loop04_1015_instances, &levellayer002_1276_instances, &levellayer015_1277_instances, NULL};
    qualifier_10.set(8, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &levellayer101_1248_instances, &levellayer1loop01_1250_instances, &levellayer1loop02_1251_instances, &levellayer116_366_instances, NULL};
    qualifier_11.set(7, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, NULL};
    qualifier_12.set(2, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &gimmickhangingmovingsensor2_1263_instances, &gimmickhangingmovingbar2_1264_instances, &gimmickhangingmovingsensor_1190_instances, &gimmickhangingmovingbar_1189_instances, NULL};
    qualifier_13.set(5, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0r_1106(0, 0), 0);
    add_background_object(create_levelparallaxpiece1r_1107(0, 152), 0);
    add_background_object(create_levelparallaxpiece2r_1108(0, 200), 0);
    add_background_object(create_levelparallaxpiece3r_1211(0, 352), 0);
    add_background_object(create_levelparallaxpiece4r_1212(0, 384), 0);
    add_background_object(create_separatormasterobjects2_12(-480, 152), 0);
    add_object(create_playerinput_19(-440, 176), 0);
    add_object(create_masterinput_20(-464, 176), 0);
    add_object(create_inputsp1_21(-416, 176), 0);
    add_object(create_globalinputdata_22(-392, 176), 0);
    add_object(create_mapdata_30(-432, 232), 0);
    add_background_object(create_rmbrick24_1119(264, 1104), 1);
    add_background_object(create_rmbrick24_1119(2248, 520), 1);
    add_background_object(create_rmbrick24_1119(2248, 424), 1);
    add_background_object(create_rmbrick24_1119(2248, 328), 1);
    add_background_object(create_rmbrick24_1119(1880, 520), 1);
    add_background_object(create_rmbrick24_1119(1880, 424), 1);
    add_background_object(create_rmbrick24_1119(1880, 328), 1);
    add_background_object(create_rmbrick24_1119(1880, 232), 1);
    add_background_object(create_rmbrick24_1119(1880, 136), 1);
    add_background_object(create_rmbrick24_1119(1880, 40), 1);
    add_background_object(create_rmbrick21_1120(1824, 576), 1);
    add_background_object(create_rmbrick24_1119(1584, 336), 1);
    add_background_object(create_rmbrick24_1119(1584, 240), 1);
    add_background_object(create_rmbrick24_1119(1584, 144), 1);
    add_background_object(create_rmbrick24_1119(1584, 48), 1);
    add_background_object(create_rmbrick21_1120(912, 480), 1);
    add_background_object(create_rmbrick21_1120(1008, 480), 1);
    add_background_object(create_rmbrick21_1120(1104, 384), 1);
    add_background_object(create_rmbrick21_1120(1200, 384), 1);
    add_background_object(create_rmbrick24_1119(816, 336), 1);
    add_background_object(create_rmbrick24_1119(432, 144), 1);
    add_background_object(create_rmbrick24_1119(432, 240), 1);
    add_background_object(create_rmbrick24_1119(432, 336), 1);
    add_background_object(create_rmbrick20_1121(96, 336), 1);
    add_background_object(create_rmbrick21_1120(384, 288), 1);
    add_background_object(create_rmbrick21_1120(288, 288), 1);
    add_background_object(create_rmbrick21_1120(96, 288), 1);
    add_background_object(create_rmbrick21_1120(480, 384), 1);
    add_background_object(create_rmbrick21_1120(576, 384), 1);
    add_background_object(create_rmbrick20_1121(480, 432), 1);
    add_background_object(create_rmbrick20_1121(384, 432), 1);
    add_background_object(create_rmbrick20_1121(576, 432), 1);
    add_background_object(create_rmbrick20_1121(0, 336), 1);
    add_background_object(create_rmbrick21_1120(0, 288), 1);
    add_background_object(create_rmbrick24_1119(432, 48), 1);
    add_background_object(create_rmbrick21_1120(672, 384), 1);
    add_background_object(create_rmbrick20_1121(672, 432), 1);
    add_background_object(create_rmbrick21_1120(192, 288), 1);
    add_background_object(create_rmbrick20_1121(192, 336), 1);
    add_background_object(create_rmbrick20_1121(288, 336), 1);
    add_background_object(create_rmbrick24_1119(432, -48), 1);
    add_background_object(create_rmbrick21_1120(768, 384), 1);
    add_background_object(create_rmbrick20_1121(768, 432), 1);
    add_background_object(create_rmbrick20_1121(480, 528), 1);
    add_background_object(create_rmbrick20_1121(384, 528), 1);
    add_background_object(create_rmbrick20_1121(576, 528), 1);
    add_background_object(create_rmbrick20_1121(672, 528), 1);
    add_background_object(create_rmbrick20_1121(768, 528), 1);
    add_background_object(create_rmbrick26_1122(288, 528), 1);
    add_background_object(create_rmbrick20_1121(288, 432), 1);
    add_background_object(create_rmbrick25_1123(384, 336), 1);
    add_background_object(create_rmbrick20_1121(192, 432), 1);
    add_background_object(create_rmbrick20_1121(96, 432), 1);
    add_background_object(create_rmbrick20_1121(0, 432), 1);
    add_background_object(create_rmbrick20_1121(864, 528), 1);
    add_background_object(create_rmbrick26_1122(864, 336), 1);
    add_background_object(create_rmbrick24_1119(816, 240), 1);
    add_background_object(create_rmbrick24_1119(816, 144), 1);
    add_background_object(create_rmbrick24_1119(816, 48), 1);
    add_background_object(create_rmbrick24_1119(816, -48), 1);
    add_background_object(create_rmbrick26_1122(864, 240), 1);
    add_background_object(create_rmbrick21_1120(864, 192), 1);
    add_background_object(create_rmbrick21_1120(960, 192), 1);
    add_background_object(create_rmbrick20_1121(960, 240), 1);
    add_background_object(create_rmbrick20_1121(960, 528), 1);
    add_background_object(create_rmbrick21_1120(1056, 192), 1);
    add_background_object(create_rmbrick20_1121(1056, 240), 1);
    add_background_object(create_rmbrick20_1121(1056, 528), 1);
    add_background_object(create_rmbrick21_1120(1152, 192), 1);
    add_background_object(create_rmbrick20_1121(1152, 432), 1);
    add_background_object(create_rmbrick20_1121(1152, 240), 1);
    add_background_object(create_rmbrick20_1121(1152, 528), 1);
    add_background_object(create_rmbrick26_1122(1248, 336), 1);
    add_background_object(create_rmbrick25_1123(1056, 336), 1);
    add_background_object(create_rmbrick25_1123(864, 432), 1);
    add_background_object(create_rmbrick26_1122(1056, 432), 1);
    add_background_object(create_rmbrick20_1121(960, 336), 1);
    add_background_object(create_rmbrick20_1121(1248, 432), 1);
    add_background_object(create_rmbrick20_1121(1248, 528), 1);
    add_background_object(create_rmbrick20_1121(768, 624), 1);
    add_background_object(create_rmbrick20_1121(864, 624), 1);
    add_background_object(create_rmbrick20_1121(960, 624), 1);
    add_background_object(create_rmbrick20_1121(1056, 624), 1);
    add_background_object(create_rmbrick20_1121(1152, 624), 1);
    add_background_object(create_rmbrick20_1121(1248, 624), 1);
    add_background_object(create_rmbrick20_1121(768, 720), 1);
    add_background_object(create_rmbrick20_1121(864, 720), 1);
    add_background_object(create_rmbrick20_1121(960, 720), 1);
    add_background_object(create_rmbrick20_1121(1056, 720), 1);
    add_background_object(create_rmbrick20_1121(1152, 720), 1);
    add_background_object(create_rmbrick20_1121(1248, 720), 1);
    add_background_object(create_rmbrick20_1121(1344, 336), 1);
    add_background_object(create_rmbrick20_1121(1344, 432), 1);
    add_background_object(create_rmbrick20_1121(1344, 624), 1);
    add_background_object(create_rmbrick20_1121(1344, 720), 1);
    add_background_object(create_rmbrick20_1121(1440, 432), 1);
    add_background_object(create_rmbrick21_1120(1440, 288), 1);
    add_background_object(create_rmbrick20_1121(1536, 432), 1);
    add_background_object(create_rmbrick20_1121(1632, 432), 1);
    add_background_object(create_rmbrick20_1121(1632, 528), 1);
    add_background_object(create_rmbrick20_1121(1632, 624), 1);
    add_background_object(create_rmbrick21_1120(1392, 576), 1);
    add_background_object(create_rmbrick21_1120(1488, 576), 1);
    add_background_object(create_rmbrick26_1122(1536, 528), 1);
    add_background_object(create_rmbrick25_1123(1344, 528), 1);
    add_background_object(create_rmbrick20_1121(1440, 624), 1);
    add_background_object(create_rmbrick20_1121(1536, 624), 1);
    add_background_object(create_rmbrick20_1121(1440, 720), 1);
    add_background_object(create_rmbrick20_1121(1536, 720), 1);
    add_background_object(create_rmbrick20_1121(1632, 720), 1);
    add_background_object(create_rmbrick20_1121(768, 816), 1);
    add_background_object(create_rmbrick20_1121(864, 816), 1);
    add_background_object(create_rmbrick20_1121(960, 816), 1);
    add_background_object(create_rmbrick20_1121(1056, 816), 1);
    add_background_object(create_rmbrick20_1121(1152, 816), 1);
    add_background_object(create_rmbrick20_1121(1248, 816), 1);
    add_background_object(create_rmbrick20_1121(1632, 816), 1);
    add_background_object(create_rmbrick21_1120(1488, 384), 1);
    add_background_object(create_rmbrick21_1120(1584, 384), 1);
    add_background_object(create_rmbrick26_1122(1632, 336), 1);
    add_background_object(create_rmbrick25_1123(1440, 336), 1);
    add_background_object(create_rmbrick21_1120(1728, 192), 1);
    add_background_object(create_rmbrick20_1121(1728, 240), 1);
    add_background_object(create_rmbrick20_1121(1728, 336), 1);
    add_background_object(create_rmbrick20_1121(1728, 432), 1);
    add_background_object(create_rmbrick21_1120(1824, 192), 1);
    add_background_object(create_rmbrick20_1121(1728, 528), 1);
    add_background_object(create_rmbrick20_1121(1728, 624), 1);
    add_background_object(create_rmbrick20_1121(1728, 720), 1);
    add_background_object(create_rmbrick20_1121(1824, 624), 1);
    add_background_object(create_rmbrick20_1121(1824, 720), 1);
    add_background_object(create_rmbrick20_1121(1728, 816), 1);
    add_background_object(create_rmbrick20_1121(1824, 816), 1);
    add_background_object(create_rmbrick20_1121(1536, 912), 1);
    add_background_object(create_rmbrick20_1121(1344, 912), 1);
    add_background_object(create_rmbrick20_1121(1344, 1008), 1);
    add_background_object(create_rmbrick20_1121(1440, 912), 1);
    add_background_object(create_rmbrick20_1121(1440, 1008), 1);
    add_background_object(create_rmbrick20_1121(1152, 912), 1);
    add_background_object(create_rmbrick20_1121(1152, 1008), 1);
    add_background_object(create_rmbrick20_1121(1248, 912), 1);
    add_background_object(create_rmbrick20_1121(1248, 1008), 1);
    add_background_object(create_rmbrick20_1121(960, 912), 1);
    add_background_object(create_rmbrick20_1121(960, 1008), 1);
    add_background_object(create_rmbrick20_1121(1056, 912), 1);
    add_background_object(create_rmbrick20_1121(1056, 1008), 1);
    add_background_object(create_rmbrick20_1121(768, 912), 1);
    add_background_object(create_rmbrick20_1121(768, 1008), 1);
    add_background_object(create_rmbrick20_1121(864, 912), 1);
    add_background_object(create_rmbrick20_1121(864, 1008), 1);
    add_background_object(create_rmbrick20_1121(1344, 1104), 1);
    add_background_object(create_rmbrick20_1121(1440, 1104), 1);
    add_background_object(create_rmbrick20_1121(1152, 1104), 1);
    add_background_object(create_rmbrick20_1121(1248, 1104), 1);
    add_background_object(create_rmbrick20_1121(960, 1104), 1);
    add_background_object(create_rmbrick20_1121(1056, 1104), 1);
    add_background_object(create_rmbrick20_1121(768, 1104), 1);
    add_background_object(create_rmbrick20_1121(864, 1104), 1);
    add_background_object(create_rmbrick24_1119(1312, 240), 1);
    add_background_object(create_rmbrick24_1119(1312, 144), 1);
    add_background_object(create_rmbrick24_1119(1312, 48), 1);
    add_background_object(create_rmbrick24_1119(1312, -48), 1);
    add_background_object(create_rmbrick21_1120(1248, 192), 1);
    add_background_object(create_rmbrick21_1120(1344, 288), 1);
    add_background_object(create_rmbrick21_1120(1248, 288), 1);
    add_background_object(create_rmbrick25_1123(1248, 240), 1);
    add_background_object(create_rmbrick26_1122(1632, 240), 1);
    add_background_object(create_rmbrick21_1120(1632, 192), 1);
    add_background_object(create_rmbrick24_1119(1584, -48), 1);
    add_background_object(create_rmbrick21_1120(1392, 864), 1);
    add_background_object(create_rmbrick21_1120(1488, 864), 1);
    add_background_object(create_rmbrick26_1122(1536, 816), 1);
    add_background_object(create_rmbrick25_1123(1344, 816), 1);
    add_background_object(create_rmbrick20_1121(1920, 816), 1);
    add_background_object(create_rmbrick25_1123(1824, 240), 1);
    add_background_object(create_rmbrick25_1123(1824, 336), 1);
    add_background_object(create_rmbrick21_1120(1920, 576), 1);
    add_background_object(create_rmbrick25_1123(1824, 432), 1);
    add_background_object(create_rmbrick25_1123(1824, 528), 1);
    add_background_object(create_rmbrick20_1121(1920, 720), 1);
    add_background_object(create_rmbrick20_1121(1920, 624), 1);
    add_background_object(create_rmbrick24_1119(1880, -56), 1);
    add_background_object(create_rmbrick20_1121(2016, 816), 1);
    add_background_object(create_rmbrick21_1120(2016, 576), 1);
    add_background_object(create_rmbrick20_1121(2016, 720), 1);
    add_background_object(create_rmbrick20_1121(2016, 624), 1);
    add_background_object(create_rmbrick20_1121(2208, 816), 1);
    add_background_object(create_rmbrick21_1120(2208, 576), 1);
    add_background_object(create_rmbrick20_1121(2208, 720), 1);
    add_background_object(create_rmbrick20_1121(2208, 624), 1);
    add_background_object(create_rmbrick20_1121(2304, 816), 1);
    add_background_object(create_rmbrick21_1120(2304, 576), 1);
    add_background_object(create_rmbrick20_1121(2304, 720), 1);
    add_background_object(create_rmbrick20_1121(2400, 816), 1);
    add_background_object(create_rmbrick20_1121(2400, 720), 1);
    add_background_object(create_rmbrick21_1120(2400, 576), 1);
    add_background_object(create_rmbrick20_1121(2112, 816), 1);
    add_background_object(create_rmbrick21_1120(2112, 576), 1);
    add_background_object(create_rmbrick20_1121(2112, 720), 1);
    add_background_object(create_rmbrick20_1121(2112, 624), 1);
    add_background_object(create_rmbrick24_1119(2248, 232), 1);
    add_background_object(create_rmbrick24_1119(2248, 136), 1);
    add_background_object(create_rmbrick24_1119(2248, 40), 1);
    add_background_object(create_rmbrick24_1119(2248, -56), 1);
    add_background_object(create_rmbrick20_1121(2496, 816), 1);
    add_background_object(create_rmbrick20_1121(2496, 720), 1);
    add_background_object(create_rmbrick21_1120(2496, 576), 1);
    add_background_object(create_rmbrick20_1121(2592, 816), 1);
    add_background_object(create_rmbrick20_1121(2592, 720), 1);
    add_background_object(create_rmbrick21_1120(2592, 576), 1);
    add_background_object(create_rmbrick20_1121(1536, 1008), 1);
    add_background_object(create_rmbrick20_1121(1536, 1104), 1);
    add_background_object(create_rmbrick20_1121(1632, 912), 1);
    add_background_object(create_rmbrick20_1121(1632, 1008), 1);
    add_background_object(create_rmbrick20_1121(1632, 1104), 1);
    add_background_object(create_rmbrick26_1122(2592, 624), 1);
    add_background_object(create_rmbrick25_1123(2400, 624), 1);
    add_background_object(create_rmbrick21_1120(2448, 672), 1);
    add_background_object(create_rmbrick21_1120(2544, 672), 1);
    add_background_object(create_rmbrick20_1121(2304, 624), 1);
    add_background_object(create_rmbrick20_1121(1728, 912), 1);
    add_background_object(create_rmbrick20_1121(1728, 1008), 1);
    add_background_object(create_rmbrick20_1121(1728, 1104), 1);
    add_background_object(create_rmbrick20_1121(2688, 816), 1);
    add_background_object(create_rmbrick20_1121(2688, 720), 1);
    add_background_object(create_rmbrick21_1120(2688, 576), 1);
    add_background_object(create_rmbrick20_1121(2688, 624), 1);
    add_background_object(create_rmdungeonbg_1216(0, 1200), 1);
    add_background_object(create_rmbrick21_1120(0, 1152), 1);
    add_background_object(create_rmbrick21_1120(96, 1152), 1);
    add_background_object(create_rmbrick21_1120(192, 1152), 1);
    add_background_object(create_rmbrick21_1120(288, 1152), 1);
    add_background_object(create_rmbrick21_1120(384, 1152), 1);
    add_background_object(create_rmbrick21_1120(480, 1152), 1);
    add_background_object(create_rmbrick21_1120(576, 1152), 1);
    add_background_object(create_rmbrick24_1119(264, 1008), 1);
    add_background_object(create_rmbrick20_1121(672, 624), 1);
    add_background_object(create_rmbrick20_1121(672, 720), 1);
    add_background_object(create_rmbrick20_1121(672, 816), 1);
    add_background_object(create_rmbrick20_1121(672, 912), 1);
    add_background_object(create_rmbrick20_1121(672, 1008), 1);
    add_background_object(create_rmbrick20_1121(672, 1104), 1);
    add_background_object(create_rmcolumn1_1129(1984, 184), 2);
    add_background_object(create_rmcolumn2_1125(976, 2632), 2);
    add_background_object(create_rmcolumn2_1125(1064, 2640), 2);
    add_background_object(create_rmcolumn1_1129(552, 2864), 2);
    add_background_object(create_rmcolumn2_1125(328, 2864), 2);
    add_background_object(create_rmcolumn2_1125(168, 2640), 2);
    add_background_object(create_rmcolumn2_1125(520, 2640), 2);
    add_background_object(create_rmcolumn2_1125(1656, 1656), 2);
    add_background_object(create_rmcolumn1_1129(1200, 1680), 2);
    add_background_object(create_rmcolumn2_1125(1056, 1712), 2);
    add_background_object(create_rmcolumn2_1125(1440, 1672), 2);
    add_background_object(create_rmcolumn2_1125(952, 1944), 2);
    add_background_object(create_rmcolumn2_1125(1032, 1944), 2);
    add_background_object(create_rmcolumn2_1125(2432, 232), 2);
    add_background_object(create_rmcolumn2_1125(2544, 232), 2);
    add_background_object(create_rmcolumn1_1129(1640, 1152), 2);
    add_background_object(create_rmcolumn1_1129(2112, 1160), 2);
    add_background_object(create_rmcolumn1_1129(2112, 896), 2);
    add_background_object(create_rmcolumn2_1125(1216, 448), 2);
    add_background_object(create_rmcolumn1_1129(1032, 400), 2);
    add_background_object(create_rmbush1_1135(2160, 1136), 2);
    add_background_object(create_rmcolumn1_1129(2112, 1056), 2);
    add_background_object(create_rmcolumn4_1133(2112, 1040), 2);
    add_background_object(create_rmcolumn4_1133(2112, 1136), 2);
    add_background_object(create_rmcolumn1_1129(1984, 1160), 2);
    add_background_object(create_rmcolumn4_1133(1984, 1136), 2);
    add_background_object(create_rmcolumn1_1129(3184, 648), 2);
    add_background_object(create_rmcolumn4_1133(3184, 600), 2);
    add_background_object(create_rmupleftsign_1217(3176, 552), 2);
    add_background_object(create_rmcolumn1_1129(976, 2672), 2);
    add_background_object(create_rmbrick9_1154(992, 2720), 2);
    add_background_object(create_rmbrick9_1154(592, 2560), 2);
    add_background_object(create_rmbrick4_1141(776, 3008), 2);
    add_background_object(create_rmbrick9_1154(736, 3008), 2);
    add_background_object(create_rmcolumn1_1129(856, 1168), 2);
    add_background_object(create_rmcolumn4_1133(856, 1112), 2);
    add_background_object(create_rmcolumn1_1129(936, 1168), 2);
    add_background_object(create_rmcolumn4_1133(936, 1112), 2);
    add_background_object(create_rmcolumn1_1129(1064, 2672), 2);
    add_background_object(create_rmcolumn4_1133(976, 2600), 2);
    add_background_object(create_rmcolumn4_1133(1064, 2600), 2);
    add_background_object(create_rmcolumn1_1129(296, 2064), 2);
    add_background_object(create_rmcolumn4_1133(296, 1960), 2);
    add_background_object(create_rmcolumn1_1129(800, 2864), 2);
    add_background_object(create_rmcolumn4_1133(800, 2824), 2);
    add_background_object(create_rmcolumn4_1133(552, 2824), 2);
    add_background_object(create_rmcolumn1_1129(168, 2672), 2);
    add_background_object(create_rmcolumn4_1133(168, 2600), 2);
    add_background_object(create_rmcolumn1_1129(520, 2672), 2);
    add_background_object(create_rmcolumn4_1133(520, 2600), 2);
    add_background_object(create_rmbrick4_1141(872, 2912), 2);
    add_background_object(create_rmbrick9_1154(288, 2944), 2);
    add_background_object(create_rmbrick16_1138(608, 2672), 2);
    add_background_object(create_rmbrick17_1139(584, 2672), 2);
    add_background_object(create_rmbrick16_1138(656, 2672), 2);
    add_background_object(create_rmbrick16_1138(736, 2672), 2);
    add_background_object(create_rmbrick16_1138(608, 2608), 2);
    add_background_object(create_rmbrick17_1139(584, 2608), 2);
    add_background_object(create_rmbrick16_1138(656, 2608), 2);
    add_background_object(create_rmbrick16_1138(736, 2608), 2);
    add_background_object(create_rmbrick16_1138(608, 2736), 2);
    add_background_object(create_rmbrick17_1139(584, 2736), 2);
    add_background_object(create_rmbrick16_1138(672, 2736), 2);
    add_background_object(create_rmbrick16_1138(736, 2736), 2);
    add_background_object(create_rmbrick18_1143(800, 2608), 2);
    add_background_object(create_rmbrick18_1143(800, 2672), 2);
    add_background_object(create_rmbrick18_1143(800, 2736), 2);
    add_background_object(create_rmcolumn1_1129(1656, 1744), 2);
    add_background_object(create_rmcolumn2_1125(1656, 1696), 2);
    add_background_object(create_rmcolumn4_1133(1656, 1624), 2);
    add_background_object(create_levellayer116back_1218(40, 2560), 2);
    add_background_object(create_levellayer116back_1218(40, 2048), 2);
    add_background_object(create_levellayer116back_1218(40, 2112), 2);
    add_background_object(create_levellayer116back_1218(40, 2176), 2);
    add_background_object(create_levellayer116back_1218(40, 1984), 2);
    add_background_object(create_rmcolumn4_1133(1440, 1640), 2);
    add_background_object(create_rmcolumn1_1129(1440, 1712), 2);
    add_background_object(create_rmcolumn4_1133(1200, 1640), 2);
    add_background_object(create_rmcolumn4_1133(1056, 1672), 2);
    add_background_object(create_rmcolumn1_1129(1056, 1744), 2);
    add_background_object(create_rmcolumn4_1133(952, 1896), 2);
    add_background_object(create_rmcolumn1_1129(952, 1968), 2);
    add_background_object(create_rmcolumn4_1133(1032, 1896), 2);
    add_background_object(create_rmcolumn1_1129(1032, 1968), 2);
    add_background_object(create_rmcolumn1_1129(440, 2000), 2);
    add_background_object(create_rmcolumn4_1133(440, 1896), 2);
    add_background_object(create_levellayer116back_1218(1320, 2048), 2);
    add_background_object(create_rmcolumn2_1125(2544, 256), 2);
    add_background_object(create_rmcolumn1_1129(2544, 304), 2);
    add_background_object(create_rmcolumn4_1133(2544, 184), 2);
    add_background_object(create_rmcolumn4_1133(2240, 160), 2);
    add_background_object(create_rmcolumn1_1129(2240, 208), 2);
    add_background_object(create_rmcolumn4_1133(2848, 232), 2);
    add_background_object(create_rmcolumn1_1129(2848, 304), 2);
    add_background_object(create_rmcolumn1_1129(2720, 304), 2);
    add_background_object(create_rmbush3_1131(2560, 264), 2);
    add_background_object(create_rmbush3_1131(3192, 568), 2);
    add_background_object(create_rmbush2_1134(2928, 960), 2);
    add_background_object(create_rmbush3_1131(2848, 896), 2);
    add_background_object(create_rmbush1_1135(3072, 952), 2);
    add_background_object(create_rmbush3_1131(3096, 896), 2);
    add_background_object(create_rmbush3_1131(2968, 920), 2);
    add_background_object(create_rmbush2_1134(2720, 912), 2);
    add_background_object(create_rmbush3_1131(2656, 936), 2);
    add_background_object(create_rmbush2_1134(2600, 968), 2);
    add_background_object(create_rmbush3_1131(2456, 888), 2);
    add_background_object(create_rmbush3_1131(2512, 936), 2);
    add_background_object(create_rmbush3_1131(2344, 576), 2);
    add_background_object(create_rmbush1_1135(1872, 1136), 2);
    add_background_object(create_rmcolumn1_1129(2328, 304), 2);
    add_background_object(create_rmcolumn1_1129(2432, 304), 2);
    add_background_object(create_rmcolumn4_1133(2432, 184), 2);
    add_background_object(create_rmcolumn4_1133(2816, 456), 2);
    add_background_object(create_rmcolumn1_1129(2816, 616), 2);
    add_background_object(create_rmcolumn4_1133(2440, 456), 2);
    add_background_object(create_rmcolumn1_1129(2440, 616), 2);
    add_background_object(create_levellayer116back_1218(2880, 848), 2);
    add_background_object(create_loop1_1219(2648, 912), 2);
    add_background_object(create_brickcurve1back_1220(2464, 656), 2);
    add_background_object(create_levellayer116back_1218(2496, 848), 2);
    add_background_object(create_levellayer116back_1218(2496, 784), 2);
    add_background_object(create_levellayer116back_1218(2496, 720), 2);
    add_background_object(create_levellayer116back_1218(2880, 784), 2);
    add_background_object(create_levellayer116back_1218(2880, 720), 2);
    add_background_object(create_rmbrick2_1124(2456, 816), 2);
    add_background_object(create_rmbrick2_1124(2456, 784), 2);
    add_background_object(create_rmbrick2_1124(2456, 752), 2);
    add_background_object(create_rmbrick2_1124(2456, 720), 2);
    add_background_object(create_rmbrick16_1138(1536, 720), 2);
    add_background_object(create_rmbrick16_1138(1600, 720), 2);
    add_background_object(create_rmbrick16_1138(1664, 720), 2);
    add_background_object(create_rmbrick16_1138(1536, 784), 2);
    add_background_object(create_rmbrick16_1138(1600, 784), 2);
    add_background_object(create_rmbrick16_1138(1664, 784), 2);
    add_background_object(create_rmbrick16_1138(1536, 848), 2);
    add_background_object(create_loop5back_1221(1536, 720), 2);
    add_background_object(create_rmbrick16_1138(1600, 848), 2);
    add_background_object(create_rmbrick16_1138(1664, 848), 2);
    add_background_object(create_clockback_1222(1560, 744), 2);
    add_background_object(create_loop7back_1223(1536, 816), 2);
    add_background_object(create_rmcolumn1_1129(1984, 1056), 2);
    add_background_object(create_rmcolumn1_1129(1728, 1152), 2);
    add_background_object(create_rmcolumn4_1133(1728, 952), 2);
    add_background_object(create_rmcolumn4_1133(2112, 856), 2);
    add_background_object(create_rmbrick2_1124(1728, 1424), 2);
    add_background_object(create_rmbrick2_1124(1728, 1456), 2);
    add_background_object(create_rmbrick2_1124(1728, 1392), 2);
    add_background_object(create_rmcolumn4_1133(1640, 1112), 2);
    add_background_object(create_rmbrick13_1132(1544, 1104), 2);
    add_background_object(create_rmbrick1_1137(1792, 688), 2);
    add_background_object(create_rmbrick2_1124(1792, 816), 2);
    add_background_object(create_rmbrick2_1124(1792, 848), 2);
    add_background_object(create_rmcolumn1_1129(1216, 464), 2);
    add_background_object(create_rmcolumn4_1133(1216, 392), 2);
    add_background_object(create_rmcolumn4_1133(1192, 712), 2);
    add_background_object(create_rmcolumn1_1129(1192, 768), 2);
    add_background_object(create_rmcolumn4_1133(1240, 616), 2);
    add_background_object(create_rmcolumn1_1129(1240, 768), 2);
    add_background_object(create_rmcolumn4_1133(1032, 360), 2);
    add_background_object(create_rmcolumn4_1133(1984, 160), 2);
    add_background_object(create_rmbrick13_1132(2200, 384), 2);
    add_background_object(create_rmbrick4_1141(2192, 512), 2);
    add_background_object(create_rmbush1_1135(472, 536), 2);
    add_background_object(create_rmbush2_1134(592, 288), 2);
    add_background_object(create_rmbush1_1135(408, 128), 2);
    add_background_object(create_rmbush3_1131(400, 336), 2);
    add_background_object(create_rmbush3_1131(568, 328), 2);
    add_background_object(create_rmbush1_1135(1648, 288), 2);
    add_background_object(create_rmbrickarch_1140(1112, 192), 2);
    add_background_object(create_rmbrick13_1132(1048, 352), 2);
    add_background_object(create_rmcolumn4_1133(616, 456), 2);
    add_background_object(create_rmcolumn4_1133(520, 456), 2);
    add_background_object(create_rmcolumn1_1129(616, 560), 2);
    add_background_object(create_rmcolumn1_1129(520, 560), 2);
    add_background_object(create_rmbrick1_1137(960, 480), 2);
    add_background_object(create_loop7back_1223(448, 512), 2);
    add_background_object(create_levellayer116back_1218(424, 448), 2);
    add_background_object(create_rmentrywayleft_1224(7272, 272), 2);
    add_background_object(create_rmentrywayleft_1224(7272, 432), 2);
    add_background_object(create_rmentrywayleft_1224(7272, 80), 2);
    add_background_object(create_soil1_1136(-336, 1352), 2);
    add_background_object(create_switchbase_1225(1944, 1456), 2);
    add_background_object(create_switchwallbase_1171(2176, 472), 2);
    add_background_object(create_rmentrywayleft2_1226(7272, 432), 2);
    add_background_object(create_rmbush2_1134(-176, 904), 2);
    add_background_object(create_rmentrywayleft2_1226(7272, 272), 2);
    add_background_object(create_rmentrywayleft2_1226(7272, 80), 2);
    add_background_object(create_rmentrywayleft_1224(64, 256), 2);
    add_background_object(create_rmentrywayleft2_1226(64, 256), 2);
    add_background_object(create_rmbrickarch2_1150(-312, 792), 2);
    add_background_object(create_rmbrick16_1138(-512, 904), 2);
    add_background_object(create_rmbrick17_1139(-536, 904), 2);
    add_background_object(create_rmbrick18_1143(-448, 904), 2);
    add_background_object(create_rmbrick5_1152(64, 384), 2);
    add_background_object(create_rmbrick9_1154(128, 384), 2);
    add_background_object(create_rmbush1_1135(-248, 904), 2);
    add_background_object(create_rmbush3_1131(-232, 856), 2);
    add_background_object(create_edgeoverlay_515(-408, 1064), 2);
    add_background_object(create_rmgrass1_1148(-584, 1272), 2);
    add_background_object(create_rmgrass2_1161(-520, 1256), 2);
    add_background_object(create_rmgrass3_1160(-520, 1256), 2);
    add_background_object(create_rmgrass4_1158(-456, 1208), 2);
    add_background_object(create_rmgrass5_1162(-240, 1144), 2);
    add_background_object(create_rmgrass6_1163(-216, 1144), 2);
    add_background_object(create_rmgrass7_1165(-184, 1120), 2);
    add_background_object(create_rmgrass8_1166(-168, 1176), 2);
    add_background_object(create_rmgrass9_1167(-168, 1248), 2);
    add_background_object(create_rmladder_1168(-416, 1048), 2);
    add_background_object(create_soil10_1175(-248, 1480), 2);
    add_background_object(create_soil12_1176(-208, 1368), 2);
    add_background_object(create_soil2_1156(-176, 1528), 2);
    add_background_object(create_soil3_1157(-176, 1656), 2);
    add_background_object(create_soil4_1164(-208, 1400), 2);
    add_background_object(create_soil5_1142(-408, 1632), 2);
    add_background_object(create_soil6_1149(-168, 1400), 2);
    add_background_object(create_soil8_1159(-368, 1696), 2);
    add_background_object(create_soil9_1172(-248, 1616), 2);
    add_background_object(create_rmbrick13_1132(64, 256), 2);
    add_background_object(create_rmbrick13_1132(128, 256), 2);
    add_background_object(create_rmbrick15_1170(192, 256), 2);
    add_background_object(create_rmbrick3_1147(192, 224), 2);
    add_background_object(create_rmbrick1_1137(64, 128), 2);
    add_background_object(create_rmbrick1_1137(64, 0), 2);
    add_background_object(create_rmbrick3_1147(192, 192), 2);
    add_background_object(create_rmbrick3_1147(192, 160), 2);
    add_background_object(create_rmbrick3_1147(192, 128), 2);
    add_background_object(create_rmbrick3_1147(192, 96), 2);
    add_background_object(create_rmbrick3_1147(192, 64), 2);
    add_background_object(create_rmbrick3_1147(192, 32), 2);
    add_background_object(create_rmbrick3_1147(192, 0), 2);
    add_background_object(create_rmbrick1_1137(-64, 128), 2);
    add_background_object(create_rmbrick1_1137(-64, 0), 2);
    add_background_object(create_rmbrick1_1137(-64, 416), 2);
    add_background_object(create_rmbrick1_1137(64, 416), 2);
    add_background_object(create_rmbrick2_1124(0, 384), 2);
    add_background_object(create_rmbrick2_1124(-64, 384), 2);
    add_background_object(create_rmentrywayleft_1224(64, 1344), 2);
    add_background_object(create_rmentrywayleft2_1226(64, 1344), 2);
    add_background_object(create_rmbrick5_1152(128, 1472), 2);
    add_background_object(create_rmbrick9_1154(64, 1472), 2);
    add_background_object(create_rmbrick13_1132(128, 1344), 2);
    add_background_object(create_rmbrick1_1137(64, 1216), 2);
    add_background_object(create_rmbrick1_1137(64, 1088), 2);
    add_background_object(create_rmbrick1_1137(-64, 1216), 2);
    add_background_object(create_rmbrick1_1137(-64, 1088), 2);
    add_background_object(create_rmbrick1_1137(-64, 1504), 2);
    add_background_object(create_rmbrick1_1137(64, 1504), 2);
    add_background_object(create_rmbrick2_1124(0, 1472), 2);
    add_background_object(create_rmbrick2_1124(-64, 1472), 2);
    add_background_object(create_rmbrick10_1153(192, 1472), 2);
    add_background_object(create_rmbrick1_1137(192, 1536), 2);
    add_background_object(create_rmbrick1_1137(-64, 1664), 2);
    add_background_object(create_rmbrick1_1137(64, 1664), 2);
    add_background_object(create_rmbrick2_1124(128, 1632), 2);
    add_background_object(create_rmbrick2_1124(64, 1632), 2);
    add_background_object(create_rmbrick2_1124(0, 1632), 2);
    add_background_object(create_rmbrick10_1153(192, 384), 2);
    add_background_object(create_rmbrick1_1137(320, 448), 2);
    add_background_object(create_rmbrick1_1137(192, 448), 2);
    add_background_object(create_rmbrick1_1137(192, 576), 2);
    add_background_object(create_rmbrick5_1152(320, 416), 2);
    add_background_object(create_rmbrick9_1154(384, 416), 2);
    add_background_object(create_rmbrick1_1137(64, 544), 2);
    add_background_object(create_rmbrick1_1137(-64, 544), 2);
    add_background_object(create_rmbrick1_1137(320, 576), 2);
    add_background_object(create_rmbrick1_1137(320, 1216), 2);
    add_background_object(create_rmbrick1_1137(320, 1088), 2);
    add_background_object(create_rmbrick1_1137(192, 1216), 2);
    add_background_object(create_rmbrick1_1137(192, 1088), 2);
    add_background_object(create_rmbrick1_1137(576, 1248), 2);
    add_background_object(create_rmbrick1_1137(576, 1120), 2);
    add_background_object(create_rmbrick1_1137(448, 1216), 2);
    add_background_object(create_rmbrick1_1137(448, 1088), 2);
    add_background_object(create_rmbrick13_1132(192, 1344), 2);
    add_background_object(create_rmbrick13_1132(256, 1344), 2);
    add_background_object(create_rmbrick13_1132(320, 1344), 2);
    add_background_object(create_rmbrick13_1132(384, 1344), 2);
    add_background_object(create_rmbrick4_1141(424, 1344), 2);
    add_background_object(create_rmbrick2_1124(512, 1344), 2);
    add_background_object(create_rmbrick8_1151(448, 1344), 2);
    add_background_object(create_rmbrick1_1137(704, 1248), 2);
    add_background_object(create_rmbrick1_1137(704, 1120), 2);
    add_background_object(create_rmplant1_1155(280, 1512), 2);
    add_background_object(create_rmplant1_1155(296, 1536), 2);
    add_background_object(create_rmbrick1_1137(-64, 1792), 2);
    add_background_object(create_rmbrick1_1137(64, 1792), 2);
    add_background_object(create_rmbrick3_1147(192, 1696), 2);
    add_background_object(create_rmbrick3_1147(192, 1728), 2);
    add_background_object(create_rmbrick3_1147(192, 1760), 2);
    add_background_object(create_rmbrick9_1154(384, 1760), 2);
    add_background_object(create_rmbrick10_1153(448, 1760), 2);
    add_background_object(create_rmbrick1_1137(-64, 1920), 2);
    add_background_object(create_rmbrick1_1137(-64, 2048), 2);
    add_background_object(create_loop1_1219(512, 320), 2);
    add_background_object(create_loop7_1227(448, 512), 2);
    add_background_object(create_loop3_1228(544, 224), 2);
    add_background_object(create_loop5back_1221(448, 224), 2);
    add_background_object(create_loop5_1229(1536, 720), 2);
    add_background_object(create_rmbrick5_1152(448, 192), 2);
    add_background_object(create_rmbrick9_1154(512, 192), 2);
    add_background_object(create_rmbrick5_1152(576, 192), 2);
    add_background_object(create_rmbrick6_1145(424, 192), 2);
    add_background_object(create_loop4_1230(496, 208), 2);
    add_background_object(create_rmbrick7_1146(1432, 288), 2);
    add_background_object(create_rmbrick3_1147(640, 224), 2);
    add_background_object(create_rmbrick3_1147(640, 256), 2);
    add_background_object(create_rmbrick3_1147(640, 288), 2);
    add_background_object(create_rmbrick3_1147(640, 320), 2);
    add_background_object(create_rmbrick3_1147(640, 352), 2);
    add_background_object(create_loop2_1231(640, 272), 2);
    add_background_object(create_rmbrick3_1147(640, 384), 2);
    add_background_object(create_rmbrick3_1147(640, 416), 2);
    add_background_object(create_levellayer116back_1218(424, 320), 2);
    add_background_object(create_levellayer116back_1218(424, 384), 2);
    add_background_object(create_loop6_1232(432, 456), 2);
    add_background_object(create_loop6down_1233(424, 448), 2);
    add_background_object(create_rmbrick13_1132(512, 448), 2);
    add_background_object(create_rmbrick13_1132(576, 448), 2);
    add_background_object(create_rmbrick15_1170(640, 448), 2);
    add_background_object(create_rmbrick1_1137(192, 704), 2);
    add_background_object(create_rmbrick1_1137(320, 704), 2);
    add_background_object(create_rmbrick1_1137(448, 640), 2);
    add_background_object(create_rmbrick1_1137(576, 640), 2);
    add_background_object(create_rmbrick9_1154(576, 608), 2);
    add_background_object(create_rmbrick5_1152(640, 608), 2);
    add_background_object(create_rmbrick1_1137(448, 768), 2);
    add_background_object(create_rmbrick1_1137(576, 768), 2);
    add_background_object(create_rmbrick1_1137(704, 640), 2);
    add_background_object(create_rmbrick9_1154(704, 608), 2);
    add_background_object(create_rmbrick5_1152(768, 608), 2);
    add_background_object(create_rmbrick1_1137(704, 768), 2);
    add_background_object(create_loop1_1219(832, 512), 2);
    add_background_object(create_rmbrick1_1137(832, 640), 2);
    add_background_object(create_rmbrick1_1137(832, 768), 2);
    add_background_object(create_rmbrick5_1152(1024, 448), 2);
    add_background_object(create_rmbrick9_1154(960, 448), 2);
    add_background_object(create_loop2_1231(960, 464), 2);
    add_background_object(create_loop8_1234(960, 448), 2);
    add_background_object(create_rmbrick2_1124(960, 608), 2);
    add_background_object(create_rmbrick2_1124(1024, 608), 2);
    add_background_object(create_rmcolumn2_1125(616, 520), 2);
    add_background_object(create_rmcolumn2_1125(520, 520), 2);
    add_background_object(create_rmbrick19_1177(1112, 288), 2);
    add_background_object(create_rmbrick5_1152(1240, 288), 2);
    add_background_object(create_rmbrick3_1147(1432, 320), 2);
    add_background_object(create_rmbrick8_1151(1240, 320), 2);
    add_background_object(create_rmbrick15_1170(1432, 384), 2);
    add_background_object(create_rmbrick13_1132(1176, 352), 2);
    add_background_object(create_rmbrick13_1132(1112, 352), 2);
    add_background_object(create_rmbrick7_1146(640, 192), 2);
    add_background_object(create_rmbrick6_1145(1024, 320), 2);
    add_background_object(create_rmbrick14_1144(1024, 352), 2);
    add_background_object(create_rmplant1_1155(224, 408), 2);
    add_background_object(create_rmplant1_1155(632, 192), 2);
    add_background_object(create_rmplant1_1155(408, 480), 2);
    add_background_object(create_rmplant1_1155(400, 520), 2);
    add_background_object(create_rmplant1_1155(416, 536), 2);
    add_background_object(create_rmplant1_1155(464, 584), 2);
    add_background_object(create_rmplant1_1155(664, 616), 2);
    add_background_object(create_rmplant1_1155(680, 632), 2);
    add_background_object(create_rmplant1_1155(760, 616), 2);
    add_background_object(create_rmplant1_1155(984, 448), 2);
    add_background_object(create_rmplant1_1155(1208, 296), 2);
    add_background_object(create_rmplant1_1155(152, 168), 2);
    add_background_object(create_rmbush2_1134(264, 352), 2);
    add_background_object(create_rmbrick6_1145(1600, 320), 2);
    add_background_object(create_rmbrick7_1146(1624, 320), 2);
    add_background_object(create_rmbrick15_1170(1624, 352), 2);
    add_background_object(create_rmbrick6_1145(1728, 320), 2);
    add_background_object(create_rmbrick14_1144(1728, 352), 2);
    add_background_object(create_rmbrick7_1146(1816, 320), 2);
    add_background_object(create_rmbrick4_1141(1600, 352), 2);
    add_background_object(create_rmbrick14_1144(1600, 384), 2);
    add_background_object(create_rmbrick15_1170(1816, 384), 2);
    add_background_object(create_rmbrick13_1132(1624, 384), 2);
    add_background_object(create_rmbrick5_1152(1624, 352), 2);
    add_background_object(create_rmbrick9_1154(1688, 352), 2);
    add_background_object(create_rmbrick13_1132(1688, 384), 2);
    add_background_object(create_rmbrick14_1144(1600, 128), 2);
    add_background_object(create_rmbrick15_1170(1752, 128), 2);
    add_background_object(create_rmbrick13_1132(1624, 128), 2);
    add_background_object(create_rmbrick13_1132(1688, 128), 2);
    add_background_object(create_rmbrick4_1141(1600, 96), 2);
    add_background_object(create_rmbrick3_1147(1752, 96), 2);
    add_background_object(create_rmbrick1_1137(1624, 0), 2);
    add_background_object(create_rmbrick4_1141(1600, 64), 2);
    add_background_object(create_rmbrick4_1141(1600, 32), 2);
    add_background_object(create_rmbrick4_1141(1600, 0), 2);
    add_background_object(create_rmbrick3_1147(1752, 64), 2);
    add_background_object(create_rmbrick3_1147(1752, 32), 2);
    add_background_object(create_rmbrick3_1147(1752, 0), 2);
    add_background_object(create_rmbush1_1135(1648, 288), 2);
    add_background_object(create_rmbrick7_1146(1088, 448), 2);
    add_background_object(create_rmbrick3_1147(1088, 480), 2);
    add_background_object(create_rmbrick3_1147(1088, 512), 2);
    add_background_object(create_rmbrick5_1152(1088, 512), 2);
    add_background_object(create_rmbrick9_1154(1152, 512), 2);
    add_background_object(create_rmbrick7_1146(1216, 512), 2);
    add_background_object(create_rmbrick3_1147(1216, 544), 2);
    add_background_object(create_rmbrick1_1137(1088, 544), 2);
    add_background_object(create_rmbrick3_1147(1216, 576), 2);
    add_background_object(create_rmbrick3_1147(1216, 608), 2);
    add_background_object(create_rmbrick3_1147(1216, 640), 2);
    add_background_object(create_rmbrick7_1146(1640, 488), 2);
    add_background_object(create_rmbrick6_1145(1552, 488), 2);
    add_background_object(create_rmbrick5_1152(1576, 488), 2);
    add_background_object(create_rmbrick3_1147(1640, 520), 2);
    add_background_object(create_rmbrick2_1124(1576, 520), 2);
    add_background_object(create_rmbrick4_1141(1552, 520), 2);
    add_background_object(create_rmbrick1_1137(1408, 688), 2);
    add_background_object(create_loop1_1219(1280, 720), 2);
    add_background_object(create_loop2_1231(1408, 672), 2);
    add_background_object(create_rmbrick2_1124(1408, 816), 2);
    add_background_object(create_rmbrick2_1124(1472, 816), 2);
    add_background_object(create_rmbrick2_1124(1472, 848), 2);
    add_background_object(create_rmbrick2_1124(1472, 880), 2);
    add_background_object(create_rmbrick2_1124(1472, 912), 2);
    add_background_object(create_rmbrick9_1154(1408, 656), 2);
    add_background_object(create_loop8_1234(1408, 656), 2);
    add_background_object(create_rmbrick9_1154(1472, 656), 2);
    add_background_object(create_rmbrick5_1152(1216, 816), 2);
    add_background_object(create_rmbrick9_1154(1152, 816), 2);
    add_background_object(create_rmbrick5_1152(1088, 816), 2);
    add_background_object(create_rmbrick9_1154(1024, 816), 2);
    add_background_object(create_rmbrick3_1147(960, 736), 2);
    add_background_object(create_rmbrick3_1147(960, 768), 2);
    add_background_object(create_rmbrick3_1147(960, 800), 2);
    add_background_object(create_rmbrick5_1152(960, 816), 2);
    add_background_object(create_rmbrick3_1147(1432, 352), 2);
    add_background_object(create_rmbrick4_1141(1216, 352), 2);
    add_background_object(create_rmbrick14_1144(1216, 384), 2);
    add_background_object(create_rmbrick5_1152(1752, 320), 2);
    add_background_object(create_rmbrick2_1124(1752, 352), 2);
    add_background_object(create_rmbrick13_1132(1752, 384), 2);
    add_background_object(create_rmbrick6_1145(1936, 512), 2);
    add_background_object(create_rmbrick14_1144(1936, 544), 2);
    add_background_object(create_rmbrick5_1152(2152, 512), 2);
    add_background_object(create_rmbrick13_1132(2152, 544), 2);
    add_background_object(create_rmbrick14_1144(1984, 384), 2);
    add_background_object(create_rmbrick4_1141(1984, 352), 2);
    add_background_object(create_rmbrick4_1141(1984, 320), 2);
    add_background_object(create_rmbrick4_1141(1984, 288), 2);
    add_background_object(create_rmbrick4_1141(1984, 256), 2);
    add_background_object(create_rmbrick4_1141(1984, 120), 2);
    add_background_object(create_rmbrick4_1141(1984, 88), 2);
    add_background_object(create_rmbrick4_1141(1984, 56), 2);
    add_background_object(create_rmbrick4_1141(1984, 24), 2);
    add_background_object(create_rmbrick1_1137(2008, 24), 2);
    add_background_object(create_rmbrick1_1137(2008, 256), 2);
    add_background_object(create_rmbrick5_1152(2008, 224), 2);
    add_background_object(create_rmbrick6_1145(1984, 224), 2);
    add_background_object(create_rmbrick14_1144(1984, 152), 2);
    add_background_object(create_rmbrick13_1132(2008, 152), 2);
    add_background_object(create_rmbrick1_1137(2136, 24), 2);
    add_background_object(create_rmbrick13_1132(2008, 384), 2);
    add_background_object(create_rmbrick13_1132(2072, 384), 2);
    add_background_object(create_rmbrick13_1132(2136, 384), 2);
    add_background_object(create_rmbrick4_1141(2192, 480), 2);
    add_background_object(create_rmbrick4_1141(2192, 448), 2);
    add_background_object(create_rmbrick4_1141(2192, 416), 2);
    add_background_object(create_rmbrick4_1141(2192, 384), 2);
    add_background_object(create_rmbrick3_1147(2216, 384), 2);
    add_background_object(create_rmbrick3_1147(2216, 416), 2);
    add_background_object(create_rmbrick3_1147(2216, 448), 2);
    add_background_object(create_rmbrick3_1147(2216, 480), 2);
    add_background_object(create_rmbrick3_1147(2216, 512), 2);
    add_background_object(create_rmbrick14_1144(1552, 552), 2);
    add_background_object(create_rmbrick15_1170(1640, 552), 2);
    add_background_object(create_rmbrick13_1132(1576, 552), 2);
    add_background_object(create_rmbrick15_1170(1216, 704), 2);
    add_background_object(create_rmbrick13_1132(1152, 704), 2);
    add_background_object(create_rmbrick13_1132(960, 704), 2);
    add_background_object(create_rmbrick3_1147(1216, 672), 2);
    add_background_object(create_rmbrick1_1137(704, 896), 2);
    add_background_object(create_rmbrick1_1137(832, 880), 2);
    add_background_object(create_rmbrick1_1137(960, 848), 2);
    add_background_object(create_rmbrick1_1137(1088, 848), 2);
    add_background_object(create_rmbrick1_1137(1216, 848), 2);
    add_background_object(create_rmbrick1_1137(1344, 848), 2);
    add_background_object(create_rmbrick2_1124(1152, 672), 2);
    add_background_object(create_rmbrick2_1124(1088, 672), 2);
    add_background_object(create_rmbrick3_1147(960, 704), 2);
    add_background_object(create_rmbrick15_1170(2216, 544), 2);
    add_background_object(create_rmbrick1_1137(1344, 976), 2);
    add_background_object(create_rmbrick1_1137(64, 672), 2);
    add_background_object(create_rmbrick1_1137(-64, 672), 2);
    add_background_object(create_rmbrick2_1124(960, 640), 2);
    add_background_object(create_rmbrick13_1132(1024, 704), 2);
    add_background_object(create_rmbrick13_1132(1088, 704), 2);
    add_background_object(create_rmbrick2_1124(1024, 640), 2);
    add_background_object(create_rmbrick2_1124(960, 672), 2);
    add_background_object(create_rmbrick2_1124(1024, 672), 2);
    add_background_object(create_rmbrick5_1152(1048, 320), 2);
    add_background_object(create_rmbrick8_1151(1368, 320), 2);
    add_background_object(create_rmbrick2_1124(1368, 352), 2);
    add_background_object(create_rmbrick2_1124(1240, 352), 2);
    add_background_object(create_rmbrick13_1132(1304, 384), 2);
    add_background_object(create_rmbrick13_1132(1368, 384), 2);
    add_background_object(create_rmbrick13_1132(1240, 384), 2);
    add_background_object(create_rmbrick9_1154(1304, 288), 2);
    add_background_object(create_rmbrick5_1152(1368, 288), 2);
    add_background_object(create_rmbrick6_1145(1240, 512), 2);
    add_background_object(create_rmbrick7_1146(1264, 512), 2);
    add_background_object(create_rmbrick3_1147(1304, 352), 2);
    add_background_object(create_rmbrick4_1141(1344, 352), 2);
    add_background_object(create_rmbrick13_1132(1304, 320), 2);
    add_background_object(create_rmbrick3_1147(1304, 320), 2);
    add_background_object(create_rmbrick4_1141(1344, 320), 2);
    add_background_object(create_rmbrick9_1154(1304, 352), 2);
    add_background_object(create_rmbrick10_1153(1536, 656), 2);
    add_background_object(create_rmbrick4_1141(1240, 544), 2);
    add_background_object(create_rmbrick3_1147(1264, 544), 2);
    add_background_object(create_rmbrick4_1141(1240, 576), 2);
    add_background_object(create_rmbrick3_1147(1264, 576), 2);
    add_background_object(create_rmbrick14_1144(1240, 608), 2);
    add_background_object(create_rmbrick15_1170(1264, 608), 2);
    add_background_object(create_rmcolumn2_1125(1240, 664), 2);
    add_background_object(create_rmcolumn2_1125(1240, 736), 2);
    add_background_object(create_rmcolumn2_1125(1240, 704), 2);
    add_background_object(create_rmbrick1_1137(960, 976), 2);
    add_background_object(create_rmbrick1_1137(1088, 976), 2);
    add_background_object(create_rmbrick1_1137(1216, 976), 2);
    add_background_object(create_rmbrick1_1137(832, 976), 2);
    add_background_object(create_rmbrick1_1137(320, 832), 2);
    add_background_object(create_rmbrick1_1137(576, 896), 2);
    add_background_object(create_rmbrick1_1137(448, 896), 2);
    add_background_object(create_rmbrick5_1152(1792, 656), 2);
    add_background_object(create_rmbrick2_1124(1792, 880), 2);
    add_background_object(create_rmbrick7_1146(1728, 688), 2);
    add_background_object(create_rmbrick2_1124(1792, 912), 2);
    add_background_object(create_rmbrick9_1154(2088, 512), 2);
    add_background_object(create_rmbrick13_1132(2088, 544), 2);
    add_background_object(create_rmbrick9_1154(2024, 512), 2);
    add_background_object(create_rmbrick13_1132(2024, 544), 2);
    add_background_object(create_rmbrick5_1152(1960, 512), 2);
    add_background_object(create_rmbrick13_1132(1960, 544), 2);
    add_background_object(create_loop2_1231(1792, 768), 2);
    add_background_object(create_loop8_1234(1792, 720), 2);
    add_background_object(create_loop8_1234(1792, 656), 2);
    add_background_object(create_loop7_1227(1536, 816), 2);
    add_background_object(create_loop6_1232(1520, 768), 2);
    add_background_object(create_rmbrick5_1152(1664, 688), 2);
    add_background_object(create_rmbrick9_1154(1856, 656), 2);
    add_background_object(create_rmbrick1_1137(1536, 944), 2);
    add_background_object(create_rmbrick13_1132(1792, 944), 2);
    add_background_object(create_rmbrick13_1132(1856, 848), 2);
    add_background_object(create_rmbrick3_1147(1656, 976), 2);
    add_background_object(create_rmbrick3_1147(1656, 1008), 2);
    add_background_object(create_rmbrick3_1147(1656, 1040), 2);
    add_background_object(create_rmbrick2_1124(1472, 1072), 2);
    add_background_object(create_rmbrick2_1124(1536, 1072), 2);
    add_background_object(create_rmbrick3_1147(1656, 1072), 2);
    add_background_object(create_loop4_1230(1584, 704), 2);
    add_background_object(create_rmbrick3_1147(1656, 944), 2);
    add_background_object(create_rmbrick2_1124(1472, 944), 2);
    add_background_object(create_rmbrick2_1124(1472, 976), 2);
    add_background_object(create_rmbrick2_1124(1472, 1008), 2);
    add_background_object(create_rmbrick2_1124(1472, 1040), 2);
    add_background_object(create_rmbrick2_1124(1600, 1072), 2);
    add_background_object(create_loop6down_1233(1656, 976), 2);
    add_background_object(create_loop6down_1233(1656, 912), 2);
    add_background_object(create_loop6down_1233(1656, 1040), 2);
    add_background_object(create_rmbrick1_1137(1536, 1232), 2);
    add_background_object(create_rmbrick1_1137(1408, 1232), 2);
    add_background_object(create_rmbrick1_1137(1280, 1232), 2);
    add_background_object(create_rmbrick1_1137(1944, 1232), 2);
    add_background_object(create_rmbrick1_1137(1816, 1232), 2);
    add_background_object(create_rmbrick5_1152(1944, 1200), 2);
    add_background_object(create_rmbrick9_1154(2008, 1200), 2);
    add_background_object(create_rmbrick1_1137(2072, 1232), 2);
    add_background_object(create_rmbrick5_1152(2072, 1200), 2);
    add_background_object(create_rmbrick1_1137(2200, 1232), 2);
    add_background_object(create_rmbrick13_1132(2072, 1136), 2);
    add_background_object(create_rmbrick13_1132(2008, 1136), 2);
    add_background_object(create_rmbrick14_1144(1984, 1136), 2);
    add_background_object(create_rmbrick6_1145(1984, 1104), 2);
    add_background_object(create_rmbrick5_1152(2008, 1104), 2);
    add_background_object(create_rmbrick4_1141(2112, 1104), 2);
    add_background_object(create_rmbrick9_1154(2072, 1104), 2);
    add_background_object(create_rmbrick1_1137(1536, 1360), 2);
    add_background_object(create_rmbrick1_1137(1408, 1360), 2);
    add_background_object(create_rmbrick1_1137(1280, 1360), 2);
    add_background_object(create_rmbrick1_1137(1944, 1360), 2);
    add_background_object(create_rmbrick1_1137(1752, 1360), 2);
    add_background_object(create_rmbrick1_1137(2072, 1360), 2);
    add_background_object(create_rmbrick1_1137(2200, 1360), 2);
    add_background_object(create_rmbrick4_1141(2112, 1008), 2);
    add_background_object(create_rmbrick4_1141(2112, 976), 2);
    add_background_object(create_rmbrick1_1137(2264, 1008), 2);
    add_background_object(create_rmbrick3_1147(1920, 816), 2);
    add_background_object(create_rmbrick3_1147(1856, 848), 2);
    add_background_object(create_rmbrick3_1147(1856, 880), 2);
    add_background_object(create_rmbrick3_1147(1856, 912), 2);
    add_background_object(create_rmbrick3_1147(1816, 352), 2);
    add_background_object(create_rmbrick3_1147(1920, 752), 2);
    add_background_object(create_rmbrick3_1147(1920, 784), 2);
    add_background_object(create_rmbrick15_1170(1920, 848), 2);
    add_background_object(create_rmbrick3_1147(1920, 720), 2);
    add_background_object(create_rmbrick7_1146(2048, 624), 2);
    add_background_object(create_rmbrick15_1170(2048, 688), 2);
    add_background_object(create_rmbrick13_1132(1984, 688), 2);
    add_background_object(create_rmbrick13_1132(1920, 688), 2);
    add_background_object(create_rmbrick3_1147(1920, 688), 2);
    add_background_object(create_loop1_1219(2200, 720), 2);
    add_background_object(create_rmbrick1_1137(2328, 720), 2);
    add_background_object(create_rmbrick9_1154(2328, 656), 2);
    add_background_object(create_loop8_1234(1792, 752), 2);
    add_background_object(create_rmbrick2_1124(2328, 688), 2);
    add_background_object(create_loop2_1231(2328, 672), 2);
    add_background_object(create_loop8_1234(2328, 656), 2);
    add_background_object(create_rmbrick5_1152(2136, 816), 2);
    add_background_object(create_rmbrick9_1154(2072, 816), 2);
    add_background_object(create_rmbrick6_1145(2048, 816), 2);
    add_background_object(create_rmbrick2_1124(1856, 816), 2);
    add_background_object(create_rmbrick15_1170(1856, 944), 2);
    add_background_object(create_rmbrick14_1144(2048, 848), 2);
    add_background_object(create_rmbrick13_1132(2072, 848), 2);
    add_background_object(create_rmbrick6_1145(2112, 944), 2);
    add_background_object(create_rmbrick13_1132(2136, 848), 2);
    add_background_object(create_rmbrick5_1152(2136, 944), 2);
    add_background_object(create_rmbrick1_1137(2200, 848), 2);
    add_background_object(create_rmbrick1_1137(2328, 1232), 2);
    add_background_object(create_rmbrick1_1137(2392, 1104), 2);
    add_background_object(create_rmbrick1_1137(2328, 1360), 2);
    add_background_object(create_rmbrick1_1137(2392, 976), 2);
    add_background_object(create_rmbrick1_1137(2392, 848), 2);
    add_background_object(create_switchwallbase_1171(2160, 896), 2);
    add_background_object(create_rmbrick15_1170(1662, 1104), 2);
    add_background_object(create_rmbrick13_1132(1608, 1104), 2);
    add_background_object(create_rmbrick9_1154(1600, 1200), 2);
    add_background_object(create_rmbrick9_1154(1752, 1200), 2);
    add_background_object(create_rmbrick9_1154(1880, 1200), 2);
    add_background_object(create_rmbrick5_1152(1816, 1200), 2);
    add_background_object(create_rmbrick2_1124(1752, 1232), 2);
    add_background_object(create_rmbrick2_1124(1752, 1264), 2);
    add_background_object(create_rmbrick2_1124(1752, 1296), 2);
    add_background_object(create_rmbrick2_1124(1752, 1328), 2);
    add_background_object(create_rmbrick2_1124(1880, 1360), 2);
    add_background_object(create_rmbrick2_1124(1880, 1392), 2);
    add_background_object(create_rmbrick2_1124(1880, 1424), 2);
    add_background_object(create_rmbrick2_1124(1880, 1456), 2);
    add_background_object(create_rmbrick6_1145(1728, 1200), 2);
    add_background_object(create_rmbrick4_1141(1728, 1296), 2);
    add_background_object(create_rmbrick4_1141(1728, 1264), 2);
    add_background_object(create_rmbrick4_1141(1728, 1232), 2);
    add_background_object(create_rmbrick4_1141(1728, 1360), 2);
    add_background_object(create_rmbrick4_1141(1728, 1328), 2);
    add_background_object(create_rmbrick9_1154(1704, 1376), 2);
    add_background_object(create_rmbrick1_1137(1752, 1488), 2);
    add_background_object(create_rmbrick1_1137(1880, 1488), 2);
    add_background_object(create_rmbrick1_1137(2008, 1488), 2);
    add_background_object(create_rmbrick1_1137(1368, 1488), 2);
    add_background_object(create_rmbrick1_1137(1496, 1488), 2);
    add_background_object(create_rmbrick1_1137(1624, 1488), 2);
    add_background_object(create_rmbrick2_1124(1664, 1392), 2);
    add_background_object(create_rmbrick2_1124(1664, 1424), 2);
    add_background_object(create_rmbrick7_1146(1664, 1200), 2);
    add_background_object(create_rmbrick3_1147(1664, 1232), 2);
    add_background_object(create_rmbrick3_1147(1664, 1264), 2);
    add_background_object(create_rmbrick3_1147(1664, 1296), 2);
    add_background_object(create_rmbrick3_1147(1664, 1328), 2);
    add_background_object(create_rmbrick3_1147(1664, 1360), 2);
    add_background_object(create_rmbrick9_1154(1640, 1376), 2);
    add_background_object(create_rmbrick2_1124(1664, 1456), 2);
    add_background_object(create_rmladder_1168(2072, 944), 2);
    add_background_object(create_rmladder_1168(2072, 976), 2);
    add_background_object(create_rmladder_1168(2072, 1008), 2);
    add_background_object(create_rmbrick4_1141(2176, 848), 2);
    add_background_object(create_rmbrick4_1141(2176, 880), 2);
    add_background_object(create_rmbrick4_1141(2176, 912), 2);
    add_background_object(create_rmbrick4_1141(2176, 944), 2);
    add_background_object(create_edgeoverlay_515(1608, 288), 2);
    add_background_object(create_edgeoverlay_515(1608, 136), 2);
    add_background_object(create_rmbrick8_1151(2136, 1008), 2);
    add_background_object(create_rmcolumn2_1125(1728, 1104), 2);
    add_background_object(create_rmcolumn2_1125(1728, 1056), 2);
    add_background_object(create_rmcolumn2_1125(1728, 1008), 2);
    add_background_object(create_rmcolumn3_1130(1984, 1008), 2);
    add_background_object(create_rmplant1_1155(1256, 512), 2);
    add_background_object(create_rmplant1_1155(1176, 576), 2);
    add_background_object(create_rmplant1_1155(1432, 656), 2);
    add_background_object(create_rmplant1_1155(1416, 680), 2);
    add_background_object(create_rmplant1_1155(1304, 824), 2);
    add_background_object(create_rmplant1_1155(1320, 848), 2);
    add_background_object(create_rmplant1_1155(1200, 640), 2);
    add_background_object(create_rmplant1_1155(1160, 600), 2);
    add_background_object(create_rmplant1_1155(952, 816), 2);
    add_background_object(create_rmplant1_1155(944, 848), 2);
    add_background_object(create_rmplant1_1155(1504, 800), 2);
    add_background_object(create_rmplant1_1155(1488, 848), 2);
    add_background_object(create_rmplant1_1155(1808, 320), 2);
    add_background_object(create_rmplant1_1155(2208, 488), 2);
    add_background_object(create_rmplant1_1155(2208, 448), 2);
    add_background_object(create_rmplant1_1155(2208, 408), 2);
    add_background_object(create_rmbrick5_1152(2392, 656), 2);
    add_background_object(create_rmbrick2_1124(2392, 688), 2);
    add_background_object(create_loop7back_1223(2520, 912), 2);
    add_background_object(create_loop7_1227(2520, 912), 2);
    add_background_object(create_brickcurve1_1235(2456, 656), 2);
    add_background_object(create_rmbrickcurve2_1236(2776, 656), 2);
    add_background_object(create_loop6_1232(2504, 872), 2);
    add_background_object(create_rmbrick1_1137(2520, 1040), 2);
    add_background_object(create_loop6down_1233(2496, 848), 2);
    add_background_object(create_rmbrick1_1137(2648, 1040), 2);
    add_background_object(create_rmbrick1_1137(2456, 1232), 2);
    add_background_object(create_rmbrick1_1137(2456, 1360), 2);
    add_background_object(create_rmbrick1_1137(2584, 1232), 2);
    add_background_object(create_rmbrick1_1137(2584, 1360), 2);
    add_background_object(create_rmbrick2_1124(2520, 1168), 2);
    add_background_object(create_rmbrick2_1124(2520, 1200), 2);
    add_background_object(create_rmbrick2_1124(2584, 1168), 2);
    add_background_object(create_rmbrick2_1124(2584, 1200), 2);
    add_background_object(create_rmbrick2_1124(2648, 1168), 2);
    add_background_object(create_rmbrick2_1124(2648, 1200), 2);
    add_background_object(create_rmbrick1_1137(2776, 848), 2);
    add_background_object(create_loop2_1231(2776, 864), 2);
    add_background_object(create_rmbrick1_1137(2776, 1040), 2);
    add_background_object(create_rmbrick2_1124(2776, 976), 2);
    add_background_object(create_rmbrick2_1124(2776, 1008), 2);
    add_background_object(create_rmbrick2_1124(2840, 1008), 2);
    add_background_object(create_rmbrick2_1124(2840, 976), 2);
    add_background_object(create_loop8_1234(2776, 848), 2);
    add_background_object(create_brickcurve1back_1220(2848, 656), 2);
    add_background_object(create_brickcurve1_1235(2840, 656), 2);
    add_background_object(create_loop1_1219(3032, 912), 2);
    add_background_object(create_loop7back_1223(2904, 912), 2);
    add_background_object(create_loop7_1227(2904, 912), 2);
    add_background_object(create_loop6_1232(2888, 872), 2);
    add_background_object(create_loop6down_1233(2880, 848), 2);
    add_background_object(create_rmbrick1_1137(3160, 848), 2);
    add_background_object(create_loop2_1231(3160, 864), 2);
    add_background_object(create_rmbrick2_1124(3160, 976), 2);
    add_background_object(create_rmbrick2_1124(3160, 1008), 2);
    add_background_object(create_rmbrick2_1124(3224, 1008), 2);
    add_background_object(create_rmbrick2_1124(3224, 976), 2);
    add_background_object(create_loop8_1234(3160, 848), 2);
    add_background_object(create_loop6down_1233(2496, 784), 2);
    add_background_object(create_loop6down_1233(2496, 720), 2);
    add_background_object(create_rmbrick1_1137(2776, 720), 2);
    add_background_object(create_loop8_1234(2776, 784), 2);
    add_background_object(create_loop8_1234(2776, 720), 2);
    add_background_object(create_loop6down_1233(2880, 720), 2);
    add_background_object(create_loop6down_1233(2880, 784), 2);
    add_background_object(create_rmbrick1_1137(2904, 1040), 2);
    add_background_object(create_rmbrick1_1137(3032, 1040), 2);
    add_background_object(create_rmbrick1_1137(3160, 1040), 2);
    add_background_object(create_rmbrick1_1137(3288, 1040), 2);
    add_background_object(create_rmbrick1_1137(3288, 912), 2);
    add_background_object(create_rmbrick1_1137(3288, 784), 2);
    add_background_object(create_rmbrick1_1137(3288, 656), 2);
    add_background_object(create_rmbrick1_1137(3288, 528), 2);
    add_background_object(create_rmbrick1_1137(3288, 400), 2);
    add_background_object(create_rmbrick1_1137(3160, 720), 2);
    add_background_object(create_loop8_1234(3160, 784), 2);
    add_background_object(create_loop8_1234(3160, 720), 2);
    add_background_object(create_rmbrick4_1141(3264, 656), 2);
    add_background_object(create_rmbrick5_1152(3224, 656), 2);
    add_background_object(create_rmbrick4_1141(3264, 624), 2);
    add_background_object(create_rmbrick4_1141(3264, 592), 2);
    add_background_object(create_rmbrick4_1141(3264, 560), 2);
    add_background_object(create_rmbrick4_1141(3264, 528), 2);
    add_background_object(create_rmbrick4_1141(3264, 496), 2);
    add_background_object(create_rmbrick4_1141(3264, 464), 2);
    add_background_object(create_rmbrick4_1141(3264, 432), 2);
    add_background_object(create_rmbrick4_1141(3264, 400), 2);
    add_background_object(create_rmbrickcurve2_1236(3160, 656), 2);
    add_background_object(create_rmbrick8_1151(3224, 688), 2);
    add_background_object(create_rmbrick13_1132(2264, 384), 2);
    add_background_object(create_rmbrick13_1132(2328, 384), 2);
    add_background_object(create_rmbrick13_1132(2392, 384), 2);
    add_background_object(create_rmbrick13_1132(2456, 448), 2);
    add_background_object(create_backdrop3_1237(1968, 800), 2);
    add_background_object(create_backdrop3_1237(1968, 872), 2);
    add_background_object(create_backdrop3_1237(1968, 728), 2);
    add_background_object(create_backdrop_1238(1416, 1872), 2);
    add_background_object(create_backdrop_1238(1416, 1904), 2);
    add_background_object(create_backdrop2_1239(1416, 1968), 2);
    add_background_object(create_rmbrick2_1124(2456, 384), 2);
    add_background_object(create_rmbrick2_1124(2456, 416), 2);
    add_background_object(create_rmbrick2_1124(2520, 416), 2);
    add_background_object(create_rmbrick4_1141(2432, 384), 2);
    add_background_object(create_rmbrick4_1141(2432, 416), 2);
    add_background_object(create_rmbrick14_1144(2432, 448), 2);
    add_background_object(create_rmbrick13_1132(2520, 448), 2);
    add_background_object(create_rmbrick13_1132(2584, 448), 2);
    add_background_object(create_rmbrick13_1132(2648, 448), 2);
    add_background_object(create_rmbrick13_1132(2712, 448), 2);
    add_background_object(create_rmbrick2_1124(2520, 384), 2);
    add_background_object(create_rmbrick2_1124(2584, 384), 2);
    add_background_object(create_rmbrick2_1124(2584, 416), 2);
    add_background_object(create_rmbrick2_1124(2648, 416), 2);
    add_background_object(create_rmbrick2_1124(2648, 384), 2);
    add_background_object(create_rmbrick2_1124(2712, 416), 2);
    add_background_object(create_rmbrick2_1124(2712, 384), 2);
    add_background_object(create_rmbrick3_1147(2264, 352), 2);
    add_background_object(create_rmbrick3_1147(2264, 320), 2);
    add_background_object(create_rmbrick3_1147(2264, 288), 2);
    add_background_object(create_rmcolumn2_1125(2440, 504), 2);
    add_background_object(create_rmcolumn2_1125(2440, 552), 2);
    add_background_object(create_rmcolumn2_1125(2440, 576), 2);
    add_background_object(create_rmbrick13_1132(2448, 176), 2);
    add_background_object(create_rmbrick13_1132(2776, 448), 2);
    add_background_object(create_rmbrick13_1132(2840, 448), 2);
    add_background_object(create_rmbrick2_1124(2776, 416), 2);
    add_background_object(create_rmbrick2_1124(2776, 384), 2);
    add_background_object(create_rmbrick2_1124(2840, 416), 2);
    add_background_object(create_rmbrick2_1124(2840, 384), 2);
    add_background_object(create_rmcolumn2_1125(2816, 504), 2);
    add_background_object(create_rmcolumn2_1125(2816, 552), 2);
    add_background_object(create_rmcolumn2_1125(2816, 576), 2);
    add_background_object(create_rmbrick7_1146(2904, 352), 2);
    add_background_object(create_rmbrick15_1170(2936, 448), 2);
    add_background_object(create_rmbrick3_1147(2904, 384), 2);
    add_background_object(create_rmcolumn2_1125(2328, 256), 2);
    add_background_object(create_rmcolumn2_1125(2432, 256), 2);
    add_background_object(create_rmcolumn3_1130(2328, 208), 2);
    add_background_object(create_rmbrick1_1137(3288, 272), 2);
    add_background_object(create_rmbrick1_1137(3288, 144), 2);
    add_background_object(create_rmbrick4_1141(3264, 368), 2);
    add_background_object(create_rmbrick4_1141(3264, 336), 2);
    add_background_object(create_rmbrick4_1141(3264, 304), 2);
    add_background_object(create_rmbrick4_1141(3264, 272), 2);
    add_background_object(create_rmbrick4_1141(3264, 240), 2);
    add_background_object(create_rmbrick4_1141(3264, 208), 2);
    add_background_object(create_rmbrick4_1141(3264, 176), 2);
    add_background_object(create_rmbrick4_1141(3264, 144), 2);
    add_background_object(create_rmbrick1_1137(3288, 16), 2);
    add_background_object(create_rmbrick4_1141(3264, 112), 2);
    add_background_object(create_rmbrick4_1141(3264, 80), 2);
    add_background_object(create_rmbrick4_1141(3264, 48), 2);
    add_background_object(create_rmbrick4_1141(3264, 16), 2);
    add_background_object(create_rmbrick1_1137(3288, -112), 2);
    add_background_object(create_rmbrick4_1141(3264, -16), 2);
    add_background_object(create_rmbrick4_1141(3264, -48), 2);
    add_background_object(create_rmbrick4_1141(3264, -80), 2);
    add_background_object(create_rmbrick4_1141(3264, -112), 2);
    add_background_object(create_rmbrick1_1137(3416, 1040), 2);
    add_background_object(create_rmbrick1_1137(3416, 912), 2);
    add_background_object(create_rmbrick1_1137(3416, 784), 2);
    add_background_object(create_rmbrick1_1137(3416, 656), 2);
    add_background_object(create_rmbrick1_1137(3416, 528), 2);
    add_background_object(create_rmbrick1_1137(3416, 400), 2);
    add_background_object(create_rmbrick1_1137(3416, 272), 2);
    add_background_object(create_rmbrick1_1137(3416, 144), 2);
    add_background_object(create_rmbrick1_1137(3416, 16), 2);
    add_background_object(create_rmbrick1_1137(3416, -112), 2);
    add_background_object(create_rmbrick1_1137(2776, 1168), 2);
    add_background_object(create_rmbrick1_1137(2904, 1168), 2);
    add_background_object(create_rmbrick1_1137(3032, 1168), 2);
    add_background_object(create_rmbrick1_1137(3160, 1168), 2);
    add_background_object(create_rmbrick1_1137(3288, 1168), 2);
    add_background_object(create_rmbrick1_1137(3416, 1168), 2);
    add_background_object(create_rmbrick2_1124(2712, 1168), 2);
    add_background_object(create_rmbrick2_1124(2712, 1200), 2);
    add_background_object(create_rmbrick2_1124(2712, 1232), 2);
    add_background_object(create_rmbrick2_1124(2712, 1264), 2);
    add_background_object(create_edgeoverlay_515(1736, 136), 2);
    add_background_object(create_rmbrick19_1177(1920, 624), 2);
    add_background_object(create_rmbrick3_1147(2048, 656), 2);
    add_background_object(create_edgeoverlay_515(1736, 136), 2);
    add_background_object(create_rmbrick14_1144(2424, 176), 2);
    add_background_object(create_rmbrick15_1170(2576, 176), 2);
    add_background_object(create_rmbrick6_1145(2424, 144), 2);
    add_background_object(create_rmbrick7_1146(2576, 144), 2);
    add_background_object(create_rmbrick3_1147(2264, 120), 2);
    add_background_object(create_rmbrick3_1147(2264, 88), 2);
    add_background_object(create_rmbrick3_1147(2264, 56), 2);
    add_background_object(create_rmbrick3_1147(2264, 24), 2);
    add_background_object(create_brick23_1240(2840, 352), 2);
    add_background_object(create_rmcolumn3_1130(2720, 256), 2);
    add_background_object(create_rmbrick2_1124(2840, 192), 2);
    add_background_object(create_rmbrick13_1132(2840, 224), 2);
    add_background_object(create_rmbrick3_1147(2904, 192), 2);
    add_background_object(create_rmbrick15_1170(2904, 224), 2);
    add_background_object(create_rmbrick4_1141(2816, 96), 2);
    add_background_object(create_rmbrick4_1141(2816, 192), 2);
    add_background_object(create_rmbrick14_1144(2816, 224), 2);
    add_background_object(create_rmbrick3_1147(2904, 160), 2);
    add_background_object(create_rmbrick2_1124(2840, 128), 2);
    add_background_object(create_rmbrick3_1147(2904, 128), 2);
    add_background_object(create_rmbrick4_1141(2816, 128), 2);
    add_background_object(create_rmbrick2_1124(2840, 96), 2);
    add_background_object(create_rmbrick3_1147(2904, 96), 2);
    add_background_object(create_rmbrick2_1124(2840, 64), 2);
    add_background_object(create_rmbrick3_1147(2904, 64), 2);
    add_background_object(create_rmbrick4_1141(2816, 32), 2);
    add_background_object(create_rmbrick4_1141(2816, 64), 2);
    add_background_object(create_rmbrick2_1124(2840, 32), 2);
    add_background_object(create_rmbrick3_1147(2904, 32), 2);
    add_background_object(create_rmbrick4_1141(2816, 0), 2);
    add_background_object(create_rmbrick2_1124(2840, 0), 2);
    add_background_object(create_rmbrick3_1147(2904, 0), 2);
    add_background_object(create_rmbrick8_1151(2840, 160), 2);
    add_background_object(create_rmcolumn2_1125(2848, 280), 2);
    add_background_object(create_rmbrick13_1132(2776, 160), 2);
    add_background_object(create_rmbrick4_1141(2816, 160), 2);
    add_background_object(create_rmbrick5_1152(2776, 128), 2);
    add_background_object(create_rmbrick9_1154(2512, 144), 2);
    add_background_object(create_rmbrick13_1132(2512, 176), 2);
    add_background_object(create_rmbrick6_1145(2752, 128), 2);
    add_background_object(create_rmbrick14_1144(2752, 160), 2);
    add_background_object(create_rmplant1_1155(2824, 128), 2);
    add_background_object(create_rmplant1_1155(2856, 48), 2);
    add_background_object(create_rmbrick13_1132(64, 1344), 2);
    add_background_object(create_rmbrick10_1153(2072, 224), 2);
    add_background_object(create_rmbrick2_1124(2008, 256), 2);
    add_background_object(create_rmbrick9_1154(2200, 256), 2);
    add_background_object(create_rmbrick2_1124(2136, 288), 2);
    add_background_object(create_rmbrick2_1124(2200, 320), 2);
    add_background_object(create_rmbrick2_1124(2200, 352), 2);
    add_background_object(create_rmbrick2_1124(2136, 352), 2);
    add_background_object(create_rmplant1_1155(2208, 368), 2);
    add_background_object(create_rmbrick2_1124(2136, 320), 2);
    add_background_object(create_rmbrick8_1151(2200, 288), 2);
    add_background_object(create_rmbrick7_1146(2264, 256), 2);
    add_background_object(create_rmbrick15_1170(2264, 152), 2);
    add_background_object(create_rmbrick13_1132(2200, 152), 2);
    add_background_object(create_rmbrick13_1132(2072, 152), 2);
    add_background_object(create_rmbrick13_1132(2136, 152), 2);
    add_background_object(create_rmbrick9_1154(2448, 144), 2);
    add_background_object(create_rmbrick4_1141(1984, -8), 2);
    add_background_object(create_rmbrick4_1141(1984, -40), 2);
    add_background_object(create_rmbrick4_1141(1984, -72), 2);
    add_background_object(create_rmbrick4_1141(1984, -104), 2);
    add_background_object(create_rmbrick1_1137(2008, -104), 2);
    add_background_object(create_rmbrick1_1137(2136, -104), 2);
    add_background_object(create_rmbrick3_1147(2264, -8), 2);
    add_background_object(create_rmbrick3_1147(2264, -40), 2);
    add_background_object(create_rmbrick3_1147(2264, -72), 2);
    add_background_object(create_rmbrick3_1147(2264, -104), 2);
    add_background_object(create_rmbrick1_1137(576, 1376), 2);
    add_background_object(create_rmbrick1_1137(704, 1376), 2);
    add_background_object(create_rmbrick4_1141(424, 1376), 2);
    add_background_object(create_rmbrick1_1137(448, 1376), 2);
    add_background_object(create_rmbrick1_1137(576, 1504), 2);
    add_background_object(create_rmbrick1_1137(704, 1504), 2);
    add_background_object(create_rmbrick1_1137(448, 1504), 2);
    add_background_object(create_rmbrick4_1141(424, 1408), 2);
    add_background_object(create_rmbrick4_1141(424, 1440), 2);
    add_background_object(create_rmbrick4_1141(424, 1472), 2);
    add_background_object(create_rmbrick4_1141(424, 1504), 2);
    add_background_object(create_rmbrick2_1124(448, 1632), 2);
    add_background_object(create_rmbrick13_1132(448, 1664), 2);
    add_background_object(create_rmbrick15_1170(576, 1664), 2);
    add_background_object(create_rmbrick13_1132(576, 1632), 2);
    add_background_object(create_rmbrick13_1132(640, 1632), 2);
    add_background_object(create_rmbrick13_1132(704, 1632), 2);
    add_background_object(create_rmbrick13_1132(768, 1632), 2);
    add_background_object(create_rmbrick1_1137(704, 1024), 2);
    add_background_object(create_rmbrick1_1137(576, 1024), 2);
    add_background_object(create_rmbrick1_1137(448, 992), 2);
    add_background_object(create_rmbrick1_1137(320, 960), 2);
    add_background_object(create_rmbrick1_1137(192, 832), 2);
    add_background_object(create_rmbrick1_1137(192, 960), 2);
    add_background_object(create_rmbrick1_1137(64, 800), 2);
    add_background_object(create_rmbrick1_1137(64, 928), 2);
    add_background_object(create_rmbrick1_1137(-64, 800), 2);
    add_background_object(create_rmbrick1_1137(-64, 928), 2);
    add_background_object(create_rmbrick2_1124(128, 1056), 2);
    add_background_object(create_rmbrick2_1124(64, 1056), 2);
    add_background_object(create_rmbrick2_1124(0, 1056), 2);
    add_background_object(create_rmbrick7_1146(576, 1792), 2);
    add_background_object(create_rmbrick3_1147(576, 1856), 2);
    add_background_object(create_rmbrick2_1124(384, 1792), 2);
    add_background_object(create_rmbrick2_1124(384, 1856), 2);
    add_background_object(create_rmbrick2_1124(512, 1856), 2);
    add_background_object(create_rmbrick2_1124(448, 1856), 2);
    add_background_object(create_rmbrick13_1132(448, 1888), 2);
    add_background_object(create_rmbrick13_1132(512, 1888), 2);
    add_background_object(create_rmbrick15_1170(576, 1888), 2);
    add_background_object(create_rmbrick13_1132(384, 1888), 2);
    add_background_object(create_rmbrick13_1132(320, 1888), 2);
    add_background_object(create_rmbrick7_1146(576, 2016), 2);
    add_background_object(create_rmbrick19_1177(448, 2016), 2);
    add_background_object(create_rmbrick3_1147(576, 2048), 2);
    add_background_object(create_rmbrick5_1152(576, 2048), 2);
    add_background_object(create_rmbrick6_1145(424, 2048), 2);
    add_background_object(create_rmbrick3_1147(320, 1888), 2);
    add_background_object(create_rmbrick9_1154(640, 2048), 2);
    add_background_object(create_rmbrick4_1141(744, 2016), 2);
    add_background_object(create_rmbrick4_1141(744, 1952), 2);
    add_background_object(create_rmbrick6_1145(744, 1888), 2);
    add_background_object(create_rmbrick4_1141(744, 1632), 2);
    add_background_object(create_rmbrick4_1141(744, 1664), 2);
    add_background_object(create_rmbrick4_1141(744, 1696), 2);
    add_background_object(create_rmbrick4_1141(744, 1728), 2);
    add_background_object(create_rmbrick14_1144(744, 1760), 2);
    add_background_object(create_rmbrick15_1170(768, 1760), 2);
    add_background_object(create_rmbrick3_1147(768, 1728), 2);
    add_background_object(create_rmbrick3_1147(768, 1696), 2);
    add_background_object(create_rmbrick3_1147(768, 1664), 2);
    add_background_object(create_rmbrick3_1147(768, 1632), 2);
    add_background_object(create_rmbrick4_1141(744, 1984), 2);
    add_background_object(create_rmbrick7_1146(768, 1888), 2);
    add_background_object(create_rmbrick3_1147(768, 1952), 2);
    add_background_object(create_rmbrick3_1147(768, 1984), 2);
    add_background_object(create_rmbrick3_1147(768, 2016), 2);
    add_background_object(create_rmbrick4_1141(744, 1920), 2);
    add_background_object(create_rmbrick3_1147(768, 1920), 2);
    add_background_object(create_rmbrick4_1141(744, 2048), 2);
    add_background_object(create_rmbrick3_1147(768, 2048), 2);
    add_background_object(create_rmbrick5_1152(704, 2048), 2);
    add_background_object(create_rmbrick9_1154(768, 2048), 2);
    add_background_object(create_rmbrick1_1137(832, 1248), 2);
    add_background_object(create_rmbrick1_1137(832, 1376), 2);
    add_background_object(create_rmbrick1_1137(832, 1504), 2);
    add_background_object(create_rmbrick13_1132(832, 1632), 2);
    add_background_object(create_rmbrick13_1132(896, 1632), 2);
    add_background_object(create_rmbrick1_1137(960, 1344), 2);
    add_background_object(create_rmbrick1_1137(960, 1504), 2);
    add_background_object(create_rmbrick13_1132(960, 1664), 2);
    add_background_object(create_rmbrick13_1132(1024, 1664), 2);
    add_background_object(create_rmbrick3_1147(576, 1632), 2);
    add_background_object(create_rmbrick2_1124(512, 1632), 2);
    add_background_object(create_rmbrick13_1132(512, 1664), 2);
    add_background_object(create_rmbrick5_1152(832, 2048), 2);
    add_background_object(create_rmbrick4_1141(936, 2048), 2);
    add_background_object(create_rmbrick9_1154(896, 2048), 2);
    add_background_object(create_rmbrick6_1145(936, 2016), 2);
    add_background_object(create_rmbrick5_1152(960, 2016), 2);
    add_background_object(create_rmbrick1_1137(960, 2048), 2);
    add_background_object(create_rmbrick9_1154(1024, 2016), 2);
    add_background_object(create_rmbrick4_1141(424, 2080), 2);
    add_background_object(create_rmbrick4_1141(424, 2112), 2);
    add_background_object(create_rmbrick1_1137(448, 2080), 2);
    add_background_object(create_rmbrick1_1137(576, 2080), 2);
    add_background_object(create_rmbrick1_1137(704, 2080), 2);
    add_background_object(create_rmbrick1_1137(832, 2080), 2);
    add_background_object(create_rmbrick1_1137(576, 2208), 2);
    add_background_object(create_rmbrick1_1137(704, 2208), 2);
    add_background_object(create_rmbrick1_1137(832, 2208), 2);
    add_background_object(create_rmbrick1_1137(448, 2208), 2);
    add_background_object(create_rmbrick4_1141(936, 1632), 2);
    add_background_object(create_rmbrick14_1144(936, 1664), 2);
    add_background_object(create_rmbrick2_1124(960, 1632), 2);
    add_background_object(create_rmbrick2_1124(1024, 1632), 2);
    add_background_object(create_rmbrick6_1145(936, 1792), 2);
    add_background_object(create_rmbrick4_1141(936, 1856), 2);
    add_background_object(create_rmbrick14_1144(936, 1888), 2);
    add_background_object(create_rmbrick5_1152(960, 1792), 2);
    add_background_object(create_rmbrick9_1154(1024, 1792), 2);
    add_background_object(create_rmbrick13_1132(960, 1888), 2);
    add_background_object(create_rmbrick13_1132(1024, 1888), 2);
    add_background_object(create_rmbrick2_1124(960, 1856), 2);
    add_background_object(create_rmbrick2_1124(1024, 1856), 2);
    add_background_object(create_rmbrick3_1147(576, 1824), 2);
    add_background_object(create_rmbrick2_1124(384, 1824), 2);
    add_background_object(create_rmbrick2_1124(512, 1824), 2);
    add_background_object(create_rmbrick2_1124(448, 1824), 2);
    add_background_object(create_rmbrick4_1141(936, 1824), 2);
    add_background_object(create_rmbrick2_1124(960, 1824), 2);
    add_background_object(create_rmbrick2_1124(1024, 1824), 2);
    add_background_object(create_rmbrick1_1137(960, 2176), 2);
    add_background_object(create_rmplant1_1155(440, 1360), 2);
    add_background_object(create_rmbrick3_1147(320, 1920), 2);
    add_background_object(create_rmbrick2_1124(256, 1920), 2);
    add_background_object(create_rmbrick3_1147(320, 1536), 2);
    add_background_object(create_rmbrick3_1147(320, 1568), 2);
    add_background_object(create_rmbrick3_1147(320, 1600), 2);
    add_background_object(create_rmbrick3_1147(320, 1632), 2);
    add_background_object(create_rmbrick3_1147(320, 1504), 2);
    add_background_object(create_rmbrick10_1153(1088, 2016), 2);
    add_background_object(create_rmbrick1_1137(1216, 2080), 2);
    add_background_object(create_rmbrick1_1137(1216, 2208), 2);
    add_background_object(create_rmbrick2_1124(960, 2304), 2);
    add_background_object(create_rmbrick2_1124(1024, 2304), 2);
    add_background_object(create_loop7back_1223(1344, 2112), 2);
    add_background_object(create_loop7_1227(1344, 2112), 2);
    add_background_object(create_loop6_1232(1328, 2064), 2);
    add_background_object(create_rmbrick1_1137(1344, 2240), 2);
    add_background_object(create_loop1_1219(1472, 2112), 2);
    add_background_object(create_rmbrick1_1137(1472, 2240), 2);
    add_background_object(create_rmbrick1_1137(1600, 2240), 2);
    add_background_object(create_rmbrick1_1137(1600, 2112), 2);
    add_background_object(create_rmbrick1_1137(1600, 1984), 2);
    add_background_object(create_loop2_1231(1600, 2064), 2);
    add_background_object(create_loop8_1234(1600, 2048), 2);
    add_background_object(create_loop8_1234(1600, 1984), 2);
    add_background_object(create_rmbrick13_1132(1408, 1888), 2);
    add_background_object(create_rmbrick8_1151(1600, 1952), 2);
    add_background_object(create_rmbrick2_1124(1664, 1952), 2);
    add_background_object(create_rmbrick2_1124(1600, 1920), 2);
    add_background_object(create_loop8_1234(1600, 1920), 2);
    add_background_object(create_rmbrick2_1124(1600, 1888), 2);
    add_background_object(create_rmbrick5_1152(1664, 1792), 2);
    add_background_object(create_rmbrick9_1154(1600, 1792), 2);
    add_background_object(create_loop8_1234(1600, 1856), 2);
    add_background_object(create_rmbrick13_1132(1344, 1888), 2);
    add_background_object(create_rmbrick1_1137(1216, 1760), 2);
    add_background_object(create_rmbrick13_1132(1280, 1888), 2);
    add_background_object(create_rmbrick13_1132(1216, 1888), 2);
    add_background_object(create_rmbrick5_1152(1216, 2048), 2);
    add_background_object(create_rmbrick9_1154(1280, 2048), 2);
    add_background_object(create_loop6down_1233(1320, 2048), 2);
    add_background_object(create_rmbrick1_1137(1088, 2080), 2);
    add_background_object(create_rmbrick1_1137(1088, 2272), 2);
    add_background_object(create_rmbrick5_1152(1088, 1792), 2);
    add_background_object(create_rmbrick13_1132(1088, 1888), 2);
    add_background_object(create_rmbrick13_1132(1152, 1888), 2);
    add_background_object(create_rmbrick2_1124(1088, 1856), 2);
    add_background_object(create_rmbrick2_1124(1152, 1856), 2);
    add_background_object(create_rmbrick2_1124(1088, 1824), 2);
    add_background_object(create_rmbrick2_1124(1152, 1824), 2);
    add_background_object(create_rmbrick13_1132(1560, 1616), 2);
    add_background_object(create_rmbrick13_1132(1496, 1616), 2);
    add_background_object(create_rmbrick13_1132(1432, 1616), 2);
    add_background_object(create_rmbrick13_1132(1624, 1616), 2);
    add_background_object(create_rmbrick3_1147(1472, 1824), 2);
    add_background_object(create_rmbrick3_1147(1472, 1792), 2);
    add_background_object(create_rmbrick3_1147(1472, 1856), 2);
    add_background_object(create_rmbrick2_1124(1344, 1600), 2);
    add_background_object(create_rmbrick2_1124(1408, 1600), 2);
    add_background_object(create_rmbrick3_1147(1472, 1600), 2);
    add_background_object(create_rmbrick1_1137(1240, 1488), 2);
    add_background_object(create_rmbrick2_1124(1280, 1600), 2);
    add_background_object(create_rmbrick2_1124(1216, 1600), 2);
    add_background_object(create_rmbrick1_1137(1112, 1488), 2);
    add_background_object(create_rmbrick1_1137(1152, 1360), 2);
    add_background_object(create_rmbrick2_1124(1152, 1600), 2);
    add_background_object(create_rmbrick2_1124(1088, 1600), 2);
    add_background_object(create_rmbrick2_1124(1088, 1568), 2);
    add_background_object(create_rmbrick2_1124(1088, 1536), 2);
    add_background_object(create_rmbrick2_1124(1088, 1504), 2);
    add_background_object(create_rmbrick2_1124(1088, 1472), 2);
    add_background_object(create_rmbrick2_1124(1088, 1440), 2);
    add_background_object(create_rmbrick2_1124(1088, 1408), 2);
    add_background_object(create_rmbrick2_1124(1088, 1376), 2);
    add_background_object(create_rmbrick13_1132(1688, 1616), 2);
    add_background_object(create_rmbrick15_1170(1472, 1632), 2);
    add_background_object(create_rmbrick13_1132(1344, 1632), 2);
    add_background_object(create_rmbrick13_1132(1408, 1632), 2);
    add_background_object(create_rmbrick13_1132(1216, 1632), 2);
    add_background_object(create_rmbrick13_1132(1280, 1632), 2);
    add_background_object(create_rmbrick13_1132(1088, 1632), 2);
    add_background_object(create_rmbrick13_1132(1152, 1632), 2);
    add_background_object(create_rmbrick3_1147(1088, 1632), 2);
    add_background_object(create_rmbrick15_1170(1088, 1664), 2);
    add_background_object(create_rmbrick4_1141(1192, 1760), 2);
    add_background_object(create_rmbrick4_1141(1192, 1792), 2);
    add_background_object(create_rmbrick9_1154(1152, 1792), 2);
    add_background_object(create_rmbrick5_1152(1280, 1728), 2);
    add_background_object(create_rmbrick9_1154(1216, 1728), 2);
    add_background_object(create_rmbrick6_1145(1192, 1728), 2);
    add_background_object(create_rmbrick2_1124(1600, 1856), 2);
    add_background_object(create_rmbrick2_1124(1600, 1824), 2);
    add_background_object(create_rmbrick1_1137(1664, 1824), 2);
    add_background_object(create_rmbrick9_1154(1728, 1792), 2);
    add_background_object(create_rmbrick2_1124(1408, 1856), 2);
    add_background_object(create_rmbrick2_1124(1408, 1824), 2);
    add_background_object(create_rmbrick2_1124(1408, 1792), 2);
    add_background_object(create_rmbrick2_1124(1344, 1856), 2);
    add_background_object(create_rmbrick2_1124(1344, 1824), 2);
    add_background_object(create_rmbrick2_1124(1344, 1792), 2);
    add_background_object(create_rmbrick10_1153(1344, 1728), 2);
    add_background_object(create_rmbrick7_1146(1472, 1760), 2);
    add_background_object(create_rmbrick1_1137(-64, 2176), 2);
    add_background_object(create_rmbrick2_1124(128, 1920), 2);
    add_background_object(create_rmbrick2_1124(64, 1920), 2);
    add_background_object(create_rmbrick13_1132(256, 1952), 2);
    add_background_object(create_rmbrick15_1170(320, 1952), 2);
    add_background_object(create_rmbrick13_1132(64, 1952), 2);
    add_background_object(create_rmbrick13_1132(128, 1952), 2);
    add_background_object(create_rmbrick3_1147(64, 1952), 2);
    add_background_object(create_brickcurve1back_1220(264, 2336), 2);
    add_background_object(create_brickcurve4back_1241(264, 2400), 2);
    add_background_object(create_brickcurve1_1235(256, 2336), 2);
    add_background_object(create_rmbrickcurve2_1236(192, 2112), 2);
    add_background_object(create_rmbrickcurve3_1242(192, 2176), 2);
    add_background_object(create_rmcolumn2_1125(440, 1944), 2);
    add_background_object(create_rmcolumn2_1125(440, 1976), 2);
    add_background_object(create_rmbrick5_1152(384, 2112), 2);
    add_background_object(create_rmbrick9_1154(320, 2112), 2);
    add_background_object(create_rmbrick5_1152(256, 2112), 2);
    add_background_object(create_rmbrick2_1124(320, 2144), 2);
    add_background_object(create_rmbrick2_1124(256, 2144), 2);
    add_background_object(create_rmbrick2_1124(384, 2144), 2);
    add_background_object(create_rmbrick2_1124(320, 2176), 2);
    add_background_object(create_rmbrick2_1124(256, 2176), 2);
    add_background_object(create_rmbrick2_1124(384, 2176), 2);
    add_background_object(create_rmbrick2_1124(320, 2208), 2);
    add_background_object(create_rmbrick2_1124(256, 2208), 2);
    add_background_object(create_rmbrick2_1124(384, 2208), 2);
    add_background_object(create_loop9_1243(256, 2224), 2);
    add_background_object(create_loop3_1228(352, 2240), 2);
    add_background_object(create_loop4_1230(304, 2224), 2);
    add_background_object(create_loop9_1243(288, 2224), 2);
    add_background_object(create_rmbrick1_1137(448, 2336), 2);
    add_background_object(create_loop2_1231(448, 2288), 2);
    add_background_object(create_loop8_1234(448, 2336), 2);
    add_background_object(create_loop7back_1223(64, 2240), 2);
    add_background_object(create_rmbrick5_1152(192, 2336), 2);
    add_background_object(create_loop7_1227(64, 2240), 2);
    add_background_object(create_rmbrick2_1124(0, 2336), 2);
    add_background_object(create_loop6_1232(48, 2184), 2);
    add_background_object(create_loop6down_1233(40, 1984), 2);
    add_background_object(create_loop6down_1233(40, 2176), 2);
    add_background_object(create_rmbrick15_1170(64, 1984), 2);
    add_background_object(create_loop6down_1233(40, 2112), 2);
    add_background_object(create_loop1_1219(320, 2464), 2);
    add_background_object(create_rmbrick2_1124(0, 2304), 2);
    add_background_object(create_rmbrick1_1137(448, 2464), 2);
    add_background_object(create_loop2_1231(448, 2416), 2);
    add_background_object(create_loop8_1234(448, 2400), 2);
    add_background_object(create_rmbrick5_1152(256, 2560), 2);
    add_background_object(create_loop6down_1233(40, 2048), 2);
    add_background_object(create_rmbrick2_1124(128, 2368), 2);
    add_background_object(create_rmbrick2_1124(192, 2368), 2);
    add_background_object(create_rmbrick2_1124(128, 2400), 2);
    add_background_object(create_rmbrick2_1124(192, 2400), 2);
    add_background_object(create_rmbrick2_1124(128, 2432), 2);
    add_background_object(create_rmbrick2_1124(192, 2432), 2);
    add_background_object(create_loop5back_1221(64, 2464), 2);
    add_background_object(create_loop5_1229(64, 2464), 2);
    add_background_object(create_brickcurve4_1244(256, 2400), 2);
    add_background_object(create_loop9_1243(192, 2448), 2);
    add_background_object(create_rmbrick2_1124(64, 2368), 2);
    add_background_object(create_rmbrick2_1124(64, 2400), 2);
    add_background_object(create_rmbrick2_1124(64, 2432), 2);
    add_background_object(create_loop4_1230(112, 2448), 2);
    add_background_object(create_loop9_1243(160, 2448), 2);
    add_background_object(create_rmbrick1_1137(-64, 2368), 2);
    add_background_object(create_rmbrick1_1137(-64, 2496), 2);
    add_background_object(create_rmbrick1_1137(-64, 2624), 2);
    add_background_object(create_loop6_1232(48, 2512), 2);
    add_background_object(create_loop7back_1223(64, 2624), 2);
    add_background_object(create_loop7_1227(64, 2624), 2);
    add_background_object(create_loop6_1232(48, 2576), 2);
    add_background_object(create_loop6down_1233(40, 2560), 2);
    add_background_object(create_rmbrick9_1154(192, 2560), 2);
    add_background_object(create_rmbrick6_1145(168, 2560), 2);
    add_background_object(create_rmbrick14_1144(168, 2592), 2);
    add_background_object(create_rmbrick13_1132(192, 2592), 2);
    add_background_object(create_rmbrick13_1132(256, 2592), 2);
    add_background_object(create_rmbrick13_1132(320, 2592), 2);
    add_background_object(create_rmbrick13_1132(384, 2592), 2);
    add_background_object(create_rmbrick10_1153(384, 2688), 2);
    add_background_object(create_rmbrick19_1177(192, 2688), 2);
    add_background_object(create_rmbrick5_1152(320, 2688), 2);
    add_background_object(create_rmbrick13_1132(448, 2592), 2);
    add_background_object(create_rmbrick13_1132(512, 2592), 2);
    add_background_object(create_rmbrick5_1152(512, 2720), 2);
    add_background_object(create_rmbrick1_1137(1792, 1824), 2);
    add_background_object(create_rmbrick1_1137(1856, 1664), 2);
    add_background_object(create_rmbrick4_1141(1832, 1760), 2);
    add_background_object(create_rmbrick4_1141(1832, 1696), 2);
    add_background_object(create_rmbrick4_1141(1832, 1664), 2);
    add_background_object(create_rmbrick1_1137(1920, 1824), 2);
    add_background_object(create_rmbrick1_1137(1728, 1952), 2);
    add_background_object(create_rmbrick1_1137(1856, 1952), 2);
    add_background_object(create_rmbrick1_1137(1728, 2080), 2);
    add_background_object(create_rmbrick1_1137(1856, 2080), 2);
    add_background_object(create_rmbrick1_1137(1728, 2208), 2);
    add_background_object(create_rmbrick1_1137(1856, 2208), 2);
    add_background_object(create_rmbrick1_1137(1984, 1664), 2);
    add_background_object(create_rmbrick4_1141(1832, 1792), 2);
    add_background_object(create_rmbrick5_1152(1792, 1792), 2);
    add_background_object(create_rmbrick2_1124(1856, 1792), 2);
    add_background_object(create_rmbrick2_1124(1920, 1792), 2);
    add_background_object(create_rmbrick2_1124(1984, 1792), 2);
    add_background_object(create_rmbrick1_1137(2048, 1792), 2);
    add_background_object(create_rmbrick1_1137(1984, 1952), 2);
    add_background_object(create_rmbrick2_1124(2048, 1920), 2);
    add_background_object(create_rmbrick13_1132(1752, 1616), 2);
    add_background_object(create_rmbrick13_1132(1816, 1616), 2);
    add_background_object(create_rmbrick4_1141(1832, 1632), 2);
    add_background_object(create_rmbrick4_1141(1832, 1600), 2);
    add_background_object(create_rmbrick2_1124(1856, 1600), 2);
    add_background_object(create_rmbrick2_1124(1856, 1632), 2);
    add_background_object(create_rmbrick2_1124(1920, 1600), 2);
    add_background_object(create_rmbrick2_1124(1920, 1632), 2);
    add_background_object(create_rmbrick2_1124(1984, 1600), 2);
    add_background_object(create_rmbrick2_1124(1984, 1632), 2);
    add_background_object(create_rmbrick2_1124(2048, 1600), 2);
    add_background_object(create_rmbrick2_1124(2048, 1632), 2);
    add_background_object(create_rmbrick5_1152(1792, 1696), 2);
    add_background_object(create_rmbrick9_1154(1728, 1696), 2);
    add_background_object(create_rmbrick13_1132(1728, 1728), 2);
    add_background_object(create_rmbrick13_1132(1792, 1728), 2);
    add_background_object(create_rmbrick4_1141(1832, 1728), 2);
    add_background_object(create_rmbrick6_1145(1704, 1696), 2);
    add_background_object(create_rmbrick14_1144(1704, 1728), 2);
    add_background_object(create_rmbrick7_1146(576, 2720), 2);
    add_background_object(create_rmbrick15_1170(576, 2656), 2);
    add_background_object(create_rmbrick3_1147(576, 2528), 2);
    add_background_object(create_rmbrick3_1147(576, 2496), 2);
    add_background_object(create_rmbrick3_1147(576, 2464), 2);
    add_background_object(create_rmbrick3_1147(576, 2432), 2);
    add_background_object(create_rmbrick3_1147(576, 2400), 2);
    add_background_object(create_rmbrick3_1147(576, 2368), 2);
    add_background_object(create_rmbrick3_1147(576, 2560), 2);
    add_background_object(create_rmbrick4_1141(552, 2592), 2);
    add_background_object(create_gimmickaxletunnelback_1245(624, 2624), 2);
    add_background_object(create_rmbrick3_1147(576, 2752), 2);
    add_background_object(create_rmbrick3_1147(576, 2784), 2);
    add_background_object(create_rmbrick5_1152(576, 2784), 2);
    add_background_object(create_rmbrick7_1146(640, 2784), 2);
    add_background_object(create_rmbrick6_1145(744, 2784), 2);
    add_background_object(create_rmbrick4_1141(808, 2784), 2);
    add_background_object(create_rmbrick4_1141(808, 2752), 2);
    add_background_object(create_rmbrick6_1145(808, 2720), 2);
    add_background_object(create_rmbrick5_1152(832, 2720), 2);
    add_background_object(create_rmbrick9_1154(576, 2560), 2);
    add_background_object(create_rmbrick7_1146(640, 2560), 2);
    add_background_object(create_rmbrick6_1145(744, 2560), 2);
    add_background_object(create_rmbrick9_1154(768, 2784), 2);
    add_background_object(create_rmbrick4_1141(808, 2560), 2);
    add_background_object(create_rmbrick5_1152(768, 2560), 2);
    add_background_object(create_rmbrick14_1144(808, 2656), 2);
    add_background_object(create_rmbrick2_1124(576, 2592), 2);
    add_background_object(create_rmbrick3_1147(640, 2592), 2);
    add_background_object(create_rmbrick2_1124(768, 2592), 2);
    add_background_object(create_rmbrick4_1141(744, 2592), 2);
    add_background_object(create_rmbrick13_1132(576, 2624), 2);
    add_background_object(create_rmbrick3_1147(576, 2624), 2);
    add_background_object(create_rmbrick13_1132(768, 2624), 2);
    add_background_object(create_rmbrick4_1141(808, 2624), 2);
    add_background_object(create_rmbrick14_1144(744, 2624), 2);
    add_background_object(create_rmbrick15_1170(640, 2624), 2);
    add_background_object(create_rmbrick2_1124(512, 2784), 2);
    add_background_object(create_rmbrick2_1124(512, 2752), 2);
    add_background_object(create_rmbrick2_1124(832, 2784), 2);
    add_background_object(create_rmbrick2_1124(832, 2752), 2);
    add_background_object(create_rmbrick13_1132(832, 2656), 2);
    add_background_object(create_rmbrick2_1124(832, 2592), 2);
    add_background_object(create_rmbrick2_1124(832, 2624), 2);
    add_background_object(create_rmbrick15_1170(640, 2816), 2);
    add_background_object(create_rmbrick14_1144(744, 2816), 2);
    add_background_object(create_rmbrick13_1132(576, 2816), 2);
    add_background_object(create_rmbrick13_1132(768, 2816), 2);
    add_background_object(create_rmbrick13_1132(512, 2816), 2);
    add_background_object(create_rmbrick13_1132(832, 2816), 2);
    add_background_object(create_rmbrick7_1146(608, 2912), 2);
    add_background_object(create_rmbrick6_1145(776, 2912), 2);
    add_background_object(create_rmbrick4_1141(776, 2944), 2);
    add_background_object(create_rmbrick3_1147(608, 2944), 2);
    add_background_object(create_rmbrick1_1137(512, 3008), 2);
    add_background_object(create_rmbrick19_1177(416, 2912), 2);
    add_background_object(create_rmbrick1_1137(384, 2976), 2);
    add_background_object(create_rmbrick1_1137(512, 3136), 2);
    add_background_object(create_rmbrick1_1137(640, 3072), 2);
    add_background_object(create_rmbrick1_1137(768, 3072), 2);
    add_background_object(create_rmbrick9_1154(832, 2912), 2);
    add_background_object(create_rmbrick5_1152(544, 2912), 2);
    add_background_object(create_rmbrick1_1137(384, 3104), 2);
    add_background_object(create_rmbrick2_1124(512, 2976), 2);
    add_background_object(create_rmbrick3_1147(608, 2976), 2);
    add_background_object(create_rmbrick4_1141(776, 2976), 2);
    add_background_object(create_edgeoverlay_515(656, 2768), 2);
    add_background_object(create_edgeoverlay_515(720, 2768), 2);
    add_background_object(create_edgeoverlay_515(600, 2720), 2);
    add_background_object(create_edgeoverlay_515(600, 2656), 2);
    add_background_object(create_edgeoverlay_515(776, 2656), 2);
    add_background_object(create_edgeoverlay_515(776, 2720), 2);
    add_background_object(create_edgeoverlay_515(656, 2600), 2);
    add_background_object(create_rmbrick2_1124(448, 2784), 2);
    add_background_object(create_rmbrick2_1124(448, 2752), 2);
    add_background_object(create_rmbrick13_1132(448, 2816), 2);
    add_background_object(create_rmbrick2_1124(384, 2784), 2);
    add_background_object(create_rmbrick2_1124(384, 2752), 2);
    add_background_object(create_rmbrick13_1132(384, 2816), 2);
    add_background_object(create_rmbrick1_1137(256, 3008), 2);
    add_background_object(create_rmbrick2_1124(320, 2976), 2);
    add_background_object(create_rmbrick2_1124(256, 2976), 2);
    add_background_object(create_rmbrick1_1137(128, 2752), 2);
    add_background_object(create_rmbrick1_1137(0, 2752), 2);
    add_background_object(create_rmbrick1_1137(128, 2880), 2);
    add_background_object(create_rmbrick1_1137(0, 2880), 2);
    add_background_object(create_rmbrick1_1137(128, 3008), 2);
    add_background_object(create_rmbrick1_1137(0, 3008), 2);
    add_background_object(create_rmbrick2_1124(192, 3136), 2);
    add_background_object(create_rmbrick2_1124(128, 3136), 2);
    add_background_object(create_rmbrick2_1124(64, 3136), 2);
    add_background_object(create_rmbrick2_1124(0, 3136), 2);
    add_background_object(create_rmbrick2_1124(192, 3168), 2);
    add_background_object(create_rmbrick2_1124(128, 3168), 2);
    add_background_object(create_rmbrick2_1124(64, 3168), 2);
    add_background_object(create_rmbrick2_1124(0, 3168), 2);
    add_background_object(create_rmbrick5_1152(800, 2912), 2);
    add_background_object(create_rmbrick2_1124(800, 2976), 2);
    add_background_object(create_rmbrick2_1124(800, 3040), 2);
    add_background_object(create_rmbrick2_1124(832, 2944), 2);
    add_background_object(create_brick22_1246(864, 3040), 2);
    add_background_object(create_rmbrick2_1124(832, 3008), 2);
    add_background_object(create_brick22_1246(864, 2976), 2);
    add_background_object(create_brick22_1246(800, 3008), 2);
    add_background_object(create_brick22_1246(640, 3040), 2);
    add_background_object(create_brick22_1246(576, 2976), 2);
    add_background_object(create_rmbrick2_1124(544, 2944), 2);
    add_background_object(create_brick22_1246(800, 2944), 2);
    add_background_object(create_rmbrick2_1124(320, 2784), 2);
    add_background_object(create_rmbrick13_1132(320, 2816), 2);
    add_background_object(create_rmbrick2_1124(256, 2784), 2);
    add_background_object(create_rmbrick2_1124(256, 2752), 2);
    add_background_object(create_rmbrick13_1132(256, 2816), 2);
    add_background_object(create_rmbrick9_1154(384, 2944), 2);
    add_background_object(create_rmbrick1_1137(256, 3136), 2);
    add_background_object(create_rmbrick3_1147(256, 2816), 2);
    add_background_object(create_rmbrick3_1147(256, 2944), 2);
    add_background_object(create_rmbrick9_1154(256, 2944), 2);
    add_background_object(create_rmbrick3_1147(256, 2912), 2);
    add_background_object(create_rmbrick3_1147(256, 2848), 2);
    add_background_object(create_rmbrick3_1147(256, 2880), 2);
    add_background_object(create_switchbase2_1247(280, 2928), 2);
    add_background_object(create_rmbrick9_1154(320, 2944), 2);
    add_background_object(create_rmbrick4_1141(872, 2816), 2);
    add_background_object(create_rmbrick4_1141(872, 2848), 2);
    add_background_object(create_rmbrick4_1141(872, 2880), 2);
    add_background_object(create_rmbrick9_1154(896, 2720), 2);
    add_background_object(create_rmbrick1_1137(896, 2752), 2);
    add_background_object(create_rmbrick1_1137(896, 2912), 2);
    add_background_object(create_rmbrick1_1137(896, 3040), 2);
    add_background_object(create_rmbrick2_1124(960, 2880), 2);
    add_background_object(create_rmbrick2_1124(896, 2880), 2);
    add_background_object(create_rmbrick2_1124(960, 3168), 2);
    add_background_object(create_rmbrick2_1124(896, 3168), 2);
    add_background_object(create_switchbase2_1247(328, 2674), 2);
    add_background_object(create_switchbase2_1247(600, 2544), 2);
    add_background_object(create_rmbrick15_1170(896, 2656), 2);
    add_background_object(create_rmbrick3_1147(896, 2624), 2);
    add_background_object(create_rmbrick13_1132(896, 2592), 2);
    add_background_object(create_rmbrick3_1147(896, 2592), 2);
    add_background_object(create_rmbrick13_1132(960, 2592), 2);
    add_background_object(create_switchbase2_1247(1020, 2704), 2);
    add_background_object(create_rmbrick4_1141(1192, 2720), 2);
    add_background_object(create_rmbrick9_1154(1024, 2720), 2);
    add_background_object(create_rmbrick4_1141(1192, 2688), 2);
    add_background_object(create_rmbrick4_1141(1192, 2656), 2);
    add_background_object(create_rmcolumn2_1125(296, 2008), 2);
    add_background_object(create_rmcolumn2_1125(296, 2040), 2);
    add_background_object(create_rmcolumn4_1133(328, 2824), 2);
    add_background_object(create_rmcolumn1_1129(328, 2896), 2);
    add_background_object(create_edgeoverlay_515(376, 2824), 2);
    add_background_object(create_rmbrick6_1145(720, 2592), 2);
    add_background_object(create_rmbrick7_1146(664, 2592), 2);
    add_background_object(create_rmbrick7_1146(744, 2592), 2);
    add_background_object(create_rmbrick6_1145(640, 2592), 2);
    add_background_object(create_rmbrick13_1132(320, 2720), 2);
    add_background_object(create_rmbrick3_1147(320, 2720), 2);
    add_background_object(create_rmbrick3_1147(320, 2752), 2);
    add_background_object(create_rmbrick4_1141(360, 2720), 2);
    add_background_object(create_rmbrick4_1141(360, 2752), 2);
    add_background_object(create_rmbrick5_1152(320, 2752), 2);
    add_background_object(create_rmbrick13_1132(576, 2336), 2);
    add_background_object(create_rmbrick3_1147(576, 2336), 2);
    add_background_object(create_rmbrick13_1132(640, 2336), 2);
    add_background_object(create_rmbrick13_1132(704, 2336), 2);
    add_background_object(create_rmbrick13_1132(768, 2336), 2);
    add_background_object(create_rmbrick13_1132(1024, 2592), 2);
    add_background_object(create_rmbrick13_1132(1088, 2592), 2);
    add_background_object(create_rmbrick2_1124(1088, 2560), 2);
    add_background_object(create_rmbrick13_1132(1152, 2592), 2);
    add_background_object(create_rmbrick2_1124(1152, 2560), 2);
    add_background_object(create_rmbrick5_1152(960, 2720), 2);
    add_background_object(create_rmbrick1_1137(1216, 2688), 2);
    add_background_object(create_rmbrick1_1137(1344, 2688), 2);
    add_background_object(create_rmbrick1_1137(1344, 2400), 2);
    add_background_object(create_rmbrick2_1124(1344, 2368), 2);
    add_background_object(create_rmbrick2_1124(1408, 2368), 2);
    add_background_object(create_rmbrick2_1124(1344, 2528), 2);
    add_background_object(create_rmbrick2_1124(1536, 2528), 2);
    add_background_object(create_rmbrick4_1141(808, 2528), 2);
    add_background_object(create_rmbrick4_1141(808, 2496), 2);
    add_background_object(create_rmbrick4_1141(808, 2464), 2);
    add_background_object(create_rmbrick4_1141(808, 2432), 2);
    add_background_object(create_rmbrick4_1141(808, 2400), 2);
    add_background_object(create_rmbrick4_1141(808, 2368), 2);
    add_background_object(create_rmbrick4_1141(808, 2336), 2);
    add_background_object(create_rmbrick1_1137(1472, 2368), 2);
    add_background_object(create_rmbrick1_1137(1472, 2688), 2);
    add_background_object(create_rmbrick1_1137(1600, 2368), 2);
    add_background_object(create_rmbrick1_1137(1728, 2368), 2);
    add_background_object(create_rmbrick1_1137(1856, 2368), 2);
    add_background_object(create_rmbrick2_1124(1728, 2336), 2);
    add_background_object(create_rmbrick2_1124(1792, 2336), 2);
    add_background_object(create_rmbrick2_1124(1856, 2336), 2);
    add_background_object(create_rmbrick2_1124(1920, 2336), 2);
    add_background_object(create_rmbrick13_1132(1216, 2592), 2);
    add_background_object(create_rmbrick13_1132(1280, 2592), 2);
    add_background_object(create_rmbrick2_1124(1472, 2496), 2);
    add_background_object(create_rmbrick2_1124(1536, 2496), 2);
    add_background_object(create_rmbrick2_1124(1216, 2656), 2);
    add_background_object(create_rmbrick2_1124(1280, 2656), 2);
    add_background_object(create_rmbrick1_1137(1216, 2464), 2);
    add_background_object(create_rmbrick1_1137(1216, 2336), 2);
    add_background_object(create_rmbrick5_1152(1344, 2656), 2);
    add_background_object(create_rmbrick4_1141(1576, 2656), 2);
    add_background_object(create_rmbrick4_1141(1576, 2624), 2);
    add_background_object(create_rmbrick4_1141(1576, 2592), 2);
    add_background_object(create_rmbrick9_1154(1536, 2656), 2);
    add_background_object(create_rmbrick13_1132(1536, 2560), 2);
    add_background_object(create_rmbrick13_1132(1344, 2560), 2);
    add_background_object(create_rmbrick4_1141(1576, 2560), 2);
    add_background_object(create_rmbrick3_1147(1344, 2560), 2);
    add_background_object(create_rmbrick15_1170(1344, 2592), 2);
    add_background_object(create_rmbrick1_1137(1600, 2496), 2);
    add_background_object(create_rmbrick1_1137(1600, 2656), 2);
    add_background_object(create_rmbrick2_1124(1600, 2624), 2);
    add_background_object(create_rmbrick2_1124(1664, 2624), 2);
    add_background_object(create_rmbrick13_1132(1408, 2528), 2);
    add_background_object(create_rmbrick13_1132(1472, 2528), 2);
    add_background_object(create_rmbrick4_1141(1512, 2528), 2);
    add_background_object(create_rmbrick3_1147(1408, 2528), 2);
    add_background_object(create_rmbrick14_1144(1512, 2560), 2);
    add_background_object(create_rmbrick15_1170(1408, 2560), 2);
    add_background_object(create_rmbrick9_1154(1408, 2656), 2);
    add_background_object(create_rmbrick5_1152(1472, 2656), 2);
    add_background_object(create_rmbrick4_1141(1536, 1200), 2);
    add_background_object(create_rmbrick3_1147(1560, 1200), 2);
    add_background_object(create_rmbrick5_1152(1536, 1200), 2);
    add_background_object(create_rmbrick7_1146(1560, 1168), 2);
    add_background_object(create_rmbrick5_1152(1496, 1168), 2);
    add_background_object(create_rmbrick2_1124(1472, 1200), 2);
    add_background_object(create_rmbrick19_1177(1280, 1168), 2);
    add_background_object(create_rmbrick9_1154(1432, 1168), 2);
    add_background_object(create_rmbrick9_1154(1408, 1168), 2);
    add_background_object(create_rmbrick2_1124(1408, 1200), 2);
    add_background_object(create_rmbrick13_1132(1416, 1104), 2);
    add_background_object(create_rmbrick13_1132(1480, 1104), 2);
    add_background_object(create_rmbrick13_1132(1288, 1104), 2);
    add_background_object(create_rmbrick13_1132(1352, 1104), 2);
    add_background_object(create_rmbrick13_1132(1160, 1104), 2);
    add_background_object(create_rmbrick13_1132(1224, 1104), 2);
    add_background_object(create_rmbrick6_1145(1256, 1200), 2);
    add_background_object(create_rmbrick4_1141(1256, 1232), 2);
    add_background_object(create_rmbrick4_1141(1256, 1296), 2);
    add_background_object(create_rmbrick4_1141(1256, 1264), 2);
    add_background_object(create_rmbrick4_1141(1256, 1328), 2);
    add_background_object(create_rmbrick9_1154(1216, 1344), 2);
    add_background_object(create_rmbrick13_1132(1096, 1104), 2);
    add_background_object(create_rmbrick13_1132(968, 1104), 2);
    add_background_object(create_rmbrick13_1132(1032, 1104), 2);
    add_background_object(create_rmbrick13_1132(840, 1104), 2);
    add_background_object(create_rmbrick13_1132(904, 1104), 2);
    add_background_object(create_rmbrick3_1147(832, 1120), 2);
    add_background_object(create_rmbrick3_1147(960, 1248), 2);
    add_background_object(create_rmbrick3_1147(960, 1280), 2);
    add_background_object(create_rmbrick3_1147(960, 1312), 2);
    add_background_object(create_rmbrick10_1153(1088, 1312), 2);
    add_background_object(create_rmbrick2_1124(1024, 1472), 2);
    add_background_object(create_rmbrick2_1124(960, 1472), 2);
    add_background_object(create_rmbrick5_1152(1024, 1312), 2);
    add_background_object(create_rmbrick9_1154(960, 1312), 2);
    add_background_object(create_rmbrick7_1146(960, 1216), 2);
    add_background_object(create_rmbrick5_1152(896, 1216), 2);
    add_background_object(create_rmbrick3_1147(832, 1216), 2);
    add_background_object(create_rmbrick3_1147(832, 1152), 2);
    add_background_object(create_rmbrick3_1147(832, 1184), 2);
    add_background_object(create_rmbrick3_1147(832, 1088), 2);
    add_background_object(create_rmbrick9_1154(832, 1216), 2);
    add_background_object(create_rmbrick6_1145(720, 3008), 2);
    add_background_object(create_rmbrick7_1146(664, 3008), 2);
    add_background_object(create_rmbrick3_1147(664, 3040), 2);
    add_background_object(create_rmbrick2_1124(736, 3040), 2);
    add_background_object(create_rmbrick4_1141(720, 3040), 2);
    add_background_object(create_rmbrick9_1154(608, 3008), 2);
    add_background_object(create_rmbrick1_1137(1088, 2432), 2);
    add_background_object(create_rmbrick1_1137(832, 2336), 2);
    add_background_object(create_rmbrick1_1137(832, 2464), 2);
    add_background_object(create_rmbrick1_1137(960, 2336), 2);
    add_background_object(create_rmbrick1_1137(960, 2464), 2);
    add_background_object(create_rmbrick2_1124(1088, 2400), 2);
    add_background_object(create_rmbrick2_1124(1152, 2400), 2);
    add_background_object(create_rmbrick2_1124(1088, 2240), 2);
    add_background_object(create_rmbrick2_1124(1152, 2240), 2);
    add_background_object(create_rmbrick2_1124(1088, 2208), 2);
    add_background_object(create_rmbrick2_1124(1152, 2208), 2);
    add_background_object(create_rmbrick1_1137(1024, 2752), 2);
    add_background_object(create_rmbrick1_1137(1024, 2880), 2);
    add_background_object(create_rmbrick1_1137(1024, 3040), 2);
    add_background_object(create_rmbrick2_1124(1024, 3008), 2);
    add_background_object(create_rmbrick2_1124(1088, 3008), 2);
    add_background_object(create_rmbrick2_1124(1024, 3168), 2);
    add_background_object(create_rmbrick2_1124(1088, 3168), 2);
    add_background_object(create_rmbrick1_1137(1152, 2816), 2);
    add_background_object(create_rmbrick1_1137(1152, 2944), 2);
    add_background_object(create_rmbrick1_1137(1152, 3072), 2);
    add_background_object(create_rmbrick2_1124(1152, 2752), 2);
    add_background_object(create_rmbrick2_1124(1152, 2784), 2);
    add_background_object(create_rmbrick1_1137(1280, 2816), 2);
    add_background_object(create_rmbrick1_1137(1280, 2944), 2);
    add_background_object(create_rmbrick1_1137(1280, 3072), 2);
    add_background_object(create_rmbrick1_1137(1408, 2816), 2);
    add_background_object(create_rmbrick1_1137(1408, 2944), 2);
    add_background_object(create_rmbrick1_1137(1408, 3072), 2);
    add_background_object(create_rmbrick1_1137(1536, 2816), 2);
    add_background_object(create_rmbrick1_1137(1536, 2944), 2);
    add_background_object(create_rmbrick1_1137(1536, 3072), 2);
    add_background_object(create_rmbrick2_1124(1600, 2784), 2);
    add_background_object(create_rmbrick1_1137(1664, 2816), 2);
    add_background_object(create_rmbrick1_1137(1664, 2944), 2);
    add_background_object(create_rmbrick1_1137(1664, 3072), 2);
    add_background_object(create_rmbrick1_1137(1728, 2496), 2);
    add_background_object(create_rmbrick1_1137(1728, 2624), 2);
    add_background_object(create_rmbrick2_1124(1664, 2784), 2);
    add_background_object(create_rmbrick2_1124(1728, 2784), 2);
    add_background_object(create_rmbrick2_1124(1728, 2752), 2);
    add_background_object(create_rmbrick1_1137(1856, 2496), 2);
    add_background_object(create_rmbrick1_1137(1856, 2624), 2);
    add_background_object(create_rmbrick1_1137(1792, 2752), 2);
    add_background_object(create_rmbrick1_1137(1792, 2912), 2);
    add_background_object(create_rmbrick1_1137(1792, 3072), 2);
    add_background_object(create_rmbrick2_1124(1792, 2880), 2);
    add_background_object(create_rmbrick2_1124(1856, 2880), 2);
    add_background_object(create_rmbrick2_1124(1792, 3040), 2);
    add_background_object(create_rmbrick2_1124(1856, 3040), 2);
    add_background_object(create_rmbrick5_1152(1088, 2720), 2);
    add_background_object(create_rmbrick9_1154(1152, 2720), 2);
    add_background_object(create_rmbrick5_1152(320, 1760), 2);
    add_background_object(create_rmbrick2_1124(320, 1824), 2);
    add_background_object(create_rmbrick2_1124(320, 1792), 2);
    add_background_object(create_rmbrick2_1124(320, 1856), 2);
    add_background_object(create_rmplant2_1206(344, 1768), 2);
    add_background_object(create_rmplant1_1155(464, 1784), 2);
    add_background_object(create_rmbrick13_1132(256, 1664), 2);
    add_background_object(create_rmbrick13_1132(192, 1664), 2);
    add_background_object(create_rmbrick3_1147(192, 1664), 2);
    add_background_object(create_rmbrick9_1154(256, 1760), 2);
    add_background_object(create_rmbrick2_1124(256, 1824), 2);
    add_background_object(create_rmbrick2_1124(256, 1792), 2);
    add_background_object(create_rmbrick2_1124(256, 1856), 2);
    add_background_object(create_rmbrick2_1124(256, 1888), 2);
    add_background_object(create_rmbrick3_1147(192, 1824), 2);
    add_background_object(create_rmbrick3_1147(192, 1856), 2);
    add_background_object(create_rmbrick3_1147(192, 1888), 2);
    add_background_object(create_rmbrick3_1147(192, 1792), 2);
    add_background_object(create_rmbrick3_1147(192, 1920), 2);
    add_background_object(create_rmbrick15_1170(192, 1952), 2);
    add_background_object(create_rmladder_1168(216, 1760), 2);
    add_background_object(create_rmladder_1168(216, 1792), 2);
    add_background_object(create_rmladder_1168(216, 1824), 2);
    add_background_object(create_rmladder_1168(216, 1856), 2);
    add_background_object(create_rmladder_1168(216, 1888), 2);
    add_background_object(create_rmladder_1168(216, 1920), 2);
    add_background_object(create_rmladder_1168(216, 1952), 2);
    add_background_object(create_rmladder_1168(216, 1984), 2);
    add_background_object(create_rmbrick2_1124(2328, 848), 2);
    add_background_object(create_rmbrick2_1124(2328, 880), 2);
    add_background_object(create_rmbrick2_1124(2328, 912), 2);
    add_background_object(create_rmbrick2_1124(2328, 944), 2);
    add_background_object(create_rmbrick2_1124(2136, 976), 2);
    add_background_object(create_rmbrick2_1124(2200, 976), 2);
    add_background_object(create_rmbrick2_1124(2200, 1008), 2);
    add_background_object(create_rmbrick7_1146(2136, 1104), 2);
    add_background_object(create_rmbrick15_1170(2136, 1136), 2);
    add_background_object(create_rmbrick9_1154(2136, 1200), 2);
    add_background_object(create_rmbrick14_1144(2112, 1040), 2);
    add_background_object(create_rmbrick13_1132(2136, 1040), 2);
    add_background_object(create_rmbrick13_1132(2200, 1040), 2);
    add_background_object(create_rmbrick4_1141(2240, 1040), 2);
    add_background_object(create_rmbrick4_1141(2240, 1072), 2);
    add_background_object(create_rmbrick4_1141(2240, 1104), 2);
    add_background_object(create_rmbrick4_1141(2240, 1200), 2);
    add_background_object(create_rmbrick5_1152(2200, 1200), 2);
    add_background_object(create_rmbrick2_1124(2264, 976), 2);
    add_background_object(create_rmbrick2_1124(2328, 976), 2);
    add_background_object(create_rmbrick2_1124(2264, 1200), 2);
    add_background_object(create_rmbrick2_1124(2328, 1200), 2);
    add_background_object(create_rmbrick2_1124(2328, 1168), 2);
    add_background_object(create_rmbrick2_1124(2328, 1136), 2);
    add_background_object(create_rmbrick13_1132(2264, 1136), 2);
    add_background_object(create_rmbrick14_1144(2240, 1136), 2);
    add_background_object(create_rmcolumn9_1179(616, 504), 2);
    add_background_object(create_rmcolumn9_1179(520, 504), 2);
    add_background_object(create_rmcolumn9_1179(1032, 408), 2);
    add_background_object(create_rmcolumn9_1179(1216, 440), 2);
    add_background_object(create_rmcolumn9_1179(1240, 664), 2);
    add_background_object(create_rmcolumn9_1179(1192, 760), 2);
    add_background_object(create_rmcolumn9_1179(2440, 504), 2);
    add_background_object(create_rmcolumn9_1179(2112, 904), 2);
    add_background_object(create_rmcolumn9_1179(1640, 1160), 2);
    add_background_object(create_rmcolumn9_1179(1728, 1000), 2);
    add_background_object(create_rmcolumn9_1179(936, 1160), 2);
    add_background_object(create_rmcolumn9_1179(856, 1160), 2);
    add_background_object(create_rmcolumn9_1179(2544, 232), 2);
    add_background_object(create_rmcolumn9_1179(2432, 232), 2);
    add_background_object(create_rmcolumn9_1179(2816, 504), 2);
    add_background_object(create_rmcolumn9_1179(2848, 280), 2);
    add_background_object(create_rmcolumn9_1179(440, 1944), 2);
    add_background_object(create_rmcolumn9_1179(296, 2008), 2);
    add_background_object(create_rmcolumn9_1179(1032, 1944), 2);
    add_background_object(create_rmcolumn9_1179(952, 1944), 2);
    add_background_object(create_rmcolumn9_1179(1056, 1720), 2);
    add_background_object(create_rmcolumn9_1179(1200, 1688), 2);
    add_background_object(create_rmcolumn9_1179(1440, 1688), 2);
    add_background_object(create_rmcolumn9_1179(1656, 1672), 2);
    add_background_object(create_rmcolumn9_1179(168, 2648), 2);
    add_background_object(create_rmcolumn9_1179(520, 2648), 2);
    add_background_object(create_rmbrick4_1141(552, 2624), 2);
    add_background_object(create_rmbrick14_1144(552, 2656), 2);
    add_background_object(create_rmcolumn9_1179(328, 2872), 2);
    add_background_object(create_rmcolumn9_1179(552, 2872), 2);
    add_background_object(create_rmcolumn9_1179(800, 2872), 2);
    add_background_object(create_rmcolumn9_1179(1064, 2648), 2);
    add_background_object(create_rmcolumn9_1179(976, 2648), 2);
    add_background_object(create_edgeoverlay_515(1788, 508), 2);
    add_background_object(create_edgeoverlay_515(1404, 508), 2);
    add_background_object(create_edgeoverlay_515(2180, 668), 2);
    add_background_object(create_brick23_1240(2776, 352), 2);
    add_background_object(create_brick23_1240(2712, 352), 2);
    add_background_object(create_brick23_1240(2648, 352), 2);
    add_background_object(create_brick23_1240(2584, 352), 2);
    add_background_object(create_brick23_1240(2520, 352), 2);
    add_background_object(create_rmplant1_1155(2784, 360), 2);
    add_background_object(create_rmplant1_1155(2640, 360), 2);
    add_background_object(create_rmplant1_1155(2656, 384), 2);
    add_background_object(create_brick23_1240(2456, 352), 2);
    add_background_object(create_brick23_1240(2392, 352), 2);
    add_background_object(create_brick23_1240(2328, 352), 2);
    add_background_object(create_brick23_1240(2264, 352), 2);
    add_background_object(create_rmbrick7_1146(2936, 416), 2);
    add_background_object(create_rmbrick13_1132(2872, 448), 2);
    add_background_object(create_rmbrick2_1124(2872, 416), 2);
    add_background_object(create_rmbrick6_1145(2912, 416), 2);
    add_background_object(create_rmbrick1_1137(936, -96), 2);
    add_background_object(create_rmbrick13_1132(936, 32), 2);
    add_background_object(create_rmbrick13_1132(1000, 32), 2);
    add_background_object(create_rmbrick3_1147(1064, -32), 2);
    add_background_object(create_rmbrick15_1170(1064, 32), 2);
    add_background_object(create_rmbrick3_1147(1064, 0), 2);
    add_background_object(create_rmbrick4_1141(912, 0), 2);
    add_background_object(create_rmbrick14_1144(912, 32), 2);
    add_background_object(create_rmbrick4_1141(912, -32), 2);
    add_object(create_breakableruins_1200(-104, 808), 2);
    add_object(create_levellayer101_1248(-464, 1648), 2);
    add_object(create_objectjumppad_1249(992, 40), 2);
    add_object(create_objectjumppad_1249(664, 384), 2);
    add_object(create_levellayer1loop01_1250(-560, 1736), 2);
    add_object(create_levellayer1loop02_1251(-496, 1736), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(9912, 87), 2);
    add_object(create_playerstartingpoint_375(125, 365), 2);
    add_object(create_objectjumppad_1249(800, 608), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_laddertop_374(-148, 823), 2);
    add_object(create_switchwallplate_1183(2176, 472), 2);
    add_object(create_laddertop_374(4372, 567), 2);
    add_object(create_gimmickfireballspawner_1195(-272, 976), 2);
    add_object(create_gimmickfireballturret1_1196(-296, 992), 2);
    add_object(create_gimmickfireballturret2_1197(-320, 1032), 2);
    add_object(create_gimmickfireballturretback_1182(-288, 1156), 2);
    add_object(create_gimmickrelicpanel_1194(-392, 1016), 2);
    add_object(create_levellayer116_1252(424, 320), 2);
    add_object(create_levellayer116_1252(424, 384), 2);
    add_object(create_levellayer001_1253(448, 416), 2);
    add_object(create_levellayer02_1254(448, 448), 2);
    add_object(create_levellayer1loop01_1250(424, 224), 2);
    add_object(create_layerchangeswitch_421(536, 224), 2);
    add_object(create_objectcrystal_296(621, 290), 2);
    add_object(create_objectcrystal_296(581, 250), 2);
    add_object(create_objectcrystal_296(509, 250), 2);
    add_object(create_objectcrystal_296(621, 346), 2);
    add_object(create_objectcrystal_296(469, 290), 2);
    add_object(create_layerchangeswitch2_1255(600, 504), 2);
    add_object(create_layerchangeswitch2_1255(600, 552), 2);
    add_object(create_layerchangeswitch2_1255(600, 456), 2);
    add_object(create_gimmickrelicpanel_1194(1528, 336), 2);
    add_object(create_gimmickfireballturretback_1182(1624, 308), 2);
    add_object(create_gimmickfireballturret1_1196(1600, 256), 2);
    add_object(create_gimmickfireballspawner_1195(1624, 136), 2);
    add_object(create_gimmickrelicflippanel_1256(1420, 524), 2);
    add_object(create_gimmickrelicflippanel_1256(1804, 524), 2);
    add_object(create_gimmickrelicpanel_1194(1912, 336), 2);
    add_object(create_levellayer1loop02_1251(1632, 720), 2);
    add_object(create_levellayer101_1248(1728, 720), 2);
    add_object(create_levellayer101_1248(1728, 784), 2);
    add_object(create_levellayer0loop04_1257(1664, 816), 2);
    add_object(create_levellayer101_1248(1728, 848), 2);
    add_object(create_gimmickrelicflippanel_1256(2196, 684), 2);
    add_object(create_gimmickrelicflippanel2_1258(2192, 688), 2);
    add_object(create_gimmickrelicflippanel3_1259(1800, 528), 2);
    add_object(create_gimmickrelicflippanel4_1260(1416, 528), 2);
    add_object(create_switchwallplate_1183(2160, 896), 2);
    add_object(create_layerchangeswitch2_1255(1624, 720), 2);
    add_object(create_layerchangeswitch2_1255(1816, 960), 2);
    add_object(create_layerchangeswitch2_1255(1816, 1024), 2);
    add_object(create_layerchangeswitch2_1255(1816, 1088), 2);
    add_object(create_layerchangeswitch2_1255(1816, 1152), 2);
    add_object(create_clockdial1_1261(1632, 816), 2);
    add_object(create_clockdial2_1262(1632, 816), 2);
    add_object(create_yellowspringup_451(1692, 1361), 2);
    add_object(create_yellowspringup_451(1872, 640), 2);
    add_object(create_laddertop_374(2092, 967), 2);
    add_object(create_objectpetal_319(1753, 1129), 2);
    add_object(create_objectpetal_319(1793, 1129), 2);
    add_object(create_objectpetal_319(1553, 809), 2);
    add_object(create_objectpetal_319(1577, 761), 2);
    add_object(create_objectpetal_319(1625, 737), 2);
    add_object(create_yellowspringright_452(984, 784), 2);
    add_object(create_objectcrystal_296(3125, 498), 2);
    add_object(create_objectcrystal_296(3077, 450), 2);
    add_object(create_objectcrystal_296(3173, 546), 2);
    add_object(create_objectcrystal_296(3029, 402), 2);
    add_object(create_objectcrystal_296(2981, 354), 2);
    add_object(create_objectcrystal_296(2933, 306), 2);
    add_object(create_gimmickhangingmovingsensor2_1263(1993, 829), 2);
    add_object(create_gimmickhangingmovingbar2_1264(1968, 824), 2);
    add_object(create_gimmickhangingidlesensor_758(1441, 1968), 2);
    add_object(create_monitorkeystone_581(1624, 1168), 2);
    add_object(create_objectcodec_371(2409, 420), 2);
    add_object(create_objectcrystal_296(2229, 594), 2);
    add_object(create_objectcrystal_296(2253, 570), 2);
    add_object(create_objectcrystal_296(2277, 546), 2);
    add_object(create_gimmickfireballspawner_1195(1752, 136), 2);
    add_object(create_enemyiris_1199(2016, 180), 2);
    add_object(create_minibossgolempiece2_1265(2336, 240), 2);
    add_object(create_minibossgolempiece2_1265(2336, 272), 2);
    add_object(create_minibossgolempiece2_1265(2336, 304), 2);
    add_object(create_minibossgolempiece2_1265(2336, 336), 2);
    add_object(create_minibossgolempiece1_1266(2304, 336), 2);
    add_object(create_minibossgolempiece1_1266(2304, 304), 2);
    add_object(create_minibossgolempiece1_1266(2304, 272), 2);
    add_object(create_minibossgolempiece1_1266(2304, 240), 2);
    add_object(create_cameratriggerboss_441(2440, 160), 2);
    add_object(create_minibossrailing_941(2272, 160), 2);
    add_object(create_minibossrailing_941(2272, 208), 2);
    add_object(create_minibossrailing_941(2240, 160), 2);
    add_object(create_minibossrailing_941(2240, 208), 2);
    add_object(create_minibossrailing_941(2208, 160), 2);
    add_object(create_minibossrailing_941(2208, 208), 2);
    add_object(create_minibossbarrier_942(2200, 160), 2);
    add_object(create_minibossbarrier_942(2200, 208), 2);
    add_object(create_minibossbarrier_942(2264, 160), 2);
    add_object(create_minibossbarrier_942(2264, 208), 2);
    add_object(create_minibossgolem2_1267(2351, 192), 2);
    add_object(create_minibossgolem_1268(2304, 208), 2);
    add_object(create_pushableblock1_550(2509, 137), 2);
    add_object(create_objectcrystal_296(1037, 730), 2);
    add_object(create_objectcrystal_296(1005, 730), 2);
    add_object(create_objectcrystal_296(1005, 762), 2);
    add_object(create_objectcrystal_296(1037, 762), 2);
    add_object(create_objectcrystal_296(1069, 730), 2);
    add_object(create_objectcrystal_296(1069, 762), 2);
    add_object(create_objectcrystal_296(1101, 730), 2);
    add_object(create_objectcrystal_296(1101, 762), 2);
    add_object(create_objectcrystal_296(1133, 730), 2);
    add_object(create_objectcrystal_296(1133, 762), 2);
    add_object(create_objectcrystal_296(861, 306), 2);
    add_object(create_objectcrystal_296(829, 274), 2);
    add_object(create_objectcrystal_296(797, 242), 2);
    add_object(create_objectcrystal_296(765, 210), 2);
    add_object(create_objectcrystal_296(941, 226), 2);
    add_object(create_objectcrystal_296(909, 194), 2);
    add_object(create_objectcrystal_296(877, 162), 2);
    add_object(create_objectcrystal_296(845, 130), 2);
    add_object(create_objectcrystal_296(733, 178), 2);
    add_object(create_objectcrystal_296(701, 146), 2);
    add_object(create_objectcrystal_296(669, 114), 2);
    add_object(create_objectcrystal_296(637, 82), 2);
    add_object(create_objectcrystal_296(813, 98), 2);
    add_object(create_objectcrystal_296(781, 66), 2);
    add_object(create_objectcrystal_296(749, 34), 2);
    add_object(create_enemyiris_1199(2192, 1060), 2);
    add_object(create_gimmickmovingfloor1_1269(600, 1984), 2);
    add_object(create_gimmickmovingfloor2_1270(600, 2048), 2);
    add_object(create_gimmickmovingfloor2_1270(600, 2112), 2);
    add_object(create_gimmickmovingfloor2_1270(600, 2176), 2);
    add_object(create_gimmickmovingfloor1_1269(648, 1952), 2);
    add_object(create_gimmickmovingfloor2_1270(648, 2016), 2);
    add_object(create_gimmickmovingfloor2_1270(648, 2080), 2);
    add_object(create_gimmickmovingfloor2_1270(648, 2144), 2);
    add_object(create_gimmickmovingfloor1_1269(696, 1920), 2);
    add_object(create_gimmickmovingfloor2_1270(696, 1984), 2);
    add_object(create_gimmickmovingfloor2_1270(696, 2048), 2);
    add_object(create_gimmickmovingfloor3_1271(600, 1824), 2);
    add_object(create_gimmickmovingfloor2_1270(600, 1632), 2);
    add_object(create_gimmickmovingfloor2_1270(600, 1696), 2);
    add_object(create_gimmickmovingfloor2_1270(600, 1760), 2);
    add_object(create_gimmickmovingfloor3_1271(648, 1792), 2);
    add_object(create_gimmickmovingfloor2_1270(648, 1664), 2);
    add_object(create_gimmickmovingfloor2_1270(648, 1728), 2);
    add_object(create_gimmickmovingfloor3_1271(696, 1760), 2);
    add_object(create_gimmickmovingfloor2_1270(696, 1632), 2);
    add_object(create_gimmickmovingfloor2_1270(696, 1696), 2);
    add_object(create_gimmickmovingfloor2_1270(600, 2240), 2);
    add_object(create_gimmickmovingfloor1_1269(792, 1856), 2);
    add_object(create_gimmickmovingfloor2_1270(792, 1920), 2);
    add_object(create_gimmickmovingfloor2_1270(792, 1984), 2);
    add_object(create_gimmickmovingfloor1_1269(840, 1824), 2);
    add_object(create_gimmickmovingfloor2_1270(840, 1888), 2);
    add_object(create_gimmickmovingfloor2_1270(840, 1952), 2);
    add_object(create_gimmickmovingfloor2_1270(840, 2016), 2);
    add_object(create_gimmickmovingfloor1_1269(888, 1792), 2);
    add_object(create_gimmickmovingfloor2_1270(888, 1856), 2);
    add_object(create_gimmickmovingfloor2_1270(888, 1920), 2);
    add_object(create_gimmickmovingfloor2_1270(888, 1984), 2);
    add_object(create_gimmickmovingfloor2_1270(888, 2048), 2);
    add_object(create_gimmickmovingfloor3_1271(792, 1696), 2);
    add_object(create_gimmickmovingfloor2_1270(792, 1568), 2);
    add_object(create_gimmickmovingfloor2_1270(792, 1632), 2);
    add_object(create_gimmickmovingfloor3_1271(840, 1664), 2);
    add_object(create_gimmickmovingfloor2_1270(840, 1536), 2);
    add_object(create_gimmickmovingfloor2_1270(840, 1600), 2);
    add_object(create_gimmickmovingfloor2_1270(840, 1472), 2);
    add_object(create_gimmickmovingfloor2_1270(648, 1600), 2);
    add_object(create_gimmickmovingfloor3_1271(888, 1632), 2);
    add_object(create_gimmickmovingfloor2_1270(888, 1440), 2);
    add_object(create_gimmickmovingfloor2_1270(888, 1504), 2);
    add_object(create_gimmickmovingfloor2_1270(888, 1568), 2);
    add_object(create_gimmickmovingfloor2_1270(696, 2112), 2);
    add_object(create_gimmickmovingfloor2_1270(792, 2048), 2);
    add_object(create_gimmickhangingswitch_1272(560, 1704), 2);
    add_object(create_gimmickhangingidleswitch_1273(561, 1704), 2);
    add_object(create_gimmickhangingmover_1274(384, 1424), 2);
    add_object(create_gimmickhangingidlemover_1275(385, 1424), 2);
    add_object(create_levellayer02_1254(384, 1664), 2);
    add_object(create_levellayer02_1254(320, 1664), 2);
    add_object(create_levellayer002_1276(320, 1536), 2);
    add_object(create_levellayer001_1253(320, 1504), 2);
    add_object(create_levellayer001_1253(384, 1504), 2);
    add_object(create_layerchangeto0_422(448, 1696), 2);
    add_object(create_layerchangeto0_422(376, 1400), 2);
    add_object(create_gimmickspinball_1191(1472, 2088), 2);
    add_object(create_levellayer02_1254(1472, 1888), 2);
    add_object(create_levellayer02_1254(1536, 1888), 2);
    add_object(create_levellayer001_1253(1536, 1792), 2);
    add_object(create_yellowspringup_451(1456, 2192), 2);
    add_object(create_gimmickhangingmover_1274(1520, 1688), 2);
    add_object(create_gimmickhangingidlemover_1275(1521, 1688), 2);
    add_object(create_layerchangeto0_422(1320, 1984), 2);
    add_object(create_layerchangeto0_422(1320, 1920), 2);
    add_object(create_gimmickhangingswitch_1272(976, 1704), 2);
    add_object(create_gimmickhangingidleswitch_1273(977, 1704), 2);
    add_object(create_layerchangeto0_422(1512, 1664), 2);
    add_object(create_gimmickrelicflippanel2_1258(1544, 1704), 2);
    add_object(create_levellayer015_1277(1536, 1856), 2);
    add_object(create_levellayer015_1277(1536, 1824), 2);
    add_object(create_levellayer001_1253(1472, 1792), 2);
    add_object(create_levellayer015_1277(1472, 1856), 2);
    add_object(create_levellayer015_1277(1472, 1824), 2);
    add_object(create_objectcrystal_296(285, 2266), 2);
    add_object(create_objectcrystal_296(341, 2266), 2);
    add_object(create_objectcrystal_296(421, 2370), 2);
    add_object(create_objectcrystal_296(421, 2442), 2);
    add_object(create_objectcrystal_296(309, 2538), 2);
    add_object(create_objectcrystal_296(261, 2538), 2);
    add_object(create_objectcrystal_296(213, 2538), 2);
    add_object(create_objectcrystal_296(301, 2658), 2);
    add_object(create_objectcrystal_296(349, 2650), 2);
    add_object(create_objectcrystal_296(397, 2658), 2);
    add_object(create_objectcrystal_296(85, 2258), 2);
    add_object(create_objectcrystal_296(117, 2298), 2);
    add_object(create_objectcrystal_296(157, 2322), 2);
    add_object(create_objectcrystal_296(85, 2642), 2);
    add_object(create_objectcrystal_296(117, 2682), 2);
    add_object(create_objectcrystal_296(157, 2706), 2);
    add_object(create_enemyiris_1199(1152, 1652), 2);
    add_object(create_enemyiris_1199(1264, 1652), 2);
    add_object(create_gimmickaxletunnel_1278(704, 2704), 2);
    add_object(create_monitorcrystals_341(1744, 1664), 2);
    add_object(create_objectcrystal_296(1389, 1722), 2);
    add_object(create_objectcrystal_296(1429, 1738), 2);
    add_object(create_objectcrystal_296(1253, 1674), 2);
    add_object(create_objectcrystal_296(1253, 1706), 2);
    add_object(create_objectcrystal_296(1197, 1674), 2);
    add_object(create_objectcrystal_296(1197, 1706), 2);
    add_object(create_monitor1up_427(1800, 1762), 2);
    add_object(create_gimmickrelicpanel_1194(704, 2960), 2);
    add_object(create_redspringup_457(688, 3056), 2);
    add_object(create_hazardspikesleft_1209(400, 2080), 2);
    add_object(create_enemyiris_1199(496, 2836), 2);
    add_object(create_enemyiris_1199(432, 2836), 2);
    add_object(create_switchpressureplate_770(600, 2544), 2);
    add_object(create_switchpressureplate_770(1020, 2704), 2);
    add_object(create_switchpressureplate_770(280, 2928), 2);
    add_object(create_switchpressureplate_770(328, 2674), 2);
    add_object(create_yellowspringleft_453(1176, 2688), 2);
    add_object(create_gimmickfireballspawner_1195(392, 2824), 2);
    add_object(create_enemyiris_1199(352, 2740), 2);
    add_object(create_objectpetal_319(1089, 2697), 2);
    add_object(create_objectpetal_319(1001, 2697), 2);
    add_object(create_monitorkeystone_581(1544, 2624), 2);
    add_object(create_monitorkeystone_581(1512, 2626), 2);
    add_object(create_monitorcrystals_341(1480, 2626), 2);
    add_object(create_yellowspringup_451(1224, 1328), 2);
    add_object(create_objectcodec_371(545, 172), 2);
    add_object(create_objectcrystal_296(997, 1234), 2);
    add_object(create_objectcrystal_296(997, 1298), 2);
    add_object(create_objectcrystal_296(997, 1266), 2);
    add_object(create_objectcrystal_296(1029, 1234), 2);
    add_object(create_objectcrystal_296(1029, 1298), 2);
    add_object(create_objectcrystal_296(1029, 1266), 2);
    add_object(create_objectcrystal_296(1061, 1234), 2);
    add_object(create_objectcrystal_296(1061, 1298), 2);
    add_object(create_objectcrystal_296(1061, 1266), 2);
    add_object(create_objectcrystal_296(853, 2842), 2);
    add_object(create_objectcrystal_296(853, 2866), 2);
    add_object(create_objectcrystal_296(853, 2890), 2);
    add_object(create_objectcrystal_296(765, 2994), 2);
    add_object(create_objectcrystal_296(741, 2994), 2);
    add_object(create_objectcrystal_296(669, 2994), 2);
    add_object(create_objectcrystal_296(645, 2994), 2);
    add_object(create_objectcrystal_296(1405, 1978), 2);
    add_object(create_objectcrystal_296(1477, 1978), 2);
    add_object(create_objectcrystal_296(1189, 1978), 2);
    add_object(create_objectcrystal_296(1221, 1978), 2);
    add_object(create_objectcrystal_296(1253, 1978), 2);
    add_object(create_objectcrystal_296(1285, 1978), 2);
    add_object(create_objectcrystal_296(1189, 1946), 2);
    add_object(create_objectcrystal_296(1221, 1946), 2);
    add_object(create_objectcrystal_296(1253, 1946), 2);
    add_object(create_objectcrystal_296(1285, 1946), 2);
    add_object(create_objectcrystal_296(1573, 458), 2);
    add_object(create_objectcrystal_296(1645, 458), 2);
    add_object(create_objectcrystal_296(1597, 434), 2);
    add_object(create_objectcrystal_296(1621, 434), 2);
    add_object(create_objectcrystal_296(1597, 458), 2);
    add_object(create_objectcrystal_296(1621, 458), 2);
    add_object(create_objectcrystal_296(2093, 450), 2);
    add_object(create_objectcrystal_296(2093, 418), 2);
    add_object(create_objectcrystal_296(2005, 410), 2);
    add_object(create_objectcrystal_296(689, 2474), 2);
    add_object(create_objectcrystal_296(721, 2474), 2);
    add_object(create_objectcrystal_296(689, 2442), 2);
    add_object(create_objectcrystal_296(721, 2442), 2);
    add_object(create_objectcrystal_296(689, 2410), 2);
    add_object(create_objectcrystal_296(721, 2410), 2);
    add_object(create_objectcrystal_296(657, 2474), 2);
    add_object(create_objectcrystal_296(657, 2442), 2);
    add_object(create_objectcrystal_296(657, 2410), 2);
    add_object(create_objectcrystal_296(753, 2474), 2);
    add_object(create_objectcrystal_296(753, 2442), 2);
    add_object(create_objectcrystal_296(753, 2410), 2);
    add_object(create_objectcrystal_296(689, 2506), 2);
    add_object(create_objectcrystal_296(721, 2506), 2);
    add_object(create_objectcrystal_296(657, 2506), 2);
    add_object(create_objectcrystal_296(753, 2506), 2);
    add_object(create_minibossrailing2_1181(624, 2400), 2);
    add_object(create_minibossrailing2_1181(624, 2448), 2);
    add_object(create_minibossrailing2_1181(784, 2400), 2);
    add_object(create_minibossrailing2_1181(784, 2448), 2);
    add_object(create_minibossbarrier_942(616, 2400), 2);
    add_object(create_minibossbarrier_942(616, 2448), 2);
    add_object(create_minibossbarrier_942(776, 2400), 2);
    add_object(create_minibossbarrier_942(776, 2448), 2);
    add_object(create_layerchangeto0_422(256, 1696), 2);
    add_object(create_minibossrailing2_1181(288, 1712), 2);
    add_object(create_minibossrailing2_1181(288, 1664), 2);
    add_object(create_minibossbarrier_942(280, 1664), 2);
    add_object(create_minibossbarrier_942(280, 1712), 2);
    add_object(create_laddertop_374(236, 1783), 2);
    add_object(create_minibossrailing2_1181(1720, 1744), 2);
    add_object(create_minibossbarrier_942(1712, 1744), 2);
    add_object(create_layerchangeswitch_421(520, 368), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-140, 332), 2);
    add_object(create_objectjumppad_1249(3264, 32), 2);
    add_object(create_shieldearth_331(-132, 340), 2);
    add_object(create_objectjumppad_1249(3264, 224), 2);
    add_object(create_shieldmagnetic_334(-76, 340), 2);
    add_object(create_shieldflamefront_333(-116, 348), 2);
    add_object(create_shieldwater_335(-84, 332), 2);
    add_object(create_objectcrystal_296(3245, 490), 2);
    add_object(create_objectjumppad_1249(3264, 432), 2);
    add_object(create_objectcrystal_296(3245, 538), 2);
    add_object(create_objectcrystal_296(3245, 586), 2);
    add_object(create_objectcrystal_296(3205, 42), 2);
    add_object(create_objectcrystal_296(3157, 50), 2);
    add_object(create_objectcrystal_296(3109, 66), 2);
    add_object(create_yellowspringleft_453(2312, 1168), 2);
    add_object(create_yellowspringleft_453(2312, 1136), 2);
    add_object(create_objectcrystal_296(2285, 1154), 2);
    add_object(create_objectcrystal_296(2285, 1186), 2);
    add_object(create_objectcrystal_296(2261, 1154), 2);
    add_object(create_objectcrystal_296(2261, 1186), 2);
    add_object(create_monitorwoodshield_342(1464, 625), 2);
    add_object(create_monitorcrystals_341(2784, 98), 2);
    add_object(create_objectpot_1201(2176, 244), 2);
    add_object(create_objectpot_1201(2048, 1188), 2);
    add_object(create_objectpot_1201(2096, 1092), 2);
    add_object(create_objectpot_1201(1296, 1188), 2);
    add_object(create_objectpot_1201(2120, 500), 2);
    add_object(create_objectpot_1201(2056, 500), 2);
    add_object(create_objectpot_1201(1176, 1780), 2);
    add_object(create_objectpot_1201(1192, 2036), 2);
    add_object(create_objectpot_1201(1304, 2036), 2);
    add_object(create_objectpot_1201(416, 1748), 2);
    add_object(create_objectpot_1201(344, 1750), 2);
    add_object(create_objectpot_1201(792, 2548), 2);
    add_object(create_cameratriggerboss_441(2584, -48), 2);
    add_object(create_objecttaostone_551(921, 1162), 2);
    add_object(create_objectcodec_371(706, 2373), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_object(create_mapdata2_32(-432, 240), 2);
    add_background_object(create_rmbrick3_1147(1728, 784), 3);
    add_background_object(create_rmbrick3_1147(1728, 848), 3);
    add_background_object(create_rmbrick3_1147(1728, 880), 3);
    add_background_object(create_rmbrick3_1147(1728, 816), 3);
    add_background_object(create_rmentrywayleft3_1279(7272, 272), 3);
    add_background_object(create_rmentrywayleft3_1279(7272, 80), 3);
    add_background_object(create_rmentrywayleft3_1279(7272, 432), 3);
    add_background_object(create_rmbrick1_1137(-64, 256), 3);
    add_background_object(create_rmentrywayleft3_1279(64, 256), 3);
    add_background_object(create_rmbrick1_1137(-64, 1344), 3);
    add_background_object(create_rmentrywayleft3_1279(64, 1344), 3);
    add_background_object(create_rmbrick9_1154(384, 416), 3);
    add_background_object(create_rmbrick9_1154(448, 416), 3);
    add_background_object(create_loop2_1231(1728, 768), 3);
    add_background_object(create_loop8_1234(1728, 816), 3);
    add_background_object(create_loop8_1234(1728, 880), 3);
    add_background_object(create_loop1_1219(1664, 816), 3);
    add_background_object(create_rmbrick13_1132(1728, 944), 3);
    add_background_object(create_rmbrick13_1132(1664, 944), 3);
    add_background_object(create_rmplant1_1155(1968, 528), 3);
    add_background_object(create_rmplant1_1155(1968, 560), 3);
    add_background_object(create_rmplant2_1206(1992, 344), 3);
    add_background_object(create_rmplant1_1155(1992, 536), 3);
    add_background_object(create_rmplant1_1155(1984, 520), 3);
    add_background_object(create_rmplant1_1155(1568, 496), 3);
    add_background_object(create_rmplant1_1155(1568, 536), 3);
    add_background_object(create_rmplant1_1155(1624, 496), 3);
    add_background_object(create_rmplant1_1155(1624, 536), 3);
    add_background_object(create_rmplant1_1155(1624, 576), 3);
    add_background_object(create_rmplant1_1155(1136, 672), 3);
    add_background_object(create_rmplant1_1155(1136, 712), 3);
    add_background_object(create_rmplant1_1155(1096, 680), 3);
    add_background_object(create_rmplant1_1155(1096, 720), 3);
    add_background_object(create_rmplant1_1155(1096, 640), 3);
    add_background_object(create_rmplant1_1155(968, 680), 3);
    add_background_object(create_rmplant1_1155(2136, 360), 3);
    add_background_object(create_rmplant1_1155(2032, 312), 3);
    add_background_object(create_rmplant2_1206(1760, 912), 3);
    add_background_object(create_rmplant1_1155(1808, 888), 3);
    add_background_object(create_rmplant1_1155(1728, 936), 3);
    add_background_object(create_rmplant2_1206(984, 664), 3);
    add_background_object(create_rmplant1_1155(1024, 632), 3);
    add_background_object(create_rmbrick13_1132(64, 1344), 3);
    add_background_object(create_rmbrick13_1132(64, 256), 3);
    add_background_object(create_rmentrypurple2_1280(96, 272), 3);
    add_background_object(create_rmentryyellow2_1281(96, 1360), 3);
    add_background_object(create_rmbrick5_1152(576, 2048), 3);
    add_background_object(create_rmbrick5_1152(704, 2048), 3);
    add_background_object(create_rmbrick9_1154(768, 2048), 3);
    add_background_object(create_rmbrick9_1154(896, 2048), 3);
    add_background_object(create_rmbrick1_1137(576, 2080), 3);
    add_background_object(create_rmbrick1_1137(704, 2080), 3);
    add_background_object(create_rmbrick1_1137(832, 2080), 3);
    add_background_object(create_rmbrick1_1137(576, 2208), 3);
    add_background_object(create_rmbrick1_1137(704, 2208), 3);
    add_background_object(create_rmbrick1_1137(832, 2208), 3);
    add_background_object(create_rmbrick9_1154(640, 2048), 3);
    add_background_object(create_rmbrick5_1152(832, 2048), 3);
    add_background_object(create_rmbrick13_1132(576, 1632), 3);
    add_background_object(create_rmbrick13_1132(640, 1632), 3);
    add_background_object(create_rmbrick13_1132(704, 1632), 3);
    add_background_object(create_rmbrick13_1132(768, 1632), 3);
    add_background_object(create_rmbrick13_1132(832, 1632), 3);
    add_background_object(create_rmbrick13_1132(896, 1632), 3);
    add_background_object(create_rmbrick3_1147(576, 1632), 3);
    add_background_object(create_rmbrick1_1137(576, 1376), 3);
    add_background_object(create_rmbrick1_1137(704, 1376), 3);
    add_background_object(create_rmbrick1_1137(576, 1504), 3);
    add_background_object(create_rmbrick1_1137(704, 1504), 3);
    add_background_object(create_rmbrick1_1137(832, 1376), 3);
    add_background_object(create_rmbrick1_1137(832, 1504), 3);
    add_background_object(create_rmbrick15_1170(576, 1664), 3);
    add_background_object(create_rmbrick2_1124(512, 1632), 3);
    add_background_object(create_rmbrick13_1132(512, 1664), 3);
    add_background_object(create_rmbrick1_1137(320, 1536), 3);
    add_background_object(create_rmbrick13_1132(320, 1664), 3);
    add_background_object(create_rmbrick13_1132(384, 1664), 3);
    add_background_object(create_rmbrick9_1154(384, 1504), 3);
    add_background_object(create_rmbrick1_1137(320, 1216), 3);
    add_background_object(create_rmbrick13_1132(320, 1344), 3);
    add_background_object(create_rmbrick13_1132(384, 1344), 3);
    add_background_object(create_rmbrick9_1154(320, 1504), 3);
    add_background_object(create_rmbrick1_1137(1496, 1488), 3);
    add_background_object(create_rmbrick13_1132(1560, 1616), 3);
    add_background_object(create_rmbrick13_1132(1496, 1616), 3);
    add_background_object(create_rmbrick13_1132(960, 1664), 3);
    add_background_object(create_rmbrick4_1141(936, 1632), 3);
    add_background_object(create_rmbrick14_1144(936, 1664), 3);
    add_background_object(create_rmbrick2_1124(960, 1632), 3);
    add_background_object(create_rmbrick13_1132(1472, 1888), 3);
    add_background_object(create_rmbrick13_1132(1536, 1888), 3);
    add_background_object(create_rmbrick2_1124(1472, 1856), 3);
    add_background_object(create_rmbrick2_1124(1472, 1824), 3);
    add_background_object(create_rmbrick2_1124(1536, 1856), 3);
    add_background_object(create_rmbrick2_1124(1536, 1824), 3);
    add_background_object(create_rmbrick9_1154(1536, 1792), 3);
    add_background_object(create_rmbrick9_1154(1472, 1792), 3);
    add_background_object(create_rmplant2_1206(256, 1880), 3);
    add_background_object(create_rmplant1_1155(280, 1848), 3);
    add_background_object(create_rmplant1_1155(184, 1896), 3);
    add_background_object(create_rmplant1_1155(168, 1928), 3);
    add_background_object(create_rmplant1_1155(88, 1920), 3);
    add_background_object(create_rmplant2_1206(56, 1880), 3);
    add_background_object(create_gimmickaxletunnelscrew_1282(688, 2688), 3);
    add_background_object(create_rmbrick4_1141(1192, 2624), 3);
    add_background_object(create_rmbrick4_1141(1192, 2592), 3);
    add_background_object(create_rmbrick4_1141(1192, 2656), 3);
    add_background_object(create_rmbrick4_1141(1192, 2688), 3);
    add_background_object(create_rmbrick3_1147(1216, 2592), 3);
    add_background_object(create_rmbrick3_1147(1216, 2624), 3);
    add_background_object(create_rmbrick4_1141(1256, 2624), 3);
    add_background_object(create_rmbrick4_1141(1256, 2592), 3);
    add_background_object(create_rmbrick3_1147(1344, 2592), 3);
    add_background_object(create_rmbrick3_1147(1344, 2624), 3);
    add_background_object(create_rmbrick3_1147(1344, 2656), 3);
    add_background_object(create_rmbrick2_1124(1216, 2656), 3);
    add_background_object(create_rmbrick2_1124(1280, 2656), 3);
    add_background_object(create_rmbrick4_1141(1536, 1168), 3);
    add_background_object(create_rmbrick4_1141(1536, 1136), 3);
    add_background_object(create_rmbrick4_1141(1536, 1104), 3);
    add_background_object(create_rmbrick4_1141(1536, 1200), 3);
    add_background_object(create_rmbrick3_1147(1560, 1104), 3);
    add_background_object(create_rmbrick3_1147(1560, 1136), 3);
    add_background_object(create_rmbrick3_1147(1560, 1168), 3);
    add_background_object(create_rmbrick3_1147(1560, 1200), 3);
    add_background_object(create_rmbrick3_1147(1512, 1104), 3);
    add_background_object(create_rmbrick3_1147(1512, 1136), 3);
    add_background_object(create_rmbrick3_1147(1512, 1168), 3);
    add_background_object(create_rmbrick1_1137(1384, 1104), 3);
    add_background_object(create_rmbrick4_1141(1360, 1168), 3);
    add_background_object(create_rmbrick4_1141(1360, 1136), 3);
    add_background_object(create_rmbrick4_1141(1360, 1104), 3);
    add_background_object(create_rmplant2_1206(1256, 1088), 3);
    add_background_object(create_rmplant2_1206(1144, 1040), 3);
    add_background_object(create_rmplant2_1206(1032, 1064), 3);
    add_background_object(create_rmplant2_1206(848, 1040), 3);
    add_background_object(create_rmplant1_1155(960, 1080), 3);
    add_background_object(create_rmplant1_1155(1008, 1056), 3);
    add_background_object(create_rmplant1_1155(1312, 1048), 3);
    add_background_object(create_rmplant1_1155(952, 1224), 3);
    add_background_object(create_rmbrick2_1124(1536, 1072), 3);
    add_background_object(create_rmbrick1_1137(1216, 2464), 3);
    add_background_object(create_rmbrick2_1124(1152, 2560), 3);
    add_background_object(create_rmbrick3_1147(1344, 2560), 3);
    add_background_object(create_rmbrick8_1151(1280, 2592), 3);
    add_background_object(create_rmbrick8_1151(1280, 2624), 3);
    add_background_object(create_rmbrick4_1141(2240, 1136), 3);
    add_background_object(create_rmbrick4_1141(2240, 1168), 3);
    add_background_object(create_rmbrick3_1147(2264, 1168), 3);
    add_background_object(create_rmbrick3_1147(2264, 1136), 3);
    add_background_object(create_rmbrick4_1141(2304, 1136), 3);
    add_background_object(create_rmbrick4_1141(2304, 1168), 3);
    add_background_object(create_rmbrick4_1141(2240, 1200), 3);
    add_background_object(create_rmbrick2_1124(2264, 1200), 3);
    add_background_object(create_rmbrick2_1124(2328, 1200), 3);
    add_background_object(create_rmbrick2_1124(2328, 1168), 3);
    add_background_object(create_rmbrick2_1124(2328, 1136), 3);
    add_background_object(create_rmbrick1_1137(2264, 1008), 3);
    add_background_object(create_rmbrick4_1141(2240, 1040), 3);
    add_background_object(create_rmbrick4_1141(2240, 1072), 3);
    add_background_object(create_rmbrick4_1141(2240, 1104), 3);
    add_background_object(create_rmbrick2_1124(0, 384), 3);
    add_background_object(create_rmbrick5_1152(64, 384), 3);
    add_background_object(create_rmbrick2_1124(0, 1472), 3);
    add_background_object(create_rmbrick9_1154(64, 1472), 3);
    add_object(create_levellayer02_1254(448, 448), 3);
    add_background_object(create_rmplant1_1155(472, 416), 4);
    add_background_object(create_separatormasterobjects_389(-176, -32), 5);
    add_background_object(create_separatorplayerobjects_390(-176, 112), 5);
    add_background_object(create_separatorlayerchange_391(-320, -32), 5);
    add_background_object(create_separatorsprings_392(-344, 152), 5);
    add_background_object(create_separatoreffects_393(-544, -32), 5);
    add_background_object(create_separatorwater_394(-593, 352), 5);
    add_background_object(create_separatormonitors_395(-248, -32), 5);
    add_background_object(create_separatorrings_396(-312, 56), 5);
    add_background_object(create_separatorspikes_575(-216, 376), 5);
    add_background_object(create_edgeoverlay_515(2176, 672), 5);
    add_object(create_addtimebonus_397(-288, -72), 5);
    add_object(create_playerskinmillatail_398(-83, 273), 5);
    add_object(create_playerskincarolbike_399(-112, 264), 5);
    add_object(create_playerskinmilla_463(-83, 273), 5);
    add_object(create_playerskincaroltail_461(-112, 273), 5);
    add_object(create_playerskincarol_462(-108, 273), 5);
    add_object(create_playerskinspade_436(-130, 273), 5);
    add_object(create_playercharactersensor_400(-155, 188), 5);
    add_object(create_mastergroupsa_401(-168, -8), 5);
    add_object(create_mastergroupsb_402(-152, -8), 5);
    add_object(create_generalanglechanger75_403(-168, 48), 5);
    add_object(create_playermovementvalues_245(-168, 136), 5);
    add_object(create_playeractionvaluesa_404(-144, 136), 5);
    add_object(create_playeractionvaluesb_405(-144, 144), 5);
    add_object(create_playerothers_128(-120, 136), 5);
    add_object(create_player_406(-123, 213), 5);
    add_object(create_playersensorleft_407(-116, 172), 5);
    add_object(create_playersensorleftbig_408(-107, 173), 5);
    add_object(create_playersensorright_409(-92, 172), 5);
    add_object(create_playersensorrightbig_410(-83, 173), 5);
    add_object(create_playersensortop_411(-116, 188), 5);
    add_object(create_playersensortopbig_412(-107, 189), 5);
    add_object(create_playersensorbottom_413(-92, 188), 5);
    add_object(create_playersensorbottombig_414(-83, 189), 5);
    add_object(create_playersensorslopes_415(-67, 173), 5);
    add_object(create_playersensorplatform_416(-67, 189), 5);
    add_object(create_playersensorleftangle_417(-159, 241), 5);
    add_object(create_playersensorrightangle_418(-151, 241), 5);
    add_object(create_playersensorleftedge_419(-159, 209), 5);
    add_object(create_playersensorrightedge_420(-151, 209), 5);
    add_object(create_layerchangeswitch_421(-312, -8), 5);
    add_object(create_layerchangeto0_422(-296, -8), 5);
    add_object(create_layerchangeto1_423(-280, -8), 5);
    add_object(create_objectpetal_319(-295, 81), 5);
    add_object(create_monitorbroken_348(-248, -16), 5);
    add_object(create_monitorrings_424(-248, 16), 5);
    add_object(create_monitorcrystals_341(-248, 48), 5);
    add_object(create_monitorfireshield_345(-248, 80), 5);
    add_object(create_monitormetalshield_346(-248, 112), 5);
    add_object(create_monitorwatershield_344(-248, 144), 5);
    add_object(create_monitorwoodshield_342(-216, 112), 5);
    add_object(create_monitorearthshield_343(-216, 144), 5);
    add_object(create_monitorinvincibility_425(-248, 176), 5);
    add_object(create_monitoricon_349(-248, -13), 5);
    add_object(create_monitorcrate_426(-248, 208), 5);
    add_object(create_monitor1up_427(-248, 240), 5);
    add_object(create_monitorbomb_582(-248, 272), 5);
    add_object(create_effectsdust01_350(-383, 25), 5);
    add_object(create_hazardspikesup_1188(-208, 392), 5);
    add_object(create_hazardspikesdown_1208(-168, 392), 5);
    add_object(create_hazardspikesleft_1209(-128, 392), 5);
    add_object(create_hazardspikesright_1210(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_gimmickhangingidlesensor_758(713, -400), 5);
    add_object(create_gimmickhangingmovingsensor_1283(849, -464), 5);
    add_object(create_gimmickhangingmovingbar_1284(880, -480), 5);
    add_object(create_generalwater_431(-584, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(2432, 367), 5);
    add_object(create_cameralimitbossleft_438(2256, 248), 5);
    add_object(create_cameralimitbossright_439(2927, 248), 5);
    add_object(create_cameralimitbosstop_440(2432, 72), 5);
    add_object(create_scorevalues_442(-376, -72), 5);
    add_object(create_obj1up_354(-528, 45), 5);
    add_object(create_obj200pts_355(-512, 45), 5);
    add_object(create_obj500pts_443(-488, 45), 5);
    add_object(create_ringsparkle_193(-433, 50), 5);
    add_object(create_sparkle1_317(-433, 103), 5);
    add_object(create_sparkle5_262(-433, 134), 5);
    add_object(create_sparkle2_351(-401, 103), 5);
    add_object(create_sparkle3_352(-369, 103), 5);
    add_object(create_sparkle4_353(-337, 103), 5);
    add_object(create_controllermusic_133(-192, -88), 5);
    add_object(create_stringparser_444(-72, -88), 5);
    add_object(create_bubblenumbers_446(-464, 87), 5);
    add_object(create_mastercamera_447(-136, -8), 5);
    add_object(create_masterlevel_37(-120, -8), 5);
    add_object(create_masterringloss_448(-104, -8), 5);
    add_object(create_thunderspark_356(-400, 40), 5);
    add_object(create_yellowspringupleft_449(-296, 304), 5);
    add_object(create_yellowspringupright_450(-296, 264), 5);
    add_object(create_yellowspringup_451(-296, 184), 5);
    add_object(create_yellowspringright_452(-280, 224), 5);
    add_object(create_yellowspringleft_453(-296, 224), 5);
    add_object(create_yellowspringdown_454(-296, 200), 5);
    add_object(create_redspringupright_455(-336, 264), 5);
    add_object(create_redspringupleft_456(-336, 304), 5);
    add_object(create_redspringup_457(-336, 184), 5);
    add_object(create_redspringright_458(-320, 224), 5);
    add_object(create_redspringleft_459(-336, 224), 5);
    add_object(create_redspringdown_460(-336, 200), 5);
    add_object(create_basementlight_1285(704, 2313), 5);
    add_object(create_objectbike_339(-216, 320), 5);
    add_object(create_playerreflect_464(-72, 232), 5);
    add_object(create_playerdig_465(-56, 242), 5);
    add_object(create_playerskintorquearm_466(-88, 224), 5);
    add_object(create_playerskintorque_467(-68, 273), 5);
    add_object(create_functionmusic_231(-152, -88), 5);
    add_object(create_queuemusic_232(-112, -88), 5);
    add_object(create_recorddata_34(-432, 248), 5);
    add_object(create_guiscoretimerings_470(8, 8), 6);
    add_object(create_guienergy_129(16, 10), 6);
    add_object(create_guitimermilli_377(309, 19), 6);
    add_object(create_guitimermilli2_378(299, 19), 6);
    add_object(create_guitimers_379(283, 19), 6);
    add_object(create_guitimers2_380(273, 19), 6);
    add_object(create_guitimerm_381(257, 19), 6);
    add_object(create_guitimerm2_382(247, 19), 6);
    add_object(create_guirings_127(8, 19), 6);
    add_object(create_guiicon_471(135, 12), 6);
    add_object(create_guipause_472(0, 101), 6);
    add_object(create_guilives_473(164, 19), 6);
    add_object(create_crystal_474(-53, 141), 6);
    add_object(create_guipowercard_475(91, 7), 6);
    add_object(create_guipowercard_475(75, 7), 6);
    add_object(create_guipowercard_475(59, 7), 6);
    add_object(create_guipowercard_475(43, 7), 6);
    add_object(create_guipowercard_475(27, 7), 6);
    add_object(create_guicrystal_126(206, 19), 6);
    add_object(create_guicompass_1286(32, 120), 6);
    add_object(create_guitimer_583(216, 0), 6);
    add_object(create_guiweaponslot_478(392, -32), 6);
    add_object(create_guiweaponslot_478(368, -32), 6);
    add_object(create_guiweaponslot_478(336, -32), 6);
    add_object(create_guiweaponslot_478(312, -32), 6);
    add_object(create_guiweaponslot_478(280, -32), 6);
    add_object(create_guiweaponslot_478(256, -32), 6);
    add_object(create_guiweaponslot_478(224, -32), 6);
    add_object(create_guiweaponslot_478(200, -32), 6);
    add_object(create_timebonustotal_479(-256, -72), 7);
    add_object(create_levelcardfade_480(0, 0), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_levelcardintro1_483(16, -240), 7);
    add_object(create_levelcardintro2_779(0, 248), 7);
    add_object(create_levelcardintro3_778(0, 248), 7);
    add_object(create_levelcardgameover_481(0, 256), 7);
    add_object(create_guilifebasemeter_130(0, 0), 7);
    loop_itm_running = false;
    loop_itm_index = 0;
    loop_sound_kick1_running = false;
    loop_sound_kick1_index = 0;
    loop_sound_kick0_running = false;
    loop_sound_kick0_index = 0;
    loop_sound_kick2_running = false;
    loop_sound_kick2_index = 0;
    loop_sound_idle3_running = false;
    loop_sound_idle3_index = 0;
    loop_sound_idle5_running = false;
    loop_sound_idle5_index = 0;
    loop_sound_idle7_running = false;
    loop_sound_idle7_index = 0;
    loop_spawn_rings_running = false;
    loop_spawn_rings_index = 0;
    loop_player01slopesup_running = false;
    loop_player01slopesup_index = 0;
    loop_iterate_pushables_running = false;
    loop_iterate_pushables_index = 0;
    loop_death_running = false;
    loop_death_index = 0;
    loop_cutscene_end_running = false;
    loop_cutscene_end_index = 0;
    loop_player01slopesdown_running = false;
    loop_player01slopesdown_index = 0;
    loop_player01detectsensoredges_running = false;
    loop_player01detectsensoredges_index = 0;
    loop_sound_stoppush_running = false;
    loop_sound_stoppush_index = 0;
    loop_gui_shiftdown_running = false;
    loop_gui_shiftdown_index = 0;
    loop_rings_ringloss_step_running = false;
    loop_rings_ringloss_step_index = 0;
    loop_return_running = false;
    loop_return_index = 0;
    loop_restart_running = false;
    loop_restart_index = 0;
    loop_woodbomb_running = false;
    loop_woodbomb_index = 0;
    loop_process_call_unlock_music_running = false;
    loop_process_call_unlock_music_index = 0;
    loop_player01detectsensorbottom_running = false;
    loop_player01detectsensorbottom_index = 0;
    loop_monitorsunstuckfromceiling_running = false;
    loop_monitorsunstuckfromceiling_index = 0;
    loop_spawndebris_running = false;
    loop_spawndebris_index = 0;
    loop_process_call_fadeout_music_running = false;
    loop_process_call_fadeout_music_index = 0;
    loop_floorswitch_running = false;
    loop_floorswitch_index = 0;
    loop_sound_help_running = false;
    loop_sound_help_index = 0;
    loop_process_call_reset_music_running = false;
    loop_process_call_reset_music_index = 0;
    loop_petal_loss_running = false;
    loop_petal_loss_index = 0;
    loop_player01_interruption_action_running = false;
    loop_player01_interruption_action_index = 0;
    loop_dig_crystals_running = false;
    loop_dig_crystals_index = 0;
    loop_collect_item_running = false;
    loop_collect_item_index = 0;
    loop_iterate_query_me_stop_running = false;
    loop_iterate_query_me_stop_index = 0;
    loop_relicpanel_running = false;
    loop_relicpanel_index = 0;
    loop_record_inputs_running = false;
    loop_record_inputs_index = 0;
    loop_reposition_skin_running = false;
    loop_reposition_skin_index = 0;
    loop_water_running = false;
    loop_water_index = 0;
    loop_sound_explode8_running = false;
    loop_sound_explode8_index = 0;
    loop_bs_running = false;
    loop_bs_index = 0;
    loop_earthflyer_running = false;
    loop_earthflyer_index = 0;
    loop_sound_pounce_running = false;
    loop_sound_pounce_index = 0;
    loop_process_call_fadein_music_running = false;
    loop_process_call_fadein_music_index = 0;
    loop_process_call_lock_music_running = false;
    loop_process_call_lock_music_index = 0;
    loop_process_call_unqueue_music_running = false;
    loop_process_call_unqueue_music_index = 0;
    loop_sound_hurt2_running = false;
    loop_sound_hurt2_index = 0;
    loop_fireball_launcher_running = false;
    loop_fireball_launcher_index = 0;
    loop_sound_hurt3_running = false;
    loop_sound_hurt3_index = 0;
    loop_player01detectsensortop_running = false;
    loop_player01detectsensortop_index = 0;
    loop_sound_explode1_running = false;
    loop_sound_explode1_index = 0;
    loop_ammo_running = false;
    loop_ammo_index = 0;
    loop_sound_hurt1_running = false;
    loop_sound_hurt1_index = 0;
    loop_process_call_play_music_running = false;
    loop_process_call_play_music_index = 0;
    loop_stop_voices_running = false;
    loop_stop_voices_index = 0;
    loop_pot_running = false;
    loop_pot_index = 0;
    loop_sound_jump_running = false;
    loop_sound_jump_index = 0;
    loop_cp_running = false;
    loop_cp_index = 0;
    loop_player01detectcharactersensor_running = false;
    loop_player01detectcharactersensor_index = 0;
    loop_player01detectangle_running = false;
    loop_player01detectangle_index = 0;
    loop_sound_explode3_running = false;
    loop_sound_explode3_index = 0;
    loop_sound_explode2_running = false;
    loop_sound_explode2_index = 0;
    loop_import_deadzones_running = false;
    loop_import_deadzones_index = 0;
    loop_sound_explode0_running = false;
    loop_sound_explode0_index = 0;
    loop_sound_explode7_running = false;
    loop_sound_explode7_index = 0;
    loop_sound_explode6_running = false;
    loop_sound_explode6_index = 0;
    loop_sound_explode5_running = false;
    loop_sound_explode5_index = 0;
    loop_sound_explode4_running = false;
    loop_sound_explode4_index = 0;
    loop_sound_die_running = false;
    loop_sound_die_index = 0;
    loop_player01allsensors_running = false;
    loop_player01allsensors_index = 0;
    loop_sound_cantmoveit_running = false;
    loop_sound_cantmoveit_index = 0;
    loop_create_links_1_running = false;
    loop_create_links_1_index = 0;
    loop_player01detectsensormain_running = false;
    loop_player01detectsensormain_index = 0;
    loop_sound_attack1_running = false;
    loop_sound_attack1_index = 0;
    loop_sound_attack0_running = false;
    loop_sound_attack0_index = 0;
    loop_sound_attack3_running = false;
    loop_sound_attack3_index = 0;
    loop_sound_attack2_running = false;
    loop_sound_attack2_index = 0;
    loop_link_objects_1_running = false;
    loop_link_objects_1_index = 0;
    loop_rings_ringloss_running = false;
    loop_rings_ringloss_index = 0;
    loop_play_music_0_running = false;
    loop_play_music_0_index = 0;
    loop_play_music_1_running = false;
    loop_play_music_1_index = 0;
    loop_play_music_2_running = false;
    loop_play_music_2_index = 0;
    loop_play_music_3_running = false;
    loop_play_music_3_index = 0;
    loop_play_music_4_running = false;
    loop_play_music_4_index = 0;
    loop_play_music_5_running = false;
    loop_play_music_5_index = 0;
    loop_play_music_6_running = false;
    loop_play_music_6_index = 0;
    loop_play_music_7_running = false;
    loop_play_music_7_index = 0;
    loop_play_music_8_running = false;
    loop_play_music_8_index = 0;
    loop_process_call_me_running = false;
    loop_process_call_me_index = 0;
    loop_player01detectsensorangles_running = false;
    loop_player01detectsensorangles_index = 0;
    loop_iterate_query_me_reset_running = false;
    loop_iterate_query_me_reset_index = 0;
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
    loop_player01_interruption_control_running = false;
    loop_player01_interruption_control_index = 0;
    loop_color_dots_running = false;
    loop_color_dots_index = 0;
    loop_player01up_running = false;
    loop_player01up_index = 0;
    loop_process_call_resume_music_running = false;
    loop_process_call_resume_music_index = 0;
    loop_sound_dig2_running = false;
    loop_sound_dig2_index = 0;
    loop_sound_dig3_running = false;
    loop_sound_dig3_index = 0;
    loop_sound_dig0_running = false;
    loop_sound_dig0_index = 0;
    loop_sound_dig1_running = false;
    loop_sound_dig1_index = 0;
    loop_spawn_crystals_running = false;
    loop_spawn_crystals_index = 0;
    loop_player01detectsensorslope_running = false;
    loop_player01detectsensorslope_index = 0;
    loop_start_player_running = false;
    loop_start_player_index = 0;
    loop_cutscene_start_running = false;
    loop_cutscene_start_index = 0;
    loop_player01down_running = false;
    loop_player01down_index = 0;
    loop_camera_mode2_running = false;
    loop_camera_mode2_index = 0;
    loop_camera_mode1_running = false;
    loop_camera_mode1_index = 0;
    loop_camera_mode0_running = false;
    loop_camera_mode0_index = 0;
    loop_toolsanglecalculator_running = false;
    loop_toolsanglecalculator_index = 0;
    loop_sound_cyclone0_running = false;
    loop_sound_cyclone0_index = 0;
    loop_monitorsunstuckfromground_running = false;
    loop_monitorsunstuckfromground_index = 0;
    loop_player01detectsensorleft_running = false;
    loop_player01detectsensorleft_index = 0;
    loop_action_land_running = false;
    loop_action_land_index = 0;
    loop_check_death_running = false;
    loop_check_death_index = 0;
    loop_plaftorms_updateposition_running = false;
    loop_plaftorms_updateposition_index = 0;
    loop_shift_query_me_running = false;
    loop_shift_query_me_index = 0;
    loop_extralife_floor_running = false;
    loop_extralife_floor_index = 0;
    loop_stop_player_running = false;
    loop_stop_player_index = 0;
    loop_gui_shiftup_running = false;
    loop_gui_shiftup_index = 0;
    loop_player01wallcollision_running = false;
    loop_player01wallcollision_index = 0;
    loop_rings_ringloss_creation_running = false;
    loop_rings_ringloss_creation_index = 0;
    loop_sound_uppercut3_running = false;
    loop_sound_uppercut3_index = 0;
    loop_sound_uppercut1_running = false;
    loop_sound_uppercut1_index = 0;
    loop_sound_uppercut0_running = false;
    loop_sound_uppercut0_index = 0;
    loop_sound_go0_running = false;
    loop_sound_go0_index = 0;
    loop_weapon_running = false;
    loop_weapon_index = 0;
    loop_player01detectsensorright_running = false;
    loop_player01detectsensorright_index = 0;
    loop_process_call_stop_music_running = false;
    loop_process_call_stop_music_index = 0;
    static DynamicLoops frame_loops;
    loops = &frame_loops;
    static bool loops_initialized = false;
    if (!loops_initialized) {
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_25, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_25, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_25, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_25, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_25, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_25, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_25, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_25, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_25, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_25, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_25, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_25, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_25, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_25, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_25, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_25, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_25, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_25, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_25, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_25, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_25, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_25, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_25, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_25, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_25, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_25, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_25, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_25, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_25, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_25, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_25, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_25, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_25, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_25, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_25, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_25, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_25, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_25, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_25, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_25, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_25, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_25, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_25, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_25, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_25, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_1032_13 = loop_count;
    not_always_1138_13 = loop_count;
    not_always_44_13 = loop_count;
    not_always_1663_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_97_0 = loop_count;
    not_always_840_13 = loop_count;
    not_always_453_13 = loop_count;
    once_condition_56_13 = false;
    not_always_1698_25 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_830_13 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1942_16 = loop_count;
    once_condition_1939_16 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_13_25 = loop_count;
    not_always_1015_13 = loop_count;
    once_condition_36_13 = false;
    not_always_1770_25 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_68_13 = loop_count;
    not_always_1139_13 = loop_count;
    not_always_1545_20 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1644_25 = loop_count;
    not_always_1533_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_597_13 = loop_count;
    once_condition_568_13 = false;
    not_always_167_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_spawn_1 = true;
    not_always_1141_13 = loop_count;
    not_always_1140_13 = loop_count;
    not_always_43_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_1562_13 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_565_13 = loop_count;
    not_always_1502_13 = loop_count;
    not_always_100_0 = loop_count;
    not_always_1682_13 = loop_count;
    once_condition_1776_25 = false;
    once_condition_54_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1548_20 = loop_count;
    not_always_1943_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_1536_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_120_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_96_0 = loop_count;
    not_always_1683_13 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_1367_13 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1216_13 = loop_count;
    not_always_46_13 = loop_count;
    not_always_1751_25 = loop_count;
    not_always_1546_20 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1570_13 = loop_count;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_1641_13 = loop_count;
    once_condition_1775_25 = false;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_101_0 = loop_count;
    not_always_1407_13 = loop_count;
    not_always_1549_20 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1 = true;
    not_always_65_0 = loop_count;
    not_always_1560_13 = loop_count;
    not_always_1559_13 = loop_count;
    once_condition_238_13 = false;
    once_condition_64_13 = false;
    not_always_1567_13 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_1519_21 = loop_count;
    not_always_63_0 = loop_count;
    not_always_1676_25 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1529_22 = loop_count;
    not_always_841_13 = loop_count;
    not_always_1522_25 = loop_count;
    not_always_12_25 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_1644_13 = loop_count;
    not_always_1594_25 = loop_count;
    not_always_1530_22 = loop_count;
    not_always_175_8 = loop_count;
    not_always_633_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_920_13 = loop_count;
    not_always_1537_13 = loop_count;
    not_always_1534_13 = loop_count;
    not_always_1685_25 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_689_13 = loop_count;
    not_always_57_13 = loop_count;
    not_always_803_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    not_always_39_13 = loop_count;
    not_always_177_8 = loop_count;
    group_sound_events_lilac_1 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    once_condition_37_13 = false;
    group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_activate_1 = false;
    not_always_1158_13 = loop_count;
    group_mac_controls_1 = false;
    not_always_1568_13 = loop_count;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_1532_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    once_condition_548_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_234_13 = loop_count;
    not_always_823_13 = loop_count;
    not_always_1569_13 = loop_count;
    not_always_1527_22 = loop_count;
    not_always_424_13 = loop_count;
    once_condition_1704_25 = false;
    not_always_64_0 = loop_count;
    not_always_549_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    not_always_1523_25 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    group_pause_1 = false;
    not_always_41_13 = loop_count;
    not_always_569_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_933_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_explode_1 = false;
    not_always_758_13 = loop_count;
    not_always_1677_25 = loop_count;
    not_always_1561_13 = loop_count;
    once_condition_242_14 = false;
    not_always_70_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    not_always_235_13 = loop_count;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    once_condition_63_13 = false;
    not_always_564_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    not_always_507_13 = loop_count;
    not_always_1640_13 = loop_count;
    once_condition_62_0 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1143_13 = loop_count;
    not_always_612_13 = loop_count;
    group_main_engine_level_specific_methods_frame_transition_1 = false;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_139_0 = loop_count;
    once_condition_137_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    not_always_1505_13 = loop_count;
    once_condition_48_13 = false;
    not_always_550_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1144_13 = loop_count;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_311_13 = loop_count;
    not_always_1142_13 = loop_count;
    not_always_1547_20 = loop_count;
    not_always_236_13 = loop_count;
    not_always_1663_25 = loop_count;
    group_debug_mode_1 = false;
    not_always_94_0 = loop_count;
    not_always_829_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_532_13 = loop_count;
    not_always_149_0 = loop_count;
    once_condition_50_13 = false;
    group_main_engine_level_specific_methods_bosses_miniboss_golem_1 = true;
    not_always_129_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_176_8 = loop_count;
    once_condition_55_13 = false;
    once_condition_35_13 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    every_834_13 = 0.0f;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    not_always_759_13 = loop_count;
    not_always_178_8 = loop_count;
}
void Frames::event_func_6015()
{
    // event 1598_26
    {
        if (!(group_main_engine_1)) goto event_1598_26_end;
        levelhandcar_1431_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1431_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!levelhandcar_1431_instances.has_selection()) goto event_1598_26_end;
        levelhandcarfloor1_1433_instances.clear_selection();
        for (ObjectIterator it(levelhandcarfloor1_1433_instances); !it.end(); ++it) {
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!levelhandcarfloor1_1433_instances.has_selection()) goto event_1598_26_end;
        if (!check_not_overlap(levelhandcarfloor1_1433_instances, qualifier_7)) goto event_1598_26_end;
        for (ObjectIterator it(levelhandcarfloor1_1433_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
        }
    }
    event_1598_26_end: ;
}
void Frames::event_func_6016()
{
    // event 1599_26
    {
        if (!(group_main_engine_1)) goto event_1599_26_end;
        levelhandcar_1431_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1431_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!levelhandcar_1431_instances.has_selection()) goto event_1599_26_end;
        levelhandcarfloor2_1434_instances.clear_selection();
        for (ObjectIterator it(levelhandcarfloor2_1434_instances); !it.end(); ++it) {
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!levelhandcarfloor2_1434_instances.has_selection()) goto event_1599_26_end;
        if (!check_not_overlap(levelhandcarfloor2_1434_instances, qualifier_7)) goto event_1599_26_end;
        for (ObjectIterator it(levelhandcarfloor2_1434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
        }
    }
    event_1599_26_end: ;
}
void Frames::event_func_6017()
{
    // event 1600_26
    {
        if (!(group_main_engine_1)) goto event_1600_26_end;
        levelhandcar_1431_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1431_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!levelhandcar_1431_instances.has_selection()) goto event_1600_26_end;
        levelhandcarfloor1_1433_instances.clear_selection();
        for (ObjectIterator it(levelhandcarfloor1_1433_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!levelhandcarfloor1_1433_instances.has_selection()) goto event_1600_26_end;
        for (ObjectIterator it(levelhandcarfloor1_1433_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1600_26_end: ;
}
void Frames::event_func_6018()
{
    // event 1601_26
    {
        if (!(group_main_engine_1)) goto event_1601_26_end;
        levelhandcar_1431_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1431_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!levelhandcar_1431_instances.has_selection()) goto event_1601_26_end;
        levelhandcarfloor1_1433_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(levelhandcarfloor1_1433_instances, qualifier_7)) goto event_1601_26_end;
        for (ObjectIterator it(levelhandcarfloor1_1433_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1601_26_end: ;
}
void Frames::event_func_6019()
{
    // event 1602_26
    {
        if (!(group_main_engine_1)) goto event_1602_26_end;
        levelhandcar_1431_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1431_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!levelhandcar_1431_instances.has_selection()) goto event_1602_26_end;
        levelhandcarfloor2_1434_instances.clear_selection();
        for (ObjectIterator it(levelhandcarfloor2_1434_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!levelhandcarfloor2_1434_instances.has_selection()) goto event_1602_26_end;
        for (ObjectIterator it(levelhandcarfloor2_1434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1602_26_end: ;
}
void Frames::event_func_6020()
{
    // event 1603_26
    {
        if (!(group_main_engine_1)) goto event_1603_26_end;
        levelhandcar_1431_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1431_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!levelhandcar_1431_instances.has_selection()) goto event_1603_26_end;
        levelhandcarfloor2_1434_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(levelhandcarfloor2_1434_instances, qualifier_7)) goto event_1603_26_end;
        for (ObjectIterator it(levelhandcarfloor2_1434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1603_26_end: ;
}
void Frames::event_func_6021()
{
    // event 1604_26
    {
        if (!(group_main_engine_1)) goto event_1604_26_end;
        levelhandcar_1431_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1431_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!levelhandcar_1431_instances.has_selection()) goto event_1604_26_end;
        levelhandcarfloor1_1433_instances.clear_selection();
        for (ObjectIterator it(levelhandcarfloor1_1433_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (0))) { it.deselect(); continue; }
        }
        if (!levelhandcarfloor1_1433_instances.has_selection()) goto event_1604_26_end;
        for (ObjectIterator it(levelhandcarfloor1_1433_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1604_26_end: ;
}
void Frames::event_func_6022()
{
    // event 1605_26
    {
        if (!(group_main_engine_1)) goto event_1605_26_end;
        levelhandcar_1431_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1431_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!levelhandcar_1431_instances.has_selection()) goto event_1605_26_end;
        levelhandcarfloor2_1434_instances.clear_selection();
        for (ObjectIterator it(levelhandcarfloor2_1434_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (0))) { it.deselect(); continue; }
        }
        if (!levelhandcarfloor2_1434_instances.has_selection()) goto event_1605_26_end;
        for (ObjectIterator it(levelhandcarfloor2_1434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1605_26_end: ;
}
