#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_12162()
{
    // event 1801_47
    {
        if (!(group_main_engine_1)) goto event_1801_47_end;
        enemytankbot_2843_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto event_1801_47_end;
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(enemytankbot_2843_instances, enemylimiter_367_instances)) goto event_1801_47_end;
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1801_47_end: ;
}
void Frames::event_func_12163()
{
    // event 1802_47
    {
        if (!(group_main_engine_1)) goto event_1802_47_end;
        enemytankbot_2843_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto event_1802_47_end;
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1802_47_end: ;
}
void Frames::event_func_12164()
{
    // event 1803_47
    {
        if (!(group_main_engine_1)) goto event_1803_47_end;
        enemytankbot_2843_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (30))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto event_1803_47_end;
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(4, 10);
            ((Active*)*it)->alterables->values.set(5, 0-((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1803_47_end: ;
}
void Frames::event_func_12165()
{
    // event 1804_47
    {
        if (!(group_main_engine_1)) goto event_1804_47_end;
        enemytankbot_2843_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto event_1804_47_end;
        if (!check_not_overlap(enemytankbot_2843_instances, enemylimiter_367_instances)) goto event_1804_47_end;
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto event_1804_47_end;
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.set(5, -1);
        }
    }
    event_1804_47_end: ;
}
void Frames::event_func_12166()
{
    // event 1805_47
    {
        if (!(group_main_engine_1)) goto event_1805_47_end;
        enemytankbot_2843_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto event_1805_47_end;
        if (!check_not_overlap(enemytankbot_2843_instances, enemylimiter_367_instances)) goto event_1805_47_end;
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto event_1805_47_end;
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.set(5, 1);
        }
    }
    event_1805_47_end: ;
}
void Frames::event_func_12167()
{
    // event 1806_47
    {
        if (!(group_main_engine_1)) goto event_1806_47_end;
        enemytankbot_2843_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto event_1806_47_end;
        if (!check_not_overlap(enemytankbot_2843_instances, enemylimiter_367_instances)) goto event_1806_47_end;
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+100))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto event_1806_47_end;
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1806_47_end: ;
}
void Frames::event_func_12168()
{
    // event 1807_47
    {
        if (!(group_main_engine_1)) goto event_1807_47_end;
        enemytankbot_2843_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto event_1807_47_end;
        if (!check_not_overlap(enemytankbot_2843_instances, enemylimiter_367_instances)) goto event_1807_47_end;
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+100))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto event_1807_47_end;
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1807_47_end: ;
}
void Frames::event_func_12169()
{
    // event 1808_47
    {
        if (!(group_main_engine_1)) goto event_1808_47_end;
        enemytankbot_2843_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (15))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto event_1808_47_end;
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1808_47_end: ;
}
void Frames::event_func_12170()
{
    // event 1809_47
    bool or_result_1809_47 = false;
    bool or_temp_result_1809_47_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1809_47_0_end;
        enemytankbot_2843_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto or_event_1809_47_0_end;
        or_result_1809_47 = true;
        or_temp_result_1809_47_0 = true;
    }
    or_event_1809_47_0_end: ;
    enemytankbot_2843_instances.clear_saved_selection();
    if (or_temp_result_1809_47_0) {
        enemytankbot_2843_instances.save_selection();
    }
    // event 1809_47
    bool or_temp_result_1809_47_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1809_47_1_end;
        enemytankbot_2843_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (15))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto or_event_1809_47_1_end;
        or_result_1809_47 = true;
        or_temp_result_1809_47_1 = true;
        or_event_1809_47_1_end: ;
        if (or_temp_result_1809_47_1) {
            enemytankbot_2843_instances.save_selection();
        }
        if (!or_result_1809_47) goto or_final_or_event_1809_47_1_end;
        enemytankbot_2843_instances.empty_selection();
        if (or_temp_result_1809_47_0 || or_temp_result_1809_47_1) {
            enemytankbot_2843_instances.restore_selection();
        }
        media.play_id(SOUND_COMMON_BLASTER1_28, -1, 1);
        FrameObject * single_instance_1809_47_0; single_instance_1809_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytankbot_2843_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemypellet_881(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1809_47_0 == NULL)
                    single_instance_1809_47_0 = new_obj;
            }
        }
        if (single_instance_1809_47_0 == NULL) {
            single_instance_1809_47_0 = add_object(create_enemypellet_881(0, 0), 0);
            single_instance_1809_47_0->destroy();
        }
        ((Active*)((Active*)single_instance_1809_47_0))->set_direction(((Active*)get_single(enemytankbot_2843_instances, default_active_instance))->get_direction());
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Active*)((Active*)single_instance_1809_47_0))->get_movement()->set_speed(50);
    }
    or_final_or_event_1809_47_1_end: ;
}
void Frames::event_func_12171()
{
    // event 1810_47
    {
        if (!(group_main_engine_1)) goto event_1810_47_end;
        enemytankbot_2843_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto event_1810_47_end;
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(6, 90);
        }
    }
    event_1810_47_end: ;
}
void Frames::event_func_12172()
{
    // event 1811_47
    {
        if (!(group_main_engine_1)) goto event_1811_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (9))) goto event_1811_47_end;
        enemytankbot_2843_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (20))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto event_1811_47_end;
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 20);
        }
    }
    event_1811_47_end: ;
}
void Frames::event_func_12173()
{
    // event 1812_47
    {
        if (!(group_main_engine_1)) goto event_1812_47_end;
        enemytankbot_2843_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto event_1812_47_end;
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(6, 1);
        }
    }
    event_1812_47_end: ;
}
void Frames::event_func_12174()
{
    // event 1813_47
    {
        if (!(group_main_engine_1)) goto event_1813_47_end;
        enemytankbot_2843_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto event_1813_47_end;
        FrameObject * single_instance_1813_47_0; single_instance_1813_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytankbot_2843_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 0;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_enemytankbotdebris_2785(parent->x + x_off, parent->y + y_off), parent->layer);
                if (single_instance_1813_47_0 == NULL)
                    single_instance_1813_47_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1813_47_0 == NULL) {
            single_instance_1813_47_0 = add_object(create_enemytankbotdebris_2785(0, 0), 0);
            single_instance_1813_47_0->destroy();
        }
        ((Active*)((Active*)single_instance_1813_47_0))->move_back();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->flags.disable(16);
        }
        media.play_id(SOUND_COMMON_EXPLODE9_311, -1, 1);
        FrameObject * single_instance_1813_47_1; single_instance_1813_47_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytankbot_2843_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 16), parent->layer);
                if (single_instance_1813_47_1 == NULL)
                    single_instance_1813_47_1 = new_obj;
            }
        }
        if (single_instance_1813_47_1 == NULL) {
            single_instance_1813_47_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1813_47_1->destroy();
        }
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 6);
        }
    }
    event_1813_47_end: ;
}
void Frames::event_func_12175()
{
    // event 1814_47
    {
        if (!(group_main_engine_1)) goto event_1814_47_end;
        enemytankbot_2843_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto event_1814_47_end;
        effectsdebris_336_instances.clear_selection();
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(50+randrange_event(30));
            ((Active*)*it)->force_frame(16);
        }
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1814_47_end: ;
}
void Frames::event_func_12176()
{
    // event 1815_47
    bool or_result_1815_47 = false;
    bool or_temp_result_1815_47_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1815_47_0_end;
        enemytankbot_2843_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto or_event_1815_47_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemytankbot_2843_instances, qualifier_7)) goto or_event_1815_47_0_end;
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto or_event_1815_47_0_end;
        or_result_1815_47 = true;
        or_temp_result_1815_47_0 = true;
    }
    or_event_1815_47_0_end: ;
    qualifier_7.clear_saved_selection();
    enemytankbot_2843_instances.clear_saved_selection();
    if (or_temp_result_1815_47_0) {
        qualifier_7.save_selection();
        enemytankbot_2843_instances.save_selection();
    }
    // event 1815_47
    bool or_temp_result_1815_47_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1815_47_1_end;
        enemytankbot_2843_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto or_event_1815_47_1_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemytankbot_2843_instances, qualifier_8)) goto or_event_1815_47_1_end;
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto or_event_1815_47_1_end;
        or_result_1815_47 = true;
        or_temp_result_1815_47_1 = true;
    }
    or_event_1815_47_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1815_47_1) {
        enemytankbot_2843_instances.save_selection();
        qualifier_8.save_selection();
    }
    // event 1815_47
    bool or_temp_result_1815_47_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1815_47_2_end;
        enemytankbot_2843_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto or_event_1815_47_2_end;
        or_result_1815_47 = true;
        or_temp_result_1815_47_2 = true;
        or_event_1815_47_2_end: ;
        if (or_temp_result_1815_47_2) {
            enemytankbot_2843_instances.save_selection();
        }
        if (!or_result_1815_47) goto or_final_or_event_1815_47_2_end;
        enemytankbot_2843_instances.empty_selection();
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1815_47_0 || or_temp_result_1815_47_1 || or_temp_result_1815_47_2) {
            enemytankbot_2843_instances.restore_selection();
        }
        if (or_temp_result_1815_47_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1815_47_1) {
            qualifier_8.restore_selection();
        }
        FrameObject * single_instance_1815_47_0; single_instance_1815_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytankbot_2843_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1815_47_0 == NULL)
                    single_instance_1815_47_0 = new_obj;
            }
        }
        if (single_instance_1815_47_0 == NULL) {
            single_instance_1815_47_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1815_47_0->destroy();
        }
        ((Active*)((Active*)single_instance_1815_47_0))->set_direction(2);
        FrameObject * single_instance_1815_47_1; single_instance_1815_47_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytankbot_2843_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1815_47_1 == NULL)
                    single_instance_1815_47_1 = new_obj;
            }
        }
        if (single_instance_1815_47_1 == NULL) {
            single_instance_1815_47_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1815_47_1->destroy();
        }
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_47();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2668, 2): 'levelfireplatform1_2668_instances', (374, 2): 'laddertop_374_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1834, 2): 'leveltrolleyplatform2_1834_instances', (2132, 2): 'hazardspikesright_580_instances', (4021, 2): 'hazardspikesright2_4021_instances', (3356, 2): 'objectswitchblock2_3356_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (976, 2): 'spiraltunnelmask_976_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (1783, 2): 'levelferriswheel4_1783_instances', (772, 2): 'switchdoor2_772_instances', (1893, 2): 'bossgate_1893_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (2129, 2): 'hazardspikesup_577_instances', (1403, 2): 'levelfloatingplatform2_1403_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (850, 2): 'levelcrusher1_850_instances', (2985, 2): 'active_2985_instances', (2740, 2): 'levelspinplatform_2740_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (831, 2): 'breakableaquabrick2_831_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (401, 2): 'mastergroupsa_401_instances', (1277, 2): 'levellayer015_1277_instances', (1780, 2): 'levelferriswheel1_1780_instances', (857, 2): 'slimefloor_857_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2292, 2): 'gimmickswingplatform_786_instances', (1872, 2): 'layer0loop3_1872_instances', (1975, 2): 'turningspring_1975_instances', (3470, 2): 'airlock4_3470_instances', (2211, 2): 'levelsbplatform3_2211_instances', (3348, 2): 'bgloop2_3348_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3558, 2): 'fdplatform_3558_instances', (2980, 2): 'pllayer11_2980_instances', (1505, 2): 'breakableruins_1200_instances', (968, 2): 'hazardspikesup_577_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (1833, 2): 'leveltrolleyplatform_1833_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (2289, 2): 'sbloop7_2289_instances', (2131, 2): 'hazardspikesleft_579_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (1763, 2): 'breakablewall_1763_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1010, 2): 'switchdoor_756_instances', (2900, 2): 'bosstbplatform_2900_instances', (2987, 2): 'pllayer12_2987_instances', (1210, 2): 'hazardspikesright_580_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (2871, 2): 'tbpipeloop10_2871_instances', (3142, 2): 'hazardspikesleft_579_instances', (674, 2): 'levelaxelplatform1_674_instances', (429, 2): 'gimmickbridgelog_429_instances', (2318, 2): 'breakablefloor2_1776_instances', (455, 2): 'redspringupright_455_instances', (2354, 2): 'gimmickbridgelog_429_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (2032, 2): 'breakablefloor2_1776_instances', (762, 2): 'aquabrickplatform_762_instances', (2739, 2): 'levelpistonplatform1_2739_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (2284, 2): 'pushableblock4_2284_instances', (1101, 2): 'levellayer115_1101_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (1414, 2): 'gimmickelevator2_1414_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'hslayer0pipe_3954_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1431, 2): 'levelhandcar_1431_instances', (2106, 2): 'shipplatform1_2106_instances', (3832, 2): 'customtile18_3832_instances', (1887, 2): 'layer0block_1887_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1012, 2): 'levellayer115_365_instances', (3838, 2): 'customtile24_3838_instances', (1877, 2): 'largecolumn2_1877_instances', (3664, 2): 'fdlooplayer15_3664_instances', (3347, 2): 'bgloop1_3347_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (2113, 2): 'switchplatform_2113_instances', (2472, 2): 'levelicebarrier_2472_instances', (1202, 2): 'digspothole_1202_instances', (3337, 2): 'levelcrankferris_3337_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (1254, 2): 'levellayer02_1254_instances', (2478, 2): 'gimmickflyingleafplatformmask_2478_instances', (3589, 2): 'objectbiglift_3589_instances', (3180, 2): 'levelhideoutplatform1_3180_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (3057, 2): 'objectvanishingblock_3057_instances', (851, 2): 'levelcrusher2_851_instances', (344, 2): 'monitorwatershield_344_instances', (1209, 2): 'hazardspikesleft_579_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (2224, 2): 'sbloop1_2224_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (2030, 2): 'carouselplatform_2030_instances', (3141, 2): 'hazardspikesup_577_instances', (1784, 2): 'hazardspikesup_577_instances', (2317, 2): 'breakablefloor1_1775_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2108, 2): 'shipplatform3_2108_instances', (761, 2): 'breakableaquabrick_761_instances', (32782, 2): 'qualifier_7', (1740, 2): 'gimmickrollingarchbase_1740_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (4233, 2): 'floorcandle2_4233_instances', (3824, 2): 'customtile10_3824_instances', (2823, 2): 'gimmickcrankplatformtop1_2823_instances', (3830, 2): 'customtile16_3830_instances', (3656, 2): 'fdlooplayer02_3656_instances', (958, 2): 'levelmovingplatform2_958_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (1421, 2): 'gimmickrisingswing_1421_instances', (3662, 2): 'fdlooplayer04_3662_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (790, 2): 'levelcrusher1_790_instances', (826, 2): 'levellayer1loop03_826_instances', (1011, 2): 'levellayer1loop03_826_instances', (2470, 2): 'hazardspikesright_580_instances', (3837, 2): 'customtile23_3837_instances', (3060, 2): 'gimmickbreakoutplatform_3060_instances', (458, 2): 'redspringright_458_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (756, 2): 'switchdoor_756_instances', (1980, 2): 'levelmovingplatform1_1980_instances', (2845, 2): 'tbpipeloop9_2845_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (675, 2): 'levelaxelplatform2_675_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (542, 2): 'levelfloatingplatform_542_instances', (578, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (3948, 2): 'hslayer1pipe_3948_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3360, 2): 'objecttransporter_3360_instances', (3816, 2): 'customtile2_3816_instances', (1871, 2): 'ramp2_1871_instances', (1522, 2): 'levelrmplatform_1522_instances', (3857, 2): 'levelmovingplatform2_958_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (1503, 2): 'levellayer117_1503_instances', (2107, 2): 'shipplatform2_2107_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3489, 2): 'pressuredoor3_3489_instances', (776, 2): 'hazardspikesright_580_instances', (3654, 2): 'fdlooplayer03_3654_instances', (3839, 2): 'customtile25_3839_instances', (1028, 2): 'pushableblock2_1028_instances', (2830, 2): 'tbpipeloop4_2830_instances', (967, 2): 'levelmovingplatform3_967_instances', (424, 2): 'monitorrings_424_instances', (460, 2): 'redspringdown_460_instances', (2462, 2): 'jcloop4_2462_instances', (3829, 2): 'customtile15_3829_instances', (957, 2): 'levelvalleyplatform1_957_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (450, 2): 'yellowspringupright_450_instances', (3968, 2): 'gimmickstarportrailplatform2_3968_instances', (3303, 2): 'levelglacierplatform2_3303_instances', (3661, 2): 'fdlooplayer14_3661_instances', (2879, 2): 'hazardspikesdown_578_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (2824, 2): 'gimmickcrankplatformtop2_2824_instances', (1025, 2): 'breakablerock2_1025_instances', (457, 2): 'redspringup_457_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (1436, 2): 'rmalternatepath_1436_instances', (2031, 2): 'breakablefloor1_1775_instances', (1524, 2): 'switchdoor_756_instances', (341, 2): 'monitorcrystals_341_instances', (1969, 2): 'levelwaterplatform_1969_instances', (1760, 2): 'layer1loop_1760_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (2221, 2): 'breakablefloor2_1776_instances', (32783, 2): 'qualifier_8', (3743, 2): 'fdlasertunnelplatform_3743_instances', (1188, 2): 'hazardspikesup_577_instances', (942, 2): 'minibossbarrier_942_instances', (2053, 2): 'planeplatform_2053_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (978, 2): 'hazardspikesdown_578_instances', (3831, 2): 'customtile17_3831_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (774, 2): 'hazardspikesdown_578_instances', (452, 2): 'yellowspringright_452_instances', (3821, 2): 'customtile7_3821_instances', (3663, 2): 'fdlooplayer05_3663_instances', (1266, 2): 'minibossgolempiece1_1266_instances', (862, 2): 'levelaxelplatform3_862_instances', (688, 2): 'gimmickcollapsingplatformleftbrick02_688_instances', (2332, 2): 'crystalplatform_2332_instances', (2690, 2): 'airventplatform_2690_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2829, 2): 'tbpipeloop3_2829_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (459, 2): 'redspringleft_459_instances', (2778, 2): 'playerblocker_2778_instances', (2461, 2): 'jcloop1_2461_instances', (1796, 2): 'gimmickdragontunnelmask2_1796_instances', (449, 2): 'yellowspringupleft_449_instances', (1428, 2): 'levelfloatingplatform3_1428_instances', (2288, 2): 'active4_2288_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'ramp1_1884_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1961, 2): 'layer0loop5_1961_instances', (1781, 2): 'levelferriswheel2_1781_instances', (3851, 2): 'objectspiketrap_3851_instances', (1752, 2): 'goldplatform3_1752_instances', (3841, 2): 'customtile27_3841_instances', (2669, 2): 'levellift_2669_instances', (1758, 2): 'layer0loop2_1758_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2982, 2): 'pllayer02_2982_instances', (2440, 2): 'levelcreekplatform_2440_instances', (1775, 2): 'breakablefloor1_1775_instances', (1513, 2): 'gimmickrollingplatformcave_1513_instances', (1268, 2): 'minibossgolem_1268_instances', (1022, 2): 'spinninglogmask_1022_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1187, 2): 'gimmickrollingplatform_1187_instances', (2831, 2): 'tbpipeloop6_2831_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (2463, 2): 'jcloop2_2463_instances', (773, 2): 'hazardspikesup_577_instances', (1048, 2): 'levelfloatingplatform_1048_instances', (451, 2): 'yellowspringup_451_instances', (1071, 2): 'switchdoor_756_instances', (2770, 2): 'hazardfloortrap_2770_instances', (405, 2): 'playeractionvaluesb_405_instances', (1265, 2): 'minibossgolempiece2_1265_instances', (861, 2): 'slimeraft_861_instances', (2376, 2): 'gimmickleafplatform2_2376_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (1420, 2): 'levelmovingplatform01_1420_instances', (2280, 2): 'levelballtunnel2_2280_instances', (1876, 2): 'largecolumn_1876_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (2112, 2): 'switchdoor_756_instances', (1795, 2): 'gimmickdragontunnelmask1_1795_instances', (3336, 2): 'bgplatform1_3336_instances', (3966, 2): 'gimmickrebounderend_3966_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (1750, 2): 'goldplatform1_1750_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (3834, 2): 'customtile20_3834_instances', (1208, 2): 'hazardspikesdown_578_instances', (3010, 2): 'breakableplrock_3010_instances', (3815, 2): 'customtile1_3815_instances', (3553, 2): 'corkscrewdoor_3553_instances', (1014, 2): 'levellayer016_1014_instances', (3349, 2): 'bgloop3_3349_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (825, 2): 'objectspinningbeam_825_instances', (979, 2): 'hazardspikesright_580_instances', (1757, 2): 'layer0loop_1757_instances', (1250, 2): 'levellayer1loop01_1250_instances', (846, 2): 'levelaxelplatform1_674_instances', (2981, 2): 'pllayer01_2981_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (969, 2): 'breakablerock_969_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (2691, 2): 'hazardspikesup_577_instances', (1257, 2): 'levellayer0loop04_1015_instances', (2036, 2): 'scrollingfloor_2036_instances', (346, 2): 'monitormetalshield_346_instances', (1412, 2): 'active_1412_instances', (2375, 2): 'gimmickleafplatform1_2375_instances', (1955, 2): 'keyboard_1955_instances', (2226, 2): 'sbloop3_2226_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (2033, 2): 'bossgate_1893_instances', (3836, 2): 'customtile22_3836_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (1409, 2): 'bossclawbase_1409_instances', (3555, 2): 'levelfdpushplatform_3555_instances', (2285, 2): 'active_2285_instances', (3826, 2): 'customtile12_3826_instances', (1200, 2): 'breakableruins_1200_instances', (2844, 2): 'tbpipeloop8_2844_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (3658, 2): 'fdlooplayer01_3658_instances', (3745, 2): 'hazardspikesleft_579_instances', (786, 2): 'gimmickswingplatform_786_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (3833, 2): 'customtile19_3833_instances', (2308, 2): 'bosscrystalspire_2308_instances', (855, 2): 'levelaxelplatform2_675_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (425, 2): 'monitorinvincibility_425_instances', (1982, 2): 'levelmovingplatform2_958_instances', (3856, 2): 'levelmovingplatform1_3856_instances', (1776, 2): 'breakablefloor2_1776_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (3129, 2): 'hazardspikesdown_578_instances', (1860, 2): 'gimmickdragontunnel1_1860_instances', (2761, 2): 'levelfireplatform2_2761_instances', (3985, 2): 'levelmovingplatform1_3856_instances', (2035, 2): 'gimmickelevator_2035_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (2287, 2): 'active3_2287_instances', (3828, 2): 'customtile14_3828_instances', (2225, 2): 'sbloop2_2225_instances', (3967, 2): 'gimmickstarportrailplatform_3967_instances', (3818, 2): 'customtile4_3818_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (1751, 2): 'goldplatform2_1751_instances', (2109, 2): 'levelsbplatform1_2109_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2468, 2): 'hazardspikesdown_578_instances', (3835, 2): 'customtile21_3835_instances', (2826, 2): 'tbpipeloop2_2826_instances', (456, 2): 'redspringupleft_456_instances', (1583, 2): 'spikeceiling_1583_instances', (2878, 2): 'hazardspikesright_580_instances', (1015, 2): 'levellayer0loop04_1015_instances', (3825, 2): 'customtile11_3825_instances', (1782, 2): 'levelferriswheel3_1782_instances', (2843, 2): 'enemytankbot_2843_instances', (1251, 2): 'levellayer1loop02_1251_instances', (847, 2): 'levelaxelplatform2_675_instances', (3657, 2): 'fdlooplayer13_3657_instances', (427, 2): 'monitor1up_427_instances', (3443, 2): 'gimmickdownhillplatform_3443_instances', (2220, 2): 'breakablefloor1_1775_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (582, 2): 'monitorbomb_582_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (757, 2): 'jellyspring_757_instances', (1520, 2): 'levellayer1loop2_1520_instances', (3942, 2): 'levelstarportplatform_3942_instances', (1981, 2): 'escalatorright_1981_instances', (3820, 2): 'customtile6_3820_instances', (2130, 2): 'hazardspikesdown_578_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (3335, 2): 'bosshatchdoor_3335_instances', (2828, 2): 'tbpipeloop7_2828_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (1594, 2): 'minibossbonegolempiece5_1594_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (3827, 2): 'customtile13_3827_instances', (3003, 2): 'levellagoonplatform2_3003_instances', (3274, 2): 'levelglacierplatform1_3274_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3817, 2): 'customtile3_3817_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (2993, 2): 'gimmickbowarrowplatform_2993_instances', (454, 2): 'yellowspringdown_454_instances', (823, 2): 'aquabrickplatform_762_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2990, 2): 'levellagoonplatform1_2990_instances', (1960, 2): 'layer0loop4_1960_instances', (2738, 2): 'levelfireplatform1_2668_instances', (2825, 2): 'tbpipeloop1_2825_instances', (2877, 2): 'hazardspikesleft_579_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1966, 2): 'escalatorleft_1966_instances', (1029, 2): 'waterfalllog_1029_instances', (3840, 2): 'customtile26_3840_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1815_47_2_end: ;
}
void Frames::event_func_12177()
{
    // event 1817_47
    {
        if (!(group_main_engine_1)) goto event_1817_47_end;
        enemytankbot_2843_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto event_1817_47_end;
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1817_47_end: ;
}
void Frames::event_func_12178()
{
    // event 1857_47
    {
        if (!(group_main_engine_1)) goto event_1857_47_end;
        if (!((((Counter*)get_instance(guikeycards_2695_instances))->value) <= (0))) goto event_1857_47_end;
        if (not_always_1857_47 > loop_count) {
            not_always_1857_47 = loop_count + 2;
            goto event_1857_47_end;
        }
        not_always_1857_47 = loop_count + 2;
        ((Active*)get_instance(guikeycardicon_2696_instances))->set_visible(false);
        ((Counter*)get_instance(guikeycards_2695_instances))->set_visible(false);
        ((Active*)get_instance(lockeddoorterminal_2628_instances))->set_direction(0);
    }
    event_1857_47_end: ;
}
void Frames::event_func_12179()
{
    // event 1858_47
    {
        if (!(group_main_engine_1)) goto event_1858_47_end;
        if (!((((Counter*)get_instance(guikeycards_2695_instances))->value) > (0))) goto event_1858_47_end;
        if (not_always_1858_47 > loop_count) {
            not_always_1858_47 = loop_count + 2;
            goto event_1858_47_end;
        }
        not_always_1858_47 = loop_count + 2;
        ((Counter*)get_instance(guikeycards_2695_instances))->set_visible(true);
        ((Active*)get_instance(guikeycardicon_2696_instances))->set_visible(true);
        ((Active*)get_instance(lockeddoorterminal_2628_instances))->set_direction(1);
    }
    event_1858_47_end: ;
}
void Frames::event_func_12180()
{
    // event 1862_47
    {
        if (!(group_main_engine_1)) goto event_1862_47_end;
        {
            {
                foreach_instance_door = ((Active*)get_instance(lockeddoorterminal_2628_instances));
                foreach_door_47();
            }
        }
    }
    event_1862_47_end: ;
}
void Frames::event_func_12181()
{
    // event 1867_47
    {
        if (!(group_main_engine_1)) goto event_1867_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1867_47_end;
        if (!((((Active*)get_instance(lockeddoorterminal_2628_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-40))) goto event_1867_47_end;
        if (!((((Active*)get_instance(lockeddoorterminal_2628_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+40))) goto event_1867_47_end;
        if (!((((Active*)get_instance(lockeddoorterminal_2628_instances))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()))) goto event_1867_47_end;
        if (!((((Active*)get_instance(lockeddoorterminal_2628_instances))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+60))) goto event_1867_47_end;
        if (!((((Active*)get_instance(lockeddoorterminal_2628_instances))->alterables->values.get(0)) == (0))) goto event_1867_47_end;
        if (!((((Counter*)get_instance(guikeycards_2695_instances))->value) > (0))) goto event_1867_47_end;
        ((Active*)get_instance(lockeddoorterminal_2628_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(lockeddoorterminal_2628_instances))->force_animation(7);
        ((Counter*)get_instance(guikeycards_2695_instances))->subtract(1);
        media.play_id(SOUND_COMMON_DOORUNLOCK_286, -1, 1);
    }
    event_1867_47_end: ;
}
void Frames::event_func_12182()
{
    // event 1868_47
    {
        if (!(group_main_engine_1)) goto event_1868_47_end;
        if (!((((Active*)get_instance(lockeddoorterminal_2628_instances))->alterables->values.get(0)) == (1))) goto event_1868_47_end;
        ((Active*)get_instance(lockeddoorterminal_2628_instances))->alterables->values.add(2, 1);
    }
    event_1868_47_end: ;
}
void Frames::event_func_12183()
{
    // event 1869_47
    {
        if (!(group_main_engine_1)) goto event_1869_47_end;
        if (!((((Active*)get_instance(lockeddoorterminal_2628_instances))->alterables->values.get(0)) == (1))) goto event_1869_47_end;
        if (!((((Active*)get_instance(lockeddoorterminal_2628_instances))->alterables->values.get(2)) > (30))) goto event_1869_47_end;
        ((Active*)get_instance(lockeddoorterminal_2628_instances))->alterables->values.set(0, 2);
        media.play_id(SOUND_DOORMETAL_OPEN_279, -1, 1);
    }
    event_1869_47_end: ;
}
void Frames::event_func_12184()
{
    // event 1870_47
    {
        if (!(group_main_engine_1)) goto event_1870_47_end;
        if (!((((Active*)get_instance(lockeddoorseal_2694_instances))->alterables->values.get(0)) > (0))) goto event_1870_47_end;
        if (!(((Active*)get_instance(lockeddoorseal_2694_instances))->flags & VISIBLE)) goto event_1870_47_end;
        ((Active*)get_instance(lockeddoorseal_2694_instances))->set_visible(false);
        FrameObject * single_instance_1870_47_0; single_instance_1870_47_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(lockeddoorseal_2694_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1870_47_0 == NULL)
                    single_instance_1870_47_0 = new_obj;
            }
        }
        if (single_instance_1870_47_0 == NULL) {
            single_instance_1870_47_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1870_47_0->destroy();
        }
    }
    event_1870_47_end: ;
}
void Frames::event_func_12185()
{
    // event 1871_47
    {
        if (!(group_main_engine_1)) goto event_1871_47_end;
        if (!((((Active*)get_instance(lockeddoorbarrier_2689_instances))->alterables->values.get(0)) > (1))) goto event_1871_47_end;
        ((Active*)get_instance(lockeddoorbarrier_2689_instances))->alterables->flags.enable(0);
    }
    event_1871_47_end: ;
}
void Frames::event_func_12186()
{
    // event 1872_47
    {
        if (!(group_main_engine_1)) goto event_1872_47_end;
        if (!((((Active*)get_instance(lockeddoorback_2627_instances))->alterables->values.get(0)) > (1))) goto event_1872_47_end;
        ((Active*)get_instance(lockeddoorback_2627_instances))->force_speed(25);
    }
    event_1872_47_end: ;
}
void Frames::event_func_12187()
{
    // event 1873_47
    {
        if (!(group_main_engine_1)) goto event_1873_47_end;
        if (!((((Active*)get_instance(lockeddoorfront_2693_instances))->alterables->values.get(0)) > (1))) goto event_1873_47_end;
        ((Active*)get_instance(lockeddoorfront_2693_instances))->force_speed(25);
    }
    event_1873_47_end: ;
}
void Frames::event_func_12188()
{
    // event 1890_47
    {
        if (!(group_main_engine_1)) goto event_1890_47_end;
        if (!((global_values->get(4)) < (2))) goto event_1890_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (2500))) goto event_1890_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (2600))) goto event_1890_47_end;
        global_values->set(4, 2);
        global_values->set(5, 2664);
        global_values->set(6, 2648);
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
    event_1890_47_end: ;
}
void Frames::event_func_12189()
{
    // event 1891_47
    {
        if (!(group_main_engine_1)) goto event_1891_47_end;
        if (!((global_values->get(4)) < (3))) goto event_1891_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (2800))) goto event_1891_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (2900))) goto event_1891_47_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (2500))) goto event_1891_47_end;
        global_values->set(4, 3);
        global_values->set(5, 2912);
        global_values->set(6, 2648);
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
    event_1891_47_end: ;
}
void Frames::event_func_12190()
{
    // event 1892_47
    {
        if (!(group_main_engine_1)) goto event_1892_47_end;
        if (((Active*)get_instance(sbbackeye2_2257_instances))->is_near_border(-100)) goto event_1892_47_end;
        {
            ((Active*)get_instance(sbbackeye2_2257_instances))->blend_color.set_semi_transparency(64+sin_deg(((Active*)get_instance(sbbackeye2_2257_instances))->alterables->values.get(0))*64);
        }
        ((Active*)get_instance(sbbackeye2_2257_instances))->alterables->values.set(0, (((Active*)get_instance(sbbackeye2_2257_instances))->alterables->values.get(0)+4)%MathHelper()%360);
    }
    event_1892_47_end: ;
}
void Frames::event_func_12191()
{
    // event 2122_47
    {
        if (!(group_pause_1)) goto event_2122_47_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto event_2122_47_end;
        guipause_472_instances.clear_selection();
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!guipause_472_instances.has_selection()) goto event_2122_47_end;
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(9))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto event_2122_47_end;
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
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorterminal_2628_instances.clear_selection();
        for (ObjectIterator it(lockeddoorterminal_2628_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemypushup_2678_instances.clear_selection();
        for (ObjectIterator it(enemypushup_2678_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemypushuplaser3_2594_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser3_2594_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemypushuplaser_2592_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser_2592_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        enemypushuplaser2_2593_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser2_2593_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        enemyhomingbullet_2590_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswaterhit_676_instances.clear_selection();
        for (ObjectIterator it(effectswaterhit_676_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        tubebubble_2784_instances.clear_selection();
        for (ObjectIterator it(tubebubble_2784_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorseal_2694_instances.clear_selection();
        for (ObjectIterator it(lockeddoorseal_2694_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorback_2627_instances.clear_selection();
        for (ObjectIterator it(lockeddoorback_2627_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorfront_2693_instances.clear_selection();
        for (ObjectIterator it(lockeddoorfront_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        metaldoorfront_2692_instances.clear_selection();
        for (ObjectIterator it(metaldoorfront_2692_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        metaldoorback_2626_instances.clear_selection();
        for (ObjectIterator it(metaldoorback_2626_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblepatch_824_instances.clear_selection();
        for (ObjectIterator it(bubblepatch_824_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        mediumbubble_787_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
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
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        switchbuttonright_2736_instances.clear_selection();
        for (ObjectIterator it(switchbuttonright_2736_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        switchbuttonleft_2737_instances.clear_selection();
        for (ObjectIterator it(switchbuttonleft_2737_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectkeycard_2665_instances.clear_selection();
        for (ObjectIterator it(objectkeycard_2665_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickfireball_1112_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2122_47_end: ;
}
void Frames::event_func_12192()
{
    // event 2124_47
    bool or_result_2124_47 = false;
    bool or_temp_result_2124_47_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2124_47_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2124_47_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2124_47_0_end;
        or_result_2124_47 = true;
        or_temp_result_2124_47_0 = true;
    }
    or_event_2124_47_0_end: ;
    // event 2124_47
    bool or_temp_result_2124_47_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2124_47_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2124_47_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2124_47_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_2124_47_1_end;
        or_result_2124_47 = true;
        or_temp_result_2124_47_1 = true;
        or_event_2124_47_1_end: ;
        if (!or_result_2124_47) goto or_final_or_event_2124_47_1_end;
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
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(lockeddoorterminal_2628_instances))->start_animation();
        enemypushup_2678_instances.clear_selection();
        for (ObjectIterator it(enemypushup_2678_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemypushuplaser_2592_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser_2592_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        enemypushuplaser2_2593_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser2_2593_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        enemypushuplaser3_2594_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser3_2594_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyhomingbullet_2590_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectswaterhit_676_instances.clear_selection();
        for (ObjectIterator it(effectswaterhit_676_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        tubebubble_2784_instances.clear_selection();
        for (ObjectIterator it(tubebubble_2784_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(lockeddoorseal_2694_instances))->start_animation();
        ((Active*)get_instance(lockeddoorback_2627_instances))->start_animation();
        ((Active*)get_instance(lockeddoorfront_2693_instances))->start_animation();
        metaldoorfront_2692_instances.clear_selection();
        for (ObjectIterator it(metaldoorfront_2692_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        metaldoorback_2626_instances.clear_selection();
        for (ObjectIterator it(metaldoorback_2626_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bubblepatch_824_instances))->start_animation();
        mediumbubble_787_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(guienergy_129_instances))->start_animation();
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(switchbuttonright_2736_instances))->start_animation();
        ((Active*)get_instance(switchbuttonleft_2737_instances))->start_animation();
        objectkeycard_2665_instances.clear_selection();
        for (ObjectIterator it(objectkeycard_2665_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickfireball_1112_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2124_47_1_end: ;
}
void Frames::event_func_12193()
{
    // event 2133_47
    {
        if (!(group_pause_1)) goto event_2133_47_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto event_2133_47_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_2133_47_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (1))) goto event_2133_47_end;
        if (!((global_values->get(1)) == (5))) goto event_2133_47_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        {
            loop_weaponpause_running = true;
            int times = int(1);
            loop_weaponpause_index = 0;
            while (loop_weaponpause_index < times) {
                loop_weaponpause_47();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {}
    }
    event_2133_47_end: ;
}
void Frames::handle_frame_48_events()
{
    test_collisions_47();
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
    event_func_11552();
    event_func_5686();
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
    event_func_12081();
    event_func_12082();
    event_func_1793();
    event_func_1794();
    event_func_1795();
    event_func_1796();
    event_func_1797();
    event_func_1798();
    event_func_12083();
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
    event_func_12084();
    event_func_12085();
    event_func_12086();
    event_func_12087();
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
    event_func_12088();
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
    event_func_12089();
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
    event_func_12090();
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
    event_func_12091();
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
    event_func_12092();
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
    event_func_11471();
    event_func_1990();
    event_func_1991();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1993();
    event_func_1994();
    event_func_1995();
    event_func_12093();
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
    event_func_12094();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_11474();
    event_func_2012();
    event_func_12095();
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
    event_func_12096();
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
    event_func_12097();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end;
    event_func_2065();
    event_func_12098();
    event_func_12099();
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
    event_func_12100();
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
    event_func_12101();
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
    event_func_12102();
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
    event_func_12103();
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
    event_func_12104();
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
    event_func_12105();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1_end;
    event_func_2217();
    event_func_2218();
    event_func_4942();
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
    event_func_4945();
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
    event_func_12106();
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
    event_func_12107();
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
    event_func_12108();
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
    event_func_4752();
    event_func_4753();
    event_func_4947();
    event_func_4948();
    event_func_3300();
    event_func_4949();
    event_func_4950();
    event_func_4951();
    event_func_4952();
    event_func_4953();
    event_func_4954();
    event_func_5342();
    event_func_12109();
    event_func_12110();
    event_func_5168();
    event_func_7547();
    event_func_12111();
    event_func_12112();
    event_func_12113();
    event_func_12114();
    event_func_12115();
    event_func_12116();
    event_func_12117();
    event_func_12118();
    event_func_12119();
    event_func_12120();
    event_func_3317();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_4125();
    event_func_4126();
    event_func_4127();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_12121();
    event_func_12122();
    event_func_11712();
    event_func_11713();
    event_func_11714();
    event_func_11715();
    event_func_11716();
    event_func_11717();
    event_func_11718();
    event_func_11719();
    event_func_11720();
    event_func_11816();
    event_func_11817();
    event_func_11818();
    event_func_8014();
    event_func_8015();
    event_func_8016();
    event_func_8017();
    event_func_8018();
    event_func_8019();
    event_func_5205();
    event_func_5206();
    event_func_5207();
    event_func_12123();
    event_func_12124();
    event_func_12125();
    event_func_12126();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
    event_func_10727();
    event_func_10728();
    event_func_10729();
    event_func_10730();
    event_func_10731();
    event_func_10732();
    event_func_10733();
    event_func_10734();
    event_func_10735();
    event_func_10736();
    event_func_10737();
    event_func_10738();
    event_func_10739();
    event_func_10740();
    event_func_10741();
    event_func_10742();
    event_func_10743();
    event_func_10744();
    event_func_10745();
    event_func_10746();
    event_func_10747();
    event_func_10748();
    event_func_10749();
    event_func_10750();
    event_func_10751();
    event_func_10752();
    event_func_10753();
    event_func_10754();
    event_func_10755();
    event_func_10756();
    event_func_10757();
    event_func_10758();
    event_func_10759();
    event_func_10760();
    event_func_10761();
    event_func_10762();
    event_func_10763();
    event_func_10764();
    event_func_10765();
    event_func_10766();
    event_func_10767();
    event_func_10768();
    event_func_10769();
    event_func_10770();
    event_func_10771();
    event_func_10772();
    event_func_10773();
    event_func_10774();
    event_func_10775();
    event_func_10776();
    event_func_10777();
    event_func_10778();
    event_func_10779();
    event_func_10780();
    event_func_10781();
    event_func_10782();
    event_func_10783();
    event_func_10784();
    event_func_10785();
    event_func_10786();
    event_func_10787();
    event_func_10788();
    event_func_10789();
    event_func_10790();
    event_func_10791();
    event_func_10792();
    event_func_10793();
    event_func_10794();
    event_func_10795();
    event_func_10796();
    event_func_10796();
    event_func_10796();
    event_func_10797();
    event_func_10797();
    event_func_10797();
    event_func_10797();
    event_func_10798();
    event_func_10799();
    event_func_10800();
    event_func_10801();
    event_func_10802();
    event_func_10803();
    event_func_10804();
    event_func_10805();
    event_func_10806();
    event_func_12127();
    event_func_10808();
    event_func_10809();
    event_func_10810();
    event_func_10811();
    event_func_10812();
    event_func_10813();
    event_func_10814();
    event_func_10815();
    event_func_10816();
    event_func_11523();
    event_func_11524();
    event_func_11525();
    event_func_11526();
    event_func_11527();
    event_func_11528();
    event_func_11529();
    event_func_11530();
    event_func_11531();
    event_func_11532();
    event_func_11533();
    event_func_11534();
    event_func_11535();
    event_func_11536();
    event_func_11537();
    event_func_11538();
    event_func_11539();
    event_func_11540();
    event_func_11541();
    event_func_12128();
    event_func_12129();
    event_func_11544();
    event_func_11545();
    event_func_11546();
    event_func_11547();
    event_func_11548();
    event_func_11549();
    event_func_11550();
    event_func_11551();
    event_func_11553();
    event_func_11554();
    event_func_11555();
    event_func_11556();
    event_func_11557();
    event_func_11558();
    event_func_11559();
    event_func_11560();
    event_func_11561();
    event_func_11562();
    event_func_11563();
    event_func_11564();
    event_func_11565();
    event_func_12130();
    event_func_12131();
    event_func_12132();
    event_func_12133();
    event_func_12134();
    event_func_12135();
    event_func_12136();
    event_func_12137();
    event_func_12138();
    event_func_12139();
    event_func_12140();
    event_func_12141();
    event_func_12142();
    event_func_12143();
    event_func_12144();
    event_func_12145();
    event_func_12146();
    event_func_12147();
    event_func_12148();
    event_func_12149();
    event_func_12150();
    event_func_12151();
    event_func_12152();
    event_func_12153();
    event_func_12154();
    event_func_12155();
    event_func_12156();
    event_func_5679();
    event_func_5680();
    event_func_12157();
    event_func_12158();
    event_func_12159();
    event_func_12160();
    event_func_12161();
    event_func_12162();
    event_func_12163();
    event_func_12164();
    event_func_12165();
    event_func_12166();
    event_func_12167();
    event_func_12168();
    event_func_12169();
    event_func_12170();
    event_func_12171();
    event_func_12172();
    event_func_12173();
    event_func_12174();
    event_func_12175();
    event_func_12176();
    event_func_12177();
    event_func_11835();
    event_func_3334();
    event_func_3335();
    event_func_3336();
    event_func_3627();
    event_func_2802();
    event_func_4211();
    event_func_4212();
    event_func_4213();
    event_func_4214();
    event_func_4215();
    event_func_4216();
    event_func_4217();
    event_func_4218();
    event_func_4219();
    event_func_4220();
    event_func_4221();
    event_func_4222();
    event_func_4223();
    event_func_4224();
    event_func_4225();
    event_func_4440();
    event_func_4441();
    event_func_4226();
    event_func_4227();
    event_func_4228();
    event_func_4229();
    event_func_4230();
    event_func_4231();
    event_func_11566();
    event_func_11567();
    event_func_11568();
    event_func_12178();
    event_func_12179();
    event_func_12180();
    event_func_12181();
    event_func_12182();
    event_func_12183();
    event_func_12184();
    event_func_12185();
    event_func_12186();
    event_func_12187();
    event_func_11837();
    event_func_11591();
    event_func_11592();
    event_func_11593();
    event_func_11594();
    event_func_11595();
    event_func_11596();
    event_func_11597();
    event_func_11598();
    event_func_11599();
    event_func_11600();
    event_func_11601();
    event_func_11602();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4562();
    event_func_5051();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_12188();
    event_func_12189();
    event_func_12190();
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
    event_func_4301();
    event_func_4302();
    event_func_4303();
    event_func_4304();
    event_func_4305();
    event_func_4306();
    event_func_4307();
    event_func_4308();
    event_func_4309();
    event_func_4310();
    event_func_4311();
    event_func_4312();
    event_func_4313();
    event_func_4314();
    event_func_4315();
    event_func_4316();
    event_func_4317();
    event_func_4318();
    event_func_4319();
    event_func_4320();
    event_func_4321();
    event_func_4322();
    event_func_4323();
    event_func_4324();
    event_func_4325();
    event_func_4326();
    event_func_4327();
    event_func_4328();
    event_func_4329();
    event_func_4330();
    if (!group_main_engine_interface_and_post_processing_methods_timer_1) goto group_main_engine_interface_and_post_processing_methods_timer_1_end;
    event_func_4345();
    group_main_engine_interface_and_post_processing_methods_timer_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_titlecard_1) goto group_main_engine_interface_and_post_processing_methods_titlecard_1_end;
    event_func_4348();
    event_func_4349();
    event_func_4350();
    event_func_4351();
    event_func_4352();
    event_func_11644();
    event_func_4354();
    group_main_engine_interface_and_post_processing_methods_titlecard_1_end: ;
    event_func_4331();
    event_func_4332();
    event_func_4333();
    event_func_4334();
    event_func_4335();
    event_func_4336();
    event_func_4337();
    event_func_4338();
    event_func_4339();
    event_func_4340();
    event_func_4341();
    event_func_4698();
    event_func_4699();
    event_func_4700();
    event_func_4701();
    event_func_4342();
    event_func_4343();
    event_func_4513();
    event_func_4514();
    event_func_4515();
    event_func_4516();
    event_func_4517();
    event_func_4518();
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
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_12191();
    event_func_12192();
    event_func_2956();
    event_func_4357();
    event_func_4358();
    event_func_4359();
    event_func_4360();
    event_func_4361();
    event_func_4362();
    event_func_4363();
    event_func_12193();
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
void Frames::handle_frame_48_pre_events()
{
    event_func_2962();
}
void Frames::event_func_12194()
{
    // event 2_47
    {
        if (!(group_main_engine_1)) goto event_2_47_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 3400);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 65);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 29);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(7, 0);
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_2_47_end: ;
}
void Frames::event_func_12195()
{
    // event 19_47
    {
        if (!(group_main_engine_1)) goto event_19_47_end;
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(3, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(4, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(3, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(4, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(6, -4);
        ((SystemBox*)get_instance(levelparallaxpiece3_487_instances))->alterables->values.set(3, 0.5);
        ((SystemBox*)get_instance(levelparallaxpiece3_487_instances))->alterables->values.set(4, 0.5);
    }
    event_19_47_end: ;
}
void Frames::event_func_12196()
{
    // event 1758_47
    {
        if (!(group_main_engine_1)) goto event_1758_47_end;
        enemysaucer_2834_instances.clear_selection();
        for (ObjectIterator it(enemysaucer_2834_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_y());
        }
        enemysaucerlimiter_2837_instances.clear_selection();
        for (ObjectIterator it(enemysaucerlimiter_2837_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_y());
        }
    }
    event_1758_47_end: ;
}
void Frames::event_func_12197()
{
    // event 1796_47
    {
        if (!(group_main_engine_1)) goto event_1796_47_end;
        enemytankbot_2843_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1796_47_end: ;
}
void Frames::event_func_12198()
{
    // event 1829_47
    {
        if (!(group_main_engine_1)) goto event_1829_47_end;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1829_47_end: ;
}
void Frames::on_frame_48_start_events()
{
    event_func_4522();
    event_func_12194();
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
    event_func_12195();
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
    event_func_3614();
    event_func_3613();
    event_func_4374();
    event_func_4375();
    event_func_11424();
    event_func_11655();
    event_func_11656();
    event_func_12196();
    event_func_12197();
    event_func_2998();
    event_func_12198();
    event_func_11657();
    event_func_4382();
    event_func_4383();
    event_func_4384();
    event_func_11793();
    event_func_11661();
    event_func_11794();
    event_func_4535();
    event_func_4532();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_48_init()
{
    index = 47;
    width = 8000;
    height = 4480;
    virtual_width = 8000;
    virtual_height = 4480;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_48_images();
    flush_image_cache();
    layers.resize(8);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 1.0, 1.0, true, false, false);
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &airventplatform_2690_instances, &gimmickcrankplatformtop1_2823_instances, &gimmickcrankplatformtop2_2824_instances, NULL};
    qualifier_8.set(12, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &airventplatform_2690_instances, &hazardspikesup_577_instances, &gimmickcrankplatformtop1_2823_instances, &gimmickcrankplatformtop2_2824_instances, NULL};
    qualifier_9.set(35, &qualifier_9_instances[0]);
    static ObjectList* qualifier_31_instances[] = {&gimmickconveyorbeltright_2840_instances, &gimmickconveyorbeltright2_2841_instances, &gimmickconveyorbeltright3_2842_instances, &gimmickconveyorbeltleft_2846_instances, &gimmickconveyorbeltleft2_2847_instances, &gimmickconveyorbeltleft3_2848_instances, NULL};
    qualifier_31.set(6, &qualifier_31_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyelitemask_2527_instances, &enemyseeker_2670_instances, &enemypushuphitbox_2675_instances, &enemylavasquiddebris_2699_instances, &enemysaucerdebris_2783_instances, &enemysaucer_2834_instances, &enemytankbot_2843_instances, NULL};
    qualifier_20.set(7, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece1_2_instances, &levelparallaxpiece2_486_instances, &levelparallaxpiece3_487_instances, NULL};
    qualifier_0.set(3, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &lockeddoorbarrier_2689_instances, &hazardspikesup_577_instances, &objectexplosiveblock_2730_instances, &hazardfloortrap_2770_instances, &tbpipeloop1_2825_instances, &tbpipeloop2_2826_instances, &tbpipeloop5_2827_instances, &tbpipeloop7_2828_instances, &tbpipeloop3_2829_instances, &tbpipeloop4_2830_instances, &tbpipeloop6_2831_instances, &gimmickconveyorbeltright_2840_instances, &gimmickconveyorbeltright2_2841_instances, &gimmickconveyorbeltright3_2842_instances, &tbpipeloop8_2844_instances, &tbpipeloop9_2845_instances, &gimmickconveyorbeltleft_2846_instances, &gimmickconveyorbeltleft2_2847_instances, &gimmickconveyorbeltleft3_2848_instances, NULL};
    qualifier_7.set(44, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_4.set(34, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidlesensor_758_instances, NULL};
    qualifier_23.set(1, &qualifier_23_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_14.set(1, &qualifier_14_instances[0]);
    static ObjectList* qualifier_15_instances[] = {&laddertop_374_instances, &mastergroupsb_402_instances, NULL};
    qualifier_15.set(2, &qualifier_15_instances[0]);
    static ObjectList* qualifier_16_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_16.set(1, &qualifier_16_instances[0]);
    static ObjectList* qualifier_17_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_17.set(1, &qualifier_17_instances[0]);
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &tbpipeloop2_2826_instances, &tbpipeloop5_2827_instances, &tbpipeloop7_2828_instances, &tbpipeloop3_2829_instances, &tbpipeloop6_2831_instances, &tbpipeloop9_2845_instances, NULL};
    qualifier_10.set(9, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &tbpipeloop1_2825_instances, &tbpipeloop4_2830_instances, &tbpipeloop8_2844_instances, NULL};
    qualifier_11.set(6, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, NULL};
    qualifier_12.set(2, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, NULL};
    qualifier_13.set(1, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece1_2780(0, 0), 0);
    add_background_object(create_levelparallaxpiece2_2781(0, 0), 0);
    add_background_object(create_levelparallaxpiece3_2782(0, 0), 0);
    add_background_object(create_tbhugetube2_2786(760, 2536), 1);
    add_background_object(create_tbhugetube2_2786(760, 2344), 1);
    add_background_object(create_tbhugetube2_2786(760, 2152), 1);
    add_background_object(create_tbhugetube2_2786(760, 1960), 1);
    add_background_object(create_tbhugetube2_2786(2136, 2088), 1);
    add_background_object(create_tbhugetube2_2786(2136, 1896), 1);
    add_background_object(create_tbhugetube2_2786(2136, 1192), 1);
    add_background_object(create_tbhugetube2_2786(6264, 2920), 1);
    add_background_object(create_tbhugetube2_2786(6264, 2728), 1);
    add_background_object(create_tbhugetube2_2786(6520, 2920), 1);
    add_background_object(create_tbhugetube2_2786(6520, 2728), 1);
    add_background_object(create_tbhugetube2_2786(5528, 3048), 1);
    add_background_object(create_tbhugetube2_2786(5024, 3048), 1);
    add_background_object(create_tbhugetube2_2786(2936, 2152), 1);
    add_background_object(create_tbhugetube2_2786(2936, 1960), 1);
    add_object(create_bubblepatch_824(-544, 319), 1);
    add_object(create_tubebubblespawner_2787(800, 2719), 1);
    add_object(create_tubebubblespawner_2787(800, 2527), 1);
    add_object(create_tubebubblespawner_2787(800, 2335), 1);
    add_object(create_tubebubblespawner_2787(800, 2143), 1);
    add_object(create_tubebubblespawner_2787(2176, 2271), 1);
    add_object(create_tubebubblespawner_2787(2176, 2079), 1);
    add_object(create_tubebubblespawner_2787(2176, 1375), 1);
    add_object(create_tubebubblespawner_2787(6560, 3103), 1);
    add_object(create_tubebubblespawner_2787(6304, 3103), 1);
    add_object(create_tubebubblespawner_2787(6304, 2911), 1);
    add_object(create_tubebubblespawner_2787(6560, 2911), 1);
    add_object(create_tubebubblespawner_2787(5568, 3231), 1);
    add_object(create_tubebubblespawner_2787(5064, 3231), 1);
    add_background_object(create_tbbluewall1_2788(7616, 2984), 2);
    add_background_object(create_tbbluewall1_2788(7744, 3000), 2);
    add_background_object(create_tbbluewall1_2788(7360, 2872), 2);
    add_background_object(create_tbbluewall1_2788(7488, 2936), 2);
    add_background_object(create_tbbluewall1_2788(6976, 2888), 2);
    add_background_object(create_tbbluewall1_2788(128, 2440), 2);
    add_background_object(create_tbbluewall1_2788(0, 2440), 2);
    add_background_object(create_tbladder_2658(-320, 1584), 2);
    add_background_object(create_tbtunnelbottom1_2598(-368, 1656), 2);
    add_background_object(create_tbtunneltop1_2599(-360, 1664), 2);
    add_background_object(create_tbtunnelwall_2600(-336, 1664), 2);
    add_background_object(create_tbwall24_2759(-360, 1768), 2);
    add_background_object(create_tbbluepiping1_2789(-480, 1672), 2);
    add_background_object(create_tbbluepiping2_2790(-224, 1672), 2);
    add_background_object(create_tbhugetube1_2791(704, 2536), 2);
    add_background_object(create_tbhugetube1_2791(704, 2344), 2);
    add_background_object(create_tbhugetube1_2791(704, 2152), 2);
    add_background_object(create_tbhugetube1_2791(704, 1960), 2);
    add_background_object(create_tbhugetube1_2791(2880, 2152), 2);
    add_background_object(create_tbhugetube1_2791(2880, 1960), 2);
    add_background_object(create_tbbluewall1_2788(192, 2120), 2);
    add_background_object(create_tbbluewall1_2788(192, 1960), 2);
    add_background_object(create_tbbluewall1_2788(2880, 2504), 2);
    add_background_object(create_tbbluewall1_2788(2752, 2504), 2);
    add_background_object(create_tbhugetube1_2791(2080, 2088), 2);
    add_background_object(create_tbhugetube1_2791(2080, 1896), 2);
    add_background_object(create_tbtunnelbottom1_2598(3072, 2216), 2);
    add_background_object(create_tbtunnelbottom1_2598(3200, 2216), 2);
    add_background_object(create_tbtunnelwall_2600(3120, 2152), 2);
    add_background_object(create_tbtunnelwall_2600(3248, 2152), 2);
    add_background_object(create_tbtunnelwall_2600(3120, 2088), 2);
    add_background_object(create_tbtunnelwall_2600(3248, 2088), 2);
    add_background_object(create_tbtunneltop1_2599(3072, 1992), 2);
    add_background_object(create_tbtunneltop1_2599(3200, 1992), 2);
    add_background_object(create_tbtunnelwall_2600(3120, 2056), 2);
    add_background_object(create_tbtunnelwall_2600(3248, 2056), 2);
    add_background_object(create_tbtunneltop1_2599(3328, 1992), 2);
    add_background_object(create_tbtunnelbottom1_2598(3072, 1928), 2);
    add_background_object(create_tbtunnelbottom1_2598(3200, 1928), 2);
    add_background_object(create_tbtunnelbottom1_2598(3328, 1928), 2);
    add_background_object(create_tbtunnelwall_2600(3120, 1864), 2);
    add_background_object(create_tbtunnelwall_2600(3248, 1864), 2);
    add_background_object(create_tbtunnelwall_2600(3120, 1800), 2);
    add_background_object(create_tbtunnelwall_2600(3248, 1800), 2);
    add_background_object(create_tbtunnelwall_2600(3120, 1736), 2);
    add_background_object(create_tbtunnelwall_2600(3248, 1736), 2);
    add_background_object(create_tbtunneltop1_2599(3072, 1640), 2);
    add_background_object(create_tbtunneltop1_2599(3200, 1640), 2);
    add_background_object(create_tbtunnelwall_2600(3120, 1704), 2);
    add_background_object(create_tbtunnelwall_2600(3248, 1704), 2);
    add_background_object(create_tbtunneltop1_2599(3328, 1640), 2);
    add_background_object(create_tbtunnelbottom1_2598(3072, 1576), 2);
    add_background_object(create_tbtunnelwall_2600(3120, 1512), 2);
    add_background_object(create_tbtunnelwall_2600(3120, 1448), 2);
    add_background_object(create_tbtunnelwall_2600(3120, 1384), 2);
    add_background_object(create_tbtunnelwall_2600(3120, 1320), 2);
    add_background_object(create_tbtunnelwall_2600(3120, 1256), 2);
    add_background_object(create_tbtunneltop1_2599(3072, 1192), 2);
    add_background_object(create_tbtunnelbottom1_2598(1984, 2792), 2);
    add_background_object(create_tbtunnelbottom1_2598(2112, 2792), 2);
    add_background_object(create_tbtunnelbottom1_2598(2240, 2792), 2);
    add_background_object(create_tbtunnelbottom1_2598(2368, 2792), 2);
    add_background_object(create_tbtunnelbottom1_2598(2496, 2792), 2);
    add_background_object(create_tbtunneltop1_2599(2112, 2856), 2);
    add_background_object(create_tbtunneltop1_2599(1984, 2856), 2);
    add_background_object(create_tbtunnelwall_2600(2032, 2920), 2);
    add_background_object(create_tbtunnelwall_2600(2160, 2920), 2);
    add_background_object(create_tbtunnelwall_2600(2032, 2984), 2);
    add_background_object(create_tbtunnelwall_2600(2160, 2984), 2);
    add_background_object(create_tbtunnelwall_2600(2032, 3048), 2);
    add_background_object(create_tbtunnelwall_2600(2160, 3048), 2);
    add_background_object(create_tbtunnelwall_2600(2032, 3112), 2);
    add_background_object(create_tbtunnelwall_2600(2160, 3112), 2);
    add_background_object(create_tbtunnelwall_2600(2032, 2664), 2);
    add_background_object(create_tbtunnelwall_2600(2160, 2664), 2);
    add_background_object(create_tbtunnelwall_2600(2032, 2728), 2);
    add_background_object(create_tbtunnelwall_2600(2160, 2728), 2);
    add_background_object(create_tbtunnelwall_2600(2288, 2664), 2);
    add_background_object(create_tbtunnelwall_2600(2416, 2664), 2);
    add_background_object(create_tbtunnelwall_2600(2288, 2728), 2);
    add_background_object(create_tbtunnelwall_2600(2416, 2728), 2);
    add_background_object(create_tbtunnelwall_2600(2544, 2664), 2);
    add_background_object(create_tbtunnelwall_2600(2544, 2728), 2);
    add_background_object(create_tbtunnelwall_2600(2032, 2536), 2);
    add_background_object(create_tbtunnelwall_2600(2032, 2600), 2);
    add_background_object(create_tbtunnelwall_2600(2416, 2536), 2);
    add_background_object(create_tbtunnelwall_2600(2416, 2600), 2);
    add_background_object(create_tbtunnelwall_2600(2544, 2536), 2);
    add_background_object(create_tbtunnelwall_2600(2544, 2600), 2);
    add_background_object(create_tbtunnelwall_2600(2032, 2408), 2);
    add_background_object(create_tbtunnelwall_2600(2032, 2472), 2);
    add_background_object(create_tbtunnelwall_2600(2416, 2408), 2);
    add_background_object(create_tbtunnelwall_2600(2416, 2472), 2);
    add_background_object(create_tbtunnelwall_2600(2544, 2408), 2);
    add_background_object(create_tbtunnelwall_2600(2544, 2472), 2);
    add_background_object(create_tbtunnelwall_2600(2160, 2408), 2);
    add_background_object(create_tbtunnelwall_2600(2288, 2408), 2);
    add_background_object(create_tbtunneltop1_2599(2112, 2344), 2);
    add_background_object(create_tbtunneltop1_2599(1984, 2344), 2);
    add_background_object(create_tbtunneltop1_2599(2368, 2344), 2);
    add_background_object(create_tbtunneltop1_2599(2240, 2344), 2);
    add_background_object(create_tbtunneltop1_2599(2496, 2344), 2);
    add_background_object(create_tbtunneltop1_2599(2624, 2344), 2);
    add_background_object(create_tbtunnelwall_2600(2672, 2536), 2);
    add_background_object(create_tbtunnelwall_2600(2672, 2600), 2);
    add_background_object(create_tbtunneltop1_2599(2752, 2344), 2);
    add_background_object(create_tbtunnelbottom1_2598(2496, 2280), 2);
    add_background_object(create_tbtunnelbottom1_2598(2624, 2280), 2);
    add_background_object(create_tbtunnelbottom1_2598(2752, 2280), 2);
    add_background_object(create_tbtunnelwall_2600(2800, 2216), 2);
    add_background_object(create_tbtunnelwall_2600(2672, 2216), 2);
    add_background_object(create_tbtunnelwall_2600(2544, 2216), 2);
    add_background_object(create_tbtunneltop1_2599(2496, 2152), 2);
    add_background_object(create_tbtunneltop1_2599(2624, 2152), 2);
    add_background_object(create_tbtunneltop1_2599(2752, 2152), 2);
    add_background_object(create_tbtunneltop1_2599(2944, 1640), 2);
    add_background_object(create_tbtunnelbottom1_2598(2944, 1576), 2);
    add_background_object(create_tbtunneltop1_2599(2816, 1640), 2);
    add_background_object(create_tbtunnelbottom1_2598(2816, 1576), 2);
    add_background_object(create_tbtunneltop1_2599(2688, 1640), 2);
    add_background_object(create_tbtunnelbottom1_2598(2688, 1576), 2);
    add_background_object(create_tbtunneltop1_2599(2560, 1640), 2);
    add_background_object(create_tbtunnelbottom1_2598(2560, 1576), 2);
    add_background_object(create_tbtunneltop1_2599(2432, 1640), 2);
    add_background_object(create_tbtunnelbottom1_2598(2432, 1576), 2);
    add_background_object(create_tbtunnelwall_2600(2992, 1704), 2);
    add_background_object(create_tbtunnelwall_2600(2992, 1768), 2);
    add_background_object(create_tbtunnelwall_2600(2992, 1832), 2);
    add_background_object(create_tbtunnelwall_2600(2992, 1896), 2);
    add_background_object(create_tbtunnelwall_2600(2864, 1704), 2);
    add_background_object(create_tbtunnelwall_2600(2864, 1768), 2);
    add_background_object(create_tbtunnelwall_2600(2864, 1832), 2);
    add_background_object(create_tbtunnelwall_2600(2864, 1896), 2);
    add_background_object(create_tbtunnelwall_2600(2736, 1704), 2);
    add_background_object(create_tbtunnelwall_2600(2736, 1768), 2);
    add_background_object(create_tbtunnelwall_2600(2736, 1832), 2);
    add_background_object(create_tbtunnelwall_2600(2736, 1896), 2);
    add_background_object(create_tbtunnelwall_2600(2608, 1704), 2);
    add_background_object(create_tbtunnelwall_2600(2608, 1768), 2);
    add_background_object(create_tbtunnelwall_2600(2608, 1832), 2);
    add_background_object(create_tbtunnelwall_2600(2608, 1896), 2);
    add_background_object(create_tbtunnelwall_2600(2480, 1704), 2);
    add_background_object(create_tbtunnelwall_2600(2480, 1768), 2);
    add_background_object(create_tbtunnelwall_2600(2480, 1832), 2);
    add_background_object(create_tbtunnelwall_2600(2480, 1896), 2);
    add_background_object(create_tbtunnelwall_2600(2608, 1960), 2);
    add_background_object(create_tbtunnelwall_2600(2480, 1960), 2);
    add_background_object(create_tbtunnelwall_2600(2608, 2024), 2);
    add_background_object(create_tbtunnelwall_2600(2480, 2024), 2);
    add_background_object(create_tbtunnelbottom1_2598(2432, 2088), 2);
    add_background_object(create_tbtunnelbottom1_2598(2560, 2088), 2);
    add_background_object(create_tbtunnelwall_2600(2992, 1448), 2);
    add_background_object(create_tbtunnelwall_2600(2992, 1512), 2);
    add_background_object(create_tbtunnelwall_2600(2864, 1448), 2);
    add_background_object(create_tbtunnelwall_2600(2864, 1512), 2);
    add_background_object(create_tbtunnelwall_2600(2736, 1448), 2);
    add_background_object(create_tbtunnelwall_2600(2736, 1512), 2);
    add_background_object(create_tbtunnelwall_2600(2608, 1448), 2);
    add_background_object(create_tbtunnelwall_2600(2608, 1512), 2);
    add_background_object(create_tbtunnelwall_2600(2992, 1320), 2);
    add_background_object(create_tbtunnelwall_2600(2992, 1384), 2);
    add_background_object(create_tbtunnelwall_2600(2864, 1320), 2);
    add_background_object(create_tbtunnelwall_2600(2864, 1384), 2);
    add_background_object(create_tbtunnelwall_2600(2736, 1320), 2);
    add_background_object(create_tbtunnelwall_2600(2736, 1384), 2);
    add_background_object(create_tbtunnelwall_2600(2608, 1320), 2);
    add_background_object(create_tbtunnelwall_2600(2608, 1384), 2);
    add_background_object(create_tbtunnelwall_2600(2992, 1256), 2);
    add_background_object(create_tbtunnelwall_2600(2864, 1256), 2);
    add_background_object(create_tbtunnelwall_2600(2736, 1256), 2);
    add_background_object(create_tbtunnelwall_2600(2608, 1256), 2);
    add_background_object(create_tbtunneltop1_2599(2944, 1192), 2);
    add_background_object(create_tbtunneltop1_2599(2816, 1192), 2);
    add_background_object(create_tbtunneltop1_2599(2688, 1192), 2);
    add_background_object(create_tbtunneltop1_2599(2560, 1192), 2);
    add_background_object(create_tbhugetube1_2791(2080, 1192), 2);
    add_background_object(create_tbbluewall1_2788(3136, 3048), 2);
    add_background_object(create_tbbluewall1_2788(3264, 3048), 2);
    add_background_object(create_tbbluewall1_2788(4032, 3208), 2);
    add_background_object(create_tbbluewall1_2788(4160, 3208), 2);
    add_background_object(create_tbtunnelbottom1_2598(3904, 3688), 2);
    add_background_object(create_tbtunnelbottom1_2598(4032, 3688), 2);
    add_background_object(create_tbtunnelbottom1_2598(4160, 3688), 2);
    add_background_object(create_tbtunnelbottom1_2598(4288, 3688), 2);
    add_background_object(create_tbtunneltop1_2599(3904, 3624), 2);
    add_background_object(create_tbtunneltop1_2599(4032, 3624), 2);
    add_background_object(create_tbtunneltop1_2599(4160, 3624), 2);
    add_background_object(create_tbtunneltop1_2599(4288, 3624), 2);
    add_background_object(create_tbtunneltop2_2792(4288, 3560), 2);
    add_background_object(create_tbtunneltop1_2599(3904, 3048), 2);
    add_background_object(create_tbtunnelbottom1_2598(3904, 3368), 2);
    add_background_object(create_tbtunnelbottom1_2598(3776, 3368), 2);
    add_background_object(create_tbtunnelwall_2600(3952, 3304), 2);
    add_background_object(create_tbtunnelwall_2600(3952, 3240), 2);
    add_background_object(create_tbtunnelwall_2600(3952, 3176), 2);
    add_background_object(create_tbtunnelwall_2600(3952, 3112), 2);
    add_background_object(create_tbtunnelwall_2600(3824, 3304), 2);
    add_background_object(create_tbtunnelwall_2600(3824, 3240), 2);
    add_background_object(create_tbtunnelwall_2600(3824, 3176), 2);
    add_background_object(create_tbtunneltop2_2792(4352, 3560), 2);
    add_background_object(create_tbtunneltop2_2792(2368, 2088), 2);
    add_background_object(create_tbtunneltop2_2792(2368, 2024), 2);
    add_background_object(create_tbtunneltop2_2792(2368, 1960), 2);
    add_background_object(create_tbtunneltop2_2792(2368, 1896), 2);
    add_background_object(create_tbtunneltop2_2792(2432, 2088), 2);
    add_background_object(create_tbtunneltop2_2792(2432, 2024), 2);
    add_background_object(create_tbtunneltop2_2792(2432, 1960), 2);
    add_background_object(create_tbtunneltop2_2792(2432, 1896), 2);
    add_background_object(create_tbtunneltop2_2792(2432, 1320), 2);
    add_background_object(create_tbtunneltop2_2792(2432, 1256), 2);
    add_background_object(create_tbtunneltop2_2792(2368, 1320), 2);
    add_background_object(create_tbtunneltop2_2792(2368, 1256), 2);
    add_background_object(create_tbtunneltop2_2792(2304, 1320), 2);
    add_background_object(create_tbtunneltop2_2792(2304, 1256), 2);
    add_background_object(create_tbbluewall1_2788(7104, 2888), 2);
    add_background_object(create_tbbluewall1_2788(7232, 2888), 2);
    add_background_object(create_tbbluewall1_2788(7360, 2952), 2);
    add_background_object(create_tbbluewall1_2788(7488, 3016), 2);
    add_background_object(create_tbbluewall1_2788(7616, 3080), 2);
    add_background_object(create_tbbluewall1_2788(7744, 3080), 2);
    add_background_object(create_tbbluewall1_2788(7872, 3080), 2);
    add_background_object(create_tbhugetube1_2791(6208, 2920), 2);
    add_background_object(create_tbhugetube1_2791(6208, 2728), 2);
    add_background_object(create_tbhugetube1_2791(6464, 2920), 2);
    add_background_object(create_tbhugetube1_2791(6464, 2728), 2);
    add_background_object(create_tbhugetube1_2791(5472, 3048), 2);
    add_background_object(create_tbhugetube1_2791(4968, 3048), 2);
    add_background_object(create_tbtunneltop2_2792(1984, 1832), 2);
    add_background_object(create_tbtunneltop2_2792(1984, 1768), 2);
    add_background_object(create_tbtunneltop2_2792(1984, 1704), 2);
    add_background_object(create_tbtunneltop2_2792(1984, 1640), 2);
    add_background_object(create_tbtunneltop2_2792(1984, 1576), 2);
    add_background_object(create_tbtunneltop2_2792(1984, 1512), 2);
    add_background_object(create_tbtunneltop2_2792(1984, 1448), 2);
    add_background_object(create_tbtunneltop2_2792(1984, 1320), 2);
    add_background_object(create_tbtunneltop2_2792(1984, 1256), 2);
    add_background_object(create_tbtunneltop2_2792(1920, 1320), 2);
    add_background_object(create_tbtunneltop2_2792(1920, 1256), 2);
    add_background_object(create_tbtunneltop2_2792(1856, 1320), 2);
    add_background_object(create_tbtunneltop2_2792(1856, 1256), 2);
    add_background_object(create_tbtunneltop2_2792(2048, 1192), 2);
    add_background_object(create_tbtunneltop2_2792(2048, 1256), 2);
    add_background_object(create_tbtunneltop2_2792(2048, 1320), 2);
    add_background_object(create_tbtunneltop2_2792(2240, 1192), 2);
    add_background_object(create_tbtunneltop2_2792(2240, 1256), 2);
    add_background_object(create_tbtunneltop2_2792(2240, 1320), 2);
    add_background_object(create_tbtunneltop2_2792(1856, 2216), 2);
    add_background_object(create_tbtunneltop2_2792(1920, 2216), 2);
    add_background_object(create_tbtunneltop2_2792(5696, 2912), 2);
    add_background_object(create_tbtunneltop2_2792(5696, 2976), 2);
    add_background_object(create_tbtunneltop2_2792(5760, 2912), 2);
    add_background_object(create_tbtunneltop2_2792(5760, 2976), 2);
    add_background_object(create_tbtunneltop2_2792(5824, 2912), 2);
    add_background_object(create_tbtunneltop2_2792(5824, 2976), 2);
    add_background_object(create_tbtunneltop2_2792(5760, 3240), 2);
    add_background_object(create_tbtunneltop2_2792(3904, 3560), 2);
    add_background_object(create_tbtunneltop2_2792(3968, 3560), 2);
    add_background_object(create_tbtunneltop2_2792(3904, 3496), 2);
    add_background_object(create_tbtunneltop2_2792(3968, 3496), 2);
    add_background_object(create_tbtunneltop2_2792(3904, 3432), 2);
    add_background_object(create_tbtunneltop2_2792(3968, 3432), 2);
    add_background_object(create_tbtunneltop2_2792(3776, 3432), 2);
    add_background_object(create_tbtunneltop2_2792(3840, 3432), 2);
    add_background_object(create_tbtunneltop2_2792(4416, 3560), 2);
    add_background_object(create_tbtunneltop2_2792(4544, 3560), 2);
    add_background_object(create_tbtunneltop2_2792(4288, 3496), 2);
    add_background_object(create_tbtunneltop2_2792(4352, 3496), 2);
    add_background_object(create_tbtunneltop2_2792(4416, 3496), 2);
    add_background_object(create_tbtunneltop2_2792(4480, 3496), 2);
    add_background_object(create_tbtunneltop2_2792(4544, 3496), 2);
    add_background_object(create_tbtunneltop2_2792(4608, 3496), 2);
    add_background_object(create_tbtunneltop2_2792(4288, 3432), 2);
    add_background_object(create_tbtunneltop2_2792(4352, 3432), 2);
    add_background_object(create_tbtunneltop2_2792(4416, 3432), 2);
    add_background_object(create_tbtunneltop2_2792(4480, 3432), 2);
    add_background_object(create_tbtunneltop2_2792(4544, 3432), 2);
    add_background_object(create_tbtunneltop2_2792(4608, 3432), 2);
    add_background_object(create_tbtunnelbottom2_2793(4288, 3400), 2);
    add_background_object(create_tbtunnelbottom2_2793(4416, 3400), 2);
    add_background_object(create_tbtunnelbottom2_2793(4544, 3400), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(8000, -43), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_laddertop_374(-108, 519), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-148, 340), 2);
    add_object(create_shieldmagnetic_334(-132, 348), 2);
    add_object(create_shieldwater_335(-84, 348), 2);
    add_object(create_shieldflamefront_333(-100, 348), 2);
    add_object(create_monitorkeystone_581(-216, 176), 2);
    add_object(create_objectfuel_547(-148, 524), 2);
    add_object(create_metaldoorback_2626(24, 2552), 2);
    add_object(create_lockeddoorback_2627(2776, 2616), 2);
    add_object(create_lockeddoorterminal_2628(2720, 2664), 2);
    add_object(create_tbwalllightanim_2625(-384, 1864), 2);
    add_object(create_gimmickcrankplatformmid2_2794(584, 2568), 2);
    add_object(create_gimmickcrankplatformbase2_2795(432, 2600), 2);
    add_object(create_gimmickcrankplatformarm2_2796(432, 2568), 2);
    add_object(create_gimmickcrankplatformmid1_2797(904, 2504), 2);
    add_object(create_gimmickcrankplatformbase1_2798(936, 2536), 2);
    add_object(create_gimmickcrankplatformarm1_2799(936, 2504), 2);
    add_object(create_gimmickcrankplatformmid2_2794(1416, 2312), 2);
    add_object(create_gimmickcrankplatformbase2_2795(1264, 2344), 2);
    add_object(create_gimmickcrankplatformarm2_2796(1264, 2312), 2);
    add_object(create_gimmickcrankplatformmid2_2794(2728, 1848), 2);
    add_object(create_gimmickcrankplatformbase2_2795(2576, 1880), 2);
    add_object(create_gimmickcrankplatformarm2_2796(2576, 1848), 2);
    add_object(create_objectcrystal_296(2813, 1386), 2);
    add_object(create_objectcrystal_296(2845, 1386), 2);
    add_object(create_objectcrystal_296(2877, 1386), 2);
    add_object(create_objectcrystal_296(2909, 1386), 2);
    add_object(create_objectcrystal_296(2941, 1386), 2);
    add_object(create_metaldoorback_2626(3032, 2616), 2);
    add_object(create_metaldoorback_2626(280, 2552), 2);
    add_object(create_metaldoorback_2626(6936, 3000), 2);
    add_object(create_metaldoorback_2626(7960, 3192), 2);
    add_object(create_waterfallback_2800(4416, 2720), 2);
    add_object(create_waterfallback_2800(4416, 2816), 2);
    add_object(create_waterfallback_2800(4416, 2912), 2);
    add_object(create_waterfallback_2800(4416, 3008), 2);
    add_object(create_waterfallback_2800(4416, 3104), 2);
    add_object(create_waterfallback_2800(4416, 3200), 2);
    add_object(create_waterfallback_2800(4416, 3296), 2);
    add_object(create_waterfallback_2800(4560, 2720), 2);
    add_object(create_waterfallback_2800(4560, 2816), 2);
    add_object(create_waterfallback_2800(4560, 2912), 2);
    add_object(create_waterfallback_2800(4560, 3008), 2);
    add_object(create_waterfallback_2800(4560, 3104), 2);
    add_object(create_waterfallback_2800(4560, 3200), 2);
    add_object(create_waterfallback_2800(4560, 3296), 2);
    add_object(create_waterfallback_2800(4768, 2720), 2);
    add_object(create_waterfallback_2800(4768, 2816), 2);
    add_object(create_waterfallback_2800(4768, 2912), 2);
    add_object(create_waterfallback_2800(4768, 3008), 2);
    add_object(create_waterfallback_2800(4768, 3104), 2);
    add_object(create_waterfallback_2800(4768, 3200), 2);
    add_object(create_waterfallback_2800(4768, 3296), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_tbwall8_2632(2024, 1384), 3);
    add_background_object(create_tbwallshadow_2620(6976, 2856), 3);
    add_background_object(create_tbwall8_2632(6912, 2888), 3);
    add_background_object(create_tbsolidblack_2710(5760, 3304), 3);
    add_background_object(create_tbsolidblack_2710(5632, 3304), 3);
    add_background_object(create_tbsolidblack_2710(5632, 3432), 3);
    add_background_object(create_tbsolidblack_2710(4864, 3304), 3);
    add_background_object(create_tbsolidblack_2710(4864, 3432), 3);
    add_background_object(create_tbinvertedloop3_2801(4352, 3688), 3);
    add_background_object(create_tbinvertedloop4_2802(3840, 3688), 3);
    add_background_object(create_tbinvertedloop1_2803(3840, 2984), 3);
    add_background_object(create_tbinvertedloop4_2802(3264, 2920), 3);
    add_background_object(create_tbwall8_2632(256, 2440), 3);
    add_background_object(create_tbwall8_2632(3008, 2504), 3);
    add_background_object(create_tbwallshadow_2620(2816, 2472), 3);
    add_background_object(create_tbbluepiping2_2790(3360, 2056), 3);
    add_background_object(create_tbsolidblack_2710(3456, 2216), 3);
    add_background_object(create_tbsolidblack_2710(3328, 2216), 3);
    add_background_object(create_tbsolidblack_2710(4984, 2160), 3);
    add_background_object(create_tbsolidblack_2710(2192, 2504), 3);
    add_background_object(create_tbsolidblack_2710(512, 2664), 3);
    add_background_object(create_tbinvertedloop3_2801(2304, 2216), 3);
    add_background_object(create_tbsolidblack_2710(1152, 3176), 3);
    add_background_object(create_tbsolidblack_2710(1024, 3176), 3);
    add_background_object(create_tbsolidblack_2710(1280, 3176), 3);
    add_background_object(create_tbinvertedloop3_2801(1408, 3048), 3);
    add_background_object(create_tbsolidblack_2710(1024, 2792), 3);
    add_background_object(create_tbinvertedloop1_2803(1920, 2280), 3);
    add_background_object(create_tbwall8_2632(0, 2440), 3);
    add_background_object(create_tbwall8_2632(2752, 2504), 3);
    add_background_object(create_tblongrailing2_2711(2776, 1488), 3);
    add_background_object(create_tblongrailing3_2712(2976, 1488), 3);
    add_background_object(create_tblongrailing_2729(2784, 1536), 3);
    add_background_object(create_tblongrailing_2729(2848, 1536), 3);
    add_background_object(create_tblongrailing_2729(2912, 1536), 3);
    add_background_object(create_tbswitchpadright_2713(7096, 544), 3);
    add_background_object(create_tbswitchpadfloor_2714(7112, 544), 3);
    add_background_object(create_tbswitchpadfloor_2714(2496, 1416), 3);
    add_background_object(create_tbswitchpadleft_2715(2528, 1416), 3);
    add_background_object(create_tbwallshadow_2620(64, 2408), 3);
    add_background_object(create_tbwallshadow_2620(64, 2504), 3);
    add_background_object(create_tbbluewall2_2804(0, 2600), 3);
    add_background_object(create_tbbluewall4_2805(-192, 2792), 3);
    add_background_object(create_tbbluewall6_2806(-192, 2856), 3);
    add_background_object(create_tbbluewall8_2807(-256, 2856), 3);
    add_background_object(create_tbbluewall3_2808(-192, 2920), 3);
    add_background_object(create_tbbluewall5_2809(-192, 2984), 3);
    add_background_object(create_tbbluewall7_2810(-256, 2984), 3);
    add_background_object(create_tbbluewall9_2811(-256, 2920), 3);
    add_background_object(create_tbbluewall10_2812(-256, 3112), 3);
    add_background_object(create_tbbluewall11_2813(-256, 3048), 3);
    add_background_object(create_tbbluewall12_2814(-192, 3048), 3);
    add_background_object(create_tbbluewall13_2815(-192, 3112), 3);
    add_background_object(create_tbbluewall14_2816(-128, 2792), 3);
    add_background_object(create_tbbluewall2_2804(64, 2600), 3);
    add_background_object(create_tbbluewall2_2804(128, 2600), 3);
    add_background_object(create_tbbluewall2_2804(192, 2600), 3);
    add_background_object(create_tbbluewall2_2804(256, 2600), 3);
    add_background_object(create_tbbluewall2_2804(320, 2600), 3);
    add_background_object(create_tbbluewall2_2804(384, 2600), 3);
    add_background_object(create_tbbluewall2_2804(448, 2600), 3);
    add_background_object(create_tbbluewall6_2806(0, 2408), 3);
    add_background_object(create_tbbluewall6_2806(64, 2408), 3);
    add_background_object(create_tbbluewall6_2806(128, 2408), 3);
    add_background_object(create_tbbluewall6_2806(192, 2408), 3);
    add_background_object(create_tbbluewall2_2804(-256, 2792), 3);
    add_background_object(create_tbbluewall10_2812(576, 2728), 3);
    add_background_object(create_tbbluewall3_2808(512, 2600), 3);
    add_background_object(create_tbbluewall2_2804(704, 2728), 3);
    add_background_object(create_tbbluewall2_2804(768, 2728), 3);
    add_background_object(create_tbbluewall2_2804(832, 2728), 3);
    add_background_object(create_tbbluewall2_2804(896, 2728), 3);
    add_background_object(create_tbbluewall2_2804(640, 2728), 3);
    add_background_object(create_tbbluewall2_2804(960, 2728), 3);
    add_background_object(create_tbbluewall2_2804(1024, 2728), 3);
    add_background_object(create_tbbluewall2_2804(1088, 2728), 3);
    add_background_object(create_tbsolidblack_2710(0, 2664), 3);
    add_background_object(create_tbsolidblack_2710(128, 2664), 3);
    add_background_object(create_tbsolidblack_2710(256, 2664), 3);
    add_background_object(create_tbsolidblack_2710(384, 2664), 3);
    add_background_object(create_tbbluewall5_2809(256, 2408), 3);
    add_background_object(create_tbsolidblack_2710(0, 2280), 3);
    add_background_object(create_tbsolidblack_2710(128, 2280), 3);
    add_background_object(create_tbbluewall4_2805(256, 2344), 3);
    add_background_object(create_tbbluewall14_2816(1024, 2536), 3);
    add_background_object(create_tbbluewall14_2816(960, 2536), 3);
    add_background_object(create_tbbluewall14_2816(896, 2536), 3);
    add_background_object(create_tbbluewall3_2808(256, 2280), 3);
    add_background_object(create_tbbluewall10_2812(192, 2280), 3);
    add_background_object(create_tbsolidblack_2710(0, 2152), 3);
    add_background_object(create_tbsolidblack_2710(128, 2152), 3);
    add_background_object(create_tbsolidblack_2710(0, 2024), 3);
    add_background_object(create_tbsolidblack_2710(128, 2024), 3);
    add_background_object(create_tbsolidblack_2710(0, 1896), 3);
    add_background_object(create_tbsolidblack_2710(128, 1896), 3);
    add_background_object(create_tbsolidblack_2710(256, 1832), 3);
    add_background_object(create_tbsolidblack_2710(0, 1768), 3);
    add_background_object(create_tbsolidblack_2710(128, 1768), 3);
    add_background_object(create_tbsolidblack_2710(256, 1704), 3);
    add_background_object(create_tbsolidblack_2710(384, 1832), 3);
    add_background_object(create_tbsolidblack_2710(384, 1704), 3);
    add_background_object(create_tbsolidblack_2710(512, 1832), 3);
    add_background_object(create_tbsolidblack_2710(512, 1704), 3);
    add_background_object(create_tbbluewall4_2805(192, 2216), 3);
    add_background_object(create_tbbluewall4_2805(192, 2152), 3);
    add_background_object(create_tbbluewall4_2805(192, 2088), 3);
    add_background_object(create_tbbluewall4_2805(192, 2024), 3);
    add_background_object(create_tbbluewall6_2806(256, 1960), 3);
    add_background_object(create_tbbluewall11_2813(192, 1960), 3);
    add_background_object(create_tbbluewall6_2806(320, 1960), 3);
    add_background_object(create_tbbluewall6_2806(384, 1960), 3);
    add_background_object(create_tbbluewall6_2806(448, 1960), 3);
    add_background_object(create_tbbluewall6_2806(512, 1960), 3);
    add_background_object(create_tbbluewall6_2806(576, 1960), 3);
    add_background_object(create_tbbluewall14_2816(1216, 2344), 3);
    add_background_object(create_tbbluewall14_2816(1152, 2344), 3);
    add_background_object(create_tbbluewall14_2816(1280, 2344), 3);
    add_background_object(create_tbbluewall14_2816(1344, 2344), 3);
    add_background_object(create_tbbluewall14_2816(1088, 2344), 3);
    add_background_object(create_tbinvertedloop2_2817(1600, 2600), 3);
    add_background_object(create_tbinvertedloop3_2801(1600, 2728), 3);
    add_background_object(create_tbinvertedloop3_2801(2112, 3112), 3);
    add_background_object(create_tbwall24_2759(1600, 3176), 3);
    add_background_object(create_tbinvertedloop2_2817(1664, 2984), 3);
    add_background_object(create_tbbluewall3_2808(2240, 2856), 3);
    add_background_object(create_tbbluewall5_2809(2240, 2920), 3);
    add_background_object(create_tbbluewall7_2810(2176, 2920), 3);
    add_background_object(create_tbbluewall9_2811(2176, 2856), 3);
    add_background_object(create_tbinvertedloop1_2803(2128, 2440), 3);
    add_background_object(create_tbinvertedloop2_2817(2256, 2440), 3);
    add_background_object(create_tbinvertedloop3_2801(2256, 2568), 3);
    add_background_object(create_tbinvertedloop4_2802(2128, 2568), 3);
    add_background_object(create_tbbluewall5_2809(1984, 2920), 3);
    add_background_object(create_tbbluewall7_2810(1856, 2920), 3);
    add_background_object(create_tbbluewall8_2807(1856, 2856), 3);
    add_background_object(create_tbbluewall4_2805(1920, 2792), 3);
    add_background_object(create_tbbluewall8_2807(1856, 2792), 3);
    add_background_object(create_tbbluewall4_2805(1920, 2728), 3);
    add_background_object(create_tbbluewall8_2807(1856, 2728), 3);
    add_background_object(create_tbbluewall4_2805(1920, 2664), 3);
    add_background_object(create_tbbluewall8_2807(1856, 2664), 3);
    add_background_object(create_tbbluewall4_2805(1920, 2600), 3);
    add_background_object(create_tbbluewall8_2807(1856, 2600), 3);
    add_background_object(create_tbbluewall4_2805(1920, 2536), 3);
    add_background_object(create_tbbluewall8_2807(1856, 2536), 3);
    add_background_object(create_tbbluewall12_2814(1856, 2472), 3);
    add_background_object(create_tbbluewall4_2805(1920, 2472), 3);
    add_background_object(create_tbbluewall4_2805(1920, 2408), 3);
    add_background_object(create_tbbluewall4_2805(1920, 2344), 3);
    add_background_object(create_tbbluewall6_2806(1792, 2472), 3);
    add_background_object(create_tbbluewall6_2806(1728, 2472), 3);
    add_background_object(create_tbbluewall7_2810(1664, 2472), 3);
    add_background_object(create_tbbluewall8_2807(1664, 2408), 3);
    add_background_object(create_tbbluewall8_2807(1664, 2344), 3);
    add_background_object(create_tbsolidblack_2710(1728, 2344), 3);
    add_background_object(create_tbsolidblack_2710(1792, 2344), 3);
    add_background_object(create_tbbluewall9_2811(1664, 2280), 3);
    add_background_object(create_tbbluewall14_2816(1664, 2216), 3);
    add_background_object(create_tbbluewall6_2806(1920, 2920), 3);
    add_background_object(create_tbbluewall10_2812(1920, 2856), 3);
    add_background_object(create_tbbluewall3_2808(1984, 2856), 3);
    add_background_object(create_tbsolidblack_2710(384, 2792), 3);
    add_background_object(create_tbsolidblack_2710(256, 2792), 3);
    add_background_object(create_tbsolidblack_2710(384, 2920), 3);
    add_background_object(create_tbsolidblack_2710(256, 2920), 3);
    add_background_object(create_tbsolidblack_2710(640, 2792), 3);
    add_background_object(create_tbsolidblack_2710(512, 2792), 3);
    add_background_object(create_tbsolidblack_2710(640, 2920), 3);
    add_background_object(create_tbsolidblack_2710(512, 2920), 3);
    add_background_object(create_tbsolidblack_2710(896, 2792), 3);
    add_background_object(create_tbsolidblack_2710(768, 2792), 3);
    add_background_object(create_tbsolidblack_2710(896, 2920), 3);
    add_background_object(create_tbsolidblack_2710(768, 2920), 3);
    add_background_object(create_tbbluewall14_2816(1600, 2216), 3);
    add_background_object(create_tbbluewall3_2808(1152, 2728), 3);
    add_background_object(create_tbbluewall4_2805(1024, 2920), 3);
    add_background_object(create_tbbluewall4_2805(1024, 2984), 3);
    add_background_object(create_tbbluewall5_2809(1152, 2856), 3);
    add_background_object(create_tbbluewall11_2813(1024, 2856), 3);
    add_background_object(create_tbinvertedloop4_2802(1088, 3048), 3);
    add_background_object(create_tbsolidblack_2710(896, 3048), 3);
    add_background_object(create_tbbluewall4_2805(1024, 3048), 3);
    add_background_object(create_tbbluewall4_2805(1024, 3112), 3);
    add_background_object(create_tbsolidblack_2710(768, 3048), 3);
    add_background_object(create_tbsolidblack_2710(896, 3176), 3);
    add_background_object(create_tbsolidblack_2710(768, 3176), 3);
    add_background_object(create_tbsolidblack_2710(896, 3304), 3);
    add_background_object(create_tbsolidblack_2710(768, 3304), 3);
    add_background_object(create_tbsolidblack_2710(1152, 3304), 3);
    add_background_object(create_tbsolidblack_2710(1024, 3304), 3);
    add_background_object(create_tbsolidblack_2710(1408, 3304), 3);
    add_background_object(create_tbsolidblack_2710(1280, 3304), 3);
    add_background_object(create_tbbluewall10_2812(1024, 3176), 3);
    add_background_object(create_tbbluewall2_2804(1152, 3176), 3);
    add_background_object(create_tbbluewall2_2804(1216, 3176), 3);
    add_background_object(create_tbbluewall2_2804(1280, 3176), 3);
    add_background_object(create_tbbluewall2_2804(1344, 3176), 3);
    add_background_object(create_tbbluewall2_2804(1472, 3240), 3);
    add_background_object(create_tbbluewall2_2804(1536, 3240), 3);
    add_background_object(create_tbsolidblack_2710(1664, 3304), 3);
    add_background_object(create_tbsolidblack_2710(1536, 3304), 3);
    add_background_object(create_tbbluewall2_2804(1600, 3240), 3);
    add_background_object(create_tbbluewall2_2804(1664, 3240), 3);
    add_background_object(create_tbbluewall2_2804(1728, 3240), 3);
    add_background_object(create_tbbluewall2_2804(1792, 3240), 3);
    add_background_object(create_tbsolidblack_2710(1920, 3304), 3);
    add_background_object(create_tbsolidblack_2710(1792, 3304), 3);
    add_background_object(create_tbbluewall2_2804(1856, 3240), 3);
    add_background_object(create_tbbluewall2_2804(1920, 3240), 3);
    add_background_object(create_tbbluewall2_2804(1984, 3240), 3);
    add_background_object(create_tbbluewall2_2804(2048, 3240), 3);
    add_background_object(create_tbsolidblack_2710(2176, 3304), 3);
    add_background_object(create_tbsolidblack_2710(2048, 3304), 3);
    add_background_object(create_tbbluewall2_2804(2112, 3240), 3);
    add_background_object(create_tbbluewall2_2804(2176, 3240), 3);
    add_background_object(create_tbbluewall13_2815(2240, 3240), 3);
    add_background_object(create_tbbluewall8_2807(2240, 3176), 3);
    add_background_object(create_tbbluewall8_2807(2240, 3112), 3);
    add_background_object(create_tbbluewall8_2807(2240, 3048), 3);
    add_background_object(create_tbbluewall9_2811(2240, 2984), 3);
    add_background_object(create_tbsolidblack_2710(2304, 3176), 3);
    add_background_object(create_tbsolidblack_2710(2304, 3048), 3);
    add_background_object(create_tbsolidblack_2710(2304, 3304), 3);
    add_background_object(create_tbinvertedloop2_2817(1216, 2728), 3);
    add_background_object(create_tbinvertedloop3_2801(1216, 2856), 3);
    add_background_object(create_tbbluewall2_2804(1088, 3176), 3);
    add_background_object(create_tbbluewall6_2806(1088, 2856), 3);
    add_background_object(create_tbinvertedloop1_2803(1088, 2920), 3);
    add_background_object(create_tbbluewall4_2805(1152, 2792), 3);
    add_background_object(create_tbinvertedloop4_2802(1472, 3112), 3);
    add_background_object(create_tbbluetube1_2818(1216, 3112), 3);
    add_background_object(create_tbbluetube1_2818(1280, 3112), 3);
    add_background_object(create_tbbluetube1_2818(1344, 3112), 3);
    add_background_object(create_tbbluetube3_2819(1664, 3176), 3);
    add_background_object(create_tbbluetube2_2820(1472, 2728), 3);
    add_background_object(create_tbbluewall3_2808(1408, 3176), 3);
    add_background_object(create_tbbluewall10_2812(1408, 3240), 3);
    add_background_object(create_tbbluewall4_2805(1792, 2216), 3);
    add_background_object(create_tbbluewall4_2805(1920, 2088), 3);
    add_background_object(create_tbbluewall4_2805(1920, 2024), 3);
    add_background_object(create_tbbluewall13_2815(1728, 2280), 3);
    add_background_object(create_tbbluewall8_2807(1728, 2216), 3);
    add_background_object(create_tbbluewall8_2807(1728, 2152), 3);
    add_background_object(create_tbbluewall8_2807(1728, 2088), 3);
    add_background_object(create_tbsolidblack_2710(1792, 1960), 3);
    add_background_object(create_tbbluewall4_2805(1920, 1960), 3);
    add_background_object(create_tbbluewall8_2807(1728, 2024), 3);
    add_background_object(create_tbsolidblack_2710(2368, 2984), 3);
    add_background_object(create_tbsolidblack_2710(2496, 2984), 3);
    add_background_object(create_tbbluewall13_2815(2496, 2984), 3);
    add_background_object(create_tbbluewall10_2812(2560, 2920), 3);
    add_background_object(create_tbbluewall3_2808(2560, 2856), 3);
    add_background_object(create_tbbluewall9_2811(2496, 2856), 3);
    add_background_object(create_tbsolidblack_2710(2432, 3112), 3);
    add_background_object(create_tbsolidblack_2710(2432, 3240), 3);
    add_background_object(create_tbbluewall13_2815(2624, 2920), 3);
    add_background_object(create_tbbluewall8_2807(2624, 2856), 3);
    add_background_object(create_tbbluewall8_2807(2624, 2792), 3);
    add_background_object(create_tbbluewall8_2807(2624, 2728), 3);
    add_background_object(create_tbsolidblack_2710(2624, 2984), 3);
    add_background_object(create_tbsolidblack_2710(2560, 3112), 3);
    add_background_object(create_tbsolidblack_2710(2688, 3112), 3);
    add_background_object(create_tbsolidblack_2710(2752, 2984), 3);
    add_background_object(create_tbsolidblack_2710(2688, 2856), 3);
    add_background_object(create_tbsolidblack_2710(2688, 2728), 3);
    add_background_object(create_tbbluewall9_2811(2624, 2664), 3);
    add_background_object(create_tbbluewall2_2804(2688, 2664), 3);
    add_background_object(create_tbbluewall2_2804(2752, 2664), 3);
    add_background_object(create_tbbluewall6_2806(2816, 2472), 3);
    add_background_object(create_tbbluewall6_2806(2752, 2472), 3);
    add_background_object(create_tbbluewall7_2810(2688, 2472), 3);
    add_background_object(create_tbbluewall9_2811(2688, 2408), 3);
    add_background_object(create_tbbluewall2_2804(2752, 2408), 3);
    add_background_object(create_tbbluewall2_2804(2880, 2344), 3);
    add_background_object(create_tbsolidblack_2710(2944, 2728), 3);
    add_background_object(create_tbbluewall2_2804(2944, 2664), 3);
    add_background_object(create_tbbluewall2_2804(3008, 2664), 3);
    add_background_object(create_tbladder_2658(2648, 2408), 3);
    add_background_object(create_tbladder_2658(2648, 2440), 3);
    add_background_object(create_tbladder_2658(2648, 2472), 3);
    add_background_object(create_tbladder_2658(2648, 2504), 3);
    add_background_object(create_tbladder_2658(2648, 2536), 3);
    add_background_object(create_tbladder_2658(2648, 2568), 3);
    add_background_object(create_tbbluewall7_2810(2368, 2280), 3);
    add_background_object(create_tbbluewall5_2809(2432, 2280), 3);
    add_background_object(create_tbbluewall4_2805(2432, 2216), 3);
    add_background_object(create_tbbluewall8_2807(2368, 2216), 3);
    add_background_object(create_tbbluewall9_2811(2368, 2152), 3);
    add_background_object(create_tbbluewall3_2808(2432, 2152), 3);
    add_background_object(create_tbbluewall10_2812(512, 2664), 3);
    add_background_object(create_tbbluewall3_2808(576, 2664), 3);
    add_background_object(create_tbsolidblack_2710(0, 2792), 3);
    add_background_object(create_tbsolidblack_2710(128, 2792), 3);
    add_background_object(create_tbsolidblack_2710(0, 2920), 3);
    add_background_object(create_tbsolidblack_2710(128, 2920), 3);
    add_background_object(create_tbbackeye_2821(2192, 2504), 3);
    add_background_object(create_tbsolidblack_2710(640, 1832), 3);
    add_background_object(create_tbsolidblack_2710(640, 1704), 3);
    add_background_object(create_tbsolidblack_2710(768, 1832), 3);
    add_background_object(create_tbsolidblack_2710(768, 1704), 3);
    add_background_object(create_tbbluewall6_2806(704, 1896), 3);
    add_background_object(create_tbbluewall6_2806(768, 1896), 3);
    add_background_object(create_tbbluewall6_2806(832, 1896), 3);
    add_background_object(create_tbsolidblack_2710(896, 1832), 3);
    add_background_object(create_tbsolidblack_2710(896, 1704), 3);
    add_background_object(create_tbsolidblack_2710(1024, 1832), 3);
    add_background_object(create_tbsolidblack_2710(1024, 1704), 3);
    add_background_object(create_tbbluewall6_2806(960, 1960), 3);
    add_background_object(create_tbbluewall6_2806(1024, 1960), 3);
    add_background_object(create_tbbluewall6_2806(1088, 1960), 3);
    add_background_object(create_tbsolidblack_2710(1152, 1832), 3);
    add_background_object(create_tbsolidblack_2710(1152, 1704), 3);
    add_background_object(create_tbsolidblack_2710(1280, 1832), 3);
    add_background_object(create_tbsolidblack_2710(1280, 1704), 3);
    add_background_object(create_tbbluewall6_2806(1152, 1960), 3);
    add_background_object(create_tbbluewall6_2806(1216, 1960), 3);
    add_background_object(create_tbbluewall6_2806(1280, 1960), 3);
    add_background_object(create_tbbluewall6_2806(1344, 1960), 3);
    add_background_object(create_tbsolidblack_2710(1408, 1832), 3);
    add_background_object(create_tbsolidblack_2710(1408, 1704), 3);
    add_background_object(create_tbsolidblack_2710(1536, 1832), 3);
    add_background_object(create_tbsolidblack_2710(1536, 1704), 3);
    add_background_object(create_tbbluewall6_2806(1408, 1960), 3);
    add_background_object(create_tbbluewall6_2806(1472, 1960), 3);
    add_background_object(create_tbbluewall6_2806(1536, 1960), 3);
    add_background_object(create_tbbluewall6_2806(1600, 1960), 3);
    add_background_object(create_tbbluewall6_2806(1664, 1960), 3);
    add_background_object(create_tbbluewall12_2814(1728, 1960), 3);
    add_background_object(create_tbsolidblack_2710(1664, 1832), 3);
    add_background_object(create_tbsolidblack_2710(1664, 1704), 3);
    add_background_object(create_tbsolidblack_2710(1792, 1832), 3);
    add_background_object(create_tbsolidblack_2710(1792, 1704), 3);
    add_background_object(create_tbbluewall4_2805(1920, 1896), 3);
    add_background_object(create_tbbluewall6_2806(2112, 1832), 3);
    add_background_object(create_tbsolidblack_2710(2048, 1704), 3);
    add_background_object(create_tbbluewall5_2809(2176, 1832), 3);
    add_background_object(create_tbbluewall4_2805(2176, 1768), 3);
    add_background_object(create_tbbluewall4_2805(2176, 1704), 3);
    add_background_object(create_tbsolidblack_2710(1792, 1576), 3);
    add_background_object(create_tbsolidblack_2710(2048, 1448), 3);
    add_background_object(create_tbbluewall4_2805(2176, 1640), 3);
    add_background_object(create_tbbluewall4_2805(2176, 1576), 3);
    add_background_object(create_tbsolidblack_2710(1664, 1576), 3);
    add_background_object(create_tbbluetube2_2820(1472, 2792), 3);
    add_background_object(create_tbbluetube2_2820(1472, 2856), 3);
    add_background_object(create_tbbluetube2_2820(1472, 2920), 3);
    add_background_object(create_tbbluetube2_2820(1472, 2984), 3);
    add_background_object(create_tbbluetube2_2820(1472, 3048), 3);
    add_background_object(create_tbbluetube4_2822(2176, 3048), 3);
    add_background_object(create_tbbluetube3_2819(1728, 3176), 3);
    add_background_object(create_tbbluetube3_2819(1792, 3176), 3);
    add_background_object(create_tbbluetube3_2819(1856, 3176), 3);
    add_background_object(create_tbbluetube3_2819(1920, 3176), 3);
    add_background_object(create_tbbluetube3_2819(1984, 3176), 3);
    add_background_object(create_tbbluetube3_2819(2048, 3176), 3);
    add_background_object(create_tbbluetube3_2819(2048, 2280), 3);
    add_background_object(create_tbbluetube3_2819(2112, 2280), 3);
    add_background_object(create_tbbluetube3_2819(2176, 2280), 3);
    add_background_object(create_tbbluetube3_2819(2240, 2280), 3);
    add_background_object(create_tbbluetube3_2819(2304, 2920), 3);
    add_background_object(create_tbbluetube3_2819(2368, 2920), 3);
    add_background_object(create_tbbluetube3_2819(2432, 2920), 3);
    add_background_object(create_tbbluewall5_2809(640, 1960), 3);
    add_background_object(create_tbbluewall7_2810(896, 1960), 3);
    add_background_object(create_tbbluewall12_2814(896, 1896), 3);
    add_background_object(create_tbbluewall11_2813(640, 1896), 3);
    add_background_object(create_tbbluetube3_2819(2304, 2280), 3);
    add_background_object(create_tbbluewall7_2810(2688, 2088), 3);
    add_background_object(create_tbbluewall5_2809(2816, 2088), 3);
    add_background_object(create_tbbluewall6_2806(2752, 2088), 3);
    add_background_object(create_tbbluewall2_2804(2432, 2984), 3);
    add_background_object(create_tbbluewall2_2804(2368, 2984), 3);
    add_background_object(create_tbbluewall2_2804(2304, 2984), 3);
    add_background_object(create_tbbluewall8_2807(2496, 2920), 3);
    add_background_object(create_tbbluewall9_2811(2816, 2344), 3);
    add_background_object(create_tbbluewall13_2815(2816, 2408), 3);
    add_background_object(create_tbsolidblack_2710(2816, 2856), 3);
    add_background_object(create_tbsolidblack_2710(2880, 2408), 3);
    add_background_object(create_tbbluewall6_2806(2880, 2472), 3);
    add_background_object(create_tbsolidblack_2710(2944, 2856), 3);
    add_background_object(create_tbbluewall3_2808(3136, 2664), 3);
    add_background_object(create_tbsolidblack_2710(4856, 2160), 3);
    add_background_object(create_tbsolidblack_2710(4728, 2160), 3);
    add_background_object(create_tbsolidblack_2710(5112, 2160), 3);
    add_background_object(create_tbbluewall6_2806(3392, 2472), 3);
    add_background_object(create_tbbluewall6_2806(3456, 2472), 3);
    add_background_object(create_tbbluewall6_2806(3520, 2472), 3);
    add_background_object(create_tbbluewall6_2806(3584, 2472), 3);
    add_background_object(create_tbbluewall6_2806(3648, 2472), 3);
    add_background_object(create_tbsolidblack_2710(3456, 2344), 3);
    add_background_object(create_tbsolidblack_2710(3584, 2344), 3);
    add_background_object(create_tbsolidblack_2710(3328, 2344), 3);
    add_background_object(create_tbbluewall6_2806(3328, 2472), 3);
    add_background_object(create_tbsolidblack_2710(5240, 2160), 3);
    add_background_object(create_tbsolidblack_2710(5368, 2160), 3);
    add_background_object(create_tbsolidblack_2710(5496, 2160), 3);
    add_background_object(create_tbbluewall6_2806(3264, 2472), 3);
    add_background_object(create_tbsolidblack_2710(3200, 2344), 3);
    add_background_object(create_tbbluewall6_2806(3200, 2472), 3);
    add_background_object(create_tbbluewall6_2806(3136, 2472), 3);
    add_background_object(create_tbsolidblack_2710(3072, 2344), 3);
    add_background_object(create_tbbluewall6_2806(3072, 2472), 3);
    add_background_object(create_tbsolidblack_2710(2944, 2344), 3);
    add_background_object(create_tbbluewall6_2806(3008, 2472), 3);
    add_background_object(create_tbbluewall6_2806(2944, 2472), 3);
    add_background_object(create_tbbluewall6_2806(3776, 2472), 3);
    add_background_object(create_tbsolidblack_2710(3712, 2344), 3);
    add_background_object(create_tbbluewall6_2806(3712, 2472), 3);
    add_background_object(create_tbbluewall6_2806(3904, 2472), 3);
    add_background_object(create_tbsolidblack_2710(3840, 2344), 3);
    add_background_object(create_tbbluewall6_2806(3840, 2472), 3);
    add_background_object(create_tbbluewall2_2804(3136, 2280), 3);
    add_background_object(create_tbbluewall9_2811(3072, 2280), 3);
    add_background_object(create_tbbluewall13_2815(3072, 2344), 3);
    add_background_object(create_tbbluewall2_2804(2944, 2344), 3);
    add_background_object(create_tbbluewall2_2804(3008, 2344), 3);
    add_background_object(create_tbbluewall2_2804(3200, 2280), 3);
    add_background_object(create_tbbluewall2_2804(3264, 2280), 3);
    add_background_object(create_tbbluewall13_2815(3328, 2280), 3);
    add_background_object(create_tbsolidblack_2710(3520, 2088), 3);
    add_background_object(create_tbsolidblack_2710(3648, 2088), 3);
    add_background_object(create_tbsolidblack_2710(3520, 1960), 3);
    add_background_object(create_tbsolidblack_2710(3648, 1960), 3);
    add_background_object(create_tbbluewall8_2807(3456, 2152), 3);
    add_background_object(create_tbbluewall8_2807(3456, 2088), 3);
    add_background_object(create_tbbluewall8_2807(3456, 2024), 3);
    add_background_object(create_tbbluewall8_2807(3456, 1960), 3);
    add_background_object(create_tbsolidblack_2710(2752, 1960), 3);
    add_background_object(create_tbbluewall11_2813(2816, 2024), 3);
    add_background_object(create_tbbluewall6_2806(2880, 2024), 3);
    add_background_object(create_tbbluewall6_2806(2944, 2024), 3);
    add_background_object(create_tbbluewall5_2809(3008, 2024), 3);
    add_background_object(create_tbbluewall3_2808(3008, 1960), 3);
    add_background_object(create_tbbluewall2_2804(2880, 1960), 3);
    add_background_object(create_tbbluewall2_2804(2944, 1960), 3);
    add_background_object(create_tbbluewall9_2811(3328, 2216), 3);
    add_background_object(create_tbbluewall13_2815(3456, 2216), 3);
    add_background_object(create_tbbluewall2_2804(3392, 2216), 3);
    add_background_object(create_tbbluepiping2_2790(3360, 1896), 3);
    add_background_object(create_tbbluewall8_2807(3456, 1896), 3);
    add_background_object(create_tbbluepiping2_2790(3360, 1736), 3);
    add_background_object(create_tbbluepiping2_2790(3360, 1576), 3);
    add_background_object(create_tbbluewall8_2807(3456, 1832), 3);
    add_background_object(create_tbsolidblack_2710(3520, 1832), 3);
    add_background_object(create_tbsolidblack_2710(3648, 1832), 3);
    add_background_object(create_tbbluewall8_2807(3456, 1768), 3);
    add_background_object(create_tbbluewall8_2807(3456, 1704), 3);
    add_background_object(create_tbsolidblack_2710(3520, 1704), 3);
    add_background_object(create_tbsolidblack_2710(3648, 1704), 3);
    add_background_object(create_tbbluewall8_2807(3456, 1640), 3);
    add_background_object(create_tbbluewall8_2807(3456, 1576), 3);
    add_background_object(create_tbsolidblack_2710(3520, 1576), 3);
    add_background_object(create_tbsolidblack_2710(3648, 1576), 3);
    add_background_object(create_tbsolidblack_2710(3520, 1448), 3);
    add_background_object(create_tbsolidblack_2710(3648, 1448), 3);
    add_background_object(create_tbsolidblack_2710(3520, 1320), 3);
    add_background_object(create_tbsolidblack_2710(3648, 1320), 3);
    add_background_object(create_tbsolidblack_2710(3264, 1384), 3);
    add_background_object(create_tbsolidblack_2710(3392, 1384), 3);
    add_background_object(create_tbsolidblack_2710(3264, 1256), 3);
    add_background_object(create_tbbluewall12_2814(3456, 1512), 3);
    add_background_object(create_tbbluewall6_2806(3392, 1512), 3);
    add_background_object(create_tbwallshadow_2620(2816, 2568), 3);
    add_background_object(create_tbbluewall2_2804(2816, 1960), 3);
    add_background_object(create_tbbluewall2_2804(2752, 1960), 3);
    add_background_object(create_tbbluewall8_2807(2688, 2024), 3);
    add_background_object(create_tbbluewall9_2811(2688, 1960), 3);
    add_background_object(create_tbbluewall14_2816(2240, 1832), 3);
    add_background_object(create_tbbluewall7_2810(2368, 1832), 3);
    add_background_object(create_tbbluewall5_2809(2432, 1832), 3);
    add_background_object(create_tbbluewall4_2805(2432, 1768), 3);
    add_background_object(create_tbbluewall4_2805(2432, 1704), 3);
    add_background_object(create_tbbluewall4_2805(2432, 1640), 3);
    add_background_object(create_tbbluewall4_2805(2432, 1576), 3);
    add_background_object(create_tbbluewall8_2807(2368, 1768), 3);
    add_background_object(create_tbbluewall8_2807(2368, 1704), 3);
    add_background_object(create_tbbluewall8_2807(2368, 1640), 3);
    add_background_object(create_tbbluewall8_2807(2368, 1576), 3);
    add_background_object(create_tbsolidblack_2710(2048, 1576), 3);
    add_background_object(create_tbsolidblack_2710(2176, 1448), 3);
    add_background_object(create_tbsolidblack_2710(2304, 1448), 3);
    add_background_object(create_tbbluewall11_2813(2176, 1512), 3);
    add_background_object(create_tbbluewall12_2814(2368, 1512), 3);
    add_background_object(create_tbbluewall6_2806(2240, 1512), 3);
    add_background_object(create_tbbluewall6_2806(2304, 1512), 3);
    add_background_object(create_tbbluewall7_2810(3200, 1512), 3);
    add_background_object(create_tbbluewall8_2807(3200, 1448), 3);
    add_background_object(create_tbbluewall8_2807(3200, 1384), 3);
    add_background_object(create_tblongrailing2_2711(2776, 1424), 3);
    add_background_object(create_tblongrailing3_2712(2976, 1424), 3);
    add_background_object(create_tblongrailing2_2711(2776, 1360), 3);
    add_background_object(create_tblongrailing3_2712(2976, 1360), 3);
    add_background_object(create_tblongrailing2_2711(2776, 1296), 3);
    add_background_object(create_tblongrailing3_2712(2976, 1296), 3);
    add_background_object(create_tblongrailing_2729(2784, 1344), 3);
    add_background_object(create_tblongrailing_2729(2848, 1344), 3);
    add_background_object(create_tblongrailing_2729(2912, 1344), 3);
    add_background_object(create_tblongrailing2_2711(2776, 1232), 3);
    add_background_object(create_tblongrailing3_2712(2976, 1232), 3);
    add_background_object(create_tblongrailing2_2711(2776, 1168), 3);
    add_background_object(create_tblongrailing3_2712(2976, 1168), 3);
    add_background_object(create_tbbluewall11_2813(2432, 1512), 3);
    add_background_object(create_tbbluewall6_2806(2496, 1512), 3);
    add_background_object(create_tbbluewall5_2809(2560, 1512), 3);
    add_background_object(create_tbbluewall3_2808(2560, 1448), 3);
    add_background_object(create_tbbluewall2_2804(2496, 1448), 3);
    add_background_object(create_tbbluewall10_2812(2432, 1448), 3);
    add_background_object(create_tbbluewall3_2808(2432, 1384), 3);
    add_background_object(create_tbbluewall2_2804(2368, 1384), 3);
    add_background_object(create_tbbluewall2_2804(2304, 1384), 3);
    add_background_object(create_tbbluewall14_2816(3200, 1576), 3);
    add_background_object(create_tbbluewall14_2816(3136, 1576), 3);
    add_background_object(create_tbbluewall11_2813(3328, 1512), 3);
    add_background_object(create_tbbluewall12_2814(3264, 1512), 3);
    add_background_object(create_tbbluewall5_2809(3328, 1576), 3);
    add_background_object(create_tbbluewall7_2810(3264, 1576), 3);
    add_background_object(create_tbsolidblack_2710(3264, 1256), 3);
    add_background_object(create_tbbluewall8_2807(3200, 1320), 3);
    add_background_object(create_tbbluewall8_2807(3200, 1256), 3);
    add_background_object(create_tbsolidblack_2710(3264, 1128), 3);
    add_background_object(create_tbbluewall8_2807(3200, 1192), 3);
    add_background_object(create_tbbluewall12_2814(3200, 1128), 3);
    add_background_object(create_tbbluewall6_2806(3136, 1128), 3);
    add_background_object(create_tbbluewall6_2806(3072, 1128), 3);
    add_background_object(create_tbbluewall6_2806(3008, 1128), 3);
    add_background_object(create_tbbluewall6_2806(2944, 1128), 3);
    add_background_object(create_tbbluewall6_2806(2880, 1128), 3);
    add_background_object(create_tbbluewall6_2806(2816, 1128), 3);
    add_background_object(create_tbbluewall6_2806(2752, 1128), 3);
    add_background_object(create_tbsolidblack_2710(3264, 1000), 3);
    add_background_object(create_tbsolidblack_2710(3136, 1000), 3);
    add_background_object(create_tbsolidblack_2710(3008, 1000), 3);
    add_background_object(create_tbsolidblack_2710(2880, 1000), 3);
    add_background_object(create_tbsolidblack_2710(2752, 1000), 3);
    add_background_object(create_tbbluewall6_2806(2688, 1128), 3);
    add_background_object(create_tbbluewall6_2806(2624, 1128), 3);
    add_background_object(create_tbsolidblack_2710(2624, 1000), 3);
    add_background_object(create_tbbluewall6_2806(2496, 1192), 3);
    add_background_object(create_tbsolidblack_2710(2496, 1064), 3);
    add_background_object(create_tbbluewall5_2809(2560, 1192), 3);
    add_background_object(create_tbbluewall11_2813(2560, 1128), 3);
    add_background_object(create_tbsolidblack_2710(2496, 936), 3);
    add_background_object(create_tbbluewall6_2806(2368, 1192), 3);
    add_background_object(create_tbsolidblack_2710(2368, 1064), 3);
    add_background_object(create_tbsolidblack_2710(2368, 936), 3);
    add_background_object(create_tbbluewall6_2806(2432, 1192), 3);
    add_background_object(create_tbbluewall2_2804(2240, 1384), 3);
    add_background_object(create_tbbluewall2_2804(2176, 1384), 3);
    add_background_object(create_tbbluewall7_2810(2304, 1192), 3);
    add_background_object(create_tbsolidblack_2710(2240, 1000), 3);
    add_background_object(create_tbbluewall12_2814(2304, 1128), 3);
    add_background_object(create_tbbluewall6_2806(2240, 1128), 3);
    add_background_object(create_tbsolidblack_2710(2112, 1000), 3);
    add_background_object(create_tbbluewall6_2806(2176, 1128), 3);
    add_background_object(create_tbbluewall6_2806(2112, 1128), 3);
    add_background_object(create_tbbluewall2_2804(2112, 1384), 3);
    add_background_object(create_tbsolidblack_2710(1984, 1064), 3);
    add_background_object(create_tbsolidblack_2710(1856, 1064), 3);
    add_background_object(create_tbbluewall6_2806(1920, 1192), 3);
    add_background_object(create_tbbluewall6_2806(1856, 1192), 3);
    add_background_object(create_tbbluewall2_2804(1856, 1384), 3);
    add_background_object(create_tbsolidblack_2710(1792, 1448), 3);
    add_background_object(create_tbsolidblack_2710(1664, 1448), 3);
    add_background_object(create_tbsolidblack_2710(1792, 1064), 3);
    add_background_object(create_tbsolidblack_2710(1600, 936), 3);
    add_background_object(create_tbsolidblack_2710(1536, 1448), 3);
    add_background_object(create_tbbluewall4_2805(1792, 1320), 3);
    add_background_object(create_tbbluewall11_2813(1792, 1192), 3);
    add_background_object(create_tbbluewall10_2812(1792, 1384), 3);
    add_background_object(create_tbbluewall4_2805(1792, 1256), 3);
    add_background_object(create_tbsolidblack_2710(1536, 1320), 3);
    add_background_object(create_tbsolidblack_2710(1536, 1576), 3);
    add_background_object(create_tbsolidblack_2710(1536, 1192), 3);
    add_background_object(create_tbsolidblack_2710(1536, 1064), 3);
    add_background_object(create_tbsolidblack_2710(1472, 936), 3);
    add_background_object(create_tbsolidblack_2710(3584, 2216), 3);
    add_background_object(create_tbsolidblack_2710(2816, 2728), 3);
    add_background_object(create_tbbluewall2_2804(2816, 2664), 3);
    add_background_object(create_tbbluewall2_2804(2880, 2664), 3);
    add_background_object(create_tbinvertedloop2_2817(3200, 2664), 3);
    add_background_object(create_tbbluewall3_2808(3200, 2728), 3);
    add_background_object(create_tbbluewall2_2804(3072, 2664), 3);
    add_background_object(create_tbsolidblack_2710(3072, 2728), 3);
    add_background_object(create_tbsolidblack_2710(3072, 2856), 3);
    add_background_object(create_tbbluewall10_2812(3136, 2728), 3);
    add_background_object(create_tbbluetube2_2820(3264, 2792), 3);
    add_background_object(create_tbbluetube2_2820(3264, 2856), 3);
    add_background_object(create_tbbluewall4_2805(3200, 2856), 3);
    add_background_object(create_tbbluewall4_2805(3200, 2792), 3);
    add_background_object(create_tbsolidblack_2710(2816, 2984), 3);
    add_background_object(create_tbbluetube2_2820(3392, 2664), 3);
    add_background_object(create_tbbluetube2_2820(3392, 2728), 3);
    add_background_object(create_tbbluetube2_2820(3392, 2536), 3);
    add_background_object(create_tbbluetube2_2820(3392, 2600), 3);
    add_background_object(create_tbinvertedloop3_2801(3648, 2920), 3);
    add_background_object(create_tbinvertedloop2_2817(3648, 2728), 3);
    add_background_object(create_tbinvertedloop1_2803(3520, 2728), 3);
    add_background_object(create_tbbluetube2_2820(3520, 2856), 3);
    add_background_object(create_tbbluetube2_2820(3520, 2984), 3);
    add_background_object(create_tbbluetube4_2822(2176, 2984), 3);
    add_background_object(create_tbbluetube4_2822(3712, 2856), 3);
    add_background_object(create_tbinvertedloop4_2802(3520, 3112), 3);
    add_background_object(create_tbinvertedloop3_2801(3776, 3112), 3);
    add_background_object(create_tbbluetube1_2818(3648, 3176), 3);
    add_background_object(create_tbbluetube1_2818(3712, 3176), 3);
    add_background_object(create_tbbluewall14_2816(3840, 2984), 3);
    add_background_object(create_tbinvertedloop2_2817(3968, 2984), 3);
    add_background_object(create_tbbluetube3_2819(3904, 2984), 3);
    add_background_object(create_tbbluewall14_2816(3904, 2792), 3);
    add_background_object(create_tbinvertedloop4_2802(3776, 2536), 3);
    add_background_object(create_tbbluetube1_2818(3904, 2600), 3);
    add_background_object(create_tbbluetube1_2818(3968, 2600), 3);
    add_background_object(create_tbinvertedloop3_2801(4032, 2536), 3);
    add_background_object(create_tbbluewall6_2806(4032, 2472), 3);
    add_background_object(create_tbsolidblack_2710(3968, 2344), 3);
    add_background_object(create_tbbluewall6_2806(3968, 2472), 3);
    add_background_object(create_tbbluewall6_2806(4160, 2472), 3);
    add_background_object(create_tbsolidblack_2710(4096, 2344), 3);
    add_background_object(create_tbbluewall6_2806(4096, 2472), 3);
    add_background_object(create_tbbluetube4_2822(3840, 3048), 3);
    add_background_object(create_tbsolidblack_2710(2816, 3112), 3);
    add_background_object(create_tbsolidblack_2710(3200, 3112), 3);
    add_background_object(create_tbbluewall4_2805(3328, 3176), 3);
    add_background_object(create_tbsolidblack_2710(2944, 2984), 3);
    add_background_object(create_tbsolidblack_2710(3072, 3240), 3);
    add_background_object(create_tbsolidblack_2710(3200, 3240), 3);
    add_background_object(create_tbbluewall4_2805(3328, 3240), 3);
    add_background_object(create_tbsolidblack_2710(3072, 3368), 3);
    add_background_object(create_tbsolidblack_2710(3200, 3368), 3);
    add_background_object(create_tbsolidblack_2710(3072, 3496), 3);
    add_background_object(create_tbsolidblack_2710(3200, 3496), 3);
    add_background_object(create_tbsolidblack_2710(3328, 3496), 3);
    add_background_object(create_tbsolidblack_2710(3456, 3496), 3);
    add_background_object(create_tbbluewall10_2812(3328, 3304), 3);
    add_background_object(create_tbbluewall2_2804(3392, 3304), 3);
    add_background_object(create_tbsolidblack_2710(3584, 3496), 3);
    add_background_object(create_tbsolidblack_2710(3712, 3496), 3);
    add_background_object(create_tbbluetube3_2819(3968, 2984), 3);
    add_background_object(create_tbbluewall14_2816(4032, 2984), 3);
    add_background_object(create_tbbluetube4_2822(4032, 3048), 3);
    add_background_object(create_tbbluewall10_2812(3200, 2920), 3);
    add_background_object(create_tbbluewall3_2808(3264, 2920), 3);
    add_background_object(create_tbbluewall5_2809(3264, 2984), 3);
    add_background_object(create_tbbluewall14_2816(3328, 2984), 3);
    add_background_object(create_tbbluewall3_2808(3328, 3112), 3);
    add_background_object(create_tbbluewall2_2804(3264, 3112), 3);
    add_background_object(create_tbbluewall2_2804(3200, 3112), 3);
    add_background_object(create_tbsolidblack_2710(2944, 3112), 3);
    add_background_object(create_tbsolidblack_2710(2944, 3240), 3);
    add_background_object(create_tbbluewall6_2806(3200, 2984), 3);
    add_background_object(create_tbsolidblack_2710(2816, 3240), 3);
    add_background_object(create_tbsolidblack_2710(2944, 3368), 3);
    add_background_object(create_tbsolidblack_2710(2816, 3368), 3);
    add_background_object(create_tbsolidblack_2710(2944, 3496), 3);
    add_background_object(create_tbsolidblack_2710(3072, 3112), 3);
    add_background_object(create_tbbluewall2_2804(3136, 3112), 3);
    add_background_object(create_tbbluewall6_2806(3136, 2984), 3);
    add_background_object(create_tbbluewall11_2813(3072, 2984), 3);
    add_background_object(create_tbbluewall10_2812(3072, 3112), 3);
    add_background_object(create_tbbluewall4_2805(3072, 3048), 3);
    add_background_object(create_tbsolidblack_2710(3328, 3368), 3);
    add_background_object(create_tbsolidblack_2710(3456, 3368), 3);
    add_background_object(create_tbbluewall14_2816(3968, 2792), 3);
    add_background_object(create_tbbluewall14_2816(4032, 2792), 3);
    add_background_object(create_tbbluewall14_2816(4096, 2792), 3);
    add_background_object(create_tbbluewall14_2816(4160, 2792), 3);
    add_background_object(create_tbsolidblack_2710(3584, 3368), 3);
    add_background_object(create_tbbluewall2_2804(3648, 3368), 3);
    add_background_object(create_tbbluewall3_2808(3712, 3368), 3);
    add_background_object(create_tbbluewall2_2804(3584, 3368), 3);
    add_background_object(create_tbbluewall2_2804(3520, 3368), 3);
    add_background_object(create_tbbluewall10_2812(3456, 3368), 3);
    add_background_object(create_tbbluewall3_2808(3456, 3304), 3);
    add_background_object(create_tbbluewall9_2811(4032, 3112), 3);
    add_background_object(create_tbbluewall7_2810(4032, 3176), 3);
    add_background_object(create_tbbluewall2_2804(4096, 3112), 3);
    add_background_object(create_tbbluewall2_2804(4160, 3112), 3);
    add_background_object(create_tbbluewall6_2806(4096, 3176), 3);
    add_background_object(create_tbbluewall6_2806(4160, 3176), 3);
    add_background_object(create_tbbluewall4_2805(3712, 3432), 3);
    add_background_object(create_tbbluewall4_2805(3840, 3560), 3);
    add_background_object(create_tbbluewall9_2811(4032, 3368), 3);
    add_background_object(create_tbbluewall2_2804(4096, 3368), 3);
    add_background_object(create_tbbluewall2_2804(4160, 3368), 3);
    add_background_object(create_tbsolidblack_2710(4096, 3432), 3);
    add_background_object(create_tbbluewall8_2807(4032, 3432), 3);
    add_background_object(create_tbbluewall8_2807(4032, 3496), 3);
    add_background_object(create_tbbluewall7_2810(4032, 3560), 3);
    add_background_object(create_tbbluewall6_2806(4096, 3560), 3);
    add_background_object(create_tbbluewall6_2806(4160, 3560), 3);
    add_background_object(create_tbsolidblack_2710(3584, 3624), 3);
    add_background_object(create_tbsolidblack_2710(3712, 3624), 3);
    add_background_object(create_tbbluewall4_2805(3840, 3624), 3);
    add_background_object(create_tbbluewall4_2805(3840, 3688), 3);
    add_background_object(create_tbsolidblack_2710(3584, 3752), 3);
    add_background_object(create_tbsolidblack_2710(3712, 3752), 3);
    add_background_object(create_tbsolidblack_2710(3840, 3816), 3);
    add_background_object(create_tbsolidblack_2710(3968, 3816), 3);
    add_background_object(create_tbsolidblack_2710(3584, 3880), 3);
    add_background_object(create_tbsolidblack_2710(3712, 3880), 3);
    add_background_object(create_tbsolidblack_2710(3840, 3944), 3);
    add_background_object(create_tbsolidblack_2710(3968, 3944), 3);
    add_background_object(create_tbsolidblack_2710(4096, 3816), 3);
    add_background_object(create_tbsolidblack_2710(4224, 3816), 3);
    add_background_object(create_tbsolidblack_2710(4096, 3944), 3);
    add_background_object(create_tbsolidblack_2710(4224, 3944), 3);
    add_background_object(create_tbbluewall10_2812(3840, 3752), 3);
    add_background_object(create_tbbluewall2_2804(3904, 3752), 3);
    add_background_object(create_tbbluewall2_2804(3968, 3752), 3);
    add_background_object(create_tbbluewall2_2804(4032, 3752), 3);
    add_background_object(create_tbbluewall2_2804(4096, 3752), 3);
    add_background_object(create_tbbluewall2_2804(4160, 3752), 3);
    add_background_object(create_tbbluewall3_2808(4224, 3368), 3);
    add_background_object(create_tbbluewall5_2809(4224, 3560), 3);
    add_background_object(create_tbbluewall4_2805(4224, 3496), 3);
    add_background_object(create_tbbluewall4_2805(4224, 3432), 3);
    add_background_object(create_tbbluewall2_2804(4224, 3752), 3);
    add_background_object(create_tbbluewall2_2804(4288, 3752), 3);
    add_background_object(create_tbsolidblack_2710(4352, 3816), 3);
    add_background_object(create_tbsolidblack_2710(4352, 3944), 3);
    add_background_object(create_tbbluewall2_2804(4352, 3752), 3);
    add_background_object(create_tbsolidblack_2710(4480, 3816), 3);
    add_background_object(create_tbsolidblack_2710(4480, 3944), 3);
    add_background_object(create_tbsolidblack_2710(4480, 3688), 3);
    add_background_object(create_tbbluewall13_2815(4416, 3752), 3);
    add_background_object(create_tbbluewall8_2807(4416, 3688), 3);
    add_background_object(create_tbbluewall9_2811(4416, 3624), 3);
    add_background_object(create_tbbluewall2_2804(4544, 3624), 3);
    add_background_object(create_tbsolidblack_2710(4608, 3816), 3);
    add_background_object(create_tbsolidblack_2710(4608, 3944), 3);
    add_background_object(create_tbsolidblack_2710(4608, 3688), 3);
    add_background_object(create_tbbluewall2_2804(4608, 3624), 3);
    add_background_object(create_tbbluewall13_2815(4672, 3624), 3);
    add_background_object(create_tbbluewall8_2807(4672, 3496), 3);
    add_background_object(create_tbbluewall8_2807(4672, 3432), 3);
    add_background_object(create_tbsolidblack_2710(4736, 3816), 3);
    add_background_object(create_tbsolidblack_2710(4736, 3944), 3);
    add_background_object(create_tbsolidblack_2710(4736, 3560), 3);
    add_background_object(create_tbsolidblack_2710(4736, 3688), 3);
    add_background_object(create_tbsolidblack_2710(4736, 3432), 3);
    add_background_object(create_tbbluewall9_2811(4672, 3368), 3);
    add_background_object(create_tbbluewall2_2804(4736, 3368), 3);
    add_background_object(create_tbbluewall2_2804(4800, 3368), 3);
    add_background_object(create_tbbluewall3_2808(4224, 3112), 3);
    add_background_object(create_tbbluewall5_2809(4224, 3176), 3);
    add_background_object(create_tbbluewall13_2815(4864, 3368), 3);
    add_background_object(create_tbbluewall9_2811(4864, 3240), 3);
    add_background_object(create_tbbluewall2_2804(4928, 3240), 3);
    add_background_object(create_tbsolidblack_2710(4992, 3304), 3);
    add_background_object(create_tbsolidblack_2710(4992, 3432), 3);
    add_background_object(create_tbbluewall2_2804(4992, 3240), 3);
    add_background_object(create_tbsolidblack_2710(5120, 3432), 3);
    add_background_object(create_tbsolidblack_2710(5248, 3304), 3);
    add_background_object(create_tbsolidblack_2710(5248, 3432), 3);
    add_background_object(create_tbbluewall2_2804(5056, 3240), 3);
    add_background_object(create_tbbluewall3_2808(5120, 3240), 3);
    add_background_object(create_tbbluewall10_2812(5120, 3432), 3);
    add_background_object(create_tbbluewall2_2804(5312, 3304), 3);
    add_background_object(create_tbsolidblack_2710(4864, 3560), 3);
    add_background_object(create_tbsolidblack_2710(4864, 3688), 3);
    add_background_object(create_tbsolidblack_2710(4992, 3560), 3);
    add_background_object(create_tbsolidblack_2710(5120, 3560), 3);
    add_background_object(create_tbsolidblack_2710(5248, 3560), 3);
    add_background_object(create_tbbluewall13_2815(5248, 3432), 3);
    add_background_object(create_tbbluewall9_2811(5248, 3304), 3);
    add_background_object(create_tbbluewall4_2805(5120, 3304), 3);
    add_background_object(create_tbsolidblack_2710(5376, 3304), 3);
    add_background_object(create_tbsolidblack_2710(5376, 3432), 3);
    add_background_object(create_tbsolidblack_2710(5376, 3560), 3);
    add_background_object(create_tbbluewall2_2804(5376, 3304), 3);
    add_background_object(create_tbbluewall13_2815(5440, 3304), 3);
    add_background_object(create_tbbluewall9_2811(5440, 3240), 3);
    add_background_object(create_tbbluewall2_2804(5504, 3240), 3);
    add_background_object(create_tbsolidblack_2710(5504, 3304), 3);
    add_background_object(create_tbbluewall2_2804(5568, 3240), 3);
    add_background_object(create_tbbluewall2_2804(5632, 3240), 3);
    add_background_object(create_tbsolidblack_2710(5504, 3432), 3);
    add_background_object(create_tbsolidblack_2710(5504, 3560), 3);
    add_background_object(create_tbbluewall3_2808(5696, 3240), 3);
    add_background_object(create_tbbluewall10_2812(5696, 3304), 3);
    add_background_object(create_tbbluewall2_2804(5760, 3304), 3);
    add_background_object(create_tbsolidblack_2710(5632, 3560), 3);
    add_background_object(create_tbsolidblack_2710(5760, 3432), 3);
    add_background_object(create_tbsolidblack_2710(5760, 3560), 3);
    add_background_object(create_tbbluewall13_2815(5824, 3304), 3);
    add_background_object(create_tbbluewall8_2807(5824, 3240), 3);
    add_background_object(create_tbbluewall9_2811(5824, 3176), 3);
    add_background_object(create_tbbluewall2_2804(6016, 3176), 3);
    add_background_object(create_tbbluewall2_2804(6080, 3176), 3);
    add_background_object(create_tbsolidblack_2710(6016, 3240), 3);
    add_background_object(create_tbsolidblack_2710(6016, 3368), 3);
    add_background_object(create_tbsolidblack_2710(6016, 3496), 3);
    add_background_object(create_tbsolidblack_2710(4224, 2344), 3);
    add_background_object(create_tbbluewall6_2806(4224, 2472), 3);
    add_background_object(create_tbbluewall12_2814(4288, 2472), 3);
    add_background_object(create_tbbluewall8_2807(4288, 2536), 3);
    add_background_object(create_tbbluewall7_2810(4288, 2600), 3);
    add_background_object(create_tbsolidblack_2710(4352, 2344), 3);
    add_background_object(create_tbsolidblack_2710(4352, 2472), 3);
    add_background_object(create_tbbluewall6_2806(4352, 2600), 3);
    add_background_object(create_tbbluewall6_2806(4416, 2600), 3);
    add_background_object(create_tbsolidblack_2710(4480, 2344), 3);
    add_background_object(create_tbsolidblack_2710(4480, 2472), 3);
    add_background_object(create_tbbluewall6_2806(4480, 2600), 3);
    add_background_object(create_tbbluewall6_2806(4544, 2600), 3);
    add_background_object(create_tbsolidblack_2710(4608, 2344), 3);
    add_background_object(create_tbsolidblack_2710(4608, 2472), 3);
    add_background_object(create_tbbluewall6_2806(4608, 2600), 3);
    add_background_object(create_tbbluewall6_2806(4672, 2600), 3);
    add_background_object(create_tbsolidblack_2710(4736, 2344), 3);
    add_background_object(create_tbsolidblack_2710(4736, 2472), 3);
    add_background_object(create_tbbluewall6_2806(4736, 2600), 3);
    add_background_object(create_tbbluewall6_2806(4800, 2600), 3);
    add_background_object(create_tbsolidblack_2710(4864, 2344), 3);
    add_background_object(create_tbsolidblack_2710(4864, 2472), 3);
    add_background_object(create_tbbluewall6_2806(4864, 2600), 3);
    add_background_object(create_tbsolidblack_2710(4992, 2344), 3);
    add_background_object(create_tbsolidblack_2710(4992, 2472), 3);
    add_background_object(create_tbsolidblack_2710(4992, 2600), 3);
    add_background_object(create_tbsolidblack_2710(4992, 2728), 3);
    add_background_object(create_tbbluewall12_2814(4928, 2600), 3);
    add_background_object(create_tbbluewall8_2807(4928, 2664), 3);
    add_background_object(create_tbbluewall8_2807(4928, 2728), 3);
    add_background_object(create_tbsolidblack_2710(4992, 2856), 3);
    add_background_object(create_tbbluewall7_2810(4928, 2984), 3);
    add_background_object(create_tbbluewall6_2806(4992, 2984), 3);
    add_background_object(create_tbbluewall6_2806(5056, 2984), 3);
    add_background_object(create_tbsolidblack_2710(5120, 2472), 3);
    add_background_object(create_tbsolidblack_2710(5120, 2600), 3);
    add_background_object(create_tbsolidblack_2710(5120, 2728), 3);
    add_background_object(create_tbsolidblack_2710(5120, 2856), 3);
    add_background_object(create_tbbluewall6_2806(5120, 2984), 3);
    add_background_object(create_tbbluewall6_2806(5184, 2984), 3);
    add_background_object(create_tbsolidblack_2710(5248, 2728), 3);
    add_background_object(create_tbsolidblack_2710(5248, 2856), 3);
    add_background_object(create_tbbluewall6_2806(5248, 2984), 3);
    add_background_object(create_tbbluewall6_2806(5312, 2984), 3);
    add_background_object(create_tbsolidblack_2710(5376, 2728), 3);
    add_background_object(create_tbsolidblack_2710(5376, 2856), 3);
    add_background_object(create_tbbluewall6_2806(5376, 2984), 3);
    add_background_object(create_tbbluewall6_2806(5440, 2984), 3);
    add_background_object(create_tbsolidblack_2710(5504, 2728), 3);
    add_background_object(create_tbsolidblack_2710(5504, 2856), 3);
    add_background_object(create_tbbluewall6_2806(5504, 2984), 3);
    add_background_object(create_tbbluewall6_2806(5568, 2984), 3);
    add_background_object(create_tbbluewall5_2809(5632, 2984), 3);
    add_background_object(create_tbbluewall4_2805(5632, 2920), 3);
    add_background_object(create_tbbluetube4_2822(4416, 2664), 3);
    add_background_object(create_tbbluetube4_2822(5376, 3048), 3);
    add_background_object(create_tbbluetube4_2822(4608, 3560), 3);
    add_background_object(create_tbbluewall8_2807(4672, 3560), 3);
    add_background_object(create_tbbluetube4_2822(4480, 3560), 3);
    add_background_object(create_tbbluewall2_2804(4480, 3624), 3);
    add_background_object(create_tbbluewall14_2816(4416, 3560), 3);
    add_background_object(create_tbbluewall14_2816(4544, 3560), 3);
    add_background_object(create_tbbluewall2_2804(5888, 3176), 3);
    add_background_object(create_tbbluewall2_2804(5952, 3176), 3);
    add_background_object(create_tbsolidblack_2710(5888, 3240), 3);
    add_background_object(create_tbsolidblack_2710(5888, 3368), 3);
    add_background_object(create_tbsolidblack_2710(5888, 3496), 3);
    add_background_object(create_tbsolidblack_2710(6144, 3112), 3);
    add_background_object(create_tbsolidblack_2710(6144, 3240), 3);
    add_background_object(create_tbsolidblack_2710(6144, 3368), 3);
    add_background_object(create_tbbluewall13_2815(6144, 3176), 3);
    add_background_object(create_tbbluewall9_2811(6144, 3112), 3);
    add_background_object(create_tbsolidblack_2710(6272, 3112), 3);
    add_background_object(create_tbsolidblack_2710(6272, 3240), 3);
    add_background_object(create_tbsolidblack_2710(6272, 3368), 3);
    add_background_object(create_tbsolidblack_2710(6400, 3112), 3);
    add_background_object(create_tbsolidblack_2710(6400, 3240), 3);
    add_background_object(create_tbsolidblack_2710(6400, 3368), 3);
    add_background_object(create_tbsolidblack_2710(6528, 3112), 3);
    add_background_object(create_tbsolidblack_2710(6528, 3240), 3);
    add_background_object(create_tbsolidblack_2710(6528, 3368), 3);
    add_background_object(create_tbsolidblack_2710(6656, 3112), 3);
    add_background_object(create_tbsolidblack_2710(6656, 3240), 3);
    add_background_object(create_tbsolidblack_2710(6656, 3368), 3);
    add_background_object(create_tbbluewall2_2804(6208, 3112), 3);
    add_background_object(create_tbbluewall2_2804(6272, 3112), 3);
    add_background_object(create_tbbluewall2_2804(6336, 3112), 3);
    add_background_object(create_tbbluewall2_2804(6400, 3112), 3);
    add_background_object(create_tbbluewall2_2804(6464, 3112), 3);
    add_background_object(create_tbbluewall2_2804(6528, 3112), 3);
    add_background_object(create_tbbluewall2_2804(6592, 3112), 3);
    add_background_object(create_tbbluewall2_2804(6656, 3112), 3);
    add_background_object(create_tbbluewall13_2815(6720, 3112), 3);
    add_background_object(create_tbsolidblack_2710(6784, 3112), 3);
    add_background_object(create_tbsolidblack_2710(6784, 3240), 3);
    add_background_object(create_tbsolidblack_2710(6784, 3368), 3);
    add_background_object(create_tbbluewall9_2811(6720, 3048), 3);
    add_background_object(create_tbbluewall2_2804(6784, 3048), 3);
    add_background_object(create_tbbluewall2_2804(6848, 3048), 3);
    add_background_object(create_tbsolidblack_2710(6912, 3112), 3);
    add_background_object(create_tbsolidblack_2710(6912, 3240), 3);
    add_background_object(create_tbbluewall2_2804(6912, 3048), 3);
    add_background_object(create_tbbluewall2_2804(6976, 3048), 3);
    add_background_object(create_tbsolidblack_2710(7040, 3112), 3);
    add_background_object(create_tbsolidblack_2710(7040, 3240), 3);
    add_background_object(create_tbbluewall2_2804(7040, 3048), 3);
    add_background_object(create_tbbluewall2_2804(7104, 3048), 3);
    add_background_object(create_tbsolidblack_2710(7168, 3112), 3);
    add_background_object(create_tbsolidblack_2710(7168, 3240), 3);
    add_background_object(create_tbbluewall2_2804(7168, 3048), 3);
    add_background_object(create_tbbluewall2_2804(7232, 3048), 3);
    add_background_object(create_tbsolidblack_2710(6912, 2728), 3);
    add_background_object(create_tbbluewall6_2806(6912, 2856), 3);
    add_background_object(create_tbbluewall6_2806(6976, 2856), 3);
    add_background_object(create_tbbluewall7_2810(6848, 2856), 3);
    add_background_object(create_tbbluewall8_2807(6848, 2792), 3);
    add_background_object(create_tbsolidblack_2710(7040, 2728), 3);
    add_background_object(create_tbbluewall6_2806(7040, 2856), 3);
    add_background_object(create_tbbluewall6_2806(7104, 2856), 3);
    add_background_object(create_tbsolidblack_2710(7168, 2728), 3);
    add_background_object(create_tbbluewall6_2806(7168, 2856), 3);
    add_background_object(create_tbbluewall6_2806(7232, 2856), 3);
    add_background_object(create_tbbluewall3_2808(7296, 3048), 3);
    add_background_object(create_tbbluewall10_2812(7296, 3112), 3);
    add_background_object(create_tbbluewall2_2804(7360, 3112), 3);
    add_background_object(create_tbbluewall3_2808(7424, 3112), 3);
    add_background_object(create_tbbluewall10_2812(7424, 3176), 3);
    add_background_object(create_tbbluewall2_2804(7488, 3176), 3);
    add_background_object(create_tbbluewall3_2808(7552, 3176), 3);
    add_background_object(create_tbbluewall10_2812(7552, 3240), 3);
    add_background_object(create_tbbluewall2_2804(7616, 3240), 3);
    add_background_object(create_tbbluewall2_2804(7680, 3240), 3);
    add_background_object(create_tbbluewall2_2804(7744, 3240), 3);
    add_background_object(create_tbbluewall2_2804(7808, 3240), 3);
    add_background_object(create_tbbluewall2_2804(7872, 3240), 3);
    add_background_object(create_tbbluewall2_2804(7936, 3240), 3);
    add_background_object(create_tbbluewall2_2804(8000, 3240), 3);
    add_background_object(create_tbsolidblack_2710(7296, 3176), 3);
    add_background_object(create_tbsolidblack_2710(7296, 3304), 3);
    add_background_object(create_tbsolidblack_2710(7424, 3240), 3);
    add_background_object(create_tbsolidblack_2710(7424, 3368), 3);
    add_background_object(create_tbsolidblack_2710(7552, 3304), 3);
    add_background_object(create_tbsolidblack_2710(7552, 3432), 3);
    add_background_object(create_tbsolidblack_2710(7680, 3304), 3);
    add_background_object(create_tbsolidblack_2710(7680, 3432), 3);
    add_background_object(create_tbsolidblack_2710(7808, 3304), 3);
    add_background_object(create_tbsolidblack_2710(7808, 3432), 3);
    add_background_object(create_tbsolidblack_2710(7936, 3304), 3);
    add_background_object(create_tbsolidblack_2710(7936, 3432), 3);
    add_background_object(create_tbsolidblack_2710(7296, 2728), 3);
    add_background_object(create_tbbluewall6_2806(7296, 2856), 3);
    add_background_object(create_tbbluewall6_2806(7360, 2856), 3);
    add_background_object(create_tbsolidblack_2710(7424, 2728), 3);
    add_background_object(create_tbbluewall6_2806(7424, 2856), 3);
    add_background_object(create_tbbluewall12_2814(7488, 2856), 3);
    add_background_object(create_tbbluewall7_2810(7488, 2920), 3);
    add_background_object(create_tbbluewall6_2806(7552, 2920), 3);
    add_background_object(create_tbbluewall7_2810(7680, 2984), 3);
    add_background_object(create_tbsolidblack_2710(7552, 2792), 3);
    add_background_object(create_tbsolidblack_2710(7552, 2664), 3);
    add_background_object(create_tbbluewall6_2806(7616, 2920), 3);
    add_background_object(create_tbbluewall6_2806(7744, 2984), 3);
    add_background_object(create_tbsolidblack_2710(7680, 2856), 3);
    add_background_object(create_tbsolidblack_2710(7680, 2728), 3);
    add_background_object(create_tbbluewall6_2806(7808, 2984), 3);
    add_background_object(create_tbsolidblack_2710(7808, 2856), 3);
    add_background_object(create_tbsolidblack_2710(7808, 2728), 3);
    add_background_object(create_tbsolidblack_2710(7936, 2920), 3);
    add_background_object(create_tbsolidblack_2710(7936, 2792), 3);
    add_background_object(create_tbwallshadow_2620(6976, 2952), 3);
    add_background_object(create_tbwall8_2632(7936, 3080), 3);
    add_background_object(create_tbbluewall12_2814(7872, 2984), 3);
    add_background_object(create_tbbluewall7_2810(7872, 3048), 3);
    add_background_object(create_tbbluewall6_2806(7936, 3048), 3);
    add_background_object(create_tbsolidblack_2710(6912, 3368), 3);
    add_background_object(create_tbsolidblack_2710(7040, 3368), 3);
    add_background_object(create_tbsolidblack_2710(7168, 3368), 3);
    add_background_object(create_tbbluewall7_2810(4928, 2792), 3);
    add_background_object(create_tbbluewall9_2811(4928, 2920), 3);
    add_background_object(create_tbbluewall13_2815(4992, 2920), 3);
    add_background_object(create_tbbluewall8_2807(4992, 2856), 3);
    add_background_object(create_tbbluewall12_2814(4992, 2792), 3);
    add_background_object(create_tbsolidblack_2710(7296, 3432), 3);
    add_background_object(create_tbsolidblack_2710(5632, 2728), 3);
    add_background_object(create_tbsolidblack_2710(5504, 2600), 3);
    add_background_object(create_tbsolidblack_2710(5632, 2600), 3);
    add_background_object(create_tbsolidblack_2710(5760, 2728), 3);
    add_background_object(create_tbsolidblack_2710(5760, 2600), 3);
    add_background_object(create_tbbluewall11_2813(5632, 2856), 3);
    add_background_object(create_tbbluewall6_2806(5696, 2856), 3);
    add_background_object(create_tbbluewall6_2806(5760, 2856), 3);
    add_background_object(create_tbbluewall6_2806(5824, 2856), 3);
    add_background_object(create_tbsolidblack_2710(5888, 2728), 3);
    add_background_object(create_tbsolidblack_2710(5888, 2600), 3);
    add_background_object(create_tbbluewall6_2806(5888, 2856), 3);
    add_background_object(create_tbbluewall6_2806(5952, 2856), 3);
    add_background_object(create_tbsolidblack_2710(5888, 2472), 3);
    add_background_object(create_tbsolidblack_2710(6016, 2600), 3);
    add_background_object(create_tbsolidblack_2710(6016, 2472), 3);
    add_background_object(create_tbbluewall6_2806(6080, 2728), 3);
    add_background_object(create_tbbluewall5_2809(6016, 2856), 3);
    add_background_object(create_tbbluewall4_2805(6016, 2792), 3);
    add_background_object(create_tbbluewall11_2813(6016, 2728), 3);
    add_background_object(create_tbsolidblack_2710(6144, 2600), 3);
    add_background_object(create_tbsolidblack_2710(6144, 2472), 3);
    add_background_object(create_tbbluewall6_2806(6144, 2728), 3);
    add_background_object(create_tbbluewall6_2806(6208, 2728), 3);
    add_background_object(create_tbsolidblack_2710(6272, 2600), 3);
    add_background_object(create_tbsolidblack_2710(6272, 2472), 3);
    add_background_object(create_tbbluewall6_2806(6272, 2728), 3);
    add_background_object(create_tbbluewall6_2806(6336, 2728), 3);
    add_background_object(create_tbsolidblack_2710(6400, 2600), 3);
    add_background_object(create_tbsolidblack_2710(6400, 2472), 3);
    add_background_object(create_tbbluewall6_2806(6400, 2728), 3);
    add_background_object(create_tbbluewall6_2806(6464, 2728), 3);
    add_background_object(create_tbsolidblack_2710(6528, 2600), 3);
    add_background_object(create_tbsolidblack_2710(6528, 2472), 3);
    add_background_object(create_tbbluewall6_2806(6528, 2728), 3);
    add_background_object(create_tbbluewall6_2806(6592, 2728), 3);
    add_background_object(create_tbsolidblack_2710(6656, 2600), 3);
    add_background_object(create_tbsolidblack_2710(6656, 2472), 3);
    add_background_object(create_tbbluewall6_2806(6656, 2728), 3);
    add_background_object(create_tbbluewall6_2806(6720, 2728), 3);
    add_background_object(create_tbsolidblack_2710(6784, 2600), 3);
    add_background_object(create_tbsolidblack_2710(6784, 2472), 3);
    add_background_object(create_tbbluewall6_2806(6784, 2728), 3);
    add_background_object(create_tbbluewall12_2814(6848, 2728), 3);
    add_background_object(create_tbsolidblack_2710(6912, 2600), 3);
    add_background_object(create_tbsolidblack_2710(6912, 2472), 3);
    add_background_object(create_tbsolidblack_2710(7040, 2600), 3);
    add_background_object(create_tbsolidblack_2710(7040, 2472), 3);
    add_background_object(create_tblongrailing2_2711(3136, 1640), 3);
    add_background_object(create_tblongrailing3_2712(3272, 1640), 3);
    add_background_object(create_tblongrailing_2729(3144, 1688), 3);
    add_background_object(create_tblongrailing_2729(3208, 1688), 3);
    add_background_object(create_tbbluewall14_2816(4864, 2984), 3);
    add_background_object(create_tbbluetube3_2819(1984, 2280), 3);
    add_background_object(create_tbbluewall7_2810(2048, 1832), 3);
    add_background_object(create_tbbluewall8_2807(2048, 1768), 3);
    add_background_object(create_tbbluewall8_2807(2048, 1704), 3);
    add_background_object(create_tbbluewall8_2807(2048, 1640), 3);
    add_background_object(create_tbbluewall8_2807(2048, 1576), 3);
    add_background_object(create_tbbluewall8_2807(2048, 1512), 3);
    add_background_object(create_tbbluewall8_2807(2048, 1448), 3);
    add_background_object(create_tbbluewall9_2811(2048, 1384), 3);
    add_background_object(create_tbbluewall3_2808(1920, 1384), 3);
    add_background_object(create_tbbluewall4_2805(1920, 1640), 3);
    add_background_object(create_tbbluewall4_2805(1920, 1576), 3);
    add_background_object(create_tbbluewall4_2805(1920, 1512), 3);
    add_background_object(create_tbbluewall4_2805(1920, 1448), 3);
    add_background_object(create_tbbluewall4_2805(1920, 1768), 3);
    add_background_object(create_tbbluewall4_2805(1920, 1704), 3);
    add_background_object(create_tbbluewall4_2805(1920, 1832), 3);
    add_background_object(create_tbsolidblack_2710(1664, 1320), 3);
    add_background_object(create_tbsolidblack_2710(1664, 1192), 3);
    add_background_object(create_tbsolidblack_2710(1664, 1064), 3);
    add_background_object(create_tbsolidblack_2710(2240, 872), 3);
    add_background_object(create_tbsolidblack_2710(2112, 872), 3);
    add_background_object(create_tbsolidblack_2710(1984, 936), 3);
    add_background_object(create_tbsolidblack_2710(1856, 936), 3);
    add_background_object(create_tbladder_2658(1984, 1384), 3);
    add_background_object(create_tbladder_2658(1984, 1416), 3);
    add_background_object(create_tbsolidblack_2710(1728, 936), 3);
    add_background_object(create_tbbluewall6_2806(2048, 1128), 3);
    add_background_object(create_tbbluewall5_2809(1984, 1192), 3);
    add_background_object(create_tbbluewall11_2813(1984, 1128), 3);
    add_background_object(create_tbbluewall6_2806(1856, 2152), 3);
    add_background_object(create_tbbluewall5_2809(1920, 2152), 3);
    add_background_object(create_tbbluewall11_2813(1792, 2152), 3);
    add_background_object(create_tbbluewall3_2808(1920, 2280), 3);
    add_background_object(create_tbbluewall10_2812(1792, 2280), 3);
    add_background_object(create_tbbluewall2_2804(1856, 2280), 3);
    add_background_object(create_tbsolidblack_2710(3456, 3624), 3);
    add_background_object(create_tbbluewall4_2805(5120, 3368), 3);
    add_background_object(create_tbbluewall8_2807(5248, 3368), 3);
    add_background_object(create_tbbluetube4_2822(4560, 2664), 3);
    add_background_object(create_tbbluetube4_2822(4768, 2664), 3);
    add_background_object(create_tbbluetube4_2822(5184, 3400), 3);
    add_background_object(create_tbbluewall8_2807(4864, 3304), 3);
    add_background_object(create_tbbluewall3_2808(3840, 3496), 3);
    add_background_object(create_tbbluewall10_2812(3712, 3496), 3);
    add_background_object(create_tbbluewall2_2804(3776, 3496), 3);
    add_background_object(create_tbbluewall2_2804(5184, 3432), 3);
    add_background_object(create_tbbluewall12_2814(7680, 2920), 3);
    add_background_object(create_tbsolidblack_2710(1792, 2024), 3);
    add_background_object(create_tbsolidblack_2710(3392, 1256), 3);
    add_background_object(create_tbsolidblack_2710(3392, 1128), 3);
    add_background_object(create_tbsolidblack_2710(3392, 1000), 3);
    add_background_object(create_tbsolidblack_2710(3264, 872), 3);
    add_background_object(create_tbsolidblack_2710(3136, 872), 3);
    add_background_object(create_tbsolidblack_2710(3008, 872), 3);
    add_background_object(create_tbsolidblack_2710(2880, 872), 3);
    add_background_object(create_tbsolidblack_2710(2752, 872), 3);
    add_background_object(create_tbsolidblack_2710(2624, 872), 3);
    add_background_object(create_tbsolidblack_2710(3392, 872), 3);
    add_background_object(create_tbsolidblack_2710(2496, 808), 3);
    add_background_object(create_tbsolidblack_2710(2368, 808), 3);
    add_object(create_objectjumppad_549(7616, 3208), 3);
    add_object(create_objectjumppad_549(7328, 3048), 3);
    add_object(create_objectjumppad_549(5792, 2920), 3);
    add_object(create_objectjumppad_549(5824, 3208), 3);
    add_object(create_objectjumppad_549(4864, 3272), 3);
    add_object(create_objectjumppad_549(4160, 3240), 3);
    add_object(create_objectjumppad_549(3744, 3368), 3);
    add_object(create_objectjumppad_549(3424, 3304), 3);
    add_object(create_objectjumppad_549(3520, 3080), 3);
    add_object(create_objectjumppad_549(3136, 3080), 3);
    add_object(create_objectjumppad_549(4896, 2664), 3);
    add_object(create_objectjumppad_549(4520, 2664), 3);
    add_object(create_objectjumppad_549(4192, 2792), 3);
    add_object(create_playerstartingpoint_375(157, 2581), 3);
    add_object(create_lockeddoorbarrier_2689(2776, 2568), 3);
    add_object(create_gimmickclothesline_1985(2848, 1544), 3);
    add_object(create_gimmickhanginglongsensor2_1756(2768, 1552), 3);
    add_object(create_gimmickhanginglongsensor2_1756(2976, 1552), 3);
    add_object(create_gimmickclothesline_1985(2920, 1544), 3);
    add_object(create_gimmickclothesline_1985(2968, 1544), 3);
    add_object(create_enemypushup_2678(-380, 2567), 3);
    add_object(create_enemypushuphitbox_2675(-379, 2497), 3);
    add_object(create_enemyseeker_2670(-377, 2624), 3);
    add_object(create_switchbuttonright_2736(7096, 544), 3);
    add_object(create_objectexplosiveblock_2730(7144, 512), 3);
    add_object(create_objectexplosiveblock_2730(7144, 448), 3);
    add_object(create_objectexplosiveblock_2730(7144, 384), 3);
    add_object(create_objectexplosiveblock_2730(2432, 1256), 3);
    add_object(create_objectexplosiveblock_2730(2432, 1320), 3);
    add_object(create_switchbuttonleft_2737(2528, 1416), 3);
    add_object(create_enemyelitemask_2527(6420, 3112), 3);
    add_object(create_enemyelite_2526(6423, 3111), 3);
    add_object(create_cameratriggerboss_441(4728, -272), 3);
    add_object(create_hazardfloortrap_2770(6784, 3040), 3);
    add_object(create_gimmickcrankplatformtop1_2823(1000, 2456), 3);
    add_object(create_gimmickcrankplatformtop2_2824(496, 2520), 3);
    add_object(create_gimmickcrankplatformtop2_2824(1328, 2264), 3);
    add_object(create_tbpipeloop1_2825(1472, 2600), 3);
    add_object(create_tbpipeloop2_2826(1472, 2728), 3);
    add_object(create_tbpipeloop5_2827(1472, 2472), 3);
    add_object(create_tbpipeloop7_2828(1408, 2344), 3);
    add_object(create_tbpipeloop3_2829(1664, 3112), 3);
    add_object(create_layerchangeswitch_421(1632, 2704), 3);
    add_object(create_layerchangeswitch_421(1688, 3064), 3);
    add_object(create_tbpipeloop1_2825(1536, 2984), 3);
    add_object(create_tbpipeloop4_2830(1536, 3112), 3);
    add_object(create_redspringup_457(1984, 2840), 3);
    add_object(create_redspringup_457(2016, 2840), 3);
    add_object(create_layerchangeto1_423(1800, 3120), 3);
    add_object(create_layerchangeswitch2_1255(1544, 2904), 3);
    add_object(create_objectcrystal_296(1381, 2330), 3);
    add_object(create_objectcrystal_296(1317, 2330), 3);
    add_object(create_objectcrystal_296(1349, 2330), 3);
    add_object(create_objectcrystal_296(1285, 2330), 3);
    add_object(create_objectcrystal_296(1253, 2330), 3);
    add_object(create_layerchangeswitch_421(1440, 2736), 3);
    add_object(create_layerchangeswitch_421(1440, 2672), 3);
    add_object(create_layerchangeswitch_421(1440, 2608), 3);
    add_object(create_layerchangeswitch_421(1432, 2544), 3);
    add_object(create_layerchangeswitch_421(1416, 2480), 3);
    add_object(create_tbpipeloop5_2827(1472, 2536), 3);
    add_object(create_tbpipeloop5_2827(1472, 2600), 3);
    add_object(create_tbpipeloop5_2827(1472, 2664), 3);
    add_object(create_tbpipeloop6_2831(1472, 2792), 3);
    add_object(create_layerchangeswitch2_1255(1736, 2704), 3);
    add_object(create_layerchangeswitch2_1255(1768, 2704), 3);
    add_object(create_layerchangeswitch2_1255(1800, 2704), 3);
    add_object(create_layerchangeswitch2_1255(1832, 2704), 3);
    add_object(create_objectcrystal_296(1453, 2826), 3);
    add_object(create_objectcrystal_296(1453, 2890), 3);
    add_object(create_objectcrystal_296(1453, 2954), 3);
    add_object(create_objectcrystal_296(1453, 3018), 3);
    add_object(create_objectcrystal_296(1453, 2762), 3);
    add_object(create_yellowspringupright_450(1088, 2536), 3);
    add_object(create_objectcrystal_296(2101, 2570), 3);
    add_object(create_objectcrystal_296(2253, 2410), 3);
    add_object(create_objectcrystal_296(2253, 2722), 3);
    add_object(create_objectcrystal_296(2141, 2450), 3);
    add_object(create_objectcrystal_296(2373, 2450), 3);
    add_object(create_objectcrystal_296(2141, 2682), 3);
    add_object(create_objectcrystal_296(2373, 2682), 3);
    add_object(create_objectcrystal_296(2413, 2570), 3);
    add_object(create_objectcrystal_296(2189, 2714), 3);
    add_object(create_objectcrystal_296(2317, 2714), 3);
    add_object(create_objectcrystal_296(2189, 2418), 3);
    add_object(create_objectcrystal_296(2317, 2418), 3);
    add_object(create_objectcrystal_296(2109, 2506), 3);
    add_object(create_objectcrystal_296(2109, 2634), 3);
    add_object(create_objectcrystal_296(2405, 2506), 3);
    add_object(create_objectcrystal_296(2405, 2626), 3);
    add_object(create_yellowspringupright_450(1088, 2568), 3);
    add_object(create_layerchangeswitch_421(1392, 2424), 3);
    add_object(create_objectpetal_319(1553, 2953), 3);
    add_object(create_objectpetal_319(1553, 3017), 3);
    add_object(create_objectpetal_319(1553, 3081), 3);
    add_object(create_monitorfireshield_345(1648, 2184), 3);
    add_object(create_laddertop_374(2668, 2431), 3);
    add_object(create_objectcrystal_296(717, 2698), 3);
    add_object(create_objectcrystal_296(757, 2698), 3);
    add_object(create_objectcrystal_296(797, 2698), 3);
    add_object(create_objectcrystal_296(837, 2698), 3);
    add_object(create_objectcrystal_296(877, 2698), 3);
    add_object(create_sbbackeye2_2257(2192, 2504), 3);
    add_object(create_objectpetal_319(273, 2257), 3);
    add_object(create_objectpetal_319(305, 2257), 3);
    add_object(create_objectpetal_319(273, 2225), 3);
    add_object(create_objectpetal_319(305, 2225), 3);
    add_object(create_enemysaucerleg4_2832(976, 2704), 3);
    add_object(create_enemysaucerleg1_2833(944, 2704), 3);
    add_object(create_enemysaucer_2834(944, 2704), 3);
    add_object(create_enemysaucerleg2_2835(912, 2704), 3);
    add_object(create_enemysaucerleg3_2836(944, 2704), 3);
    add_object(create_objectcrystal_296(989, 2698), 3);
    add_object(create_objectcrystal_296(1069, 2698), 3);
    add_object(create_objectcrystal_296(1029, 2698), 3);
    add_object(create_objectcrystal_296(1109, 2698), 3);
    add_object(create_enemysaucerleg4_2832(1240, 2320), 3);
    add_object(create_enemysaucerleg1_2833(1208, 2320), 3);
    add_object(create_enemysaucer_2834(1208, 2320), 3);
    add_object(create_enemysaucerleg2_2835(1176, 2320), 3);
    add_object(create_enemysaucerleg3_2836(1208, 2320), 3);
    add_object(create_enemysaucerleg4_2832(2520, 2832), 3);
    add_object(create_enemysaucerleg1_2833(2488, 2832), 3);
    add_object(create_enemysaucer_2834(2488, 2832), 3);
    add_object(create_enemysaucerleg2_2835(2456, 2832), 3);
    add_object(create_enemysaucerleg3_2836(2488, 2832), 3);
    add_object(create_enemysaucerlimiter_2837(704, 2704), 3);
    add_object(create_enemysaucerlimiter_2837(1152, 2320), 3);
    add_object(create_enemysaucerlimiter_2837(2240, 2832), 3);
    add_object(create_enemysaucerlimiter_2837(1152, 2704), 3);
    add_object(create_enemysaucerlimiter_2837(1344, 2320), 3);
    add_object(create_enemysaucerlimiter_2837(2560, 2832), 3);
    add_object(create_layerchangeto0_422(1384, 2296), 3);
    add_object(create_layerchangeto0_422(1408, 2256), 3);
    add_object(create_layerchangeto0_422(1440, 2232), 3);
    add_object(create_layerchangeto0_422(1472, 2216), 3);
    add_object(create_layerchangeto0_422(1504, 2216), 3);
    add_object(create_layerchangeto0_422(1536, 2216), 3);
    add_object(create_layerchangeto0_422(1568, 2216), 3);
    add_object(create_gimmickbubblewavespawner_2838(2768, 807), 3);
    add_object(create_gimmickbubblewavespawner2_2839(2768, 872), 3);
    add_object(create_gimmickconveyorbeltright_2840(2336, 2856), 3);
    add_object(create_gimmickconveyorbeltright2_2841(2304, 2856), 3);
    add_object(create_gimmickconveyorbeltright3_2842(2464, 2856), 3);
    add_object(create_enemytankbot_2843(2999, 2305), 3);
    add_object(create_enemylimiter_367(3093, 2322), 3);
    add_object(create_enemylimiter_367(2821, 2322), 3);
    add_object(create_enemytankbot_2843(3183, 2241), 3);
    add_object(create_enemylimiter_367(3349, 2258), 3);
    add_object(create_enemylimiter_367(3077, 2258), 3);
    add_object(create_yellowspringup_451(3328, 2200), 3);
    add_object(create_gimmickconveyorbeltright2_2841(3072, 1960), 3);
    add_object(create_gimmickconveyorbeltright3_2842(3232, 1960), 3);
    add_object(create_gimmickconveyorbeltright_2840(3104, 1960), 3);
    add_object(create_enemytankbot_2843(3015, 1921), 3);
    add_object(create_enemylimiter_367(3093, 1938), 3);
    add_object(create_enemylimiter_367(2693, 1938), 3);
    add_object(create_enemytankbot_2843(2727, 1921), 3);
    add_object(create_objectpetal_319(3225, 1937), 3);
    add_object(create_objectpetal_319(3169, 1937), 3);
    add_object(create_objectpetal_319(3113, 1937), 3);
    add_object(create_objectcodec_371(2274, 1805), 3);
    add_object(create_objectpetal_319(2273, 1769), 3);
    add_object(create_objectpetal_319(2257, 1745), 3);
    add_object(create_objectpetal_319(2273, 1721), 3);
    add_object(create_objectpetal_319(2257, 1697), 3);
    add_object(create_objectpetal_319(2273, 1673), 3);
    add_object(create_objectpetal_319(2289, 1745), 3);
    add_object(create_objectpetal_319(2289, 1697), 3);
    add_object(create_objectcrystal_296(2005, 1922), 3);
    add_object(create_objectcrystal_296(2005, 1986), 3);
    add_object(create_objectcrystal_296(2005, 2050), 3);
    add_object(create_objectcrystal_296(2005, 2114), 3);
    add_object(create_objectcrystal_296(2005, 2178), 3);
    add_object(create_gimmickcrankplatformtop2_2824(2640, 1800), 3);
    add_object(create_gimmickconveyorbeltright3_2842(2560, 1864), 3);
    add_object(create_gimmickconveyorbeltright_2840(2432, 1864), 3);
    add_object(create_gimmickconveyorbeltright2_2841(2752, 2376), 3);
    add_object(create_gimmickconveyorbeltright3_2842(2784, 2376), 3);
    add_object(create_gimmickclothesline_1985(2848, 1352), 3);
    add_object(create_gimmickhanginglongsensor2_1756(2768, 1360), 3);
    add_object(create_gimmickhanginglongsensor2_1756(2976, 1360), 3);
    add_object(create_gimmickclothesline_1985(2920, 1352), 3);
    add_object(create_gimmickclothesline_1985(2968, 1352), 3);
    add_object(create_objectcrystal_296(2821, 1578), 3);
    add_object(create_objectcrystal_296(2853, 1578), 3);
    add_object(create_objectcrystal_296(2885, 1578), 3);
    add_object(create_objectcrystal_296(2917, 1578), 3);
    add_object(create_objectcrystal_296(2949, 1578), 3);
    add_object(create_gimmickconveyorbeltright2_2841(3072, 1608), 3);
    add_object(create_gimmickconveyorbeltright3_2842(3104, 1608), 3);
    add_object(create_yellowspringupleft_449(3168, 1544), 3);
    add_object(create_objectexplosiveblock_2730(2368, 1256), 3);
    add_object(create_objectexplosiveblock_2730(2368, 1320), 3);
    add_object(create_objectexplosiveblock_2730(2304, 1256), 3);
    add_object(create_objectexplosiveblock_2730(2304, 1320), 3);
    add_object(create_objectkeycard_2665(-280, 1872), 3);
    add_object(create_tbpipeloop8_2844(3520, 2920), 3);
    add_object(create_tbpipeloop9_2845(3584, 2984), 3);
    add_object(create_layerchangeto0_422(3200, 2608), 3);
    add_object(create_layerchangeswitch_421(3640, 2800), 3);
    add_object(create_layerchangeswitch2_1255(3640, 2672), 3);
    add_object(create_layerchangeswitch2_1255(3640, 2608), 3);
    add_object(create_layerchangeswitch2_1255(3640, 2544), 3);
    add_object(create_tbpipeloop2_2826(3392, 2792), 3);
    add_object(create_tbpipeloop9_2845(3456, 2984), 3);
    add_object(create_layerchangeto0_422(3200, 2544), 3);
    add_object(create_tbpipeloop9_2845(3392, 2984), 3);
    add_object(create_tbpipeloop8_2844(3520, 3048), 3);
    add_object(create_layerchangeswitch2_1255(3672, 3056), 3);
    add_object(create_layerchangeswitch2_1255(3672, 3120), 3);
    add_object(create_monitorcrate_426(3264, 3080), 3);
    add_object(create_monitorcrate_426(3296, 3080), 3);
    add_object(create_monitorcrate_426(3200, 3080), 3);
    add_object(create_monitorcrate_426(3232, 3080), 3);
    add_object(create_layerchangeswitch_421(3504, 3136), 3);
    add_object(create_enemytankbot_2843(4111, 2753), 3);
    add_object(create_enemylimiter_367(4245, 2770), 3);
    add_object(create_enemylimiter_367(3909, 2770), 3);
    add_object(create_enemypushup_2678(4156, 3111), 3);
    add_object(create_enemypushuphitbox_2675(4157, 3041), 3);
    add_object(create_gimmickconveyorbeltleft_2846(4704, 3336), 3);
    add_object(create_gimmickconveyorbeltleft2_2847(4672, 3336), 3);
    add_object(create_gimmickconveyorbeltleft3_2848(4832, 3336), 3);
    add_object(create_gimmickconveyorbeltleft_2846(5280, 3272), 3);
    add_object(create_gimmickconveyorbeltleft2_2847(5248, 3272), 3);
    add_object(create_gimmickconveyorbeltleft3_2848(5408, 3272), 3);
    add_object(create_hazardspikesup_2691(5184, 3368), 3);
    add_object(create_hazardspikesup_2691(5216, 3368), 3);
    add_object(create_gimmickconveyorbeltleft_2846(5856, 3144), 3);
    add_object(create_gimmickconveyorbeltleft2_2847(5824, 3144), 3);
    add_object(create_gimmickconveyorbeltleft3_2848(6112, 3144), 3);
    add_object(create_enemytankbot_2843(5607, 3201), 3);
    add_object(create_enemylimiter_367(5781, 3218), 3);
    add_object(create_enemylimiter_367(5445, 3218), 3);
    add_object(create_hazardspikesup_2691(5760, 3272), 3);
    add_object(create_hazardspikesup_2691(5792, 3272), 3);
    add_object(create_enemyseeker_2670(5663, 3120), 3);
    add_object(create_enemytankbot_2843(5719, 3201), 3);
    add_object(create_enemyseeker_2670(2175, 2192), 3);
    add_object(create_gimmickconveyorbeltright2_2841(4224, 2824), 3);
    add_object(create_gimmickconveyorbeltright_2840(4256, 2824), 3);
    add_object(create_gimmickconveyorbeltright3_2842(4384, 2824), 3);
    add_object(create_gimmickconveyorbeltleft2_2847(4576, 2984), 3);
    add_object(create_gimmickconveyorbeltright2_2841(4288, 3208), 3);
    add_object(create_gimmickconveyorbeltright_2840(4320, 3208), 3);
    add_object(create_gimmickconveyorbeltright3_2842(4448, 3208), 3);
    add_object(create_monitorrings_424(4144, 3336), 3);
    add_object(create_objectpetal_319(5377, 3249), 3);
    add_object(create_objectpetal_319(5313, 3249), 3);
    add_object(create_enemysaucerleg4_2832(5056, 3216), 3);
    add_object(create_enemysaucerleg1_2833(5024, 3216), 3);
    add_object(create_enemysaucer_2834(5024, 3216), 3);
    add_object(create_enemysaucerleg2_2835(4992, 3216), 3);
    add_object(create_enemysaucerleg3_2836(5024, 3216), 3);
    add_object(create_enemysaucerlimiter_2837(4928, 3216), 3);
    add_object(create_enemysaucerlimiter_2837(5120, 3216), 3);
    add_object(create_enemylimiter_367(4173, 3082), 3);
    add_object(create_gimmickconveyorbeltleft_2846(4608, 2984), 3);
    add_object(create_gimmickconveyorbeltleft3_2848(4736, 2984), 3);
    add_object(create_gimmickconveyorbeltleft2_2847(4416, 3016), 3);
    add_object(create_gimmickconveyorbeltleft_2846(4448, 3016), 3);
    add_object(create_gimmickconveyorbeltleft3_2848(4576, 3016), 3);
    add_object(create_gimmickconveyorbeltleft_2846(5984, 3144), 3);
    add_object(create_enemytankbot_2843(6239, 3073), 3);
    add_object(create_enemylimiter_367(6741, 3090), 3);
    add_object(create_enemylimiter_367(6149, 3090), 3);
    add_object(create_enemytankbot_2843(6663, 3073), 3);
    add_object(create_objectcrystal_296(4453, 3186), 3);
    add_object(create_objectcrystal_296(4421, 3186), 3);
    add_object(create_objectcrystal_296(4389, 3186), 3);
    add_object(create_enemyseeker_2670(4159, 3688), 3);
    add_object(create_objectcrystal_296(4269, 3346), 3);
    add_object(create_objectcrystal_296(4045, 3346), 3);
    add_object(create_objectcrystal_296(4045, 3306), 3);
    add_object(create_objectcrystal_296(4269, 3306), 3);
    add_object(create_objectcrystal_296(4269, 3266), 3);
    add_object(create_objectcrystal_296(4045, 3266), 3);
    add_object(create_objectcrystal_296(4061, 3730), 3);
    add_object(create_objectcrystal_296(4125, 3730), 3);
    add_object(create_objectcrystal_296(4189, 3730), 3);
    add_object(create_objectcrystal_296(4253, 3730), 3);
    add_object(create_objectcrystal_296(4157, 3730), 3);
    add_object(create_objectcrystal_296(4093, 3730), 3);
    add_object(create_objectcrystal_296(4221, 3730), 3);
    add_object(create_enemyelitemask_2527(7420, 3112), 3);
    add_object(create_enemyelite_2526(7423, 3111), 3);
    add_object(create_enemylimiter_367(7509, 3066), 3);
    add_object(create_hazardfloortrap_2770(7808, 3232), 3);
    add_object(create_hazardfloortrap_2770(7872, 3232), 3);
    add_object(create_hazardfloortrap_2770(3456, 3296), 3);
    add_object(create_hazardfloortrap_2770(576, 2656), 3);
    add_object(create_hazardfloortrap_2770(2368, 2144), 3);
    add_object(create_hazardfloortrap_2770(2432, 2144), 3);
    add_object(create_monitorfireshield_345(4032, 2952), 3);
    add_object(create_monitormetalshield_346(4960, 2888), 3);
    add_object(create_enemyseeker_2670(7327, 2968), 3);
    add_object(create_objectpetal_319(5897, 3121), 3);
    add_object(create_objectpetal_319(5937, 3121), 3);
    add_object(create_objectpetal_319(5977, 3121), 3);
    add_object(create_objectpetal_319(6017, 3121), 3);
    add_object(create_enemytankbot_2843(7151, 3009), 3);
    add_object(create_enemylimiter_367(6997, 3018), 3);
    add_object(create_enemylimiter_367(7381, 3018), 3);
    add_object(create_gimmickhanginglongsensor2_1756(3128, 1704), 3);
    add_object(create_gimmickhanginglongsensor2_1756(3272, 1704), 3);
    add_object(create_gimmickclothesline_1985(3208, 1696), 3);
    add_object(create_gimmickclothesline_1985(3264, 1696), 3);
    add_object(create_objectcrystal_296(3173, 1730), 3);
    add_object(create_objectcrystal_296(3197, 1730), 3);
    add_object(create_objectcrystal_296(3221, 1730), 3);
    add_object(create_objectcrystal_296(3245, 1730), 3);
    add_object(create_monitorcrate_426(3520, 3336), 3);
    add_object(create_monitorcrate_426(3552, 3336), 3);
    add_object(create_monitorcrate_426(3584, 3336), 3);
    add_object(create_objectcrystal_296(2005, 1730), 3);
    add_object(create_objectcrystal_296(2005, 1794), 3);
    add_object(create_objectcrystal_296(2005, 1858), 3);
    add_object(create_objectcrystal_296(2005, 1538), 3);
    add_object(create_objectcrystal_296(2005, 1602), 3);
    add_object(create_objectcrystal_296(2005, 1666), 3);
    add_object(create_objectcrystal_296(2005, 1474), 3);
    add_object(create_laddertop_374(2004, 1407), 3);
    add_object(create_objectkeycard_2665(1880, 1352), 3);
    add_object(create_hazardfloortrap_2770(1920, 1376), 3);
    add_object(create_hazardfloortrap_2770(1856, 1376), 3);
    add_object(create_hazardfloortrap_2770(2144, 1376), 3);
    add_object(create_monitorearthshield_343(1904, 2248), 3);
    add_object(create_airventplatform_2690(5696, 3040), 3);
    add_object(create_airventplatform_2690(5760, 3040), 3);
    add_object(create_airventplatform_2690(5824, 3040), 3);
    add_object(create_monitorwoodshield_342(5712, 3008), 3);
    add_object(create_waterfallfront_1077(4448, 2776), 3);
    add_object(create_waterfallfront_1077(4448, 2872), 3);
    add_object(create_waterfallfront_1077(4448, 2968), 3);
    add_object(create_waterfallfront_1077(4448, 3064), 3);
    add_object(create_waterfallfront_1077(4448, 3160), 3);
    add_object(create_waterfallfront_1077(4448, 3256), 3);
    add_object(create_waterfallfront_1077(4448, 3352), 3);
    add_object(create_waterfallfront4_1078(4392, 3384), 3);
    add_object(create_waterfallfront_1077(4592, 2776), 3);
    add_object(create_waterfallfront_1077(4592, 2872), 3);
    add_object(create_waterfallfront_1077(4592, 2968), 3);
    add_object(create_waterfallfront_1077(4592, 3064), 3);
    add_object(create_waterfallfront_1077(4592, 3160), 3);
    add_object(create_waterfallfront_1077(4592, 3256), 3);
    add_object(create_waterfallfront_1077(4592, 3352), 3);
    add_object(create_waterfallfront_1077(4800, 2776), 3);
    add_object(create_waterfallfront_1077(4800, 2872), 3);
    add_object(create_waterfallfront_1077(4800, 2968), 3);
    add_object(create_waterfallfront_1077(4800, 3064), 3);
    add_object(create_waterfallfront_1077(4800, 3160), 3);
    add_object(create_waterfallfront_1077(4800, 3256), 3);
    add_object(create_waterfallfront_1077(4800, 3352), 3);
    add_object(create_waterfallfront4_1078(4536, 3384), 3);
    add_object(create_waterfallfront4_1078(4744, 3384), 3);
    add_object(create_objectcodec_371(3170, 3085), 3);
    add_object(create_objectfuel_547(3648, 2716), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_tbinvertedloop1_2803(1472, 2600), 4);
    add_background_object(create_tbinvertedloop3_2801(1664, 3112), 4);
    add_background_object(create_tbinvertedloop4_2802(1472, 3112), 4);
    add_background_object(create_tbbluetube1_2818(1600, 3176), 4);
    add_background_object(create_tbbluetube2_2820(1472, 2728), 4);
    add_background_object(create_tbbluetube2_2820(1472, 2792), 4);
    add_background_object(create_tbbluetube2_2820(1472, 2856), 4);
    add_background_object(create_tbbluetube2_2820(1472, 2920), 4);
    add_background_object(create_tbbluetube2_2820(1472, 2984), 4);
    add_background_object(create_tbbluetube2_2820(1472, 3048), 4);
    add_background_object(create_tbbluewall5_2809(2432, 1832), 4);
    add_background_object(create_tbbluetube2_2820(3520, 2984), 4);
    add_background_object(create_tbbluetube2_2820(3520, 2920), 4);
    add_background_object(create_tbbluetube2_2820(3520, 2856), 4);
    add_background_object(create_tbbluetube2_2820(3520, 3048), 4);
    add_object(create_metaldoorfront_2692(24, 2552), 4);
    add_object(create_lockeddoorfront_2693(2776, 2616), 4);
    add_object(create_lockeddoorseal_2694(2780, 2624), 4);
    add_object(create_metaldoorfront_2692(3032, 2616), 4);
    add_object(create_metaldoorfront_2692(280, 2552), 4);
    add_object(create_metaldoorfront_2692(6936, 3000), 4);
    add_object(create_metaldoorfront_2692(7960, 3192), 4);
    add_background_object(create_tbbluetube2_2820(4352, 888), 5);
    add_background_object(create_tbbluetube2_2820(4352, 824), 5);
    add_background_object(create_tbinvertedloop3_2801(4288, 952), 5);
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
    add_background_object(create_tbinvertedloop3_2801(4288, 1080), 5);
    add_background_object(create_tbbluetube1_2818(4224, 1144), 5);
    add_background_object(create_tbbluetube1_2818(4160, 1144), 5);
    add_background_object(create_tbbluetube4_2822(4352, 1016), 5);
    add_background_object(create_tbbluetube4_2822(4352, 952), 5);
    add_background_object(create_tbinvertedloop1_2803(4352, 1272), 5);
    add_background_object(create_tbinvertedloop2_2817(4288, 824), 5);
    add_background_object(create_tbinvertedloop1_2803(4160, 824), 5);
    add_background_object(create_tbinvertedloop4_2802(4160, 952), 5);
    add_background_object(create_tbbluetube2_2820(4352, 1400), 5);
    add_background_object(create_tbbluetube3_2819(4480, 1272), 5);
    add_background_object(create_tbbluetube3_2819(4544, 1272), 5);
    add_background_object(create_tbinvertedloop2_2817(4992, 952), 5);
    add_background_object(create_tbinvertedloop1_2803(4864, 952), 5);
    add_background_object(create_tbinvertedloop4_2802(5056, 1080), 5);
    add_background_object(create_tbbluetube2_2820(4864, 1144), 5);
    add_background_object(create_tbbluetube2_2820(4864, 1080), 5);
    add_background_object(create_tbbluewall7_2810(4608, 1272), 5);
    add_background_object(create_tbbluewall9_2811(4608, 1208), 5);
    add_background_object(create_tbbluewall3_2808(4864, 1208), 5);
    add_background_object(create_tbbluewall5_2809(4864, 1272), 5);
    add_background_object(create_tbbluewall2_2804(4672, 1208), 5);
    add_background_object(create_tbbluewall2_2804(4736, 1208), 5);
    add_background_object(create_tbbluewall2_2804(4800, 1208), 5);
    add_background_object(create_tbbluewall6_2806(4672, 1272), 5);
    add_background_object(create_tbbluewall6_2806(4736, 1272), 5);
    add_background_object(create_tbbluewall6_2806(4800, 1272), 5);
    add_background_object(create_tbhugetube2_2786(4664, 1016), 5);
    add_background_object(create_tbhugetube1_2791(4608, 1016), 5);
    add_background_object(create_tbbluewall14_2816(4736, 952), 5);
    add_background_object(create_tbbluewall14_2816(4672, 952), 5);
    add_background_object(create_tbbluewall14_2816(4608, 952), 5);
    add_background_object(create_tbbluewall14_2816(4544, 952), 5);
    add_background_object(create_tbbluewall14_2816(4480, 952), 5);
    add_object(create_addtimebonus_397(-288, -72), 5);
    add_object(create_playerskinmillatail_398(-91, 273), 5);
    add_object(create_playerskincarolbike_399(-104, 264), 5);
    add_object(create_playerskinmilla_463(-91, 273), 5);
    add_object(create_playerskincaroltail_461(-112, 273), 5);
    add_object(create_playerskincarol_462(-108, 273), 5);
    add_object(create_playerskinspade_436(-122, 273), 5);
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
    add_object(create_hazardspikesup_2691(-208, 392), 5);
    add_object(create_hazardspikesdown_978(-168, 392), 5);
    add_object(create_hazardspikesleft_977(-128, 392), 5);
    add_object(create_hazardspikesright_979(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_gimmickhangingidlesensor_758(702, -150), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-368, 9), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(4736, -41), 5);
    add_object(create_cameralimitbossleft_438(4536, -176), 5);
    add_object(create_cameralimitbossright_439(4919, -184), 5);
    add_object(create_cameralimitbosstop_440(4736, -336), 5);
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
    add_object(create_objectbike_339(-216, 320), 5);
    add_object(create_playerreflect_464(-72, 224), 5);
    add_object(create_playerdig_465(-56, 234), 5);
    add_object(create_playerskintorquearm_466(-96, 224), 5);
    add_object(create_playerskintorque_467(-68, 273), 5);
    add_object(create_mediumbubble_787(-468, 316), 5);
    add_object(create_functionmusic_231(-152, -88), 5);
    add_object(create_queuemusic_232(-112, -88), 5);
    add_object(create_mapdata_30(-432, 232), 5);
    add_object(create_recorddata_34(-432, 248), 5);
    add_object(create_guiair_777(-16, 96), 6);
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
    add_object(create_guikeycards_2695(38, 231), 6);
    add_object(create_crystal_474(-53, 141), 6);
    add_object(create_guipowercard_475(91, 7), 6);
    add_object(create_guipowercard_475(75, 7), 6);
    add_object(create_guipowercard_475(59, 7), 6);
    add_object(create_guipowercard_475(43, 7), 6);
    add_object(create_guipowercard_475(27, 7), 6);
    add_object(create_guicrystal_126(206, 19), 6);
    add_object(create_guitimer_583(216, 0), 6);
    add_object(create_guikeycardicon_2696(16, 228), 6);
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
    add_object(create_levelcardgameover_481(0, 256), 7);
    add_object(create_guilifebasemeter_130(0, 0), 7);
    add_object(create_levelcardintro1_483(16, -240), 7);
    add_object(create_levelcardintro3_778(0, 248), 7);
    add_object(create_levelcardintro2_779(0, 248), 7);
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
    loop_weaponpause_running = false;
    loop_weaponpause_index = 0;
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
    loop_action_jump_running = false;
    loop_action_jump_index = 0;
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
    loop_cutscene_start_running = false;
    loop_cutscene_start_index = 0;
    loop_process_call_fadeout_music_running = false;
    loop_process_call_fadeout_music_index = 0;
    loop_sound_help_running = false;
    loop_sound_help_index = 0;
    loop_process_call_reset_music_running = false;
    loop_process_call_reset_music_index = 0;
    loop_petal_loss_running = false;
    loop_petal_loss_index = 0;
    loop_p_debris_running = false;
    loop_p_debris_index = 0;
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
    loop_process_call_unqueue_music_running = false;
    loop_process_call_unqueue_music_index = 0;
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
    loop_spawndebris_running = false;
    loop_spawndebris_index = 0;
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
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_47, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_47, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_47, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_47, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_47, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_47, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_47, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_47, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_47, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_47, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_47, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_47, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_47, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_47, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_47, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_47, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_47, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_47, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_47, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_47, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_47, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_47, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_47, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_47, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_47, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_47, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_47, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_47, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_47, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_47, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_47, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_47, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_47, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_47, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_47, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_47, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_47, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_47, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_47, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_47, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_47, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_47, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_47, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_47, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_47, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_1791_44 = loop_count;
    not_always_454_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_1546_47 = loop_count;
    not_always_1032_13 = loop_count;
    not_always_1138_13 = loop_count;
    not_always_44_13 = loop_count;
    not_always_1518_21 = loop_count;
    not_always_1954_20 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1258_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_840_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_830_13 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1572_46 = loop_count;
    not_always_1617_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    once_condition_1939_16 = false;
    not_always_1015_13 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1618_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_1544_47 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_68_13 = loop_count;
    not_always_1139_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1534_13 = loop_count;
    not_always_1533_13 = loop_count;
    once_condition_36_13 = false;
    once_condition_568_13 = false;
    not_always_167_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1942_16 = loop_count;
    not_always_1141_13 = loop_count;
    not_always_1140_13 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1615_16 = loop_count;
    not_always_1628_16 = loop_count;
    not_always_1562_13 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_565_13 = loop_count;
    not_always_1502_13 = loop_count;
    not_always_100_0 = loop_count;
    not_always_1858_47 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_1943_16 = loop_count;
    not_always_1625_16 = loop_count;
    once_condition_60_14 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_1626_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_120_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_96_0 = loop_count;
    not_always_1540_47 = loop_count;
    not_always_1683_13 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_1367_13 = loop_count;
    not_always_1560_13 = loop_count;
    group_sound_events_milla_1 = false;
    not_always_1616_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    not_always_1257_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1216_13 = loop_count;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1518_31 = loop_count;
    not_always_1545_47 = loop_count;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    not_always_45_13 = loop_count;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_1641_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_1622_16 = loop_count;
    not_always_1407_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_1792_44 = loop_count;
    not_always_1559_13 = loop_count;
    once_condition_238_13 = false;
    not_always_1505_13 = loop_count;
    not_always_1807_16 = loop_count;
    once_condition_64_13 = false;
    not_always_1614_16 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_63_0 = loop_count;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_841_13 = loop_count;
    not_always_1548_47 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_1644_13 = loop_count;
    not_always_175_8 = loop_count;
    not_always_633_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1561_13 = loop_count;
    not_always_920_13 = loop_count;
    not_always_1537_13 = loop_count;
    not_always_1623_16 = loop_count;
    not_always_1857_47 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    not_always_1511_23 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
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
    not_always_1547_47 = loop_count;
    once_condition_61_14 = false;
    not_always_1158_13 = loop_count;
    group_mac_controls_1 = false;
    not_always_101_0 = loop_count;
    not_always_1624_16 = loop_count;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_1621_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_58_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_1809_16 = loop_count;
    not_always_234_13 = loop_count;
    not_always_823_13 = loop_count;
    not_always_424_13 = loop_count;
    not_always_64_0 = loop_count;
    not_always_549_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    group_pause_1 = false;
    not_always_41_13 = loop_count;
    not_always_569_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_933_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_597_13 = loop_count;
    not_always_1619_16 = loop_count;
    once_condition_242_14 = false;
    not_always_70_13 = loop_count;
    not_always_1541_47 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    once_condition_548_13 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    once_condition_63_13 = false;
    not_always_1536_13 = loop_count;
    not_always_1531_22 = loop_count;
    not_always_564_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    not_always_507_13 = loop_count;
    not_always_1640_13 = loop_count;
    once_condition_62_0 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1143_13 = loop_count;
    not_always_612_13 = loop_count;
    not_always_453_13 = loop_count;
    once_condition_66_13 = false;
    not_always_1776_46 = loop_count;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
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
    not_always_1806_16 = loop_count;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    not_always_1627_16 = loop_count;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_311_13 = loop_count;
    not_always_1142_13 = loop_count;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_1532_13 = loop_count;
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
    not_always_1808_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    every_834_13 = 0.0f;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    not_always_759_13 = loop_count;
    not_always_178_8 = loop_count;
    not_always_102_0 = loop_count;
}
void Frames::event_func_12199()
{
    // event 2178_48
    {
        if (!(group_pause_1)) goto event_2178_48_end;
        if (!((global_values->get(1)) == (5))) goto event_2178_48_end;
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
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorterminal_2628_instances.clear_selection();
        for (ObjectIterator it(lockeddoorterminal_2628_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemypushup_2678_instances.clear_selection();
        for (ObjectIterator it(enemypushup_2678_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemypushuplaser3_2594_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser3_2594_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemypushuplaser_2592_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser_2592_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        enemypushuplaser2_2593_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser2_2593_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        enemyhomingbullet_2590_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        levelfireplatformflame1_2666_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame1_2666_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelfireplatformflame2_2667_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame2_2667_instances); !it.end(); ++it) {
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
        gimmickwaterturbinebubble_2851_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterturbinebubble_2851_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        metaldoorfront_2692_instances.clear_selection();
        for (ObjectIterator it(metaldoorfront_2692_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        metaldoorback_2626_instances.clear_selection();
        for (ObjectIterator it(metaldoorback_2626_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorseal_2694_instances.clear_selection();
        for (ObjectIterator it(lockeddoorseal_2694_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorback_2627_instances.clear_selection();
        for (ObjectIterator it(lockeddoorback_2627_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorfront_2693_instances.clear_selection();
        for (ObjectIterator it(lockeddoorfront_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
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
        hazardfireup_2241_instances.clear_selection();
        for (ObjectIterator it(hazardfireup_2241_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardfireright_2243_instances.clear_selection();
        for (ObjectIterator it(hazardfireright_2243_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardfireleft_2244_instances.clear_selection();
        for (ObjectIterator it(hazardfireleft_2244_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickwaterlever1_2859_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterlever1_2859_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickwaterlever2_2860_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterlever2_2860_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardlavafallwarning_2731_instances.clear_selection();
        for (ObjectIterator it(hazardlavafallwarning_2731_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectkeycard_2665_instances.clear_selection();
        for (ObjectIterator it(objectkeycard_2665_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemylavasquidlaser_2698_instances.clear_selection();
        for (ObjectIterator it(enemylavasquidlaser_2698_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickfireball_1112_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2178_48_end: ;
}
void Frames::loop_weaponpause_48()
{
    event_func_12199();
    event_func_4717();
}
void Frames::loop_spawndebris_48()
{
    event_func_1318();
    event_func_1319();
    event_func_1320();
    event_func_10656();
    event_func_11446();
    event_func_11663();
    event_func_12072();
    event_func_12073();
}
void Frames::event_func_12200()
{
    // event 2176_48
    {
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_2176_48_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1), ((Active*)get_instance(levellift_2669_instances, default_active_instance))->get_y()-global_values->get(17)*0.4));
    }
    event_2176_48_end: ;
}
void Frames::loop_camera_mode0_48()
{
    event_func_4061();
    event_func_4062();
    event_func_4063();
    event_func_4064();
    event_func_4065();
    event_func_4066();
    event_func_4067();
    event_func_4068();
    event_func_4069();
    event_func_4070();
    event_func_4071();
    event_func_4072();
    event_func_4073();
    event_func_4074();
    event_func_4075();
    event_func_4076();
    event_func_4077();
    event_func_4078();
    event_func_4079();
    event_func_4080();
    event_func_4081();
    event_func_4082();
    event_func_4083();
    event_func_4084();
    event_func_4085();
    event_func_4086();
    event_func_12200();
}
void Frames::loop_wrapper_sound_kick1_48(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_48(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_48(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_48(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_48(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_sound_idle7_48(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_play_music_8_48(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_dig2_48(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_48(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_48(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_48(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_process_call_unlock_music_48(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_48(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_process_call_reset_music_48(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_48(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_48(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_48(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_hurt1_48(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_camera_mode2_48(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_16();
}
void Frames::loop_wrapper_camera_mode1_48(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_16();
}
void Frames::loop_wrapper_camera_mode0_48(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_48();
}
void Frames::loop_wrapper_process_call_play_music_48(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_play_music_2_48(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_48(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_48(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_48(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_48(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_sound_uppercut3_48(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_48(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_48(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_48(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_48(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_48(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_48(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_48(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_48(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_48(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_47();
}
void Frames::loop_wrapper_play_music_6_48(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_47();
}
void Frames::loop_wrapper_sound_go0_48(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_resume_music_48(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_process_call_me_48(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_48(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_47();
}
void Frames::loop_wrapper_process_call_unqueue_music_48(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_sound_cyclone0_48(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_process_call_stop_music_48(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::test_collisions_48()
{
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 1073741824, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_20, enemypellet_881_instances, 2147483648, 1, (EventFunction)&Frames::col_2_30);
    test_collisions(qualifier_8, playerreflect_464_instances, 536870912, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 268435456, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(playerreflect_464_instances, enemylavasquidlaser_2698_instances, 2, 1, (EventFunction)&Frames::col_4_45);
    test_collisions(playercharactersensor_400_instances, gimmickfireball_1112_instances, 1, 1, (EventFunction)&Frames::col_10_24);
    test_collisions(qualifier_8, objectcrystal_296_instances, 134217728, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(playercharactersensor_400_instances, enemyhomingbullet_2590_instances, 2, 1, (EventFunction)&Frames::col_1_44);
    test_collisions(playercharactersensor_400_instances, enemypushuplaser3_2594_instances, 4, 1, (EventFunction)&Frames::col_12_44);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(enemytrooperlaser_2524_instances, enemyelite_2526_instances, 1, 1, (EventFunction)&Frames::col_10_43);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 8, 2, (EventFunction)&Frames::col_11_20);
    test_collisions(playerreflect_464_instances, enemytrooperlaser_2524_instances, 4, 2, (EventFunction)&Frames::col_15_29);
    test_collisions(qualifier_20, playerprojectile_337_instances, 67108864, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(playercharactersensor_400_instances, enemypushuplaser_2592_instances, 16, 1, (EventFunction)&Frames::col_1_44);
    test_collisions(qualifier_7, effectsdebris_336_instances, 33554432, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_7, enemyhomingbullet_2590_instances, 16777216, 2, (EventFunction)&Frames::col_14_44);
    test_collisions(playersensorbottombig_414_instances, hazardfloortrap_2770_instances, 1, 1, (EventFunction)&Frames::col_18_46);
    test_collisions(qualifier_7, playerreflect_464_instances, 8388608, 8, (EventFunction)&Frames::col_3_13);
    test_collisions(enemylimiter_367_instances, enemyelitemask_2527_instances, 1, 1, (EventFunction)&Frames::col_20_43);
    test_collisions(playercharactersensor_400_instances, enemylavasquidlaser_2698_instances, 32, 2, (EventFunction)&Frames::col_15_24);
    test_collisions_save(playerreflect_464_instances, gimmickfireball_1112_instances, 16, 2, (EventFunction)&Frames::col_19_25);
    test_collisions(playerreflect_464_instances, enemyhomingbullet_2590_instances, 32, 4, (EventFunction)&Frames::col_20_44);
    test_collisions(qualifier_8, effectsdebris_336_instances, 4194304, 2, (EventFunction)&Frames::col_0_13);
    test_collisions_save(playerreflect_464_instances, enemypellet_881_instances, 64, 4, (EventFunction)&Frames::col_20_30);
    test_collisions(qualifier_7, enemypellet_881_instances, 2097152, 8, (EventFunction)&Frames::col_8_20);
    test_collisions(qualifier_20, objectcrystal_296_instances, 1048576, 4, (EventFunction)&Frames::col_6_13);
    test_collisions(playerreflect_464_instances, enemypushuplaser_2592_instances, 128, 2, (EventFunction)&Frames::col_2_44);
    test_collisions_save(shieldflamefront_333_instances, gimmickfireball_1112_instances, 1, 4, (EventFunction)&Frames::col_26_24);
    test_collisions(playercharactersensor_400_instances, bubblepatch_824_instances, 64, 1, (EventFunction)&Frames::col_14_17);
    test_collisions(playerreflect_464_instances, enemypushuplaser2_2593_instances, 256, 1, (EventFunction)&Frames::col_17_44);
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
    for (it1 = gimmickfireball_1112_instances.begin(); it1 != gimmickfireball_1112_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background_save()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_30_47();
    }
}
void Frames::event_func_12201()
{
    // event 553_48
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_553_48_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_553_48_end;
        FrameObject * single_instance_553_48_0; single_instance_553_48_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_553_48_0 == NULL)
                    single_instance_553_48_0 = new_obj;
            }
        }
        if (single_instance_553_48_0 == NULL) {
            single_instance_553_48_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_553_48_0->destroy();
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
                loop_spawndebris_48();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_553_48_end: ;
}
void Frames::event_func_12202()
{
    // event 567_48
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_567_48_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_567_48_end;
        if (!((global_values->get(1)) == (5))) goto event_567_48_end;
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
                loop_weaponpause_48();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(231, 32): 'functionmusic_231_instances', (232, 32): 'queuemusic_232_instances', (133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_567_48_end: ;
}
void Frames::event_func_12203()
{
    // event 571_48
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_571_48_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_571_48_end;
        FrameObject * single_instance_571_48_0; single_instance_571_48_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_571_48_0 == NULL)
                    single_instance_571_48_0 = new_obj;
            }
        }
        if (single_instance_571_48_0 == NULL) {
            single_instance_571_48_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_571_48_0->destroy();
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
                loop_spawndebris_48();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_571_48_end: ;
}
void Frames::event_func_12204()
{
    // event 586_48
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_586_48_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_586_48_end;
        if (!((global_values->get(1)) == (5))) goto event_586_48_end;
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
                loop_weaponpause_48();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_586_48_end: ;
}
void Frames::event_func_12205()
{
    // event 711_48
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_711_48_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_711_48_end;
        FrameObject * single_instance_711_48_0; single_instance_711_48_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_711_48_0 == NULL)
                    single_instance_711_48_0 = new_obj;
            }
        }
        if (single_instance_711_48_0 == NULL) {
            single_instance_711_48_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_711_48_0->destroy();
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
                loop_spawndebris_48();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_711_48_end: ;
}
void Frames::event_func_12206()
{
    // event 1530_48
    {
        if (!(group_main_engine_1)) goto event_1530_48_end;
        gimmickwaterlevelmask1_2874_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterlevelmask1_2874_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickwaterlevelmask1_2874_instances.has_selection()) goto event_1530_48_end;
        for (ObjectIterator it(gimmickwaterlevelmask1_2874_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()-2, ((Active*)*it)->alterables->values.get(0)));
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1530_48_end: ;
}
void Frames::event_func_12207()
{
    // event 1531_48
    {
        if (!(group_main_engine_1)) goto event_1531_48_end;
        gimmickwaterlevelmask1_2874_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterlevelmask1_2874_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(gimmickwaterlevelmask1_2874_instances, default_active_instance))->alterables->values.get(0)+8))) { it.deselect(); continue; }
        }
        if (!gimmickwaterlevelmask1_2874_instances.has_selection()) goto event_1531_48_end;
        for (ObjectIterator it(gimmickwaterlevelmask1_2874_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+2, ((Active*)*it)->alterables->values.get(0)+8));
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+2);
        ((Active*)get_instance(playerskinsash_435_instances))->set_y(((Active*)get_instance(playerskinsash_435_instances))->get_y()+2);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_y(((Active*)get_instance(playerskinsashhair_434_instances))->get_y()+2);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
        }
    }
    event_1531_48_end: ;
}
void Frames::event_func_12208()
{
    // event 1532_48
    {
        if (!(group_main_engine_1)) goto event_1532_48_end;
        gimmickwaterlevelmask1_2874_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterlevelmask1_2874_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(gimmickwaterlevelmask1_2874_instances, default_active_instance))->alterables->values.get(0)+8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!gimmickwaterlevelmask1_2874_instances.has_selection()) goto event_1532_48_end;
        for (ObjectIterator it(gimmickwaterlevelmask1_2874_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1532_48_end: ;
}
