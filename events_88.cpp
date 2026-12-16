#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_7342()
{
    // event 1798_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1798_29_end;
        minibossbulldozer_1734_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (90))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-200)) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1734_instances.has_selection()) goto event_1798_29_end;
        media.stop_sample(SOUND_ROTATEBIG_165);
        media.play_id(SOUND_ROTATEBIG_STOP_166, -1, 1);
    }
    event_1798_29_end: ;
}
void Frames::event_func_7343()
{
    // event 1799_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1799_29_end;
        minibossbulldozer_1734_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (90))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1734_instances.has_selection()) goto event_1799_29_end;
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
            ((Active*)*it)->alterables->values.set(10, 1);
        }
    }
    event_1799_29_end: ;
}
void Frames::event_func_7344()
{
    // event 1800_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1800_29_end;
        minibossbulldozer_1734_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1734_instances.has_selection()) goto event_1800_29_end;
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    event_1800_29_end: ;
}
void Frames::event_func_7345()
{
    // event 1801_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1801_29_end;
        minibossbulldozer_1734_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (50))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1734_instances.has_selection()) goto event_1801_29_end;
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
        FrameObject * single_instance_1801_29_0; single_instance_1801_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossbulldozer_1734_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibossboomerang_1638(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + -6), parent->layer);
                if (single_instance_1801_29_0 == NULL)
                    single_instance_1801_29_0 = new_obj;
            }
        }
        if (single_instance_1801_29_0 == NULL) {
            single_instance_1801_29_0 = add_object(create_minibossboomerang_1638(0, 0), 0);
            single_instance_1801_29_0->destroy();
        }
        ((Active*)((Active*)single_instance_1801_29_0))->alterables->values.set(0, ((Active*)single_instance_1801_29_0)->get_x());
        ((Active*)((Active*)single_instance_1801_29_0))->alterables->values.set(1, ((Active*)get_single(minibossbulldozer_1734_instances, default_active_instance))->alterables->values.get(4)*6);
        ((Active*)((Active*)single_instance_1801_29_0))->alterables->values.set(2, 100);
        ((Active*)((Active*)single_instance_1801_29_0))->alterables->values.set(3, ((Active*)get_single(minibossbulldozer_1734_instances, default_active_instance))->alterables->values.get(4)*6);
        ((Active*)single_instance_1801_29_0)->move_back(((Active*)get_single(minibossbulldozer_1734_instances)));
        
        media.play_id(SOUND_COMMON_BLASTER1_28, -1, 1);
        ((Active*)((Active*)single_instance_1801_29_0))->set_x(((Active*)get_single(minibossbulldozer_1734_instances, default_active_instance))->get_x()+((Active*)get_single(minibossbulldozer_1734_instances, default_active_instance))->alterables->values.get(4)*30);
    }
    event_1801_29_end: ;
}
void Frames::event_func_7346()
{
    // event 1802_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1802_29_end;
        minibossbulldozer_1734_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) >= (140))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1734_instances.has_selection()) goto event_1802_29_end;
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    event_1802_29_end: ;
}
void Frames::event_func_7347()
{
    // event 1803_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1803_29_end;
        minibossbulldozer_1734_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) >= (160))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1734_instances.has_selection()) goto event_1803_29_end;
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 3);
            ((Active*)*it)->alterables->values.set(11, 0);
        }
    }
    event_1803_29_end: ;
}
void Frames::event_func_7348()
{
    // event 1804_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1804_29_end;
        minibossbulldozer_1734_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1734_instances.has_selection()) goto event_1804_29_end;
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-8, 0));
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(13, 1);
        }
    }
    event_1804_29_end: ;
}
void Frames::event_func_7349()
{
    // event 1805_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1805_29_end;
        minibossbulldozer_1734_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1734_instances.has_selection()) goto event_1805_29_end;
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(25, 5);
    }
    event_1805_29_end: ;
}
void Frames::event_func_7350()
{
    // event 1806_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1806_29_end;
        minibossbulldozer_1734_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1734_instances.has_selection()) goto event_1806_29_end;
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
    }
    event_1806_29_end: ;
}
void Frames::event_func_7351()
{
    // event 1807_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1807_29_end;
        minibossbulldozer_1734_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) >= (30))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1734_instances.has_selection()) goto event_1807_29_end;
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(13, 0);
        }
    }
    event_1807_29_end: ;
}
void Frames::event_func_7352()
{
    // event 1808_29
    bool or_result_1808_29 = false;
    bool or_temp_result_1808_29_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto or_event_1808_29_0_end;
        minibossbulldozer_1734_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-300)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1734_instances.has_selection()) goto or_event_1808_29_0_end;
        or_result_1808_29 = true;
        or_temp_result_1808_29_0 = true;
    }
    or_event_1808_29_0_end: ;
    minibossbulldozer_1734_instances.clear_saved_selection();
    if (or_temp_result_1808_29_0) {
        minibossbulldozer_1734_instances.save_selection();
    }
    // event 1808_29
    bool or_temp_result_1808_29_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto or_event_1808_29_1_end;
        minibossbulldozer_1734_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-300)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1734_instances.has_selection()) goto or_event_1808_29_1_end;
        or_result_1808_29 = true;
        or_temp_result_1808_29_1 = true;
        or_event_1808_29_1_end: ;
        if (or_temp_result_1808_29_1) {
            minibossbulldozer_1734_instances.save_selection();
        }
        if (!or_result_1808_29) goto or_final_or_event_1808_29_1_end;
        minibossbulldozer_1734_instances.empty_selection();
        if (or_temp_result_1808_29_0 || or_temp_result_1808_29_1) {
            minibossbulldozer_1734_instances.restore_selection();
        }
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(8));
            ((Active*)*it)->alterables->values.add(8, ((Active*)*it)->alterables->values.get(6));
        }
    }
    or_final_or_event_1808_29_1_end: ;
}
void Frames::event_func_7353()
{
    // event 1809_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1809_29_end;
        minibossbulldozer_1734_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-300)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) < (6))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1734_instances.has_selection()) goto event_1809_29_end;
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->alterables->values.get(7)+((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->force_frame((((Active*)*it)->alterables->values.get(7)%MathHelper()%12)/MathHelper()/3);
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(5)-((Active*)*it)->alterables->values.get(6)*2);
        }
    }
    event_1809_29_end: ;
}
void Frames::event_func_7354()
{
    // event 1810_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1810_29_end;
        minibossbulldozer_1734_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-200)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1734_instances.has_selection()) goto event_1810_29_end;
        if (!((global_values->get_int(3)%MathHelper()%10) == (1))) goto event_1810_29_end;
        FrameObject * single_instance_1810_29_0; single_instance_1810_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossbulldozer_1734_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_350(parent->x + 0, parent->y + -78), parent->layer);
                if (single_instance_1810_29_0 == NULL)
                    single_instance_1810_29_0 = new_obj;
            }
        }
        if (single_instance_1810_29_0 == NULL) {
            single_instance_1810_29_0 = add_object(create_effectsdust01_350(0, 0), 0);
            single_instance_1810_29_0->destroy();
        }
        ((Active*)((Active*)single_instance_1810_29_0))->set_direction(((Active*)get_single(minibossbulldozer_1734_instances, default_active_instance))->get_direction()+16);
        ((Active*)((Active*)single_instance_1810_29_0))->set_x(((Active*)get_single(minibossbulldozer_1734_instances, default_active_instance))->get_x()-40*((Active*)get_single(minibossbulldozer_1734_instances, default_active_instance))->alterables->values.get(4));
        ((Active*)single_instance_1810_29_0)->move_back(((Active*)get_single(minibossbulldozer_1734_instances)));
        ((Active*)((Active*)single_instance_1810_29_0))->get_movement()->set_speed(10);
    }
    event_1810_29_end: ;
}
void Frames::event_func_7355()
{
    // event 1811_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1811_29_end;
        ((Active*)get_instance(minibossbulldozerarm_1787_instances))->alterables->values.set(0, ((Active*)get_instance(minibossbulldozer_1734_instances, default_active_instance))->alterables->values.get(3)*((Active*)get_instance(minibossbulldozer_1734_instances, default_active_instance))->alterables->values.get(4));
        {
            FrameObject * parent = ((Active*)get_instance(minibossbulldozer_1734_instances));
            if (parent == NULL) goto pos_end_1811_29_0;
            ((Active*)get_instance(minibossbulldozerarm_1787_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1811_29_0: ;
        }
        ((Active*)get_instance(minibossbulldozerarm_1787_instances))->set_angle(((Active*)get_instance(minibossbulldozerarm_1787_instances))->alterables->values.get(0), 0);
        ((Active*)get_instance(minibossbulldozerclaw_1790_instances))->alterables->values.set(0, ((Active*)get_instance(minibossbulldozer_1734_instances, default_active_instance))->alterables->values.get(3)*((Active*)get_instance(minibossbulldozer_1734_instances, default_active_instance))->alterables->values.get(4));
        {
            FrameObject * parent = ((Active*)get_instance(minibossbulldozer_1734_instances));
            if (parent == NULL) goto pos_end_1811_29_1;
            ((Active*)get_instance(minibossbulldozerclaw_1790_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1811_29_1: ;
        }
        ((Active*)get_instance(minibossbulldozerclaw_1790_instances))->set_angle(((Active*)get_instance(minibossbulldozerclaw_1790_instances))->alterables->values.get(0), 0);
        ((Active*)get_instance(minibossbulldozerwheel1_1788_instances))->alterables->values.set(0, ((Active*)get_instance(minibossbulldozer_1734_instances, default_active_instance))->get_x()-38*((Active*)get_instance(minibossbulldozer_1734_instances, default_active_instance))->alterables->values.get(4));
        ((Active*)get_instance(minibossbulldozerwheel1_1788_instances))->alterables->values.set(1, ((Active*)get_instance(minibossbulldozer_1734_instances, default_active_instance))->get_y());
        ((Active*)get_instance(minibossbulldozerwheel1_1788_instances))->set_angle(((Active*)get_instance(minibossbulldozer_1734_instances, default_active_instance))->alterables->values.get(5), 0);
        ((Active*)get_instance(minibossbulldozerwheel2_1789_instances))->alterables->values.set(0, ((Active*)get_instance(minibossbulldozer_1734_instances, default_active_instance))->get_x()+43*((Active*)get_instance(minibossbulldozer_1734_instances, default_active_instance))->alterables->values.get(4));
        ((Active*)get_instance(minibossbulldozerwheel2_1789_instances))->alterables->values.set(1, ((Active*)get_instance(minibossbulldozer_1734_instances, default_active_instance))->get_y()+4);
        ((Active*)get_instance(minibossbulldozerwheel2_1789_instances))->set_angle(((Active*)get_instance(minibossbulldozer_1734_instances, default_active_instance))->alterables->values.get(5), 0);
        ((Active*)get_instance(minibossbulldozerarm_1787_instances))->set_direction(((Active*)get_instance(minibossbulldozer_1734_instances, default_active_instance))->get_direction());
        ((Active*)get_instance(minibossbulldozerclaw_1790_instances))->set_direction(((Active*)get_instance(minibossbulldozer_1734_instances, default_active_instance))->get_direction());
        minibossbulldozerdoor_1733_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozerdoor_1733_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(minibossbulldozer_1734_instances, it.current_index));
            if (parent == NULL) goto pos_end_1811_29_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1811_29_2: ;
        }
        for (ObjectIterator it(minibossbulldozerdoor_1733_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(minibossbulldozer_1734_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(minibossbulldozer_1734_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        ((Active*)get_instance(minibossbulldozerclaw_1790_instances))->alterables->values.set(1, ((Active*)get_instance(minibossbulldozer_1734_instances, default_active_instance))->alterables->values.get(13));
        {
            FrameObject * parent = ((Active*)get_instance(minibossbulldozer_1734_instances));
            if (parent == NULL) goto pos_end_1811_29_3;
            ((Active*)get_instance(minibossbulldozerhitbox_1791_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1811_29_3: ;
        }
        ((Active*)get_instance(minibossbulldozerhitbox_1791_instances))->set_direction(((Active*)get_instance(minibossbulldozer_1734_instances, default_active_instance))->get_direction());
        ((Active*)get_instance(minibossbulldozerhitbox_1791_instances))->alterables->values.set(0, ((Active*)get_instance(minibossbulldozer_1734_instances, default_active_instance))->alterables->values.get(6));
        ((Active*)get_instance(minibossbulldozerwheel1_1788_instances))->alterables->values.set(2, ((Active*)get_instance(minibossbulldozer_1734_instances, default_active_instance))->alterables->values.get(9));
        ((Active*)get_instance(minibossbulldozerwheel2_1789_instances))->alterables->values.set(2, ((Active*)get_instance(minibossbulldozer_1734_instances, default_active_instance))->alterables->values.get(9));
        ((Active*)get_instance(minibossbulldozerclaw_1790_instances))->alterables->values.set(2, ((Active*)get_instance(minibossbulldozer_1734_instances, default_active_instance))->alterables->values.get(6));
    }
    event_1811_29_end: ;
}
void Frames::event_func_7356()
{
    // event 1812_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1812_29_end;
        if (!((((Active*)get_instance(minibossbulldozerwheel1_1788_instances))->alterables->values.get(2)) < (6))) goto event_1812_29_end;
        ((Active*)get_instance(minibossbulldozerwheel1_1788_instances))->set_x(((Active*)get_instance(minibossbulldozerwheel1_1788_instances))->alterables->values.get(0));
        ((Active*)get_instance(minibossbulldozerwheel1_1788_instances))->set_y(((Active*)get_instance(minibossbulldozerwheel1_1788_instances))->alterables->values.get(1));
    }
    event_1812_29_end: ;
}
void Frames::event_func_7357()
{
    // event 1813_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1813_29_end;
        if (!((((Active*)get_instance(minibossbulldozerwheel2_1789_instances))->alterables->values.get(2)) < (6))) goto event_1813_29_end;
        ((Active*)get_instance(minibossbulldozerwheel2_1789_instances))->set_x(((Active*)get_instance(minibossbulldozerwheel2_1789_instances))->alterables->values.get(0));
        ((Active*)get_instance(minibossbulldozerwheel2_1789_instances))->set_y(((Active*)get_instance(minibossbulldozerwheel2_1789_instances))->alterables->values.get(1));
    }
    event_1813_29_end: ;
}
void Frames::event_func_7358()
{
    // event 1814_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1814_29_end;
        minibossbulldozerclaw_1790_instances.clear_selection();
        if (!check_not_overlap(minibossbulldozerclaw_1790_instances, player_406_instances)) goto event_1814_29_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_1814_29_end;
        ((Active*)get_instance(minibossbulldozerclaw_1790_instances))->alterables->flags.disable(0);
    }
    event_1814_29_end: ;
}
void Frames::event_func_7359()
{
    // event 1815_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1815_29_end;
        if (!((((Active*)get_instance(minibossbulldozerclaw_1790_instances))->alterables->values.get(0)) > (1))) goto event_1815_29_end;
        ((Active*)get_instance(minibossbulldozerclaw_1790_instances))->alterables->flags.enable(0);
    }
    event_1815_29_end: ;
}
void Frames::event_func_7360()
{
    // event 1816_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1816_29_end;
        if (!((((Active*)get_instance(minibossbulldozerclaw_1790_instances))->alterables->values.get(0)) < (-1))) goto event_1816_29_end;
        ((Active*)get_instance(minibossbulldozerclaw_1790_instances))->alterables->flags.enable(0);
    }
    event_1816_29_end: ;
}
void Frames::event_func_7361()
{
    // event 1817_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1817_29_end;
        minibossbulldozerdoor_1733_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozerdoor_1733_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(8))) { it.deselect(); continue; }
        }
        if (!minibossbulldozerdoor_1733_instances.has_selection()) goto event_1817_29_end;
        for (ObjectIterator it(minibossbulldozerdoor_1733_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->flags.enable(5);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->alterables->values.set(0, 1);
            ((Active*)*it)->force_frame(5);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1817_29_end: ;
}
void Frames::event_func_7362()
{
    // event 1818_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1818_29_end;
        minibossbulldozerdoor_1733_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozerdoor_1733_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(8)) { it.deselect(); continue; }
        }
        if (!minibossbulldozerdoor_1733_instances.has_selection()) goto event_1818_29_end;
        for (ObjectIterator it(minibossbulldozerdoor_1733_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->flags.enable(5);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->alterables->values.set(0, 1);
        }
    }
    event_1818_29_end: ;
}
void Frames::event_func_7363()
{
    // event 1819_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1819_29_end;
        minibossbulldozerdoor_1733_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozerdoor_1733_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (140))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!minibossbulldozerdoor_1733_instances.has_selection()) goto event_1819_29_end;
        for (ObjectIterator it(minibossbulldozerdoor_1733_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_1819_29_end: ;
}
void Frames::event_func_7364()
{
    // event 1820_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1820_29_end;
        minibossbulldozerdoor_1733_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozerdoor_1733_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (140))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!minibossbulldozerdoor_1733_instances.has_selection()) goto event_1820_29_end;
        for (ObjectIterator it(minibossbulldozerdoor_1733_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1820_29_end: ;
}
void Frames::event_func_7365()
{
    // event 1821_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1821_29_end;
        minibossbulldozerdoor_1733_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozerdoor_1733_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 7)) { it.deselect(); continue; }
        }
        if (!minibossbulldozerdoor_1733_instances.has_selection()) goto event_1821_29_end;
        for (ObjectIterator it(minibossbulldozerdoor_1733_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1821_29_end: ;
}
void Frames::event_func_7366()
{
    // event 1822_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1822_29_end;
        minibossbulldozerdoor_1733_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozerdoor_1733_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!minibossbulldozerdoor_1733_instances.has_selection()) goto event_1822_29_end;
        for (ObjectIterator it(minibossbulldozerdoor_1733_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1822_29_end: ;
}
void Frames::event_func_7367()
{
    // event 1823_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1823_29_end;
        minibossbulldozerdoor_1733_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozerdoor_1733_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!minibossbulldozerdoor_1733_instances.has_selection()) goto event_1823_29_end;
        for (ObjectIterator it(minibossbulldozerdoor_1733_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1823_29_end: ;
}
void Frames::event_func_7368()
{
    // event 1824_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1824_29_end;
        minibossbulldozerdoor_1733_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozerdoor_1733_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
        }
        if (!minibossbulldozerdoor_1733_instances.has_selection()) goto event_1824_29_end;
        for (ObjectIterator it(minibossbulldozerdoor_1733_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1824_29_end: ;
}
void Frames::event_func_7369()
{
    // event 1825_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1825_29_end;
        minibossboomerang_1638_instances.clear_selection();
        for (ObjectIterator it(minibossboomerang_1638_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(2, get_abs(((Active*)*it)->alterables->values.get(1))*-1);
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+30, 0);
        }
    }
    event_1825_29_end: ;
}
void Frames::event_func_7370()
{
    // event 1826_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1826_29_end;
        minibossboomerang_1638_instances.clear_selection();
        for (ObjectIterator it(minibossboomerang_1638_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!minibossboomerang_1638_instances.has_selection()) goto event_1826_29_end;
        for (ObjectIterator it(minibossboomerang_1638_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)*-2);
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1826_29_end: ;
}
void Frames::event_func_7371()
{
    // event 1827_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1827_29_end;
        minibossboomerang_1638_instances.clear_selection();
        for (ObjectIterator it(minibossboomerang_1638_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (((Active*)get_single(minibossboomerang_1638_instances, default_active_instance))->alterables->values.get(3)))) { it.deselect(); continue; }
        }
        if (!minibossboomerang_1638_instances.has_selection()) goto event_1827_29_end;
        for (ObjectIterator it(minibossboomerang_1638_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.2, ((Active*)*it)->alterables->values.get(3)));
        }
    }
    event_1827_29_end: ;
}
void Frames::event_func_7372()
{
    // event 1828_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1828_29_end;
        minibossboomerang_1638_instances.clear_selection();
        for (ObjectIterator it(minibossboomerang_1638_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (((Active*)get_single(minibossboomerang_1638_instances, default_active_instance))->alterables->values.get(3)))) { it.deselect(); continue; }
        }
        if (!minibossboomerang_1638_instances.has_selection()) goto event_1828_29_end;
        for (ObjectIterator it(minibossboomerang_1638_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-0.2, ((Active*)*it)->alterables->values.get(3)));
        }
    }
    event_1828_29_end: ;
}
void Frames::event_func_7373()
{
    // event 1829_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1829_29_end;
        minibossboomerang_1638_instances.clear_selection();
        for (ObjectIterator it(minibossboomerang_1638_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!minibossboomerang_1638_instances.has_selection()) goto event_1829_29_end;
        minibossbulldozer_1734_instances.clear_selection();
        if (!check_overlap(minibossboomerang_1638_instances, minibossbulldozer_1734_instances)) goto event_1829_29_end;
        for (ObjectIterator it(minibossboomerang_1638_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(minibossbulldozer_1734_instances, default_active_instance))->get_x()-30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(minibossbulldozer_1734_instances, default_active_instance))->get_x()+30))) { it.deselect(); continue; }
        }
        if (!minibossboomerang_1638_instances.has_selection()) goto event_1829_29_end;
        for (ObjectIterator it(minibossboomerang_1638_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1829_29_end: ;
}
void Frames::event_func_7374()
{
    // event 1832_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1832_29_end;
        minibossboomerang_1638_instances.clear_selection();
        for (ObjectIterator it(minibossboomerang_1638_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!minibossboomerang_1638_instances.has_selection()) goto event_1832_29_end;
        minibossbulldozer_1734_instances.clear_selection();
        if (!check_overlap(minibossboomerang_1638_instances, minibossbulldozer_1734_instances)) goto event_1832_29_end;
        minibossbulldozerdoor_1733_instances.clear_selection();
        if (!check_overlap(minibossboomerang_1638_instances, minibossbulldozerdoor_1733_instances)) goto event_1832_29_end;
        for (ObjectIterator it(minibossbulldozerdoor_1733_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (4))) { it.deselect(); continue; }
        }
        if (!minibossbulldozerdoor_1733_instances.has_selection()) goto event_1832_29_end;
        FrameObject * single_instance_1832_29_0; single_instance_1832_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossboomerang_1638_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1832_29_0 == NULL)
                    single_instance_1832_29_0 = new_obj;
            }
        }
        if (single_instance_1832_29_0 == NULL) {
            single_instance_1832_29_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1832_29_0->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
        for (ObjectIterator it(minibossboomerang_1638_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
            ((Active*)*it)->alterables->values.sub(0, 100);
        }
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, get_max(((Active*)*it)->alterables->values.get(11), 120));
        }
    }
    event_1832_29_end: ;
}
void Frames::event_func_7375()
{
    // event 1833_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1833_29_end;
        minibossboomerang_1638_instances.clear_selection();
        for (ObjectIterator it(minibossboomerang_1638_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!minibossboomerang_1638_instances.has_selection()) goto event_1833_29_end;
        minibossbulldozer_1734_instances.clear_selection();
        if (!check_overlap(minibossboomerang_1638_instances, minibossbulldozer_1734_instances)) goto event_1833_29_end;
        minibossbulldozerdoor_1733_instances.clear_selection();
        if (!check_overlap(minibossboomerang_1638_instances, minibossbulldozerdoor_1733_instances)) goto event_1833_29_end;
        for (ObjectIterator it(minibossbulldozerdoor_1733_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (4))) { it.deselect(); continue; }
        }
        if (!minibossbulldozerdoor_1733_instances.has_selection()) goto event_1833_29_end;
        FrameObject * single_instance_1833_29_0; single_instance_1833_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossboomerang_1638_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1833_29_0 == NULL)
                    single_instance_1833_29_0 = new_obj;
            }
        }
        if (single_instance_1833_29_0 == NULL) {
            single_instance_1833_29_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1833_29_0->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
        for (ObjectIterator it(minibossboomerang_1638_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
            ((Active*)*it)->alterables->values.sub(0, 200);
        }
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, get_max(((Active*)*it)->alterables->values.get(11), 120));
        }
    }
    event_1833_29_end: ;
}
void Frames::event_func_7376()
{
    // event 1834_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1834_29_end;
        minibossbulldozer_1734_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) < (6))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1734_instances.has_selection()) goto event_1834_29_end;
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 6);
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(13, 0);
            ((Active*)*it)->alterables->values.set(12, 0);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1834_29_end: ;
}
void Frames::event_func_7377()
{
    // event 1835_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1835_29_end;
        minibossbulldozer_1734_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (6))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1734_instances.has_selection()) goto event_1835_29_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1835_29_end;
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1835_29_0; single_instance_1835_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossbulldozer_1734_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1835_29_0 == NULL)
                    single_instance_1835_29_0 = new_obj;
            }
        }
        if (single_instance_1835_29_0 == NULL) {
            single_instance_1835_29_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1835_29_0->destroy();
        }
        ((Active*)((Active*)single_instance_1835_29_0))->set_x(((Active*)single_instance_1835_29_0)->get_x()-20+randrange_event(41)+((Active*)get_single(minibossbulldozer_1734_instances, default_active_instance))->alterables->values.get(4)*40);
        ((Active*)((Active*)single_instance_1835_29_0))->set_y(((Active*)single_instance_1835_29_0)->get_y()-20+randrange_event(41));
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
    }
    event_1835_29_end: ;
}
void Frames::event_func_7378()
{
    // event 1836_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1836_29_end;
        minibossbulldozer_1734_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) >= (15))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1734_instances.has_selection()) goto event_1836_29_end;
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 7);
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->alterables->values.get(4)*-6);
            ((Active*)*it)->alterables->values.set(16, -10);
            ((Active*)*it)->alterables->values.set(14, ((Active*)*it)->get_y());
        }
        FrameObject * single_instance_1836_29_0; single_instance_1836_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossbulldozer_1734_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibossbulldozerdebris_1639(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1836_29_0 == NULL)
                    single_instance_1836_29_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1836_29_0 == NULL) {
            single_instance_1836_29_0 = add_object(create_minibossbulldozerdebris_1639(0, 0), 0);
            single_instance_1836_29_0->destroy();
        }
        FrameObject * single_instance_1836_29_1; single_instance_1836_29_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossbulldozer_1734_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_349(parent->x + 0, parent->y + -24), parent->layer);
                if (single_instance_1836_29_1 == NULL)
                    single_instance_1836_29_1 = new_obj;
            }
        }
        if (single_instance_1836_29_1 == NULL) {
            single_instance_1836_29_1 = add_object(create_monitoricon_349(0, 0), 0);
            single_instance_1836_29_1->destroy();
        }
        ((Active*)((Active*)single_instance_1836_29_1))->force_frame(9);
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 6);
        }
        ((Active*)((Active*)single_instance_1836_29_0))->move_back();
        ((Active*)((Active*)single_instance_1836_29_1))->set_x(((Active*)get_single(minibossbulldozer_1734_instances, default_active_instance))->get_x()+((Active*)get_single(minibossbulldozer_1734_instances, default_active_instance))->alterables->values.get(4)*20);
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(15, -3);
        }
        objectcrystal_296_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(minibossbulldozer_1734_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 30, parent->y + -50), parent->layer);
                objectcrystal_296_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + -30, parent->y + -50), parent->layer);
                objectcrystal_296_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 20, parent->y + -40), parent->layer);
                objectcrystal_296_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + -20, parent->y + -40), parent->layer);
                objectcrystal_296_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 10, parent->y + -50), parent->layer);
                objectcrystal_296_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + -3, parent->y + -44), parent->layer);
                objectcrystal_296_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 30, parent->y + -20), parent->layer);
                objectcrystal_296_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + -30, parent->y + -20), parent->layer);
                objectcrystal_296_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 10, parent->y + -20), parent->layer);
                objectcrystal_296_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + -10, parent->y + -20), parent->layer);
                objectcrystal_296_instances.add_back();
            }
        }
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1836_29_end: ;
}
void Frames::event_func_7379()
{
    // event 1837_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1837_29_end;
        minibossbulldozer_1734_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (7))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1734_instances.has_selection()) goto event_1837_29_end;
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(14));
            ((Active*)*it)->alterables->values.add(14, ((Active*)*it)->alterables->values.get(15));
        }
    }
    event_1837_29_end: ;
}
void Frames::event_func_7380()
{
    // event 1838_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1838_29_end;
        minibossbulldozer_1734_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (7))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1734_instances.has_selection()) goto event_1838_29_end;
        if (test_obstacle(((Active*)get_single(minibossbulldozer_1734_instances, default_active_instance))->get_x(), ((Active*)get_single(minibossbulldozer_1734_instances, default_active_instance))->get_box_index(3))) goto event_1838_29_end;
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(15, get_min(((Active*)*it)->alterables->values.get(15)+0.2, 15));
        }
    }
    event_1838_29_end: ;
}
void Frames::event_func_7381()
{
    // event 1839_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1839_29_end;
        minibossbulldozer_1734_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (7))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1734_instances.has_selection()) goto event_1839_29_end;
        if (!(test_obstacle(((Active*)get_single(minibossbulldozer_1734_instances, default_active_instance))->get_x(), ((Active*)get_single(minibossbulldozer_1734_instances, default_active_instance))->get_box_index(3)))) goto event_1839_29_end;
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1734_instances.has_selection()) goto event_1839_29_end;
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(25, 3);
    }
    event_1839_29_end: ;
}
void Frames::event_func_7382()
{
    // event 1840_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1840_29_end;
        minibossbulldozer_1734_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (0))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1734_instances.has_selection()) goto event_1840_29_end;
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6)+0.12, 0));
        }
    }
    event_1840_29_end: ;
}
void Frames::event_func_7383()
{
    // event 1841_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1841_29_end;
        minibossbulldozer_1734_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1734_instances.has_selection()) goto event_1841_29_end;
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-0.12, 0));
        }
    }
    event_1841_29_end: ;
}
void Frames::event_func_7384()
{
    // event 1842_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1842_29_end;
        minibossbulldozer_1734_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (width))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1734_instances.has_selection()) goto event_1842_29_end;
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(width);
        }
    }
    event_1842_29_end: ;
}
void Frames::event_func_7385()
{
    // event 1843_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1843_29_end;
        minibossbulldozer_1734_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (7))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1734_instances.has_selection()) goto event_1843_29_end;
        if (!(test_obstacle(((Active*)get_single(minibossbulldozer_1734_instances, default_active_instance))->get_x(), ((Active*)get_single(minibossbulldozer_1734_instances, default_active_instance))->get_box_index(3)))) goto event_1843_29_end;
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(15, 0);
        }
        {
            loop_bdfloor_running = true;
            int times = int(5);
            loop_bdfloor_index = 0;
            while (loop_bdfloor_index < times) {
                loop_bdfloor_29();
                if (!loop_bdfloor_running) break;
                loop_bdfloor_index++;
            }
        }
        // {}
        // {(1734, 2): 'minibossbulldozer_1734_instances'}
    }
    event_1843_29_end: ;
}
void Frames::event_func_7386()
{
    // event 1845_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1845_29_end;
        minibossbulldozer_1734_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (-1))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1734_instances.has_selection()) goto event_1845_29_end;
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 8);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(15, 0);
        }
    }
    event_1845_29_end: ;
}
void Frames::event_func_7387()
{
    // event 2051_29
    {
        if (!(group_main_engine_1)) goto event_2051_29_end;
        bgstar_4_instances.clear_selection();
        for (ObjectIterator it(bgstar_4_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((SystemBox*)get_instance(levelparallaxpiece0a_1627_instances))->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((SystemBox*)get_instance(levelparallaxpiece0a_1627_instances))->get_y()+((Active*)*it)->alterables->values.get(1));
        }
    }
    event_2051_29_end: ;
}
void Frames::event_func_7388()
{
    // event 2052_29
    {
        if (!(group_pause_1)) goto event_2052_29_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto event_2052_29_end;
        guipause_472_instances.clear_selection();
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!guipause_472_instances.has_selection()) goto event_2052_29_end;
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(9))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto event_2052_29_end;
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        media.pause_samples();
            group_main_engine_1 = false;
    
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 5);
        }
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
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
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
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
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsspringbeam_489_instances.clear_selection();
        for (ObjectIterator it(effectsspringbeam_489_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        gimmickcrankplatformtop1_2823_instances.clear_selection();
        active_2985_instances.clear_selection();
        levelrmplatform_1522_instances.clear_selection();
        playeractionvaluesb_405_instances.clear_selection();
        levellagoonplatform1_2990_instances.clear_selection();
        gimmickdownhillplatform_3443_instances.clear_selection();
        gimmickrollingplatformcave_1513_instances.clear_selection();
        yellowspringup_451_instances.clear_selection();
        levelfloatingplatform3_1428_instances.clear_selection();
        yellowspringupright_450_instances.clear_selection();
        gimmickleafplatform2_2376_instances.clear_selection();
        bosstbplatform_2900_instances.clear_selection();
        gimmickrebounderend_3966_instances.clear_selection();
        gimmickflyingleafplatformmask_2478_instances.clear_selection();
        levelspinplatform_2740_instances.clear_selection();
        levelfloatingplatform_542_instances.clear_selection();
        crystalplatform_2332_instances.clear_selection();
        levelstarportplatform_3942_instances.clear_selection();
        gimmickdragontunnelmask2_1796_instances.clear_selection();
        gimmickcrankplatformtop2_2824_instances.clear_selection();
        levelmovingplatform2_958_instances.clear_selection();
        minibossgolempiece2_1265_instances.clear_selection();
        levelfloatingplatform2_1403_instances.clear_selection();
        gimmickrisingswing_1421_instances.clear_selection();
        levelaxelplatform3_862_instances.clear_selection();
        waterfalllog_1029_instances.clear_selection();
        levelferriswheel1_1780_instances.clear_selection();
        levelglacierplatform1_3274_instances.clear_selection();
        goldplatform1_1750_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        levelfireplatform1_2668_instances.clear_selection();
        levelwaterplatform_1969_instances.clear_selection();
        levelcrankferris_3337_instances.clear_selection();
        levelfloatingplatform_1048_instances.clear_selection();
        gimmickcollapsingplatformleftbrick02_688_instances.clear_selection();
        carouselplatform_2030_instances.clear_selection();
        levelferriswheel2_1781_instances.clear_selection();
        yellowspringupleft_449_instances.clear_selection();
        gimmickbridgelog_429_instances.clear_selection();
        gimmickbreakoutplatform_3060_instances.clear_selection();
        levelmovingplatform1_1980_instances.clear_selection();
        gimmickdragontunnelmask1_1795_instances.clear_selection();
        gimmickrollingplatform_1187_instances.clear_selection();
        leveltrolleyplatform2_1834_instances.clear_selection();
        levelferriswheel4_1783_instances.clear_selection();
        minibossbonegolempiece5_1594_instances.clear_selection();
        levelpistonplatform1_2739_instances.clear_selection();
        levelglacierplatform2_3303_instances.clear_selection();
        playeractionvaluesa_404_instances.clear_selection();
        bgplatform1_3336_instances.clear_selection();
        levelsbplatform3_2211_instances.clear_selection();
        fdplatform_3558_instances.clear_selection();
        levelmovingplatform3_967_instances.clear_selection();
        levelaxelplatform1_674_instances.clear_selection();
        gimmickstarportrailplatform_3967_instances.clear_selection();
        levelmovingplatform01_1420_instances.clear_selection();
        gimmickbowarrowplatform_2993_instances.clear_selection();
        gimmickstarportrailplatform2_3968_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        planeplatform_2053_instances.clear_selection();
        spinninglogmask_1022_instances.clear_selection();
        shipplatform2_2107_instances.clear_selection();
        mastergroupsa_401_instances.clear_selection();
        levelvalleyplatform1_957_instances.clear_selection();
        levelhandcar_1431_instances.clear_selection();
        levelcreekplatform_2440_instances.clear_selection();
        levelmovingplatform1_3856_instances.clear_selection();
        escalatorright_1981_instances.clear_selection();
        gimmickdragontunnel1_1860_instances.clear_selection();
        goldplatform3_1752_instances.clear_selection();
        levelferriswheel3_1782_instances.clear_selection();
        shipplatform1_2106_instances.clear_selection();
        aquabrickplatform_762_instances.clear_selection();
        levelsbplatform1_2109_instances.clear_selection();
        goldplatform2_1751_instances.clear_selection();
        shipplatform3_2108_instances.clear_selection();
        minibossgolempiece1_1266_instances.clear_selection();
        leveltrolleyplatform_1833_instances.clear_selection();
        redspringupleft_456_instances.clear_selection();
        gimmickleafplatform1_2375_instances.clear_selection();
        gimmickswingplatform_786_instances.clear_selection();
        levelaxelplatform2_675_instances.clear_selection();
        airventplatform_2690_instances.clear_selection();
        escalatorleft_1966_instances.clear_selection();
        levelfdpushplatform_3555_instances.clear_selection();
        levellagoonplatform2_3003_instances.clear_selection();
        fdlasertunnelplatform_3743_instances.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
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
        gimmickchainwalldown_2307_instances.clear_selection();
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
        hslayer1pipe3_3941_instances.clear_selection();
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
        hslayer1pipe7_3953_instances.clear_selection();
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
        generaledge02_4005_instances.clear_selection();
        generaledge03_4006_instances.clear_selection();
        generaledge04_4007_instances.clear_selection();
        generaledge05_4008_instances.clear_selection();
        generaledge01_4004_instances.clear_selection();
        for (QualifierIterator it(qualifier_9); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        crystal_474_instances.clear_selection();
        for (ObjectIterator it(crystal_474_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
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
        pigeon_1739_instances.clear_selection();
        for (ObjectIterator it(pigeon_1739_instances); !it.end(); ++it) {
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
        minibossufobeam_1736_instances.clear_selection();
        for (ObjectIterator it(minibossufobeam_1736_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        fireworkparticle_1637_instances.clear_selection();
        for (ObjectIterator it(fireworkparticle_1637_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->advance_movement(+1);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemytrafficle_1732_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle_1732_instances); !it.end(); ++it) {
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
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bgstar_4_instances.clear_selection();
        for (ObjectIterator it(bgstar_4_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibossufo2_1779_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1779_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickboostblockflame_1765_instances.clear_selection();
        for (ObjectIterator it(gimmickboostblockflame_1765_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemylaser_1641_instances.clear_selection();
        for (ObjectIterator it(enemylaser_1641_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        flag_1754_instances.clear_selection();
        for (ObjectIterator it(flag_1754_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        largesign2_1651_instances.clear_selection();
        for (ObjectIterator it(largesign2_1651_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        largesign1_1650_instances.clear_selection();
        for (ObjectIterator it(largesign1_1650_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        signyield_1753_instances.clear_selection();
        for (ObjectIterator it(signyield_1753_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        signstop_1731_instances.clear_selection();
        for (ObjectIterator it(signstop_1731_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2052_29_end: ;
}
void Frames::event_func_7389()
{
    // event 2054_29
    bool or_result_2054_29 = false;
    bool or_temp_result_2054_29_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2054_29_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2054_29_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2054_29_0_end;
        or_result_2054_29 = true;
        or_temp_result_2054_29_0 = true;
    }
    or_event_2054_29_0_end: ;
    // event 2054_29
    bool or_temp_result_2054_29_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2054_29_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2054_29_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2054_29_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_2054_29_1_end;
        or_result_2054_29 = true;
        or_temp_result_2054_29_1 = true;
        or_event_2054_29_1_end: ;
        if (!or_result_2054_29) goto or_final_or_event_2054_29_1_end;
        ((Active*)get_instance(guipause_472_instances))->set_visible(false);
        media.resume_samples();
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(0, 2);
        if (!group_main_engine_1) {
            group_main_engine_1 = true;
        }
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
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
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
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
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
        pigeon_1739_instances.clear_selection();
        for (ObjectIterator it(pigeon_1739_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(minibossufobeam_1736_instances))->start_animation();
        fireworkparticle_1637_instances.clear_selection();
        for (ObjectIterator it(fireworkparticle_1637_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->advance_movement(-1);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemytrafficle_1732_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle_1732_instances); !it.end(); ++it) {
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
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bgstar_4_instances.clear_selection();
        for (ObjectIterator it(bgstar_4_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibossufo2_1779_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1779_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(guienergy_129_instances))->start_animation();
        gimmickboostblockflame_1765_instances.clear_selection();
        for (ObjectIterator it(gimmickboostblockflame_1765_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemylaser_1641_instances.clear_selection();
        for (ObjectIterator it(enemylaser_1641_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        flag_1754_instances.clear_selection();
        for (ObjectIterator it(flag_1754_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(largesign2_1651_instances))->start_animation();
        largesign1_1650_instances.clear_selection();
        for (ObjectIterator it(largesign1_1650_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        signyield_1753_instances.clear_selection();
        for (ObjectIterator it(signyield_1753_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        signstop_1731_instances.clear_selection();
        for (ObjectIterator it(signstop_1731_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2054_29_1_end: ;
}
void Frames::event_func_7390()
{
    // event 2063_29
    {
        if (!(group_pause_1)) goto event_2063_29_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto event_2063_29_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_2063_29_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (1))) goto event_2063_29_end;
        if (!((global_values->get(1)) == (5))) goto event_2063_29_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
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
        // {}
    }
    event_2063_29_end: ;
}
void Frames::handle_frame_30_events()
{
    test_collisions_29();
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
    event_func_7201();
    event_func_7204();
    event_func_7287();
    event_func_7365();
    if (next_frame != -1) return;
    if (!group_main_engine_1) goto group_main_engine_1_end;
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
    event_func_3051();
    event_func_3052();
    event_func_3053();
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
    event_func_7097();
    event_func_7098();
    event_func_7099();
    event_func_3099();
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
    event_func_1957();
    event_func_1958();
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
    event_func_4400();
    event_func_1990();
    event_func_1991();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1993();
    event_func_1994();
    event_func_1995();
    event_func_7100();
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
    event_func_2008();
    event_func_7101();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_3110();
    event_func_2012();
    event_func_7102();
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
    event_func_2026();
    event_func_7103();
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
    event_func_7104();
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
    event_func_6372();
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
    event_func_6373();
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
    event_func_3159();
    event_func_2236();
    event_func_3160();
    event_func_3161();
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
    event_func_3162();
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
    event_func_3163();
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
    event_func_3167();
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
    event_func_3253();
    event_func_3254();
    event_func_3255();
    event_func_3256();
    event_func_3257();
    event_func_3258();
    event_func_3259();
    event_func_3260();
    event_func_3261();
    if (!group_main_engine_global_methods_common_objects_collectables_tao_stone_1) goto group_main_engine_global_methods_common_objects_collectables_tao_stone_1_end;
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
    event_func_4954();
    event_func_7105();
    event_func_7106();
    event_func_7107();
    event_func_7108();
    event_func_7109();
    event_func_4961();
    event_func_7110();
    event_func_7111();
    event_func_7112();
    event_func_7113();
    event_func_7114();
    event_func_7115();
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
    event_func_4124();
    event_func_7116();
    event_func_7117();
    event_func_7118();
    event_func_7119();
    event_func_7120();
    event_func_7121();
    event_func_7122();
    event_func_7123();
    event_func_7124();
    event_func_7125();
    event_func_7126();
    event_func_7127();
    event_func_7128();
    event_func_7129();
    event_func_7130();
    event_func_7131();
    event_func_7132();
    event_func_7133();
    event_func_7134();
    event_func_7135();
    event_func_7136();
    event_func_7137();
    event_func_7138();
    event_func_7139();
    event_func_7140();
    event_func_7141();
    event_func_7142();
    event_func_7143();
    event_func_7144();
    event_func_7145();
    event_func_7146();
    event_func_7147();
    event_func_7148();
    event_func_7149();
    event_func_7150();
    event_func_7151();
    event_func_7152();
    event_func_7153();
    event_func_7154();
    event_func_7155();
    event_func_7156();
    event_func_7157();
    event_func_7158();
    event_func_7159();
    event_func_7160();
    event_func_7161();
    event_func_7162();
    event_func_7163();
    event_func_7164();
    event_func_7165();
    event_func_7166();
    event_func_7167();
    event_func_7168();
    event_func_7169();
    event_func_7170();
    event_func_7171();
    event_func_7172();
    event_func_7173();
    event_func_7174();
    event_func_7175();
    event_func_7176();
    event_func_7177();
    event_func_7178();
    event_func_7179();
    event_func_7180();
    event_func_7181();
    event_func_7182();
    event_func_7183();
    event_func_7184();
    event_func_7185();
    event_func_7186();
    event_func_7187();
    event_func_7188();
    event_func_7189();
    event_func_7190();
    event_func_7191();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
    event_func_7192();
    event_func_7193();
    event_func_7194();
    event_func_7195();
    event_func_7196();
    event_func_7197();
    event_func_7198();
    event_func_7199();
    event_func_7200();
    event_func_7202();
    event_func_7203();
    event_func_7205();
    event_func_7206();
    event_func_7207();
    event_func_7208();
    event_func_7209();
    event_func_7210();
    event_func_7211();
    event_func_7212();
    event_func_7213();
    event_func_7214();
    event_func_7215();
    event_func_7216();
    event_func_7217();
    event_func_7218();
    event_func_7219();
    event_func_7220();
    event_func_7221();
    event_func_7222();
    event_func_7223();
    event_func_7224();
    event_func_7225();
    event_func_7226();
    event_func_7227();
    event_func_7228();
    event_func_7229();
    event_func_7230();
    event_func_7231();
    event_func_7232();
    event_func_7233();
    event_func_7234();
    event_func_7235();
    event_func_7236();
    event_func_7237();
    event_func_7238();
    event_func_7239();
    event_func_7240();
    event_func_7241();
    event_func_7242();
    event_func_7243();
    event_func_7244();
    event_func_7245();
    event_func_7246();
    event_func_7247();
    event_func_7248();
    event_func_7249();
    event_func_7250();
    event_func_7251();
    event_func_7252();
    event_func_7253();
    event_func_7254();
    event_func_7255();
    event_func_7256();
    event_func_7257();
    event_func_7258();
    event_func_7259();
    event_func_7260();
    event_func_7261();
    event_func_7262();
    event_func_7263();
    event_func_7264();
    event_func_7265();
    if (!group_main_engine_level_specific_methods_frame_transition_1) goto group_main_engine_level_specific_methods_frame_transition_1_end;
    event_func_7266();
    event_func_5791();
    event_func_5792();
    event_func_7267();
    event_func_7268();
    group_main_engine_level_specific_methods_frame_transition_1_end: ;
    event_func_4256();
    event_func_2802();
    if (!group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1) goto group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end;
    event_func_3340();
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end: ;
    event_func_7269();
    event_func_7270();
    event_func_7271();
    event_func_7272();
    event_func_7273();
    event_func_7274();
    event_func_7275();
    event_func_7276();
    event_func_7277();
    event_func_7278();
    event_func_7279();
    event_func_7280();
    event_func_7281();
    event_func_7282();
    event_func_7283();
    event_func_7284();
    event_func_7285();
    event_func_7286();
    event_func_7288();
    event_func_7289();
    event_func_7290();
    if (!group_main_engine_level_specific_methods_bosses_miniboss_ufo_1) goto group_main_engine_level_specific_methods_bosses_miniboss_ufo_1_end;
    event_func_7291();
    event_func_7292();
    event_func_7293();
    event_func_7294();
    event_func_7295();
    event_func_7296();
    event_func_7297();
    event_func_7298();
    event_func_7299();
    event_func_7300();
    event_func_7301();
    event_func_7302();
    event_func_7303();
    event_func_7304();
    event_func_7305();
    event_func_7306();
    event_func_7307();
    event_func_7308();
    event_func_7309();
    event_func_7310();
    event_func_7311();
    event_func_7312();
    event_func_7313();
    event_func_7314();
    event_func_7315();
    event_func_7316();
    event_func_7317();
    event_func_7318();
    event_func_7319();
    event_func_7320();
    event_func_7321();
    event_func_7322();
    event_func_7323();
    event_func_7324();
    event_func_7325();
    group_main_engine_level_specific_methods_bosses_miniboss_ufo_1_end: ;
    event_func_7326();
    if (!group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1) goto group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1_end;
    event_func_7327();
    event_func_7328();
    event_func_7329();
    event_func_7330();
    event_func_7331();
    event_func_7332();
    event_func_7333();
    event_func_7334();
    event_func_7335();
    event_func_7336();
    event_func_7337();
    event_func_7338();
    event_func_7339();
    event_func_7340();
    event_func_7341();
    event_func_7342();
    event_func_7343();
    event_func_7344();
    event_func_7345();
    event_func_7346();
    event_func_7347();
    event_func_7348();
    event_func_7349();
    event_func_7350();
    event_func_7351();
    event_func_7352();
    event_func_7353();
    event_func_7354();
    event_func_7355();
    event_func_7356();
    event_func_7357();
    event_func_7358();
    event_func_7359();
    event_func_7360();
    event_func_7361();
    event_func_7362();
    event_func_7363();
    event_func_7364();
    event_func_7366();
    event_func_7367();
    event_func_7368();
    event_func_7369();
    event_func_7370();
    event_func_7371();
    event_func_7372();
    event_func_7373();
    event_func_7374();
    event_func_7375();
    event_func_7376();
    event_func_7377();
    event_func_7378();
    event_func_7379();
    event_func_7380();
    event_func_7381();
    event_func_7382();
    event_func_7383();
    event_func_7384();
    event_func_7385();
    event_func_7386();
    group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1_end: ;
    event_func_2832();
    event_func_2833();
    event_func_2834();
    event_func_2835();
    event_func_2836();
    event_func_2837();
    event_func_2838();
    event_func_2839();
    event_func_2840();
    event_func_4889();
    event_func_2842();
    event_func_2843();
    event_func_2844();
    event_func_2845();
    event_func_2846();
    event_func_2847();
    event_func_2848();
    event_func_2849();
    event_func_3578();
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
    event_func_4346();
    event_func_4347();
    event_func_4348();
    event_func_4349();
    event_func_4350();
    event_func_4351();
    event_func_4352();
    event_func_4353();
    event_func_5810();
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
    event_func_7387();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_7388();
    event_func_7389();
    event_func_2956();
    event_func_4357();
    event_func_4358();
    event_func_4359();
    event_func_4360();
    event_func_4361();
    event_func_4362();
    event_func_4363();
    event_func_7390();
    event_func_4364();
    event_func_3596();
    event_func_4898();
    event_func_4366();
    group_pause_1_end: ;
    if (!group_torque_weapon_pause_1) goto group_torque_weapon_pause_1_end;
    event_func_4899();
    event_func_4900();
    event_func_4901();
    event_func_4902();
    event_func_4903();
    event_func_4904();
    event_func_4905();
    event_func_4906();
    group_torque_weapon_pause_1_end: ;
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
    event_func_3603();
    group_debug_mode_debugging_1_end: ;
    group_debug_mode_1_end: ;
    event_func_224();
    event_func_225();
    event_func_226();
    event_func_227();
    event_func_2965();
    event_func_2931();
}
void Frames::handle_frame_30_pre_events()
{
    event_func_2962();
}
void Frames::event_func_7391()
{
    // event 3_29
    {
        if (!(group_main_engine_1)) goto event_3_29_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 31);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 12);
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_3_29_end: ;
}
void Frames::event_func_7392()
{
    // event 19_29
    {
        if (!(group_main_engine_1)) goto event_19_29_end;
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(0, ((SystemBox*)*it)->width);
            ((SystemBox*)*it)->alterables->values.set(1, ((SystemBox*)*it)->height);
            ((SystemBox*)*it)->alterables->values.set(2, ((SystemBox*)*it)->get_y());
            ((SystemBox*)*it)->alterables->values.set(7, (frame_right()-frame_left())+1);
            ((SystemBox*)*it)->alterables->values.set(8, (frame_bottom()-frame_top())+1);
        }
        bgstar_4_instances.clear_selection();
        for (ObjectIterator it(bgstar_4_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
        }
        spread_value(bgstar_4_instances, 2, 0);
        for (ObjectIterator it(bgstar_4_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->restore_frame();
        }
    }
    event_19_29_end: ;
}
void Frames::event_func_7393()
{
    // event 20_29
    {
        if (!(group_main_engine_1)) goto event_20_29_end;
        ((SystemBox*)get_instance(levelparallaxpiece0a_1627_instances))->alterables->values.set(3, 0.99);
        ((SystemBox*)get_instance(levelparallaxpiece0a_1627_instances))->alterables->values.set(4, 0.94);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(3, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(4, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece2_879_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece2_879_instances))->alterables->values.set(4, 0.5);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(3, 0.8);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(4, 0.8);
        ((SystemBox*)get_instance(levelparallaxpiece3_487_instances))->alterables->values.set(3, 0.88);
        ((SystemBox*)get_instance(levelparallaxpiece3_487_instances))->alterables->values.set(4, 0.88);
        ((SystemBox*)get_instance(levelparallaxpiece4_488_instances))->alterables->values.set(3, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece4_488_instances))->alterables->values.set(4, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->alterables->values.set(3, 0.65);
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->alterables->values.set(4, 0.65);
        ((SystemBox*)get_instance(levelparallaxboat1_1628_instances))->alterables->values.set(3, 0.99);
        ((SystemBox*)get_instance(levelparallaxboat1_1628_instances))->alterables->values.set(4, 0.94);
        ((SystemBox*)get_instance(levelparallaxboat1_1628_instances))->alterables->values.set(6, -0.25);
        ((SystemBox*)get_instance(levelparallaxcar_1634_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(levelparallaxcar_1634_instances))->alterables->values.set(4, 0.505);
        ((SystemBox*)get_instance(levelparallaxcar_1634_instances))->alterables->values.set(6, -4);
    }
    event_20_29_end: ;
}
void Frames::event_func_7394()
{
    // event 1538_29
    {
        if (!(group_main_engine_1)) goto event_1538_29_end;
        levelferriswheelpiece_1735_instances.clear_selection();
        spread_value(levelferriswheelpiece_1735_instances, 2, 0);
        for (ObjectIterator it(levelferriswheelpiece_1735_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(2)%MathHelper()%20);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(3, 320);
        }
    }
    event_1538_29_end: ;
}
void Frames::event_func_7395()
{
    // event 1540_29
    {
        if (!(group_main_engine_1)) goto event_1540_29_end;
        gimmickdragontunnel1_1652_instances.clear_selection();
        spread_value(gimmickdragontunnel1_1652_instances, 4, 0);
        for (ObjectIterator it(gimmickdragontunnel1_1652_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)*35);
            ((Active*)*it)->alterables->values.set(16, ((Active*)*it)->alterables->values.get(4));
        }
        gimmickdragontunnel2_1654_instances.clear_selection();
        spread_value(gimmickdragontunnel2_1654_instances, 4, 0);
        for (ObjectIterator it(gimmickdragontunnel2_1654_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)*35);
            ((Active*)*it)->alterables->values.set(16, ((Active*)*it)->alterables->values.get(4));
        }
        gimmickdragontunnelhead_1653_instances.clear_selection();
        spread_value(gimmickdragontunnelhead_1653_instances, 0, 1);
        spread_value(gimmickdragontunnel1_1652_instances, 17, 0);
        spread_value(gimmickdragontunnel2_1654_instances, 17, 0);
        for (ObjectIterator it(gimmickdragontunnelhead_1653_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*13-1);
        }
        gimmickdragontunnelhead2_1655_instances.clear_selection();
        spread_value(gimmickdragontunnelhead2_1655_instances, 0, 1);
        for (ObjectIterator it(gimmickdragontunnelhead2_1655_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*13-1);
        }
        spread_value(gimmickdragontunnelhead_1653_instances, 1, 0);
        spread_value(gimmickdragontunnelhead2_1655_instances, 1, 0);
        gimmickdragontunnelmask1_1795_instances.clear_selection();
        spread_value(gimmickdragontunnelmask1_1795_instances, 0, 0);
        for (ObjectIterator it(gimmickdragontunnelmask1_1795_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)%MathHelper()%9);
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(0));
        }
        gimmickdragontunnelmask2_1796_instances.clear_selection();
        spread_value(gimmickdragontunnelmask2_1796_instances, 0, 0);
        for (ObjectIterator it(gimmickdragontunnelmask2_1796_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0))%MathHelper()%9);
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1540_29_end: ;
}
void Frames::event_func_7396()
{
    // event 1572_29
    {
        if (!(group_main_engine_1)) goto event_1572_29_end;
        gimmickrollingarchbase_1740_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingarchbase_1740_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1572_29_end: ;
}
void Frames::event_func_7397()
{
    // event 1591_29
    {
        if (!(group_main_engine_1)) goto event_1591_29_end;
        gimmickboostblockturn_1764_instances.clear_selection();
        gimmickboostblock_1762_instances.clear_selection();
        if (!check_overlap(gimmickboostblockturn_1764_instances, gimmickboostblock_1762_instances)) goto event_1591_29_end;
        for (ObjectIterator it(gimmickboostblockturn_1764_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(gimmickboostblock_1762_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
            ((Active*)*it)->alterables->values.set(5, 5);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_1591_29_end: ;
}
void Frames::event_func_7398()
{
    // event 1670_29
    {
        if (!(group_main_engine_1)) goto event_1670_29_end;
        enemytrafficle1_1772_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle1_1772_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y());
        }
        enemytrafficle2_1773_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle2_1773_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y());
        }
        enemytrafficle3_1774_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle3_1774_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y());
        }
        enemytrafficle_1732_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle_1732_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
    }
    event_1670_29_end: ;
}
void Frames::event_func_7399()
{
    // event 1722_29
    {
        if (!(group_main_engine_1)) goto event_1722_29_end;
        gimmicklanternbridge1_1742_instances.clear_selection();
        spread_value(gimmicklanternbridge1_1742_instances, 4, 1);
    }
    event_1722_29_end: ;
}
void Frames::event_func_7400()
{
    // event 1781_29
    {
        if (!(group_main_engine_1)) goto event_1781_29_end;
        minibossbulldozer_1734_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->get_x());
        }
        minibossbulldozerdoor_1733_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozerdoor_1733_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
            ((Active*)*it)->force_frame(5);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
        ((Active*)get_instance(minibossbulldozerarm_1787_instances))->move_front();
        ((Active*)get_instance(minibossbulldozerclaw_1790_instances))->move_front();
    }
    event_1781_29_end: ;
}
void Frames::event_func_7401()
{
    // event 1998_29
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1998_29_end;
        {
            loop_gui_shiftup_running = true;
            int times = int(40);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_14();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(2);
        }
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(2);
        }
    }
    event_1998_29_end: ;
}
void Frames::event_func_7402()
{
    // event 1999_29
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1999_29_end;
        if (!((global_values->get(4)) == (0))) goto event_1999_29_end;
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1) {
            group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 = true;
        }
            group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = false;
    
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 26)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 27))*3, 3)));
            ((Active*)*it)->alterables->values.set(7, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 28)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 29))*3, 3)));
            ((Active*)*it)->alterables->values.set(8, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 30)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 31))*3, 3)));
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(6)*0.1);
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->alterables->values.get(7)*0.1);
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->alterables->values.get(8)*0.1);
        }
    }
    event_1999_29_end: ;
}
void Frames::on_frame_30_start_events()
{
    event_func_4368();
    event_func_4522();
    event_func_7391();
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
    event_func_7392();
    event_func_7393();
    event_func_3610();
    event_func_4372();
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
    event_func_2996();
    event_func_2997();
    event_func_3613();
    event_func_3614();
    event_func_7394();
    event_func_7395();
    event_func_7396();
    event_func_7397();
    event_func_7398();
    event_func_2998();
    event_func_2999();
    event_func_7399();
    event_func_7400();
    event_func_3001();
    event_func_3002();
    event_func_3003();
    event_func_7401();
    event_func_7402();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_30_init()
{
    index = 29;
    width = 11624;
    height = 1864;
    virtual_width = 11624;
    virtual_height = 1864;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_30_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &goldplatform1_1750_instances, &goldplatform2_1751_instances, &goldplatform3_1752_instances, &levelferriswheel1_1780_instances, &levelferriswheel2_1781_instances, &levelferriswheel3_1782_instances, &levelferriswheel4_1783_instances, &gimmickdragontunnelmask1_1795_instances, &gimmickdragontunnelmask2_1796_instances, NULL};
    qualifier_8.set(18, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &goldplatform1_1750_instances, &goldplatform2_1751_instances, &goldplatform3_1752_instances, &levelferriswheel1_1780_instances, &levelferriswheel2_1781_instances, &levelferriswheel3_1782_instances, &levelferriswheel4_1783_instances, &hazardspikesup_577_instances, &gimmickdragontunnelmask1_1795_instances, &gimmickdragontunnelmask2_1796_instances, NULL};
    qualifier_9.set(41, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&minibossbulldozerdoor_1733_instances, &minibossbulldozer_1734_instances, &gimmickboostblock_1762_instances, &enemytrafficle1_1772_instances, &enemytrafficle2_1773_instances, &enemytrafficle3_1774_instances, &minibossufo_1778_instances, &lamppostfront_1793_instances, &enemycoilhead_1797_instances, NULL};
    qualifier_20.set(9, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0a_1627_instances, &levelparallaxboat1_1628_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece3_487_instances, &levelparallaxpiece2_486_instances, &levelparallaxpiece4_488_instances, &levelparallaxpiece5_529_instances, &levelparallaxcar_1634_instances, &levelparallaxpiece2_879_instances, NULL};
    qualifier_0.set(9, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &gimmickrollingarchbase_1740_instances, &gimmicklanternbridge1_1742_instances, &gimmicklanternbridge2_1743_instances, &gimmicklanternbridge3_1744_instances, &gimmicklanternbridge4_1745_instances, &gimmicklanternbridge5_1746_instances, &gimmicklanternbridge6_1747_instances, &gimmicklanternbridge7_1748_instances, &gimmicklanternbridge8_1749_instances, &layer0loop_1757_instances, &layer0loop2_1758_instances, &layer1loop2_1759_instances, &layer1loop_1760_instances, &layer1loop3_1761_instances, &breakablewall_1763_instances, &breakablefloor1_1775_instances, &breakablefloor2_1776_instances, &hazardspikesup_577_instances, &minibossbulldozerhitbox_1791_instances, NULL};
    qualifier_7.set(44, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_4.set(34, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_22_instances[] = {&objectchair_541_instances, NULL};
    qualifier_22.set(1, &qualifier_22_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_14.set(1, &qualifier_14_instances[0]);
    static ObjectList* qualifier_15_instances[] = {&laddertop_374_instances, &mastergroupsb_402_instances, NULL};
    qualifier_15.set(2, &qualifier_15_instances[0]);
    static ObjectList* qualifier_16_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_16.set(1, &qualifier_16_instances[0]);
    static ObjectList* qualifier_17_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_17.set(1, &qualifier_17_instances[0]);
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &gimmicklanternbridge1_1742_instances, &gimmicklanternbridge2_1743_instances, &layer0loop_1757_instances, &layer0loop2_1758_instances, NULL};
    qualifier_10.set(7, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &layer1loop2_1759_instances, &layer1loop_1760_instances, &layer1loop3_1761_instances, NULL};
    qualifier_11.set(6, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, NULL};
    qualifier_12.set(2, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &gimmickdragontunnel1_1652_instances, &gimmickdragontunnel2_1654_instances, &levelferriswheel1_1780_instances, &levelferriswheel2_1781_instances, &levelferriswheel3_1782_instances, &levelferriswheel4_1783_instances, NULL};
    qualifier_13.set(7, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0a_1627(0, 0), 0);
    add_background_object(create_levelparallaxboat1_1628(0, 120), 0);
    add_background_object(create_levelparallaxpiece1_1629(0, 96), 0);
    add_background_object(create_levelparallaxpiece3_1630(0, 152), 0);
    add_background_object(create_levelparallaxpiece2_1631(0, 208), 0);
    add_background_object(create_levelparallaxpiece4_1632(0, 264), 0);
    add_background_object(create_levelparallaxpiece5_1633(0, 352), 0);
    add_background_object(create_levelparallaxcar_1634(0, 656), 0);
    add_background_object(create_levelparallaxpiece2_1635(0, 664), 0);
    add_object(create_bgstar_4(177, 41), 0);
    add_object(create_bgstar_4(129, 33), 0);
    add_object(create_bgstar_4(201, 17), 0);
    add_object(create_bgstar_4(97, 49), 0);
    add_object(create_bgstar_4(25, 57), 0);
    add_object(create_bgstar_4(281, 41), 0);
    add_object(create_bgstar_4(225, 49), 0);
    add_object(create_bgstar_4(449, 33), 0);
    add_object(create_bgstar_4(433, 65), 0);
    add_object(create_bgstar_4(345, 57), 0);
    add_object(create_bgstar_4(385, 25), 0);
    add_object(create_bgstar_4(417, 49), 0);
    add_object(create_bgstar_4(65, 25), 0);
    add_object(create_bgstar_4(297, 25), 0);
    add_object(create_bgstar_4(161, 49), 0);
    add_object(create_bgstar_4(361, 49), 0);
    add_background_object(create_fnwall11_1642(2544, 920), 1);
    add_background_object(create_fnwall10_1643(1984, 944), 1);
    add_background_object(create_fnwall10_1643(2144, 944), 1);
    add_background_object(create_fnwall11_1642(2064, 944), 1);
    add_background_object(create_fnwall11_1642(2064, 752), 1);
    add_background_object(create_fnwall10_1643(2624, 1240), 1);
    add_background_object(create_fnwall10_1643(2624, 1048), 1);
    add_background_object(create_fnwall10_1643(2464, 1240), 1);
    add_background_object(create_fnwall10_1643(2464, 1048), 1);
    add_background_object(create_fnwall11_1642(1984, 1008), 1);
    add_background_object(create_fnwall11_1642(2144, 1008), 1);
    add_background_object(create_fnwall11_1642(1984, 816), 1);
    add_background_object(create_fnwall11_1642(2144, 816), 1);
    add_background_object(create_fnwall11_1642(1984, 752), 1);
    add_background_object(create_fnwall11_1642(2144, 752), 1);
    add_background_object(create_fnwall12_1644(1968, 1008), 1);
    add_background_object(create_fnwall12_1644(2128, 1008), 1);
    add_background_object(create_fnwall12_1644(1968, 880), 1);
    add_background_object(create_fnwall12_1644(2128, 880), 1);
    add_background_object(create_fnwall12_1644(1968, 752), 1);
    add_background_object(create_fnwall12_1644(2128, 752), 1);
    add_background_object(create_fnwall13_1645(2032, 1008), 1);
    add_background_object(create_fnwall13_1645(2192, 1008), 1);
    add_background_object(create_fnwall13_1645(2032, 880), 1);
    add_background_object(create_fnwall13_1645(2192, 880), 1);
    add_background_object(create_fnwall13_1645(2032, 752), 1);
    add_background_object(create_fnwall13_1645(2192, 752), 1);
    add_background_object(create_fnwall10_1643(2064, 1008), 1);
    add_background_object(create_fnwall10_1643(2064, 880), 1);
    add_background_object(create_fnwall11_1642(2464, 1112), 1);
    add_background_object(create_fnwall11_1642(2624, 1112), 1);
    add_background_object(create_fnwall11_1642(2544, 1048), 1);
    add_background_object(create_fnwall11_1642(2464, 920), 1);
    add_background_object(create_fnwall11_1642(2624, 920), 1);
    add_background_object(create_fnwall12_1644(2448, 1176), 1);
    add_background_object(create_fnwall12_1644(2608, 1176), 1);
    add_background_object(create_fnwall12_1644(2448, 1048), 1);
    add_background_object(create_fnwall12_1644(2608, 1048), 1);
    add_background_object(create_fnwall12_1644(2448, 920), 1);
    add_background_object(create_fnwall12_1644(2608, 920), 1);
    add_background_object(create_fnwall13_1645(2512, 1176), 1);
    add_background_object(create_fnwall13_1645(2672, 1176), 1);
    add_background_object(create_fnwall13_1645(2512, 1048), 1);
    add_background_object(create_fnwall13_1645(2672, 1048), 1);
    add_background_object(create_fnwall13_1645(2512, 920), 1);
    add_background_object(create_fnwall13_1645(2672, 920), 1);
    add_background_object(create_fnwall10_1643(2544, 1240), 1);
    add_background_object(create_fnwall10_1643(2544, 984), 1);
    add_background_object(create_fnwall10_1643(2544, 1176), 1);
    add_background_object(create_fnwall10_1643(2064, 1072), 1);
    add_background_object(create_fnwall15_1646(2464, 920), 1);
    add_background_object(create_fnwall15_1646(2544, 920), 1);
    add_background_object(create_fnwall15_1646(2624, 920), 1);
    add_background_object(create_fngreenroof_1647(2640, 856), 1);
    add_background_object(create_fngreenroof_1647(2576, 856), 1);
    add_background_object(create_fngreenroof_1647(2512, 856), 1);
    add_background_object(create_fngreenroof_1647(2448, 856), 1);
    add_background_object(create_fnwall15_1646(1984, 752), 1);
    add_background_object(create_fnwall15_1646(2064, 752), 1);
    add_background_object(create_fnwall15_1646(2144, 752), 1);
    add_background_object(create_fngreenroof_1647(2160, 688), 1);
    add_background_object(create_fngreenroof_1647(2096, 688), 1);
    add_background_object(create_fngreenroof_1647(2032, 688), 1);
    add_background_object(create_fngreenroof_1647(1968, 688), 1);
    add_background_object(create_fnwall11_1642(1400, 896), 1);
    add_background_object(create_fnwall10_1643(1480, 1216), 1);
    add_background_object(create_fnwall10_1643(1480, 1024), 1);
    add_background_object(create_fnwall10_1643(1320, 1216), 1);
    add_background_object(create_fnwall10_1643(1320, 1024), 1);
    add_background_object(create_fnwall11_1642(1320, 1088), 1);
    add_background_object(create_fnwall11_1642(1480, 1088), 1);
    add_background_object(create_fnwall11_1642(1400, 1024), 1);
    add_background_object(create_fnwall11_1642(1320, 896), 1);
    add_background_object(create_fnwall11_1642(1480, 896), 1);
    add_background_object(create_fnwall12_1644(1304, 1152), 1);
    add_background_object(create_fnwall12_1644(1464, 1152), 1);
    add_background_object(create_fnwall12_1644(1304, 1024), 1);
    add_background_object(create_fnwall12_1644(1464, 1024), 1);
    add_background_object(create_fnwall12_1644(1304, 896), 1);
    add_background_object(create_fnwall12_1644(1464, 896), 1);
    add_background_object(create_fnwall13_1645(1368, 1152), 1);
    add_background_object(create_fnwall13_1645(1528, 1152), 1);
    add_background_object(create_fnwall13_1645(1368, 1024), 1);
    add_background_object(create_fnwall13_1645(1528, 1024), 1);
    add_background_object(create_fnwall13_1645(1368, 896), 1);
    add_background_object(create_fnwall13_1645(1528, 896), 1);
    add_background_object(create_fnwall10_1643(1400, 1216), 1);
    add_background_object(create_fnwall10_1643(1400, 960), 1);
    add_background_object(create_fnwall10_1643(1400, 1152), 1);
    add_background_object(create_fnwall15_1646(1320, 896), 1);
    add_background_object(create_fnwall15_1646(1400, 896), 1);
    add_background_object(create_fnwall15_1646(1480, 896), 1);
    add_background_object(create_fngreenroof_1647(1496, 832), 1);
    add_background_object(create_fngreenroof_1647(1432, 832), 1);
    add_background_object(create_fngreenroof_1647(1368, 832), 1);
    add_background_object(create_fngreenroof_1647(1304, 832), 1);
    add_background_object(create_fnwall10_1643(4088, 1216), 1);
    add_background_object(create_fnwall10_1643(4248, 1216), 1);
    add_background_object(create_fnwall11_1642(4168, 1216), 1);
    add_background_object(create_fnwall11_1642(4168, 1024), 1);
    add_background_object(create_fnwall11_1642(4088, 1280), 1);
    add_background_object(create_fnwall11_1642(4248, 1280), 1);
    add_background_object(create_fnwall11_1642(4088, 1088), 1);
    add_background_object(create_fnwall11_1642(4248, 1088), 1);
    add_background_object(create_fnwall11_1642(4088, 1024), 1);
    add_background_object(create_fnwall11_1642(4248, 1024), 1);
    add_background_object(create_fnwall12_1644(4072, 1280), 1);
    add_background_object(create_fnwall12_1644(4232, 1280), 1);
    add_background_object(create_fnwall12_1644(4072, 1152), 1);
    add_background_object(create_fnwall12_1644(4232, 1152), 1);
    add_background_object(create_fnwall12_1644(4072, 1024), 1);
    add_background_object(create_fnwall12_1644(4232, 1024), 1);
    add_background_object(create_fnwall13_1645(4136, 1280), 1);
    add_background_object(create_fnwall13_1645(4296, 1280), 1);
    add_background_object(create_fnwall13_1645(4136, 1152), 1);
    add_background_object(create_fnwall13_1645(4296, 1152), 1);
    add_background_object(create_fnwall13_1645(4136, 1024), 1);
    add_background_object(create_fnwall13_1645(4296, 1024), 1);
    add_background_object(create_fnwall10_1643(4168, 1280), 1);
    add_background_object(create_fnwall10_1643(4168, 1152), 1);
    add_background_object(create_fnwall10_1643(4168, 1344), 1);
    add_background_object(create_fnwall15_1646(4088, 1024), 1);
    add_background_object(create_fnwall15_1646(4168, 1024), 1);
    add_background_object(create_fnwall15_1646(4248, 1024), 1);
    add_background_object(create_fngreenroof_1647(4264, 960), 1);
    add_background_object(create_fngreenroof_1647(4200, 960), 1);
    add_background_object(create_fngreenroof_1647(4136, 960), 1);
    add_background_object(create_fngreenroof_1647(4072, 960), 1);
    add_background_object(create_fnwall10_1643(4504, 1216), 1);
    add_background_object(create_fnwall10_1643(4664, 1216), 1);
    add_background_object(create_fnwall11_1642(4584, 1216), 1);
    add_background_object(create_fnwall11_1642(4584, 1024), 1);
    add_background_object(create_fnwall11_1642(4504, 1280), 1);
    add_background_object(create_fnwall11_1642(4664, 1280), 1);
    add_background_object(create_fnwall11_1642(4504, 1088), 1);
    add_background_object(create_fnwall11_1642(4664, 1088), 1);
    add_background_object(create_fnwall11_1642(4504, 1024), 1);
    add_background_object(create_fnwall11_1642(4664, 1024), 1);
    add_background_object(create_fnwall12_1644(4488, 1280), 1);
    add_background_object(create_fnwall12_1644(4648, 1280), 1);
    add_background_object(create_fnwall12_1644(4488, 1152), 1);
    add_background_object(create_fnwall12_1644(4648, 1152), 1);
    add_background_object(create_fnwall12_1644(4488, 1024), 1);
    add_background_object(create_fnwall12_1644(4648, 1024), 1);
    add_background_object(create_fnwall13_1645(4552, 1280), 1);
    add_background_object(create_fnwall13_1645(4712, 1280), 1);
    add_background_object(create_fnwall13_1645(4552, 1152), 1);
    add_background_object(create_fnwall13_1645(4712, 1152), 1);
    add_background_object(create_fnwall13_1645(4552, 1024), 1);
    add_background_object(create_fnwall13_1645(4712, 1024), 1);
    add_background_object(create_fnwall10_1643(4584, 1280), 1);
    add_background_object(create_fnwall10_1643(4584, 1152), 1);
    add_background_object(create_fnwall10_1643(4584, 1344), 1);
    add_background_object(create_fnwall15_1646(4504, 1024), 1);
    add_background_object(create_fnwall15_1646(4584, 1024), 1);
    add_background_object(create_fnwall15_1646(4664, 1024), 1);
    add_background_object(create_fngreenroof_1647(4680, 960), 1);
    add_background_object(create_fngreenroof_1647(4616, 960), 1);
    add_background_object(create_fngreenroof_1647(4552, 960), 1);
    add_background_object(create_fngreenroof_1647(4488, 960), 1);
    add_object(create_fireworklauncher_1648(3888, 865), 1);
    add_object(create_fireworklauncher_1648(3816, 825), 1);
    add_object(create_fireworklauncher_1648(4344, 889), 1);
    add_object(create_fireworklauncher_1648(4440, 977), 1);
    add_object(create_fireworklauncher_1648(4536, 929), 1);
    add_object(create_fireworklauncher_1648(7016, 905), 1);
    add_object(create_fireworklauncher_1648(7112, 1017), 1);
    add_object(create_fireworklauncher_1648(7192, 945), 1);
    add_object(create_fireworklauncher_1648(7280, 1049), 1);
    add_object(create_fireworklauncher_1648(7312, 873), 1);
    add_object(create_fireworklauncher_1648(7352, 929), 1);
    add_object(create_fireworklauncher_1648(7208, 1169), 1);
    add_object(create_fireworklauncher_1648(7376, 1209), 1);
    add_background_object(create_fnsignholder_1649(6056, 1544), 2);
    add_background_object(create_fnsignholder_1649(6064, 1368), 2);
    add_background_object(create_fnsignholder_1649(2736, 1200), 2);
    add_background_object(create_fnsignholder_1649(2736, 1352), 2);
    add_object(create_paperlantern_546(6208, 1248), 2);
    add_object(create_paperlantern_546(6168, 1200), 2);
    add_object(create_paperlantern_546(6208, 1200), 2);
    add_object(create_largesign1_1650(6008, 1352), 2);
    add_object(create_largesign2_1651(2776, 1176), 2);
    add_object(create_paperlantern_546(8488, 1208), 2);
    add_object(create_gimmickdragontunnel1_1652(5424, 1376), 2);
    add_object(create_gimmickdragontunnel1_1652(5424, 1376), 2);
    add_object(create_gimmickdragontunnel1_1652(5424, 1376), 2);
    add_object(create_gimmickdragontunnel1_1652(5424, 1376), 2);
    add_object(create_gimmickdragontunnel1_1652(5424, 1376), 2);
    add_object(create_gimmickdragontunnel1_1652(5424, 1376), 2);
    add_object(create_gimmickdragontunnel1_1652(5424, 1376), 2);
    add_object(create_gimmickdragontunnel1_1652(5424, 1376), 2);
    add_object(create_gimmickdragontunnel1_1652(5424, 1376), 2);
    add_object(create_gimmickdragontunnel1_1652(5424, 1376), 2);
    add_object(create_gimmickdragontunnel1_1652(5424, 1376), 2);
    add_object(create_gimmickdragontunnel1_1652(5424, 1376), 2);
    add_object(create_gimmickdragontunnel1_1652(5424, 1376), 2);
    add_object(create_gimmickdragontunnelhead_1653(5424, 1372), 2);
    add_object(create_gimmickdragontunnel2_1654(6176, 1560), 2);
    add_object(create_gimmickdragontunnel2_1654(6176, 1560), 2);
    add_object(create_gimmickdragontunnel2_1654(6176, 1560), 2);
    add_object(create_gimmickdragontunnel2_1654(6176, 1560), 2);
    add_object(create_gimmickdragontunnel2_1654(6176, 1560), 2);
    add_object(create_gimmickdragontunnel2_1654(6176, 1560), 2);
    add_object(create_gimmickdragontunnel2_1654(6176, 1560), 2);
    add_object(create_gimmickdragontunnel2_1654(6176, 1560), 2);
    add_object(create_gimmickdragontunnel2_1654(6176, 1560), 2);
    add_object(create_gimmickdragontunnel2_1654(6176, 1560), 2);
    add_object(create_gimmickdragontunnel2_1654(6176, 1560), 2);
    add_object(create_gimmickdragontunnel2_1654(6176, 1560), 2);
    add_object(create_gimmickdragontunnel2_1654(6176, 1560), 2);
    add_object(create_gimmickdragontunnelhead2_1655(6176, 1556), 2);
    add_object(create_gimmickdragontunnel1_1652(8624, 904), 2);
    add_object(create_gimmickdragontunnel1_1652(8624, 904), 2);
    add_object(create_gimmickdragontunnel1_1652(8624, 904), 2);
    add_object(create_gimmickdragontunnel1_1652(8624, 904), 2);
    add_object(create_gimmickdragontunnel1_1652(8624, 904), 2);
    add_object(create_gimmickdragontunnel1_1652(8624, 904), 2);
    add_object(create_gimmickdragontunnel1_1652(8624, 904), 2);
    add_object(create_gimmickdragontunnel1_1652(8624, 904), 2);
    add_object(create_gimmickdragontunnel1_1652(8624, 904), 2);
    add_object(create_gimmickdragontunnel1_1652(8624, 904), 2);
    add_object(create_gimmickdragontunnel1_1652(8624, 904), 2);
    add_object(create_gimmickdragontunnel1_1652(8624, 904), 2);
    add_object(create_gimmickdragontunnel1_1652(8624, 904), 2);
    add_object(create_gimmickdragontunnelhead_1653(8624, 900), 2);
    add_object(create_gimmickdragontunnel1_1652(8624, 1096), 2);
    add_object(create_gimmickdragontunnel1_1652(8624, 1096), 2);
    add_object(create_gimmickdragontunnel1_1652(8624, 1096), 2);
    add_object(create_gimmickdragontunnel1_1652(8624, 1096), 2);
    add_object(create_gimmickdragontunnel1_1652(8624, 1096), 2);
    add_object(create_gimmickdragontunnel1_1652(8624, 1096), 2);
    add_object(create_gimmickdragontunnel1_1652(8624, 1096), 2);
    add_object(create_gimmickdragontunnel1_1652(8624, 1096), 2);
    add_object(create_gimmickdragontunnel1_1652(8624, 1096), 2);
    add_object(create_gimmickdragontunnel1_1652(8624, 1096), 2);
    add_object(create_gimmickdragontunnel1_1652(8624, 1096), 2);
    add_object(create_gimmickdragontunnel1_1652(8624, 1096), 2);
    add_object(create_gimmickdragontunnel1_1652(8624, 1096), 2);
    add_object(create_gimmickdragontunnelhead_1653(8624, 1092), 2);
    add_object(create_gimmickdragontunnel2_1654(9352, 1000), 2);
    add_object(create_gimmickdragontunnel2_1654(9352, 1000), 2);
    add_object(create_gimmickdragontunnel2_1654(9352, 1000), 2);
    add_object(create_gimmickdragontunnel2_1654(9352, 1000), 2);
    add_object(create_gimmickdragontunnel2_1654(9352, 1000), 2);
    add_object(create_gimmickdragontunnel2_1654(9352, 1000), 2);
    add_object(create_gimmickdragontunnel2_1654(9352, 1000), 2);
    add_object(create_gimmickdragontunnel2_1654(9352, 1000), 2);
    add_object(create_gimmickdragontunnel2_1654(9352, 1000), 2);
    add_object(create_gimmickdragontunnel2_1654(9352, 1000), 2);
    add_object(create_gimmickdragontunnel2_1654(9352, 1000), 2);
    add_object(create_gimmickdragontunnel2_1654(9352, 1000), 2);
    add_object(create_gimmickdragontunnel2_1654(9352, 1000), 2);
    add_object(create_gimmickdragontunnelhead2_1655(9352, 996), 2);
    add_background_object(create_fnclothesline_1656(7272, 928), 3);
    add_background_object(create_fnclothesline_1656(3064, 1152), 3);
    add_background_object(create_fnclothesline_1656(3128, 1152), 3);
    add_background_object(create_fnclothesline_1656(2752, 1088), 3);
    add_background_object(create_fnclothesline_1656(2816, 1088), 3);
    add_background_object(create_fnclothesline_1656(2880, 1088), 3);
    add_background_object(create_fnclothesline_1656(2944, 1088), 3);
    add_background_object(create_backwall2_1657(8424, 944), 3);
    add_background_object(create_fnbackwall5_1658(8424, 1040), 3);
    add_background_object(create_ferriswheelbase2_1659(7464, 1168), 3);
    add_background_object(create_ferriswheelbase2_1659(7464, 848), 3);
    add_background_object(create_fnbackwall1_1660(11496, 1232), 3);
    add_background_object(create_fnredcolumnback_1661(11536, 1216), 3);
    add_background_object(create_backwall2_1657(10728, 1232), 3);
    add_background_object(create_fnredcolumnback_1661(10736, 1216), 3);
    add_background_object(create_ferriswheelbase2_1659(11080, 944), 3);
    add_background_object(create_fnsignholder_1649(8504, 752), 3);
    add_background_object(create_fnsignholder_1649(8512, 584), 3);
    add_background_object(create_fnsignholder_1649(9392, 1552), 3);
    add_background_object(create_fnsignholder_1649(9400, 1384), 3);
    add_background_object(create_fnbackwall4_1662(9192, 1520), 3);
    add_background_object(create_fnbackwall4_1662(9320, 1616), 3);
    add_background_object(create_fnbackwall6_1663(9192, 1616), 3);
    add_background_object(create_fnbackwall6_1663(8424, 1432), 3);
    add_background_object(create_fnbackwall6_1663(8424, 1624), 3);
    add_background_object(create_fnbackwall6_1663(8296, 1624), 3);
    add_background_object(create_backwall2_1657(8040, 1624), 3);
    add_background_object(create_fnbackwall1_1660(8168, 1624), 3);
    add_background_object(create_backwall2_1657(8168, 1528), 3);
    add_background_object(create_fnbackwall1_1660(8424, 1528), 3);
    add_background_object(create_fnfloor8_1664(3456, 288), 3);
    add_background_object(create_backwall2_1657(10984, 1040), 3);
    add_background_object(create_fnfloor6_1665(10280, 1496), 3);
    add_background_object(create_fnfloor6_1665(10152, 1496), 3);
    add_background_object(create_fnfloor6_1665(10024, 1496), 3);
    add_background_object(create_fnfloor6_1665(9896, 1496), 3);
    add_background_object(create_fnfloor6_1665(9768, 1496), 3);
    add_background_object(create_fnredcolumnback_1661(10096, 1408), 3);
    add_background_object(create_fnredcolumnback_1661(9968, 1408), 3);
    add_background_object(create_rooftop5_1666(9808, 1400), 3);
    add_background_object(create_rooftop4_1667(10224, 1400), 3);
    add_background_object(create_fnredcolumnback_1661(9856, 1408), 3);
    add_background_object(create_fnredcolumnback_1661(10208, 1408), 3);
    add_background_object(create_floor26_1668(8920, 1304), 3);
    add_background_object(create_floor25_1669(9056, 1304), 3);
    add_background_object(create_fnbackwall5_1658(10600, 1040), 3);
    add_background_object(create_backwall2_1657(10600, 1472), 3);
    add_background_object(create_fnbackwall4_1662(10600, 1472), 3);
    add_background_object(create_fnapartmentwall1_1670(10408, 1416), 3);
    add_background_object(create_fnapartmentwall1_1670(10536, 1416), 3);
    add_background_object(create_fnapartmentwindow_1671(10472, 1416), 3);
    add_background_object(create_fnapartmentwall1_1670(10408, 1320), 3);
    add_background_object(create_fnapartmentwall1_1670(10536, 1320), 3);
    add_background_object(create_fnapartmentwindow_1671(10472, 1320), 3);
    add_background_object(create_floor34_1672(10384, 976), 3);
    add_background_object(create_fnredcolumnback_1661(8632, 1216), 3);
    add_background_object(create_rooftop5_1666(8352, 1200), 3);
    add_background_object(create_fnredcolumnback_1661(8552, 1216), 3);
    add_background_object(create_fnredcolumnback_1661(8424, 1216), 3);
    add_background_object(create_fnrooftop3_1673(8320, 1088), 3);
    add_background_object(create_fnbackwall1_1660(4088, 1208), 3);
    add_background_object(create_fnbackwall1_1660(4072, 1184), 3);
    add_background_object(create_fnbackwall1_1660(1528, 1256), 3);
    add_background_object(create_fnbackwall1_1660(1512, 1232), 3);
    add_background_object(create_fnfloor12_1674(7656, 1400), 3);
    add_background_object(create_fnfloor14_1675(7768, 1400), 3);
    add_background_object(create_fnfloor17_1676(7656, 1416), 3);
    add_background_object(create_fnladder_1677(7880, 1560), 3);
    add_background_object(create_fnladder_1677(7880, 1528), 3);
    add_background_object(create_fnladder_1677(7880, 1432), 3);
    add_background_object(create_fnladder_1677(7880, 1400), 3);
    add_background_object(create_fnbackwall4_1662(7656, 1616), 3);
    add_background_object(create_fnredcolumnback_1661(7336, 1456), 3);
    add_background_object(create_backwall2_1657(7272, 1328), 3);
    add_background_object(create_fnbackwall1_1660(7400, 1424), 3);
    add_background_object(create_fnbackwall1_1660(7400, 1520), 3);
    add_background_object(create_backwall2_1657(7272, 1520), 3);
    add_background_object(create_fnbackwall3_1678(7528, 1424), 3);
    add_background_object(create_fnbackwall5_1658(7272, 1424), 3);
    add_background_object(create_fnbackwall4_1662(7528, 1520), 3);
    add_background_object(create_fnbackwall1_1660(7016, 1520), 3);
    add_background_object(create_fnbackwall1_1660(7144, 1520), 3);
    add_background_object(create_fnbackwall4_1662(7272, 1520), 3);
    add_background_object(create_fnbackwall4_1662(7144, 1424), 3);
    add_background_object(create_fnbackwall4_1662(7016, 1328), 3);
    add_background_object(create_backwall2_1657(6760, 1424), 3);
    add_background_object(create_fnbackwall5_1658(6760, 1328), 3);
    add_background_object(create_fnbackwall5_1658(5224, 1424), 3);
    add_background_object(create_fnbackwall3_1678(5096, 1424), 3);
    add_background_object(create_ferriswheelbase2_1659(3768, 1304), 3);
    add_background_object(create_ferriswheelbase2_1659(3768, 1176), 3);
    add_background_object(create_ferriswheelbase2_1659(3768, 920), 3);
    add_background_object(create_ferriswheelbase_1679(3752, 864), 3);
    add_background_object(create_fnapartmentwall1_1670(10408, 1224), 3);
    add_background_object(create_fnapartmentwall1_1670(10536, 1224), 3);
    add_background_object(create_fnwall21_1680(10408, 1272), 3);
    add_background_object(create_fnwall21_1680(10584, 1272), 3);
    add_background_object(create_fnbackhedge_1681(4032, 1120), 3);
    add_background_object(create_fnbackhedge_1681(5352, 1264), 3);
    add_background_object(create_fnbackhedge_1681(5224, 1264), 3);
    add_background_object(create_fnbackhedge_1681(5096, 1264), 3);
    add_background_object(create_fnbackhedge_1681(4968, 1264), 3);
    add_background_object(create_fnbackhedge_1681(4840, 1264), 3);
    add_background_object(create_fnbackhedge_1681(4712, 1264), 3);
    add_background_object(create_fnbackhedge_1681(4584, 1264), 3);
    add_background_object(create_fnbackhedge_1681(2152, 1072), 3);
    add_background_object(create_fnfloor20_1682(9704, 1520), 3);
    add_background_object(create_fnfloor20_1682(9832, 1520), 3);
    add_background_object(create_fnfloor8_1664(9960, 1520), 3);
    add_background_object(create_rooftop4_1667(1128, 928), 3);
    add_background_object(create_fnredcolumnback_1661(1104, 944), 3);
    add_background_object(create_fnwall14_1683(6120, 1416), 3);
    add_background_object(create_fnwall14_1683(6184, 1416), 3);
    add_background_object(create_fnwall14_1683(6248, 1416), 3);
    add_background_object(create_fnwall14_1683(6312, 1416), 3);
    add_background_object(create_fnwall16_1684(6184, 1616), 3);
    add_background_object(create_fnredcolumnback_1661(6240, 1208), 3);
    add_background_object(create_rooftop5_1666(6040, 1192), 3);
    add_background_object(create_fnredcolumnback_1661(6112, 1208), 3);
    add_background_object(create_fnfloor8_1664(4968, 1616), 3);
    add_background_object(create_fnbackwall1_1660(1896, 1088), 3);
    add_background_object(create_fnfloor8_1664(3456, 384), 3);
    add_background_object(create_fnfloor20_1682(1384, 1232), 3);
    add_background_object(create_fnbackwall4_1662(1384, 1376), 3);
    add_background_object(create_fnbackwall1_1660(1256, 1376), 3);
    add_background_object(create_fnbackwall4_1662(1256, 1280), 3);
    add_background_object(create_fnbackwall3_1678(1256, 1184), 3);
    add_background_object(create_fnbackwall1_1660(1256, 1088), 3);
    add_background_object(create_fnbackwall3_1678(1640, 896), 3);
    add_background_object(create_fnbackwall4_1662(1640, 944), 3);
    add_background_object(create_fnbackwall1_1660(1512, 896), 3);
    add_background_object(create_fnbackwall1_1660(1512, 992), 3);
    add_background_object(create_fnbackwall4_1662(872, 992), 3);
    add_background_object(create_backwall2_1657(1256, 992), 3);
    add_background_object(create_fnbackwall1_1660(1384, 992), 3);
    add_background_object(create_fnfloor8_1664(1640, 1088), 3);
    add_background_object(create_fnwall6_1685(0, 944), 3);
    add_background_object(create_fnwall7_1686(128, 944), 3);
    add_background_object(create_fnwall5_1687(64, 944), 3);
    add_background_object(create_fnwall6_1685(224, 944), 3);
    add_background_object(create_fnwall7_1686(352, 944), 3);
    add_background_object(create_fnwall5_1687(288, 944), 3);
    add_background_object(create_fnwall6_1685(448, 944), 3);
    add_background_object(create_fnwall7_1686(576, 944), 3);
    add_background_object(create_fnwall5_1687(512, 944), 3);
    add_background_object(create_fnwall6_1685(672, 944), 3);
    add_background_object(create_fnwall7_1686(800, 944), 3);
    add_background_object(create_fnwall5_1687(736, 944), 3);
    add_background_object(create_fnredcolumn_1688(184, 944), 3);
    add_background_object(create_fnredcolumn_1688(408, 944), 3);
    add_background_object(create_fnredcolumn_1688(632, 944), 3);
    add_background_object(create_fnredcolumn_1688(856, 944), 3);
    add_background_object(create_fnwall6_1685(696, 664), 3);
    add_background_object(create_fnbackwall1_1660(5160, 1280), 3);
    add_background_object(create_fnbackwall4_1662(5288, 1280), 3);
    add_background_object(create_fnbackwall1_1660(5032, 1232), 3);
    add_background_object(create_fnbackwall1_1660(4904, 1280), 3);
    add_background_object(create_fnbackwall1_1660(4776, 1232), 3);
    add_background_object(create_backwall2_1657(4648, 1232), 3);
    add_background_object(create_fnwall6_1685(152, 664), 3);
    add_background_object(create_floor33_1689(4160, 696), 3);
    add_background_object(create_floor21_1690(3304, -72), 3);
    add_background_object(create_rooftop5_1666(4720, 1104), 3);
    add_background_object(create_fnwall5_1687(4888, 1120), 3);
    add_background_object(create_fnwall6_1685(4824, 1120), 3);
    add_background_object(create_fnwall7_1686(4952, 1120), 3);
    add_background_object(create_fnredcolumn_1688(4784, 1120), 3);
    add_background_object(create_fnbackwall3_1678(2792, 96), 3);
    add_background_object(create_fnbackwall1_1660(2024, 560), 3);
    add_background_object(create_fnbackwall1_1660(2024, 464), 3);
    add_background_object(create_backwall2_1657(2024, 368), 3);
    add_background_object(create_fnbackwall1_1660(2280, 368), 3);
    add_background_object(create_fnbackwall1_1660(2152, 368), 3);
    add_background_object(create_fnbackwall1_1660(2536, 368), 3);
    add_background_object(create_fnbackwall1_1660(2664, 368), 3);
    add_background_object(create_fnwall5_1687(5112, 1120), 3);
    add_background_object(create_rooftop4_1667(5264, 1104), 3);
    add_background_object(create_fnwall6_1685(4288, 832), 3);
    add_background_object(create_fnwall7_1686(4352, 832), 3);
    add_background_object(create_fnredcolumn_1688(4248, 832), 3);
    add_background_object(create_fnwall6_1685(4160, 1056), 3);
    add_background_object(create_fnwall14_1683(3752, 1424), 3);
    add_background_object(create_fnwall14_1683(3688, 1424), 3);
    add_background_object(create_fnapartmentwall3_1691(3688, 1336), 3);
    add_background_object(create_fnapartmentwall2_1692(3688, 1384), 3);
    add_background_object(create_fnsoil_1693(2536, 1360), 3);
    add_background_object(create_fnsoil_1693(2408, 1312), 3);
    add_background_object(create_fnsoil_1693(2536, 1488), 3);
    add_background_object(create_fnsoil_1693(2664, 1488), 3);
    add_background_object(create_fnapartmentwall1_1670(2568, 1208), 3);
    add_background_object(create_fnapartmentwall1_1670(2696, 1304), 3);
    add_background_object(create_fnapartmentwall1_1670(2632, 1304), 3);
    add_background_object(create_fnwall21_1680(2568, 1256), 3);
    add_background_object(create_fnwall21_1680(2744, 1352), 3);
    add_background_object(create_fnapartmentwall1_1670(2696, 1208), 3);
    add_background_object(create_fnapartmentwall1_1670(3304, 1088), 3);
    add_background_object(create_fnapartmentwall1_1670(3368, 1088), 3);
    add_background_object(create_fnapartmentwall1_1670(3176, 1088), 3);
    add_background_object(create_fnapartmentwall1_1670(3496, 1088), 3);
    add_background_object(create_fnapartmentwindow_1671(3432, 1088), 3);
    add_background_object(create_fnapartmentwindow_1671(3240, 1088), 3);
    add_background_object(create_fnapartmentwall1_1670(3304, 1280), 3);
    add_background_object(create_fnapartmentwall1_1670(3368, 1280), 3);
    add_background_object(create_fnapartmentwall1_1670(3304, 1184), 3);
    add_background_object(create_fnapartmentwall1_1670(3368, 1184), 3);
    add_background_object(create_rooftop4_1667(1400, 648), 3);
    add_background_object(create_rooftop4_1667(1208, 376), 3);
    add_background_object(create_rooftop4_1667(360, 648), 3);
    add_background_object(create_rooftop5_1666(792, 376), 3);
    add_background_object(create_rooftop5_1666(600, 648), 3);
    add_background_object(create_fnredcolumnback_1661(1376, 664), 3);
    add_background_object(create_fnredcolumnback_1661(1016, 392), 3);
    add_background_object(create_fnredcolumnback_1661(1192, 392), 3);
    add_background_object(create_fnredcolumnback_1661(840, 392), 3);
    add_background_object(create_floor5_1694(1368, 784), 3);
    add_background_object(create_floor5_1694(816, 520), 3);
    add_background_object(create_floor7_1695(1400, 784), 3);
    add_background_object(create_floor7_1695(1232, 520), 3);
    add_background_object(create_fnfloor6_1665(976, 520), 3);
    add_background_object(create_fnfloor6_1665(848, 520), 3);
    add_background_object(create_fnfloor6_1665(1104, 520), 3);
    add_background_object(create_floor3_1696(384, 792), 3);
    add_background_object(create_floor1_1697(784, 792), 3);
    add_background_object(create_floor1_1697(656, 792), 3);
    add_background_object(create_floor3_1696(912, 792), 3);
    add_background_object(create_floor1_1697(256, 792), 3);
    add_background_object(create_floor1_1697(128, 792), 3);
    add_background_object(create_floor1_1697(0, 792), 3);
    add_background_object(create_floor4_1698(624, 792), 3);
    add_background_object(create_fnwall7_1686(824, 664), 3);
    add_background_object(create_fnwall7_1686(280, 664), 3);
    add_background_object(create_fnwall7_1686(56, 664), 3);
    add_background_object(create_fnredcolumn_1688(880, 664), 3);
    add_background_object(create_fnredcolumn_1688(656, 664), 3);
    add_background_object(create_fnredcolumn_1688(336, 664), 3);
    add_background_object(create_fnredcolumn_1688(112, 664), 3);
    add_background_object(create_fnwall5_1687(760, 664), 3);
    add_background_object(create_fnwall5_1687(-8, 664), 3);
    add_background_object(create_fnwall5_1687(216, 664), 3);
    add_background_object(create_fnfloor8_1664(1640, 608), 3);
    add_background_object(create_fnfloor8_1664(1768, 608), 3);
    add_background_object(create_fnfloor8_1664(1768, 416), 3);
    add_background_object(create_fnfloor8_1664(1896, 416), 3);
    add_background_object(create_fnfloor8_1664(1768, 512), 3);
    add_background_object(create_fnfloor8_1664(1896, 608), 3);
    add_background_object(create_fnfloor8_1664(1896, 512), 3);
    add_background_object(create_fnfloor8_1664(2024, 608), 3);
    add_background_object(create_fnfloor8_1664(2152, 416), 3);
    add_background_object(create_fnfloor8_1664(2280, 416), 3);
    add_background_object(create_fnfloor8_1664(2152, 512), 3);
    add_background_object(create_fnfloor8_1664(2280, 512), 3);
    add_background_object(create_fnfloor8_1664(2152, 608), 3);
    add_background_object(create_fnfloor8_1664(2280, 608), 3);
    add_background_object(create_fnfloor8_1664(6248, 1512), 3);
    add_background_object(create_fnfloor8_1664(1640, 704), 3);
    add_background_object(create_fnfloor8_1664(1640, 800), 3);
    add_background_object(create_fnfloor8_1664(1512, 800), 3);
    add_background_object(create_fnfloor8_1664(1384, 800), 3);
    add_background_object(create_fnfloor8_1664(6632, 1520), 3);
    add_background_object(create_fnfloor8_1664(6760, 1520), 3);
    add_background_object(create_fnfloor8_1664(6352, 1264), 3);
    add_background_object(create_fnfloor8_1664(6888, 1520), 3);
    add_background_object(create_fnfloor8_1664(6888, 1424), 3);
    add_background_object(create_fnfloor8_1664(6888, 1328), 3);
    add_background_object(create_fnfloor8_1664(6888, 1232), 3);
    add_background_object(create_fnfloor8_1664(6760, 1232), 3);
    add_background_object(create_fnfloor8_1664(6632, 1232), 3);
    add_background_object(create_fnfloor8_1664(6352, 1168), 3);
    add_background_object(create_fnfloor8_1664(6352, 1072), 3);
    add_background_object(create_fnfloor8_1664(2536, 416), 3);
    add_background_object(create_fnfloor8_1664(2536, 512), 3);
    add_background_object(create_fnfloor8_1664(2536, 704), 3);
    add_background_object(create_fnfloor8_1664(2664, 416), 3);
    add_background_object(create_fnfloor8_1664(2664, 512), 3);
    add_background_object(create_fnfloor8_1664(2664, 704), 3);
    add_background_object(create_fnfloor27_1699(2792, 96), 3);
    add_background_object(create_fnfloor28_1700(2864, 96), 3);
    add_background_object(create_fnfloor8_1664(2280, 1136), 3);
    add_background_object(create_fnfloor8_1664(2408, 1232), 3);
    add_background_object(create_fnfloor8_1664(2536, 1328), 3);
    add_background_object(create_fnfloor8_1664(2664, 1424), 3);
    add_background_object(create_fnfloor8_1664(2792, 1520), 3);
    add_background_object(create_fnfloor8_1664(2920, 1520), 3);
    add_background_object(create_fnfloor8_1664(3048, 1520), 3);
    add_background_object(create_fnfloor8_1664(3176, 1520), 3);
    add_background_object(create_fnfloor8_1664(3304, 1520), 3);
    add_background_object(create_fnfloor8_1664(3432, 1520), 3);
    add_background_object(create_fnfloor8_1664(1768, 704), 3);
    add_background_object(create_fnfloor8_1664(1896, 704), 3);
    add_background_object(create_fnfloor8_1664(2024, 704), 3);
    add_background_object(create_fnfloor8_1664(2152, 704), 3);
    add_background_object(create_fnfloor8_1664(2280, 704), 3);
    add_background_object(create_fnfloor8_1664(1768, 800), 3);
    add_background_object(create_fnfloor8_1664(1896, 800), 3);
    add_background_object(create_fnfloor8_1664(2024, 800), 3);
    add_background_object(create_fnfloor8_1664(2152, 800), 3);
    add_background_object(create_fnfloor8_1664(2280, 800), 3);
    add_background_object(create_fnladder_1677(3352, 1264), 3);
    add_background_object(create_fnrooftop1_1701(0, 536), 3);
    add_background_object(create_fnrooftop1_1701(848, 536), 3);
    add_background_object(create_fnrooftop1_1701(976, 536), 3);
    add_background_object(create_fnrooftop1_1701(912, 536), 3);
    add_background_object(create_fnrooftop1_1701(64, 816), 3);
    add_background_object(create_fnrooftop1_1701(0, 816), 3);
    add_background_object(create_fnrooftop1_1701(192, 816), 3);
    add_background_object(create_fnrooftop1_1701(128, 816), 3);
    add_background_object(create_fnrooftop1_1701(64, 536), 3);
    add_background_object(create_fnrooftop1_1701(128, 536), 3);
    add_background_object(create_fnrooftop1_1701(1040, 536), 3);
    add_background_object(create_fnrooftop1_1701(320, 816), 3);
    add_background_object(create_fnrooftop1_1701(256, 816), 3);
    add_background_object(create_fnrooftop1_1701(448, 816), 3);
    add_background_object(create_fnrooftop1_1701(384, 816), 3);
    add_background_object(create_fnrooftop1_1701(576, 816), 3);
    add_background_object(create_fnrooftop1_1701(512, 816), 3);
    add_background_object(create_fnrooftop1_1701(704, 816), 3);
    add_background_object(create_fnrooftop1_1701(640, 816), 3);
    add_background_object(create_fnrooftop1_1701(832, 816), 3);
    add_background_object(create_fnrooftop1_1701(768, 816), 3);
    add_background_object(create_fnrooftop1_1701(896, 816), 3);
    add_background_object(create_fnrooftop1_1701(1168, 536), 3);
    add_background_object(create_fnrooftop1_1701(1104, 536), 3);
    add_background_object(create_fnrooftop2_1702(192, 536), 3);
    add_background_object(create_fnrooftop2_1702(1040, 264), 3);
    add_background_object(create_fnrooftop2_1702(960, 816), 3);
    add_background_object(create_fnrooftop2_1702(1232, 536), 3);
    add_background_object(create_fnrooftop3_1673(568, 536), 3);
    add_background_object(create_fnrooftop3_1673(760, 264), 3);
    add_background_object(create_fnfloor9_1703(1640, 608), 3);
    add_background_object(create_fnfloor9_1703(1384, 800), 3);
    add_background_object(create_fnfloor9_1703(1640, 704), 3);
    add_background_object(create_fnfloor9_1703(1352, 800), 3);
    add_background_object(create_fnfloor9_1703(6632, 1520), 3);
    add_background_object(create_fnfloor9_1703(6888, 1424), 3);
    add_background_object(create_fnfloor9_1703(6888, 1328), 3);
    add_background_object(create_fnfloor9_1703(6632, 1232), 3);
    add_background_object(create_fnfloor9_1703(6328, 1104), 3);
    add_background_object(create_fnfloor9_1703(6352, 1072), 3);
    add_background_object(create_fnfloor9_1703(2536, 416), 3);
    add_background_object(create_fnfloor9_1703(2536, 512), 3);
    add_background_object(create_fnfloor9_1703(2536, 704), 3);
    add_background_object(create_gimmickrollingarchback_1704(1864, 384), 3);
    add_background_object(create_gimmickrollingarchback_1704(2248, 384), 3);
    add_background_object(create_fnfloor11_1705(1560, 704), 3);
    add_background_object(create_fnfloor12_1674(1384, 800), 3);
    add_background_object(create_fnfloor12_1674(1512, 800), 3);
    add_background_object(create_fnfloor12_1674(1640, 608), 3);
    add_background_object(create_fnfloor12_1674(2024, 608), 3);
    add_background_object(create_fnfloor12_1674(6248, 1512), 3);
    add_background_object(create_fnfloor12_1674(6632, 1520), 3);
    add_background_object(create_fnfloor12_1674(6760, 1520), 3);
    add_background_object(create_fnfloor12_1674(6632, 1232), 3);
    add_background_object(create_fnfloor12_1674(6760, 1232), 3);
    add_background_object(create_fnfloor12_1674(6888, 1232), 3);
    add_background_object(create_fnfloor12_1674(2536, 416), 3);
    add_background_object(create_fnfloor12_1674(2664, 416), 3);
    add_background_object(create_fnfloor12_1674(2920, 1520), 3);
    add_background_object(create_fnfloor12_1674(3048, 1520), 3);
    add_background_object(create_fnfloor12_1674(3176, 1520), 3);
    add_background_object(create_fnfloor12_1674(3304, 1520), 3);
    add_background_object(create_fnfloor12_1674(3432, 1520), 3);
    add_background_object(create_fnfloor13_1706(1640, 608), 3);
    add_background_object(create_fnfloor13_1706(1384, 800), 3);
    add_background_object(create_fnfloor13_1706(1352, 800), 3);
    add_background_object(create_fnfloor13_1706(6632, 1520), 3);
    add_background_object(create_fnfloor13_1706(6632, 1232), 3);
    add_background_object(create_fnfloor13_1706(2536, 416), 3);
    add_background_object(create_fnfloor10_1707(1368, 800), 3);
    add_background_object(create_fnfloor10_1707(6360, 1512), 3);
    add_background_object(create_fnfloor10_1707(6464, 1264), 3);
    add_background_object(create_fnfloor10_1707(6464, 1168), 3);
    add_background_object(create_fnfloor10_1707(6464, 1072), 3);
    add_background_object(create_fnfloor10_1707(2392, 512), 3);
    add_background_object(create_fnfloor10_1707(2392, 608), 3);
    add_background_object(create_fnfloor10_1707(2776, 416), 3);
    add_background_object(create_fnfloor10_1707(2776, 512), 3);
    add_background_object(create_fnfloor10_1707(2776, 704), 3);
    add_background_object(create_fnfloor10_1707(2392, 704), 3);
    add_background_object(create_fnfloor10_1707(2392, 800), 3);
    add_background_object(create_fnfloor14_1675(1368, 800), 3);
    add_background_object(create_fnfloor14_1675(6360, 1512), 3);
    add_background_object(create_fnfloor14_1675(2776, 416), 3);
    add_background_object(create_fnfloor15_1708(2152, 1040), 3);
    add_background_object(create_fnfloor15_1708(2408, 1136), 3);
    add_background_object(create_fnfloor15_1708(2536, 1232), 3);
    add_background_object(create_fnfloor15_1708(2664, 1328), 3);
    add_background_object(create_fnfloor15_1708(2792, 1424), 3);
    add_background_object(create_fnfloor16_1709(2408, 1136), 3);
    add_background_object(create_fnfloor16_1709(2536, 1232), 3);
    add_background_object(create_fnfloor16_1709(2664, 1328), 3);
    add_background_object(create_fnfloor16_1709(2792, 1424), 3);
    add_background_object(create_fnwall18_1710(2976, 1376), 3);
    add_background_object(create_fnwall16_1684(3240, 1424), 3);
    add_background_object(create_fnapartmentwall2_1692(3176, 1376), 3);
    add_background_object(create_fnwall16_1684(3368, 1424), 3);
    add_background_object(create_fnwall18_1710(2976, 944), 3);
    add_background_object(create_fnwall19_1711(2992, 800), 3);
    add_background_object(create_fnapartmentwall2_1692(3432, 1376), 3);
    add_background_object(create_fnapartmentwall3_1691(3176, 1040), 3);
    add_background_object(create_fnapartmentwall2_1692(3304, 1376), 3);
    add_background_object(create_fnladder_1677(3352, 1232), 3);
    add_background_object(create_fnladder_1677(3352, 1200), 3);
    add_background_object(create_fnladder_1677(3352, 1168), 3);
    add_background_object(create_fnapartmentwall1_1670(3176, 1280), 3);
    add_background_object(create_fnapartmentwall1_1670(3176, 1184), 3);
    add_background_object(create_fnapartmentwall1_1670(3496, 1280), 3);
    add_background_object(create_fnapartmentwindow_1671(3240, 1280), 3);
    add_background_object(create_fnapartmentwall1_1670(3496, 1184), 3);
    add_background_object(create_fnwall21_1680(3176, 1328), 3);
    add_background_object(create_fnwall21_1680(3176, 1232), 3);
    add_background_object(create_fnwall21_1680(3176, 1136), 3);
    add_background_object(create_fnwall21_1680(3544, 1328), 3);
    add_background_object(create_fnwall21_1680(3544, 1232), 3);
    add_background_object(create_fnwall21_1680(3544, 1136), 3);
    add_background_object(create_fnladder_1677(3136, 1400), 3);
    add_background_object(create_fnladder_1677(3136, 1368), 3);
    add_background_object(create_fnapartmentwindow_1671(3432, 1280), 3);
    add_background_object(create_fnapartmentwindow_1671(3432, 1184), 3);
    add_background_object(create_fnapartmentwindow_1671(3240, 1184), 3);
    add_background_object(create_fnapartmentwall3_1691(3304, 1040), 3);
    add_background_object(create_fnapartmentwall3_1691(3432, 1040), 3);
    add_background_object(create_fnwall21_1680(3176, 1040), 3);
    add_background_object(create_fnwall21_1680(3544, 1040), 3);
    add_background_object(create_fnfloor8_1664(3560, 1520), 3);
    add_background_object(create_fnfloor8_1664(3688, 1520), 3);
    add_background_object(create_fnfloor12_1674(3560, 1520), 3);
    add_background_object(create_fnfloor12_1674(3688, 1520), 3);
    add_background_object(create_fnwall14_1683(3176, 1424), 3);
    add_background_object(create_fnwall14_1683(3496, 1424), 3);
    add_background_object(create_fnapartmentwall1_1670(2568, 1112), 3);
    add_background_object(create_fnapartmentwall1_1670(2696, 1112), 3);
    add_background_object(create_fnapartmentwindow_1671(2632, 1208), 3);
    add_background_object(create_fnapartmentwindow_1671(2632, 1112), 3);
    add_background_object(create_fnapartmentwall3_1691(2568, 1064), 3);
    add_background_object(create_fnapartmentwall3_1691(2632, 1064), 3);
    add_background_object(create_fnwall21_1680(2568, 1064), 3);
    add_background_object(create_fnwall21_1680(2744, 1064), 3);
    add_background_object(create_fnwall21_1680(2568, 1160), 3);
    add_background_object(create_fnwall21_1680(2744, 1160), 3);
    add_background_object(create_fnwall21_1680(2744, 1256), 3);
    add_background_object(create_fnsoil_1693(2280, 1312), 3);
    add_background_object(create_fnsoil_1693(2408, 1440), 3);
    add_background_object(create_fnsoil_1693(2792, 1616), 3);
    add_background_object(create_fnsoil_1693(2664, 1616), 3);
    add_background_object(create_fnsoil_1693(2536, 1616), 3);
    add_background_object(create_fnsoil_1693(2920, 1616), 3);
    add_background_object(create_fnsoil_1693(3048, 1616), 3);
    add_background_object(create_fnsoil_1693(3176, 1616), 3);
    add_background_object(create_fnsoil_1693(3304, 1616), 3);
    add_background_object(create_fnsoil_1693(3432, 1616), 3);
    add_background_object(create_fnsoil_1693(3560, 1616), 3);
    add_background_object(create_fnsoil_1693(3688, 1616), 3);
    add_background_object(create_fnsoil_1693(2792, 1744), 3);
    add_background_object(create_fnsoil_1693(2920, 1744), 3);
    add_background_object(create_fnsoil_1693(3048, 1744), 3);
    add_background_object(create_fnsoil_1693(3176, 1744), 3);
    add_background_object(create_fnsoil_1693(3304, 1744), 3);
    add_background_object(create_fnsoil_1693(3432, 1744), 3);
    add_background_object(create_fnsoil_1693(3560, 1744), 3);
    add_background_object(create_fnsoil_1693(3688, 1744), 3);
    add_background_object(create_fnsoil_1693(2664, 1744), 3);
    add_background_object(create_fnsoil_1693(2536, 1744), 3);
    add_background_object(create_fnsoil_1693(2408, 1568), 3);
    add_background_object(create_fnsoil_1693(2408, 1696), 3);
    add_background_object(create_fnsoil_1693(2280, 1440), 3);
    add_background_object(create_fnsoil_1693(2280, 1568), 3);
    add_background_object(create_fnsoil_1693(2280, 1696), 3);
    add_background_object(create_fnsoil_1693(2152, 1312), 3);
    add_background_object(create_fnsoil_1693(2152, 1440), 3);
    add_background_object(create_fnfloor9_1703(2536, 1328), 3);
    add_background_object(create_fnfloor9_1703(2664, 1424), 3);
    add_background_object(create_fnfloor9_1703(2792, 1520), 3);
    add_background_object(create_fnfloor8_1664(2536, 608), 3);
    add_background_object(create_fnfloor8_1664(2664, 608), 3);
    add_background_object(create_fnbackwall1_1660(2408, 368), 3);
    add_background_object(create_fnfloor9_1703(2536, 608), 3);
    add_background_object(create_fnfloor10_1707(2776, 608), 3);
    add_background_object(create_fnfloor17_1676(2280, 888), 3);
    add_background_object(create_fnfloor17_1676(2152, 888), 3);
    add_background_object(create_fnfloor17_1676(2024, 888), 3);
    add_background_object(create_fnfloor17_1676(1896, 888), 3);
    add_background_object(create_fnfloor17_1676(1768, 888), 3);
    add_background_object(create_fnfloor17_1676(1512, 888), 3);
    add_background_object(create_fnwall18_1710(2976, 1232), 3);
    add_background_object(create_fnwall18_1710(2976, 1088), 3);
    add_background_object(create_fnfloor8_1664(3816, 1328), 3);
    add_background_object(create_fnfloor8_1664(3816, 1424), 3);
    add_background_object(create_fnfloor9_1703(3816, 1328), 3);
    add_background_object(create_fnfloor9_1703(3816, 1424), 3);
    add_background_object(create_fnfloor11_1705(3736, 1424), 3);
    add_background_object(create_fnfloor8_1664(3816, 1520), 3);
    add_background_object(create_fnfloor8_1664(3944, 1328), 3);
    add_background_object(create_fnsoil_1693(3816, 1616), 3);
    add_background_object(create_fnsoil_1693(3944, 1616), 3);
    add_background_object(create_fnsoil_1693(3816, 1744), 3);
    add_background_object(create_fnsoil_1693(3944, 1744), 3);
    add_background_object(create_fnsoil_1693(3944, 1488), 3);
    add_background_object(create_fnfloor12_1674(3816, 1328), 3);
    add_background_object(create_fnfloor13_1706(3816, 1328), 3);
    add_background_object(create_fnfloor8_1664(3944, 1232), 3);
    add_background_object(create_fnfloor9_1703(3944, 1232), 3);
    add_background_object(create_fnfloor8_1664(4200, 1184), 3);
    add_background_object(create_fnfloor8_1664(3944, 1184), 3);
    add_background_object(create_fnfloor9_1703(3944, 1184), 3);
    add_background_object(create_fnfloor12_1674(3944, 1184), 3);
    add_background_object(create_fnfloor13_1706(3944, 1184), 3);
    add_background_object(create_fnfloor12_1674(4200, 1184), 3);
    add_background_object(create_fnsoil_1693(4072, 1360), 3);
    add_background_object(create_fnsoil_1693(4200, 1360), 3);
    add_background_object(create_fnsoil_1693(4200, 1488), 3);
    add_background_object(create_fnsoil_1693(4200, 1616), 3);
    add_background_object(create_fnsoil_1693(4200, 1744), 3);
    add_background_object(create_fnfloor8_1664(4200, 1328), 3);
    add_background_object(create_fnsoil_1693(4072, 1616), 3);
    add_background_object(create_fnsoil_1693(4072, 1744), 3);
    add_background_object(create_fnsoil_1693(4072, 1488), 3);
    add_background_object(create_fnfloor8_1664(4200, 1232), 3);
    add_background_object(create_fnfloor8_1664(3944, 1424), 3);
    add_background_object(create_fnfloor10_1707(4056, 1424), 3);
    add_background_object(create_fnfloor10_1707(3928, 1520), 3);
    add_background_object(create_fnwall21_1680(3688, 1336), 3);
    add_background_object(create_fnwall7_1686(4224, 1056), 3);
    add_background_object(create_fnredcolumn_1688(4280, 1056), 3);
    add_background_object(create_fnredcolumn_1688(4120, 1056), 3);
    add_background_object(create_fnwall19_1711(3224, 888), 3);
    add_background_object(create_fnfloor8_1664(3944, 960), 3);
    add_background_object(create_fnfloor9_1703(3944, 960), 3);
    add_background_object(create_fnfloor12_1674(3944, 960), 3);
    add_background_object(create_fnfloor13_1706(3944, 960), 3);
    add_background_object(create_fnfloor8_1664(4328, 960), 3);
    add_background_object(create_floor19_1712(4296, 696), 3);
    add_background_object(create_floor22_1713(4520, 912), 3);
    add_background_object(create_floor23_1714(4656, 912), 3);
    add_background_object(create_fnfloor12_1674(4328, 960), 3);
    add_background_object(create_fnfloor10_1707(4312, 1184), 3);
    add_background_object(create_fnfloor10_1707(4312, 1232), 3);
    add_background_object(create_fnfloor14_1675(4312, 1184), 3);
    add_background_object(create_fnfloor10_1707(4440, 960), 3);
    add_background_object(create_fnfloor14_1675(4440, 960), 3);
    add_background_object(create_fnfloor8_1664(4072, 1328), 3);
    add_background_object(create_fnfloor8_1664(4072, 1232), 3);
    add_background_object(create_fnfloor8_1664(4200, 960), 3);
    add_background_object(create_fnfloor12_1674(4200, 960), 3);
    add_background_object(create_fnredcolumnback_1661(3944, 1056), 3);
    add_background_object(create_rooftop5_1666(4008, 816), 3);
    add_background_object(create_fnredcolumnback_1661(4056, 832), 3);
    add_background_object(create_fnrooftop3_1673(3976, 704), 3);
    add_background_object(create_fnfloor8_1664(4072, 960), 3);
    add_background_object(create_fnfloor12_1674(4072, 960), 3);
    add_background_object(create_floor25_1669(4792, 576), 3);
    add_background_object(create_floor26_1668(4656, 576), 3);
    add_background_object(create_floor32_1715(3072, 344), 3);
    add_background_object(create_floor22_1713(4848, 960), 3);
    add_background_object(create_fnwall6_1685(5048, 1120), 3);
    add_background_object(create_fnwall7_1686(5176, 1120), 3);
    add_background_object(create_fnredcolumn_1688(5232, 1120), 3);
    add_background_object(create_fnredcolumn_1688(5008, 1120), 3);
    add_background_object(create_fnrooftop2_1702(5096, 992), 3);
    add_background_object(create_fnrooftop1_1701(5032, 992), 3);
    add_background_object(create_fnrooftop1_1701(4968, 992), 3);
    add_background_object(create_backdrop3_1716(3360, -120), 3);
    add_background_object(create_dragonslope1_1717(4800, 912), 3);
    add_background_object(create_dragonslope1_1717(4376, 768), 3);
    add_background_object(create_fnfloor17_1676(2536, 792), 3);
    add_background_object(create_fnfloor17_1676(2664, 792), 3);
    add_background_object(create_fnfloor8_1664(3040, 384), 3);
    add_background_object(create_fnfloor8_1664(2944, 192), 3);
    add_background_object(create_fnfloor9_1703(2944, 192), 3);
    add_background_object(create_fnfloor17_1676(2944, 272), 3);
    add_background_object(create_fnfloor8_1664(3040, 192), 3);
    add_background_object(create_fnfloor24_1718(3024, 240), 3);
    add_background_object(create_fnfloor9_1703(3040, 384), 3);
    add_background_object(create_fnfloor8_1664(2944, 96), 3);
    add_background_object(create_fnfloor9_1703(2944, 96), 3);
    add_background_object(create_fnfloor8_1664(3040, 96), 3);
    add_background_object(create_fnfloor24_1718(3024, 144), 3);
    add_background_object(create_fnfloor8_1664(3048, 0), 3);
    add_background_object(create_fnfloor8_1664(2920, 0), 3);
    add_background_object(create_fnfloor8_1664(2792, 0), 3);
    add_background_object(create_fnfloor17_1676(2792, 80), 3);
    add_background_object(create_fnfloor8_1664(2664, 0), 3);
    add_background_object(create_fnfloor8_1664(2664, 96), 3);
    add_background_object(create_fnfloor17_1676(2824, 80), 3);
    add_background_object(create_fnfloor10_1707(2776, 96), 3);
    add_background_object(create_fnfloor8_1664(2664, 192), 3);
    add_background_object(create_fnfloor10_1707(2776, 192), 3);
    add_background_object(create_fnfloor9_1703(2664, 192), 3);
    add_background_object(create_fnfloor9_1703(2664, 96), 3);
    add_background_object(create_fnfloor9_1703(2664, 0), 3);
    add_background_object(create_fnfloor17_1676(2664, 272), 3);
    add_background_object(create_fnbackwall1_1660(2408, 464), 3);
    add_background_object(create_fnbackwall1_1660(2408, 560), 3);
    add_background_object(create_fnbackwall1_1660(2408, 656), 3);
    add_background_object(create_fnbackwall3_1678(2408, 752), 3);
    add_background_object(create_fnredcolumnback_1661(2680, 288), 3);
    add_background_object(create_dragonslope1_1717(4424, 816), 3);
    add_background_object(create_dragonslope1_1717(4472, 864), 3);
    add_background_object(create_fnrooftop3_1673(4688, 992), 3);
    add_background_object(create_fnredcolumn_1688(4408, 832), 3);
    add_background_object(create_fnfloor8_1664(4328, 1328), 3);
    add_background_object(create_fnfloor8_1664(4456, 1328), 3);
    add_background_object(create_fnfloor8_1664(4584, 1328), 3);
    add_background_object(create_fnfloor8_1664(4712, 1328), 3);
    add_background_object(create_fnfloor8_1664(4840, 1328), 3);
    add_background_object(create_fnfloor12_1674(4776, 1248), 3);
    add_background_object(create_fnfloor13_1706(4776, 1248), 3);
    add_background_object(create_fnfloor12_1674(4904, 1248), 3);
    add_background_object(create_fnfloor12_1674(5032, 1248), 3);
    add_background_object(create_fnfloor12_1674(5160, 1248), 3);
    add_background_object(create_fnfloor14_1675(5272, 1248), 3);
    add_background_object(create_fnfloor17_1676(4776, 1264), 3);
    add_background_object(create_fnfloor17_1676(4904, 1264), 3);
    add_background_object(create_fnfloor17_1676(5032, 1264), 3);
    add_background_object(create_fnfloor17_1676(5160, 1264), 3);
    add_background_object(create_fnfloor12_1674(4840, 1328), 3);
    add_background_object(create_fnfloor12_1674(4712, 1328), 3);
    add_background_object(create_fnfloor12_1674(4584, 1328), 3);
    add_background_object(create_fnfloor12_1674(4456, 1328), 3);
    add_background_object(create_fnfloor12_1674(4328, 1328), 3);
    add_background_object(create_fnsoil_1693(4328, 1424), 3);
    add_background_object(create_fnsoil_1693(4456, 1424), 3);
    add_background_object(create_fnsoil_1693(4584, 1424), 3);
    add_background_object(create_fnsoil_1693(4712, 1424), 3);
    add_background_object(create_fnsoil_1693(4328, 1552), 3);
    add_background_object(create_fnsoil_1693(4456, 1552), 3);
    add_background_object(create_fnsoil_1693(4584, 1552), 3);
    add_background_object(create_fnsoil_1693(4712, 1552), 3);
    add_background_object(create_fnsoil_1693(4328, 1680), 3);
    add_background_object(create_fnsoil_1693(4456, 1680), 3);
    add_background_object(create_fnsoil_1693(4584, 1680), 3);
    add_background_object(create_fnsoil_1693(4712, 1680), 3);
    add_background_object(create_fnfloor8_1664(4968, 1328), 3);
    add_background_object(create_fnfloor8_1664(5096, 1328), 3);
    add_background_object(create_fnfloor12_1674(5096, 1328), 3);
    add_background_object(create_fnfloor12_1674(4968, 1328), 3);
    add_background_object(create_fnfloor8_1664(5224, 1328), 3);
    add_background_object(create_fnfloor12_1674(5224, 1328), 3);
    add_background_object(create_fnfloor8_1664(5352, 1328), 3);
    add_background_object(create_fnfloor12_1674(5352, 1328), 3);
    add_background_object(create_fnfloor10_1707(5464, 1328), 3);
    add_background_object(create_fnfloor14_1675(5464, 1328), 3);
    add_background_object(create_fnfloor8_1664(5352, 1424), 3);
    add_background_object(create_fnfloor10_1707(5464, 1424), 3);
    add_background_object(create_fnfloor8_1664(4840, 1424), 3);
    add_background_object(create_fnfloor8_1664(744, 1088), 3);
    add_background_object(create_fnfloor9_1703(1352, 896), 3);
    add_background_object(create_fnfloor10_1707(1368, 896), 3);
    add_background_object(create_fnfloor8_1664(1384, 896), 3);
    add_background_object(create_fnfloor9_1703(1384, 896), 3);
    add_background_object(create_fnfloor10_1707(1496, 896), 3);
    add_background_object(create_fnfloor17_1676(1384, 976), 3);
    add_background_object(create_fnfloor17_1676(4072, 1040), 3);
    add_background_object(create_fnfloor17_1676(4200, 1040), 3);
    add_background_object(create_fnfloor17_1676(4328, 1040), 3);
    add_background_object(create_fnfloor17_1676(3944, 1040), 3);
    add_background_object(create_fnfloor8_1664(1128, 1088), 3);
    add_background_object(create_fnfloor8_1664(1128, 1040), 3);
    add_background_object(create_fnfloor20_1682(1256, 1088), 3);
    add_background_object(create_fnfloor20_1682(1384, 1088), 3);
    add_background_object(create_fnfloor12_1674(1128, 1040), 3);
    add_background_object(create_fnbrokenceiling_1719(1352, 992), 3);
    add_background_object(create_fnfloor8_1664(1000, 1040), 3);
    add_background_object(create_fnfloor12_1674(1000, 1040), 3);
    add_background_object(create_fnfloor8_1664(872, 1088), 3);
    add_background_object(create_fnfloor12_1674(760, 1072), 3);
    add_background_object(create_fnfloor14_1675(888, 1072), 3);
    add_background_object(create_fnfloor12_1674(872, 1088), 3);
    add_background_object(create_fnfloor8_1664(616, 1088), 3);
    add_background_object(create_fnfloor12_1674(632, 1072), 3);
    add_background_object(create_fnfloor12_1674(744, 1088), 3);
    add_background_object(create_fnfloor12_1674(504, 1072), 3);
    add_background_object(create_fnfloor12_1674(616, 1088), 3);
    add_background_object(create_fnfloor8_1664(488, 1088), 3);
    add_background_object(create_fnfloor12_1674(376, 1072), 3);
    add_background_object(create_fnfloor12_1674(488, 1088), 3);
    add_background_object(create_fnfloor8_1664(360, 1088), 3);
    add_background_object(create_fnfloor12_1674(248, 1072), 3);
    add_background_object(create_fnfloor12_1674(360, 1088), 3);
    add_background_object(create_fnfloor8_1664(232, 1088), 3);
    add_background_object(create_fnfloor12_1674(120, 1072), 3);
    add_background_object(create_fnfloor12_1674(232, 1088), 3);
    add_background_object(create_fnfloor8_1664(104, 1088), 3);
    add_background_object(create_fnfloor12_1674(-8, 1072), 3);
    add_background_object(create_fnfloor12_1674(104, 1088), 3);
    add_background_object(create_fnfloor8_1664(-24, 1088), 3);
    add_background_object(create_fnfloor12_1674(-136, 1072), 3);
    add_background_object(create_fnfloor12_1674(-24, 1088), 3);
    add_background_object(create_fnsoil_1693(-24, 1184), 3);
    add_background_object(create_fnsoil_1693(104, 1184), 3);
    add_background_object(create_fnsoil_1693(232, 1184), 3);
    add_background_object(create_fnsoil_1693(360, 1184), 3);
    add_background_object(create_fnsoil_1693(488, 1184), 3);
    add_background_object(create_fnsoil_1693(616, 1184), 3);
    add_background_object(create_fnsoil_1693(744, 1184), 3);
    add_background_object(create_fnsoil_1693(872, 1184), 3);
    add_background_object(create_fnfloor8_1664(1640, 992), 3);
    add_background_object(create_fnfloor8_1664(2024, 1040), 3);
    add_background_object(create_fnfloor12_1674(2024, 1040), 3);
    add_background_object(create_fnfloor8_1664(1896, 1040), 3);
    add_background_object(create_fnfloor12_1674(1896, 1040), 3);
    add_background_object(create_fnfloor8_1664(2024, 1280), 3);
    add_background_object(create_fnfloor8_1664(2152, 1136), 3);
    add_background_object(create_fnsoil_1693(-24, 1312), 3);
    add_background_object(create_fnsoil_1693(104, 1312), 3);
    add_background_object(create_fnsoil_1693(232, 1312), 3);
    add_background_object(create_fnsoil_1693(360, 1312), 3);
    add_background_object(create_fnsoil_1693(488, 1312), 3);
    add_background_object(create_fnsoil_1693(616, 1312), 3);
    add_background_object(create_fnsoil_1693(744, 1312), 3);
    add_background_object(create_fnsoil_1693(872, 1312), 3);
    add_background_object(create_fnfloor10_1707(1752, 992), 3);
    add_background_object(create_fnfloor9_1703(1896, 1040), 3);
    add_background_object(create_fnfloor13_1706(1896, 1040), 3);
    add_background_object(create_fnfloor8_1664(1000, 1088), 3);
    add_background_object(create_fnfloor13_1706(1000, 1040), 3);
    add_background_object(create_fnfloor16_1709(2152, 1040), 3);
    add_background_object(create_fnfloor12_1674(2280, 1136), 3);
    add_background_object(create_fnfloor8_1664(1000, 1184), 3);
    add_background_object(create_fnfloor8_1664(1128, 1184), 3);
    add_background_object(create_fnfloor8_1664(1128, 1280), 3);
    add_background_object(create_fnfloor8_1664(1128, 1472), 3);
    add_background_object(create_fnfloor8_1664(1128, 1568), 3);
    add_background_object(create_fnfloor8_1664(1000, 1280), 3);
    add_background_object(create_fnfloor14_1675(1240, 1040), 3);
    add_background_object(create_fnfloor10_1707(1240, 1184), 3);
    add_background_object(create_fnbrokenceiling_1719(1352, 1136), 3);
    add_background_object(create_fnfloor12_1674(1256, 1088), 3);
    add_background_object(create_fnfloor8_1664(1384, 1280), 3);
    add_background_object(create_fnfloor12_1674(1384, 1232), 3);
    add_background_object(create_fnfloor8_1664(1512, 1280), 3);
    add_background_object(create_fnfloor9_1703(1640, 1088), 3);
    add_background_object(create_fnfloor9_1703(1640, 992), 3);
    add_background_object(create_fnfloor8_1664(1640, 896), 3);
    add_background_object(create_fnfloor9_1703(1640, 896), 3);
    add_background_object(create_fnfloor10_1707(1752, 896), 3);
    add_background_object(create_fnfloor12_1674(1384, 1088), 3);
    add_background_object(create_fnfloor14_1675(1496, 1088), 3);
    add_background_object(create_fnbackwall1_1660(1512, 1136), 3);
    add_background_object(create_backwall2_1657(1384, 1136), 3);
    add_background_object(create_fnsoil_1693(872, 1440), 3);
    add_background_object(create_fnfloor9_1703(1000, 1184), 3);
    add_background_object(create_fnfloor9_1703(1000, 1280), 3);
    add_background_object(create_fnsoil_1693(744, 1440), 3);
    add_background_object(create_fnsoil_1693(1000, 1568), 3);
    add_background_object(create_fnsoil_1693(872, 1568), 3);
    add_background_object(create_fnsoil_1693(744, 1568), 3);
    add_background_object(create_fnfloor10_1707(1752, 1088), 3);
    add_background_object(create_fnbackwall1_1660(1640, 1184), 3);
    add_background_object(create_fnfloor8_1664(1640, 1184), 3);
    add_background_object(create_fnfloor8_1664(1640, 1280), 3);
    add_background_object(create_fnfloor8_1664(1768, 1280), 3);
    add_background_object(create_fnfloor12_1674(1768, 1280), 3);
    add_background_object(create_fnbackwall1_1660(1768, 1184), 3);
    add_background_object(create_fnfloor9_1703(1640, 1136), 3);
    add_background_object(create_fnfloor10_1707(1752, 1184), 3);
    add_background_object(create_fnfloor10_1707(1240, 1280), 3);
    add_background_object(create_fnfloor8_1664(1000, 1376), 3);
    add_background_object(create_fnfloor9_1703(1000, 1376), 3);
    add_background_object(create_fnfloor10_1707(1112, 1376), 3);
    add_background_object(create_fnfloor9_1703(1352, 1280), 3);
    add_background_object(create_fnfloor10_1707(1368, 1280), 3);
    add_background_object(create_fnbrokenceiling_1719(1352, 1376), 3);
    add_background_object(create_fnfloor8_1664(1000, 1472), 3);
    add_background_object(create_fnfloor9_1703(1000, 1472), 3);
    add_background_object(create_fnsoil_1693(1128, 1568), 3);
    add_background_object(create_fnsoil_1693(1000, 1696), 3);
    add_background_object(create_fnsoil_1693(872, 1696), 3);
    add_background_object(create_fnsoil_1693(744, 1696), 3);
    add_background_object(create_fnsoil_1693(1128, 1696), 3);
    add_background_object(create_fnfloor8_1664(1256, 1472), 3);
    add_background_object(create_fnfloor12_1674(1256, 1472), 3);
    add_background_object(create_fnsoil_1693(1256, 1568), 3);
    add_background_object(create_fnsoil_1693(1256, 1696), 3);
    add_background_object(create_fnfloor8_1664(1384, 1472), 3);
    add_background_object(create_fnfloor12_1674(1384, 1472), 3);
    add_background_object(create_fnsoil_1693(1384, 1568), 3);
    add_background_object(create_fnsoil_1693(1384, 1696), 3);
    add_background_object(create_fnfloor9_1703(1384, 1232), 3);
    add_background_object(create_fnfloor9_1703(1384, 1280), 3);
    add_background_object(create_fnfloor17_1676(1384, 1360), 3);
    add_background_object(create_fnfloor13_1706(1384, 1232), 3);
    add_background_object(create_fnfloor17_1676(1512, 1360), 3);
    add_background_object(create_fnfloor8_1664(1512, 1472), 3);
    add_background_object(create_fnfloor12_1674(1512, 1472), 3);
    add_background_object(create_fnsoil_1693(1512, 1568), 3);
    add_background_object(create_fnsoil_1693(1512, 1696), 3);
    add_background_object(create_fnfloor8_1664(1640, 1472), 3);
    add_background_object(create_fnfloor12_1674(1640, 1472), 3);
    add_background_object(create_fnsoil_1693(1640, 1568), 3);
    add_background_object(create_fnsoil_1693(1640, 1696), 3);
    add_background_object(create_fnfloor8_1664(1768, 1472), 3);
    add_background_object(create_fnfloor12_1674(1768, 1472), 3);
    add_background_object(create_fnsoil_1693(1768, 1568), 3);
    add_background_object(create_fnsoil_1693(1768, 1696), 3);
    add_background_object(create_fnfloor8_1664(1896, 1472), 3);
    add_background_object(create_fnfloor12_1674(1896, 1472), 3);
    add_background_object(create_fnsoil_1693(1896, 1568), 3);
    add_background_object(create_fnsoil_1693(1896, 1696), 3);
    add_background_object(create_fnsoil_1693(2152, 1568), 3);
    add_background_object(create_fnsoil_1693(2024, 1568), 3);
    add_background_object(create_fnsoil_1693(2152, 1696), 3);
    add_background_object(create_fnsoil_1693(2024, 1696), 3);
    add_background_object(create_fnfloor17_1676(1640, 1360), 3);
    add_background_object(create_fnfloor17_1676(1128, 1360), 3);
    add_background_object(create_fnfloor12_1674(1128, 1472), 3);
    add_background_object(create_fnfloor8_1664(2024, 1472), 3);
    add_background_object(create_fnfloor8_1664(2024, 1376), 3);
    add_background_object(create_fnfloor9_1703(2024, 1376), 3);
    add_background_object(create_fnfloor8_1664(2152, 1232), 3);
    add_background_object(create_fnfloor9_1703(2024, 1280), 3);
    add_background_object(create_fnbackwall1_1660(1896, 1184), 3);
    add_background_object(create_fnbackwall1_1660(1896, 1280), 3);
    add_background_object(create_fnbackwall1_1660(1896, 1376), 3);
    add_background_object(create_fnbackwall1_1660(1768, 1376), 3);
    add_background_object(create_backwall2_1657(1640, 1376), 3);
    add_background_object(create_fnbackwall1_1660(1128, 1376), 3);
    add_background_object(create_fnfloor17_1676(1896, 1120), 3);
    add_background_object(create_fnfloor10_1707(1880, 1280), 3);
    add_background_object(create_fnfloor17_1676(1768, 1360), 3);
    add_background_object(create_fnfloor14_1675(1880, 1280), 3);
    add_background_object(create_fnbackwall1_1660(1768, 1088), 3);
    add_background_object(create_fnbackwall4_1662(1768, 992), 3);
    add_background_object(create_fnfloor11_1705(1944, 1376), 3);
    add_background_object(create_fnladder_1677(1768, 1040), 3);
    add_background_object(create_fnladder_1677(1768, 1072), 3);
    add_background_object(create_fnladder_1677(1768, 1104), 3);
    add_background_object(create_fnladder_1677(1768, 1136), 3);
    add_background_object(create_fnladder_1677(1768, 1168), 3);
    add_background_object(create_fnladder_1677(1768, 1200), 3);
    add_background_object(create_fnfloor17_1676(1384, 1120), 3);
    add_background_object(create_fnfloor17_1676(1256, 1120), 3);
    add_background_object(create_backwall2_1657(1512, 1040), 3);
    add_background_object(create_fnfloor10_1707(1240, 1136), 3);
    add_background_object(create_fnfloor9_1703(1352, 1232), 3);
    add_background_object(create_fnfloor10_1707(1368, 1232), 3);
    add_background_object(create_fnladder_1677(1312, 1344), 3);
    add_background_object(create_fnladder_1677(1312, 1312), 3);
    add_background_object(create_fnladder_1677(1312, 1280), 3);
    add_background_object(create_fnladder_1677(1312, 1248), 3);
    add_background_object(create_fnladder_1677(1312, 1232), 3);
    add_background_object(create_fnbrokenceiling_1719(1896, 1376), 3);
    add_background_object(create_fnfloor9_1703(1896, 1280), 3);
    add_background_object(create_fnfloor10_1707(1912, 1280), 3);
    add_background_object(create_fnfloor13_1706(1896, 1280), 3);
    add_background_object(create_fnfloor14_1675(1912, 1280), 3);
    add_background_object(create_fnfloor9_1703(4840, 1424), 3);
    add_background_object(create_fnfloor8_1664(4840, 1520), 3);
    add_background_object(create_fnfloor8_1664(4968, 1520), 3);
    add_background_object(create_fnfloor9_1703(4840, 1520), 3);
    add_background_object(create_fnfloor10_1707(2136, 1328), 3);
    add_background_object(create_fnfloor10_1707(2136, 1376), 3);
    add_background_object(create_fnfloor10_1707(2136, 1472), 3);
    add_background_object(create_fnfloor8_1664(3392, 384), 3);
    add_background_object(create_fnfloor8_1664(3552, 288), 3);
    add_background_object(create_fnfloor8_1664(3552, 192), 3);
    add_background_object(create_fnfloor8_1664(3552, 96), 3);
    add_background_object(create_fnfloor8_1664(3552, 0), 3);
    add_background_object(create_fnfloor10_1707(3664, 0), 3);
    add_background_object(create_fnfloor10_1707(3664, 96), 3);
    add_background_object(create_fnfloor10_1707(3664, 192), 3);
    add_background_object(create_fnfloor10_1707(3664, 288), 3);
    add_background_object(create_fnfloor8_1664(3392, 672), 3);
    add_background_object(create_fnfloor9_1703(3392, 672), 3);
    add_background_object(create_fnfloor10_1707(3504, 672), 3);
    add_background_object(create_fnfloor17_1676(3392, 760), 3);
    add_background_object(create_fnfloor8_1664(3296, 192), 3);
    add_background_object(create_fnfloor8_1664(3296, 96), 3);
    add_background_object(create_fnfloor8_1664(3296, 0), 3);
    add_background_object(create_fnfloor8_1664(3168, 192), 3);
    add_background_object(create_fnfloor8_1664(3168, 96), 3);
    add_background_object(create_fnfloor8_1664(3168, 0), 3);
    add_background_object(create_fnfloor8_1664(3392, 576), 3);
    add_background_object(create_fnfloor9_1703(3392, 576), 3);
    add_background_object(create_fnfloor10_1707(3504, 576), 3);
    add_background_object(create_fnfloor8_1664(3392, 480), 3);
    add_background_object(create_fnfloor9_1703(3392, 480), 3);
    add_background_object(create_fnfloor10_1707(3504, 480), 3);
    add_background_object(create_fnfloor8_1664(3392, 288), 3);
    add_background_object(create_fnfloor8_1664(3424, 192), 3);
    add_background_object(create_fnfloor8_1664(3424, 96), 3);
    add_background_object(create_fnfloor8_1664(3424, 0), 3);
    add_background_object(create_fnfloor17_1676(3552, 368), 3);
    add_background_object(create_fnfloor24_1718(3552, 360), 3);
    add_background_object(create_fnfloor24_1718(3536, 432), 3);
    add_background_object(create_fnfloor10_1707(3568, 384), 3);
    add_background_object(create_fnfloor17_1676(3456, 464), 3);
    add_background_object(create_fnfloor24_1718(3488, 456), 3);
    add_background_object(create_fnfloor24_1718(3456, 456), 3);
    add_background_object(create_fnfloor20_1682(2024, 1232), 3);
    add_background_object(create_fnfloor9_1703(2024, 1232), 3);
    add_background_object(create_fnbackwall1_1660(2024, 1136), 3);
    add_background_object(create_fnfloor17_1676(2024, 1120), 3);
    add_background_object(create_fnfloor9_1703(2152, 1136), 3);
    add_background_object(create_fnfloor12_1674(2024, 1232), 3);
    add_background_object(create_fnfloor13_1706(2024, 1232), 3);
    add_background_object(create_fnfloor8_1664(2280, 1232), 3);
    add_background_object(create_fnfloor8_1664(4840, 1616), 3);
    add_background_object(create_fnfloor9_1703(4840, 1616), 3);
    add_background_object(create_fnfloor8_1664(4840, 1712), 3);
    add_background_object(create_fnfloor9_1703(4840, 1712), 3);
    add_background_object(create_fnsoil_1693(4584, 1808), 3);
    add_background_object(create_fnsoil_1693(4712, 1808), 3);
    add_background_object(create_fnsoil_1693(4840, 1808), 3);
    add_background_object(create_fnsoil_1693(4456, 1808), 3);
    add_background_object(create_fnfloor8_1664(4968, 1808), 3);
    add_background_object(create_fnfloor9_1703(4968, 1808), 3);
    add_background_object(create_fnfloor8_1664(5096, 1712), 3);
    add_background_object(create_fnfloor8_1664(5096, 1808), 3);
    add_background_object(create_fnfloor12_1674(5096, 1712), 3);
    add_background_object(create_fnfloor10_1707(5080, 1616), 3);
    add_background_object(create_fnfloor8_1664(5224, 1712), 3);
    add_background_object(create_fnfloor8_1664(5224, 1808), 3);
    add_background_object(create_fnfloor12_1674(5224, 1712), 3);
    add_background_object(create_fnfloor8_1664(5352, 1712), 3);
    add_background_object(create_fnfloor8_1664(5352, 1808), 3);
    add_background_object(create_fnfloor12_1674(5352, 1712), 3);
    add_background_object(create_fnfloor8_1664(5480, 1712), 3);
    add_background_object(create_fnfloor8_1664(5608, 1712), 3);
    add_background_object(create_fnfloor8_1664(5736, 1712), 3);
    add_background_object(create_fnfloor12_1674(5480, 1712), 3);
    add_background_object(create_fnfloor12_1674(5608, 1712), 3);
    add_background_object(create_fnfloor8_1664(5480, 1808), 3);
    add_background_object(create_fnfloor8_1664(5608, 1808), 3);
    add_background_object(create_fnfloor8_1664(5736, 1808), 3);
    add_background_object(create_fnrooftop3_1673(6008, 1080), 3);
    add_background_object(create_fnfloor8_1664(6120, 1512), 3);
    add_background_object(create_fnfloor9_1703(6120, 1512), 3);
    add_background_object(create_fnfloor12_1674(6096, 1336), 3);
    add_background_object(create_fnfloor13_1706(6096, 1336), 3);
    add_background_object(create_fnfloor12_1674(6224, 1336), 3);
    add_background_object(create_fnfloor8_1664(5864, 1712), 3);
    add_background_object(create_fnfloor8_1664(5992, 1712), 3);
    add_background_object(create_fnfloor12_1674(5864, 1712), 3);
    add_background_object(create_fnfloor12_1674(5992, 1712), 3);
    add_background_object(create_fnfloor8_1664(5864, 1808), 3);
    add_background_object(create_fnfloor8_1664(5992, 1808), 3);
    add_background_object(create_fnfloor8_1664(4968, 1424), 3);
    add_background_object(create_fnfloor8_1664(4968, 1712), 3);
    add_background_object(create_fnfloor8_1664(5352, 1520), 3);
    add_background_object(create_fnfloor10_1707(5464, 1520), 3);
    add_background_object(create_fnfloor10_1707(5080, 1520), 3);
    add_background_object(create_fnfloor10_1707(5080, 1424), 3);
    add_background_object(create_fnfloor17_1676(5096, 1416), 3);
    add_background_object(create_fnfloor17_1676(5224, 1416), 3);
    add_background_object(create_fnfloor20_1682(5736, 1664), 3);
    add_background_object(create_fnfloor12_1674(5736, 1664), 3);
    add_background_object(create_fnfloor13_1706(5736, 1664), 3);
    add_background_object(create_fnfloor14_1675(5848, 1664), 3);
    add_background_object(create_fnfloor17_1676(6120, 1600), 3);
    add_background_object(create_fnrooftop1_1701(6288, 1080), 3);
    add_background_object(create_fnfloor9_1703(5352, 1424), 3);
    add_background_object(create_fnfloor17_1676(6248, 1600), 3);
    add_background_object(create_fnfloor8_1664(6120, 1712), 3);
    add_background_object(create_fnfloor12_1674(6120, 1712), 3);
    add_background_object(create_fnfloor8_1664(6120, 1808), 3);
    add_background_object(create_fnfloor8_1664(6248, 1712), 3);
    add_background_object(create_fnfloor12_1674(6248, 1712), 3);
    add_background_object(create_fnfloor8_1664(6248, 1808), 3);
    add_background_object(create_fnfloor8_1664(6376, 1712), 3);
    add_background_object(create_fnfloor12_1674(6376, 1712), 3);
    add_background_object(create_fnfloor8_1664(6376, 1808), 3);
    add_background_object(create_fnfloor8_1664(6504, 1712), 3);
    add_background_object(create_fnfloor12_1674(6504, 1712), 3);
    add_background_object(create_fnfloor8_1664(6504, 1808), 3);
    add_background_object(create_fnfloor8_1664(6632, 1616), 3);
    add_background_object(create_fnfloor8_1664(6760, 1616), 3);
    add_background_object(create_fnfloor8_1664(6888, 1616), 3);
    add_background_object(create_fnfloor9_1703(6632, 1616), 3);
    add_background_object(create_fnfloor8_1664(6632, 1712), 3);
    add_background_object(create_fnfloor8_1664(6760, 1712), 3);
    add_background_object(create_fnfloor8_1664(6888, 1712), 3);
    add_background_object(create_fnfloor8_1664(6632, 1808), 3);
    add_background_object(create_fnfloor8_1664(6760, 1808), 3);
    add_background_object(create_fnfloor8_1664(6888, 1808), 3);
    add_background_object(create_fnfloor8_1664(7400, 1712), 3);
    add_background_object(create_fnfloor8_1664(7016, 1616), 3);
    add_background_object(create_fnfloor8_1664(7016, 1712), 3);
    add_background_object(create_fnfloor8_1664(7016, 1808), 3);
    add_background_object(create_fnfloor12_1674(6120, 1512), 3);
    add_background_object(create_fnfloor13_1706(6120, 1512), 3);
    add_background_object(create_fnfloor9_1703(6352, 1168), 3);
    add_background_object(create_fnfloor9_1703(6352, 1264), 3);
    add_background_object(create_fnfloor20_1682(6352, 1360), 3);
    add_background_object(create_fnfloor20_1682(6224, 1360), 3);
    add_background_object(create_fnfloor10_1707(6464, 1312), 3);
    add_background_object(create_fnfloor17_1676(6352, 1400), 3);
    add_background_object(create_fnfloor17_1676(6224, 1400), 3);
    add_background_object(create_fnfloor17_1676(6632, 1320), 3);
    add_background_object(create_fnfloor17_1676(6760, 1320), 3);
    add_background_object(create_fnfloor8_1664(6352, 976), 3);
    add_background_object(create_fnfloor8_1664(6480, 880), 3);
    add_background_object(create_fnfloor8_1664(6352, 880), 3);
    add_background_object(create_fnfloor9_1703(6352, 880), 3);
    add_background_object(create_fnfloor10_1707(6464, 976), 3);
    add_background_object(create_fnfloor10_1707(6592, 880), 3);
    add_background_object(create_fnfloor9_1703(6352, 976), 3);
    add_background_object(create_fnfloor8_1664(6480, 784), 3);
    add_background_object(create_fnfloor8_1664(6352, 784), 3);
    add_background_object(create_fnfloor9_1703(6352, 784), 3);
    add_background_object(create_fnfloor10_1707(6592, 784), 3);
    add_background_object(create_fnfloor8_1664(6608, 688), 3);
    add_background_object(create_fnfloor8_1664(6608, 592), 3);
    add_background_object(create_fnfloor10_1707(6728, 688), 3);
    add_background_object(create_fnfloor10_1707(6728, 592), 3);
    add_background_object(create_fnfloor8_1664(6224, 688), 3);
    add_background_object(create_fnfloor8_1664(6224, 592), 3);
    add_background_object(create_fnfloor9_1703(6224, 592), 3);
    add_background_object(create_fnfloor9_1703(6224, 688), 3);
    add_background_object(create_fnfloor17_1676(6224, 776), 3);
    add_background_object(create_fnfloor8_1664(6608, 496), 3);
    add_background_object(create_fnfloor10_1707(6728, 496), 3);
    add_background_object(create_fnfloor8_1664(6224, 496), 3);
    add_background_object(create_fnfloor9_1703(6224, 496), 3);
    add_background_object(create_fnfloor8_1664(6352, 688), 3);
    add_background_object(create_fnfloor8_1664(6352, 592), 3);
    add_background_object(create_fnfloor8_1664(6352, 496), 3);
    add_background_object(create_fnfloor17_1676(6480, 968), 3);
    add_background_object(create_fnfloor17_1676(6608, 768), 3);
    add_background_object(create_fnfloor8_1664(6480, 688), 3);
    add_background_object(create_fnfloor8_1664(6480, 592), 3);
    add_background_object(create_fnfloor8_1664(6480, 496), 3);
    add_background_object(create_fnfloor8_1664(6608, 400), 3);
    add_background_object(create_fnfloor8_1664(6608, 304), 3);
    add_background_object(create_fnfloor10_1707(6728, 400), 3);
    add_background_object(create_fnfloor10_1707(6728, 304), 3);
    add_background_object(create_fnfloor8_1664(6224, 400), 3);
    add_background_object(create_fnfloor8_1664(6224, 304), 3);
    add_background_object(create_fnfloor9_1703(6224, 304), 3);
    add_background_object(create_fnfloor9_1703(6224, 400), 3);
    add_background_object(create_fnfloor8_1664(6608, 208), 3);
    add_background_object(create_fnfloor10_1707(6728, 208), 3);
    add_background_object(create_fnfloor8_1664(6224, 208), 3);
    add_background_object(create_fnfloor9_1703(6224, 208), 3);
    add_background_object(create_fnfloor8_1664(6352, 400), 3);
    add_background_object(create_fnfloor8_1664(6352, 304), 3);
    add_background_object(create_fnfloor8_1664(6352, 208), 3);
    add_background_object(create_fnfloor8_1664(6480, 400), 3);
    add_background_object(create_fnfloor8_1664(6480, 304), 3);
    add_background_object(create_fnfloor8_1664(6480, 208), 3);
    add_background_object(create_fnfloor8_1664(6608, 112), 3);
    add_background_object(create_fnfloor10_1707(6728, 112), 3);
    add_background_object(create_fnfloor8_1664(6224, 112), 3);
    add_background_object(create_fnfloor9_1703(6224, 112), 3);
    add_background_object(create_fnfloor8_1664(6608, 16), 3);
    add_background_object(create_fnfloor10_1707(6728, 16), 3);
    add_background_object(create_fnfloor8_1664(6224, 16), 3);
    add_background_object(create_fnfloor9_1703(6224, 16), 3);
    add_background_object(create_fnfloor8_1664(6352, 112), 3);
    add_background_object(create_fnfloor8_1664(6352, 16), 3);
    add_background_object(create_fnfloor8_1664(6480, 112), 3);
    add_background_object(create_fnfloor8_1664(6480, 16), 3);
    add_background_object(create_fnfloor8_1664(6608, -80), 3);
    add_background_object(create_fnfloor10_1707(6728, -80), 3);
    add_background_object(create_fnfloor8_1664(6224, -80), 3);
    add_background_object(create_fnfloor9_1703(6224, -80), 3);
    add_background_object(create_fnfloor8_1664(6352, -80), 3);
    add_background_object(create_fnfloor8_1664(6480, -80), 3);
    add_background_object(create_fnfloor20_1682(6096, 1360), 3);
    add_background_object(create_fnfloor11_1705(6552, 1616), 3);
    add_background_object(create_fnwall14_1683(6120, 1616), 3);
    add_background_object(create_fnwall14_1683(6312, 1616), 3);
    add_background_object(create_fnfloor17_1676(6096, 1400), 3);
    add_background_object(create_fnfloor8_1664(7272, 1616), 3);
    add_background_object(create_fnfloor8_1664(7144, 1616), 3);
    add_background_object(create_fnfloor8_1664(7144, 1712), 3);
    add_background_object(create_fnfloor8_1664(7144, 1808), 3);
    add_background_object(create_fnfloor8_1664(7272, 1712), 3);
    add_background_object(create_fnfloor8_1664(7272, 1808), 3);
    add_background_object(create_fnfloor8_1664(7528, 1040), 3);
    add_background_object(create_fnfloor8_1664(7528, 944), 3);
    add_background_object(create_fnfloor8_1664(7528, 848), 3);
    add_background_object(create_fnfloor8_1664(7400, 752), 3);
    add_background_object(create_fnfloor8_1664(7528, 1136), 3);
    add_background_object(create_fnfloor8_1664(7528, 1232), 3);
    add_background_object(create_fnfloor8_1664(7400, 656), 3);
    add_background_object(create_fnfloor8_1664(7400, 560), 3);
    add_background_object(create_fnfloor8_1664(7272, 656), 3);
    add_background_object(create_fnfloor8_1664(7272, 560), 3);
    add_background_object(create_fnfloor8_1664(7144, 656), 3);
    add_background_object(create_fnfloor8_1664(7144, 560), 3);
    add_background_object(create_fnfloor8_1664(7016, 656), 3);
    add_background_object(create_fnfloor8_1664(7016, 560), 3);
    add_background_object(create_fnfloor8_1664(6888, 656), 3);
    add_background_object(create_fnfloor8_1664(6888, 560), 3);
    add_background_object(create_fnfloor8_1664(6760, 656), 3);
    add_background_object(create_fnfloor8_1664(6760, 560), 3);
    add_background_object(create_fnfloor17_1676(6760, 736), 3);
    add_background_object(create_fnfloor9_1703(6744, 560), 3);
    add_background_object(create_fnfloor9_1703(6744, 656), 3);
    add_background_object(create_fnfloor17_1676(6888, 736), 3);
    add_background_object(create_fnfloor17_1676(7016, 736), 3);
    add_background_object(create_fnfloor17_1676(7144, 936), 3);
    add_background_object(create_fnfloor17_1676(7272, 840), 3);
    add_background_object(create_fnfloor9_1703(7528, 848), 3);
    add_background_object(create_fnfloor9_1703(7528, 944), 3);
    add_background_object(create_fnfloor9_1703(7528, 1040), 3);
    add_background_object(create_fnfloor9_1703(7528, 1136), 3);
    add_background_object(create_fnfloor8_1664(7400, 1808), 3);
    add_background_object(create_fnfloor8_1664(7528, 1808), 3);
    add_background_object(create_fnfloor8_1664(7656, 1712), 3);
    add_background_object(create_fnfloor8_1664(7656, 1808), 3);
    add_background_object(create_fnfloor12_1674(7016, 1616), 3);
    add_background_object(create_fnfloor12_1674(7144, 1616), 3);
    add_background_object(create_fnfloor12_1674(7272, 1616), 3);
    add_background_object(create_fnfloor12_1674(7656, 1712), 3);
    add_background_object(create_fnfloor10_1707(7000, 1424), 3);
    add_background_object(create_fnfloor10_1707(7000, 1520), 3);
    add_background_object(create_fnfloor10_1707(7640, 1232), 3);
    add_background_object(create_fnfloor10_1707(7640, 1136), 3);
    add_background_object(create_fnfloor10_1707(7640, 1040), 3);
    add_background_object(create_fnfloor8_1664(8808, 1424), 3);
    add_background_object(create_fnfloor8_1664(8808, 1520), 3);
    add_background_object(create_fnfloor8_1664(8808, 1328), 3);
    add_background_object(create_fnfloor8_1664(7400, 1328), 3);
    add_background_object(create_fnfloor12_1674(8808, 1328), 3);
    add_background_object(create_fnfloor8_1664(8936, 1424), 3);
    add_background_object(create_fnfloor8_1664(8936, 1328), 3);
    add_background_object(create_fnfloor8_1664(8936, 1520), 3);
    add_background_object(create_fnfloor8_1664(9064, 1424), 3);
    add_background_object(create_fnfloor8_1664(9064, 1520), 3);
    add_background_object(create_fnfloor12_1674(9064, 1424), 3);
    add_background_object(create_fnfloor10_1707(9048, 1328), 3);
    add_background_object(create_fnfloor8_1664(9320, 1712), 3);
    add_background_object(create_fnfloor8_1664(9320, 1808), 3);
    add_background_object(create_fnfloor12_1674(9320, 1712), 3);
    add_background_object(create_fnfloor8_1664(9448, 1712), 3);
    add_background_object(create_fnfloor8_1664(9448, 1616), 3);
    add_background_object(create_fnfloor8_1664(9448, 1808), 3);
    add_background_object(create_fnfloor8_1664(9448, 1520), 3);
    add_background_object(create_fnfloor11_1705(9368, 1616), 3);
    add_background_object(create_fnfloor9_1703(9448, 1520), 3);
    add_background_object(create_fnfloor8_1664(9448, 1424), 3);
    add_background_object(create_fnfloor9_1703(9448, 1424), 3);
    add_background_object(create_fnfloor8_1664(9448, 1328), 3);
    add_background_object(create_fnfloor8_1664(9576, 1328), 3);
    add_background_object(create_gimmickrollingarchback_1704(9544, 1296), 3);
    add_background_object(create_fnfloor8_1664(9576, 1520), 3);
    add_background_object(create_fnfloor8_1664(9576, 1424), 3);
    add_background_object(create_fnfloor8_1664(9576, 1712), 3);
    add_background_object(create_fnfloor8_1664(9576, 1616), 3);
    add_background_object(create_fnfloor8_1664(9576, 1808), 3);
    add_background_object(create_fnfloor15_1708(9704, 1424), 3);
    add_background_object(create_fnfloor16_1709(9704, 1424), 3);
    add_background_object(create_fnfloor12_1674(9832, 1520), 3);
    add_background_object(create_fnfloor12_1674(9960, 1520), 3);
    add_background_object(create_fnfloor8_1664(9960, 1616), 3);
    add_background_object(create_fnfloor8_1664(9960, 1712), 3);
    add_background_object(create_fnfloor8_1664(9960, 1808), 3);
    add_background_object(create_fnfloor20_1682(10088, 1520), 3);
    add_background_object(create_fnfloor8_1664(10344, 1520), 3);
    add_background_object(create_fnfloor8_1664(10472, 1520), 3);
    add_background_object(create_fnfloor12_1674(10088, 1520), 3);
    add_background_object(create_fnfloor12_1674(10344, 1520), 3);
    add_background_object(create_fnfloor8_1664(10344, 1616), 3);
    add_background_object(create_fnfloor8_1664(10344, 1712), 3);
    add_background_object(create_fnfloor8_1664(10344, 1808), 3);
    add_background_object(create_fnfloor20_1682(10216, 1520), 3);
    add_background_object(create_fnfloor12_1674(10216, 1520), 3);
    add_background_object(create_fnfloor8_1664(10728, 1328), 3);
    add_background_object(create_fnfloor12_1674(10472, 1520), 3);
    add_background_object(create_fnfloor12_1674(10728, 1328), 3);
    add_background_object(create_fnfloor8_1664(10728, 1616), 3);
    add_background_object(create_fnfloor8_1664(10728, 1712), 3);
    add_background_object(create_fnfloor8_1664(10728, 1808), 3);
    add_background_object(create_fnfloor20_1682(10600, 1568), 3);
    add_background_object(create_fnfloor12_1674(10600, 1568), 3);
    add_background_object(create_fnfloor8_1664(10728, 1424), 3);
    add_background_object(create_fnfloor8_1664(10728, 1520), 3);
    add_background_object(create_fnfloor27_1699(9704, 1568), 3);
    add_background_object(create_fnfloor28_1700(9880, 1568), 3);
    add_background_object(create_fnfloor27_1699(10088, 1568), 3);
    add_background_object(create_fnfloor28_1700(10264, 1568), 3);
    add_background_object(create_fnfloor27_1699(10472, 1616), 3);
    add_background_object(create_fnfloor28_1700(10648, 1616), 3);
    add_background_object(create_fnfloor20_1682(10856, 1328), 3);
    add_background_object(create_fnfloor8_1664(11112, 1328), 3);
    add_background_object(create_fnfloor12_1674(10856, 1328), 3);
    add_background_object(create_fnfloor8_1664(11112, 1424), 3);
    add_background_object(create_fnfloor8_1664(11112, 1520), 3);
    add_background_object(create_fnfloor8_1664(11112, 1616), 3);
    add_background_object(create_fnfloor20_1682(10984, 1328), 3);
    add_background_object(create_fnfloor12_1674(10984, 1328), 3);
    add_background_object(create_fnfloor27_1699(10856, 1376), 3);
    add_background_object(create_fnfloor28_1700(11032, 1376), 3);
    add_background_object(create_fnfloor8_1664(11112, 1712), 3);
    add_background_object(create_fnfloor8_1664(11112, 1808), 3);
    add_background_object(create_fnfloor20_1682(11240, 1328), 3);
    add_background_object(create_fnfloor8_1664(11496, 1328), 3);
    add_background_object(create_fnfloor12_1674(11240, 1328), 3);
    add_background_object(create_fnfloor12_1674(11496, 1328), 3);
    add_background_object(create_fnfloor8_1664(11496, 1424), 3);
    add_background_object(create_fnfloor8_1664(11496, 1520), 3);
    add_background_object(create_fnfloor8_1664(11496, 1616), 3);
    add_background_object(create_fnfloor20_1682(11368, 1328), 3);
    add_background_object(create_fnfloor12_1674(11368, 1328), 3);
    add_background_object(create_fnfloor27_1699(11240, 1376), 3);
    add_background_object(create_fnfloor28_1700(11416, 1376), 3);
    add_background_object(create_fnfloor8_1664(11496, 1712), 3);
    add_background_object(create_fnfloor8_1664(11496, 1808), 3);
    add_background_object(create_fnfloor8_1664(10728, 1136), 3);
    add_background_object(create_fnfloor8_1664(10728, 1040), 3);
    add_background_object(create_fnfloor8_1664(10600, 944), 3);
    add_background_object(create_fnfloor8_1664(10728, 944), 3);
    add_background_object(create_fnfloor8_1664(10472, 752), 3);
    add_background_object(create_fnfloor8_1664(10600, 752), 3);
    add_background_object(create_fnfloor8_1664(10984, 752), 3);
    add_background_object(create_fnfloor8_1664(10472, 656), 3);
    add_background_object(create_fnfloor8_1664(10600, 656), 3);
    add_background_object(create_fnfloor8_1664(10984, 656), 3);
    add_background_object(create_fnfloor8_1664(10472, 560), 3);
    add_background_object(create_fnfloor8_1664(10600, 560), 3);
    add_background_object(create_fnfloor8_1664(10984, 560), 3);
    add_background_object(create_fnfloor8_1664(10472, 464), 3);
    add_background_object(create_fnfloor8_1664(10600, 464), 3);
    add_background_object(create_fnfloor8_1664(10984, 464), 3);
    add_background_object(create_fnfloor8_1664(10472, 368), 3);
    add_background_object(create_fnfloor8_1664(10600, 368), 3);
    add_background_object(create_fnfloor8_1664(10984, 368), 3);
    add_background_object(create_fnfloor8_1664(10472, 272), 3);
    add_background_object(create_fnfloor8_1664(10600, 272), 3);
    add_background_object(create_fnfloor8_1664(10984, 272), 3);
    add_background_object(create_fnfloor8_1664(10472, 176), 3);
    add_background_object(create_fnfloor8_1664(10600, 176), 3);
    add_background_object(create_fnfloor8_1664(10984, 176), 3);
    add_background_object(create_fnfloor8_1664(10472, 80), 3);
    add_background_object(create_fnfloor8_1664(10600, 80), 3);
    add_background_object(create_fnfloor8_1664(10984, 80), 3);
    add_background_object(create_fnfloor8_1664(10472, -16), 3);
    add_background_object(create_fnfloor8_1664(10600, -16), 3);
    add_background_object(create_fnfloor8_1664(10984, -16), 3);
    add_background_object(create_fnfloor8_1664(10984, 1136), 3);
    add_background_object(create_fnfloor8_1664(11112, 1136), 3);
    add_background_object(create_fnfloor8_1664(11240, 1136), 3);
    add_background_object(create_fnfloor8_1664(11368, 1136), 3);
    add_background_object(create_fnfloor8_1664(11496, 1136), 3);
    add_background_object(create_fnfloor8_1664(11624, 1136), 3);
    add_background_object(create_fnfloor12_1674(11624, 1328), 3);
    add_background_object(create_fnfloor17_1676(11240, 1216), 3);
    add_background_object(create_fnfloor17_1676(11368, 1216), 3);
    add_background_object(create_fnfloor17_1676(11496, 1216), 3);
    add_background_object(create_fnfloor9_1703(10728, 1328), 3);
    add_background_object(create_fnfloor13_1706(10728, 1328), 3);
    add_background_object(create_fnfloor9_1703(10728, 1424), 3);
    add_background_object(create_fnfloor9_1703(10600, 944), 3);
    add_background_object(create_fnfloor17_1676(10600, 1024), 3);
    add_background_object(create_fnfloor9_1703(10472, 752), 3);
    add_background_object(create_fnfloor9_1703(10472, 656), 3);
    add_background_object(create_fnfloor9_1703(10472, 560), 3);
    add_background_object(create_fnfloor9_1703(10472, 464), 3);
    add_background_object(create_fnfloor9_1703(10472, 368), 3);
    add_background_object(create_fnfloor9_1703(10472, 272), 3);
    add_background_object(create_fnfloor9_1703(10472, 176), 3);
    add_background_object(create_fnfloor9_1703(10472, 80), 3);
    add_background_object(create_fnfloor9_1703(10472, -16), 3);
    add_background_object(create_fnfloor9_1703(10728, 1472), 3);
    add_background_object(create_fnfloor14_1675(10584, 1520), 3);
    add_background_object(create_fnbackwall1_1660(10856, 1232), 3);
    add_background_object(create_fnbackwall3_1678(10984, 1232), 3);
    add_background_object(create_fnbackwall1_1660(11240, 1232), 3);
    add_background_object(create_fnbackwall1_1660(11368, 1232), 3);
    add_background_object(create_fnfloor9_1703(10728, 1136), 3);
    add_background_object(create_fnfloor12_1674(10984, 1136), 3);
    add_background_object(create_fnfloor12_1674(11112, 1136), 3);
    add_background_object(create_fnfloor12_1674(11240, 1136), 3);
    add_background_object(create_fnfloor12_1674(11368, 1136), 3);
    add_background_object(create_fnfloor12_1674(11496, 1136), 3);
    add_background_object(create_fnfloor10_1707(10840, 1040), 3);
    add_background_object(create_fnfloor10_1707(10840, 944), 3);
    add_background_object(create_fnfloor10_1707(11096, 752), 3);
    add_background_object(create_fnfloor10_1707(11096, 656), 3);
    add_background_object(create_fnbackhedge_1681(1448, 1408), 3);
    add_background_object(create_fnbackhedge_1681(1704, 1408), 3);
    add_background_object(create_fnbackhedge_1681(1576, 1408), 3);
    add_background_object(create_fnbackhedge_1681(1128, 976), 3);
    add_background_object(create_fnbackhedge_1681(1000, 976), 3);
    add_background_object(create_fnbackhedge_1681(1384, 1024), 3);
    add_background_object(create_fnbackhedge_1681(1896, 976), 3);
    add_background_object(create_fnbackhedge_1681(2024, 976), 3);
    add_background_object(create_fnbackhedge_1681(4328, 1264), 3);
    add_background_object(create_fnbackhedge_1681(4456, 1264), 3);
    add_background_object(create_fnbackhedge_1681(2024, 544), 3);
    add_background_object(create_fnbackhedge_1681(6752, 1456), 3);
    add_background_object(create_fnbackhedge_1681(6632, 1456), 3);
    add_background_object(create_fnsoil_1693(4328, 1808), 3);
    add_background_object(create_fnbackhedge_1681(6760, 1168), 3);
    add_background_object(create_fnbackhedge_1681(6888, 1168), 3);
    add_background_object(create_fnfloor9_1703(10728, 1040), 3);
    add_background_object(create_fnfloor28_1700(10648, 1040), 3);
    add_background_object(create_fnwall10_1643(10464, 1160), 3);
    add_background_object(create_fnapartmentwall1_1670(10408, 1128), 3);
    add_background_object(create_fnapartmentwall1_1670(10536, 1128), 3);
    add_background_object(create_fnapartmentwall1_1670(10408, 1032), 3);
    add_background_object(create_fnapartmentwall1_1670(10536, 1032), 3);
    add_background_object(create_fnapartmentwindow_1671(10472, 1128), 3);
    add_background_object(create_fnapartmentwindow_1671(10472, 1032), 3);
    add_background_object(create_fnapartmentwall3_1691(10408, 984), 3);
    add_background_object(create_fnapartmentwall3_1691(10472, 984), 3);
    add_background_object(create_fnwall21_1680(10408, 984), 3);
    add_background_object(create_fnwall21_1680(10584, 984), 3);
    add_background_object(create_fnwall21_1680(10408, 1080), 3);
    add_background_object(create_fnwall21_1680(10584, 1080), 3);
    add_background_object(create_fnapartmentwindow_1671(10472, 1224), 3);
    add_background_object(create_fnwall21_1680(10408, 1176), 3);
    add_background_object(create_fnwall21_1680(10584, 1176), 3);
    add_background_object(create_fnfloor8_1664(7400, 464), 3);
    add_background_object(create_fnfloor8_1664(7272, 464), 3);
    add_background_object(create_fnfloor8_1664(7144, 464), 3);
    add_background_object(create_fnfloor8_1664(7016, 464), 3);
    add_background_object(create_fnfloor8_1664(6888, 464), 3);
    add_background_object(create_fnfloor8_1664(6760, 464), 3);
    add_background_object(create_fnfloor9_1703(6744, 464), 3);
    add_background_object(create_fnfloor8_1664(7400, 368), 3);
    add_background_object(create_fnfloor8_1664(7272, 368), 3);
    add_background_object(create_fnfloor8_1664(7144, 368), 3);
    add_background_object(create_fnfloor8_1664(7016, 368), 3);
    add_background_object(create_fnfloor8_1664(6888, 368), 3);
    add_background_object(create_fnfloor8_1664(6760, 368), 3);
    add_background_object(create_fnfloor9_1703(6744, 368), 3);
    add_background_object(create_fnfloor8_1664(7400, 272), 3);
    add_background_object(create_fnfloor8_1664(7272, 272), 3);
    add_background_object(create_fnfloor8_1664(7144, 272), 3);
    add_background_object(create_fnfloor8_1664(7016, 272), 3);
    add_background_object(create_fnfloor8_1664(6888, 272), 3);
    add_background_object(create_fnfloor8_1664(6760, 272), 3);
    add_background_object(create_fnfloor9_1703(6744, 272), 3);
    add_background_object(create_fnfloor8_1664(7400, 176), 3);
    add_background_object(create_fnfloor8_1664(7272, 176), 3);
    add_background_object(create_fnfloor8_1664(7144, 176), 3);
    add_background_object(create_fnfloor8_1664(7016, 176), 3);
    add_background_object(create_fnfloor8_1664(6888, 176), 3);
    add_background_object(create_fnfloor8_1664(6760, 176), 3);
    add_background_object(create_fnfloor9_1703(6744, 176), 3);
    add_background_object(create_fnfloor8_1664(7400, 80), 3);
    add_background_object(create_fnfloor8_1664(7272, 80), 3);
    add_background_object(create_fnfloor8_1664(7144, 80), 3);
    add_background_object(create_fnfloor8_1664(7016, 80), 3);
    add_background_object(create_fnfloor8_1664(6888, 80), 3);
    add_background_object(create_fnfloor8_1664(6760, 80), 3);
    add_background_object(create_fnfloor9_1703(6744, 80), 3);
    add_background_object(create_fnfloor8_1664(7400, -16), 3);
    add_background_object(create_fnfloor8_1664(7272, -16), 3);
    add_background_object(create_fnfloor8_1664(7144, -16), 3);
    add_background_object(create_fnfloor8_1664(7016, -16), 3);
    add_background_object(create_fnfloor8_1664(6888, -16), 3);
    add_background_object(create_fnfloor8_1664(6760, -16), 3);
    add_background_object(create_fnfloor9_1703(6744, -16), 3);
    add_background_object(create_fnbustedwall_1720(7016, 1232), 3);
    add_background_object(create_fnbustedwall_1720(7080, 1232), 3);
    add_background_object(create_fnbustedwall_1720(7144, 1232), 3);
    add_background_object(create_fnbustedwall_1720(7208, 1232), 3);
    add_background_object(create_fnbustedwall_1720(7272, 1232), 3);
    add_background_object(create_fnbustedwall_1720(7336, 1232), 3);
    add_background_object(create_fnbustedwall_1720(7016, 1280), 3);
    add_background_object(create_fnbustedwall_1720(7080, 1280), 3);
    add_background_object(create_fnbustedwall_1720(7144, 1280), 3);
    add_background_object(create_fnbustedwall_1720(7208, 1280), 3);
    add_background_object(create_fnbustedwall_1720(7272, 1280), 3);
    add_background_object(create_fnbustedwall_1720(7336, 1280), 3);
    add_background_object(create_fnbustedwall_1720(7016, 1328), 3);
    add_background_object(create_fnbustedwall_1720(7080, 1328), 3);
    add_background_object(create_fnbustedwall_1720(7144, 1328), 3);
    add_background_object(create_fnbustedwall_1720(7208, 1328), 3);
    add_background_object(create_fnbustedwall_1720(7272, 1328), 3);
    add_background_object(create_fnbustedwall_1720(7336, 1328), 3);
    add_background_object(create_fnbustedwall_1720(7016, 1376), 3);
    add_background_object(create_fnbustedwall_1720(7080, 1376), 3);
    add_background_object(create_fnbustedwall_1720(7144, 1376), 3);
    add_background_object(create_fnbustedwall_1720(7208, 1376), 3);
    add_background_object(create_fnbustedwall_1720(7272, 1376), 3);
    add_background_object(create_fnbustedwall_1720(7336, 1376), 3);
    add_background_object(create_fnfloor8_1664(7400, 1232), 3);
    add_background_object(create_fnfloor8_1664(7528, 1328), 3);
    add_background_object(create_fnfloor10_1707(7640, 1304), 3);
    add_background_object(create_fnfloor17_1676(7400, 840), 3);
    add_background_object(create_fnfloor8_1664(7528, 752), 3);
    add_background_object(create_fnfloor12_1674(7400, 1232), 3);
    add_background_object(create_fnfloor11_1705(7448, 1136), 3);
    add_background_object(create_fnfloor28_1700(7448, 856), 3);
    add_background_object(create_fnfloor8_1664(7272, 752), 3);
    add_background_object(create_fnfloor8_1664(7144, 752), 3);
    add_background_object(create_fnfloor8_1664(7144, 848), 3);
    add_background_object(create_fnfloor9_1703(7144, 752), 3);
    add_background_object(create_fnfloor9_1703(7144, 848), 3);
    add_background_object(create_fnfloor10_1707(7256, 848), 3);
    add_background_object(create_fnfloor27_1699(7272, 856), 3);
    add_background_object(create_fnladder_1677(3560, 1032), 3);
    add_background_object(create_fnladder_1677(3560, 1064), 3);
    add_background_object(create_fnladder_1677(3560, 1096), 3);
    add_background_object(create_ferriswheelbase2_1659(3768, 984), 3);
    add_background_object(create_ferriswheelbase2_1659(3768, 1048), 3);
    add_background_object(create_ferriswheelbase2_1659(3768, 1112), 3);
    add_background_object(create_ferriswheelbase2_1659(3768, 1240), 3);
    add_background_object(create_fnbackhedge_1681(5608, 1648), 3);
    add_background_object(create_fnbackhedge_1681(5864, 1648), 3);
    add_background_object(create_fnfloor17_1676(7528, 1416), 3);
    add_background_object(create_fnfloor17_1676(7400, 1416), 3);
    add_background_object(create_fnbackwall4_1662(5224, 1616), 3);
    add_background_object(create_fnbackwall1_1660(5096, 1616), 3);
    add_background_object(create_fnbackwall4_1662(5096, 1520), 3);
    add_background_object(create_fnbackwall1_1660(7016, 1424), 3);
    add_background_object(create_fnfloor10_1707(7384, 1616), 3);
    add_background_object(create_fnfloor14_1675(7384, 1616), 3);
    add_background_object(create_fnfloor8_1664(7400, 1664), 3);
    add_background_object(create_fnfloor8_1664(7528, 1664), 3);
    add_background_object(create_fnfloor8_1664(7272, 1664), 3);
    add_background_object(create_fnfloor12_1674(7528, 1664), 3);
    add_background_object(create_fnfloor12_1674(7400, 1664), 3);
    add_background_object(create_fnfloor10_1707(7640, 1664), 3);
    add_background_object(create_fnfloor8_1664(7528, 1712), 3);
    add_background_object(create_fnfloor14_1675(7640, 1664), 3);
    add_background_object(create_fnbackhedge_1681(7400, 1600), 3);
    add_background_object(create_fnbackhedge_1681(7528, 1600), 3);
    add_background_object(create_fnfloor8_1664(7784, 1712), 3);
    add_background_object(create_fnfloor8_1664(7784, 1808), 3);
    add_background_object(create_fnfloor12_1674(7784, 1712), 3);
    add_background_object(create_fnwall18_1710(7768, 1280), 3);
    add_background_object(create_fnwall19_1711(7784, 1136), 3);
    add_background_object(create_fnwall18_1710(7768, 1568), 3);
    add_background_object(create_fnwall18_1710(7768, 1424), 3);
    add_background_object(create_fnfloor8_1664(7912, 1712), 3);
    add_background_object(create_fnfloor8_1664(7912, 1808), 3);
    add_background_object(create_fnfloor12_1674(7912, 1712), 3);
    add_background_object(create_fnfloor8_1664(8040, 1712), 3);
    add_background_object(create_fnfloor8_1664(8040, 1808), 3);
    add_background_object(create_fnfloor12_1674(8040, 1712), 3);
    add_background_object(create_ferriswheelbase2_1659(8136, 1456), 3);
    add_background_object(create_ferriswheelbase_1679(8120, 1400), 3);
    add_background_object(create_ferriswheelbase2_1659(8136, 1520), 3);
    add_background_object(create_ferriswheelbase2_1659(8136, 1584), 3);
    add_background_object(create_ferriswheelbase2_1659(8136, 1648), 3);
    add_background_object(create_fnladder_1677(7880, 1496), 3);
    add_background_object(create_fnladder_1677(7880, 1464), 3);
    add_background_object(create_fnfloor8_1664(8168, 1712), 3);
    add_background_object(create_fnfloor8_1664(8168, 1808), 3);
    add_background_object(create_fnfloor12_1674(8168, 1712), 3);
    add_background_object(create_fnfloor8_1664(8296, 1712), 3);
    add_background_object(create_fnfloor8_1664(8296, 1808), 3);
    add_background_object(create_fnfloor12_1674(8296, 1712), 3);
    add_background_object(create_fnfloor8_1664(8424, 1712), 3);
    add_background_object(create_fnfloor8_1664(8424, 1808), 3);
    add_background_object(create_fnfloor8_1664(8552, 1712), 3);
    add_background_object(create_fnfloor8_1664(8552, 1808), 3);
    add_background_object(create_fnfloor8_1664(8680, 1520), 3);
    add_background_object(create_fnfloor8_1664(8552, 1616), 3);
    add_background_object(create_fnfloor8_1664(8680, 1424), 3);
    add_background_object(create_fnfloor8_1664(8552, 1328), 3);
    add_background_object(create_fnfloor8_1664(8552, 1520), 3);
    add_background_object(create_fnfloor8_1664(8680, 1376), 3);
    add_background_object(create_fnfloor12_1674(8424, 1712), 3);
    add_background_object(create_fnfloor8_1664(8424, 1328), 3);
    add_background_object(create_fnfloor12_1674(8680, 1376), 3);
    add_background_object(create_fnfloor12_1674(8552, 1328), 3);
    add_background_object(create_fnfloor12_1674(8424, 1328), 3);
    add_background_object(create_fnbustedwall_1720(1512, 1232), 3);
    add_background_object(create_fnbustedwall_1720(1576, 1232), 3);
    add_background_object(create_fnbustedwall_1720(4136, 1184), 3);
    add_background_object(create_fnbustedwall_1720(4072, 1184), 3);
    add_background_object(create_fnfloor8_1664(8552, 1424), 3);
    add_background_object(create_fnfloor14_1675(8664, 1328), 3);
    add_background_object(create_fnfloor13_1706(8808, 1328), 3);
    add_background_object(create_fnfloor9_1703(8424, 1328), 3);
    add_background_object(create_fnfloor13_1706(8424, 1328), 3);
    add_background_object(create_fnfloor17_1676(8424, 1416), 3);
    add_background_object(create_fnfloor9_1703(8552, 1424), 3);
    add_background_object(create_fnfloor9_1703(8552, 1520), 3);
    add_background_object(create_fnfloor9_1703(8552, 1616), 3);
    add_background_object(create_fnfloor8_1664(9296, 1040), 3);
    add_background_object(create_fnfloor8_1664(8808, 1616), 3);
    add_background_object(create_fnfloor8_1664(8936, 1616), 3);
    add_background_object(create_fnfloor8_1664(9064, 1616), 3);
    add_background_object(create_fnfloor8_1664(8680, 1616), 3);
    add_background_object(create_fnfloor8_1664(8808, 1712), 3);
    add_background_object(create_fnfloor8_1664(8936, 1712), 3);
    add_background_object(create_fnfloor8_1664(9064, 1712), 3);
    add_background_object(create_fnfloor8_1664(8680, 1712), 3);
    add_background_object(create_fnfloor8_1664(8808, 1808), 3);
    add_background_object(create_fnfloor8_1664(8936, 1808), 3);
    add_background_object(create_fnfloor8_1664(9064, 1808), 3);
    add_background_object(create_fnfloor8_1664(8680, 1808), 3);
    add_background_object(create_fnfloor8_1664(8552, 1040), 3);
    add_background_object(create_fnfloor12_1674(8936, 1328), 3);
    add_background_object(create_fnfloor14_1675(9048, 1328), 3);
    add_background_object(create_fnfloor29_1721(9192, 1616), 3);
    add_background_object(create_fnfloor10_1707(9176, 1424), 3);
    add_background_object(create_fnfloor14_1675(9176, 1424), 3);
    add_background_object(create_fnfloor10_1707(9176, 1520), 3);
    add_background_object(create_fnfloor10_1707(9176, 1616), 3);
    add_background_object(create_fnfloor8_1664(9192, 1712), 3);
    add_background_object(create_fnfloor8_1664(9192, 1808), 3);
    add_background_object(create_fnfloor12_1674(9192, 1712), 3);
    add_background_object(create_fnfloor8_1664(9296, 944), 3);
    add_background_object(create_fnfloor8_1664(8552, 944), 3);
    add_background_object(create_fnfloor8_1664(9296, 848), 3);
    add_background_object(create_fnfloor8_1664(8552, 848), 3);
    add_background_object(create_fnfloor9_1703(7920, 1400), 3);
    add_background_object(create_fnfloor10_1707(7936, 1400), 3);
    add_background_object(create_fnfloor13_1706(7920, 1400), 3);
    add_background_object(create_fnfloor14_1675(7936, 1400), 3);
    add_background_object(create_fnfloor9_1703(7920, 1520), 3);
    add_background_object(create_fnfloor10_1707(7936, 1520), 3);
    add_background_object(create_fnfloor9_1703(7920, 1448), 3);
    add_background_object(create_fnfloor10_1707(7936, 1448), 3);
    add_background_object(create_fnbrokenceiling_1719(7920, 1616), 3);
    add_background_object(create_fnladder_1677(7880, 1592), 3);
    add_background_object(create_fnfloor8_1664(8552, 1136), 3);
    add_background_object(create_fnfloor9_1703(8552, 1136), 3);
    add_background_object(create_fnfloor10_1707(8664, 1136), 3);
    add_background_object(create_fnfloor17_1676(8552, 1216), 3);
    add_background_object(create_fnfloor9_1703(8552, 1040), 3);
    add_background_object(create_fnfloor10_1707(8664, 1040), 3);
    add_background_object(create_fnfloor9_1703(8552, 944), 3);
    add_background_object(create_fnfloor10_1707(8664, 944), 3);
    add_background_object(create_fnfloor9_1703(8552, 848), 3);
    add_background_object(create_fnfloor10_1707(8664, 848), 3);
    add_background_object(create_fnfloor8_1664(8552, 752), 3);
    add_background_object(create_fnfloor9_1703(8552, 752), 3);
    add_background_object(create_fnfloor10_1707(8664, 752), 3);
    add_background_object(create_fnfloor12_1674(9296, 848), 3);
    add_background_object(create_fnfloor9_1703(9296, 848), 3);
    add_background_object(create_fnfloor13_1706(9296, 848), 3);
    add_background_object(create_fnfloor9_1703(9296, 944), 3);
    add_background_object(create_fnfloor9_1703(9296, 1040), 3);
    add_background_object(create_floor19_1712(9424, 848), 3);
    add_background_object(create_fnfloor10_1707(9408, 848), 3);
    add_background_object(create_fnfloor14_1675(9408, 848), 3);
    add_background_object(create_fnfloor10_1707(9408, 944), 3);
    add_background_object(create_fnfloor10_1707(9408, 1040), 3);
    add_background_object(create_dragonslope1_1717(9504, 920), 3);
    add_background_object(create_dragonslope1_1717(9552, 968), 3);
    add_background_object(create_dragonslope1_1717(9600, 1016), 3);
    add_background_object(create_dragonslope1_1717(9648, 1064), 3);
    add_background_object(create_dragonslope1_1717(9696, 1112), 3);
    add_background_object(create_floor22_1713(9744, 1160), 3);
    add_background_object(create_floor23_1714(9880, 1160), 3);
    add_background_object(create_floor25_1669(10016, 824), 3);
    add_background_object(create_floor30_1722(10160, 1096), 3);
    add_background_object(create_floor26_1668(9880, 824), 3);
    add_background_object(create_floor22_1713(10024, 1160), 3);
    add_background_object(create_floor26_1668(10248, 976), 3);
    add_background_object(create_fnfloor17_1676(10472, 832), 3);
    add_background_object(create_fnfloor17_1676(10600, 832), 3);
    add_background_object(create_fnfloor12_1674(10600, 944), 3);
    add_background_object(create_fnfloor12_1674(10728, 944), 3);
    add_background_object(create_fnfloor13_1706(10600, 944), 3);
    add_background_object(create_fnfloor14_1675(10840, 944), 3);
    add_background_object(create_fnwall21_1680(10408, 1368), 3);
    add_background_object(create_fnwall21_1680(10584, 1368), 3);
    add_background_object(create_fnbackhedge_1681(10472, 1456), 3);
    add_background_object(create_fnbackhedge_1681(10344, 1456), 3);
    add_background_object(create_fnbackhedge_1681(10600, 1456), 3);
    add_background_object(create_fnfloor10_1707(10840, 1136), 3);
    add_background_object(create_fnbackwall4_1662(10856, 1040), 3);
    add_background_object(create_ferriswheelbase2_1659(10984, 1072), 3);
    add_background_object(create_ferriswheelbase2_1659(10984, 1008), 3);
    add_background_object(create_ferriswheelbase2_1659(10984, 944), 3);
    add_background_object(create_fnfloor8_1664(10728, 752), 3);
    add_background_object(create_fnfloor8_1664(10728, 656), 3);
    add_background_object(create_fnfloor8_1664(10728, 560), 3);
    add_background_object(create_fnfloor8_1664(10728, 464), 3);
    add_background_object(create_fnfloor8_1664(10728, 368), 3);
    add_background_object(create_fnfloor8_1664(10728, 272), 3);
    add_background_object(create_fnfloor8_1664(10728, 176), 3);
    add_background_object(create_fnfloor8_1664(10728, 80), 3);
    add_background_object(create_fnfloor8_1664(10728, -16), 3);
    add_background_object(create_fnfloor17_1676(10728, 832), 3);
    add_background_object(create_fnfloor8_1664(10856, 752), 3);
    add_background_object(create_fnfloor8_1664(10856, 656), 3);
    add_background_object(create_fnfloor8_1664(10856, 560), 3);
    add_background_object(create_fnfloor8_1664(10856, 464), 3);
    add_background_object(create_fnfloor8_1664(10856, 368), 3);
    add_background_object(create_fnfloor8_1664(10856, 272), 3);
    add_background_object(create_fnfloor8_1664(10856, 176), 3);
    add_background_object(create_fnfloor8_1664(10856, 80), 3);
    add_background_object(create_fnfloor8_1664(10856, -16), 3);
    add_background_object(create_fnfloor17_1676(10856, 832), 3);
    add_background_object(create_fnfloor8_1664(11112, 560), 3);
    add_background_object(create_fnfloor8_1664(11112, 464), 3);
    add_background_object(create_fnfloor8_1664(11112, 368), 3);
    add_background_object(create_fnfloor8_1664(11112, 272), 3);
    add_background_object(create_fnfloor8_1664(11112, 176), 3);
    add_background_object(create_fnfloor8_1664(11112, 80), 3);
    add_background_object(create_fnfloor8_1664(11112, -16), 3);
    add_background_object(create_fnfloor8_1664(11240, 560), 3);
    add_background_object(create_fnfloor8_1664(11240, 464), 3);
    add_background_object(create_fnfloor8_1664(11240, 368), 3);
    add_background_object(create_fnfloor8_1664(11240, 272), 3);
    add_background_object(create_fnfloor8_1664(11240, 176), 3);
    add_background_object(create_fnfloor8_1664(11240, 80), 3);
    add_background_object(create_fnfloor8_1664(11240, -16), 3);
    add_background_object(create_fnfloor8_1664(11368, 560), 3);
    add_background_object(create_fnfloor8_1664(11368, 464), 3);
    add_background_object(create_fnfloor8_1664(11368, 368), 3);
    add_background_object(create_fnfloor8_1664(11368, 272), 3);
    add_background_object(create_fnfloor8_1664(11368, 176), 3);
    add_background_object(create_fnfloor8_1664(11368, 80), 3);
    add_background_object(create_fnfloor8_1664(11368, -16), 3);
    add_background_object(create_fnfloor8_1664(11496, 560), 3);
    add_background_object(create_fnfloor8_1664(11496, 464), 3);
    add_background_object(create_fnfloor8_1664(11496, 368), 3);
    add_background_object(create_fnfloor8_1664(11496, 272), 3);
    add_background_object(create_fnfloor8_1664(11496, 176), 3);
    add_background_object(create_fnfloor8_1664(11496, 80), 3);
    add_background_object(create_fnfloor8_1664(11496, -16), 3);
    add_background_object(create_fnfloor17_1676(11496, 648), 3);
    add_background_object(create_fnfloor17_1676(11368, 648), 3);
    add_background_object(create_fnfloor17_1676(11240, 648), 3);
    add_background_object(create_fnfloor17_1676(11112, 648), 3);
    add_background_object(create_fnfloor8_1664(11624, 560), 3);
    add_background_object(create_fnfloor17_1676(11624, 648), 3);
    add_background_object(create_fnfloor17_1676(9296, 1128), 3);
    add_background_object(create_fnrooftop3_1673(9776, 1288), 3);
    add_background_object(create_fnrooftop2_1702(10056, 1288), 3);
    add_background_object(create_fnfloor8_1664(8552, 656), 3);
    add_background_object(create_fnfloor9_1703(8552, 656), 3);
    add_background_object(create_fnfloor10_1707(8664, 656), 3);
    add_background_object(create_fnfloor8_1664(7528, 656), 3);
    add_background_object(create_fnfloor8_1664(7656, 944), 3);
    add_background_object(create_fnfloor10_1707(7768, 944), 3);
    add_background_object(create_fnfloor17_1676(7656, 1032), 3);
    add_background_object(create_fnfloor8_1664(7656, 848), 3);
    add_background_object(create_fnfloor8_1664(7656, 752), 3);
    add_background_object(create_fnfloor8_1664(7784, 656), 3);
    add_background_object(create_fnfloor10_1707(7896, 656), 3);
    add_background_object(create_fnfloor10_1707(7768, 752), 3);
    add_background_object(create_fnfloor10_1707(7768, 848), 3);
    add_background_object(create_fnfloor8_1664(7528, 560), 3);
    add_background_object(create_fnfloor8_1664(7528, 464), 3);
    add_background_object(create_fnfloor8_1664(7784, 560), 3);
    add_background_object(create_fnfloor8_1664(7784, 464), 3);
    add_background_object(create_fnfloor10_1707(7896, 464), 3);
    add_background_object(create_fnfloor10_1707(7896, 560), 3);
    add_background_object(create_fnfloor8_1664(7528, 368), 3);
    add_background_object(create_fnfloor8_1664(7784, 368), 3);
    add_background_object(create_fnfloor10_1707(7896, 368), 3);
    add_background_object(create_fnfloor8_1664(7528, 272), 3);
    add_background_object(create_fnfloor8_1664(7528, 176), 3);
    add_background_object(create_fnfloor8_1664(7784, 272), 3);
    add_background_object(create_fnfloor8_1664(7784, 176), 3);
    add_background_object(create_fnfloor10_1707(7896, 176), 3);
    add_background_object(create_fnfloor10_1707(7896, 272), 3);
    add_background_object(create_fnfloor8_1664(7528, 80), 3);
    add_background_object(create_fnfloor8_1664(7528, -16), 3);
    add_background_object(create_fnfloor8_1664(7784, 80), 3);
    add_background_object(create_fnfloor8_1664(7784, -16), 3);
    add_background_object(create_fnfloor10_1707(7896, -16), 3);
    add_background_object(create_fnfloor10_1707(7896, 80), 3);
    add_background_object(create_fnfloor8_1664(8552, 560), 3);
    add_background_object(create_fnfloor9_1703(8552, 560), 3);
    add_background_object(create_fnfloor10_1707(8664, 560), 3);
    add_background_object(create_fnfloor12_1674(8552, 560), 3);
    add_background_object(create_fnfloor13_1706(8552, 560), 3);
    add_background_object(create_fnfloor14_1675(8664, 560), 3);
    add_background_object(create_fnbackwall4_1662(11112, 1040), 3);
    add_background_object(create_backwall2_1657(11112, 1040), 3);
    add_background_object(create_fnbackwall4_1662(11240, 1040), 3);
    add_background_object(create_backwall2_1657(11240, 1040), 3);
    add_background_object(create_fnbackwall4_1662(11368, 1040), 3);
    add_background_object(create_backwall2_1657(11368, 1040), 3);
    add_background_object(create_fnbackwall4_1662(11496, 1040), 3);
    add_background_object(create_backwall2_1657(11496, 1040), 3);
    add_background_object(create_backwall2_1657(10856, 1088), 3);
    add_background_object(create_ferriswheelbase2_1659(10776, 880), 3);
    add_background_object(create_ferriswheelbase2_1659(10776, 848), 3);
    add_background_object(create_ferriswheelbase2_1659(10648, 880), 3);
    add_background_object(create_ferriswheelbase2_1659(10648, 848), 3);
    add_background_object(create_fnfloor11_1705(8472, 1616), 3);
    add_background_object(create_fnfloor28_1700(8472, 1432), 3);
    add_background_object(create_fnfloor17_1676(3168, 272), 3);
    add_background_object(create_fnfloor17_1676(3040, 272), 3);
    add_background_object(create_fnfloor10_1707(3152, 384), 3);
    add_background_object(create_fnfloor17_1676(3040, 464), 3);
    add_background_object(create_fnfloor12_1674(3040, 384), 3);
    add_background_object(create_fnfloor13_1706(3040, 384), 3);
    add_background_object(create_fnfloor14_1675(3152, 384), 3);
    add_background_object(create_floor31_1723(3680, -176), 3);
    add_background_object(create_fnfloor17_1676(3296, 272), 3);
    add_background_object(create_fnfloor9_1703(3392, 384), 3);
    add_background_object(create_fnfloor9_1703(3392, 288), 3);
    add_background_object(create_fnfloor24_1718(3392, 264), 3);
    add_background_object(create_fnfloor24_1718(3536, 336), 3);
    add_background_object(create_fnfloor17_1676(5352, 1608), 3);
    add_background_object(create_fnfloor9_1703(5352, 1520), 3);
    add_background_object(create_fnwall18_1710(7976, 1280), 3);
    add_background_object(create_fnwall19_1711(7992, 1136), 3);
    add_background_object(create_fnwall18_1710(7976, 1568), 3);
    add_background_object(create_fnwall18_1710(7976, 1424), 3);
    add_background_object(create_backwall2_1657(8296, 1432), 3);
    add_background_object(create_fnbackwall6_1663(8296, 1528), 3);
    add_background_object(create_fnfloor8_1664(10984, 848), 3);
    add_background_object(create_fnfloor10_1707(11096, 848), 3);
    add_background_object(create_fnfloor9_1703(10984, 848), 3);
    add_background_object(create_fnfloor17_1676(10984, 936), 3);
    add_background_object(create_ferriswheelbase2_1659(11080, 1072), 3);
    add_background_object(create_ferriswheelbase2_1659(11080, 1008), 3);
    add_background_object(create_ferriswheelbase2_1659(7464, 912), 3);
    add_background_object(create_ferriswheelbase2_1659(7464, 976), 3);
    add_background_object(create_ferriswheelbase2_1659(7464, 1040), 3);
    add_background_object(create_ferriswheelbase2_1659(7464, 1104), 3);
    add_background_object(create_fnfloor17_1676(7784, 744), 3);
    add_background_object(create_fnfloor8_1664(7656, 656), 3);
    add_background_object(create_fnfloor8_1664(7656, 560), 3);
    add_background_object(create_fnfloor8_1664(7656, 464), 3);
    add_background_object(create_fnfloor8_1664(7656, 368), 3);
    add_background_object(create_fnfloor8_1664(7656, 272), 3);
    add_background_object(create_fnfloor8_1664(7656, 176), 3);
    add_background_object(create_fnfloor8_1664(7656, 80), 3);
    add_background_object(create_fnfloor8_1664(7656, -16), 3);
    add_background_object(create_lamppostback_1724(1672, 528), 3);
    add_background_object(create_lamppostback_1724(936, 1008), 3);
    add_background_object(create_lamppostback_1724(4568, 1248), 3);
    add_background_object(create_lamppostback_1724(5576, 1632), 3);
    add_background_object(create_lamppostback_1724(5992, 1632), 3);
    add_background_object(create_lamppostback_1724(5336, 1248), 3);
    add_background_object(create_lamppostback_1724(8808, 1248), 3);
    add_background_object(create_lamppostback_1724(8936, 1248), 3);
    add_background_object(create_fnfloor35_1725(2728, 1936), 3);
    add_background_object(create_fnfloor36_1726(2728, 1936), 3);
    add_background_object(create_fnbackwall1_1660(9112, 2000), 3);
    add_background_object(create_backwall2_1657(9240, 2000), 3);
    add_background_object(create_fnbackwall3_1678(9368, 2000), 3);
    add_background_object(create_fnbackwall4_1662(9368, 2096), 3);
    add_background_object(create_fnbackwall5_1658(9112, 2096), 3);
    add_background_object(create_fnbackwall6_1663(9240, 2096), 3);
    add_background_object(create_fnbackwall5_1658(8424, 944), 3);
    add_background_object(create_backwall2_1657(8424, 848), 3);
    add_background_object(create_poster1_1727(6352, 1360), 3);
    add_background_object(create_poster2_1728(6920, 1424), 3);
    add_background_object(create_poster1_1727(8520, 1344), 3);
    add_background_object(create_fnstatue_1729(5760, 1552), 3);
    add_background_object(create_fnstatue_1729(8848, 1216), 3);
    add_background_object(create_lamppostback_1724(5544, 1632), 3);
    add_background_object(create_lamppostback_1724(6024, 1632), 3);
    add_background_object(create_fnfloor8_1664(11112, 1232), 3);
    add_background_object(create_fnfloor9_1703(11112, 1232), 3);
    add_background_object(create_fnfloor10_1707(11224, 1232), 3);
    add_background_object(create_fnbackwall1_1660(10856, 1136), 3);
    add_background_object(create_fnfloor17_1676(10728, 1216), 3);
    add_background_object(create_fnfloor9_1703(10984, 1136), 3);
    add_background_object(create_fnfloor13_1706(10984, 1136), 3);
    add_background_object(create_fnfloor17_1676(10984, 1216), 3);
    add_background_object(create_fnclothesline_1656(3560, 1208), 3);
    add_background_object(create_fnclothesline_1656(3624, 1208), 3);
    add_background_object(create_fnclothesline_1656(3688, 1208), 3);
    add_background_object(create_fnclothesline_1656(3752, 1208), 3);
    add_background_object(create_fnclothesline_1656(3816, 1208), 3);
    add_background_object(create_fnclothesline_1656(3880, 1208), 3);
    add_background_object(create_fnclothesline_1656(7400, 928), 3);
    add_background_object(create_fnclothesline_1656(7336, 928), 3);
    add_background_object(create_fnclothesline_1656(7016, 1488), 3);
    add_background_object(create_fnclothesline_1656(7080, 1488), 3);
    add_background_object(create_fnclothesline_1656(7144, 1488), 3);
    add_background_object(create_fnclothesline_1656(7208, 1488), 3);
    add_background_object(create_fnclothesline_1656(7272, 1488), 3);
    add_background_object(create_fnclothesline_1656(7336, 1488), 3);
    add_background_object(create_fnclothesline_1656(7400, 1488), 3);
    add_background_object(create_fnclothesline_1656(7464, 1488), 3);
    add_background_object(create_fnclothesline_1656(7528, 1488), 3);
    add_background_object(create_fnclothesline_1656(7592, 1488), 3);
    add_background_object(create_fnclothesline_1656(7656, 1488), 3);
    add_background_object(create_fnclothesline_1656(7720, 1488), 3);
    add_background_object(create_fnclothesline_1656(10856, 984), 3);
    add_background_object(create_fnclothesline_1656(10920, 984), 3);
    add_object(create_objectcodec_371(-295, 108), 3);
    add_object(create_gimmickrollingarch_1730(1896, 416), 3);
    add_object(create_gimmickrollingarch_1730(2280, 416), 3);
    add_object(create_gimmickrollingarch_1730(9576, 1328), 3);
    add_object(create_objectjumppad_1526(7912, 728), 3);
    add_object(create_objectjumppad_1526(7784, 1016), 3);
    add_object(create_objectjumppad_1526(7656, 1168), 3);
    add_object(create_objectjumppad_1526(10472, 128), 3);
    add_object(create_objectjumppad_1526(10472, 416), 3);
    add_object(create_objectjumppad_1526(10472, 704), 3);
    add_object(create_paperlantern_546(3592, 1272), 3);
    add_object(create_signstop_1731(7144, 1232), 3);
    add_object(create_enemytrafficle_1732(8420, 792), 3);
    add_object(create_enemytrafficle_1732(10620, 888), 3);
    add_object(create_enemytrafficle_1732(9420, 776), 3);
    add_object(create_objectcodec_371(10506, 1093), 3);
    add_object(create_minibossbulldozerdoor_1733(11235, 1115), 3);
    add_object(create_monitorbomb_582(7920, 1680), 3);
    add_object(create_objectcrystal_296(7165, 1530), 3);
    add_object(create_objectcrystal_296(7197, 1530), 3);
    add_object(create_objectcrystal_296(7293, 1530), 3);
    add_object(create_objectcrystal_296(7325, 1530), 3);
    add_object(create_minibossbulldozer_1734(11231, 1120), 3);
    add_object(create_objectjumppad_1526(7208, 952), 3);
    add_object(create_enemytrafficle_1732(3620, 1368), 3);
    add_object(create_objectjumppad_1526(7528, 1072), 3);
    add_object(create_enemytrafficle_1732(5220, 1576), 3);
    add_object(create_enemytrafficle_1732(6764, 1408), 3);
    add_object(create_levelferriswheelpiece_1735(3784, 896), 3);
    add_object(create_levelferriswheelpiece_1735(3784, 896), 3);
    add_object(create_levelferriswheelpiece_1735(3784, 896), 3);
    add_object(create_levelferriswheelpiece_1735(3784, 896), 3);
    add_object(create_levelferriswheelpiece_1735(3784, 896), 3);
    add_object(create_levelferriswheelpiece_1735(3784, 896), 3);
    add_object(create_levelferriswheelpiece_1735(3784, 896), 3);
    add_object(create_levelferriswheelpiece_1735(3784, 896), 3);
    add_object(create_levelferriswheelpiece_1735(3784, 896), 3);
    add_object(create_levelferriswheelpiece_1735(3784, 896), 3);
    add_object(create_levelferriswheelpiece_1735(3784, 896), 3);
    add_object(create_levelferriswheelpiece_1735(3784, 896), 3);
    add_object(create_levelferriswheelpiece_1735(3784, 896), 3);
    add_object(create_levelferriswheelpiece_1735(3784, 896), 3);
    add_object(create_levelferriswheelpiece_1735(3784, 896), 3);
    add_object(create_levelferriswheelpiece_1735(3784, 896), 3);
    add_object(create_levelferriswheelpiece_1735(3784, 896), 3);
    add_object(create_levelferriswheelpiece_1735(3784, 896), 3);
    add_object(create_levelferriswheelpiece_1735(3784, 896), 3);
    add_object(create_levelferriswheelpiece_1735(3784, 896), 3);
    add_object(create_minibossufobeam_1736(6560, 1128), 3);
    add_object(create_paperlantern_546(2928, 1152), 3);
    add_object(create_minibossufohatch1_1737(6561, 1088), 3);
    add_object(create_minibossufohatch2_1738(6560, 1088), 3);
    add_object(create_paperlantern_546(2776, 1104), 3);
    add_object(create_enemylimiter_367(-491, 114), 3);
    add_object(create_sign_368(11992, -51), 3);
    add_object(create_playerstartingpoint_375(61, 517), 3);
    add_object(create_link_369(88, -96), 3);
    add_object(create_objectcrystal_296(-275, 82), 3);
    add_object(create_shieldearth_331(-140, 348), 3);
    add_object(create_shieldflameback_332(-96, 344), 3);
    add_object(create_shieldwood_330(-148, 340), 3);
    add_object(create_shieldmagnetic_334(-132, 348), 3);
    add_object(create_shieldwater_335(-84, 348), 3);
    add_object(create_shieldflamefront_333(-100, 348), 3);
    add_object(create_monitorkeystone_581(-216, 168), 3);
    add_object(create_objectjumppad_1526(-296, 168), 3);
    add_object(create_laddertop_374(3372, 1191), 3);
    add_object(create_pigeon_1739(1436, 584), 3);
    add_object(create_pigeon_1739(1404, 591), 3);
    add_object(create_redspringup_457(488, 800), 3);
    add_object(create_gimmickrollingarchbase_1740(1768, 288), 3);
    add_object(create_gimmickrollingarchbase_1740(2152, 288), 3);
    add_object(create_yellowspringup_451(1736, 592), 3);
    add_object(create_gimmickrollingarch2_1741(1992, 416), 3);
    add_object(create_yellowspringup_451(2024, 592), 3);
    add_object(create_yellowspringup_451(2120, 592), 3);
    add_object(create_gimmickrollingarch2_1741(2376, 416), 3);
    add_object(create_gimmicklanternbridge1_1742(6632, 1520), 3);
    add_object(create_gimmicklanternbridge1_1742(2792, 416), 3);
    add_object(create_gimmicklanternbridge2_1743(6632, 1488), 3);
    add_object(create_gimmicklanternbridge2_1743(2824, 416), 3);
    add_object(create_gimmicklanternbridge3_1744(6640, 1488), 3);
    add_object(create_gimmicklanternbridge3_1744(2856, 416), 3);
    add_object(create_gimmicklanternbridge4_1745(6648, 1488), 3);
    add_object(create_gimmicklanternbridge4_1745(2888, 416), 3);
    add_object(create_gimmicklanternbridge5_1746(6656, 1488), 3);
    add_object(create_gimmicklanternbridge5_1746(2920, 416), 3);
    add_object(create_gimmicklanternbridge6_1747(6664, 1488), 3);
    add_object(create_gimmicklanternbridge6_1747(2952, 416), 3);
    add_object(create_gimmicklanternbridge7_1748(6672, 1488), 3);
    add_object(create_gimmicklanternbridge7_1748(2984, 416), 3);
    add_object(create_gimmicklanternbridge8_1749(6680, 1488), 3);
    add_object(create_gimmicklanternbridge8_1749(3016, 416), 3);
    add_object(create_goldplatform1_1750(3176, 1368), 3);
    add_object(create_goldplatform2_1751(3240, 1336), 3);
    add_object(create_goldplatform2_1751(3272, 1320), 3);
    add_object(create_goldplatform1_1750(3336, 1320), 3);
    add_object(create_goldplatform1_1750(3336, 1168), 3);
    add_object(create_goldplatform2_1751(3400, 1136), 3);
    add_object(create_goldplatform2_1751(3432, 1120), 3);
    add_object(create_goldplatform1_1750(3496, 1120), 3);
    add_object(create_laddertop_374(3156, 1391), 3);
    add_object(create_goldplatform3_1752(3176, 1032), 3);
    add_object(create_goldplatform1_1750(2632, 1200), 3);
    add_object(create_signyield_1753(2952, 1520), 3);
    add_object(create_signstop_1731(3152, 1520), 3);
    add_object(create_flag_1754(3096, 960), 3);
    add_object(create_flag_1754(3008, 960), 3);
    add_object(create_gimmickclothesline2_1755(2832, 1104), 3);
    add_object(create_gimmickhanginglongsensor2_1756(2752, 1112), 3);
    add_object(create_gimmickclothesline2_1755(2904, 1104), 3);
    add_object(create_gimmickhanginglongsensor2_1756(2976, 1112), 3);
    add_object(create_gimmickclothesline2_1755(3160, 1168), 3);
    add_object(create_gimmickclothesline2_1755(2968, 1104), 3);
    add_object(create_gimmickhanginglongsensor2_1756(3168, 1176), 3);
    add_object(create_gimmickhanginglongsensor2_1756(3080, 1176), 3);
    add_object(create_gimmickhanginglongsensor2_1756(3552, 1232), 3);
    add_object(create_gimmickhanginglongsensor2_1756(3928, 1232), 3);
    add_object(create_gimmickclothesline2_1755(3632, 1224), 3);
    add_object(create_gimmickclothesline2_1755(3704, 1224), 3);
    add_object(create_gimmickclothesline2_1755(3776, 1224), 3);
    add_object(create_gimmickclothesline2_1755(3848, 1224), 3);
    add_object(create_flag_1754(3328, 1048), 3);
    add_object(create_flag_1754(3240, 1048), 3);
    add_object(create_gimmickclothesline2_1755(3920, 1224), 3);
    add_object(create_objectpetal_319(4097, 1081), 3);
    add_object(create_objectpetal_319(4017, 1081), 3);
    add_object(create_objectpetal_319(4057, 1081), 3);
    add_object(create_layer0loop_1757(4816, 704), 3);
    add_object(create_layer0loop2_1758(4776, 816), 3);
    add_object(create_layer1loop2_1759(4704, 816), 3);
    add_object(create_layer1loop_1760(4656, 704), 3);
    add_object(create_layerchangeto0_422(4624, 752), 3);
    add_object(create_layerchangeto0_422(4624, 688), 3);
    add_object(create_layerchangeto1_423(4944, 752), 3);
    add_object(create_layerchangeto1_423(4944, 688), 3);
    add_object(create_layerchangeto0_422(4624, 816), 3);
    add_object(create_layerchangeto0_422(4624, 880), 3);
    add_object(create_layerchangeto1_423(4944, 880), 3);
    add_object(create_layerchangeto1_423(4944, 816), 3);
    add_object(create_layerchangeswitch_421(4784, 616), 3);
    add_object(create_objectcrystal_296(2957, 1130), 3);
    add_object(create_objectcrystal_296(2837, 1130), 3);
    add_object(create_objectcrystal_296(2917, 1130), 3);
    add_object(create_objectcrystal_296(2877, 1130), 3);
    add_object(create_objectcrystal_296(3117, 1194), 3);
    add_object(create_objectcrystal_296(3149, 1194), 3);
    add_object(create_monitorkeystone_581(3512, 1088), 3);
    add_object(create_monitorkeystone_581(3256, 1000), 3);
    add_object(create_monitorkeystone_581(2648, 1024), 3);
    add_object(create_layer1loop3_1761(2752, 288), 3);
    add_object(create_layer1loop3_1761(2752, 352), 3);
    add_object(create_layerchangeswitch_421(2864, 104), 3);
    add_object(create_layerchangeto0_422(2712, 296), 3);
    add_object(create_layerchangeto0_422(2712, 360), 3);
    add_object(create_layerchangeto0_422(2856, 296), 3);
    add_object(create_layerchangeto0_422(2856, 352), 3);
    add_object(create_goldplatform3_1752(3240, 1032), 3);
    add_object(create_goldplatform3_1752(3304, 1032), 3);
    add_object(create_goldplatform3_1752(3368, 1032), 3);
    add_object(create_goldplatform3_1752(3432, 1032), 3);
    add_object(create_goldplatform3_1752(3496, 1032), 3);
    add_object(create_goldplatform3_1752(2568, 1056), 3);
    add_object(create_goldplatform3_1752(2632, 1056), 3);
    add_object(create_goldplatform3_1752(2696, 1056), 3);
    add_object(create_layer0loop2_1758(4728, 864), 3);
    add_object(create_layer1loop2_1759(4752, 864), 3);
    add_object(create_paperlantern_546(2928, 1104), 3);
    add_object(create_paperlantern_546(3856, 1224), 3);
    add_object(create_paperlantern_546(3592, 1224), 3);
    add_object(create_paperlantern_546(3352, 1320), 3);
    add_object(create_paperlantern_546(3208, 1416), 3);
    add_object(create_paperlantern_546(3720, 1424), 3);
    add_object(create_objectcrystal_296(4997, 970), 3);
    add_object(create_objectcrystal_296(5045, 970), 3);
    add_object(create_objectcrystal_296(5093, 970), 3);
    add_object(create_objectcrystal_296(5133, 978), 3);
    add_object(create_objectcrystal_296(5173, 994), 3);
    add_object(create_objectcrystal_296(5213, 1010), 3);
    add_object(create_objectcrystal_296(5253, 1026), 3);
    add_object(create_objectcrystal_296(5293, 1018), 3);
    add_object(create_objectcrystal_296(5333, 1002), 3);
    add_object(create_objectcrystal_296(5605, 834), 3);
    add_object(create_objectcrystal_296(5621, 810), 3);
    add_object(create_objectcrystal_296(5621, 858), 3);
    add_object(create_objectcrystal_296(5637, 786), 3);
    add_object(create_objectcrystal_296(5637, 882), 3);
    add_object(create_objectcrystal_296(5653, 810), 3);
    add_object(create_objectcrystal_296(5653, 858), 3);
    add_object(create_objectcrystal_296(5669, 834), 3);
    add_object(create_monitor1up_427(4424, 1296), 3);
    add_object(create_pigeon_1739(3188, 1032), 3);
    add_object(create_pigeon_1739(3204, 1032), 3);
    add_object(create_pigeon_1739(4484, 744), 3);
    add_object(create_pigeon_1739(3508, 1032), 3);
    add_object(create_pigeon_1739(3372, 1032), 3);
    add_object(create_pigeon_1739(3396, 1032), 3);
    add_object(create_pigeon_1739(3044, 848), 3);
    add_object(create_pigeon_1739(1028, 264), 3);
    add_object(create_pigeon_1739(1052, 264), 3);
    add_object(create_pigeon_1739(1076, 272), 3);
    add_object(create_pigeon_1739(908, 312), 3);
    add_object(create_monitorkeystone_581(384, 760), 3);
    add_object(create_gimmickboostblock_1762(1320, 1056), 3);
    add_object(create_breakablewall_1763(1352, 992), 3);
    add_object(create_gimmickboostblock_1762(1928, 936), 3);
    add_object(create_signyield_1753(2392, 1136), 3);
    add_object(create_gimmickboostblockturn_1764(1912, 920), 3);
    add_object(create_gimmickboostblockflame_1765(1930, 938), 3);
    add_object(create_gimmickboostblockflame_1765(1322, 1058), 3);
    add_object(create_monitorrings_424(968, 1056), 3);
    add_object(create_objectcrystal_296(1117, 842), 3);
    add_object(create_objectcrystal_296(1085, 834), 3);
    add_object(create_objectcrystal_296(1053, 818), 3);
    add_object(create_breakablewall_1763(1352, 1136), 3);
    add_object(create_breakablewall_1763(1352, 1376), 3);
    add_object(create_gimmickboostblock_1762(1864, 1104), 3);
    add_object(create_gimmickboostblockflame_1765(1866, 1106), 3);
    add_object(create_laddertop_374(1788, 1063), 3);
    add_object(create_redspringright_458(1128, 1376), 3);
    add_object(create_redspringright_458(1128, 1408), 3);
    add_object(create_redspringright_458(1128, 1440), 3);
    add_object(create_laddertop_374(1332, 1255), 3);
    add_object(create_breakablewall_1763(1896, 1376), 3);
    add_object(create_objectcrystal_296(1877, 266), 3);
    add_object(create_objectcrystal_296(1917, 266), 3);
    add_object(create_objectcrystal_296(1837, 282), 3);
    add_object(create_objectcrystal_296(1957, 282), 3);
    add_object(create_objectjumppad_1526(3584, 440), 3);
    add_object(create_objectjumppad_1526(3520, 744), 3);
    add_object(create_objectjumppad_1526(3464, 1032), 3);
    add_object(create_objectjumppad_1526(3944, 1008), 3);
    add_object(create_objectjumppad_1526(3880, 1328), 3);
    add_object(create_objectcrystal_296(3573, 554), 3);
    add_object(create_objectcrystal_296(3581, 514), 3);
    add_object(create_objectcrystal_296(3565, 594), 3);
    add_object(create_objectcrystal_296(3557, 634), 3);
    add_object(create_monitorfireshield_345(2088, 1200), 3);
    add_object(create_layerchangeto0_422(6352, 1416), 3);
    add_object(create_layerchangeto0_422(6352, 1464), 3);
    add_object(create_layerchangeto0_422(6632, 1464), 3);
    add_object(create_layerchangeto0_422(6632, 1408), 3);
    add_object(create_monitorcrystals_341(4176, 928), 3);
    add_object(create_monitorcrystals_341(4144, 928), 3);
    add_object(create_redspringleft_459(6336, 1048), 3);
    add_object(create_redspringleft_459(6336, 1016), 3);
    add_object(create_redspringleft_459(6336, 984), 3);
    add_object(create_redspringleft_459(6336, 952), 3);
    add_object(create_redspringleft_459(6336, 920), 3);
    add_object(create_redspringleft_459(6336, 888), 3);
    add_object(create_redspringleft_459(6336, 856), 3);
    add_object(create_redspringleft_459(6336, 824), 3);
    add_object(create_redspringleft_459(6336, 792), 3);
    add_object(create_enemycoilpiece1_1766(912, 536), 3);
    add_object(create_enemycoilpiece3_1767(911, 536), 3);
    add_object(create_enemycoilpiece2_1768(912, 536), 3);
    add_object(create_enemycoilpiece4_1769(911, 536), 3);
    add_object(create_enemycoil_1770(912, 536), 3);
    add_object(create_enemylimiter_367(845, 538), 3);
    add_object(create_enemylimiter_367(1261, 538), 3);
    add_object(create_enemylimiter_367(1285, 538), 3);
    add_object(create_enemylimiter_367(821, 538), 3);
    add_object(create_monitorinvincibility_425(6304, 1304), 3);
    add_object(create_enemycoilpiece1_1766(6248, 1616), 3);
    add_object(create_enemycoilpiece3_1767(6247, 1616), 3);
    add_object(create_enemycoilpiece2_1768(6248, 1616), 3);
    add_object(create_enemycoilpiece4_1769(6247, 1616), 3);
    add_object(create_enemycoil_1770(6248, 1616), 3);
    add_object(create_enemylimiter_367(6149, 1618), 3);
    add_object(create_enemylimiter_367(6125, 1618), 3);
    add_object(create_enemylimiter_367(6397, 1618), 3);
    add_object(create_enemylimiter_367(6373, 1618), 3);
    add_object(create_layerchangeto0_422(6632, 1352), 3);
    add_object(create_layerchangeswitch_421(6352, 1616), 3);
    add_object(create_layerchangeswitch_421(6352, 1664), 3);
    add_object(create_gimmickrollingarchbase_1740(9448, 1200), 3);
    add_object(create_objectcrystal_296(9557, 1178), 3);
    add_object(create_objectcrystal_296(9597, 1178), 3);
    add_object(create_objectcrystal_296(9517, 1194), 3);
    add_object(create_objectcrystal_296(9637, 1194), 3);
    add_object(create_yellowspringup_451(10664, 1552), 3);
    add_object(create_yellowspringup_451(10632, 1552), 3);
    add_object(create_yellowspringup_451(10600, 1552), 3);
    add_object(create_enemycoilflip_1771(6184, 1936), 3);
    add_object(create_goldplatform1_1750(10472, 1120), 3);
    add_object(create_monitorkeystone_581(10568, 944), 3);
    add_object(create_gimmickrollingarch2_1741(9672, 1328), 3);
    add_object(create_goldplatform3_1752(10408, 976), 3);
    add_object(create_goldplatform3_1752(10472, 976), 3);
    add_object(create_goldplatform3_1752(10536, 976), 3);
    add_object(create_objectcrystal_296(1205, 298), 3);
    add_object(create_objectcrystal_296(1173, 290), 3);
    add_object(create_objectcrystal_296(1141, 274), 3);
    add_object(create_objectcrystal_296(1237, 290), 3);
    add_object(create_objectcrystal_296(1269, 274), 3);
    add_object(create_enemytrafficle1_1772(5220, 1555), 3);
    add_object(create_enemytrafficle2_1773(5220, 1579), 3);
    add_object(create_enemytrafficle3_1774(5220, 1603), 3);
    add_object(create_breakablefloor1_1775(7016, 1280), 3);
    add_object(create_breakablefloor1_1775(7080, 1280), 3);
    add_object(create_breakablefloor1_1775(7144, 1280), 3);
    add_object(create_breakablefloor1_1775(7208, 1280), 3);
    add_object(create_breakablefloor1_1775(7272, 1280), 3);
    add_object(create_breakablefloor1_1775(7336, 1280), 3);
    add_object(create_breakablefloor1_1775(7016, 1328), 3);
    add_object(create_breakablefloor1_1775(7080, 1328), 3);
    add_object(create_breakablefloor1_1775(7144, 1328), 3);
    add_object(create_breakablefloor1_1775(7208, 1328), 3);
    add_object(create_breakablefloor1_1775(7272, 1328), 3);
    add_object(create_breakablefloor1_1775(7336, 1328), 3);
    add_object(create_breakablefloor1_1775(7016, 1376), 3);
    add_object(create_breakablefloor1_1775(7080, 1376), 3);
    add_object(create_breakablefloor1_1775(7144, 1376), 3);
    add_object(create_breakablefloor1_1775(7208, 1376), 3);
    add_object(create_breakablefloor1_1775(7272, 1376), 3);
    add_object(create_breakablefloor1_1775(7336, 1376), 3);
    add_object(create_breakablefloor2_1776(7080, 1232), 3);
    add_object(create_breakablefloor2_1776(7016, 1232), 3);
    add_object(create_breakablefloor2_1776(7208, 1232), 3);
    add_object(create_breakablefloor2_1776(7144, 1232), 3);
    add_object(create_breakablefloor2_1776(7336, 1232), 3);
    add_object(create_breakablefloor2_1776(7272, 1232), 3);
    add_object(create_minibossufoborder_1777(7424, 1088), 3);
    add_object(create_minibossufoborder_1777(6968, 1088), 3);
    add_object(create_minibossufo_1778(6560, 1088), 3);
    add_object(create_minibossufo2_1779(6660, 1088), 3);
    add_object(create_minibossufo2_1779(6684, 1088), 3);
    add_object(create_minibossufo2_1779(6708, 1088), 3);
    add_object(create_minibossufo2_1779(6732, 1088), 3);
    add_object(create_redspringup_457(520, 800), 3);
    add_object(create_objectfuel_547(644, 780), 3);
    add_object(create_goldplatform1_1750(3400, 1320), 3);
    add_object(create_goldplatform1_1750(3464, 1320), 3);
    add_object(create_laddertop_374(3580, 1055), 3);
    add_object(create_levelferriswheel1_1780(3784, 896), 3);
    add_object(create_levelferriswheel2_1781(3784, 896), 3);
    add_object(create_levelferriswheel3_1782(3784, 896), 3);
    add_object(create_levelferriswheel4_1783(3784, 896), 3);
    add_object(create_objectcrystal_296(1277, 1242), 3);
    add_object(create_objectcrystal_296(1293, 1266), 3);
    add_object(create_objectcrystal_296(1277, 1290), 3);
    add_object(create_objectcrystal_296(1293, 1314), 3);
    add_object(create_objectcrystal_296(1277, 1338), 3);
    add_object(create_objectcrystal_296(1293, 1362), 3);
    add_object(create_objectcrystal_296(1405, 1458), 3);
    add_object(create_objectcrystal_296(1429, 1458), 3);
    add_object(create_objectcrystal_296(1429, 1434), 3);
    add_object(create_objectcrystal_296(1405, 1434), 3);
    add_object(create_objectcrystal_296(1853, 1458), 3);
    add_object(create_objectcrystal_296(1877, 1458), 3);
    add_object(create_objectcrystal_296(1877, 1434), 3);
    add_object(create_objectcrystal_296(1853, 1434), 3);
    add_object(create_objectcrystal_296(4445, 754), 3);
    add_object(create_objectcrystal_296(4469, 778), 3);
    add_object(create_objectcrystal_296(4421, 730), 3);
    add_object(create_objectcrystal_296(1541, 930), 3);
    add_object(create_objectcrystal_296(1613, 930), 3);
    add_object(create_objectcrystal_296(1613, 962), 3);
    add_object(create_objectcrystal_296(1589, 962), 3);
    add_object(create_objectcrystal_296(1589, 930), 3);
    add_object(create_objectcrystal_296(1565, 962), 3);
    add_object(create_objectcrystal_296(1565, 930), 3);
    add_object(create_objectcrystal_296(1541, 962), 3);
    add_object(create_objectcrystal_296(4757, 1266), 3);
    add_object(create_objectcrystal_296(4733, 1266), 3);
    add_object(create_objectcrystal_296(4709, 1266), 3);
    add_object(create_objectcrystal_296(4733, 1234), 3);
    add_object(create_objectcrystal_296(4709, 1234), 3);
    add_object(create_objectcrystal_296(4757, 1234), 3);
    add_object(create_objectcrystal_296(4733, 1202), 3);
    add_object(create_objectcrystal_296(4709, 1202), 3);
    add_object(create_objectcrystal_296(4757, 1202), 3);
    add_object(create_objectcrystal_296(6093, 1114), 3);
    add_object(create_objectcrystal_296(6117, 1114), 3);
    add_object(create_objectcrystal_296(6141, 1114), 3);
    add_object(create_objectcrystal_296(6069, 1106), 3);
    add_object(create_objectcrystal_296(6165, 1106), 3);
    add_object(create_objectcrystal_296(6045, 1090), 3);
    add_object(create_objectcrystal_296(6189, 1090), 3);
    add_object(create_monitorearthshield_343(6216, 1480), 3);
    add_object(create_monitorcrystals_341(6248, 1480), 3);
    add_object(create_enemytrafficle1_1772(6764, 1387), 3);
    add_object(create_enemytrafficle2_1773(6764, 1411), 3);
    add_object(create_enemytrafficle3_1774(6764, 1435), 3);
    add_object(create_enemytrafficle1_1772(3620, 1347), 3);
    add_object(create_enemytrafficle2_1773(3620, 1371), 3);
    add_object(create_enemytrafficle3_1774(3620, 1395), 3);
    add_object(create_signyield_1753(6488, 1712), 3);
    add_object(create_gimmickhanginglongsensor2_1756(7008, 1512), 3);
    add_object(create_gimmickhanginglongsensor2_1756(7776, 1504), 3);
    add_object(create_gimmickclothesline2_1755(7088, 1504), 3);
    add_object(create_gimmickclothesline2_1755(7160, 1504), 3);
    add_object(create_gimmickclothesline2_1755(7232, 1504), 3);
    add_object(create_gimmickclothesline2_1755(7304, 1504), 3);
    add_object(create_gimmickclothesline2_1755(7376, 1504), 3);
    add_object(create_gimmickboostblock_1762(7464, 1464), 3);
    add_object(create_gimmickboostblockturn_1764(7448, 1448), 3);
    add_object(create_gimmickboostblockflame_1765(7466, 1466), 3);
    add_object(create_gimmickboostblock_1762(7592, 1584), 3);
    add_object(create_gimmickboostblockturn_1764(7576, 1568), 3);
    add_object(create_gimmickboostblockflame_1765(7594, 1586), 3);
    add_object(create_hazardspikesup_1784(7016, 1584), 3);
    add_object(create_hazardspikesup_1784(7048, 1584), 3);
    add_object(create_hazardspikesup_1784(7080, 1584), 3);
    add_object(create_hazardspikesup_1784(7112, 1584), 3);
    add_object(create_hazardspikesup_1784(7144, 1584), 3);
    add_object(create_hazardspikesup_1784(7176, 1584), 3);
    add_object(create_hazardspikesup_1784(7208, 1584), 3);
    add_object(create_hazardspikesup_1784(7240, 1584), 3);
    add_object(create_hazardspikesup_1784(7272, 1584), 3);
    add_object(create_hazardspikesup_1784(7304, 1584), 3);
    add_object(create_hazardspikesup_1784(7336, 1584), 3);
    add_object(create_hazardspikesup_1784(7368, 1584), 3);
    add_object(create_gimmickclothesline2_1755(7448, 1504), 3);
    add_object(create_gimmickclothesline2_1755(7520, 1504), 3);
    add_object(create_gimmickclothesline2_1755(7592, 1504), 3);
    add_object(create_gimmickclothesline2_1755(7664, 1504), 3);
    add_object(create_gimmickclothesline2_1755(7736, 1504), 3);
    add_object(create_gimmickclothesline2_1755(7768, 1504), 3);
    add_object(create_yellowspringup_451(7688, 1696), 3);
    add_object(create_yellowspringup_451(7656, 1696), 3);
    add_object(create_yellowspringup_451(7720, 1696), 3);
    add_object(create_flag_1754(7888, 1296), 3);
    add_object(create_flag_1754(7800, 1296), 3);
    add_object(create_levelferriswheelpiece_1735(8152, 1432), 3);
    add_object(create_levelferriswheelpiece_1735(8152, 1432), 3);
    add_object(create_levelferriswheelpiece_1735(8152, 1432), 3);
    add_object(create_levelferriswheelpiece_1735(8152, 1432), 3);
    add_object(create_levelferriswheelpiece_1735(8152, 1432), 3);
    add_object(create_levelferriswheelpiece_1735(8152, 1432), 3);
    add_object(create_levelferriswheelpiece_1735(8152, 1432), 3);
    add_object(create_levelferriswheelpiece_1735(8152, 1432), 3);
    add_object(create_levelferriswheelpiece_1735(8152, 1432), 3);
    add_object(create_levelferriswheelpiece_1735(8152, 1432), 3);
    add_object(create_levelferriswheelpiece_1735(8152, 1432), 3);
    add_object(create_levelferriswheelpiece_1735(8152, 1432), 3);
    add_object(create_levelferriswheelpiece_1735(8152, 1432), 3);
    add_object(create_levelferriswheelpiece_1735(8152, 1432), 3);
    add_object(create_levelferriswheelpiece_1735(8152, 1432), 3);
    add_object(create_levelferriswheelpiece_1735(8152, 1432), 3);
    add_object(create_levelferriswheelpiece_1735(8152, 1432), 3);
    add_object(create_levelferriswheelpiece_1735(8152, 1432), 3);
    add_object(create_levelferriswheelpiece_1735(8152, 1432), 3);
    add_object(create_levelferriswheelpiece_1735(8152, 1432), 3);
    add_object(create_levelferriswheel1_1780(8152, 1432), 3);
    add_object(create_levelferriswheel2_1781(8152, 1432), 3);
    add_object(create_levelferriswheel3_1782(8152, 1432), 3);
    add_object(create_levelferriswheel4_1783(8152, 1432), 3);
    add_object(create_laddertop_374(7900, 1423), 3);
    add_object(create_monitorcrystals_341(7688, 1368), 3);
    add_object(create_monitorbomb_582(7656, 1368), 3);
    add_object(create_gimmickclothesline2_1755(7344, 944), 3);
    add_object(create_gimmickclothesline2_1755(7416, 944), 3);
    add_object(create_gimmickclothesline2_1755(7448, 944), 3);
    add_object(create_gimmickhanginglongsensor2_1756(7264, 952), 3);
    add_object(create_gimmickhanginglongsensor2_1756(7456, 952), 3);
    add_object(create_objectcrystal_296(6493, 1242), 3);
    add_object(create_objectcrystal_296(6493, 1362), 3);
    add_object(create_objectcrystal_296(6493, 1282), 3);
    add_object(create_objectcrystal_296(6493, 1322), 3);
    add_object(create_objectcrystal_296(6493, 1202), 3);
    add_object(create_objectcrystal_296(6493, 1402), 3);
    add_object(create_paperlantern_546(7352, 848), 3);
    add_object(create_paperlantern_546(7416, 848), 3);
    add_object(create_monitorbomb_582(1480, 1200), 3);
    add_object(create_monitorbomb_582(1512, 1200), 3);
    add_object(create_monitorbomb_582(1544, 1200), 3);
    add_object(create_monitorbomb_582(1576, 1200), 3);
    add_object(create_monitorbomb_582(1608, 1200), 3);
    add_object(create_breakablefloor2_1776(1576, 1232), 3);
    add_object(create_breakablefloor2_1776(1512, 1232), 3);
    add_object(create_breakablefloor2_1776(4136, 1184), 3);
    add_object(create_breakablefloor2_1776(4072, 1184), 3);
    add_object(create_monitorbomb_582(4088, 1152), 3);
    add_object(create_objectcrystal_296(7037, 1530), 3);
    add_object(create_objectcrystal_296(7069, 1530), 3);
    add_object(create_objectcrystal_296(7101, 1530), 3);
    add_object(create_objectcrystal_296(7133, 1530), 3);
    add_object(create_objectcrystal_296(7229, 1530), 3);
    add_object(create_objectcrystal_296(7261, 1530), 3);
    add_object(create_dragontunnelhide3_1785(5368, 1424), 3);
    add_object(create_cameratriggerboss_441(6936, 1040), 3);
    add_object(create_cameratriggerboss_441(6936, 848), 3);
    add_object(create_cameratriggerboss_441(6936, 656), 3);
    add_object(create_breakablewall_1763(7920, 1616), 3);
    add_object(create_monitorbomb_582(7888, 1680), 3);
    add_object(create_monitorbomb_582(7952, 1680), 3);
    add_object(create_yellowspringup_451(8744, 1360), 3);
    add_object(create_yellowspringup_451(8712, 1360), 3);
    add_object(create_yellowspringup_451(8776, 1360), 3);
    add_object(create_objectpetal_319(4793, 633), 3);
    add_object(create_objectpetal_319(4849, 665), 3);
    add_object(create_objectpetal_319(4737, 665), 3);
    add_object(create_layer0loop_1757(10040, 952), 3);
    add_object(create_layer0loop2_1758(10000, 1064), 3);
    add_object(create_layer1loop2_1759(9928, 1064), 3);
    add_object(create_layer1loop_1760(9880, 952), 3);
    add_object(create_layer0loop2_1758(9952, 1112), 3);
    add_object(create_layer1loop2_1759(9976, 1112), 3);
    add_object(create_goldplatform1_1750(10472, 1216), 3);
    add_object(create_gimmickclothesline2_1755(10928, 1000), 3);
    add_object(create_gimmickhanginglongsensor2_1756(10848, 1008), 3);
    add_object(create_gimmickclothesline2_1755(10968, 1000), 3);
    add_object(create_gimmickhanginglongsensor2_1756(10976, 1008), 3);
    add_object(create_minibosslimiter_1786(11048, 1072), 3);
    add_object(create_minibosslimiter_1786(11368, 1072), 3);
    add_object(create_minibossbulldozerarm_1787(11239, 1096), 3);
    add_object(create_minibossbulldozerwheel1_1788(11195, 1123), 3);
    add_object(create_minibossbulldozerwheel2_1789(11272, 1128), 3);
    add_object(create_minibossbulldozerclaw_1790(11246, 1096), 3);
    add_object(create_minibossbulldozerhitbox_1791(11231, 1008), 3);
    add_object(create_layerchangeto0_422(9848, 1008), 3);
    add_object(create_layerchangeto0_422(9848, 944), 3);
    add_object(create_layerchangeto1_423(10168, 1008), 3);
    add_object(create_layerchangeto1_423(10168, 944), 3);
    add_object(create_layerchangeto0_422(9848, 1072), 3);
    add_object(create_layerchangeto0_422(9848, 1136), 3);
    add_object(create_layerchangeto1_423(10168, 1136), 3);
    add_object(create_layerchangeto1_423(10168, 1072), 3);
    add_object(create_layerchangeswitch_421(10008, 872), 3);
    add_object(create_layerchangeto1_423(4944, 944), 3);
    add_object(create_pigeon_1739(9852, 1336), 3);
    add_object(create_pigeon_1739(10188, 1336), 3);
    add_object(create_pigeon_1739(10220, 1344), 3);
    add_object(create_paperlantern_546(7704, 1424), 3);
    add_object(create_pigeon_1739(10004, 824), 3);
    add_object(create_pigeon_1739(10028, 824), 3);
    add_object(create_pigeon_1739(10532, 976), 3);
    add_object(create_pigeon_1739(10428, 976), 3);
    add_object(create_pigeon_1739(10500, 976), 3);
    add_object(create_goldplatform1_1750(10472, 1312), 3);
    add_object(create_objectpetal_319(10105, 1281), 3);
    add_object(create_objectpetal_319(10145, 1305), 3);
    add_object(create_objectpetal_319(9961, 1305), 3);
    add_object(create_objectpetal_319(10001, 1281), 3);
    add_object(create_objectcrystal_296(9085, 1290), 3);
    add_object(create_objectcrystal_296(9117, 1298), 3);
    add_object(create_objectcrystal_296(9149, 1314), 3);
    add_object(create_objectcrystal_296(9173, 1338), 3);
    add_object(create_objectcrystal_296(9189, 1370), 3);
    add_object(create_objectcrystal_296(8725, 1002), 3);
    add_object(create_objectcrystal_296(8773, 1002), 3);
    add_object(create_objectcrystal_296(8821, 1002), 3);
    add_object(create_objectcrystal_296(8869, 1002), 3);
    add_object(create_objectcrystal_296(8917, 1002), 3);
    add_object(create_objectcrystal_296(8965, 1002), 3);
    add_object(create_objectcrystal_296(9013, 1002), 3);
    add_object(create_objectcrystal_296(9061, 1002), 3);
    add_object(create_objectcrystal_296(9109, 1002), 3);
    add_object(create_objectcrystal_296(9157, 1002), 3);
    add_object(create_objectcrystal_296(9205, 1002), 3);
    add_object(create_objectcrystal_296(9253, 1002), 3);
    add_object(create_objectcrystal_296(8725, 818), 3);
    add_object(create_objectcrystal_296(8773, 818), 3);
    add_object(create_objectcrystal_296(8821, 818), 3);
    add_object(create_objectcrystal_296(8869, 818), 3);
    add_object(create_objectcrystal_296(8917, 818), 3);
    add_object(create_objectcrystal_296(8965, 818), 3);
    add_object(create_objectcrystal_296(9013, 818), 3);
    add_object(create_objectcrystal_296(9061, 818), 3);
    add_object(create_objectcrystal_296(9109, 818), 3);
    add_object(create_objectcrystal_296(9157, 818), 3);
    add_object(create_objectcrystal_296(9205, 818), 3);
    add_object(create_objectcrystal_296(9253, 818), 3);
    add_object(create_enemytrafficle1_1772(9420, 755), 3);
    add_object(create_enemytrafficle2_1773(9420, 779), 3);
    add_object(create_enemytrafficle3_1774(9420, 803), 3);
    add_object(create_enemytrafficle1_1772(10620, 867), 3);
    add_object(create_enemytrafficle2_1773(10620, 891), 3);
    add_object(create_enemytrafficle3_1774(10620, 915), 3);
    add_object(create_dragontunnelhide1_1792(9296, 848), 3);
    add_object(create_enemytrafficle1_1772(8420, 771), 3);
    add_object(create_enemytrafficle2_1773(8420, 795), 3);
    add_object(create_enemytrafficle3_1774(8420, 819), 3);
    add_object(create_monitorcrate_426(8136, 1680), 3);
    add_object(create_objectcrystal_296(3317, 362), 3);
    add_object(create_objectcrystal_296(3317, 594), 3);
    add_object(create_objectcrystal_296(3341, 562), 3);
    add_object(create_objectcrystal_296(3341, 394), 3);
    add_object(create_objectcrystal_296(3357, 442), 3);
    add_object(create_objectcrystal_296(3357, 514), 3);
    add_object(create_objectcrystal_296(3285, 618), 3);
    add_object(create_objectcrystal_296(3285, 338), 3);
    add_object(create_objectcodec_371(3058, 493), 3);
    add_object(create_dragontunnelhide3_1785(5368, 1520), 3);
    add_object(create_flag_1754(8096, 1296), 3);
    add_object(create_flag_1754(8008, 1296), 3);
    add_object(create_largesign1_1650(9344, 1360), 3);
    add_object(create_largesign1_1650(8456, 560), 3);
    add_object(create_objectcrystal_296(10453, 474), 3);
    add_object(create_objectcrystal_296(10453, 506), 3);
    add_object(create_objectcrystal_296(10453, 538), 3);
    add_object(create_objectcrystal_296(10453, 570), 3);
    add_object(create_objectcrystal_296(10453, 602), 3);
    add_object(create_objectcrystal_296(10453, 634), 3);
    add_object(create_objectcrystal_296(10453, 666), 3);
    add_object(create_objectcrystal_296(10453, 186), 3);
    add_object(create_objectcrystal_296(10453, 218), 3);
    add_object(create_objectcrystal_296(10453, 250), 3);
    add_object(create_objectcrystal_296(10453, 282), 3);
    add_object(create_objectcrystal_296(10453, 314), 3);
    add_object(create_objectcrystal_296(10453, 346), 3);
    add_object(create_objectcrystal_296(10453, 378), 3);
    add_object(create_objectcrystal_296(9933, 1498), 3);
    add_object(create_objectcrystal_296(10053, 1498), 3);
    add_object(create_objectcrystal_296(10173, 1498), 3);
    add_object(create_objectfuel_547(8620, 548), 3);
    add_object(create_flag_1754(8672, 584), 3);
    add_object(create_flag_1754(8576, 584), 3);
    add_object(create_redspringup_457(10696, 1552), 3);
    add_object(create_objectcrystal_296(8413, 1282), 3);
    add_object(create_objectcrystal_296(8381, 1282), 3);
    add_object(create_objectcrystal_296(8349, 1282), 3);
    add_object(create_redspringup_457(8680, 1360), 3);
    add_object(create_objectpetal_319(7841, 913), 3);
    add_object(create_objectpetal_319(7857, 873), 3);
    add_object(create_lamppostfront_1793(1688, 546), 3);
    add_object(create_lamppostfront_1793(952, 1026), 3);
    add_object(create_lamppostfront_1793(4584, 1266), 3);
    add_object(create_lamppostfront_1793(5592, 1650), 3);
    add_object(create_lamppostfront_1793(6008, 1650), 3);
    add_object(create_lamppostfront_1793(5352, 1266), 3);
    add_object(create_lamppostfront_1793(8824, 1266), 3);
    add_object(create_lamppostfront_1793(8952, 1266), 3);
    add_object(create_objectcrystal_296(8533, 1002), 3);
    add_object(create_objectcrystal_296(8533, 970), 3);
    add_object(create_objectcrystal_296(8533, 938), 3);
    add_object(create_pigeon_1739(8908, 1217), 3);
    add_object(create_pigeon_1739(8860, 1248), 3);
    add_object(create_lamppostfront_1793(5560, 1650), 3);
    add_object(create_lamppostfront_1793(6040, 1650), 3);
    add_object(create_objectchair_1794(1053, 1017), 3);
    add_object(create_objectchair_1794(3053, 1497), 3);
    add_object(create_objectchair_1794(3989, 1161), 3);
    add_object(create_objectchair_1794(3517, 1497), 3);
    add_object(create_objectchair_1794(4621, 1305), 3);
    add_object(create_objectchair_1794(4373, 1305), 3);
    add_object(create_objectchair_1794(5397, 1305), 3);
    add_object(create_objectchair_1794(5909, 1689), 3);
    add_object(create_objectchair_1794(5701, 1689), 3);
    add_object(create_objectchair_1794(8597, 1305), 3);
    add_object(create_objectchair_1794(10413, 1497), 3);
    add_object(create_objectchair_1794(10493, 1497), 3);
    add_object(create_objectchair_1794(10573, 1497), 3);
    add_object(create_yellowspringleft_453(6872, 1488), 3);
    add_object(create_yellowspringleft_453(6872, 1456), 3);
    add_object(create_hazardspikesup_1784(11080, 1296), 3);
    add_object(create_objectpetal_319(11049, 1305), 3);
    add_object(create_objectpetal_319(11001, 1305), 3);
    add_object(create_gimmickdragontunnelmask1_1795(6132, 1366), 3);
    add_object(create_gimmickdragontunnelmask1_1795(6092, 1366), 3);
    add_object(create_gimmickdragontunnelmask1_1795(6052, 1366), 3);
    add_object(create_gimmickdragontunnelmask1_1795(6012, 1366), 3);
    add_object(create_gimmickdragontunnelmask1_1795(5972, 1366), 3);
    add_object(create_gimmickdragontunnelmask1_1795(5932, 1366), 3);
    add_object(create_gimmickdragontunnelmask1_1795(5892, 1366), 3);
    add_object(create_gimmickdragontunnelmask1_1795(5852, 1366), 3);
    add_object(create_gimmickdragontunnelmask1_1795(5812, 1366), 3);
    add_object(create_gimmickdragontunnelmask1_1795(5772, 1366), 3);
    add_object(create_gimmickdragontunnelmask1_1795(5732, 1366), 3);
    add_object(create_gimmickdragontunnelmask1_1795(5692, 1366), 3);
    add_object(create_gimmickdragontunnelmask1_1795(5652, 1366), 3);
    add_object(create_gimmickdragontunnelmask1_1795(5612, 1366), 3);
    add_object(create_gimmickdragontunnelmask1_1795(5572, 1366), 3);
    add_object(create_gimmickdragontunnelmask1_1795(5532, 1366), 3);
    add_object(create_gimmickdragontunnelmask1_1795(5492, 1366), 3);
    add_object(create_gimmickdragontunnelmask1_1795(5452, 1366), 3);
    add_object(create_gimmickdragontunnelmask2_1796(5468, 1558), 3);
    add_object(create_gimmickdragontunnelmask2_1796(5508, 1558), 3);
    add_object(create_gimmickdragontunnelmask2_1796(5548, 1558), 3);
    add_object(create_gimmickdragontunnelmask2_1796(5588, 1558), 3);
    add_object(create_gimmickdragontunnelmask2_1796(5628, 1558), 3);
    add_object(create_gimmickdragontunnelmask2_1796(5668, 1558), 3);
    add_object(create_gimmickdragontunnelmask2_1796(5708, 1558), 3);
    add_object(create_gimmickdragontunnelmask2_1796(5748, 1558), 3);
    add_object(create_gimmickdragontunnelmask2_1796(5788, 1558), 3);
    add_object(create_gimmickdragontunnelmask2_1796(5828, 1558), 3);
    add_object(create_gimmickdragontunnelmask2_1796(5868, 1558), 3);
    add_object(create_gimmickdragontunnelmask2_1796(5908, 1558), 3);
    add_object(create_gimmickdragontunnelmask2_1796(5948, 1558), 3);
    add_object(create_gimmickdragontunnelmask2_1796(5988, 1558), 3);
    add_object(create_gimmickdragontunnelmask2_1796(6028, 1558), 3);
    add_object(create_gimmickdragontunnelmask2_1796(6068, 1558), 3);
    add_object(create_gimmickdragontunnelmask2_1796(6108, 1558), 3);
    add_object(create_gimmickdragontunnelmask2_1796(6148, 1558), 3);
    add_object(create_gimmickdragontunnelmask1_1795(9332, 894), 3);
    add_object(create_gimmickdragontunnelmask1_1795(9292, 894), 3);
    add_object(create_gimmickdragontunnelmask1_1795(9252, 894), 3);
    add_object(create_gimmickdragontunnelmask1_1795(9212, 894), 3);
    add_object(create_gimmickdragontunnelmask1_1795(9172, 894), 3);
    add_object(create_gimmickdragontunnelmask1_1795(9132, 894), 3);
    add_object(create_gimmickdragontunnelmask1_1795(9092, 894), 3);
    add_object(create_gimmickdragontunnelmask1_1795(9052, 894), 3);
    add_object(create_gimmickdragontunnelmask1_1795(9012, 894), 3);
    add_object(create_gimmickdragontunnelmask1_1795(8972, 894), 3);
    add_object(create_gimmickdragontunnelmask1_1795(8932, 894), 3);
    add_object(create_gimmickdragontunnelmask1_1795(8892, 894), 3);
    add_object(create_gimmickdragontunnelmask1_1795(8852, 894), 3);
    add_object(create_gimmickdragontunnelmask1_1795(8812, 894), 3);
    add_object(create_gimmickdragontunnelmask1_1795(8772, 894), 3);
    add_object(create_gimmickdragontunnelmask1_1795(8732, 894), 3);
    add_object(create_gimmickdragontunnelmask1_1795(8692, 894), 3);
    add_object(create_gimmickdragontunnelmask1_1795(8652, 894), 3);
    add_object(create_gimmickdragontunnelmask1_1795(9332, 1086), 3);
    add_object(create_gimmickdragontunnelmask1_1795(9292, 1086), 3);
    add_object(create_gimmickdragontunnelmask1_1795(9252, 1086), 3);
    add_object(create_gimmickdragontunnelmask1_1795(9212, 1086), 3);
    add_object(create_gimmickdragontunnelmask1_1795(9172, 1086), 3);
    add_object(create_gimmickdragontunnelmask1_1795(9132, 1086), 3);
    add_object(create_gimmickdragontunnelmask1_1795(9092, 1086), 3);
    add_object(create_gimmickdragontunnelmask1_1795(9052, 1086), 3);
    add_object(create_gimmickdragontunnelmask1_1795(9012, 1086), 3);
    add_object(create_gimmickdragontunnelmask1_1795(8972, 1086), 3);
    add_object(create_gimmickdragontunnelmask1_1795(8932, 1086), 3);
    add_object(create_gimmickdragontunnelmask1_1795(8892, 1086), 3);
    add_object(create_gimmickdragontunnelmask1_1795(8852, 1086), 3);
    add_object(create_gimmickdragontunnelmask1_1795(8812, 1086), 3);
    add_object(create_gimmickdragontunnelmask1_1795(8772, 1086), 3);
    add_object(create_gimmickdragontunnelmask1_1795(8732, 1086), 3);
    add_object(create_gimmickdragontunnelmask1_1795(8692, 1086), 3);
    add_object(create_gimmickdragontunnelmask1_1795(8652, 1086), 3);
    add_object(create_gimmickdragontunnelmask2_1796(8644, 1006), 3);
    add_object(create_gimmickdragontunnelmask2_1796(8684, 1006), 3);
    add_object(create_gimmickdragontunnelmask2_1796(8724, 1006), 3);
    add_object(create_gimmickdragontunnelmask2_1796(8764, 1006), 3);
    add_object(create_gimmickdragontunnelmask2_1796(8804, 1006), 3);
    add_object(create_gimmickdragontunnelmask2_1796(8844, 1006), 3);
    add_object(create_gimmickdragontunnelmask2_1796(8884, 1006), 3);
    add_object(create_gimmickdragontunnelmask2_1796(8924, 1006), 3);
    add_object(create_gimmickdragontunnelmask2_1796(8964, 1006), 3);
    add_object(create_gimmickdragontunnelmask2_1796(9004, 1006), 3);
    add_object(create_gimmickdragontunnelmask2_1796(9044, 1006), 3);
    add_object(create_gimmickdragontunnelmask2_1796(9084, 1006), 3);
    add_object(create_gimmickdragontunnelmask2_1796(9124, 1006), 3);
    add_object(create_gimmickdragontunnelmask2_1796(9164, 1006), 3);
    add_object(create_gimmickdragontunnelmask2_1796(9204, 1006), 3);
    add_object(create_gimmickdragontunnelmask2_1796(9244, 1006), 3);
    add_object(create_gimmickdragontunnelmask2_1796(9284, 1006), 3);
    add_object(create_gimmickdragontunnelmask2_1796(9324, 1006), 3);
    add_object(create_enemycoilhead_1797(6248, 1576), 3);
    add_object(create_enemycoilhead_1797(912, 496), 3);
    add_object(create_savedata_28(-104, 16), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_fnfloor8_1664(1896, 512), 4);
    add_background_object(create_fnfloor8_1664(1768, 416), 4);
    add_background_object(create_fnfloor8_1664(1896, 416), 4);
    add_background_object(create_fnfloor8_1664(1768, 512), 4);
    add_background_object(create_fnfloor8_1664(2152, 416), 4);
    add_background_object(create_fnfloor8_1664(2280, 416), 4);
    add_background_object(create_fnfloor8_1664(2152, 512), 4);
    add_background_object(create_fnfloor9_1703(1768, 416), 4);
    add_background_object(create_fnfloor9_1703(1768, 512), 4);
    add_background_object(create_fnfloor9_1703(2152, 416), 4);
    add_background_object(create_fnfloor9_1703(2152, 512), 4);
    add_background_object(create_fnfloor12_1674(1768, 416), 4);
    add_background_object(create_fnfloor12_1674(1896, 416), 4);
    add_background_object(create_fnfloor12_1674(2152, 416), 4);
    add_background_object(create_fnfloor12_1674(2280, 416), 4);
    add_background_object(create_fnfloor13_1706(1768, 416), 4);
    add_background_object(create_fnfloor13_1706(2152, 416), 4);
    add_background_object(create_fnfloor10_1707(2008, 416), 4);
    add_background_object(create_fnfloor10_1707(2008, 512), 4);
    add_background_object(create_fnfloor10_1707(2392, 416), 4);
    add_background_object(create_fnfloor14_1675(2008, 416), 4);
    add_background_object(create_fnfloor14_1675(2392, 416), 4);
    add_background_object(create_fnrailing_1799(3176, 1344), 4);
    add_background_object(create_fnrailing_1799(3336, 1296), 4);
    add_background_object(create_fnrailingslope_1800(3240, 1312), 4);
    add_background_object(create_fnrailingslope_1800(3272, 1296), 4);
    add_background_object(create_fnrailing_1799(3336, 1144), 4);
    add_background_object(create_fnrailing_1799(3496, 1096), 4);
    add_background_object(create_fnrailingslope_1800(3400, 1112), 4);
    add_background_object(create_fnrailingslope_1800(3432, 1096), 4);
    add_background_object(create_fnrailing_1799(2632, 1176), 4);
    add_background_object(create_fnrooftop2_1702(4256, 704), 4);
    add_background_object(create_fnfloor13_1706(6096, 1336), 4);
    add_background_object(create_fnfloor8_1664(9448, 1328), 4);
    add_background_object(create_fnfloor8_1664(9576, 1328), 4);
    add_background_object(create_fnfloor9_1703(9448, 1328), 4);
    add_background_object(create_fnfloor12_1674(9448, 1328), 4);
    add_background_object(create_fnfloor13_1706(9448, 1328), 4);
    add_background_object(create_fnfloor12_1674(9576, 1328), 4);
    add_background_object(create_fnfloor10_1707(9688, 1328), 4);
    add_background_object(create_fnfloor14_1675(9688, 1328), 4);
    add_background_object(create_fnrailing_1799(3400, 1296), 4);
    add_background_object(create_fnrailing_1799(3464, 1296), 4);
    add_background_object(create_fnrailing_1799(10472, 1096), 4);
    add_background_object(create_fnrailing_1799(10472, 1192), 4);
    add_background_object(create_fnrailing_1799(10472, 1288), 4);
    add_object(create_layer1loop2_1759(4704, 816), 4);
    add_object(create_layer1loop_1760(4656, 704), 4);
    add_object(create_layer1loop2_1759(4752, 864), 4);
    add_object(create_layer1loop2_1759(9928, 1064), 4);
    add_object(create_layer1loop_1760(9880, 952), 4);
    add_object(create_layer1loop2_1759(9976, 1112), 4);
    add_background_object(create_separatormasterobjects_389(-176, -32), 5);
    add_background_object(create_separatormasterobjects2_12(-480, 152), 5);
    add_background_object(create_separatorplayerobjects_390(-176, 112), 5);
    add_background_object(create_separatorlayerchange_391(-320, -32), 5);
    add_background_object(create_separatorsprings_392(-344, 152), 5);
    add_background_object(create_separatoreffects_393(-544, -32), 5);
    add_background_object(create_separatorwater_394(-593, 352), 5);
    add_background_object(create_separatormonitors_395(-248, -32), 5);
    add_background_object(create_separatorrings_396(-312, 56), 5);
    add_background_object(create_separatorspikes_575(-216, 376), 5);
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
    add_object(create_playerinput_19(-440, 176), 5);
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
    add_object(create_monitorinvincibility_425(-248, 176), 5);
    add_object(create_monitoricon_349(-248, -13), 5);
    add_object(create_monitorcrate_426(-248, 208), 5);
    add_object(create_monitor1up_427(-248, 240), 5);
    add_object(create_monitorbomb_582(-248, 272), 5);
    add_object(create_effectsdust01_350(-383, 25), 5);
    add_object(create_hazardspikesup_1784(-208, 392), 5);
    add_object(create_hazardspikesdown_978(-168, 392), 5);
    add_object(create_hazardspikesleft_977(-128, 392), 5);
    add_object(create_hazardspikesright_979(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(7264, 1831), 5);
    add_object(create_cameralimitbossleft_438(6984, 1168), 5);
    add_object(create_cameralimitbossright_439(7559, 1160), 5);
    add_object(create_cameralimitbosstop_440(7248, 824), 5);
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
    add_object(create_masterinput_20(-464, 176), 5);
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
    add_object(create_monitorwoodshield_342(-216, 112), 5);
    add_object(create_monitorearthshield_343(-216, 144), 5);
    add_object(create_inputsp1_21(-416, 176), 5);
    add_object(create_globalinputdata_22(-392, 176), 5);
    add_object(create_layerchangeswitch2_1255(-328, -8), 5);
    add_object(create_objectbike_339(-216, 320), 5);
    add_object(create_playerreflect_464(-64, 232), 5);
    add_object(create_playerdig_465(-56, 242), 5);
    add_object(create_playerskintorquearm_466(-96, 224), 5);
    add_object(create_playerskintorque_467(-68, 273), 5);
    add_object(create_functionmusic_231(-152, -88), 5);
    add_object(create_queuemusic_232(-112, -88), 5);
    add_object(create_mapdata_30(-432, 232), 5);
    add_object(create_windowcontrol_27(-432, 200), 5);
    add_object(create_recorddata_34(-432, 248), 5);
    add_object(create_guiicon_471(135, 12), 6);
    add_object(create_guiscoretimerings_470(8, 8), 6);
    add_object(create_guienergy_129(16, 10), 6);
    add_object(create_guitimermilli_377(309, 19), 6);
    add_object(create_guicrystal_126(206, 19), 6);
    add_object(create_guitimermilli2_378(299, 19), 6);
    add_object(create_guitimers_379(283, 19), 6);
    add_object(create_guitimers2_380(273, 19), 6);
    add_object(create_guitimerm_381(257, 19), 6);
    add_object(create_guitimerm2_382(247, 19), 6);
    add_object(create_guirings_127(8, 19), 6);
    add_object(create_guilives_473(164, 19), 6);
    add_object(create_guipause_472(0, 101), 6);
    add_object(create_crystal_474(-53, 141), 6);
    add_object(create_guipowercard_475(91, 7), 6);
    add_object(create_guipowercard_475(75, 7), 6);
    add_object(create_guipowercard_475(59, 7), 6);
    add_object(create_guipowercard_475(43, 7), 6);
    add_object(create_guipowercard_475(27, 7), 6);
    add_object(create_guitimer_583(216, 0), 6);
    add_object(create_monitormetalshield_346(5128, 1680), 6);
    add_object(create_monitorfireshield_345(5288, 1680), 6);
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
    loop_process_call_unqueue_music_running = false;
    loop_process_call_unqueue_music_index = 0;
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
    loop_bdfloor_running = false;
    loop_bdfloor_index = 0;
    loop_iterate_pushables_running = false;
    loop_iterate_pushables_index = 0;
    loop_death_running = false;
    loop_death_index = 0;
    loop_lamp_running = false;
    loop_lamp_index = 0;
    loop_weaponpause_running = false;
    loop_weaponpause_index = 0;
    loop_cutscene_end_running = false;
    loop_cutscene_end_index = 0;
    loop_player01slopesdown_running = false;
    loop_player01slopesdown_index = 0;
    loop_player01detectsensoredges_running = false;
    loop_player01detectsensoredges_index = 0;
    loop_gui_shiftdown_running = false;
    loop_gui_shiftdown_index = 0;
    loop_rings_ringloss_step_running = false;
    loop_rings_ringloss_step_index = 0;
    loop_return_running = false;
    loop_return_index = 0;
    loop_dt_running = false;
    loop_dt_index = 0;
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
    loop_process_call_resume_music_running = false;
    loop_process_call_resume_music_index = 0;
    loop_sound_hurt2_running = false;
    loop_sound_hurt2_index = 0;
    loop_sound_cyclone0_running = false;
    loop_sound_cyclone0_index = 0;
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
    loop_sound_stoppush_running = false;
    loop_sound_stoppush_index = 0;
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
    loop_sound_kick0_running = false;
    loop_sound_kick0_index = 0;
    loop_player01_interruption_control_running = false;
    loop_player01_interruption_control_index = 0;
    loop_color_dots_running = false;
    loop_color_dots_index = 0;
    loop_player01up_running = false;
    loop_player01up_index = 0;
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
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_29, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_29, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_29, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_29, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_29, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_29, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_29, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_29, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_29, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_29, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_29, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_29, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_29, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_29, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_29, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_29, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_29, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_29, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_29, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_29, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_29, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_29, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_29, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_29, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_29, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_29, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_29, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_29, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_29, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_29, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_29, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_29, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_29, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_29, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_29, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_29, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_29, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_29, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_29, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_29, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_29, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_29, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_29, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_29, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_29, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_1032_13 = loop_count;
    not_always_1138_13 = loop_count;
    not_always_44_13 = loop_count;
    not_always_1518_21 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1258_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_840_13 = loop_count;
    not_always_453_13 = loop_count;
    not_always_1505_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_830_13 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1942_16 = loop_count;
    not_always_1520_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    once_condition_1939_16 = false;
    not_always_1015_13 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1525_21 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_1954_20 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_68_13 = loop_count;
    not_always_1139_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1533_13 = loop_count;
    not_always_1517_29 = loop_count;
    once_condition_36_13 = false;
    once_condition_568_13 = false;
    not_always_1521_29 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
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
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_1943_16 = loop_count;
    once_condition_60_14 = false;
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
    not_always_1257_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1216_13 = loop_count;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1570_13 = loop_count;
    not_always_1516_29 = loop_count;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1 = false;
    not_always_1641_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_101_0 = loop_count;
    not_always_1407_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_1560_13 = loop_count;
    not_always_1559_13 = loop_count;
    once_condition_238_13 = false;
    not_always_1519_29 = loop_count;
    once_condition_64_13 = false;
    not_always_1567_13 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_63_0 = loop_count;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1522_29 = loop_count;
    not_always_841_13 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_1710_29 = loop_count;
    not_always_51_13 = loop_count;
    not_always_1644_13 = loop_count;
    not_always_167_0 = loop_count;
    not_always_175_8 = loop_count;
    not_always_633_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1663_16 = loop_count;
    not_always_1514_29 = loop_count;
    not_always_920_13 = loop_count;
    not_always_1537_13 = loop_count;
    not_always_1534_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    not_always_1513_29 = loop_count;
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
    not_always_235_13 = loop_count;
    once_condition_61_14 = false;
    not_always_1158_13 = loop_count;
    group_mac_controls_1 = false;
    not_always_1568_13 = loop_count;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_1532_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_58_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_1515_29 = loop_count;
    not_always_234_13 = loop_count;
    not_always_823_13 = loop_count;
    not_always_1569_13 = loop_count;
    not_always_1523_29 = loop_count;
    not_always_424_13 = loop_count;
    not_always_64_0 = loop_count;
    not_always_549_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_pause_1 = false;
    not_always_41_13 = loop_count;
    not_always_569_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_miniboss_ufo_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_933_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_597_13 = loop_count;
    not_always_1561_13 = loop_count;
    once_condition_242_14 = false;
    not_always_70_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    once_condition_548_13 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    once_condition_63_13 = false;
    not_always_1520_29 = loop_count;
    not_always_564_13 = loop_count;
    group_main_engine_level_specific_methods_frame_transition_1 = true;
    not_always_507_13 = loop_count;
    not_always_1640_13 = loop_count;
    once_condition_62_0 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1143_13 = loop_count;
    not_always_612_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    once_condition_66_13 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_139_0 = loop_count;
    once_condition_137_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    once_condition_48_13 = false;
    not_always_550_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1144_13 = loop_count;
    group_torque_weapon_pause_1 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_311_13 = loop_count;
    not_always_1142_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 = false;
    not_always_236_13 = loop_count;
    not_always_1524_29 = loop_count;
    group_debug_mode_1 = false;
    not_always_94_0 = loop_count;
    not_always_829_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_532_13 = loop_count;
    not_always_149_0 = loop_count;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    not_always_129_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_176_8 = loop_count;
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
void Frames::event_func_7403()
{
    // event 2078_30
    {
        if (!(group_pause_1)) goto event_2078_30_end;
        if (!((global_values->get(1)) == (5))) goto event_2078_30_end;
        guipause_472_instances.clear_selection();
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        media.pause_samples();
            group_main_engine_1 = false;
    
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 5);
        }
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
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
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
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
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsspringbeam_489_instances.clear_selection();
        for (ObjectIterator it(effectsspringbeam_489_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        gimmickcrankplatformtop1_2823_instances.clear_selection();
        active_2985_instances.clear_selection();
        levelrmplatform_1522_instances.clear_selection();
        playeractionvaluesb_405_instances.clear_selection();
        levellagoonplatform1_2990_instances.clear_selection();
        gimmickdownhillplatform_3443_instances.clear_selection();
        gimmickrollingplatformcave_1513_instances.clear_selection();
        yellowspringup_451_instances.clear_selection();
        levelfloatingplatform3_1428_instances.clear_selection();
        yellowspringupright_450_instances.clear_selection();
        gimmickleafplatform2_2376_instances.clear_selection();
        bosstbplatform_2900_instances.clear_selection();
        gimmickrebounderend_3966_instances.clear_selection();
        gimmickflyingleafplatformmask_2478_instances.clear_selection();
        levelspinplatform_2740_instances.clear_selection();
        levelfloatingplatform_542_instances.clear_selection();
        crystalplatform_2332_instances.clear_selection();
        levelstarportplatform_3942_instances.clear_selection();
        gimmickdragontunnelmask2_1796_instances.clear_selection();
        gimmickcrankplatformtop2_2824_instances.clear_selection();
        levelmovingplatform2_958_instances.clear_selection();
        minibossgolempiece2_1265_instances.clear_selection();
        levelfloatingplatform2_1403_instances.clear_selection();
        gimmickrisingswing_1421_instances.clear_selection();
        levelaxelplatform3_862_instances.clear_selection();
        waterfalllog_1029_instances.clear_selection();
        levelferriswheel1_1780_instances.clear_selection();
        levelglacierplatform1_3274_instances.clear_selection();
        goldplatform1_1750_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        levelfireplatform1_2668_instances.clear_selection();
        levelwaterplatform_1969_instances.clear_selection();
        levelcrankferris_3337_instances.clear_selection();
        levelfloatingplatform_1048_instances.clear_selection();
        gimmickcollapsingplatformleftbrick02_688_instances.clear_selection();
        carouselplatform_2030_instances.clear_selection();
        levelferriswheel2_1781_instances.clear_selection();
        yellowspringupleft_449_instances.clear_selection();
        gimmickbridgelog_429_instances.clear_selection();
        gimmickbreakoutplatform_3060_instances.clear_selection();
        levelmovingplatform1_1980_instances.clear_selection();
        gimmickdragontunnelmask1_1795_instances.clear_selection();
        gimmickrollingplatform_1187_instances.clear_selection();
        leveltrolleyplatform2_1834_instances.clear_selection();
        levelferriswheel4_1783_instances.clear_selection();
        minibossbonegolempiece5_1594_instances.clear_selection();
        levelpistonplatform1_2739_instances.clear_selection();
        levelglacierplatform2_3303_instances.clear_selection();
        playeractionvaluesa_404_instances.clear_selection();
        bgplatform1_3336_instances.clear_selection();
        levelsbplatform3_2211_instances.clear_selection();
        fdplatform_3558_instances.clear_selection();
        levelmovingplatform3_967_instances.clear_selection();
        levelaxelplatform1_674_instances.clear_selection();
        gimmickstarportrailplatform_3967_instances.clear_selection();
        levelmovingplatform01_1420_instances.clear_selection();
        gimmickbowarrowplatform_2993_instances.clear_selection();
        gimmickstarportrailplatform2_3968_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        planeplatform_2053_instances.clear_selection();
        spinninglogmask_1022_instances.clear_selection();
        shipplatform2_2107_instances.clear_selection();
        mastergroupsa_401_instances.clear_selection();
        levelvalleyplatform1_957_instances.clear_selection();
        levelhandcar_1431_instances.clear_selection();
        levelcreekplatform_2440_instances.clear_selection();
        levelmovingplatform1_3856_instances.clear_selection();
        escalatorright_1981_instances.clear_selection();
        gimmickdragontunnel1_1860_instances.clear_selection();
        goldplatform3_1752_instances.clear_selection();
        levelferriswheel3_1782_instances.clear_selection();
        shipplatform1_2106_instances.clear_selection();
        aquabrickplatform_762_instances.clear_selection();
        levelsbplatform1_2109_instances.clear_selection();
        goldplatform2_1751_instances.clear_selection();
        shipplatform3_2108_instances.clear_selection();
        minibossgolempiece1_1266_instances.clear_selection();
        leveltrolleyplatform_1833_instances.clear_selection();
        redspringupleft_456_instances.clear_selection();
        gimmickleafplatform1_2375_instances.clear_selection();
        gimmickswingplatform_786_instances.clear_selection();
        levelaxelplatform2_675_instances.clear_selection();
        airventplatform_2690_instances.clear_selection();
        escalatorleft_1966_instances.clear_selection();
        levelfdpushplatform_3555_instances.clear_selection();
        levellagoonplatform2_3003_instances.clear_selection();
        fdlasertunnelplatform_3743_instances.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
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
        gimmickchainwalldown_2307_instances.clear_selection();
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
        hslayer1pipe3_3941_instances.clear_selection();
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
        hslayer1pipe7_3953_instances.clear_selection();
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
        generaledge02_4005_instances.clear_selection();
        generaledge03_4006_instances.clear_selection();
        generaledge04_4007_instances.clear_selection();
        generaledge05_4008_instances.clear_selection();
        generaledge01_4004_instances.clear_selection();
        for (QualifierIterator it(qualifier_9); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        crystal_474_instances.clear_selection();
        for (ObjectIterator it(crystal_474_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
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
        pigeon_1739_instances.clear_selection();
        for (ObjectIterator it(pigeon_1739_instances); !it.end(); ++it) {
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
        fireworkparticle_1637_instances.clear_selection();
        for (ObjectIterator it(fireworkparticle_1637_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->advance_movement(+1);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemytrafficle_1732_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle_1732_instances); !it.end(); ++it) {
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
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bgstar_4_instances.clear_selection();
        for (ObjectIterator it(bgstar_4_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        largesign2_1651_instances.clear_selection();
        for (ObjectIterator it(largesign2_1651_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        floatinglantern_1844_instances.clear_selection();
        for (ObjectIterator it(floatinglantern_1844_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickboostblockflame_1765_instances.clear_selection();
        for (ObjectIterator it(gimmickboostblockflame_1765_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemylaser_1641_instances.clear_selection();
        for (ObjectIterator it(enemylaser_1641_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectflareburst_1803_instances.clear_selection();
        for (ObjectIterator it(effectflareburst_1803_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        signyield_1753_instances.clear_selection();
        for (ObjectIterator it(signyield_1753_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        signstop_1731_instances.clear_selection();
        for (ObjectIterator it(signstop_1731_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyflare_1802_instances.clear_selection();
        for (ObjectIterator it(enemyflare_1802_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2078_30_end: ;
}
void Frames::loop_weaponpause_30()
{
    event_func_7403();
    event_func_4717();
}
void Frames::event_func_7404()
{
    // event 1718_30
    {
        if (!(group_main_engine_1)) goto event_1718_30_end;
        enemyflarecannon_1835_instances.clear_selection();
        for (ObjectIterator it(enemyflarecannon_1835_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemyflarecannon_1835_instances.has_selection()) goto event_1718_30_end;
        FrameObject * single_instance_1718_30_0; single_instance_1718_30_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyflarecannon_1835_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1718_30_0 == NULL)
                    single_instance_1718_30_0 = new_obj;
            }
        }
        if (single_instance_1718_30_0 == NULL) {
            single_instance_1718_30_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1718_30_0->destroy();
        }
        ((Active*)((Active*)single_instance_1718_30_0))->force_frame(0);
        ((Active*)((Active*)single_instance_1718_30_0))->get_movement()->set_speed(50+randrange_event(30));
        for (ObjectIterator it(enemyflarecannon_1835_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1718_30_end: ;
}
void Frames::event_func_7405()
{
    // event 1752_30
    {
        if (!(group_main_engine_1)) goto event_1752_30_end;
        enemysuperturretus_1843_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1843_instances.has_selection()) goto event_1752_30_end;
        FrameObject * single_instance_1752_30_0; single_instance_1752_30_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysuperturretus_1843_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1752_30_0 == NULL)
                    single_instance_1752_30_0 = new_obj;
            }
        }
        if (single_instance_1752_30_0 == NULL) {
            single_instance_1752_30_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1752_30_0->destroy();
        }
        ((Active*)((Active*)single_instance_1752_30_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1752_30_0))->force_frame(((Active*)get_single(enemysuperturretus_1843_instances, default_active_instance))->alterables->values.get(0)*-1);
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1752_30_end: ;
}
void Frames::loop_spawndebris_30()
{
    event_func_1318();
    event_func_1319();
    event_func_1320();
    event_func_7085();
    event_func_7404();
    event_func_7405();
}
void Frames::loop_wrapper_sound_kick1_30(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_30(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_30(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_30(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_30(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_sound_idle7_30(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_play_music_8_30(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_dig2_30(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_30(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_30(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_30(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_process_call_unlock_music_30(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_30(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_process_call_reset_music_30(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_30(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_30(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_30(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_hurt1_30(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_camera_mode2_30(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_camera_mode1_30(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_30(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_30(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_play_music_2_30(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_30(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_30(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_30(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_30(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_sound_uppercut3_30(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_30(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_30(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
