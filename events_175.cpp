#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_13853()
{
    // event 1811_60
    {
        if (!(group_main_engine_1)) goto event_1811_60_end;
        brevonmechlaser_2579_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_2579_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechlaser_2579_instances.has_selection()) goto event_1811_60_end;
        for (ObjectIterator it(brevonmechlaser_2579_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_y());
        }
    }
    event_1811_60_end: ;
}
void Frames::event_func_13854()
{
    // event 1812_60
    {
        if (!(group_main_engine_1)) goto event_1812_60_end;
        brevonmechlaser_2579_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_2579_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) != (0))) { it.deselect(); continue; }
        }
        if (!brevonmechlaser_2579_instances.has_selection()) goto event_1812_60_end;
        for (ObjectIterator it(brevonmechlaser_2579_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.add(2, cos_deg(((Active*)*it)->alterables->values.get(4))*((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(3, sin_deg(((Active*)*it)->alterables->values.get(4))*((Active*)*it)->alterables->values.get(1)*-1);
            ((Active*)*it)->set_scale(((Active*)*it)->alterables->values.get(0)*0.01);
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(4), 0);
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+3, 100));
        }
    }
    event_1812_60_end: ;
}
void Frames::event_func_13855()
{
    // event 1813_60
    {
        if (!(group_main_engine_1)) goto event_1813_60_end;
        brevonmechlaser_2579_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_2579_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (1336))) { it.deselect(); continue; }
        }
        if (!brevonmechlaser_2579_instances.has_selection()) goto event_1813_60_end;
        for (ObjectIterator it(brevonmechlaser_2579_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 2);
        }
    }
    event_1813_60_end: ;
}
void Frames::event_func_13856()
{
    // event 1814_60
    {
        if (!(group_main_engine_1)) goto event_1814_60_end;
        brevonmechlaser_2579_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_2579_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (1336))) { it.deselect(); continue; }
        }
        if (!brevonmechlaser_2579_instances.has_selection()) goto event_1814_60_end;
        for (ObjectIterator it(brevonmechlaser_2579_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 2);
        }
    }
    event_1814_60_end: ;
}
void Frames::event_func_13857()
{
    // event 1815_60
    {
        if (!(group_main_engine_1)) goto event_1815_60_end;
        brevonmechlaser_2579_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_2579_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_left()-200))) { it.deselect(); continue; }
        }
        if (!brevonmechlaser_2579_instances.has_selection()) goto event_1815_60_end;
        for (ObjectIterator it(brevonmechlaser_2579_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1815_60_end: ;
}
void Frames::event_func_13858()
{
    // event 1816_60
    {
        if (!(group_main_engine_1)) goto event_1816_60_end;
        brevonmechlaser_2579_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(brevonmechlaser_2579_instances, playercharactersensor_400_instances)) goto event_1816_60_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1816_60_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1816_60_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 20);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(1, cos_deg(((Active*)get_single(brevonmechlaser_2579_instances, default_active_instance))->alterables->values.get(4))*((Active*)get_single(brevonmechlaser_2579_instances, default_active_instance))->alterables->values.get(1));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(6, sin_deg(((Active*)get_single(brevonmechlaser_2579_instances, default_active_instance))->alterables->values.get(4))*((Active*)get_single(brevonmechlaser_2579_instances, default_active_instance))->alterables->values.get(1)*-1);
    }
    event_1816_60_end: ;
}
void Frames::event_func_13859()
{
    // event 1817_60
    {
        if (!(group_main_engine_1)) goto event_1817_60_end;
        brevonmechlaser_2579_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(brevonmechlaser_2579_instances, qualifier_20)) goto event_1817_60_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1817_60_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1817_60_end: ;
}
void Frames::event_func_13860()
{
    // event 1818_60
    {
        if (!(group_main_engine_1)) goto event_1818_60_end;
        if (!((global_values->get(4)) < (2))) goto event_1818_60_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (6040))) goto event_1818_60_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (6200))) goto event_1818_60_end;
        global_values->set(4, 2);
        global_values->set(5, 6150);
        global_values->set(6, 96);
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
    event_1818_60_end: ;
}
void Frames::event_func_13861()
{
    // event 1884_60
    {
        if (!(group_main_engine_1)) goto event_1884_60_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (2200))) goto event_1884_60_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (4))) goto event_1884_60_end;
        if (!((global_values->get(4)) < (2))) goto event_1884_60_end;
        if (once_condition_1884_60) goto event_1884_60_end;
        once_condition_1884_60 = true;
        if (!group_main_engine_level_specific_methods_bosses_miniboss_chopper_1) {
            group_main_engine_level_specific_methods_bosses_miniboss_chopper_1 = true;
        }
    }
    event_1884_60_end: ;
}
void Frames::event_func_13862()
{
    // event 1885_60
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1885_60_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1885_60_end;
        if (once_condition_1885_60) goto event_1885_60_end;
        once_condition_1885_60 = true;
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, frame_left()-200);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(6, 6);
            ((Active*)*it)->alterables->values.set(12, 1);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->flags.enable(4);
            ((Active*)*it)->alterables->flags.enable(8);
        }
    }
    event_1885_60_end: ;
}
void Frames::event_func_13863()
{
    // event 1913_60
    bool or_result_1913_60 = false;
    bool or_temp_result_1913_60_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto or_event_1913_60_0_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto or_event_1913_60_0_end;
        or_result_1913_60 = true;
        or_temp_result_1913_60_0 = true;
    }
    or_event_1913_60_0_end: ;
    bosschopper_2231_instances.clear_saved_selection();
    if (or_temp_result_1913_60_0) {
        bosschopper_2231_instances.save_selection();
    }
    // event 1913_60
    bool or_temp_result_1913_60_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto or_event_1913_60_1_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto or_event_1913_60_1_end;
        if (!(test_obstacle(((Active*)get_single(bosschopper_2231_instances, default_active_instance))->get_x(), ((Active*)get_single(bosschopper_2231_instances, default_active_instance))->get_box_index(3)+32))) goto or_event_1913_60_1_end;
        or_result_1913_60 = true;
        or_temp_result_1913_60_1 = true;
        or_event_1913_60_1_end: ;
        if (or_temp_result_1913_60_1) {
            bosschopper_2231_instances.save_selection();
        }
        if (!or_result_1913_60) goto or_final_or_event_1913_60_1_end;
        bosschopper_2231_instances.clear_selection();
        if (or_temp_result_1913_60_0 || or_temp_result_1913_60_1) {
            bosschopper_2231_instances.restore_selection();
        }
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5, 3);
        }
    }
    or_final_or_event_1913_60_1_end: ;
}
void Frames::event_func_13864()
{
    // event 1914_60
    bool or_result_1914_60 = false;
    bool or_temp_result_1914_60_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto or_event_1914_60_0_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (20))) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto or_event_1914_60_0_end;
        or_result_1914_60 = true;
        or_temp_result_1914_60_0 = true;
    }
    or_event_1914_60_0_end: ;
    bosschopper_2231_instances.clear_saved_selection();
    if (or_temp_result_1914_60_0) {
        bosschopper_2231_instances.save_selection();
    }
    // event 1914_60
    bool or_temp_result_1914_60_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto or_event_1914_60_1_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (40))) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto or_event_1914_60_1_end;
        or_result_1914_60 = true;
        or_temp_result_1914_60_1 = true;
    }
    or_event_1914_60_1_end: ;
    if (or_temp_result_1914_60_1) {
        bosschopper_2231_instances.save_selection();
    }
    // event 1914_60
    bool or_temp_result_1914_60_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto or_event_1914_60_2_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (60))) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto or_event_1914_60_2_end;
        or_result_1914_60 = true;
        or_temp_result_1914_60_2 = true;
    }
    or_event_1914_60_2_end: ;
    if (or_temp_result_1914_60_2) {
        bosschopper_2231_instances.save_selection();
    }
    // event 1914_60
    bool or_temp_result_1914_60_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto or_event_1914_60_3_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (80))) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto or_event_1914_60_3_end;
        or_result_1914_60 = true;
        or_temp_result_1914_60_3 = true;
    }
    or_event_1914_60_3_end: ;
    if (or_temp_result_1914_60_3) {
        bosschopper_2231_instances.save_selection();
    }
    // event 1914_60
    bool or_temp_result_1914_60_4 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto or_event_1914_60_4_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (100))) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto or_event_1914_60_4_end;
        or_result_1914_60 = true;
        or_temp_result_1914_60_4 = true;
        or_event_1914_60_4_end: ;
        if (or_temp_result_1914_60_4) {
            bosschopper_2231_instances.save_selection();
        }
        if (!or_result_1914_60) goto or_final_or_event_1914_60_4_end;
        bosschopper_2231_instances.empty_selection();
        if (or_temp_result_1914_60_0 || or_temp_result_1914_60_1 || or_temp_result_1914_60_2 || or_temp_result_1914_60_3 || or_temp_result_1914_60_4) {
            bosschopper_2231_instances.restore_selection();
        }
        FrameObject * single_instance_1914_60_0; single_instance_1914_60_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosschopper_2231_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibosstreddbomb_1031(parent->x + 0, parent->y + 24), parent->layer);
                if (single_instance_1914_60_0 == NULL)
                    single_instance_1914_60_0 = new_obj;
            }
        }
        if (single_instance_1914_60_0 == NULL) {
            single_instance_1914_60_0 = add_object(create_minibosstreddbomb_1031(0, 0), 0);
            single_instance_1914_60_0->destroy();
        }
        ((Active*)((Active*)single_instance_1914_60_0))->move_back();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    or_final_or_event_1914_60_4_end: ;
}
void Frames::event_func_13865()
{
    // event 1919_60
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1919_60_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1919_60_end;
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 6);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(7, 1);
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1919_60_end: ;
}
void Frames::event_func_13866()
{
    // event 1929_60
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1929_60_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (15))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1929_60_end;
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(-7, get_min(((Active*)*it)->alterables->values.get(6)+((Active*)*it)->alterables->values.get(12)*0.3, 12)));
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.1, -7));
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_1929_60_end: ;
}
void Frames::event_func_13867()
{
    // event 1930_60
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1930_60_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (50))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1930_60_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_1930_60_end: ;
}
void Frames::event_func_13868()
{
    // event 1931_60
    bool or_result_1931_60 = false;
    bool or_temp_result_1931_60_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto or_event_1931_60_0_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto or_event_1931_60_0_end;
        or_result_1931_60 = true;
        or_temp_result_1931_60_0 = true;
    }
    or_event_1931_60_0_end: ;
    bosschopper_2231_instances.clear_saved_selection();
    if (or_temp_result_1931_60_0) {
        bosschopper_2231_instances.save_selection();
    }
    // event 1931_60
    bool or_temp_result_1931_60_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto or_event_1931_60_1_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(19)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(19)) < (120))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto or_event_1931_60_1_end;
        or_result_1931_60 = true;
        or_temp_result_1931_60_1 = true;
        or_event_1931_60_1_end: ;
        if (or_temp_result_1931_60_1) {
            bosschopper_2231_instances.save_selection();
        }
        if (!or_result_1931_60) goto or_final_or_event_1931_60_1_end;
        bosschopper_2231_instances.empty_selection();
        if (or_temp_result_1931_60_0 || or_temp_result_1931_60_1) {
            bosschopper_2231_instances.restore_selection();
        }
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(19, 1);
        }
    }
    or_final_or_event_1931_60_1_end: ;
}
void Frames::event_func_13869()
{
    // event 1932_60
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1932_60_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(19)) < (120))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1932_60_end;
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(9);
        }
    }
    event_1932_60_end: ;
}
void Frames::event_func_13870()
{
    // event 1933_60
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1933_60_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(9))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1933_60_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_1933_60_end;
        if (once_condition_1933_60) goto event_1933_60_end;
        once_condition_1933_60 = true;
        media.play(str_data_voices_eng_li_lilac_awesome_ogg_217, 29-1);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 22)), 2, 22);
    }
    event_1933_60_end: ;
}
void Frames::event_func_13871()
{
    // event 1934_60
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1934_60_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_max(frame_left()-300, get_min(((Active*)*it)->alterables->values.get(4), frame_right()+300)));
        }
    }
    event_1934_60_end: ;
}
void Frames::event_func_13872()
{
    // event 1942_60
    {
        if (!(group_main_engine_1)) goto event_1942_60_end;
        bossmissile_2038_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossmissile_2038_instances.has_selection()) goto event_1942_60_end;
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(0);
        }
        {
            SavedSelection extra_bossmissile_2038_instances(bossmissile_2038_instances);
            for (SavedIterator it(extra_bossmissile_2038_instances); !it.end(); ++it) {
                foreach_instance_m = ((Active*)*it);
                foreach_m_36();
            }
        }
    }
    event_1942_60_end: ;
}
void Frames::event_func_13873()
{
    // event 2152_60
    {
        if (!(group_main_engine_1)) goto event_2152_60_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (1130))) goto event_2152_60_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (4))) goto event_2152_60_end;
        if (once_condition_2152_60) goto event_2152_60_end;
        once_condition_2152_60 = true;
        levelbackgroundplane2_883_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelbackgroundplane2_2249(-100, 0), 0);
            levelbackgroundplane2_883_instances.add_back();
        }
        for (ObjectIterator it(levelbackgroundplane2_883_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-320);
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+280);
            ((Active*)*it)->set_direction(4);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, -5);
            ((Active*)*it)->alterables->values.set(3, frame_left()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(4, frame_top()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(5, 4);
        }
    }
    event_2152_60_end: ;
}
void Frames::event_func_13874()
{
    // event 2157_60
    {
        if (!(group_pause_1)) goto event_2157_60_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto event_2157_60_end;
        guipause_472_instances.clear_selection();
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!guipause_472_instances.has_selection()) goto event_2157_60_end;
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(9))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto event_2157_60_end;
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
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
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
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevonmechbackground_2355_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2355_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevonmechlaser_2579_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_2579_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectplasmaburst_3070_instances.clear_selection();
        for (ObjectIterator it(effectplasmaburst_3070_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectbrevonmechwarning_2584_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning_2584_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyrock_678_instances.clear_selection();
        for (ObjectIterator it(enemyrock_678_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->advance_movement(+1);
        }
        enemyextractorbase_1192_instances.clear_selection();
        for (ObjectIterator it(enemyextractorbase_1192_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemymeteorrollerflame_2436_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2436_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright1_1061_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright1_1061_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickfireball_1112_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectember_988_instances.clear_selection();
        for (ObjectIterator it(effectember_988_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmicksnakedrill_3234_instances.clear_selection();
        for (ObjectIterator it(gimmicksnakedrill_3234_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickbgbar_3286_instances.clear_selection();
        for (ObjectIterator it(gimmickbgbar_3286_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft1_1067_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft1_1067_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        bossmissile_2038_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        bosschoppertailblade_2232_instances.clear_selection();
        for (ObjectIterator it(bosschoppertailblade_2232_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosschoppertailblade2_2229_instances.clear_selection();
        for (ObjectIterator it(bosschoppertailblade2_2229_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosschopperblade_2233_instances.clear_selection();
        for (ObjectIterator it(bosschopperblade_2233_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstredddebris_1030_instances.clear_selection();
        for (ObjectIterator it(minibosstredddebris_1030_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft3_1066_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft3_1066_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft2_1065_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft2_1065_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft5_1064_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft5_1064_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft4_1063_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft4_1063_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft6_1062_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft6_1062_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright3_1059_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright3_1059_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright5_1058_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright5_1058_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright6_1057_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright6_1057_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright4_1056_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright4_1056_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright2_1055_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright2_1055_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2157_60_end: ;
}
void Frames::event_func_13875()
{
    // event 2159_60
    bool or_result_2159_60 = false;
    bool or_temp_result_2159_60_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2159_60_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2159_60_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2159_60_0_end;
        or_result_2159_60 = true;
        or_temp_result_2159_60_0 = true;
    }
    or_event_2159_60_0_end: ;
    // event 2159_60
    bool or_temp_result_2159_60_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2159_60_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2159_60_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2159_60_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_2159_60_1_end;
        or_result_2159_60 = true;
        or_temp_result_2159_60_1 = true;
        or_event_2159_60_1_end: ;
        if (!or_result_2159_60) goto or_final_or_event_2159_60_1_end;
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
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(brevonmechbackground_2355_instances))->start_animation();
        brevonmechlaser_2579_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_2579_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectplasmaburst_3070_instances.clear_selection();
        for (ObjectIterator it(effectplasmaburst_3070_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectbrevonmechwarning_2584_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning_2584_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyrock_678_instances.clear_selection();
        for (ObjectIterator it(enemyrock_678_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->advance_movement(-1);
        }
        enemyextractorbase_1192_instances.clear_selection();
        for (ObjectIterator it(enemyextractorbase_1192_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemymeteorrollerflame_2436_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2436_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddright1_1061_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright1_1061_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickfireball_1112_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectember_988_instances.clear_selection();
        for (ObjectIterator it(effectember_988_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmicksnakedrill_3234_instances.clear_selection();
        for (ObjectIterator it(gimmicksnakedrill_3234_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickbgbar_3286_instances.clear_selection();
        for (ObjectIterator it(gimmickbgbar_3286_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddleft1_1067_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft1_1067_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        bossmissile_2038_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bosschoppertailblade2_2229_instances))->start_animation();
        ((Active*)get_instance(bosschoppertailblade_2232_instances))->start_animation();
        ((Active*)get_instance(bosschopperblade_2233_instances))->start_animation();
        minibosstredddebris_1030_instances.clear_selection();
        for (ObjectIterator it(minibosstredddebris_1030_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddleft3_1066_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft3_1066_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddleft2_1065_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft2_1065_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddleft5_1064_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft5_1064_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddleft4_1063_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft4_1063_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddleft6_1062_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft6_1062_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddright3_1059_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright3_1059_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddright5_1058_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright5_1058_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddright6_1057_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright6_1057_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddright4_1056_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright4_1056_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddright2_1055_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright2_1055_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2159_60_1_end: ;
}
void Frames::event_func_13876()
{
    // event 2168_60
    {
        if (!(group_pause_1)) goto event_2168_60_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto event_2168_60_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_2168_60_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (1))) goto event_2168_60_end;
        if (!((global_values->get(1)) == (5))) goto event_2168_60_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        {
            loop_weaponpause_running = true;
            int times = int(1);
            loop_weaponpause_index = 0;
            while (loop_weaponpause_index < times) {
                loop_weaponpause_60();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {}
    }
    event_2168_60_end: ;
}
void Frames::handle_frame_61_events()
{
    test_collisions_60();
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
    event_func_4293();
    event_func_5686();
    if (next_frame != -1) return;
    if (!group_main_engine_1) goto group_main_engine_1_end;
    event_func_13813();
    event_func_13814();
    event_func_13815();
    event_func_13816();
    event_func_13817();
    event_func_13818();
    event_func_13819();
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
    event_func_1980();
    event_func_1981();
    event_func_1982();
    event_func_1983();
    event_func_1984();
    event_func_1985();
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
    event_func_13820();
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
    event_func_13821();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_3110();
    event_func_2012();
    event_func_13822();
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
    event_func_13823();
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
    event_func_13824();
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
    event_func_2734();
    event_func_2735();
    event_func_2736();
    event_func_2737();
    event_func_2738();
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
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_4125();
    event_func_4126();
    event_func_4127();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_13752();
    event_func_13753();
    event_func_13754();
    event_func_13755();
    event_func_13756();
    event_func_13757();
    event_func_13758();
    event_func_13825();
    event_func_13826();
    event_func_13827();
    event_func_13828();
    event_func_13829();
    event_func_13830();
    event_func_13831();
    event_func_13832();
    event_func_13769();
    event_func_13770();
    event_func_13771();
    event_func_13772();
    event_func_13773();
    event_func_13774();
    event_func_13775();
    event_func_13776();
    event_func_13777();
    event_func_13778();
    event_func_13779();
    event_func_13780();
    event_func_13781();
    event_func_13782();
    event_func_13783();
    event_func_13784();
    event_func_13785();
    event_func_13786();
    event_func_13787();
    event_func_13788();
    event_func_13789();
    event_func_13790();
    event_func_13791();
    event_func_13792();
    event_func_13793();
    event_func_13794();
    event_func_4947();
    event_func_4948();
    event_func_3300();
    event_func_4949();
    event_func_4950();
    event_func_4951();
    event_func_4952();
    event_func_4953();
    event_func_13833();
    event_func_5165();
    event_func_7544();
    event_func_13834();
    event_func_5344();
    event_func_4959();
    event_func_13835();
    event_func_13836();
    event_func_10238();
    event_func_13837();
    event_func_12113();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
    event_func_4793();
    event_func_4794();
    event_func_4795();
    event_func_4796();
    event_func_4797();
    event_func_4798();
    event_func_4799();
    event_func_4800();
    event_func_4801();
    event_func_4802();
    event_func_4803();
    event_func_4804();
    event_func_4805();
    event_func_4806();
    event_func_4807();
    event_func_4808();
    event_func_4809();
    event_func_4810();
    event_func_4811();
    event_func_4812();
    event_func_4813();
    event_func_4814();
    event_func_4815();
    event_func_4816();
    event_func_4817();
    event_func_4818();
    event_func_4819();
    event_func_4820();
    event_func_4821();
    event_func_4822();
    event_func_5762();
    event_func_5763();
    event_func_5764();
    event_func_5765();
    event_func_5766();
    event_func_5767();
    event_func_5768();
    event_func_5769();
    event_func_5770();
    event_func_5771();
    event_func_5772();
    event_func_5773();
    event_func_5774();
    event_func_5775();
    event_func_5776();
    event_func_5777();
    event_func_5778();
    event_func_5779();
    event_func_4291();
    event_func_4292();
    event_func_5780();
    event_func_5781();
    event_func_5782();
    event_func_5783();
    event_func_5784();
    event_func_5785();
    event_func_5786();
    event_func_5787();
    event_func_5788();
    event_func_7474();
    event_func_7475();
    event_func_7476();
    event_func_7477();
    event_func_7478();
    event_func_7479();
    event_func_7480();
    event_func_7481();
    event_func_7482();
    event_func_7483();
    event_func_7484();
    event_func_7485();
    event_func_7486();
    event_func_7487();
    event_func_7488();
    event_func_7489();
    event_func_7490();
    event_func_7491();
    event_func_7492();
    event_func_7493();
    event_func_13838();
    event_func_7495();
    event_func_10047();
    event_func_10048();
    event_func_10049();
    event_func_10050();
    event_func_10051();
    event_func_10052();
    event_func_10053();
    event_func_10054();
    event_func_10055();
    event_func_10056();
    event_func_10057();
    event_func_10058();
    event_func_10059();
    event_func_10060();
    event_func_10061();
    event_func_13839();
    event_func_9980();
    event_func_10063();
    event_func_10064();
    event_func_10065();
    event_func_10066();
    event_func_10067();
    event_func_10068();
    event_func_10069();
    event_func_10070();
    event_func_10071();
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
    event_func_13840();
    event_func_12155();
    event_func_12156();
    event_func_5679();
    event_func_5680();
    event_func_12157();
    event_func_9892();
    event_func_9893();
    event_func_9894();
    event_func_9895();
    event_func_9896();
    event_func_9897();
    event_func_9898();
    event_func_13841();
    event_func_9900();
    event_func_4196();
    event_func_3334();
    event_func_3335();
    event_func_3336();
    event_func_3627();
    event_func_4256();
    event_func_2802();
    event_func_3338();
    event_func_13798();
    event_func_4244();
    event_func_4245();
    event_func_4246();
    event_func_4247();
    event_func_4248();
    event_func_4249();
    event_func_5797();
    event_func_5798();
    event_func_13799();
    event_func_5800();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4562();
    event_func_4448();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_13842();
    event_func_13843();
    event_func_13844();
    event_func_13845();
    event_func_10180();
    event_func_13846();
    event_func_13847();
    event_func_13848();
    event_func_13849();
    event_func_13850();
    event_func_13851();
    event_func_13852();
    event_func_13853();
    event_func_13854();
    event_func_13855();
    event_func_13856();
    event_func_13857();
    event_func_13858();
    event_func_13859();
    event_func_13860();
    event_func_5230();
    event_func_5231();
    event_func_5232();
    event_func_5233();
    event_func_5236();
    event_func_5237();
    if (!group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1) goto group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1_end;
    event_func_5238();
    event_func_5239();
    event_func_5240();
    event_func_5241();
    event_func_5242();
    event_func_5243();
    event_func_5244();
    event_func_5245();
    event_func_5246();
    event_func_5247();
    event_func_5248();
    event_func_5249();
    event_func_5250();
    event_func_5251();
    group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1) goto group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1_end;
    event_func_5252();
    event_func_5253();
    event_func_5254();
    event_func_5255();
    event_func_5256();
    event_func_5257();
    event_func_5258();
    event_func_5259();
    event_func_5260();
    group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1_end: ;
    event_func_5261();
    event_func_5262();
    event_func_5263();
    event_func_5264();
    event_func_5265();
    event_func_5266();
    event_func_5267();
    event_func_5268();
    event_func_5269();
    event_func_5270();
    event_func_5271();
    event_func_5272();
    event_func_5273();
    event_func_5274();
    event_func_5275();
    event_func_5276();
    event_func_5277();
    event_func_5278();
    event_func_5279();
    event_func_5280();
    event_func_5281();
    event_func_5282();
    event_func_5283();
    event_func_5284();
    event_func_5285();
    event_func_5286();
    event_func_5287();
    event_func_5288();
    event_func_5289();
    event_func_5290();
    event_func_5291();
    event_func_5292();
    event_func_13861();
    if (!group_main_engine_level_specific_methods_bosses_miniboss_chopper_1) goto group_main_engine_level_specific_methods_bosses_miniboss_chopper_1_end;
    event_func_13862();
    event_func_9408();
    event_func_9409();
    event_func_9410();
    event_func_9411();
    event_func_9412();
    event_func_9413();
    event_func_9414();
    event_func_9415();
    event_func_9416();
    event_func_9417();
    event_func_9418();
    event_func_9419();
    event_func_9420();
    event_func_9421();
    event_func_9422();
    event_func_9423();
    event_func_9424();
    event_func_9425();
    event_func_9426();
    event_func_9427();
    event_func_9428();
    event_func_9429();
    event_func_9430();
    event_func_9431();
    event_func_9432();
    event_func_9433();
    event_func_9434();
    event_func_13863();
    event_func_13864();
    event_func_9436();
    event_func_9437();
    event_func_13865();
    event_func_9439();
    event_func_9440();
    event_func_9441();
    event_func_9442();
    event_func_9443();
    event_func_9444();
    event_func_9445();
    event_func_9446();
    event_func_9447();
    event_func_13866();
    event_func_13867();
    event_func_13868();
    event_func_13869();
    event_func_13870();
    event_func_13871();
    group_main_engine_level_specific_methods_bosses_miniboss_chopper_1_end: ;
    event_func_9580();
    event_func_9581();
    event_func_9582();
    event_func_9583();
    event_func_9584();
    event_func_9585();
    event_func_13872();
    event_func_9587();
    event_func_8552();
    event_func_9588();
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
    event_func_4508();
    event_func_2889();
    event_func_3582();
    event_func_3583();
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
    event_func_3584();
    event_func_2916();
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_timer_1) goto group_main_engine_interface_and_post_processing_methods_timer_1_end;
    event_func_4345();
    group_main_engine_interface_and_post_processing_methods_timer_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_titlecard_1) goto group_main_engine_interface_and_post_processing_methods_titlecard_1_end;
    event_func_4348();
    event_func_4349();
    event_func_4350();
    event_func_4351();
    event_func_4352();
    event_func_4353();
    event_func_4354();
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
    event_func_13873();
    event_func_4891();
    event_func_4892();
    event_func_4893();
    event_func_4894();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_13874();
    event_func_13875();
    event_func_2956();
    event_func_4357();
    event_func_4358();
    event_func_4359();
    event_func_4360();
    event_func_4361();
    event_func_4362();
    event_func_4363();
    event_func_13876();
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
void Frames::handle_frame_61_pre_events()
{
    event_func_2962();
}
void Frames::event_func_13877()
{
    // event 1_60
    {
        if (!(group_main_engine_1)) goto event_1_60_end;
        gimmickbgbarmask_3287_instances.clear_selection();
        for (ObjectIterator it(gimmickbgbarmask_3287_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
        spread_value(gimmickbgbarmask_3287_instances, 2, 0);
        for (ObjectIterator it(gimmickbgbarmask_3287_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, (((Active*)*it)->alterables->values.get(2)%MathHelper()%2)*12-6);
        }
    }
    event_1_60_end: ;
}
void Frames::event_func_13878()
{
    // event 10_60
    {
        if (!(group_main_engine_1)) goto event_10_60_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 93);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 43);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(7, 0);
    }
    event_10_60_end: ;
}
void Frames::event_func_13879()
{
    // event 1883_60
    {
        if (!(group_main_engine_1)) goto event_1883_60_end;
        bosschoppertail_2230_instances.clear_selection();
        spread_value(bosschoppertail_2230_instances, 0, 0);
        for (ObjectIterator it(bosschoppertail_2230_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)-((Active*)*it)->alterables->values.get(0)*16);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(2)-((Active*)*it)->alterables->values.get(0)*16);
        }
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_y()+100);
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(13, ((Active*)*it)->get_y());
        }
    }
    event_1883_60_end: ;
}
void Frames::event_func_13880()
{
    // event 2099_60
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2099_60_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(10);
        }
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(7);
        }
    }
    event_2099_60_end: ;
}
void Frames::event_func_13881()
{
    // event 2151_60
    {
        if (!(group_main_engine_1)) goto event_2151_60_end;
        levelbackgroundplane2_883_instances.clear_selection();
        for (ObjectIterator it(levelbackgroundplane2_883_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2151_60_end: ;
}
void Frames::on_frame_61_start_events()
{
    event_func_13877();
    event_func_4522();
    event_func_13878();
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
    event_func_13806();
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
    event_func_4374();
    event_func_4375();
    event_func_13807();
    event_func_13808();
    event_func_13809();
    event_func_3613();
    event_func_7522();
    event_func_12196();
    event_func_9976();
    event_func_2998();
    event_func_2999();
    event_func_4378();
    event_func_13810();
    event_func_13879();
    event_func_3618();
    event_func_3002();
    event_func_3003();
    event_func_13880();
    event_func_5120();
    event_func_6014();
    event_func_3006();
    event_func_13881();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_61_init()
{
    index = 60;
    width = 13600;
    height = 1600;
    virtual_width = 13600;
    virtual_height = 1600;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_61_images();
    flush_image_cache();
    layers.resize(8);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 0.5, 0.5, true, false, false);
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &levelglacierplatform1_3274_instances, NULL};
    qualifier_8.set(10, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &hazardspikesup_577_instances, &levelglacierplatform1_3274_instances, NULL};
    qualifier_9.set(33, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemydragonfly_962_instances, &minibosstredd_1060_instances, &enemyextractorhead_1193_instances, &enemysuperturretus_1843_instances, &bosschopper_2231_instances, &enemypelletizer_2319_instances, &enemymeteorroller_2437_instances, &enemysaucerdebris_2783_instances, &enemysaucer_2834_instances, NULL};
    qualifier_20.set(9, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_484_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece2_486_instances, &levelparallaxpiece5_529_instances, &levelparallaxpiece6_530_instances, NULL};
    qualifier_0.set(5, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &hazardspikesup_577_instances, &objectteleblockmask_3269_instances, &gimmicksnowspiremask_3270_instances, NULL};
    qualifier_7.set(28, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &enemydragonfly_962_instances, &minibosstreddright2_1055_instances, &minibosstreddright4_1056_instances, &minibosstreddright6_1057_instances, &minibosstreddright5_1058_instances, &minibosstreddright3_1059_instances, &minibosstredd_1060_instances, &minibosstreddright1_1061_instances, &minibosstreddleft6_1062_instances, &minibosstreddleft4_1063_instances, &minibosstreddleft5_1064_instances, &minibosstreddleft2_1065_instances, &minibosstreddleft3_1066_instances, &minibosstreddleft1_1067_instances, &enemysuperturretus_1843_instances, NULL};
    qualifier_4.set(49, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidlesensor_758_instances, &gimmickbgbarmask_3287_instances, NULL};
    qualifier_23.set(2, &qualifier_23_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_14.set(1, &qualifier_14_instances[0]);
    static ObjectList* qualifier_15_instances[] = {&laddertop_374_instances, &mastergroupsb_402_instances, NULL};
    qualifier_15.set(2, &qualifier_15_instances[0]);
    static ObjectList* qualifier_16_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_16.set(1, &qualifier_16_instances[0]);
    static ObjectList* qualifier_17_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_17.set(1, &qualifier_17_instances[0]);
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_10.set(3, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_11.set(3, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelglacierplatform1_3274_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelglacierplatform1_3274_instances, NULL};
    qualifier_13.set(2, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_3220(0, 0), 0);
    add_background_object(create_levelparallaxpiece1_3221(0, 0), 0);
    add_background_object(create_levelparallaxpiece2_3222(0, 168), 0);
    add_background_object(create_levelparallaxpiece5_3223(0, 224), 0);
    add_background_object(create_levelparallaxpiece6_3224(0, 304), 0);
    add_object(create_brevonmechbackground_2355(4172, 749), 1);
    add_background_object(create_bgbackrocks1_3277(2944, 856), 2);
    add_background_object(create_bgbackrocks2_3278(3200, 856), 2);
    add_background_object(create_bgbackrocks1_3277(2944, 984), 2);
    add_background_object(create_bgbackrocks2_3278(3200, 984), 2);
    add_background_object(create_bgbackrocks1_3277(2816, 856), 2);
    add_background_object(create_bgbackrocks3_3279(2800, 856), 2);
    add_background_object(create_bgdeadtree3_3280(12120, 1104), 2);
    add_background_object(create_bgdeadtree2_3231(12840, 1112), 2);
    add_background_object(create_bgsnowdune2_3226(11464, 1176), 2);
    add_background_object(create_bgdeadtree2_3231(2616, 656), 2);
    add_background_object(create_bgsnowdune2_3226(7240, 1176), 2);
    add_background_object(create_bgsnowdune1_3229(3256, 1048), 2);
    add_background_object(create_bgbackrocks1_3277(2816, 728), 2);
    add_background_object(create_bgsnowdune2_3226(1592, 1096), 2);
    add_background_object(create_bgbackrocks1_3277(1592, 1200), 2);
    add_background_object(create_bgbackrocks2_3278(2104, 1200), 2);
    add_background_object(create_bgbackrocks3_3279(1576, 1200), 2);
    add_background_object(create_bgbackrocks1_3277(1592, 1328), 2);
    add_background_object(create_bgbackrocks2_3278(2104, 1328), 2);
    add_background_object(create_bgbackrocks3_3279(1576, 1328), 2);
    add_background_object(create_bgbackrocks1_3277(1848, 1200), 2);
    add_background_object(create_bgbackrocks1_3277(1848, 1328), 2);
    add_background_object(create_bgbackrocks1_3277(2688, 896), 2);
    add_background_object(create_bgbackrocks2_3278(2944, 896), 2);
    add_background_object(create_bgbackrocks3_3279(2672, 896), 2);
    add_background_object(create_bgbackrocks1_3277(2944, 728), 2);
    add_background_object(create_bgbackrocks2_3278(3200, 728), 2);
    add_background_object(create_bgbackrocks3_3279(2800, 728), 2);
    add_background_object(create_bgdeadtree_3227(776, 280), 2);
    add_background_object(create_bgdeadtree3_3280(1736, 824), 2);
    add_background_object(create_bgsnowdune1_3229(1176, 280), 2);
    add_background_object(create_bgdeadtree_3227(1072, 616), 2);
    add_background_object(create_bgdeadtree_3227(1216, 832), 2);
    add_background_object(create_bgdeadtree_3227(2264, 768), 2);
    add_background_object(create_bgsnowdune2_3226(2416, 928), 2);
    add_background_object(create_bgspiralslide_3264(1448, 896), 2);
    add_background_object(create_bgbackrocks1_3277(3456, 1016), 2);
    add_background_object(create_bgbackrocks2_3278(3712, 1016), 2);
    add_background_object(create_bgbackrocks3_3279(3440, 1016), 2);
    add_background_object(create_bgdeadtree_3227(3048, 392), 2);
    add_background_object(create_bgsnowdune2_3226(4560, 224), 2);
    add_background_object(create_bgsnowdune2_3226(4224, 920), 2);
    add_background_object(create_bgsnowdune2_3226(2880, 616), 2);
    add_background_object(create_bgdeadtree_3227(3856, 520), 2);
    add_background_object(create_bgsnowdune2_3226(4728, 792), 2);
    add_background_object(create_bgsnowdune2_3226(4096, 40), 2);
    add_background_object(create_bgbackrocks1_3277(7296, 392), 2);
    add_background_object(create_bgbackrocks2_3278(7552, 392), 2);
    add_background_object(create_bgbackrocks3_3279(7280, 392), 2);
    add_background_object(create_bgdeadtree_3227(6400, 96), 2);
    add_background_object(create_bgdeadtree_3227(6664, 448), 2);
    add_background_object(create_bgdeadtree_3227(6360, 1064), 2);
    add_background_object(create_bgbackrocks1_3277(3456, 888), 2);
    add_background_object(create_bgsnowdune1_3229(7096, 1248), 2);
    add_background_object(create_bgbackrocks1_3277(6720, 1088), 2);
    add_background_object(create_bgbackrocks1_3277(6720, 1216), 2);
    add_background_object(create_bgbackrocks2_3278(6976, 1216), 2);
    add_background_object(create_bgbackrocks2_3278(6976, 1088), 2);
    add_background_object(create_bgbackrocks3_3279(6704, 1088), 2);
    add_background_object(create_bgbackrocks3_3279(6704, 1216), 2);
    add_background_object(create_bgdeadtree_3227(6600, 1152), 2);
    add_background_object(create_bgdeadtree3_3280(3352, 520), 2);
    add_background_object(create_bgdeadtree3_3280(4456, 560), 2);
    add_background_object(create_bgdeadtree2_3231(4744, 648), 2);
    add_background_object(create_bgdeadtree2_3231(5304, 520), 2);
    add_background_object(create_bgdeadtree3_3280(5768, 520), 2);
    add_background_object(create_bgdeadtree2_3231(7032, 424), 2);
    add_background_object(create_bgdeadtree3_3280(7624, 1032), 2);
    add_background_object(create_bgdeadtree3_3280(8704, 512), 2);
    add_background_object(create_bgsnowdune1_3229(8544, 312), 2);
    add_background_object(create_bgbackrocks1_3277(10848, 1144), 2);
    add_background_object(create_bgbackrocks2_3278(11104, 1144), 2);
    add_background_object(create_bgbackrocks3_3279(10832, 1144), 2);
    add_background_object(create_bgsolarpanelpipe_3228(3896, 1080), 2);
    add_background_object(create_bgsolarpanelpipe_3228(3992, 1080), 2);
    add_background_object(create_bgsolarpanelpipe_3228(3896, 1016), 2);
    add_background_object(create_bgsolarpanelpipe_3228(3992, 1016), 2);
    add_background_object(create_bgsolarpanelpipe_3228(3896, 952), 2);
    add_background_object(create_bgsolarpanelpipe_3228(3992, 952), 2);
    add_background_object(create_bgsolarpanelpipe_3228(10632, 696), 2);
    add_background_object(create_bgsolarpanelpipe_3228(10632, 632), 2);
    add_background_object(create_bgsolarpanelpipe_3228(10632, 568), 2);
    add_background_object(create_bgsolarpanelpipe_3228(10720, 696), 2);
    add_background_object(create_bgsolarpanelpipe_3228(10720, 632), 2);
    add_background_object(create_bgsolarpanelpipe_3228(10720, 568), 2);
    add_background_object(create_bgsolarpanelpipe_3228(11600, 1208), 2);
    add_background_object(create_bgsolarpanelpipe_3228(11600, 1144), 2);
    add_background_object(create_bgsolarpanelpipe_3228(11600, 1080), 2);
    add_background_object(create_bgsolarpanelpipe_3228(11720, 1208), 2);
    add_background_object(create_bgsolarpanelpipe_3228(11720, 1144), 2);
    add_background_object(create_bgsolarpanelpipe_3228(11720, 1080), 2);
    add_background_object(create_bgsolarpanelpipe_3228(11600, 1016), 2);
    add_background_object(create_bgsolarpanelpipe_3228(11720, 1016), 2);
    add_background_object(create_bgsolarpanelpipe_3228(11720, 952), 2);
    add_background_object(create_bgsolarpanelpipe_3228(11600, 952), 2);
    add_background_object(create_bgsolarpanelpipe_3228(11840, 1208), 2);
    add_background_object(create_bgsolarpanelpipe_3228(11840, 1144), 2);
    add_background_object(create_bgsolarpanelpipe_3228(11840, 1080), 2);
    add_background_object(create_bgsolarpanelpipe_3228(11840, 1016), 2);
    add_background_object(create_bgsolarpanelpipe_3228(11840, 952), 2);
    add_background_object(create_bgsnowdune1_3229(12152, 1304), 2);
    add_background_object(create_bgsnowdune1_3229(12400, 1328), 2);
    add_background_object(create_bgsnowdune1_3229(12816, 1312), 2);
    add_background_object(create_bgdeadtree_3227(11928, 1288), 2);
    add_background_object(create_bgdeadtree_3227(11288, 992), 2);
    add_background_object(create_bgdeadtree2_3231(12496, 1200), 2);
    add_background_object(create_bgdeadtree3_3280(12984, 1192), 2);
    add_background_object(create_bgdeadtree3_3280(13304, 776), 2);
    add_background_object(create_bgsolarpanelpipe_3228(13560, 952), 2);
    add_background_object(create_bgsolarpanelpipe_3228(13560, 888), 2);
    add_background_object(create_bgsolarpanelpipe_3228(13560, 824), 2);
    add_background_object(create_bgsolarpanelpipe_3228(13560, 760), 2);
    add_object(create_bgsolarpanel_3233(3887, 983), 2);
    add_object(create_bgsolarpanel_3233(3983, 983), 2);
    add_object(create_bgsolarpanel_3233(3887, 1047), 2);
    add_object(create_bgsolarpanel_3233(3983, 1047), 2);
    add_object(create_gimmicksnakedrill_3234(3952, 1128), 2);
    add_object(create_gimmicksnakedrill_3234(3952, 1128), 2);
    add_object(create_gimmicksnakedrill_3234(3952, 1128), 2);
    add_object(create_gimmicksnakedrill_3234(3952, 1128), 2);
    add_object(create_gimmicksnakedrill_3234(3952, 1128), 2);
    add_object(create_gimmicksnakedrill_3234(3952, 1128), 2);
    add_object(create_gimmicksnakedrill_3234(3952, 1128), 2);
    add_object(create_gimmicksnakedrill_3234(3952, 1128), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(13760, 37), 2);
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
    add_object(create_gimmicksnowspire_3232(4864, 688), 2);
    add_object(create_gimmicksnakedrill_3234(576, 360), 2);
    add_object(create_gimmicksnakedrill_3234(576, 360), 2);
    add_object(create_gimmicksnakedrill_3234(576, 360), 2);
    add_object(create_gimmicksnakedrill_3234(576, 360), 2);
    add_object(create_gimmicksnakedrill_3234(576, 360), 2);
    add_object(create_gimmicksnakedrill_3234(576, 360), 2);
    add_object(create_gimmicksnakedrill_3234(576, 360), 2);
    add_object(create_gimmicksnakedrill_3234(576, 360), 2);
    add_object(create_gimmicksnakedrill_3234(320, 360), 2);
    add_object(create_gimmicksnakedrill_3234(320, 360), 2);
    add_object(create_gimmicksnakedrill_3234(320, 360), 2);
    add_object(create_gimmicksnakedrill_3234(320, 360), 2);
    add_object(create_gimmicksnakedrill_3234(320, 360), 2);
    add_object(create_gimmicksnakedrill_3234(320, 360), 2);
    add_object(create_gimmicksnakedrill_3234(320, 360), 2);
    add_object(create_gimmicksnakedrill_3234(320, 360), 2);
    add_object(create_gimmicksnowspire_3232(5208, 552), 2);
    add_object(create_gimmicksnowspire_3232(5656, 616), 2);
    add_object(create_gimmicksnowspire_3232(9088, 936), 2);
    add_object(create_gimmicksnowspire_3232(8520, 928), 2);
    add_object(create_bgsolarpanel_3233(10623, 599), 2);
    add_object(create_bgsolarpanel_3233(10623, 663), 2);
    add_object(create_bgsolarpanel_3233(10711, 599), 2);
    add_object(create_bgsolarpanel_3233(10711, 663), 2);
    add_object(create_bgsolarpanel_3233(11591, 1111), 2);
    add_object(create_bgsolarpanel_3233(11591, 1175), 2);
    add_object(create_bgsolarpanel_3233(11711, 1047), 2);
    add_object(create_bgsolarpanel_3233(11711, 1175), 2);
    add_object(create_bgsolarpanel_3233(11711, 983), 2);
    add_object(create_bgsolarpanel_3233(11591, 983), 2);
    add_object(create_bgsolarpanel_3233(11831, 1111), 2);
    add_object(create_bgsolarpanel_3233(11831, 1175), 2);
    add_object(create_bgsolarpanel_3233(11831, 983), 2);
    add_object(create_bgsolarpanel_3233(13551, 855), 2);
    add_object(create_bgsolarpanel_3233(13551, 935), 2);
    add_object(create_bgsolarpanel_3233(13551, 791), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_bgrocks3_3243(7048, 640), 3);
    add_background_object(create_bgrocks3_3243(7008, 672), 3);
    add_background_object(create_bgrocks2_3241(6328, 176), 3);
    add_background_object(create_bgrocks2_3241(6288, 136), 3);
    add_background_object(create_bgrocks2_3241(832, 432), 3);
    add_background_object(create_bgrocks2_3241(784, 392), 3);
    add_background_object(create_bgrocks1_3236(6784, 1408), 3);
    add_background_object(create_bgrocks1_3236(6784, 1280), 3);
    add_background_object(create_bgrocks1_3236(7040, 1408), 3);
    add_background_object(create_bgrocks1_3236(7296, 1408), 3);
    add_background_object(create_bgrocks1_3236(7296, 1280), 3);
    add_background_object(create_bgrocks13_3235(7040, 1344), 3);
    add_background_object(create_bgrocks13_3235(7104, 1344), 3);
    add_background_object(create_bgrocks13_3235(7168, 1344), 3);
    add_background_object(create_bgrocks13_3235(7232, 1344), 3);
    add_background_object(create_bgrocks15_3237(7040, 1352), 3);
    add_background_object(create_bgrocks15_3237(7176, 1352), 3);
    add_background_object(create_bgrocks13_3235(384, 384), 3);
    add_background_object(create_bgrocks13_3235(448, 384), 3);
    add_background_object(create_bgrocks4_3240(704, 384), 3);
    add_background_object(create_bgrocks1_3236(0, 384), 3);
    add_background_object(create_bgrocks1_3236(0, 512), 3);
    add_background_object(create_bgrocks11_3238(640, 512), 3);
    add_background_object(create_bgrocks1_3236(256, 512), 3);
    add_background_object(create_bgrocks1_3236(512, 512), 3);
    add_background_object(create_bgrocks13_3235(256, 448), 3);
    add_background_object(create_bgrocks13_3235(320, 448), 3);
    add_background_object(create_bgrocks13_3235(384, 448), 3);
    add_background_object(create_bgrocks13_3235(448, 448), 3);
    add_background_object(create_bgrocks13_3235(512, 448), 3);
    add_background_object(create_bgrocks13_3235(576, 448), 3);
    add_background_object(create_bgrocks13_3235(640, 384), 3);
    add_background_object(create_bgrocks13_3235(640, 448), 3);
    add_background_object(create_bgrocks15_3237(248, 448), 3);
    add_background_object(create_bgrocks15_3237(384, 392), 3);
    add_background_object(create_bgrocks15_3237(504, 456), 3);
    add_background_object(create_bgrocks15_3237(640, 392), 3);
    add_background_object(create_bgsnowslope1_3248(13352, 1320), 3);
    add_background_object(create_bgrocks16_3281(10112, 512), 3);
    add_background_object(create_bgrocks15_3237(10000, 512), 3);
    add_background_object(create_bgrocks13_3235(10048, 512), 3);
    add_background_object(create_bgrocks13_3235(10016, 512), 3);
    add_background_object(create_bgsnow8_3252(10112, 496), 3);
    add_background_object(create_bgsnow9_3245(10000, 496), 3);
    add_background_object(create_bgsnowslope1_3248(11176, 1192), 3);
    add_background_object(create_bgrocks7_3242(11392, 1120), 3);
    add_background_object(create_bgrocks4_3240(11264, 1088), 3);
    add_background_object(create_bgrocks13_3235(10976, 1088), 3);
    add_background_object(create_bgrocks13_3235(10912, 1088), 3);
    add_background_object(create_bgsnow1_3247(10912, 1072), 3);
    add_background_object(create_bgrocks1_3236(10624, 1280), 3);
    add_background_object(create_bgsnow1_3247(10752, 1264), 3);
    add_background_object(create_bgrocks3_3243(10112, 1040), 3);
    add_background_object(create_bgrocks6_3249(9984, 1104), 3);
    add_background_object(create_bgsnow8_3252(9040, 712), 3);
    add_background_object(create_bgrocks13_3235(9232, 664), 3);
    add_background_object(create_bgrocks13_3235(9200, 664), 3);
    add_background_object(create_bgrocks6_3249(9080, 680), 3);
    add_background_object(create_bgrocks8_3254(9168, 720), 3);
    add_background_object(create_bgrocks8_3254(9040, 720), 3);
    add_background_object(create_bgsnowslope2_3246(8872, 888), 3);
    add_background_object(create_bgrocks13_3235(8960, 832), 3);
    add_background_object(create_bgrocks13_3235(8896, 832), 3);
    add_background_object(create_bgsnow1_3247(8896, 816), 3);
    add_background_object(create_bgrocks16_3281(9024, 832), 3);
    add_background_object(create_bgsnowslope1_3248(8872, 1064), 3);
    add_background_object(create_bgsnow9_3245(6800, 808), 3);
    add_background_object(create_bgsnow8_3252(6816, 808), 3);
    add_background_object(create_bgrocks16_3281(6784, 576), 3);
    add_background_object(create_bgrocks13_3235(6592, 608), 3);
    add_background_object(create_bgrocks13_3235(6528, 608), 3);
    add_background_object(create_bgrocks13_3235(6720, 608), 3);
    add_background_object(create_bgrocks13_3235(6656, 608), 3);
    add_background_object(create_bgsnowslope1_3248(7208, 560), 3);
    add_background_object(create_bgsnow8_3252(3456, 992), 3);
    add_background_object(create_bgsnow9_3245(3440, 992), 3);
    add_background_object(create_bgsnow8_3252(3712, 992), 3);
    add_background_object(create_bgsnow9_3245(3696, 992), 3);
    add_background_object(create_bgrocks13_3235(3456, 896), 3);
    add_background_object(create_bgrocks13_3235(3520, 896), 3);
    add_background_object(create_bgrocks13_3235(3584, 896), 3);
    add_background_object(create_bgrocks13_3235(3648, 896), 3);
    add_background_object(create_bgrocks8_3254(3456, 944), 3);
    add_background_object(create_bgrocks8_3254(3584, 944), 3);
    add_background_object(create_bgsnow8_3252(3200, 704), 3);
    add_background_object(create_bgrocks3_3243(7936, 1184), 3);
    add_background_object(create_bgrocks5_3244(8064, 1152), 3);
    add_background_object(create_bgrocks6_3249(7808, 1248), 3);
    add_background_object(create_bgrocks13_3235(6848, 1056), 3);
    add_background_object(create_bgrocks10_3251(7632, 384), 3);
    add_background_object(create_bgrocks2_3241(6400, 1184), 3);
    add_background_object(create_bgrocks13_3235(6784, 1056), 3);
    add_background_object(create_bgrocks13_3235(6912, 864), 3);
    add_background_object(create_bgrocks13_3235(6976, 768), 3);
    add_background_object(create_bgrocks14_3239(6912, 768), 3);
    add_background_object(create_bgsnowslope1_3248(4136, 1064), 3);
    add_background_object(create_bgsnow9_3245(4504, 320), 3);
    add_background_object(create_bgsnow8_3252(4520, 320), 3);
    add_background_object(create_bgsnow9_3245(4504, 560), 3);
    add_background_object(create_bgsnow8_3252(4456, 560), 3);
    add_background_object(create_bgsnow9_3245(4464, 872), 3);
    add_background_object(create_bgrocks5_3244(4608, 768), 3);
    add_background_object(create_bgrocks3_3243(4480, 800), 3);
    add_background_object(create_bgsnowmound_3230(4032, 1120), 3);
    add_background_object(create_bgsnowmound_3230(3776, 1120), 3);
    add_background_object(create_bgrocks1_3236(3712, 1152), 3);
    add_background_object(create_bgsnow8_3252(3480, 504), 3);
    add_background_object(create_bgsnow9_3245(3592, 504), 3);
    add_background_object(create_bgsnowslope3_3282(3208, 1064), 3);
    add_background_object(create_bgsnowslope1_3248(2088, 1320), 3);
    add_background_object(create_bgsnowslope1_3248(1760, 1112), 3);
    add_background_object(create_bgsnow8_3252(1232, 720), 3);
    add_background_object(create_bgsnow9_3245(1344, 720), 3);
    add_background_object(create_bgsnowmound_3230(656, 352), 3);
    add_background_object(create_bgrocks13_3235(1280, 1088), 3);
    add_background_object(create_bgrocks13_3235(1280, 1152), 3);
    add_background_object(create_bgrocks13_3235(1280, 1216), 3);
    add_background_object(create_bgrocks13_3235(1344, 1184), 3);
    add_background_object(create_bgrocks13_3235(1344, 1248), 3);
    add_background_object(create_bgrocks13_3235(1408, 1344), 3);
    add_background_object(create_bgrocks13_3235(1472, 1376), 3);
    add_background_object(create_bgrocks13_3235(1408, 1408), 3);
    add_background_object(create_bgrocks7_3242(1536, 1376), 3);
    add_background_object(create_bgrocks13_3235(1408, 1280), 3);
    add_background_object(create_bgrocks13_3235(1216, 992), 3);
    add_background_object(create_bgrocks13_3235(1152, 896), 3);
    add_background_object(create_bgrocks13_3235(1088, 800), 3);
    add_background_object(create_bgrocks13_3235(1024, 704), 3);
    add_background_object(create_bgrocks13_3235(960, 608), 3);
    add_background_object(create_bgrocks12_3263(1024, 608), 3);
    add_background_object(create_bgrocks12_3263(960, 512), 3);
    add_background_object(create_bgsnowmound_3230(400, 352), 3);
    add_background_object(create_bgsnowmound_3230(144, 352), 3);
    add_background_object(create_bgsnow1_3247(128, 368), 3);
    add_background_object(create_bgsnow1_3247(0, 368), 3);
    add_background_object(create_bgspiralslide_3264(1448, 1040), 3);
    add_background_object(create_bgspiralslidetop_3265(1432, 368), 3);
    add_background_object(create_bgspiralslidebottom_3266(1448, 1184), 3);
    add_background_object(create_bgdeadtree_3227(-544, 1400), 3);
    add_background_object(create_bgrocks1_3236(-592, 1392), 3);
    add_background_object(create_bgrocks10_3251(-544, 1392), 3);
    add_background_object(create_bgrocks11_3238(-568, 1400), 3);
    add_background_object(create_bgrocks12_3263(-528, 1408), 3);
    add_background_object(create_bgrocks13_3235(-520, 1424), 3);
    add_background_object(create_bgrocks14_3239(-536, 1424), 3);
    add_background_object(create_bgrocks2_3241(-528, 1400), 3);
    add_background_object(create_bgrocks3_3243(-536, 1400), 3);
    add_background_object(create_bgrocks4_3240(-528, 1392), 3);
    add_background_object(create_bgrocks5_3244(-528, 1392), 3);
    add_background_object(create_bgrocks6_3249(-528, 1424), 3);
    add_background_object(create_bgrocks7_3242(-520, 1424), 3);
    add_background_object(create_bgrocks8_3254(-528, 1432), 3);
    add_background_object(create_bgrocks9_3250(-472, 1392), 3);
    add_background_object(create_bgsnow1_3247(-520, 1416), 3);
    add_background_object(create_bgsnow10_3267(-496, 1408), 3);
    add_background_object(create_bgsnow11_3253(-488, 1400), 3);
    add_background_object(create_bgsnow12_3268(-488, 1424), 3);
    add_background_object(create_bgsnow2_3261(-520, 1432), 3);
    add_background_object(create_bgsnow3_3260(-520, 1424), 3);
    add_background_object(create_bgsnow4_3262(-520, 1424), 3);
    add_background_object(create_bgsnow5_3255(-504, 1432), 3);
    add_background_object(create_bgsnow6_3256(-504, 1424), 3);
    add_background_object(create_bgsnow7_3259(-496, 1432), 3);
    add_background_object(create_bgsnow8_3252(-480, 1440), 3);
    add_background_object(create_bgsnow9_3245(-448, 1440), 3);
    add_background_object(create_bgsnowdune1_3229(-568, 1424), 3);
    add_background_object(create_bgsnowdune2_3226(-576, 1416), 3);
    add_background_object(create_bgsnowflat_3258(-504, 1440), 3);
    add_background_object(create_bgsnowmound_3230(-512, 1448), 3);
    add_background_object(create_bgsnowslope1_3248(-496, 1424), 3);
    add_background_object(create_bgsnowslope2_3246(-488, 1440), 3);
    add_background_object(create_bgsnow1_3247(-128, 368), 3);
    add_background_object(create_bgrocks1_3236(0, 640), 3);
    add_background_object(create_bgrocks1_3236(0, 768), 3);
    add_background_object(create_bgsnow2_3261(704, 368), 3);
    add_background_object(create_bgrocks1_3236(768, 640), 3);
    add_background_object(create_bgrocks1_3236(768, 768), 3);
    add_background_object(create_bgrocks12_3263(1216, 896), 3);
    add_background_object(create_bgrocks12_3263(1152, 800), 3);
    add_background_object(create_bgrocks12_3263(1088, 704), 3);
    add_background_object(create_bgrocks11_3238(896, 896), 3);
    add_background_object(create_bgrocks1_3236(0, 896), 3);
    add_background_object(create_bgrocks1_3236(768, 896), 3);
    add_background_object(create_bgrocks1_3236(0, 1024), 3);
    add_background_object(create_bgrocks1_3236(768, 1024), 3);
    add_background_object(create_bgrocks12_3263(1472, 1280), 3);
    add_background_object(create_bgrocks12_3263(1408, 1184), 3);
    add_background_object(create_bgrocks1_3236(1024, 1024), 3);
    add_background_object(create_bgrocks13_3235(896, 512), 3);
    add_background_object(create_bgrocks13_3235(896, 576), 3);
    add_background_object(create_bgrocks13_3235(1024, 768), 3);
    add_background_object(create_bgrocks13_3235(1024, 832), 3);
    add_background_object(create_bgrocks13_3235(1088, 832), 3);
    add_background_object(create_bgrocks13_3235(1152, 960), 3);
    add_background_object(create_bgrocks1_3236(0, 1152), 3);
    add_background_object(create_bgrocks1_3236(768, 1152), 3);
    add_background_object(create_bgrocks1_3236(1024, 1152), 3);
    add_background_object(create_bgrocks1_3236(0, 1280), 3);
    add_background_object(create_bgrocks1_3236(768, 1280), 3);
    add_background_object(create_bgrocks1_3236(1024, 1280), 3);
    add_background_object(create_bgrocks1_3236(1408, 1440), 3);
    add_background_object(create_bgrocks1_3236(1664, 1408), 3);
    add_background_object(create_bgsnow4_3262(1536, 1360), 3);
    add_background_object(create_bgsnow1_3247(1664, 1392), 3);
    add_background_object(create_bgsnow1_3247(1792, 1392), 3);
    add_background_object(create_bgrocks1_3236(1024, 1408), 3);
    add_background_object(create_bgrocks1_3236(1920, 1408), 3);
    add_background_object(create_bgsnow1_3247(1920, 1392), 3);
    add_background_object(create_bgsnow1_3247(2048, 1392), 3);
    add_background_object(create_bgrocks12_3263(1344, 1088), 3);
    add_background_object(create_bgrocks12_3263(1280, 992), 3);
    add_background_object(create_bgrocks11_3238(1152, 1280), 3);
    add_background_object(create_bgrocks11_3238(1152, 1408), 3);
    add_background_object(create_bgrocks1_3236(1664, 1536), 3);
    add_background_object(create_bgrocks1_3236(1920, 1536), 3);
    add_background_object(create_bgrocks1_3236(1408, 1536), 3);
    add_background_object(create_bgrocks1_3236(1152, 1536), 3);
    add_background_object(create_bgsnow1_3247(384, 368), 3);
    add_background_object(create_bgrocks1_3236(256, 640), 3);
    add_background_object(create_bgrocks1_3236(256, 768), 3);
    add_background_object(create_bgrocks1_3236(256, 896), 3);
    add_background_object(create_bgrocks1_3236(256, 1024), 3);
    add_background_object(create_bgrocks1_3236(256, 1152), 3);
    add_background_object(create_bgrocks1_3236(256, 1280), 3);
    add_background_object(create_bgrocks1_3236(512, 640), 3);
    add_background_object(create_bgrocks1_3236(512, 768), 3);
    add_background_object(create_bgrocks1_3236(512, 896), 3);
    add_background_object(create_bgrocks1_3236(512, 1024), 3);
    add_background_object(create_bgrocks1_3236(512, 1152), 3);
    add_background_object(create_bgrocks1_3236(512, 1280), 3);
    add_background_object(create_bgsnow1_3247(256, 432), 3);
    add_background_object(create_bgrocks10_3251(368, 384), 3);
    add_background_object(create_bgrocks9_3250(256, 384), 3);
    add_background_object(create_bgsnow8_3252(256, 368), 3);
    add_background_object(create_bgsnow9_3245(368, 368), 3);
    add_background_object(create_bgsnow1_3247(512, 432), 3);
    add_background_object(create_bgrocks10_3251(624, 384), 3);
    add_background_object(create_bgrocks9_3250(512, 384), 3);
    add_background_object(create_bgsnow8_3252(512, 368), 3);
    add_background_object(create_bgsnow9_3245(624, 368), 3);
    add_background_object(create_bgspiralslide_3264(1448, 752), 3);
    add_background_object(create_bgspiralslide_3264(1448, 464), 3);
    add_background_object(create_bgspiralslide_3264(1448, 608), 3);
    add_background_object(create_bgrocks1_3236(1176, 384), 3);
    add_background_object(create_bgrocks9_3250(1432, 384), 3);
    add_background_object(create_bgrocks10_3251(1160, 384), 3);
    add_background_object(create_bgsnow9_3245(1160, 368), 3);
    add_background_object(create_bgsnow8_3252(1432, 368), 3);
    add_background_object(create_bgsnow1_3247(1176, 368), 3);
    add_background_object(create_bgsnow1_3247(1304, 368), 3);
    add_background_object(create_bgrocks8_3254(1176, 504), 3);
    add_background_object(create_bgrocks8_3254(1304, 504), 3);
    add_background_object(create_bgrocks8_3254(1232, 728), 3);
    add_background_object(create_bgsnow1_3247(1232, 720), 3);
    add_background_object(create_bgsnow9_3245(1216, 720), 3);
    add_background_object(create_bgsnow8_3252(1360, 720), 3);
    add_background_object(create_bgspiralslidetop_3265(1360, 720), 3);
    add_background_object(create_bgspiralslide_3264(1376, 816), 3);
    add_background_object(create_bgspiralslidebottom_3266(1376, 960), 3);
    add_background_object(create_bgsnow8_3252(1592, 1184), 3);
    add_background_object(create_bgrocks8_3254(1592, 1192), 3);
    add_background_object(create_bgsnow1_3247(1592, 1184), 3);
    add_background_object(create_bgsnow9_3245(1576, 1184), 3);
    add_background_object(create_bgrocks1_3236(1848, 1072), 3);
    add_background_object(create_bgrocks8_3254(1848, 1192), 3);
    add_background_object(create_bgrocks8_3254(1976, 1192), 3);
    add_background_object(create_bgrocks8_3254(1720, 1192), 3);
    add_background_object(create_bgsnow1_3247(1720, 1184), 3);
    add_background_object(create_bgrocks10_3251(1832, 1072), 3);
    add_background_object(create_bgsnow1_3247(1848, 1056), 3);
    add_background_object(create_bgsnow9_3245(1832, 1056), 3);
    add_background_object(create_bgsnow1_3247(1976, 1056), 3);
    add_background_object(create_bgrocks9_3250(2104, 1072), 3);
    add_background_object(create_bgsnow8_3252(2104, 1056), 3);
    add_background_object(create_bgrocks1_3236(2176, 1408), 3);
    add_background_object(create_bgrocks1_3236(2176, 1536), 3);
    add_background_object(create_bgrocks1_3236(2176, 1024), 3);
    add_background_object(create_bgrocks1_3236(2176, 1280), 3);
    add_background_object(create_bgrocks1_3236(2176, 896), 3);
    add_background_object(create_bgrocks10_3251(2160, 1280), 3);
    add_background_object(create_bgrocks10_3251(2160, 1024), 3);
    add_background_object(create_bgrocks10_3251(2160, 896), 3);
    add_background_object(create_bgsnow9_3245(2160, 880), 3);
    add_background_object(create_bgsnow1_3247(2176, 880), 3);
    add_background_object(create_bgsnow1_3247(2304, 880), 3);
    add_background_object(create_bgrocks1_3236(2176, 1152), 3);
    add_background_object(create_bgrocks10_3251(2160, 1152), 3);
    add_background_object(create_bgrocks1_3236(1528, 384), 3);
    add_background_object(create_bgrocks9_3250(1784, 384), 3);
    add_background_object(create_bgrocks10_3251(1512, 384), 3);
    add_background_object(create_bgrocks8_3254(1528, 504), 3);
    add_background_object(create_bgrocks8_3254(1656, 504), 3);
    add_background_object(create_bgrocks1_3236(1528, 256), 3);
    add_background_object(create_bgrocks9_3250(1784, 256), 3);
    add_background_object(create_bgrocks10_3251(1512, 256), 3);
    add_background_object(create_bgrocks1_3236(1528, 128), 3);
    add_background_object(create_bgrocks9_3250(1784, 128), 3);
    add_background_object(create_bgrocks10_3251(1512, 128), 3);
    add_background_object(create_bgrocks1_3236(1528, 0), 3);
    add_background_object(create_bgrocks9_3250(1784, 0), 3);
    add_background_object(create_bgrocks10_3251(1512, 0), 3);
    add_background_object(create_bgrocks1_3236(2432, 1408), 3);
    add_background_object(create_bgrocks1_3236(2432, 1536), 3);
    add_background_object(create_bgrocks1_3236(2432, 1024), 3);
    add_background_object(create_bgrocks1_3236(2432, 1280), 3);
    add_background_object(create_bgrocks1_3236(2432, 1152), 3);
    add_background_object(create_bgsnow1_3247(2432, 1008), 3);
    add_background_object(create_bgsnow1_3247(2560, 1008), 3);
    add_background_object(create_bgrocks9_3250(2432, 896), 3);
    add_background_object(create_bgsnow8_3252(2432, 880), 3);
    add_background_object(create_bgsnow8_3252(2688, 880), 3);
    add_background_object(create_bgsnow9_3245(3056, 880), 3);
    add_background_object(create_bgrocks8_3254(2944, 888), 3);
    add_background_object(create_bgrocks8_3254(2816, 888), 3);
    add_background_object(create_bgrocks8_3254(2688, 888), 3);
    add_background_object(create_bgsnow1_3247(2944, 880), 3);
    add_background_object(create_bgsnow1_3247(2816, 880), 3);
    add_background_object(create_bgsnow1_3247(2688, 880), 3);
    add_background_object(create_bgsnow9_3245(2672, 880), 3);
    add_background_object(create_bgsnow8_3252(3072, 880), 3);
    add_background_object(create_bgrocks1_3236(2688, 1408), 3);
    add_background_object(create_bgrocks1_3236(2688, 1536), 3);
    add_background_object(create_bgrocks1_3236(2688, 1024), 3);
    add_background_object(create_bgrocks1_3236(2688, 1280), 3);
    add_background_object(create_bgrocks1_3236(2688, 1152), 3);
    add_background_object(create_bgsnow1_3247(2688, 1008), 3);
    add_background_object(create_bgsnow1_3247(2816, 1008), 3);
    add_background_object(create_bgrocks1_3236(2944, 1408), 3);
    add_background_object(create_bgrocks1_3236(2944, 1536), 3);
    add_background_object(create_bgrocks1_3236(2944, 1024), 3);
    add_background_object(create_bgrocks1_3236(2944, 1280), 3);
    add_background_object(create_bgrocks1_3236(2944, 1152), 3);
    add_background_object(create_bgsnow1_3247(2944, 1008), 3);
    add_background_object(create_bgsnow1_3247(3072, 1008), 3);
    add_background_object(create_bgsnow8_3252(2816, 704), 3);
    add_background_object(create_bgsnow9_3245(3184, 704), 3);
    add_background_object(create_bgrocks8_3254(2944, 712), 3);
    add_background_object(create_bgrocks8_3254(2816, 712), 3);
    add_background_object(create_bgsnow1_3247(2944, 704), 3);
    add_background_object(create_bgsnow1_3247(2816, 704), 3);
    add_background_object(create_bgsnow9_3245(2800, 704), 3);
    add_background_object(create_bgrocks1_3236(3456, 768), 3);
    add_background_object(create_bgrocks1_3236(3200, 1152), 3);
    add_background_object(create_bgsnow1_3247(3456, 752), 3);
    add_background_object(create_bgsnow1_3247(3584, 752), 3);
    add_background_object(create_bgrocks10_3251(3440, 768), 3);
    add_background_object(create_bgsnow9_3245(3440, 752), 3);
    add_background_object(create_bgrocks10_3251(3440, 896), 3);
    add_background_object(create_bgsnow1_3247(3328, 1136), 3);
    add_background_object(create_bgsnow1_3247(3200, 1136), 3);
    add_background_object(create_bgrocks9_3250(3200, 1024), 3);
    add_background_object(create_bgsnow8_3252(3200, 1008), 3);
    add_background_object(create_bgrocks1_3236(3200, 1280), 3);
    add_background_object(create_bgrocks1_3236(3200, 1408), 3);
    add_background_object(create_bgrocks1_3236(3200, 1536), 3);
    add_background_object(create_bgrocks1_3236(3712, 640), 3);
    add_background_object(create_bgrocks1_3236(3712, 768), 3);
    add_background_object(create_bgsnow1_3247(3712, 624), 3);
    add_background_object(create_bgsnow1_3247(3840, 624), 3);
    add_background_object(create_bgrocks10_3251(3696, 640), 3);
    add_background_object(create_bgsnow9_3245(3696, 624), 3);
    add_background_object(create_bgrocks1_3236(3456, 1152), 3);
    add_background_object(create_bgsnow1_3247(3712, 1136), 3);
    add_background_object(create_bgrocks1_3236(3456, 1280), 3);
    add_background_object(create_bgrocks1_3236(3456, 1408), 3);
    add_background_object(create_bgrocks1_3236(3456, 1536), 3);
    add_background_object(create_bgsnow1_3247(3840, 1136), 3);
    add_background_object(create_bgrocks1_3236(3712, 1280), 3);
    add_background_object(create_bgrocks1_3236(3712, 1408), 3);
    add_background_object(create_bgrocks1_3236(3712, 1536), 3);
    add_background_object(create_bgrocks9_3250(3712, 896), 3);
    add_background_object(create_bgrocks9_3250(3968, 768), 3);
    add_background_object(create_bgrocks9_3250(3968, 640), 3);
    add_background_object(create_bgsnow8_3252(3968, 624), 3);
    add_background_object(create_bgsnow9_3245(3464, 504), 3);
    add_background_object(create_bgsnow8_3252(3608, 504), 3);
    add_background_object(create_bgrocks8_3254(3480, 520), 3);
    add_background_object(create_bgsnowflat_3258(3480, 504), 3);
    add_background_object(create_bgsnow8_3252(3056, 504), 3);
    add_background_object(create_bgsnow9_3245(3168, 504), 3);
    add_background_object(create_bgsnow9_3245(3040, 504), 3);
    add_background_object(create_bgsnow8_3252(3184, 504), 3);
    add_background_object(create_bgrocks8_3254(3056, 520), 3);
    add_background_object(create_bgsnowflat_3258(3056, 504), 3);
    add_background_object(create_bgrocks1_3236(3968, 1152), 3);
    add_background_object(create_bgsnow1_3247(3968, 1136), 3);
    add_background_object(create_bgrocks1_3236(3968, 1280), 3);
    add_background_object(create_bgrocks1_3236(3968, 1408), 3);
    add_background_object(create_bgrocks1_3236(3968, 1536), 3);
    add_background_object(create_bgrocks1_3236(4224, 1024), 3);
    add_background_object(create_bgsnow1_3247(4224, 1008), 3);
    add_background_object(create_bgrocks1_3236(4224, 1152), 3);
    add_background_object(create_bgrocks1_3236(4224, 1280), 3);
    add_background_object(create_bgrocks1_3236(4224, 1408), 3);
    add_background_object(create_bgrocks1_3236(4224, 1536), 3);
    add_background_object(create_bgsnowflat_3258(4352, 1008), 3);
    add_background_object(create_bgrocks1_3236(4480, 896), 3);
    add_background_object(create_bgrocks1_3236(4480, 1024), 3);
    add_background_object(create_bgrocks1_3236(4480, 1152), 3);
    add_background_object(create_bgrocks10_3251(4464, 896), 3);
    add_background_object(create_bgsnow9_3245(4464, 848), 3);
    add_background_object(create_bgrocks1_3236(4480, 1280), 3);
    add_background_object(create_bgsnow6_3256(4480, 784), 3);
    add_background_object(create_bgsnow5_3255(4608, 752), 3);
    add_background_object(create_bgrocks1_3236(4736, 896), 3);
    add_background_object(create_bgsnow1_3247(4736, 880), 3);
    add_background_object(create_bgsnow1_3247(4864, 880), 3);
    add_background_object(create_bgrocks1_3236(4736, 1024), 3);
    add_background_object(create_bgrocks9_3250(4736, 768), 3);
    add_background_object(create_bgsnow8_3252(4736, 752), 3);
    add_background_object(create_bgrocks1_3236(4736, 1152), 3);
    add_background_object(create_bgrocks1_3236(4992, 1024), 3);
    add_background_object(create_bgrocks1_3236(4992, 1152), 3);
    add_background_object(create_bgrocks1_3236(4992, 896), 3);
    add_background_object(create_bgrocks1_3236(4992, 768), 3);
    add_background_object(create_bgsnow1_3247(4992, 752), 3);
    add_background_object(create_bgsnow1_3247(5120, 752), 3);
    add_background_object(create_bgrocks10_3251(4976, 768), 3);
    add_background_object(create_bgsnow9_3245(4976, 752), 3);
    add_background_object(create_bgrocks1_3236(5248, 1024), 3);
    add_background_object(create_bgrocks1_3236(5248, 1152), 3);
    add_background_object(create_bgrocks1_3236(5248, 896), 3);
    add_background_object(create_bgrocks1_3236(5248, 768), 3);
    add_background_object(create_bgsnow1_3247(5248, 752), 3);
    add_background_object(create_bgsnow9_3245(4440, 560), 3);
    add_background_object(create_bgsnow8_3252(4520, 560), 3);
    add_background_object(create_bgsnow12_3268(4456, 560), 3);
    add_background_object(create_bgrocks9_3250(4520, 344), 3);
    add_background_object(create_bgrocks10_3251(4504, 344), 3);
    add_background_object(create_bgrocks9_3250(4520, 472), 3);
    add_background_object(create_bgrocks10_3251(4504, 472), 3);
    add_background_object(create_bgsnow9_3245(4536, 248), 3);
    add_background_object(create_bgsnow9_3245(4536, 480), 3);
    add_background_object(create_bgsnow8_3252(4552, 480), 3);
    add_background_object(create_bgrocks10_3251(4536, 264), 3);
    add_background_object(create_bgrocks9_3250(4552, 392), 3);
    add_background_object(create_bgrocks10_3251(4536, 392), 3);
    add_background_object(create_bgrocks4_3240(4552, 264), 3);
    add_background_object(create_bgrocks7_3242(4680, 296), 3);
    add_background_object(create_bgrocks8_3254(4552, 384), 3);
    add_background_object(create_bgrocks8_3254(4680, 352), 3);
    add_background_object(create_bgsnow2_3261(4552, 248), 3);
    add_background_object(create_bgsnow4_3262(4680, 280), 3);
    add_background_object(create_bgsnow8_3252(4808, 312), 3);
    add_background_object(create_bgspiralslidetop_3265(4808, 312), 3);
    add_background_object(create_bgspiralslide_3264(4824, 408), 3);
    add_background_object(create_bgspiralslidebottom_3266(4824, 552), 3);
    add_background_object(create_bgsnowflat_3258(4096, 1136), 3);
    add_background_object(create_bgrocks10_3251(4208, 1024), 3);
    add_background_object(create_bgsnow9_3245(4208, 1008), 3);
    add_background_object(create_bgrocks1_3236(4096, 128), 3);
    add_background_object(create_bgrocks1_3236(4096, 256), 3);
    add_background_object(create_bgrocks9_3250(4352, 256), 3);
    add_background_object(create_bgrocks10_3251(4080, 256), 3);
    add_background_object(create_bgrocks9_3250(4352, 128), 3);
    add_background_object(create_bgrocks10_3251(4080, 128), 3);
    add_background_object(create_bgrocks8_3254(4096, 376), 3);
    add_background_object(create_bgrocks8_3254(4224, 376), 3);
    add_background_object(create_bgrocks1_3236(5504, 1024), 3);
    add_background_object(create_bgrocks1_3236(5504, 1152), 3);
    add_background_object(create_bgrocks1_3236(5504, 896), 3);
    add_background_object(create_bgrocks1_3236(5504, 768), 3);
    add_background_object(create_bgsnow1_3247(5504, 752), 3);
    add_background_object(create_bgsnow1_3247(5632, 752), 3);
    add_background_object(create_bgrocks1_3236(5760, 1024), 3);
    add_background_object(create_bgrocks1_3236(5760, 1152), 3);
    add_background_object(create_bgrocks1_3236(5760, 896), 3);
    add_background_object(create_bgrocks1_3236(5760, 768), 3);
    add_background_object(create_bgsnow1_3247(5760, 752), 3);
    add_background_object(create_bgrocks1_3236(6016, 512), 3);
    add_background_object(create_bgrocks1_3236(6144, 896), 3);
    add_background_object(create_bgrocks1_3236(6016, 256), 3);
    add_background_object(create_bgrocks1_3236(6016, 128), 3);
    add_background_object(create_bgsnow1_3247(6016, 112), 3);
    add_background_object(create_bgrocks1_3236(6016, 1024), 3);
    add_background_object(create_bgrocks1_3236(6016, 640), 3);
    add_background_object(create_bgrocks1_3236(6016, 768), 3);
    add_background_object(create_bgrocks10_3251(6000, 512), 3);
    add_background_object(create_bgrocks10_3251(6000, 256), 3);
    add_background_object(create_bgrocks10_3251(6000, 128), 3);
    add_background_object(create_bgsnow9_3245(6000, 112), 3);
    add_background_object(create_bgrocks1_3236(6016, 384), 3);
    add_background_object(create_bgrocks10_3251(6000, 384), 3);
    add_background_object(create_bgrocks1_3236(5648, 0), 3);
    add_background_object(create_bgrocks1_3236(5648, 256), 3);
    add_background_object(create_bgrocks1_3236(5648, 384), 3);
    add_background_object(create_bgrocks9_3250(5904, 384), 3);
    add_background_object(create_bgrocks10_3251(5632, 384), 3);
    add_background_object(create_bgrocks9_3250(5904, 256), 3);
    add_background_object(create_bgrocks10_3251(5632, 256), 3);
    add_background_object(create_bgrocks9_3250(5904, 0), 3);
    add_background_object(create_bgrocks10_3251(5632, 0), 3);
    add_background_object(create_bgrocks8_3254(5648, 504), 3);
    add_background_object(create_bgrocks8_3254(5776, 504), 3);
    add_background_object(create_bgrocks1_3236(5648, 128), 3);
    add_background_object(create_bgrocks9_3250(5904, 128), 3);
    add_background_object(create_bgrocks10_3251(5632, 128), 3);
    add_background_object(create_bgsnow9_3245(4080, 120), 3);
    add_background_object(create_bgsnow8_3252(4352, 120), 3);
    add_background_object(create_bgsnowflat_3258(4096, 120), 3);
    add_background_object(create_bgsnowflat_3258(4224, 120), 3);
    add_background_object(create_bgsnowflat_3258(5376, 752), 3);
    add_background_object(create_bgsnowflat_3258(5888, 752), 3);
    add_background_object(create_bgrocks10_3251(6000, 640), 3);
    add_background_object(create_bgrocks13_3235(6464, 352), 3);
    add_background_object(create_bgrocks12_3263(6464, 256), 3);
    add_background_object(create_bgrocks4_3240(6208, 128), 3);
    add_background_object(create_bgsnow2_3261(6208, 112), 3);
    add_background_object(create_bgrocks1_3236(6272, 384), 3);
    add_background_object(create_bgrocks1_3236(6272, 512), 3);
    add_background_object(create_bgrocks13_3235(6400, 256), 3);
    add_background_object(create_bgrocks13_3235(6400, 320), 3);
    add_background_object(create_bgrocks11_3238(6144, 256), 3);
    add_background_object(create_bgrocks13_3235(6592, 544), 3);
    add_background_object(create_bgrocks12_3263(6592, 448), 3);
    add_background_object(create_bgrocks12_3263(6528, 352), 3);
    add_background_object(create_bgrocks13_3235(6528, 448), 3);
    add_background_object(create_bgrocks13_3235(6528, 512), 3);
    add_background_object(create_bgrocks1_3236(6272, 640), 3);
    add_background_object(create_bgrocks1_3236(6272, 768), 3);
    add_background_object(create_bgrocks13_3235(6528, 544), 3);
    add_background_object(create_bgrocks7_3242(6656, 544), 3);
    add_background_object(create_bgsnow8_3252(6784, 560), 3);
    add_background_object(create_bgrocks5_3244(7104, 640), 3);
    add_background_object(create_bgrocks1_3236(7296, 512), 3);
    add_background_object(create_bgrocks11_3238(7168, 640), 3);
    add_background_object(create_bgsnow5_3255(7104, 632), 3);
    add_background_object(create_bgrocks10_3251(7248, 128), 3);
    add_background_object(create_bgrocks10_3251(7248, 256), 3);
    add_background_object(create_bgrocks14_3239(6848, 864), 3);
    add_background_object(create_bgrocks14_3239(6784, 960), 3);
    add_background_object(create_bgrocks6_3249(6656, 1056), 3);
    add_background_object(create_bgrocks13_3235(6976, 832), 3);
    add_background_object(create_bgrocks13_3235(6848, 960), 3);
    add_background_object(create_bgrocks13_3235(6848, 1024), 3);
    add_background_object(create_bgrocks1_3236(7264, 128), 3);
    add_background_object(create_bgrocks1_3236(7264, 256), 3);
    add_background_object(create_bgrocks1_3236(7296, 640), 3);
    add_background_object(create_bgrocks1_3236(7296, 768), 3);
    add_background_object(create_bgrocks1_3236(7040, 768), 3);
    add_background_object(create_bgrocks1_3236(7296, 896), 3);
    add_background_object(create_bgrocks1_3236(7040, 896), 3);
    add_background_object(create_bgrocks11_3238(6912, 896), 3);
    add_background_object(create_bgrocks9_3250(6784, 640), 3);
    add_background_object(create_bgrocks9_3250(6272, 896), 3);
    add_background_object(create_bgrocks9_3250(6784, 768), 3);
    add_background_object(create_bgrocks1_3236(6016, 1152), 3);
    add_background_object(create_bgsnow9_3245(6640, 1080), 3);
    add_background_object(create_bgrocks8_3254(6656, 1104), 3);
    add_background_object(create_bgsnow7_3259(6656, 1048), 3);
    add_background_object(create_bgrocks4_3240(6272, 1152), 3);
    add_background_object(create_bgrocks7_3242(6528, 1248), 3);
    add_background_object(create_bgrocks1_3236(5760, 1280), 3);
    add_background_object(create_bgrocks1_3236(6016, 1280), 3);
    add_background_object(create_bgrocks1_3236(6272, 1280), 3);
    add_background_object(create_bgrocks1_3236(6528, 1280), 3);
    add_background_object(create_bgrocks1_3236(6272, 1408), 3);
    add_background_object(create_bgrocks1_3236(6528, 1408), 3);
    add_background_object(create_bgrocks1_3236(6016, 1408), 3);
    add_background_object(create_bgrocks9_3250(6272, 1024), 3);
    add_background_object(create_bgsnow1_3247(6656, 1264), 3);
    add_background_object(create_bgsnow1_3247(6784, 1264), 3);
    add_background_object(create_bgsnow1_3247(6912, 1264), 3);
    add_background_object(create_bgsnow1_3247(7296, 496), 3);
    add_background_object(create_bgsnow1_3247(7424, 496), 3);
    add_background_object(create_bgrocks1_3236(7520, 256), 3);
    add_background_object(create_bgrocks1_3236(7520, 128), 3);
    add_background_object(create_bgrocks11_3238(7648, 384), 3);
    add_background_object(create_bgrocks11_3238(7648, 512), 3);
    add_background_object(create_bgrocks11_3238(7648, 640), 3);
    add_background_object(create_bgrocks10_3251(7632, 640), 3);
    add_background_object(create_bgrocks10_3251(7632, 512), 3);
    add_background_object(create_bgrocks9_3250(7552, 640), 3);
    add_background_object(create_bgrocks9_3250(7552, 512), 3);
    add_background_object(create_bgsnow8_3252(7552, 496), 3);
    add_background_object(create_bgspiralslide_3264(7568, 1024), 3);
    add_background_object(create_bgspiralslidetop_3265(7552, 496), 3);
    add_background_object(create_bgspiralslidebottom_3266(7568, 1168), 3);
    add_background_object(create_bgspiralslide_3264(7568, 880), 3);
    add_background_object(create_bgspiralslide_3264(7568, 592), 3);
    add_background_object(create_bgspiralslide_3264(7568, 736), 3);
    add_background_object(create_bgrocks9_3250(7552, 896), 3);
    add_background_object(create_bgrocks9_3250(7552, 768), 3);
    add_background_object(create_bgrocks1_3236(7776, 256), 3);
    add_background_object(create_bgrocks1_3236(7776, 128), 3);
    add_background_object(create_bgrocks10_3251(7248, 0), 3);
    add_background_object(create_bgrocks1_3236(7264, 0), 3);
    add_background_object(create_bgrocks1_3236(7520, 0), 3);
    add_background_object(create_bgrocks1_3236(7776, 0), 3);
    add_background_object(create_bgrocks11_3238(7904, 384), 3);
    add_background_object(create_bgrocks11_3238(7904, 512), 3);
    add_background_object(create_bgrocks11_3238(7904, 640), 3);
    add_background_object(create_bgrocks11_3238(7648, 768), 3);
    add_background_object(create_bgrocks10_3251(7632, 768), 3);
    add_background_object(create_bgrocks11_3238(7904, 768), 3);
    add_background_object(create_bgrocks11_3238(7648, 896), 3);
    add_background_object(create_bgrocks10_3251(7632, 896), 3);
    add_background_object(create_bgrocks11_3238(7904, 896), 3);
    add_background_object(create_bgsnow1_3247(7296, 1264), 3);
    add_background_object(create_bgsnow1_3247(7424, 1264), 3);
    add_background_object(create_bgrocks1_3236(7552, 1408), 3);
    add_background_object(create_bgrocks1_3236(7552, 1280), 3);
    add_background_object(create_bgsnow1_3247(7552, 1264), 3);
    add_background_object(create_bgsnow1_3247(7680, 1264), 3);
    add_background_object(create_bgrocks1_3236(7808, 1408), 3);
    add_background_object(create_bgrocks1_3236(7808, 1280), 3);
    add_background_object(create_bgrocks8_3254(6784, 1104), 3);
    add_background_object(create_bgrocks13_3235(6976, 1024), 3);
    add_background_object(create_bgrocks13_3235(6912, 1024), 3);
    add_background_object(create_bgrocks8_3254(6912, 1072), 3);
    add_background_object(create_bgrocks8_3254(7040, 1016), 3);
    add_background_object(create_bgrocks8_3254(7168, 1016), 3);
    add_background_object(create_bgrocks8_3254(7296, 1016), 3);
    add_background_object(create_bgrocks8_3254(7424, 1016), 3);
    add_background_object(create_bgrocks8_3254(7648, 1016), 3);
    add_background_object(create_bgrocks8_3254(7776, 1016), 3);
    add_background_object(create_bgrocks8_3254(7904, 1016), 3);
    add_background_object(create_bgsnow7_3259(7808, 1232), 3);
    add_background_object(create_bgsnow5_3255(8064, 1136), 3);
    add_background_object(create_bgrocks1_3236(6272, 1536), 3);
    add_background_object(create_bgrocks1_3236(6528, 1536), 3);
    add_background_object(create_bgrocks1_3236(6016, 1536), 3);
    add_background_object(create_bgrocks1_3236(6784, 1536), 3);
    add_background_object(create_bgrocks1_3236(7040, 1536), 3);
    add_background_object(create_bgrocks1_3236(7296, 1536), 3);
    add_background_object(create_bgrocks1_3236(7552, 1536), 3);
    add_background_object(create_bgrocks1_3236(7808, 1536), 3);
    add_background_object(create_bgrocks1_3236(5760, 1408), 3);
    add_background_object(create_bgrocks1_3236(5504, 1280), 3);
    add_background_object(create_bgrocks1_3236(8064, 1408), 3);
    add_background_object(create_bgrocks1_3236(8064, 1280), 3);
    add_background_object(create_bgrocks1_3236(8064, 1536), 3);
    add_background_object(create_bgsnow6_3256(7936, 1168), 3);
    add_background_object(create_bgrocks11_3238(8192, 1152), 3);
    add_background_object(create_bgrocks1_3236(8320, 1408), 3);
    add_background_object(create_bgrocks1_3236(8320, 1280), 3);
    add_background_object(create_bgrocks1_3236(8320, 1536), 3);
    add_background_object(create_bgrocks1_3236(8576, 1408), 3);
    add_background_object(create_bgrocks1_3236(8576, 1280), 3);
    add_background_object(create_bgrocks1_3236(8576, 1536), 3);
    add_background_object(create_bgsnow1_3247(8192, 1136), 3);
    add_background_object(create_bgsnow1_3247(8320, 1136), 3);
    add_background_object(create_bgrocks13_3235(3136, 656), 3);
    add_background_object(create_bgrocks8_3254(3072, 712), 3);
    add_background_object(create_bgsnow12_3268(3072, 704), 3);
    add_background_object(create_bgsnow12_3268(3136, 648), 3);
    add_background_object(create_bgrocks16_3281(3200, 672), 3);
    add_background_object(create_bgsnow8_3252(3200, 648), 3);
    add_background_object(create_bgrocks9_3250(3456, 896), 3);
    add_background_object(create_bgrocks10_3251(3696, 896), 3);
    add_background_object(create_bgsnow12_3268(3648, 1136), 3);
    add_background_object(create_bgrocks13_3235(3520, 1088), 3);
    add_background_object(create_bgrocks13_3235(3584, 1088), 3);
    add_background_object(create_bgsnowflat_3258(3520, 1072), 3);
    add_background_object(create_bgrocks16_3281(3648, 1088), 3);
    add_background_object(create_bgsnow12_3268(3456, 1136), 3);
    add_background_object(create_bgrocks15_3237(3504, 1088), 3);
    add_background_object(create_bgsnow9_3245(3504, 1072), 3);
    add_background_object(create_bgsnow8_3252(3648, 1072), 3);
    add_background_object(create_bgrocks1_3236(4904, 128), 3);
    add_background_object(create_bgrocks1_3236(4904, 256), 3);
    add_background_object(create_bgrocks9_3250(5160, 256), 3);
    add_background_object(create_bgrocks10_3251(4888, 256), 3);
    add_background_object(create_bgrocks9_3250(5160, 128), 3);
    add_background_object(create_bgrocks10_3251(4888, 128), 3);
    add_background_object(create_bgrocks8_3254(4904, 376), 3);
    add_background_object(create_bgrocks8_3254(5032, 376), 3);
    add_background_object(create_bgrocks1_3236(4648, 0), 3);
    add_background_object(create_bgrocks9_3250(5160, 0), 3);
    add_background_object(create_bgrocks10_3251(4632, 0), 3);
    add_background_object(create_bgrocks1_3236(4904, 0), 3);
    add_background_object(create_bgrocks8_3254(4648, 104), 3);
    add_background_object(create_bgrocks8_3254(4776, 104), 3);
    add_background_object(create_bgrocks11_3238(8448, 1152), 3);
    add_background_object(create_bgsnow1_3247(8448, 1136), 3);
    add_background_object(create_bgsnow1_3247(8576, 1136), 3);
    add_background_object(create_bgrocks11_3238(8704, 1152), 3);
    add_background_object(create_bgsnow1_3247(8704, 1136), 3);
    add_background_object(create_bgsnow1_3247(8832, 1136), 3);
    add_background_object(create_bgsnow1_3247(7168, 1336), 3);
    add_background_object(create_bgsnow1_3247(7040, 1336), 3);
    add_background_object(create_bgrocks9_3250(7040, 1280), 3);
    add_background_object(create_bgrocks10_3251(7280, 1280), 3);
    add_background_object(create_bgsnow8_3252(7040, 1264), 3);
    add_background_object(create_bgsnow8_3252(7072, 1296), 3);
    add_background_object(create_bgsnow9_3245(7056, 1296), 3);
    add_background_object(create_bgrocks10_3251(7280, 1152), 3);
    add_background_object(create_bgsnow9_3245(7280, 1144), 3);
    add_background_object(create_bgrocks9_3250(7296, 1152), 3);
    add_background_object(create_bgsnow8_3252(7296, 1144), 3);
    add_background_object(create_bgrocks9_3250(8288, 896), 3);
    add_background_object(create_bgrocks9_3250(8288, 768), 3);
    add_background_object(create_bgrocks1_3236(8032, 896), 3);
    add_background_object(create_bgrocks1_3236(8032, 768), 3);
    add_background_object(create_bgrocks1_3236(8032, 640), 3);
    add_background_object(create_bgrocks1_3236(8032, 512), 3);
    add_background_object(create_bgrocks1_3236(8032, 384), 3);
    add_background_object(create_bgrocks1_3236(8032, 256), 3);
    add_background_object(create_bgrocks1_3236(8032, 128), 3);
    add_background_object(create_bgrocks1_3236(8032, 0), 3);
    add_background_object(create_bgrocks8_3254(8160, 1016), 3);
    add_background_object(create_bgrocks8_3254(8032, 1016), 3);
    add_background_object(create_bgrocks1_3236(6528, 640), 3);
    add_background_object(create_bgrocks1_3236(6528, 768), 3);
    add_background_object(create_bgrocks8_3254(6528, 888), 3);
    add_background_object(create_bgrocks8_3254(6656, 888), 3);
    add_background_object(create_bgrocks9_3250(6816, 648), 3);
    add_background_object(create_bgrocks10_3251(6800, 648), 3);
    add_background_object(create_bgsnow9_3245(6800, 616), 3);
    add_background_object(create_bgsnow8_3252(6816, 616), 3);
    add_background_object(create_bgrocks16_3281(6816, 776), 3);
    add_background_object(create_bgrocks17_3283(6800, 776), 3);
    add_background_object(create_bgsnow9_3245(6832, 760), 3);
    add_background_object(create_bgsnow8_3252(6848, 760), 3);
    add_background_object(create_bgrocks9_3250(6848, 672), 3);
    add_background_object(create_bgrocks10_3251(6832, 672), 3);
    add_background_object(create_bgsnow9_3245(6832, 648), 3);
    add_background_object(create_bgsnow8_3252(6848, 648), 3);
    add_background_object(create_bgsnow9_3245(6864, 720), 3);
    add_background_object(create_bgsnow8_3252(6880, 720), 3);
    add_background_object(create_bgrocks16_3281(6880, 688), 3);
    add_background_object(create_bgsnow8_3252(6880, 680), 3);
    add_background_object(create_bgrocks1_3236(6016, 896), 3);
    add_background_object(create_bgrocks11_3238(8960, 1152), 3);
    add_background_object(create_bgrocks11_3238(9216, 1152), 3);
    add_background_object(create_bgrocks13_3235(8960, 1088), 3);
    add_background_object(create_bgrocks13_3235(8960, 1024), 3);
    add_background_object(create_bgsnow1_3247(9088, 1136), 3);
    add_background_object(create_bgsnow12_3268(9024, 1136), 3);
    add_background_object(create_bgrocks10_3251(8944, 1024), 3);
    add_background_object(create_bgrocks9_3250(9024, 1024), 3);
    add_background_object(create_bgrocks13_3235(8960, 960), 3);
    add_background_object(create_bgrocks13_3235(8960, 896), 3);
    add_background_object(create_bgrocks10_3251(8944, 896), 3);
    add_background_object(create_bgrocks9_3250(9024, 896), 3);
    add_background_object(create_bgrocks1_3236(8832, 1408), 3);
    add_background_object(create_bgrocks1_3236(8832, 1280), 3);
    add_background_object(create_bgrocks1_3236(8832, 1536), 3);
    add_background_object(create_bgrocks1_3236(9088, 1408), 3);
    add_background_object(create_bgrocks1_3236(9088, 1280), 3);
    add_background_object(create_bgrocks1_3236(9088, 1536), 3);
    add_background_object(create_bgsnow1_3247(9344, 1136), 3);
    add_background_object(create_bgrocks9_3250(8288, 640), 3);
    add_background_object(create_bgrocks13_3235(8832, 832), 3);
    add_background_object(create_bgrocks10_3251(8816, 768), 3);
    add_background_object(create_bgrocks13_3235(8832, 768), 3);
    add_background_object(create_bgrocks16_3281(8896, 768), 3);
    add_background_object(create_bgsnow8_3252(8896, 752), 3);
    add_background_object(create_bgsnow9_3245(8816, 752), 3);
    add_background_object(create_bgsnow12_3268(8832, 752), 3);
    add_background_object(create_bgsnow8_3252(9024, 816), 3);
    add_background_object(create_bgrocks9_3250(8288, 512), 3);
    add_background_object(create_bgrocks9_3250(8288, 384), 3);
    add_background_object(create_bgrocks9_3250(8288, 256), 3);
    add_background_object(create_bgrocks9_3250(8288, 128), 3);
    add_background_object(create_bgrocks9_3250(8288, 0), 3);
    add_background_object(create_bgrocks4_3240(8416, 288), 3);
    add_background_object(create_bgrocks7_3242(8672, 384), 3);
    add_background_object(create_bgrocks2_3241(8544, 320), 3);
    add_background_object(create_bgrocks8_3254(8416, 408), 3);
    add_background_object(create_bgrocks8_3254(8544, 432), 3);
    add_background_object(create_bgrocks8_3254(8672, 432), 3);
    add_background_object(create_bgrocks10_3251(8400, 288), 3);
    add_background_object(create_bgsnow9_3245(8400, 272), 3);
    add_background_object(create_bgsnow4_3262(8672, 368), 3);
    add_background_object(create_bgsnow8_3252(8800, 400), 3);
    add_background_object(create_bgrocks1_3236(9344, 1408), 3);
    add_background_object(create_bgrocks1_3236(9344, 1280), 3);
    add_background_object(create_bgrocks1_3236(9344, 1536), 3);
    add_background_object(create_bgrocks11_3238(9472, 1152), 3);
    add_background_object(create_bgrocks1_3236(9600, 1408), 3);
    add_background_object(create_bgrocks1_3236(9600, 1280), 3);
    add_background_object(create_bgrocks1_3236(9600, 1536), 3);
    add_background_object(create_bgrocks11_3238(9728, 1152), 3);
    add_background_object(create_bgsnow1_3247(9728, 1136), 3);
    add_background_object(create_bgrocks1_3236(9856, 1408), 3);
    add_background_object(create_bgrocks1_3236(9856, 1280), 3);
    add_background_object(create_bgrocks1_3236(9856, 1536), 3);
    add_background_object(create_bgrocks11_3238(9984, 1152), 3);
    add_background_object(create_bgsnow7_3259(9040, 680), 3);
    add_background_object(create_bgsnow5_3255(9168, 648), 3);
    add_background_object(create_bgrocks16_3281(9296, 664), 3);
    add_background_object(create_bgsnow8_3252(9296, 648), 3);
    add_background_object(create_bgsnow9_3245(9024, 712), 3);
    add_background_object(create_bgsnowflat_3258(9600, 1136), 3);
    add_background_object(create_bgrocks1_3236(9488, 128), 3);
    add_background_object(create_bgrocks1_3236(8720, 0), 3);
    add_background_object(create_bgrocks1_3236(9488, 256), 3);
    add_background_object(create_bgrocks9_3250(9744, 256), 3);
    add_background_object(create_bgrocks10_3251(8704, 0), 3);
    add_background_object(create_bgrocks10_3251(9472, 128), 3);
    add_background_object(create_bgrocks10_3251(9472, 256), 3);
    add_background_object(create_bgrocks9_3250(9744, 128), 3);
    add_background_object(create_bgrocks9_3250(9744, 0), 3);
    add_background_object(create_bgsnowflat_3258(9856, 1136), 3);
    add_background_object(create_bgsnow7_3259(9984, 1104), 3);
    add_background_object(create_bgrocks11_3238(10240, 1152), 3);
    add_background_object(create_bgrocks1_3236(10112, 1408), 3);
    add_background_object(create_bgrocks1_3236(10112, 1280), 3);
    add_background_object(create_bgrocks1_3236(10112, 1536), 3);
    add_background_object(create_bgrocks1_3236(10368, 1408), 3);
    add_background_object(create_bgrocks1_3236(10368, 1280), 3);
    add_background_object(create_bgrocks1_3236(10368, 1536), 3);
    add_background_object(create_bgrocks11_3238(10240, 1024), 3);
    add_background_object(create_bgrocks3_3243(10240, 896), 3);
    add_background_object(create_bgsnow6_3256(10240, 880), 3);
    add_background_object(create_bgrocks3_3243(10368, 832), 3);
    add_background_object(create_bgsnow6_3256(10368, 816), 3);
    add_background_object(create_bgrocks13_3235(10368, 960), 3);
    add_background_object(create_bgrocks13_3235(10432, 960), 3);
    add_background_object(create_bgrocks11_3238(10496, 1152), 3);
    add_background_object(create_bgrocks11_3238(10496, 1024), 3);
    add_background_object(create_bgrocks11_3238(10496, 896), 3);
    add_background_object(create_bgrocks11_3238(10496, 768), 3);
    add_background_object(create_bgrocks10_3251(10480, 768), 3);
    add_background_object(create_bgsnow9_3245(10480, 752), 3);
    add_background_object(create_bgsnowflat_3258(10496, 752), 3);
    add_background_object(create_bgsnow1_3247(10624, 752), 3);
    add_background_object(create_bgsnowflat_3258(9472, 1136), 3);
    add_background_object(create_bgsnowflat_3258(9216, 1136), 3);
    add_background_object(create_bgrocks1_3236(10624, 1408), 3);
    add_background_object(create_bgrocks1_3236(10624, 1536), 3);
    add_background_object(create_bgrocks1_3236(10880, 1408), 3);
    add_background_object(create_bgrocks1_3236(10880, 1280), 3);
    add_background_object(create_bgrocks1_3236(10880, 1536), 3);
    add_background_object(create_bgrocks9_3250(10752, 768), 3);
    add_background_object(create_bgrocks9_3250(10752, 896), 3);
    add_background_object(create_bgrocks9_3250(10752, 1024), 3);
    add_background_object(create_bgrocks9_3250(10752, 1152), 3);
    add_background_object(create_bgsnow1_3247(10880, 1264), 3);
    add_background_object(create_bgsnow1_3247(11008, 1264), 3);
    add_background_object(create_bgsnow8_3252(10752, 752), 3);
    add_background_object(create_bgspiralslide_3264(10768, 848), 3);
    add_background_object(create_bgspiralslide_3264(10768, 992), 3);
    add_background_object(create_bgspiralslidetop_3265(10752, 752), 3);
    add_background_object(create_bgspiralslidebottom_3266(10768, 1136), 3);
    add_background_object(create_bgrocks13_3235(10848, 1088), 3);
    add_background_object(create_bgrocks10_3251(10832, 1024), 3);
    add_background_object(create_bgrocks13_3235(10848, 1024), 3);
    add_background_object(create_bgrocks13_3235(10848, 960), 3);
    add_background_object(create_bgrocks9_3250(10912, 896), 3);
    add_background_object(create_bgrocks10_3251(10832, 896), 3);
    add_background_object(create_bgrocks13_3235(10848, 896), 3);
    add_background_object(create_bgrocks13_3235(10848, 768), 3);
    add_background_object(create_bgrocks9_3250(10912, 768), 3);
    add_background_object(create_bgrocks10_3251(10832, 704), 3);
    add_background_object(create_bgrocks13_3235(10848, 704), 3);
    add_background_object(create_bgrocks13_3235(10848, 640), 3);
    add_background_object(create_bgrocks9_3250(10912, 576), 3);
    add_background_object(create_bgrocks10_3251(10832, 576), 3);
    add_background_object(create_bgrocks13_3235(10848, 576), 3);
    add_background_object(create_bgrocks13_3235(11040, 1088), 3);
    add_background_object(create_bgsnow12_3268(11040, 1072), 3);
    add_background_object(create_bgrocks16_3281(10912, 1024), 3);
    add_background_object(create_bgrocks16_3281(11104, 1088), 3);
    add_background_object(create_bgsnow8_3252(11104, 1072), 3);
    add_background_object(create_bgrocks13_3235(10848, 512), 3);
    add_background_object(create_bgrocks9_3250(10912, 448), 3);
    add_background_object(create_bgrocks10_3251(10832, 448), 3);
    add_background_object(create_bgrocks13_3235(10848, 448), 3);
    add_background_object(create_bgspiralslide_3264(10928, 520), 3);
    add_background_object(create_bgspiralslide_3264(10928, 808), 3);
    add_background_object(create_bgspiralslidebottom_3266(10928, 952), 3);
    add_background_object(create_bgsnow8_3252(10912, 424), 3);
    add_background_object(create_bgsnow12_3268(10848, 424), 3);
    add_background_object(create_bgsnow9_3245(10832, 424), 3);
    add_background_object(create_bgspiralslidetop_3265(10912, 424), 3);
    add_background_object(create_bgrocks13_3235(10848, 832), 3);
    add_background_object(create_bgrocks16_3281(10912, 704), 3);
    add_background_object(create_bgspiralslide_3264(10928, 664), 3);
    add_background_object(create_bgrocks1_3236(11136, 1408), 3);
    add_background_object(create_bgrocks1_3236(11136, 1280), 3);
    add_background_object(create_bgrocks1_3236(11136, 1536), 3);
    add_background_object(create_bgrocks11_3238(11264, 1152), 3);
    add_background_object(create_bgrocks1_3236(11392, 1408), 3);
    add_background_object(create_bgrocks1_3236(11392, 1280), 3);
    add_background_object(create_bgrocks1_3236(11392, 1536), 3);
    add_background_object(create_bgsnow1_3247(11136, 1264), 3);
    add_background_object(create_bgrocks10_3251(11248, 1152), 3);
    add_background_object(create_bgsnow1_3247(11520, 1264), 3);
    add_background_object(create_bgrocks9_3250(11520, 1152), 3);
    add_background_object(create_bgrocks15_3237(11248, 1088), 3);
    add_background_object(create_bgsnow9_3245(11248, 1088), 3);
    add_background_object(create_bgsnow2_3261(11264, 1088), 3);
    add_background_object(create_bgsnow4_3262(11392, 1120), 3);
    add_background_object(create_bgsnow8_3252(11520, 1152), 3);
    add_background_object(create_bgrocks1_3236(11008, 512), 3);
    add_background_object(create_bgrocks10_3251(10992, 512), 3);
    add_background_object(create_bgrocks1_3236(11008, 384), 3);
    add_background_object(create_bgrocks10_3251(10992, 384), 3);
    add_background_object(create_bgrocks1_3236(11008, 256), 3);
    add_background_object(create_bgrocks10_3251(10992, 256), 3);
    add_background_object(create_bgrocks1_3236(10240, 128), 3);
    add_background_object(create_bgrocks10_3251(10224, 128), 3);
    add_background_object(create_bgrocks1_3236(10240, 0), 3);
    add_background_object(create_bgrocks10_3251(10224, 0), 3);
    add_background_object(create_bgrocks9_3250(11264, 512), 3);
    add_background_object(create_bgrocks9_3250(11264, 384), 3);
    add_background_object(create_bgrocks9_3250(11264, 256), 3);
    add_background_object(create_bgrocks9_3250(11264, 128), 3);
    add_background_object(create_bgrocks9_3250(11264, 0), 3);
    add_background_object(create_bgrocks1_3236(11648, 1408), 3);
    add_background_object(create_bgrocks1_3236(11648, 1280), 3);
    add_background_object(create_bgrocks1_3236(11648, 1536), 3);
    add_background_object(create_bgsnow1_3247(11648, 1264), 3);
    add_background_object(create_bgsnow1_3247(11776, 1264), 3);
    add_background_object(create_bgrocks1_3236(11904, 1408), 3);
    add_background_object(create_bgrocks1_3236(11904, 1536), 3);
    add_background_object(create_bgsnow1_3247(11904, 1392), 3);
    add_background_object(create_bgsnow1_3247(12032, 1392), 3);
    add_background_object(create_bgrocks9_3250(11904, 1280), 3);
    add_background_object(create_bgsnow8_3252(11904, 1264), 3);
    add_background_object(create_bgrocks1_3236(12160, 1408), 3);
    add_background_object(create_bgrocks1_3236(12160, 1536), 3);
    add_background_object(create_bgsnow1_3247(12160, 1392), 3);
    add_background_object(create_bgsnow1_3247(12288, 1392), 3);
    add_background_object(create_bgrocks1_3236(12416, 1408), 3);
    add_background_object(create_bgrocks1_3236(12416, 1536), 3);
    add_background_object(create_bgsnow1_3247(12416, 1392), 3);
    add_background_object(create_bgsnow1_3247(12544, 1392), 3);
    add_background_object(create_bgrocks1_3236(12672, 1408), 3);
    add_background_object(create_bgrocks1_3236(12672, 1536), 3);
    add_background_object(create_bgsnow1_3247(12672, 1392), 3);
    add_background_object(create_bgsnow1_3247(12800, 1392), 3);
    add_background_object(create_bgsnow9_3245(9008, 456), 3);
    add_background_object(create_bgsnow8_3252(9024, 456), 3);
    add_background_object(create_bgrocks9_3250(9024, 368), 3);
    add_background_object(create_bgrocks10_3251(9008, 368), 3);
    add_background_object(create_bgsnow9_3245(9008, 344), 3);
    add_background_object(create_bgsnow8_3252(9024, 344), 3);
    add_background_object(create_bgrocks1_3236(9232, 0), 3);
    add_background_object(create_bgrocks1_3236(9488, 0), 3);
    add_background_object(create_bgrocks1_3236(8976, 0), 3);
    add_background_object(create_bgsnow9_3245(9232, 456), 3);
    add_background_object(create_bgsnow8_3252(9248, 456), 3);
    add_background_object(create_bgrocks16_3281(9248, 424), 3);
    add_background_object(create_bgrocks15_3237(9232, 424), 3);
    add_background_object(create_bgsnow9_3245(9232, 416), 3);
    add_background_object(create_bgsnow8_3252(9248, 416), 3);
    add_background_object(create_bgrocks8_3254(10000, 568), 3);
    add_background_object(create_bgsnow12_3268(10016, 496), 3);
    add_background_object(create_bgsnow12_3268(10048, 496), 3);
    add_background_object(create_bgrocks1_3236(11008, 128), 3);
    add_background_object(create_bgrocks1_3236(11008, 0), 3);
    add_background_object(create_bgrocks1_3236(10496, 128), 3);
    add_background_object(create_bgrocks1_3236(10496, 0), 3);
    add_background_object(create_bgrocks1_3236(10752, 128), 3);
    add_background_object(create_bgrocks1_3236(10752, 0), 3);
    add_background_object(create_bgrocks1_3236(12928, 1408), 3);
    add_background_object(create_bgrocks1_3236(12928, 1536), 3);
    add_background_object(create_bgsnow1_3247(12928, 1392), 3);
    add_background_object(create_bgsnow1_3247(13056, 1392), 3);
    add_background_object(create_bgrocks1_3236(13184, 1408), 3);
    add_background_object(create_bgrocks1_3236(13184, 1536), 3);
    add_background_object(create_bgsnow1_3247(13184, 1392), 3);
    add_background_object(create_bgsnow1_3247(13312, 1392), 3);
    add_background_object(create_bgrocks1_3236(13440, 1024), 3);
    add_background_object(create_bgrocks1_3236(13440, 1152), 3);
    add_background_object(create_bgsnow1_3247(13440, 1008), 3);
    add_background_object(create_bgsnow1_3247(13568, 1008), 3);
    add_background_object(create_bgrocks1_3236(13440, 1408), 3);
    add_background_object(create_bgrocks1_3236(13440, 1536), 3);
    add_background_object(create_bgrocks10_3251(13424, 1152), 3);
    add_background_object(create_bgrocks10_3251(13424, 1024), 3);
    add_background_object(create_bgsnow9_3245(13424, 1008), 3);
    add_background_object(create_bgrocks1_3236(13440, 1280), 3);
    add_background_object(create_bgrocks10_3251(13424, 1280), 3);
    add_background_object(create_bgrocks15_3237(776, 432), 3);
    add_background_object(create_bgrocks15_3237(840, 496), 3);
    add_background_object(create_bgrocks15_3237(880, 568), 3);
    add_background_object(create_bgrocks15_3237(920, 632), 3);
    add_background_object(create_bgrocks15_3237(960, 696), 3);
    add_background_object(create_bgrocks15_3237(1000, 760), 3);
    add_background_object(create_bgrocks15_3237(1040, 816), 3);
    add_background_object(create_bgrocks15_3237(1072, 872), 3);
    add_background_object(create_bgrocks15_3237(1136, 952), 3);
    add_background_object(create_bgrocks15_3237(1192, 1032), 3);
    add_background_object(create_bgrocks15_3237(1248, 1112), 3);
    add_background_object(create_bgrocks15_3237(1264, 1192), 3);
    add_background_object(create_bgrocks15_3237(1328, 1256), 3);
    add_background_object(create_bgrocks15_3237(1376, 1344), 3);
    add_background_object(create_bgrocks15_3237(1480, 1416), 3);
    add_background_object(create_bgrocks15_3237(1584, 1424), 3);
    add_background_object(create_bgsnow10_3267(1344, 1072), 3);
    add_background_object(create_bgsnow10_3267(1280, 976), 3);
    add_background_object(create_bgsnow10_3267(1472, 1264), 3);
    add_background_object(create_bgsnow10_3267(1408, 1168), 3);
    add_background_object(create_bgsnow10_3267(1216, 880), 3);
    add_background_object(create_bgsnow10_3267(1152, 784), 3);
    add_background_object(create_bgsnow10_3267(1088, 688), 3);
    add_background_object(create_bgsnow10_3267(1024, 592), 3);
    add_background_object(create_bgsnow10_3267(960, 496), 3);
    add_background_object(create_bgsnow13_3284(832, 400), 3);
    add_background_object(create_bgrocks15_3237(3456, 832), 3);
    add_background_object(create_bgrocks15_3237(3584, 832), 3);
    add_background_object(create_bgrocks15_3237(4584, 800), 3);
    add_background_object(create_bgrocks15_3237(4480, 864), 3);
    add_background_object(create_bgrocks15_3237(6248, 160), 3);
    add_background_object(create_bgrocks15_3237(6360, 272), 3);
    add_background_object(create_bgrocks15_3237(6408, 344), 3);
    add_background_object(create_bgrocks15_3237(6472, 432), 3);
    add_background_object(create_bgrocks15_3237(6512, 528), 3);
    add_background_object(create_bgrocks15_3237(6584, 568), 3);
    add_background_object(create_bgrocks15_3237(6664, 592), 3);
    add_background_object(create_bgsnow4_3262(6656, 528), 3);
    add_background_object(create_bgsnow10_3267(6592, 432), 3);
    add_background_object(create_bgsnow10_3267(6528, 336), 3);
    add_background_object(create_bgsnow10_3267(6464, 240), 3);
    add_background_object(create_bgrocks15_3237(6264, 856), 3);
    add_background_object(create_bgrocks15_3237(6312, 1184), 3);
    add_background_object(create_bgrocks15_3237(6408, 1248), 3);
    add_background_object(create_bgrocks15_3237(6504, 1264), 3);
    add_background_object(create_bgsnow4_3262(6528, 1232), 3);
    add_background_object(create_bgsnow3_3260(6400, 1168), 3);
    add_background_object(create_bgsnow2_3261(6272, 1136), 3);
    add_background_object(create_bgrocks17_3283(6864, 696), 3);
    add_background_object(create_bgsnow9_3245(6864, 680), 3);
    add_background_object(create_bgrocks15_3237(6800, 1000), 3);
    add_background_object(create_bgrocks15_3237(6912, 960), 3);
    add_background_object(create_bgrocks15_3237(6856, 928), 3);
    add_background_object(create_bgrocks15_3237(6904, 848), 3);
    add_background_object(create_bgrocks15_3237(6952, 784), 3);
    add_background_object(create_bgrocks15_3237(7040, 704), 3);
    add_background_object(create_bgsnow11_3253(6784, 952), 3);
    add_background_object(create_bgsnow11_3253(6848, 856), 3);
    add_background_object(create_bgsnow11_3253(6912, 760), 3);
    add_background_object(create_bgrocks15_3237(8456, 312), 3);
    add_background_object(create_bgsnow3_3260(8544, 304), 3);
    add_background_object(create_bgsnow2_3261(8416, 272), 3);
    add_background_object(create_bgrocks15_3237(10104, 1112), 3);
    add_background_object(create_bgsnow6_3256(10112, 1040), 3);
    add_background_object(create_bgrocks10_3251(10224, 960), 3);
    add_background_object(create_bgsnow9_3245(10224, 944), 3);
    add_background_object(create_bgrocks15_3237(10384, 912), 3);
    add_background_object(create_bgrocks17_3283(10832, 832), 3);
    add_background_object(create_bgrocks17_3283(3120, 664), 3);
    add_background_object(create_bgsnow9_3245(3120, 648), 3);
    add_background_object(create_bgsnow12_3268(640, 368), 3);
    add_background_object(create_bgsnow12_3268(6144, 112), 3);
    add_background_object(create_bgsnow13_3284(6336, 144), 3);
    add_background_object(create_bgsnow12_3268(7232, 632), 3);
    add_background_object(create_bgrocks10_3251(7280, 512), 3);
    add_background_object(create_bgsnow9_3245(7280, 496), 3);
    add_background_object(create_bgsnow14_3285(6976, 664), 3);
    add_object(create_objectdigspot_755(9320, 1104), 3);
    add_object(create_objectdigspot_755(7152, 1304), 3);
    add_object(create_objectdigspot_755(7400, 464), 3);
    add_object(create_objectdigspot_755(6120, 80), 3);
    add_object(create_objectdigspot_755(1704, 1152), 3);
    add_object(create_objectdigspot_755(1288, 336), 3);
    add_object(create_objectjumppad_549(10960, 256), 3);
    add_object(create_objectjumppad_549(10656, 256), 3);
    add_object(create_objectjumppad_549(10360, 256), 3);
    add_object(create_objectjumppad_549(10064, 496), 3);
    add_object(create_objectjumppad_549(9264, 456), 3);
    add_object(create_objectjumppad_549(9392, 128), 3);
    add_object(create_objectjumppad_549(8928, 128), 3);
    add_object(create_objectjumppad_549(9008, 424), 3);
    add_object(create_objectteleblockmask_3269(10544, 720), 3);
    add_object(create_objectteleblockmask_3269(10480, 720), 3);
    add_object(create_objectteleblockmask_3269(10424, 728), 3);
    add_object(create_objectteleblockmask_3269(10368, 752), 3);
    add_object(create_objectteleblockmask_3269(10320, 784), 3);
    add_object(create_objectteleblockmask_3269(10280, 824), 3);
    add_object(create_objectteleblockmask_3269(10240, 864), 3);
    add_object(create_objectteleblockmask_3269(10200, 904), 3);
    add_object(create_objectteleblockmask_3269(10152, 944), 3);
    add_object(create_objectteleblockmask_3269(10096, 968), 3);
    add_object(create_objectteleblockmask_3269(10032, 976), 3);
    add_object(create_objectteleblockmask_3269(10224, 528), 3);
    add_object(create_objectteleblockmask_3269(10288, 528), 3);
    add_object(create_objectteleblockmask_3269(10352, 528), 3);
    add_object(create_objectteleblockmask_3269(10416, 528), 3);
    add_object(create_objectteleblockmask_3269(10480, 528), 3);
    add_object(create_objectteleblockmask_3269(10544, 528), 3);
    add_object(create_objectteleblockmask_3269(10032, 720), 3);
    add_object(create_objectteleblockmask_3269(10096, 656), 3);
    add_object(create_objectteleblockmask_3269(10032, 656), 3);
    add_object(create_objectteleblockmask_3269(10096, 592), 3);
    add_object(create_objectteleblockmask_3269(10160, 528), 3);
    add_object(create_objectteleblockmask_3269(10160, 592), 3);
    add_object(create_objectteleblockmask_3269(9968, 976), 3);
    add_object(create_objectteleblockmask_3269(9968, 1040), 3);
    add_object(create_objectteleblockmask_3269(9968, 1104), 3);
    add_object(create_objectteleblockmask_3269(9584, 1104), 3);
    add_object(create_objectteleblockmask_3269(9584, 1040), 3);
    add_object(create_objectteleblockmask_3269(9584, 976), 3);
    add_object(create_objectteleblockmask_3269(9648, 976), 3);
    add_object(create_objectteleblockmask_3269(9712, 976), 3);
    add_object(create_objectteleblockmask_3269(9776, 976), 3);
    add_object(create_objectteleblockmask_3269(9840, 976), 3);
    add_object(create_objectteleblockmask_3269(9456, 912), 3);
    add_object(create_objectteleblockmask_3269(9456, 848), 3);
    add_object(create_objectteleblockmask_3269(9392, 1040), 3);
    add_object(create_objectteleblockmask_3269(9456, 1040), 3);
    add_object(create_objectteleblockmask_3269(9328, 848), 3);
    add_object(create_objectteleblockmask_3269(9328, 976), 3);
    add_object(create_objectteleblockmask_3269(9328, 912), 3);
    add_object(create_objectteleblockmask_3269(9328, 1040), 3);
    add_object(create_objectteleblockmask_3269(9456, 784), 3);
    add_object(create_objectteleblockmask_3269(9456, 720), 3);
    add_object(create_objectteleblockmask_3269(9520, 720), 3);
    add_object(create_objectteleblockmask_3269(9584, 720), 3);
    add_object(create_objectteleblockmask_3269(9648, 720), 3);
    add_object(create_objectteleblockmask_3269(9712, 720), 3);
    add_object(create_objectteleblockmask_3269(9776, 720), 3);
    add_object(create_objectteleblockmask_3269(9840, 720), 3);
    add_object(create_objectteleblockmask_3269(9968, 720), 3);
    add_object(create_objectteleblockmask_3269(9968, 784), 3);
    add_object(create_objectteleblockmask_3269(9968, 592), 3);
    add_object(create_objectteleblockmask_3269(9968, 656), 3);
    add_object(create_objectteleblockmask_3269(9968, 528), 3);
    add_object(create_objectteleblockmask_3269(9904, 528), 3);
    add_object(create_objectteleblockmask_3269(9840, 528), 3);
    add_object(create_objectteleblockmask_3269(9776, 528), 3);
    add_object(create_objectteleblockmask_3269(9712, 528), 3);
    add_object(create_objectteleblockmask_3269(9648, 528), 3);
    add_object(create_objectteleblockmask_3269(9584, 528), 3);
    add_object(create_objectteleblockmask_3269(9520, 528), 3);
    add_object(create_objectteleblockmask_3269(10032, 592), 3);
    add_object(create_objectteleblockmask_3269(9264, 528), 3);
    add_object(create_objectteleblockmask_3269(9456, 528), 3);
    add_object(create_objectteleblockmask_3269(9392, 528), 3);
    add_object(create_objectteleblockmask_3269(9328, 528), 3);
    add_object(create_objectteleblockmask_3269(9264, 848), 3);
    add_object(create_objectteleblockmask_3269(9200, 848), 3);
    add_object(create_objectteleblockmask_3269(9136, 848), 3);
    add_object(create_objectteleblockmask_3269(9072, 848), 3);
    add_object(create_objectjumppad_549(8304, 240), 3);
    add_object(create_objectjumppad_549(8304, 576), 3);
    add_object(create_objectjumppad_549(8304, 896), 3);
    add_object(create_objectteleblockmask_3269(4432, 976), 3);
    add_object(create_objectteleblockmask_3269(4368, 976), 3);
    add_object(create_objectteleblockmask_3269(4376, 696), 3);
    add_object(create_objectteleblockmask_3269(4144, 848), 3);
    add_object(create_objectteleblockmask_3269(4080, 848), 3);
    add_object(create_objectteleblockmask_3269(4016, 848), 3);
    add_object(create_objectteleblockmask_3269(3664, 728), 3);
    add_object(create_objectteleblockmask_3269(3888, 416), 3);
    add_object(create_objectteleblockmask_3269(3952, 416), 3);
    add_object(create_objectteleblockmask_3269(3824, 416), 3);
    add_object(create_objectteleblockmask_3269(3760, 416), 3);
    add_object(create_objectteleblockmask_3269(3696, 416), 3);
    add_object(create_objectteleblockmask_3269(3656, 440), 3);
    add_object(create_objectteleblockmask_3269(3624, 472), 3);
    add_object(create_objectteleblockmask_3269(3592, 504), 3);
    add_object(create_playerstartingpoint_375(45, 349), 3);
    add_object(create_effectwarning_1529(-172, 1384), 3);
    add_object(create_minibosstreddright2_1055(12448, 1328), 3);
    add_object(create_minibosstreddright4_1056(12417, 1289), 3);
    add_object(create_minibosstreddright6_1057(12418, 1272), 3);
    add_object(create_minibosstreddright5_1058(12434, 1280), 3);
    add_object(create_minibosstreddright3_1059(12448, 1352), 3);
    add_object(create_minibosstredd_1060(12400, 1288), 3);
    add_object(create_minibosstreddright1_1061(12448, 1289), 3);
    add_object(create_minibosstreddleft6_1062(12386, 1272), 3);
    add_object(create_minibosstreddleft4_1063(12385, 1289), 3);
    add_object(create_minibosstreddleft5_1064(12370, 1280), 3);
    add_object(create_minibosstreddleft2_1065(12352, 1328), 3);
    add_object(create_minibosstreddleft3_1066(12352, 1352), 3);
    add_object(create_minibosstreddleft1_1067(12352, 1289), 3);
    add_object(create_gimmicksnowspiremask_3270(4864, 888), 3);
    add_object(create_gimmickspiralslidestart_3271(1480, 352), 3);
    add_object(create_gimmickspiralslideend_3272(1480, 1224), 3);
    add_object(create_slidecheck_3273(-304, 904), 3);
    add_object(create_enemysaucerleg4_2832(2904, 856), 3);
    add_object(create_enemysaucerleg1_2833(2872, 856), 3);
    add_object(create_enemysaucer_2834(2872, 856), 3);
    add_object(create_enemysaucerleg2_2835(2840, 856), 3);
    add_object(create_enemysaucerleg3_2836(2872, 856), 3);
    add_object(create_enemysaucerlimiter_2837(2720, 856), 3);
    add_object(create_enemysaucerlimiter_2837(3040, 856), 3);
    add_object(create_enemyextractorbase_1192(1976, 1012), 3);
    add_object(create_enemyextractorhead_1193(1976, 1012), 3);
    add_object(create_levelglacierplatform1_3274(-144, 1600), 3);
    add_object(create_levelbackgroundplane2_2249(-240, 816), 3);
    add_object(create_levelglacierplatform1_3274(1080, 408), 3);
    add_object(create_gimmickspiralslidestart_3271(1408, 704), 3);
    add_object(create_gimmickspiralslideend_3272(1408, 1000), 3);
    add_object(create_levelglacierplatform1_3274(1976, 928), 3);
    add_object(create_objectpetal_319(2297, 769), 3);
    add_object(create_objectpetal_319(2273, 793), 3);
    add_object(create_objectpetal_319(2369, 785), 3);
    add_object(create_objectcrystal_296(1677, 1370), 3);
    add_object(create_objectcrystal_296(1717, 1370), 3);
    add_object(create_objectcrystal_296(1757, 1370), 3);
    add_object(create_objectcrystal_296(1797, 1370), 3);
    add_object(create_objectcrystal_296(1837, 1370), 3);
    add_object(create_objectcrystal_296(1877, 1370), 3);
    add_object(create_objectcrystal_296(1917, 1370), 3);
    add_object(create_objectcrystal_296(1957, 1370), 3);
    add_object(create_objectcrystal_296(1997, 1370), 3);
    add_object(create_objectcrystal_296(2037, 1370), 3);
    add_object(create_levelglacierplatform1_3274(1368, 96), 3);
    add_object(create_objectpetal_319(1321, 65), 3);
    add_object(create_objectpetal_319(1417, 65), 3);
    add_object(create_objectpetal_319(1369, 65), 3);
    add_object(create_bosschopperbars_2227(940, -132), 3);
    add_object(create_bosschopperbars2_2228(940, -132), 3);
    add_object(create_bosschoppertailblade2_2229(860, -204), 3);
    add_object(create_bosschoppertail_2230(860, -204), 3);
    add_object(create_bosschoppertail_2230(876, -188), 3);
    add_object(create_bosschoppertail_2230(892, -172), 3);
    add_object(create_bosschoppertail_2230(908, -156), 3);
    add_object(create_bosschoppertailblade_2232(860, -204), 3);
    add_object(create_bosschopperblade_2233(940, -132), 3);
    add_object(create_bosschopper_2231(2364, 780), 3);
    add_object(create_enemysaucerleg4_2832(3024, 680), 3);
    add_object(create_enemysaucerleg1_2833(2992, 680), 3);
    add_object(create_enemysaucer_2834(2992, 680), 3);
    add_object(create_enemysaucerleg2_2835(2960, 680), 3);
    add_object(create_enemysaucerleg3_2836(2992, 680), 3);
    add_object(create_enemysaucerlimiter_2837(2848, 680), 3);
    add_object(create_enemysaucerlimiter_2837(3072, 680), 3);
    add_object(create_enemysaucerleg4_2832(2680, 984), 3);
    add_object(create_enemysaucerleg1_2833(2648, 984), 3);
    add_object(create_enemysaucer_2834(2648, 984), 3);
    add_object(create_enemysaucerleg2_2835(2616, 984), 3);
    add_object(create_enemysaucerleg3_2836(2648, 984), 3);
    add_object(create_enemysaucerlimiter_2837(2496, 984), 3);
    add_object(create_enemysaucerlimiter_2837(3168, 984), 3);
    add_object(create_gimmickbgbar_3286(3400, 612), 3);
    add_object(create_gimmickbgbarmask_3287(3401, 612), 3);
    add_object(create_gimmickbgbar_3286(3288, 612), 3);
    add_object(create_gimmickbgbarmask_3287(3289, 612), 3);
    add_object(create_gimmickbgbar_3286(3288, 900), 3);
    add_object(create_gimmickbgbarmask_3287(3289, 900), 3);
    add_object(create_gimmickbgbar_3286(3400, 900), 3);
    add_object(create_gimmickbgbarmask_3287(3401, 900), 3);
    add_object(create_enemypelletizer_2319(3648, 299), 3);
    add_object(create_enemypelletizer_2319(3840, 531), 3);
    add_object(create_monitorwoodshield_342(3568, 1040), 3);
    add_object(create_monitorfireshield_345(3104, 472), 3);
    add_object(create_gimmicksnowspiremask_3270(5208, 752), 3);
    add_object(create_objectcrystal_296(4725, 722), 3);
    add_object(create_objectcrystal_296(4757, 706), 3);
    add_object(create_objectcrystal_296(4789, 690), 3);
    add_object(create_objectcrystal_296(4821, 674), 3);
    add_object(create_objectcrystal_296(4853, 666), 3);
    add_object(create_objectcrystal_296(4917, 674), 3);
    add_object(create_objectcrystal_296(4949, 690), 3);
    add_object(create_objectcrystal_296(4981, 706), 3);
    add_object(create_objectcrystal_296(5013, 722), 3);
    add_object(create_objectcrystal_296(4885, 666), 3);
    add_object(create_objectcrystal_296(3613, 738), 3);
    add_object(create_objectcrystal_296(3613, 706), 3);
    add_object(create_objectcrystal_296(3613, 674), 3);
    add_object(create_objectcrystal_296(3637, 674), 3);
    add_object(create_objectcrystal_296(3661, 674), 3);
    add_object(create_objectcrystal_296(3685, 674), 3);
    add_object(create_gimmickbgbar_3286(4040, 228), 3);
    add_object(create_gimmickbgbarmask_3287(4041, 228), 3);
    add_object(create_levelglacierplatform1_3274(4224, 592), 3);
    add_object(create_yellowspringup_451(4472, 544), 3);
    add_object(create_yellowspringup_451(4440, 544), 3);
    add_object(create_objectcrystal_296(4485, 338), 3);
    add_object(create_objectcrystal_296(4461, 338), 3);
    add_object(create_objectcrystal_296(4485, 370), 3);
    add_object(create_objectcrystal_296(4461, 370), 3);
    add_object(create_objectcrystal_296(4485, 402), 3);
    add_object(create_objectcrystal_296(4461, 402), 3);
    add_object(create_objectcrystal_296(4485, 434), 3);
    add_object(create_objectcrystal_296(4461, 434), 3);
    add_object(create_objectcrystal_296(4485, 466), 3);
    add_object(create_objectcrystal_296(4461, 466), 3);
    add_object(create_objectcrystal_296(4485, 498), 3);
    add_object(create_objectcrystal_296(4461, 498), 3);
    add_object(create_gimmickspiralslidestart_3271(4856, 296), 3);
    add_object(create_gimmickspiralslideend_3272(4856, 592), 3);
    add_object(create_enemypelletizer_2319(5208, 475), 3);
    add_object(create_enemydragonfly_962(4615, 165), 3);
    add_object(create_enemysuperturretus_1843(4075, 528), 3);
    add_object(create_gimmickbgbar_3286(5960, 236), 3);
    add_object(create_gimmickbgbarmask_3287(5961, 236), 3);
    add_object(create_gimmickbgbar_3286(5960, 524), 3);
    add_object(create_gimmickbgbarmask_3287(5961, 524), 3);
    add_object(create_gimmicksnowspiremask_3270(5656, 816), 3);
    add_object(create_objectcrystal_296(5957, 658), 3);
    add_object(create_objectcrystal_296(5965, 610), 3);
    add_object(create_objectcrystal_296(5957, 562), 3);
    add_object(create_objectcrystal_296(5965, 514), 3);
    add_object(create_objectcrystal_296(5957, 466), 3);
    add_object(create_objectcrystal_296(5965, 418), 3);
    add_object(create_objectcrystal_296(5957, 370), 3);
    add_object(create_objectcrystal_296(5965, 322), 3);
    add_object(create_objectcrystal_296(5957, 274), 3);
    add_object(create_objectcrystal_296(5965, 226), 3);
    add_object(create_objectcrystal_296(5957, 178), 3);
    add_object(create_enemypelletizer_2319(4224, 51), 3);
    add_object(create_monitorearthshield_343(4208, 88), 3);
    add_object(create_monitorbomb_582(5480, 720), 3);
    add_object(create_monitorbomb_582(5448, 720), 3);
    add_object(create_monitorbomb_582(5416, 720), 3);
    add_object(create_monitorbomb_582(5384, 720), 3);
    add_object(create_monitorbomb_582(5352, 720), 3);
    add_object(create_enemysuperturretus_1843(5035, 592), 3);
    add_object(create_enemyextractorbase_1192(5952, 708), 3);
    add_object(create_enemyextractorhead_1193(5952, 708), 3);
    add_object(create_gimmickspiralslidestart_3271(7600, 480), 3);
    add_object(create_gimmickspiralslideend_3272(7600, 1208), 3);
    add_object(create_redspringright_458(6280, 1104), 3);
    add_object(create_redspringright_458(6280, 1072), 3);
    add_object(create_redspringright_458(6280, 1040), 3);
    add_object(create_minibosstreddright2_1055(12184, 1328), 3);
    add_object(create_minibosstreddright4_1056(12153, 1289), 3);
    add_object(create_minibosstreddright6_1057(12154, 1272), 3);
    add_object(create_minibosstreddright5_1058(12170, 1280), 3);
    add_object(create_minibosstreddright3_1059(12184, 1352), 3);
    add_object(create_minibosstredd_1060(12136, 1288), 3);
    add_object(create_minibosstreddright1_1061(12184, 1289), 3);
    add_object(create_minibosstreddleft6_1062(12122, 1272), 3);
    add_object(create_minibosstreddleft4_1063(12121, 1289), 3);
    add_object(create_minibosstreddleft5_1064(12106, 1280), 3);
    add_object(create_minibosstreddleft2_1065(12088, 1328), 3);
    add_object(create_minibosstreddleft3_1066(12088, 1352), 3);
    add_object(create_minibosstreddleft1_1067(12088, 1289), 3);
    add_object(create_levelglacierplatform1_3274(448, 264), 3);
    add_object(create_enemysuperturretus_1843(987, 312), 3);
    add_object(create_objectpetal_319(3401, 793), 3);
    add_object(create_objectpetal_319(3401, 849), 3);
    add_object(create_objectpetal_319(3401, 737), 3);
    add_object(create_levelglacierplatform1_3274(4504, 80), 3);
    add_object(create_objectcrystal_296(4565, 58), 3);
    add_object(create_objectcrystal_296(4549, 34), 3);
    add_object(create_objectcrystal_296(4525, 26), 3);
    add_object(create_objectcrystal_296(4437, 26), 3);
    add_object(create_objectcrystal_296(4453, 50), 3);
    add_object(create_objectcrystal_296(4477, 58), 3);
    add_object(create_objectcrystal_296(4501, 42), 3);
    add_object(create_enemysuperturretus_1843(6843, 448), 3);
    add_object(create_enemysuperturretus_1843(6731, 520), 3);
    add_object(create_objectpetal_319(3289, 793), 3);
    add_object(create_objectpetal_319(3289, 849), 3);
    add_object(create_objectpetal_319(3289, 737), 3);
    add_object(create_objectfuel_547(6668, 1068), 3);
    add_object(create_objectpetal_319(401, 233), 3);
    add_object(create_objectpetal_319(497, 233), 3);
    add_object(create_objectpetal_319(449, 233), 3);
    add_object(create_objectpetal_319(2345, 793), 3);
    add_object(create_objectpetal_319(2385, 801), 3);
    add_object(create_objectpetal_319(2321, 777), 3);
    add_object(create_redspringupright_455(7056, 1264), 3);
    add_object(create_objectcrystal_296(7877, 1226), 3);
    add_object(create_objectcrystal_296(7909, 1210), 3);
    add_object(create_objectcrystal_296(7941, 1194), 3);
    add_object(create_objectcrystal_296(7973, 1178), 3);
    add_object(create_objectcrystal_296(8005, 1162), 3);
    add_object(create_objectcrystal_296(8037, 1146), 3);
    add_object(create_objectcrystal_296(8069, 1130), 3);
    add_object(create_objectcrystal_296(7285, 1082), 3);
    add_object(create_objectcrystal_296(7309, 1082), 3);
    add_object(create_objectcrystal_296(7285, 1114), 3);
    add_object(create_objectcrystal_296(7309, 1114), 3);
    add_object(create_objectcrystal_296(7069, 626), 3);
    add_object(create_objectcrystal_296(7093, 602), 3);
    add_object(create_objectcrystal_296(7117, 618), 3);
    add_object(create_objectcrystal_296(7141, 594), 3);
    add_object(create_objectcrystal_296(7173, 610), 3);
    add_object(create_objectcrystal_296(7197, 586), 3);
    add_object(create_objectcrystal_296(7229, 602), 3);
    add_object(create_gimmicksnowspiremask_3270(9088, 1136), 3);
    add_object(create_levelglacierplatform1_3274(8744, 992), 3);
    add_object(create_gimmicksnowspiremask_3270(8520, 1128), 3);
    add_object(create_objectcrystal_296(8485, 914), 3);
    add_object(create_objectcrystal_296(8517, 914), 3);
    add_object(create_objectcrystal_296(8549, 914), 3);
    add_object(create_objectcrystal_296(8485, 874), 3);
    add_object(create_objectcrystal_296(8517, 874), 3);
    add_object(create_objectcrystal_296(8549, 874), 3);
    add_object(create_objectcrystal_296(8581, 914), 3);
    add_object(create_objectcrystal_296(8613, 914), 3);
    add_object(create_objectcrystal_296(8581, 874), 3);
    add_object(create_objectcrystal_296(8613, 874), 3);
    add_object(create_objectcrystal_296(8421, 914), 3);
    add_object(create_objectcrystal_296(8453, 914), 3);
    add_object(create_objectcrystal_296(8421, 874), 3);
    add_object(create_objectcrystal_296(8453, 874), 3);
    add_object(create_objectcrystal_296(8421, 954), 3);
    add_object(create_objectcrystal_296(8613, 954), 3);
    add_object(create_objectcrystal_296(8645, 914), 3);
    add_object(create_objectcrystal_296(8645, 954), 3);
    add_object(create_objectcrystal_296(8389, 914), 3);
    add_object(create_objectcrystal_296(8389, 954), 3);
    add_object(create_enemydragonfly_962(8631, 669), 3);
    add_object(create_objectpetal_319(9057, 897), 3);
    add_object(create_objectpetal_319(9097, 897), 3);
    add_object(create_objectpetal_319(9097, 937), 3);
    add_object(create_objectpetal_319(9057, 937), 3);
    add_object(create_enemysaucerleg4_2832(9752, 920), 3);
    add_object(create_enemysaucerleg1_2833(9720, 920), 3);
    add_object(create_enemysaucer_2834(9720, 920), 3);
    add_object(create_enemysaucerleg2_2835(9688, 920), 3);
    add_object(create_enemysaucerleg3_2836(9720, 920), 3);
    add_object(create_enemysaucerlimiter_2837(9600, 920), 3);
    add_object(create_enemysaucerlimiter_2837(9824, 920), 3);
    add_object(create_monitormetalshield_346(9656, 1104), 3);
    add_object(create_enemysaucerleg4_2832(9680, 664), 3);
    add_object(create_enemysaucerleg1_2833(9648, 664), 3);
    add_object(create_enemysaucer_2834(9648, 664), 3);
    add_object(create_enemysaucerleg2_2835(9616, 664), 3);
    add_object(create_enemysaucerleg3_2836(9648, 664), 3);
    add_object(create_enemysaucerlimiter_2837(9472, 664), 3);
    add_object(create_enemysaucerlimiter_2837(9816, 664), 3);
    add_object(create_yellowspringup_451(9904, 1120), 3);
    add_object(create_yellowspringup_451(9520, 1120), 3);
    add_object(create_yellowspringup_451(9232, 1120), 3);
    add_object(create_gimmickspiralslidestart_3271(10800, 736), 3);
    add_object(create_gimmickspiralslideend_3272(10800, 1176), 3);
    add_object(create_gimmickspiralslidestart_3271(10960, 408), 3);
    add_object(create_gimmickspiralslideend_3272(10960, 992), 3);
    add_object(create_objectcrystal_296(10869, 338), 3);
    add_object(create_objectcrystal_296(10885, 354), 3);
    add_object(create_objectcrystal_296(10861, 314), 3);
    add_object(create_objectcrystal_296(10869, 290), 3);
    add_object(create_objectcrystal_296(10901, 338), 3);
    add_object(create_objectcrystal_296(10909, 314), 3);
    add_object(create_objectcrystal_296(10901, 290), 3);
    add_object(create_objectcrystal_296(10885, 274), 3);
    add_object(create_enemymeteorroller_2437(8191, 1116), 3);
    add_object(create_enemymeteorrollerflame_2436(8184, 1112), 3);
    add_object(create_enemymeteorroller_2437(8311, 1116), 3);
    add_object(create_enemymeteorrollerflame_2436(8304, 1112), 3);
    add_object(create_enemymeteorroller_2437(8711, 1116), 3);
    add_object(create_enemymeteorrollerflame_2436(8704, 1112), 3);
    add_object(create_enemymeteorroller_2437(8823, 1116), 3);
    add_object(create_enemymeteorrollerflame_2436(8816, 1112), 3);
    add_object(create_enemylimiter_367(8909, 1122), 3);
    add_object(create_enemylimiter_367(7317, 1250), 3);
    add_object(create_enemymeteorroller_2437(11039, 1052), 3);
    add_object(create_enemymeteorrollerflame_2436(11032, 1048), 3);
    add_object(create_enemylimiter_367(11133, 1058), 3);
    add_object(create_enemylimiter_367(10941, 1058), 3);
    add_object(create_enemysuperturretus_1843(5747, 56), 3);
    add_object(create_enemymeteorroller_2437(11639, 1244), 3);
    add_object(create_enemymeteorrollerflame_2436(11632, 1240), 3);
    add_object(create_enemymeteorroller_2437(11775, 1244), 3);
    add_object(create_enemymeteorrollerflame_2436(11768, 1240), 3);
    add_object(create_enemylimiter_367(11549, 1242), 3);
    add_object(create_levelglacierplatform1_3274(8536, 696), 3);
    add_object(create_enemydragonfly_962(9287, 605), 3);
    add_object(create_objectpetal_319(8521, 617), 3);
    add_object(create_objectpetal_319(8553, 617), 3);
    add_object(create_objectpetal_319(8537, 585), 3);
    add_object(create_gimmickbgbar_3286(5592, 268), 3);
    add_object(create_gimmickbgbarmask_3287(5593, 268), 3);
    add_object(create_objectcodec_371(5490, 173), 3);
    add_object(create_objectcodec_371(9618, 469), 3);
    add_object(create_enemytreddpushleft2_1075(11984, 1288), 3);
    add_object(create_enemytreddpushleft_1076(12728, 1288), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_bgspiralslidefront_3275(1448, 496), 4);
    add_background_object(create_bgspiralslidetopfront_3276(1432, 368), 4);
    add_background_object(create_bgspiralslidefront_3275(1448, 640), 4);
    add_background_object(create_bgspiralslidefront_3275(1448, 784), 4);
    add_background_object(create_bgspiralslidefront_3275(1448, 1072), 4);
    add_background_object(create_bgspiralslidefront_3275(1376, 848), 4);
    add_background_object(create_bgspiralslidetopfront_3276(1360, 720), 4);
    add_background_object(create_bgspiralslidefront_3275(1448, 928), 4);
    add_background_object(create_bgrocks8_3254(3840, 888), 4);
    add_background_object(create_bgrocks8_3254(3712, 888), 4);
    add_background_object(create_bgspiralslidefront_3275(4824, 440), 4);
    add_background_object(create_bgspiralslidetopfront_3276(4808, 312), 4);
    add_background_object(create_bgrocks8_3254(7392, 376), 4);
    add_background_object(create_bgrocks8_3254(7264, 376), 4);
    add_background_object(create_bgrocks8_3254(7520, 376), 4);
    add_background_object(create_bgspiralslidefront_3275(7568, 624), 4);
    add_background_object(create_bgspiralslidetopfront_3276(7552, 496), 4);
    add_background_object(create_bgspiralslidefront_3275(7568, 768), 4);
    add_background_object(create_bgspiralslidefront_3275(7568, 912), 4);
    add_background_object(create_bgspiralslidefront_3275(7568, 1056), 4);
    add_background_object(create_bgrocks9_3250(6400, 896), 4);
    add_background_object(create_bgrocks8_3254(6272, 1016), 4);
    add_background_object(create_bgrocks8_3254(6400, 888), 4);
    add_background_object(create_bgrocks8_3254(8832, 888), 4);
    add_background_object(create_bgrocks8_3254(9488, 376), 4);
    add_background_object(create_bgrocks8_3254(9616, 376), 4);
    add_background_object(create_bgspiralslidefront_3275(10768, 880), 4);
    add_background_object(create_bgspiralslidetopfront_3276(10752, 752), 4);
    add_background_object(create_bgspiralslidefront_3275(10768, 1024), 4);
    add_background_object(create_bgrocks8_3254(10848, 1136), 4);
    add_background_object(create_bgspiralslidefront_3275(10928, 552), 4);
    add_background_object(create_bgspiralslidetopfront_3276(10912, 424), 4);
    add_background_object(create_bgspiralslidefront_3275(10928, 696), 4);
    add_background_object(create_bgspiralslidefront_3275(10928, 840), 4);
    add_background_object(create_bgrocks8_3254(10976, 1136), 4);
    add_background_object(create_bgrocks8_3254(11136, 632), 4);
    add_background_object(create_bgrocks8_3254(11008, 632), 4);
    add_background_object(create_bgrocks8_3254(9232, 120), 4);
    add_background_object(create_bgrocks8_3254(9360, 120), 4);
    add_background_object(create_bgrocks8_3254(8720, 120), 4);
    add_background_object(create_bgrocks8_3254(8848, 120), 4);
    add_background_object(create_bgrocks8_3254(8976, 120), 4);
    add_background_object(create_bgrocks8_3254(9104, 120), 4);
    add_background_object(create_bgrocks8_3254(10360, 240), 4);
    add_background_object(create_bgrocks8_3254(10232, 240), 4);
    add_background_object(create_bgrocks8_3254(10616, 240), 4);
    add_background_object(create_bgrocks8_3254(10488, 240), 4);
    add_background_object(create_bgrocks8_3254(10872, 240), 4);
    add_background_object(create_bgrocks8_3254(10744, 240), 4);
    add_background_object(create_bgrocks9_3250(6272, 1024), 4);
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
    add_object(create_hazardspikesup_2442(-208, 392), 5);
    add_object(create_hazardspikesdown_978(-168, 392), 5);
    add_object(create_hazardspikesleft_977(-128, 392), 5);
    add_object(create_hazardspikesright_979(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_gimmickhangingidlesensor_758(702, -150), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(2264, -72), 5);
    add_object(create_cameralimitbossleft_438(2103, -192), 5);
    add_object(create_cameralimitbossright_439(2424, -192), 5);
    add_object(create_cameralimitbosstop_440(2264, -313), 5);
    add_object(create_cameratriggerboss_441(2120, -200), 5);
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
    add_object(create_functionmusic_231(-152, -88), 5);
    add_object(create_queuemusic_232(-112, -88), 5);
    add_object(create_mapdata_30(-432, 232), 5);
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
    loop_spark_down_running = false;
    loop_spark_down_index = 0;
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
    loop_spark_up_running = false;
    loop_spark_up_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_60, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_60, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_60, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_60, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_60, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_60, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_60, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_60, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_60, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_60, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_60, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_60, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_60, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_60, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_60, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_60, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_60, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_60, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_60, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_60, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_60, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_60, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_60, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_60, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_60, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_60, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_60, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_60, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_60, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_60, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_60, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_60, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_60, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_60, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_60, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_60, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_60, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_60, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_60, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_60, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_60, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_60, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_60, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_60, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_60, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_60, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_60, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_60, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_60, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_60, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_60, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_60, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_60, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_60, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_1546_47 = loop_count;
    not_always_1032_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1 = false;
    not_always_44_13 = loop_count;
    not_always_1663_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1258_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_840_13 = loop_count;
    not_always_1505_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_830_13 = loop_count;
    once_condition_1884_60 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1942_16 = loop_count;
    once_condition_1542_60 = false;
    not_always_1594_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    once_condition_1939_16 = false;
    not_always_1015_13 = loop_count;
    not_always_97_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    once_condition_1537_60 = false;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_1954_20 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_68_13 = loop_count;
    not_always_1139_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1138_13 = loop_count;
    not_always_1533_13 = loop_count;
    once_condition_36_13 = false;
    once_condition_568_13 = false;
    not_always_167_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1848_14 = loop_count;
    not_always_1141_13 = loop_count;
    not_always_1140_13 = loop_count;
    once_condition_1852_22 = false;
    not_always_43_13 = loop_count;
    not_always_1523_21 = loop_count;
    not_always_1588_60 = loop_count;
    not_always_1514_31 = loop_count;
    not_always_1562_13 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_565_13 = loop_count;
    not_always_1502_13 = loop_count;
    not_always_100_0 = loop_count;
    once_condition_2152_60 = false;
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
    not_always_102_0 = loop_count;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_179_8 = loop_count;
    not_always_1641_13 = loop_count;
    not_always_1849_14 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    once_condition_62_0 = false;
    not_always_101_0 = loop_count;
    not_always_1407_13 = loop_count;
    once_condition_1536_60 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_1560_13 = loop_count;
    not_always_1559_13 = loop_count;
    once_condition_238_13 = false;
    not_always_45_13 = loop_count;
    once_condition_64_13 = false;
    once_condition_1538_60 = false;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_63_0 = loop_count;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1525_40 = loop_count;
    not_always_841_13 = loop_count;
    not_always_1579_60 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_1644_13 = loop_count;
    not_always_175_8 = loop_count;
    not_always_633_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_920_13 = loop_count;
    not_always_1537_13 = loop_count;
    not_always_1534_13 = loop_count;
    not_always_1514_23 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1 = false;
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
    once_condition_1540_60 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_1586_60 = loop_count;
    not_always_234_13 = loop_count;
    not_always_823_13 = loop_count;
    once_condition_1885_60 = false;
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
    not_always_1582_60 = loop_count;
    not_always_597_13 = loop_count;
    not_always_1561_13 = loop_count;
    once_condition_242_14 = false;
    not_always_70_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    once_condition_548_13 = false;
    group_main_engine_level_specific_methods_bosses_miniboss_chopper_1 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    once_condition_63_13 = false;
    not_always_564_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    not_always_507_13 = loop_count;
    not_always_1640_13 = loop_count;
    not_always_1585_60 = loop_count;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1143_13 = loop_count;
    not_always_612_13 = loop_count;
    not_always_453_13 = loop_count;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_1528_22 = loop_count;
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
    once_condition_1535_60 = false;
    not_always_311_13 = loop_count;
    not_always_1142_13 = loop_count;
    once_condition_1541_60 = false;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_94_0 = loop_count;
    not_always_829_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    once_condition_1933_60 = false;
    not_always_1827_17 = loop_count;
    not_always_532_13 = loop_count;
    not_always_149_0 = loop_count;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    not_always_129_0 = loop_count;
    once_condition_1539_60 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_176_8 = loop_count;
    once_condition_35_13 = false;
    not_always_139_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    every_834_13 = 0.0f;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    not_always_759_13 = loop_count;
    not_always_178_8 = loop_count;
}
void Frames::event_func_13882()
{
    // event 2097_61
    {
        if (!(group_pause_1)) goto event_2097_61_end;
        if (!((global_values->get(1)) == (5))) goto event_2097_61_end;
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
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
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
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevonmechbackground_2355_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2355_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevonmechlaser_2579_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_2579_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectbrevonmechwarning_2584_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning_2584_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyrock_678_instances.clear_selection();
        for (ObjectIterator it(enemyrock_678_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->advance_movement(+1);
        }
        enemyextractorbase_1192_instances.clear_selection();
        for (ObjectIterator it(enemyextractorbase_1192_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemymeteorrollerflame_2436_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2436_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright1_1061_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright1_1061_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft1_1067_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft1_1067_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickfireball_1112_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectember_988_instances.clear_selection();
        for (ObjectIterator it(effectember_988_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemylavasquidlaser_2698_instances.clear_selection();
        for (ObjectIterator it(enemylavasquidlaser_2698_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmicksnakedrill_3234_instances.clear_selection();
        for (ObjectIterator it(gimmicksnakedrill_3234_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright3_1059_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright3_1059_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright5_1058_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright5_1058_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright6_1057_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright6_1057_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright4_1056_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright4_1056_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright2_1055_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright2_1055_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft6_1062_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft6_1062_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft4_1063_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft4_1063_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft5_1064_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft5_1064_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft2_1065_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft2_1065_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft3_1066_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft3_1066_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstredddebris_1030_instances.clear_selection();
        for (ObjectIterator it(minibosstredddebris_1030_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2097_61_end: ;
}
void Frames::loop_weaponpause_61()
{
    event_func_13882();
    event_func_4717();
}
void Frames::loop_spawndebris_61()
{
    event_func_1318();
    event_func_1319();
    event_func_1320();
    event_func_7405();
    event_func_9980();
    event_func_12072();
    event_func_11663();
}
void Frames::loop_wrapper_sound_hurt1_61(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_61(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_61(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_61(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_61(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_61(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_61(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_61(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_61(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_sound_dig2_61(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_61(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_61(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_61(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_61(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_61(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_61(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_61(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_61(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_61(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_61(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_61(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_61(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_61(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_61(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_61(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_61(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_61(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_61(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_play_music_2_61(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_61(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_61(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_61(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_61(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_61(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_61(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_61(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_61(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_61(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_61(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_61(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_61(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_61(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_61(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_61(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_59();
}
void Frames::loop_wrapper_play_music_6_61(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_59();
}
void Frames::loop_wrapper_sound_go0_61(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_61(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_61(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_61(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_59();
}
void Frames::loop_wrapper_sound_explode3_61(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_61(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_61(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_61(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_61(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::test_collisions_61()
{
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_7, enemyrock_678_instances, 1073741824, 1, (EventFunction)&Frames::col_6_16);
    test_collisions(playercharactersensor_400_instances, enemyrock_678_instances, 1, 2, (EventFunction)&Frames::col_4_16);
    test_collisions(qualifier_7, playerprojectile_337_instances, 536870912, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_20, enemypellet_881_instances, 2147483648, 1, (EventFunction)&Frames::col_2_30);
    test_collisions(qualifier_8, playerreflect_464_instances, 268435456, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 134217728, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(playerreflect_464_instances, enemylavasquidlaser_2698_instances, 2, 1, (EventFunction)&Frames::col_4_45);
    test_collisions(playercharactersensor_400_instances, gimmickfireball_1112_instances, 2, 1, (EventFunction)&Frames::col_10_24);
    test_collisions(qualifier_8, objectcrystal_296_instances, 67108864, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 4, 2, (EventFunction)&Frames::col_11_20);
    test_collisions(qualifier_20, playerprojectile_337_instances, 33554432, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_7, minibosstreddbomb_1031_instances, 16777216, 1, (EventFunction)&Frames::col_12_22);
    test_collisions(playercharactersensor_400_instances, enemyspark_1117_instances, 8, 1, (EventFunction)&Frames::col_15_24);
    test_collisions(qualifier_7, effectsdebris_336_instances, 8388608, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(playerreflect_464_instances, enemyrock_678_instances, 4, 4, (EventFunction)&Frames::col_19_24);
    test_collisions(qualifier_7, playerreflect_464_instances, 4194304, 8, (EventFunction)&Frames::col_3_13);
    test_collisions(playercharactersensor_400_instances, enemylavasquidlaser_2698_instances, 16, 2, (EventFunction)&Frames::col_15_24);
    test_collisions_save(playerreflect_464_instances, gimmickfireball_1112_instances, 16, 2, (EventFunction)&Frames::col_19_25);
    test_collisions(qualifier_8, effectsdebris_336_instances, 2097152, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(enemylimiter_367_instances, enemymeteorroller_2437_instances, 1, 1, (EventFunction)&Frames::col_6_39);
    test_collisions_save(playerreflect_464_instances, enemypellet_881_instances, 32, 4, (EventFunction)&Frames::col_20_30);
    test_collisions(qualifier_7, enemypellet_881_instances, 1048576, 8, (EventFunction)&Frames::col_8_20);
    test_collisions(qualifier_20, objectcrystal_296_instances, 524288, 4, (EventFunction)&Frames::col_6_13);
    test_collisions_save(shieldflamefront_333_instances, gimmickfireball_1112_instances, 1, 4, (EventFunction)&Frames::col_26_24);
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
    for (it1 = enemyrock_678_instances.begin(); it1 != enemyrock_678_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_18_16();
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
void Frames::event_func_13883()
{
    // event 544_61
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_544_61_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_544_61_end;
        FrameObject * single_instance_544_61_0; single_instance_544_61_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_544_61_0 == NULL)
                    single_instance_544_61_0 = new_obj;
            }
        }
        if (single_instance_544_61_0 == NULL) {
            single_instance_544_61_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_544_61_0->destroy();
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
                loop_spawndebris_61();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_544_61_end: ;
}
void Frames::event_func_13884()
{
    // event 558_61
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_558_61_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_558_61_end;
        if (!((global_values->get(1)) == (5))) goto event_558_61_end;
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
                loop_weaponpause_61();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(231, 32): 'functionmusic_231_instances', (232, 32): 'queuemusic_232_instances', (133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_558_61_end: ;
}
void Frames::event_func_13885()
{
    // event 562_61
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_562_61_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_562_61_end;
        FrameObject * single_instance_562_61_0; single_instance_562_61_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_562_61_0 == NULL)
                    single_instance_562_61_0 = new_obj;
            }
        }
        if (single_instance_562_61_0 == NULL) {
            single_instance_562_61_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_562_61_0->destroy();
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
                loop_spawndebris_61();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_562_61_end: ;
}
void Frames::event_func_13886()
{
    // event 577_61
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_577_61_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_577_61_end;
        if (!((global_values->get(1)) == (5))) goto event_577_61_end;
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
                loop_weaponpause_61();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_577_61_end: ;
}
void Frames::event_func_13887()
{
    // event 699_61
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_699_61_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_699_61_end;
        FrameObject * single_instance_699_61_0; single_instance_699_61_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_699_61_0 == NULL)
                    single_instance_699_61_0 = new_obj;
            }
        }
        if (single_instance_699_61_0 == NULL) {
            single_instance_699_61_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_699_61_0->destroy();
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
                loop_spawndebris_61();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_699_61_end: ;
}
void Frames::event_func_13888()
{
    // event 1519_61
    {
        if (!(group_main_engine_1)) goto event_1519_61_end;
        ((Active*)get_instance(gimmicksnowspiremask_3270_instances))->set_x(((Active*)get_instance(gimmicksnowspiremask_3270_instances))->alterables->values.get(0)+cos_deg(((Active*)get_instance(gimmicksnowspiremask_3270_instances))->alterables->values.get(2))*((Active*)get_instance(gimmicksnowspiremask_3270_instances))->alterables->values.get(3));
        ((Active*)get_instance(gimmicksnowspiremask_3270_instances))->set_y(((Active*)get_instance(gimmicksnowspiremask_3270_instances))->alterables->values.get(1)-sin_deg(((Active*)get_instance(gimmicksnowspiremask_3270_instances))->alterables->values.get(2))*((Active*)get_instance(gimmicksnowspiremask_3270_instances))->alterables->values.get(3));
        ((Active*)get_instance(gimmicksnowspiremask_3270_instances))->set_angle(((Active*)get_instance(gimmicksnowspiremask_3270_instances))->alterables->values.get(2)-90, 0);
        bgsolarpanel_3233_instances.clear_selection();
        for (ObjectIterator it(bgsolarpanel_3233_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/4)%MathHelper()%20);
        }
    }
    event_1519_61_end: ;
}
void Frames::event_func_13889()
{
    // event 1520_61
    {
        if (!(group_main_engine_1)) goto event_1520_61_end;
        if (!(((Active*)get_instance(gimmicksnowspiremask_3270_instances))->alterables->flags.is_off(1))) goto event_1520_61_end;
        if (!((((Active*)get_instance(gimmicksnowspiremask_3270_instances))->alterables->values.get(0)) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+200))) goto event_1520_61_end;
        if (!((((Active*)get_instance(gimmicksnowspiremask_3270_instances))->alterables->values.get(0)) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-200))) goto event_1520_61_end;
        if (!((((Active*)get_instance(gimmicksnowspiremask_3270_instances))->alterables->values.get(1)) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+200))) goto event_1520_61_end;
        if (!((((Active*)get_instance(gimmicksnowspiremask_3270_instances))->alterables->values.get(1)) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-200))) goto event_1520_61_end;
        ((Active*)get_instance(gimmicksnowspiremask_3270_instances))->alterables->flags.enable(1);
    }
    event_1520_61_end: ;
}
void Frames::event_func_13890()
{
    // event 1521_61
    {
        if (!(group_main_engine_1)) goto event_1521_61_end;
        if (!(((Active*)get_instance(gimmicksnowspiremask_3270_instances))->alterables->flags.is_on(1))) goto event_1521_61_end;
        if (!((((Active*)get_instance(gimmicksnowspiremask_3270_instances))->alterables->values.get(3)) < (((Active*)get_instance(gimmicksnowspiremask_3270_instances))->alterables->values.get(5)))) goto event_1521_61_end;
        if (((Active*)get_instance(gimmicksnowspiremask_3270_instances))->is_near_border(-200)) goto event_1521_61_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(3, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)));
    }
    event_1521_61_end: ;
}
void Frames::event_func_13891()
{
    // event 1522_61
    {
        if (!(group_main_engine_1)) goto event_1522_61_end;
        if (!(((Active*)get_instance(gimmicksnowspiremask_3270_instances))->alterables->flags.is_on(1))) goto event_1522_61_end;
        if (!((((Active*)get_instance(gimmicksnowspiremask_3270_instances))->alterables->values.get(3)) < (((Active*)get_instance(gimmicksnowspiremask_3270_instances))->alterables->values.get(5)))) goto event_1522_61_end;
        if (((Active*)get_instance(gimmicksnowspiremask_3270_instances))->is_near_border(-300)) goto event_1522_61_end;
        if (!(!media.is_sample_playing(SOUND_RUMBLEDEEP_110))) goto event_1522_61_end;
        media.play_id(SOUND_RUMBLEDEEP_110, -1, 1);
    }
    event_1522_61_end: ;
}
