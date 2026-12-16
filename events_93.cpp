#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_7711()
{
    // event 1949_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_bossinitiate_carol_1)) goto event_1949_31_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1949_31_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->get_x()) > (((Active*)get_instance(minibosssamu_1891_instances, default_active_instance))->get_x()-240))) goto event_1949_31_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->get_y()) > (((Active*)get_instance(minibosssamu_1891_instances, default_active_instance))->get_y()))) goto event_1949_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1949_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (48))) goto event_1949_31_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        {
            loop_trigger_deactivate_boss_running = true;
            int times = int(1);
            loop_trigger_deactivate_boss_index = 0;
            while (loop_trigger_deactivate_boss_index < times) {
                loop_trigger_deactivate_boss_31();
                if (!loop_trigger_deactivate_boss_running) break;
                loop_trigger_deactivate_boss_index++;
            }
        }
        // {}
        // {(441, 2): 'cameratriggerboss_441_instances'}
        if (!group_main_engine_level_specific_methods_bosses_boss_samu_1) {
            group_main_engine_level_specific_methods_bosses_boss_samu_1 = true;
        }
    }
    event_1949_31_end: ;
}
void Frames::event_func_7712()
{
    // event 1951_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_bossinitiate_carol_1)) goto event_1951_31_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12)) == (1))) goto event_1951_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+16))) goto event_1951_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (0))) goto event_1951_31_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
    }
    event_1951_31_end: ;
}
void Frames::event_func_7713()
{
    // event 1952_31
    {
        if (!(group_main_engine_1)) goto event_1952_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (9800))) goto event_1952_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (10000))) goto event_1952_31_end;
        if (!((global_values->get(4)) < (2))) goto event_1952_31_end;
        global_values->set(4, 2);
        global_values->set(5, 9536);
        global_values->set(6, 360);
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
    event_1952_31_end: ;
}
void Frames::event_func_7714()
{
    // event 1953_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_1953_31_end;
        if (once_condition_1953_31) goto event_1953_31_end;
        once_condition_1953_31 = true;
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -90);
        }
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(9, ((Active*)get_instance(npcserpentine_965_instances))->get_y());
        ((Active*)get_instance(npcserpentine_965_instances))->set_visible(true);
            group_main_engine_level_specific_methods_bosses_miniboss_ufo_1 = false;
    
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(cameralimitbossleft_438_instances, it.current_index));
            if (parent == NULL) goto pos_end_1953_31_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 95, parent->get_y() + -152);
            pos_end_1953_31_0: ;
        }
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(minibossufohatch2_1738_instances))->set_visible(true);
        ((Active*)get_instance(minibossufohatch1_1737_instances))->set_visible(true);
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->get_y());
        }
        minibossufo2_1779_instances.clear_selection();
        spread_value(minibossufo2_1779_instances, 0, 0);
        for (ObjectIterator it(minibossufo2_1779_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        ((Active*)get_instance(minibossufobeam_1736_instances))->set_visible(true);
        ((Active*)get_instance(minibossufobeam_1736_instances))->set_layer(3-1);
        ((Active*)get_instance(minibossufobeam_1736_instances))->move_back();
        ((Active*)get_instance(minibossufobeam_1736_instances))->set_y_scale(4);
        minibossbarrier_942_instances.clear_selection();
        for (ObjectIterator it(minibossbarrier_942_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(minibossufo_1778_instances, it.current_index, default_active_instance))->get_x());
        }
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(10, 45);
        }
        bossserphitbox_1882_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1882_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
    }
    event_1953_31_end: ;
}
void Frames::event_func_7715()
{
    // event 1954_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_1954_31_end;
        if (once_condition_1954_31) goto event_1954_31_end;
        once_condition_1954_31 = true;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(5, -1);
        {
            loop_boss_action_running = true;
            int times = int(1);
            loop_boss_action_index = 0;
            while (loop_boss_action_index < times) {
                loop_boss_action_31();
                if (!loop_boss_action_running) break;
                loop_boss_action_index++;
            }
        }
        // {}
        // {}
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = true;
        }
    }
    event_1954_31_end: ;
}
void Frames::event_func_7716()
{
    // event 1956_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_1956_31_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1956_31_end;
        SavedSelection extra_cameratriggerboss_441_instances(cameratriggerboss_441_instances);
        // Problem objs: set([(441, 2)])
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
        // {(441, 2): 'extra_cameratriggerboss_441_instances'}
        // {(441, 2): 'extra_cameratriggerboss_441_instances'}
        for (SavedIterator it(extra_cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
    }
    event_1956_31_end: ;
}
void Frames::event_func_7717()
{
    // event 1957_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_1957_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->set_y(((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(9));
    }
    event_1957_31_end: ;
}
void Frames::event_func_7718()
{
    // event 1958_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_1958_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (0))) goto event_1958_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()+20))) goto event_1958_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(5, -1);
    }
    event_1958_31_end: ;
}
void Frames::event_func_7719()
{
    // event 1959_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_1959_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (0))) goto event_1959_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()-20))) goto event_1959_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(5, 1);
    }
    event_1959_31_end: ;
}
void Frames::event_func_7720()
{
    // event 1960_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_1960_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (0))) goto event_1960_31_end;
        if (!(test_obstacle(((Active*)get_instance(npcserpentine_965_instances))->get_x()+24*((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(5), ((Active*)get_instance(npcserpentine_965_instances))->get_box_index(3)-8))) goto event_1960_31_end;
            group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1 = true;
        }
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(6, 2);
    }
    event_1960_31_end: ;
}
void Frames::event_func_7721()
{
    // event 1961_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_1961_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (0))) goto event_1961_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (0))) goto event_1961_31_end;
        bossserpfloorcheck_1881_instances.clear_selection();
        ramp1_1884_instances.clear_selection();
        if (!check_overlap(bossserpfloorcheck_1881_instances, ramp1_1884_instances)) goto event_1961_31_end;
            group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1 = true;
        }
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(6, 2);
    }
    event_1961_31_end: ;
}
void Frames::event_func_7722()
{
    // event 1962_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_1962_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (0))) goto event_1962_31_end;
        bossserpfloorcheck_1881_instances.clear_selection();
        ramp2_1871_instances.clear_selection();
        if (!check_overlap(bossserpfloorcheck_1881_instances, ramp2_1871_instances)) goto event_1962_31_end;
            group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1 = true;
        }
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(6, 2);
    }
    event_1962_31_end: ;
}
void Frames::event_func_7723()
{
    // event 1963_31
    bool or_result_1963_31 = false;
    bool or_temp_result_1963_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto or_event_1963_31_0_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-300))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_1963_31_0_end;
        if (!((global_values->get(12)) < (1))) goto or_event_1963_31_0_end;
        or_result_1963_31 = true;
        or_temp_result_1963_31_0 = true;
    }
    or_event_1963_31_0_end: ;
    npcserpentine_965_instances.clear_saved_selection();
    if (or_temp_result_1963_31_0) {
        npcserpentine_965_instances.save_selection();
    }
    // event 1963_31
    bool or_temp_result_1963_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto or_event_1963_31_1_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+300))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_1963_31_1_end;
        if (!((global_values->get(12)) < (1))) goto or_event_1963_31_1_end;
        or_result_1963_31 = true;
        or_temp_result_1963_31_1 = true;
        or_event_1963_31_1_end: ;
        if (or_temp_result_1963_31_1) {
            npcserpentine_965_instances.save_selection();
        }
        if (!or_result_1963_31) goto or_final_or_event_1963_31_1_end;
        npcserpentine_965_instances.empty_selection();
        if (or_temp_result_1963_31_0 || or_temp_result_1963_31_1) {
            npcserpentine_965_instances.restore_selection();
        }
            group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1 = true;
        }
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    or_final_or_event_1963_31_1_end: ;
}
void Frames::event_func_7724()
{
    // event 1964_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_1964_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (0))) goto event_1964_31_end;
        bosschargeglow_1880_instances.clear_selection();
        for (ObjectIterator it(bosschargeglow_1880_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(bosschargeglow_1880_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(1);
        }
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(0);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(7, -1);
        media.play_id(SOUND_COMMON_CHARGE1_191, -1, 1);
    }
    event_1964_31_end: ;
}
void Frames::event_func_7725()
{
    // event 1965_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_1965_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (1))) goto event_1965_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(6, 1);
        bosschargeglow_1880_instances.clear_selection();
        for (ObjectIterator it(bosschargeglow_1880_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(get_max(1.0-((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(6)*0.04, 0.1));
        }
        for (ObjectIterator it(bosschargeglow_1880_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(128-((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(6)*5, 0));
        }
        for (ObjectIterator it(bosschargeglow_1880_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_965_instances));
            if (parent == NULL) goto pos_end_1965_31_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1965_31_0: ;
        }
    }
    event_1965_31_end: ;
}
void Frames::event_func_7726()
{
    // event 1966_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_1966_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (1))) goto event_1966_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(6)) >= (25))) goto event_1966_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(1, 2);
        bosschargeglow_1880_instances.clear_selection();
        for (ObjectIterator it(bosschargeglow_1880_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(-128, 0);
            pos_end_1966_31_0: ;
        }
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(4, 0);
    }
    event_1966_31_end: ;
}
void Frames::event_func_7727()
{
    // event 1967_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_1967_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (2))) goto event_1967_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(6);
    }
    event_1967_31_end: ;
}
void Frames::event_func_7728()
{
    // event 1968_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_1968_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (2))) goto event_1968_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_frame()) == (1))) goto event_1968_31_end;
        if (!(((Active*)get_instance(npcserpentine_965_instances))->alterables->flags.is_off(1))) goto event_1968_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->flags.enable(1);
        FrameObject * single_instance_1968_31_0; single_instance_1968_31_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_965_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemylaser_1641(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1968_31_0 == NULL)
                    single_instance_1968_31_0 = new_obj;
            }
        }
        if (single_instance_1968_31_0 == NULL) {
            single_instance_1968_31_0 = add_object(create_enemylaser_1641(0, 0), 0);
            single_instance_1968_31_0->destroy();
        }
        ((Active*)((Active*)single_instance_1968_31_0))->set_direction(3);
        ((Active*)((Active*)single_instance_1968_31_0))->alterables->values.set(0, 16);
        ((Active*)((Active*)single_instance_1968_31_0))->alterables->values.set(1, (((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(5)-1)*-90+((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(4)*-3*((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(5));
        media.play_id(SOUND_COMMON_BLASTER9_192, -1, 1);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(4, 1);
    }
    event_1968_31_end: ;
}
void Frames::event_func_7729()
{
    // event 1969_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_1969_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (2))) goto event_1969_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_frame()) != (1))) goto event_1969_31_end;
        if (not_always_1969_31 > loop_count) {
            not_always_1969_31 = loop_count + 2;
            goto event_1969_31_end;
        }
        not_always_1969_31 = loop_count + 2;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->flags.disable(1);
    }
    event_1969_31_end: ;
}
void Frames::event_func_7730()
{
    // event 1970_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1)) goto event_1970_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (2))) goto event_1970_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(4)) >= (3))) goto event_1970_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_frame()) == (4))) goto event_1970_31_end;
            group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1 = false;
    
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(0);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(7, 0);
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = true;
        }
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(8, 1);
    }
    event_1970_31_end: ;
}
void Frames::event_func_7731()
{
    // event 1971_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1)) goto event_1971_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(7)) == (1))) goto event_1971_31_end;
        if (not_always_1971_31 > loop_count) {
            not_always_1971_31 = loop_count + 2;
            goto event_1971_31_end;
        }
        not_always_1971_31 = loop_count + 2;
        media.play_id(SOUND_COMMON_FLAMETHROWER1_70, -1, 1);
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -90);
        }
    }
    event_1971_31_end: ;
}
void Frames::event_func_7732()
{
    // event 1972_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1)) goto event_1972_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (0))) goto event_1972_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(7);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(7, 1);
    }
    event_1972_31_end: ;
}
void Frames::event_func_7733()
{
    // event 1973_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1)) goto event_1973_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (0))) goto event_1973_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()+20))) goto event_1973_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(5, -1);
    }
    event_1973_31_end: ;
}
void Frames::event_func_7734()
{
    // event 1974_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1)) goto event_1974_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (0))) goto event_1974_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()-20))) goto event_1974_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(5, 1);
    }
    event_1974_31_end: ;
}
void Frames::event_func_7735()
{
    // event 1975_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1)) goto event_1975_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (0))) goto event_1975_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_frame()) == (2))) goto event_1975_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(3, -5);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(2, 2*((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(5));
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(9, ((Active*)get_instance(npcserpentine_965_instances))->get_y());
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
    }
    event_1975_31_end: ;
}
void Frames::event_func_7736()
{
    // event 1976_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1)) goto event_1976_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (1))) goto event_1976_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_frame()) >= (2))) goto event_1976_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->set_x(((Active*)get_instance(npcserpentine_965_instances))->get_x()+((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(2));
        ((Active*)get_instance(npcserpentine_965_instances))->set_y(((Active*)get_instance(npcserpentine_965_instances))->get_y()+((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(3));
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(3, get_min(((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(3)+0.2, 8));
    }
    event_1976_31_end: ;
}
void Frames::event_func_7737()
{
    // event 1977_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1)) goto event_1977_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (1))) goto event_1977_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(2)) < (-2))) goto event_1977_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(2, get_min(((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(2)+0.5, -2));
    }
    event_1977_31_end: ;
}
void Frames::event_func_7738()
{
    // event 1978_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1)) goto event_1978_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (1))) goto event_1978_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(2)) > (2))) goto event_1978_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(2, get_max(((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(2)-0.5, 2));
    }
    event_1978_31_end: ;
}
void Frames::event_func_7739()
{
    // event 1979_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1)) goto event_1979_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (1))) goto event_1979_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(7)) != (1))) goto event_1979_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(3)) >= (0))) goto event_1979_31_end;
        if (!(((Active*)get_instance(npcserpentine_965_instances))->alterables->flags.is_off(2))) goto event_1979_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(1, 0);
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = true;
        }
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->flags.enable(2);
    }
    event_1979_31_end: ;
}
void Frames::event_func_7740()
{
    // event 1980_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1)) goto event_1980_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(7)) == (1))) goto event_1980_31_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1980_31_end;
        FrameObject * single_instance_1980_31_0; single_instance_1980_31_0 = NULL;
        // select single: true false false
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator p_it(bossserpentinearm_1878_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibossflame_1215(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1980_31_0 == NULL)
                    single_instance_1980_31_0 = new_obj;
            }
        }
        if (single_instance_1980_31_0 == NULL) {
            single_instance_1980_31_0 = add_object(create_minibossflame_1215(0, 0), 0);
            single_instance_1980_31_0->destroy();
        }
        ((Active*)((Active*)single_instance_1980_31_0))->alterables->values.set(0, ((Active*)single_instance_1980_31_0)->get_x());
        ((Active*)((Active*)single_instance_1980_31_0))->alterables->values.set(1, ((Active*)single_instance_1980_31_0)->get_y());
        ((Active*)((Active*)single_instance_1980_31_0))->alterables->values.set(2, cos_deg(((Active*)get_single(bossserpentinearm_1878_instances, default_active_instance))->alterables->values.get(0)+sin_deg(((Active*)get_single(bossserpentinearm_1878_instances, default_active_instance))->alterables->values.get(1))*10)*6);
        ((Active*)((Active*)single_instance_1980_31_0))->alterables->values.set(3, sin_deg(((Active*)get_single(bossserpentinearm_1878_instances, default_active_instance))->alterables->values.get(0)+sin_deg(((Active*)get_single(bossserpentinearm_1878_instances, default_active_instance))->alterables->values.get(1))*10)*-6);
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+30)%MathHelper()%360);
        }
    }
    event_1980_31_end: ;
}
void Frames::event_func_7741()
{
    // event 1981_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1)) goto event_1981_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(7)) == (1))) goto event_1981_31_end;
        if (!(((Active*)get_instance(npcserpentine_965_instances))->alterables->flags.is_off(3))) goto event_1981_31_end;
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 5);
        }
    }
    event_1981_31_end: ;
}
void Frames::event_func_7742()
{
    // event 1982_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1)) goto event_1982_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(7)) == (1))) goto event_1982_31_end;
        if (!(((Active*)get_instance(npcserpentine_965_instances))->alterables->flags.is_on(3))) goto event_1982_31_end;
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -5);
        }
    }
    event_1982_31_end: ;
}
void Frames::event_func_7743()
{
    // event 1983_31
    bool or_result_1983_31 = false;
    bool or_temp_result_1983_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1)) goto or_event_1983_31_0_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_1983_31_0_end;
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (50))) { it.deselect(); continue; }
        }
        if (!bossserpentinearm_1878_instances.has_selection()) goto or_event_1983_31_0_end;
        or_result_1983_31 = true;
        or_temp_result_1983_31_0 = true;
    }
    or_event_1983_31_0_end: ;
    bossserpentinearm_1878_instances.clear_saved_selection();
    npcserpentine_965_instances.clear_saved_selection();
    if (or_temp_result_1983_31_0) {
        bossserpentinearm_1878_instances.save_selection();
        npcserpentine_965_instances.save_selection();
    }
    // event 1983_31
    bool or_temp_result_1983_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1)) goto or_event_1983_31_1_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_1983_31_1_end;
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (-50))) { it.deselect(); continue; }
        }
        if (!bossserpentinearm_1878_instances.has_selection()) goto or_event_1983_31_1_end;
        or_result_1983_31 = true;
        or_temp_result_1983_31_1 = true;
    }
    or_event_1983_31_1_end: ;
    if (or_temp_result_1983_31_1) {
        bossserpentinearm_1878_instances.save_selection();
        npcserpentine_965_instances.save_selection();
    }
    // event 1983_31
    bool or_temp_result_1983_31_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1)) goto or_event_1983_31_2_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_1983_31_2_end;
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (-130))) { it.deselect(); continue; }
        }
        if (!bossserpentinearm_1878_instances.has_selection()) goto or_event_1983_31_2_end;
        or_result_1983_31 = true;
        or_temp_result_1983_31_2 = true;
    }
    or_event_1983_31_2_end: ;
    if (or_temp_result_1983_31_2) {
        bossserpentinearm_1878_instances.save_selection();
        npcserpentine_965_instances.save_selection();
    }
    // event 1983_31
    bool or_temp_result_1983_31_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1)) goto or_event_1983_31_3_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_1983_31_3_end;
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (-230))) { it.deselect(); continue; }
        }
        if (!bossserpentinearm_1878_instances.has_selection()) goto or_event_1983_31_3_end;
        or_result_1983_31 = true;
        or_temp_result_1983_31_3 = true;
        or_event_1983_31_3_end: ;
        if (or_temp_result_1983_31_3) {
            bossserpentinearm_1878_instances.save_selection();
            npcserpentine_965_instances.save_selection();
        }
        if (!or_result_1983_31) goto or_final_or_event_1983_31_3_end;
        npcserpentine_965_instances.empty_selection();
        bossserpentinearm_1878_instances.empty_selection();
        if (or_temp_result_1983_31_0 || or_temp_result_1983_31_1 || or_temp_result_1983_31_2 || or_temp_result_1983_31_3) {
            bossserpentinearm_1878_instances.restore_selection();
        }
        if (or_temp_result_1983_31_0 || or_temp_result_1983_31_1 || or_temp_result_1983_31_2 || or_temp_result_1983_31_3) {
            npcserpentine_965_instances.restore_selection();
        }
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.toggle(3);
        }
    }
    or_final_or_event_1983_31_3_end: ;
}
void Frames::event_func_7744()
{
    // event 1984_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1)) goto event_1984_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (1))) goto event_1984_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(3)) > (0))) goto event_1984_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_y()) >= (((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(9)))) goto event_1984_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(7)) == (1))) goto event_1984_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(6)) < (2))) goto event_1984_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(6, 1);
        ((Active*)get_instance(npcserpentine_965_instances))->set_y(((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(9));
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(1, 3);
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(0);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->flags.disable(2);
    }
    event_1984_31_end: ;
}
void Frames::event_func_7745()
{
    // event 1985_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1)) goto event_1985_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) > (2))) goto event_1985_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(1, 1);
    }
    event_1985_31_end: ;
}
void Frames::event_func_7746()
{
    // event 1986_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1)) goto event_1986_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) > (20))) goto event_1986_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(1, 0);
    }
    event_1986_31_end: ;
}
void Frames::event_func_7747()
{
    // event 1987_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1)) goto event_1987_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (1))) goto event_1987_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(3)) > (0))) goto event_1987_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_y()) >= (((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(9)))) goto event_1987_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->set_y(((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(9));
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(1, 0);
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1 = false;
    
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(0);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->flags.disable(2);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(7, 0);
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = true;
        }
    }
    event_1987_31_end: ;
}
void Frames::event_func_7748()
{
    // event 1988_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto event_1988_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (0))) goto event_1988_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(9);
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1988_31_end: ;
}
void Frames::event_func_7749()
{
    // event 1989_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto event_1989_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (0))) goto event_1989_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()+20))) goto event_1989_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(5, -1);
    }
    event_1989_31_end: ;
}
void Frames::event_func_7750()
{
    // event 1990_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto event_1990_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (0))) goto event_1990_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()-20))) goto event_1990_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(5, 1);
    }
    event_1990_31_end: ;
}
void Frames::event_func_7751()
{
    // event 1991_31
    bool or_result_1991_31 = false;
    bool or_temp_result_1991_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto or_event_1991_31_0_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-400))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_1991_31_0_end;
        or_result_1991_31 = true;
        or_temp_result_1991_31_0 = true;
    }
    or_event_1991_31_0_end: ;
    npcserpentine_965_instances.clear_saved_selection();
    if (or_temp_result_1991_31_0) {
        npcserpentine_965_instances.save_selection();
    }
    // event 1991_31
    bool or_temp_result_1991_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto or_event_1991_31_1_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+400))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_1991_31_1_end;
        or_result_1991_31 = true;
        or_temp_result_1991_31_1 = true;
        or_event_1991_31_1_end: ;
        if (or_temp_result_1991_31_1) {
            npcserpentine_965_instances.save_selection();
        }
        if (!or_result_1991_31) goto or_final_or_event_1991_31_1_end;
        npcserpentine_965_instances.empty_selection();
        if (or_temp_result_1991_31_0 || or_temp_result_1991_31_1) {
            npcserpentine_965_instances.restore_selection();
        }
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
    }
    or_final_or_event_1991_31_1_end: ;
}
void Frames::event_func_7752()
{
    // event 1992_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto event_1992_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_frame()) >= (4))) goto event_1992_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (0))) goto event_1992_31_end;
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        FrameObject * single_instance_1992_31_0; single_instance_1992_31_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_965_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1992_31_0 == NULL)
                    single_instance_1992_31_0 = new_obj;
            }
        }
        if (single_instance_1992_31_0 == NULL) {
            single_instance_1992_31_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1992_31_0->destroy();
        }
        ((Active*)single_instance_1992_31_0)->move_back(((Active*)get_instance(npcserpentine_965_instances)));
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(2, 10*((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(5));
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(6, 0);
    }
    event_1992_31_end: ;
}
void Frames::event_func_7753()
{
    // event 1993_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto event_1993_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) >= (1))) goto event_1993_31_end;
        if (!(((Active*)get_instance(npcserpentine_965_instances))->alterables->flags.is_off(7))) goto event_1993_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->set_x(((Active*)get_instance(npcserpentine_965_instances))->get_x()+((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(2));
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(6, 1);
        ((Active*)get_instance(npcserpentine_965_instances))->set_y(((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(9));
    }
    event_1993_31_end: ;
}
void Frames::event_func_7754()
{
    // event 1994_31
    bool or_result_1994_31 = false;
    bool or_temp_result_1994_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto or_event_1994_31_0_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (15))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+80))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_1994_31_0_end;
        or_result_1994_31 = true;
        or_temp_result_1994_31_0 = true;
    }
    or_event_1994_31_0_end: ;
    npcserpentine_965_instances.clear_saved_selection();
    if (or_temp_result_1994_31_0) {
        npcserpentine_965_instances.save_selection();
    }
    // event 1994_31
    bool or_temp_result_1994_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto or_event_1994_31_1_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (15))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-80))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_1994_31_1_end;
        or_result_1994_31 = true;
        or_temp_result_1994_31_1 = true;
        or_event_1994_31_1_end: ;
        if (or_temp_result_1994_31_1) {
            npcserpentine_965_instances.save_selection();
        }
        if (!or_result_1994_31) goto or_final_or_event_1994_31_1_end;
        npcserpentine_965_instances.empty_selection();
        if (or_temp_result_1994_31_0 || or_temp_result_1994_31_1) {
            npcserpentine_965_instances.restore_selection();
        }
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1 = true;
        }
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->force_frame(9);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(3, 2);
        }
    }
    or_final_or_event_1994_31_1_end: ;
}
void Frames::event_func_7755()
{
    // event 1995_31
    bool or_result_1995_31 = false;
    bool or_temp_result_1995_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_normal_transitions_1)) goto or_event_1995_31_0_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (15))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_1995_31_0_end;
        or_result_1995_31 = true;
        or_temp_result_1995_31_0 = true;
    }
    or_event_1995_31_0_end: ;
    npcserpentine_965_instances.clear_saved_selection();
    if (or_temp_result_1995_31_0) {
        npcserpentine_965_instances.save_selection();
    }
    // event 1995_31
    bool or_temp_result_1995_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_normal_transitions_1)) goto or_event_1995_31_1_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (15))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_1995_31_1_end;
        or_result_1995_31 = true;
        or_temp_result_1995_31_1 = true;
    }
    or_event_1995_31_1_end: ;
    if (or_temp_result_1995_31_1) {
        npcserpentine_965_instances.save_selection();
    }
    // event 1995_31
    bool or_temp_result_1995_31_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_normal_transitions_1)) goto or_event_1995_31_2_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(minibossufobeam_1736_instances, default_active_instance))->get_x()+140))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_1995_31_2_end;
        or_result_1995_31 = true;
        or_temp_result_1995_31_2 = true;
        or_event_1995_31_2_end: ;
        if (or_temp_result_1995_31_2) {
            npcserpentine_965_instances.save_selection();
        }
        if (!or_result_1995_31) goto or_final_or_event_1995_31_2_end;
        npcserpentine_965_instances.empty_selection();
        if (or_temp_result_1995_31_0 || or_temp_result_1995_31_1 || or_temp_result_1995_31_2) {
            npcserpentine_965_instances.restore_selection();
        }
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        media.play_id(SOUND_COMMON_SKID_6, -1, 1);
    }
    or_final_or_event_1995_31_2_end: ;
}
void Frames::event_func_7756()
{
    // event 1996_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_normal_transitions_1)) goto event_1996_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (2))) goto event_1996_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(2)) < (0))) goto event_1996_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(15);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(2, get_min(((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(2)+0.5, 0));
    }
    event_1996_31_end: ;
}
void Frames::event_func_7757()
{
    // event 1997_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_normal_transitions_1)) goto event_1997_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (2))) goto event_1997_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(2)) > (0))) goto event_1997_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(15);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(2, get_max(((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(2)-0.5, 0));
    }
    event_1997_31_end: ;
}
void Frames::event_func_7758()
{
    // event 1998_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_normal_transitions_1)) goto event_1998_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (2))) goto event_1998_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(2)) == (0))) goto event_1998_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(8)) == (2))) goto event_1998_31_end;
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1 = true;
        }
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(5, ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(5)*-1);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(8, 1+randrange_event(2));
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(6, randrange_event(2));
    }
    event_1998_31_end: ;
}
void Frames::event_func_7759()
{
    // event 1999_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_normal_transitions_1)) goto event_1999_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (2))) goto event_1999_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(2)) == (0))) goto event_1999_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(8)) >= (5))) goto event_1999_31_end;
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1 = true;
        }
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(12);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(5, ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(5)*-1);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(8, randrange_event(5));
    }
    event_1999_31_end: ;
}
void Frames::event_func_7760()
{
    // event 2000_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_normal_transitions_1)) goto event_2000_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (2))) goto event_2000_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(2)) == (0))) goto event_2000_31_end;
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1 = true;
        }
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(5, ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(5)*-1);
    }
    event_2000_31_end: ;
}
void Frames::event_func_7761()
{
    // event 2001_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1)) goto event_2001_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (0))) goto event_2001_31_end;
        bossserphitbox_1882_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1882_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossserphitbox_1882_instances.has_selection()) goto event_2001_31_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_special_transitions_1) goto event_2001_31_end;
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_normal_transitions_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_special_transitions_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_special_transitions_1 = true;
        }
        media.play_id(SOUND_SERP_KUNGFU_198, -1, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 9999);
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossrapidbullet_1849_instances.clear_selection();
        for (ObjectIterator it(bossrapidbullet_1849_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        qualifier_6.clear_selection();
        for (QualifierIterator it(qualifier_6); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2001_31_end: ;
}
void Frames::event_func_7762()
{
    // event 2002_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_special_transitions_1)) goto event_2002_31_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, get_min(((Active*)*it)->alterables->values.get(10)+2, 45));
        }
        ((Active*)get_instance(minibossufobeam_1736_instances))->set_visible(false);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*9+((Active*)get_instance(npcserpentine_965_instances))->get_x())*0.1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)*9+((Active*)get_instance(npcserpentine_965_instances))->get_y())*0.1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
    }
    event_2002_31_end: ;
}
void Frames::event_func_7763()
{
    // event 2003_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_special_transitions_1)) goto event_2003_31_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) < (40))) goto event_2003_31_end;
        {
            loop_gui_shiftup_running = true;
            int times = int(2);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_14();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
    }
    event_2003_31_end: ;
}
void Frames::event_func_7764()
{
    // event 2004_31
    bool or_result_2004_31 = false;
    bool or_temp_result_2004_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_special_transitions_1)) goto or_event_2004_31_0_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(minibossufo_1778_instances, default_active_instance))->get_x()+8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_2004_31_0_end;
        or_result_2004_31 = true;
        or_temp_result_2004_31_0 = true;
    }
    or_event_2004_31_0_end: ;
    npcserpentine_965_instances.clear_saved_selection();
    if (or_temp_result_2004_31_0) {
        npcserpentine_965_instances.save_selection();
    }
    // event 2004_31
    bool or_temp_result_2004_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_special_transitions_1)) goto or_event_2004_31_1_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(minibossufo_1778_instances, default_active_instance))->get_x()-8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_2004_31_1_end;
        or_result_2004_31 = true;
        or_temp_result_2004_31_1 = true;
        or_event_2004_31_1_end: ;
        if (or_temp_result_2004_31_1) {
            npcserpentine_965_instances.save_selection();
        }
        if (!or_result_2004_31) goto or_final_or_event_2004_31_1_end;
        npcserpentine_965_instances.empty_selection();
        if (or_temp_result_2004_31_0 || or_temp_result_2004_31_1) {
            npcserpentine_965_instances.restore_selection();
        }
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0-((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(2, 0-((Active*)*it)->alterables->values.get(2));
        }
    }
    or_final_or_event_2004_31_1_end: ;
}
void Frames::event_func_7765()
{
    // event 2005_31
    bool or_result_2005_31 = false;
    bool or_temp_result_2005_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_special_transitions_1)) goto or_event_2005_31_0_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(minibossufo_1778_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_2005_31_0_end;
        or_result_2005_31 = true;
        or_temp_result_2005_31_0 = true;
    }
    or_event_2005_31_0_end: ;
    npcserpentine_965_instances.clear_saved_selection();
    if (or_temp_result_2005_31_0) {
        npcserpentine_965_instances.save_selection();
    }
    // event 2005_31
    bool or_temp_result_2005_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_special_transitions_1)) goto or_event_2005_31_1_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(minibossufo_1778_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_2005_31_1_end;
        or_result_2005_31 = true;
        or_temp_result_2005_31_1 = true;
        or_event_2005_31_1_end: ;
        if (or_temp_result_2005_31_1) {
            npcserpentine_965_instances.save_selection();
        }
        if (!or_result_2005_31) goto or_final_or_event_2005_31_1_end;
        npcserpentine_965_instances.empty_selection();
        if (or_temp_result_2005_31_0 || or_temp_result_2005_31_1) {
            npcserpentine_965_instances.restore_selection();
        }
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->flags.enable(7);
            ((Active*)*it)->set_layer(3-1);
        }
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
    }
    or_final_or_event_2005_31_1_end: ;
}
void Frames::event_func_7766()
{
    // event 2006_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_special_transitions_1)) goto event_2006_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) >= (1))) goto event_2006_31_end;
        if (!(((Active*)get_instance(npcserpentine_965_instances))->alterables->flags.is_on(7))) goto event_2006_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(npcserpentine_965_instances))->set_y(((Active*)get_instance(npcserpentine_965_instances))->get_y()-8);
        ((Active*)get_instance(npcserpentine_965_instances))->move_back();
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        ((Active*)get_instance(npcserpentine_965_instances))->set_direction(8);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(5, 0);
    }
    event_2006_31_end: ;
}
void Frames::event_func_7767()
{
    // event 2007_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_special_transitions_1)) goto event_2007_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) >= (1))) goto event_2007_31_end;
        if (!(((Active*)get_instance(npcserpentine_965_instances))->alterables->flags.is_on(7))) goto event_2007_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_y()) < (((Active*)get_instance(minibossufo_1778_instances, default_active_instance))->get_y()))) goto event_2007_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->set_visible(false);
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1 = true;
        }
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(1, 0);
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    event_2007_31_end: ;
}
void Frames::event_func_7768()
{
    // event 2008_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1)) goto event_2008_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->set_y(((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(9));
    }
    event_2008_31_end: ;
}
void Frames::event_func_7769()
{
    // event 2009_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1)) goto event_2009_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (0))) goto event_2009_31_end;
        if (once_condition_2009_31) goto event_2009_31_end;
        once_condition_2009_31 = true;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->flags.enable(3);
        media.play_id(SOUND_SERP_MADLAUGH_193, -1, 1);
    }
    event_2009_31_end: ;
}
void Frames::event_func_7770()
{
    // event 2010_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1)) goto event_2010_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (0))) goto event_2010_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(12);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(4, 0);
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        shieldserpentine_1883_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1883_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(shieldserpentine_1883_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_965_instances));
            if (parent == NULL) goto pos_end_2010_31_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2010_31_0: ;
        }
    }
    event_2010_31_end: ;
}
void Frames::event_func_7771()
{
    // event 2011_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1)) goto event_2011_31_end;
        if (!(((Active*)get_instance(npcserpentine_965_instances))->animation_finished == 12)) goto event_2011_31_end;
        if (!(((Active*)get_instance(npcserpentine_965_instances))->alterables->flags.is_off(1))) goto event_2011_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(13);
    }
    event_2011_31_end: ;
}
void Frames::event_func_7772()
{
    // event 2012_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1)) goto event_2012_31_end;
        if (!(((Active*)get_instance(npcserpentine_965_instances))->test_animation(13))) goto event_2012_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_frame()) == (5))) goto event_2012_31_end;
        if (not_always_2012_31 > loop_count) {
            not_always_2012_31 = loop_count + 2;
            goto event_2012_31_end;
        }
        not_always_2012_31 = loop_count + 2;
        FrameObject * single_instance_2012_31_0; single_instance_2012_31_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_965_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossrapidbullet_1849(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2012_31_0 == NULL)
                    single_instance_2012_31_0 = new_obj;
            }
        }
        if (single_instance_2012_31_0 == NULL) {
            single_instance_2012_31_0 = add_object(create_bossrapidbullet_1849(0, 0), 0);
            single_instance_2012_31_0->destroy();
        }
        media.play_id(SOUND_COMMON_BLASTER2_194, -1, 1);
        ((Active*)((Active*)single_instance_2012_31_0))->alterables->values.set(2, ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(4)+2);
        ((Active*)((Active*)single_instance_2012_31_0))->alterables->values.set(3, (((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(4)%MathHelper()%2)*2-1);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(4, 1);
    }
    event_2012_31_end: ;
}
void Frames::event_func_7773()
{
    // event 2013_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1)) goto event_2013_31_end;
        if (!(((Active*)get_instance(npcserpentine_965_instances))->test_animation(13))) goto event_2013_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_frame()) == (8))) goto event_2013_31_end;
        if (not_always_2013_31 > loop_count) {
            not_always_2013_31 = loop_count + 2;
            goto event_2013_31_end;
        }
        not_always_2013_31 = loop_count + 2;
        FrameObject * single_instance_2013_31_0; single_instance_2013_31_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_965_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossrapidbullet_1849(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2013_31_0 == NULL)
                    single_instance_2013_31_0 = new_obj;
            }
        }
        if (single_instance_2013_31_0 == NULL) {
            single_instance_2013_31_0 = add_object(create_bossrapidbullet_1849(0, 0), 0);
            single_instance_2013_31_0->destroy();
        }
        ((Active*)((Active*)single_instance_2013_31_0))->alterables->values.set(2, ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(4)+2);
        ((Active*)((Active*)single_instance_2013_31_0))->alterables->values.set(3, (((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(4)%MathHelper()%2)*2-1);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(4, 1);
        media.play_id(SOUND_COMMON_BLASTER2_194, -1, 1);
    }
    event_2013_31_end: ;
}
void Frames::event_func_7774()
{
    // event 2014_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1)) goto event_2014_31_end;
        if (!(((Active*)get_instance(npcserpentine_965_instances))->animation_finished == 13)) goto event_2014_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(12);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->flags.enable(1);
    }
    event_2014_31_end: ;
}
void Frames::event_func_7775()
{
    // event 2015_31
    bool or_result_2015_31 = false;
    bool or_temp_result_2015_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1)) goto or_event_2015_31_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) >= (((Active*)get_instance(npcserpentine_965_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) < (((Active*)get_instance(npcserpentine_965_instances, default_active_instance))->get_x()+30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_2015_31_0_end;
        or_result_2015_31 = true;
        or_temp_result_2015_31_0 = true;
    }
    or_event_2015_31_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_2015_31_0) {
        playermovementvalues_245_instances.save_selection();
    }
    // event 2015_31
    bool or_temp_result_2015_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1)) goto or_event_2015_31_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) > (((Active*)get_instance(npcserpentine_965_instances, default_active_instance))->get_x()-30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) < (((Active*)get_instance(npcserpentine_965_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_2015_31_1_end;
        or_result_2015_31 = true;
        or_temp_result_2015_31_1 = true;
        or_event_2015_31_1_end: ;
        if (or_temp_result_2015_31_1) {
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_2015_31) goto or_final_or_event_2015_31_1_end;
        playermovementvalues_245_instances.empty_selection();
        if (or_temp_result_2015_31_0 || or_temp_result_2015_31_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*-1);
        }
    }
    or_final_or_event_2015_31_1_end: ;
}
void Frames::event_func_7776()
{
    // event 2016_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1)) goto event_2016_31_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 12)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2016_31_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->force_animation(0);
        }
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
            group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1 = true;
        }
        shieldserpentine_1883_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1883_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(shieldserpentine_1883_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(-80, 0);
            pos_end_2016_31_0: ;
        }
    }
    event_2016_31_end: ;
}
void Frames::event_func_7777()
{
    // event 2017_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1)) goto event_2017_31_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(12)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(13)) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2017_31_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->force_animation(0);
        }
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
            group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1 = true;
        }
        shieldserpentine_1883_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1883_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(shieldserpentine_1883_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(-80, 0);
            pos_end_2017_31_0: ;
        }
    }
    event_2017_31_end: ;
}
void Frames::event_func_7778()
{
    // event 2018_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1)) goto event_2018_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->set_y(((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(9));
    }
    event_2018_31_end: ;
}
void Frames::event_func_7779()
{
    // event 2019_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1)) goto event_2019_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (0))) goto event_2019_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(7, 2);
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -90);
        }
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(0);
    }
    event_2019_31_end: ;
}
void Frames::event_func_7780()
{
    // event 2020_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1)) goto event_2020_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (1))) goto event_2020_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(5)) == (1))) goto event_2020_31_end;
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!bossserpentinearm_1878_instances.has_selection()) goto event_2020_31_end;
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 5);
        }
    }
    event_2020_31_end: ;
}
void Frames::event_func_7781()
{
    // event 2021_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1)) goto event_2021_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (1))) goto event_2021_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(5)) == (-1))) goto event_2021_31_end;
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (-180))) { it.deselect(); continue; }
        }
        if (!bossserpentinearm_1878_instances.has_selection()) goto event_2021_31_end;
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -5);
        }
    }
    event_2021_31_end: ;
}
void Frames::event_func_7782()
{
    // event 2022_31
    bool or_result_2022_31 = false;
    bool or_temp_result_2022_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1)) goto or_event_2022_31_0_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_2022_31_0_end;
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (0))) { it.deselect(); continue; }
        }
        if (!bossserpentinearm_1878_instances.has_selection()) goto or_event_2022_31_0_end;
        or_result_2022_31 = true;
        or_temp_result_2022_31_0 = true;
    }
    or_event_2022_31_0_end: ;
    bossserpentinearm_1878_instances.clear_saved_selection();
    npcserpentine_965_instances.clear_saved_selection();
    if (or_temp_result_2022_31_0) {
        bossserpentinearm_1878_instances.save_selection();
        npcserpentine_965_instances.save_selection();
    }
    // event 2022_31
    bool or_temp_result_2022_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1)) goto or_event_2022_31_1_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_2022_31_1_end;
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (-180))) { it.deselect(); continue; }
        }
        if (!bossserpentinearm_1878_instances.has_selection()) goto or_event_2022_31_1_end;
        or_result_2022_31 = true;
        or_temp_result_2022_31_1 = true;
        or_event_2022_31_1_end: ;
        if (or_temp_result_2022_31_1) {
            bossserpentinearm_1878_instances.save_selection();
            npcserpentine_965_instances.save_selection();
        }
        if (!or_result_2022_31) goto or_final_or_event_2022_31_1_end;
        npcserpentine_965_instances.empty_selection();
        bossserpentinearm_1878_instances.empty_selection();
        if (or_temp_result_2022_31_0 || or_temp_result_2022_31_1) {
            bossserpentinearm_1878_instances.restore_selection();
        }
        if (or_temp_result_2022_31_0 || or_temp_result_2022_31_1) {
            npcserpentine_965_instances.restore_selection();
        }
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(14);
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->alterables->values.set(7, 3);
        }
        FrameObject * single_instance_2022_31_0; single_instance_2022_31_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossserpentinearm_1878_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossmissile_1850(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2022_31_0 == NULL)
                    single_instance_2022_31_0 = new_obj;
            }
        }
        if (single_instance_2022_31_0 == NULL) {
            single_instance_2022_31_0 = add_object(create_bossmissile_1850(0, 0), 0);
            single_instance_2022_31_0->destroy();
        }
        ((Active*)((Active*)single_instance_2022_31_0))->alterables->values.set(5, ((Active*)get_single(npcserpentine_965_instances, default_active_instance))->alterables->values.get(5));
        ((Active*)((Active*)single_instance_2022_31_0))->alterables->values.set(0, ((Active*)single_instance_2022_31_0)->get_x());
        ((Active*)((Active*)single_instance_2022_31_0))->alterables->values.set(1, ((Active*)single_instance_2022_31_0)->get_y());
        media.play_id(SOUND_COMMON_MISSILE_195, -1, 1);
    }
    or_final_or_event_2022_31_1_end: ;
}
void Frames::event_func_7783()
{
    // event 2023_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1)) goto event_2023_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (2))) goto event_2023_31_end;
        if (((Active*)get_instance(npcserpentine_965_instances))->test_animation(14)) goto event_2023_31_end;
            group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1 = false;
    
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(0);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(7, 0);
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = true;
        }
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(6, 0);
    }
    event_2023_31_end: ;
}
void Frames::event_func_7784()
{
    // event 2024_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2024_31_end;
        ((Active*)get_instance(effectwarning2_1879_instances))->set_visible(false);
        ((Active*)get_instance(effectwarning2_1879_instances))->set_y(-100);
    }
    event_2024_31_end: ;
}
void Frames::event_func_7785()
{
    // event 2025_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2025_31_end;
        if (!((bossmissile_1850_instances.size()) > (0))) goto event_2025_31_end;
        ((Active*)get_instance(effectwarning2_1879_instances))->set_x(get_min(get_max(frame_left()+20, ((Active*)get_instance(bossmissile_1850_instances, default_active_instance))->get_x()), frame_left()+global_values->get(16)-20));
        ((Active*)get_instance(effectwarning2_1879_instances))->set_y(get_min(get_max(frame_top()+20, ((Active*)get_instance(bossmissile_1850_instances, default_active_instance))->get_y()), frame_top()+global_values->get(17)-20));
        ((Active*)get_instance(effectwarning2_1879_instances))->set_visible(true);
    }
    event_2025_31_end: ;
}
void Frames::event_func_7786()
{
    // event 2026_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2026_31_end;
        bossmissile_1850_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-10)) { it.deselect(); continue; }
        }
        if (!bossmissile_1850_instances.has_selection()) goto event_2026_31_end;
        ((Active*)get_instance(effectwarning2_1879_instances))->set_visible(false);
        ((Active*)get_instance(effectwarning2_1879_instances))->set_y(-100);
    }
    event_2026_31_end: ;
}
void Frames::event_func_7787()
{
    // event 2027_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1)) goto event_2027_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (0))) goto event_2027_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) goto event_2027_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(5, -1);
    }
    event_2027_31_end: ;
}
void Frames::event_func_7788()
{
    // event 2028_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1)) goto event_2028_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (0))) goto event_2028_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_2028_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(5, 1);
    }
    event_2028_31_end: ;
}
void Frames::event_func_7789()
{
    // event 2029_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1)) goto event_2029_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (0))) goto event_2029_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(8);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(3, -4);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(2, 4*((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(5)*-1);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(1, 1);
    }
    event_2029_31_end: ;
}
void Frames::event_func_7790()
{
    // event 2030_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1)) goto event_2030_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (1))) goto event_2030_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->set_x(((Active*)get_instance(npcserpentine_965_instances))->get_x()+((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(2));
        ((Active*)get_instance(npcserpentine_965_instances))->set_y(((Active*)get_instance(npcserpentine_965_instances))->get_y()+((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(3));
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(3, 0.25);
    }
    event_2030_31_end: ;
}
void Frames::event_func_7791()
{
    // event 2031_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1)) goto event_2031_31_end;
        bossserphitbox_1882_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1882_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (1))) { it.deselect(); continue; }
        }
        if (!bossserphitbox_1882_instances.has_selection()) goto event_2031_31_end;
        if (!(((Active*)get_instance(npcserpentine_965_instances))->alterables->flags.is_off(11))) goto event_2031_31_end;
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->flags.enable(11);
    }
    event_2031_31_end: ;
}
void Frames::event_func_7792()
{
    // event 2032_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1)) goto event_2032_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_2032_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0))) goto event_2032_31_end;
        npcserpentine_965_instances.clear_selection();
        playerskinsash_435_instances.clear_selection();
        if (!check_overlap(npcserpentine_965_instances, playerskinsash_435_instances)) goto event_2032_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->set_x(get_max(((Active*)get_instance(npcserpentine_965_instances))->get_x(), ((Active*)get_instance(player_406_instances))->get_x()));
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(5, -1);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(2, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)-2);
    }
    event_2032_31_end: ;
}
void Frames::event_func_7793()
{
    // event 2033_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1)) goto event_2033_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_2033_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (0))) goto event_2033_31_end;
        npcserpentine_965_instances.clear_selection();
        playerskinsash_435_instances.clear_selection();
        if (!check_overlap(npcserpentine_965_instances, playerskinsash_435_instances)) goto event_2033_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->set_x(get_min(((Active*)get_instance(npcserpentine_965_instances))->get_x(), ((Active*)get_instance(player_406_instances))->get_x()));
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(5, 1);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(2, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+2);
    }
    event_2033_31_end: ;
}
void Frames::event_func_7794()
{
    // event 2034_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1)) goto event_2034_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(2)) < (0))) goto event_2034_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_x()) < (((Active*)get_instance(minibossufobeam_1736_instances))->get_x()+32))) goto event_2034_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(2, 0-((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(2));
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(5, 0-((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(5));
    }
    event_2034_31_end: ;
}
void Frames::event_func_7795()
{
    // event 2035_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1)) goto event_2035_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (1))) goto event_2035_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(3)) > (0))) goto event_2035_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_y()) >= (((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(9)))) goto event_2035_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(1, 0);
            group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = true;
        }
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->flags.disable(11);
    }
    event_2035_31_end: ;
}
void Frames::event_func_7796()
{
    // event 2036_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_floor_check_1)) goto event_2036_31_end;
        bossserpfloorcheck_1881_instances.clear_selection();
        for (ObjectIterator it(bossserpfloorcheck_1881_instances); !it.end(); ++it) {
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!bossserpfloorcheck_1881_instances.has_selection()) goto event_2036_31_end;
        if (!check_not_overlap(bossserpfloorcheck_1881_instances, breakablefloor2_1776_instances)) goto event_2036_31_end;
        for (ObjectIterator it(bossserpfloorcheck_1881_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+4);
        }
    }
    event_2036_31_end: ;
}
void Frames::event_func_7797()
{
    // event 2037_31
    bool or_result_2037_31 = false;
    bool or_temp_result_2037_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_floor_check_1)) goto or_event_2037_31_0_end;
        bossserpfloorcheck_1881_instances.clear_selection();
        for (ObjectIterator it(bossserpfloorcheck_1881_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!bossserpfloorcheck_1881_instances.has_selection()) goto or_event_2037_31_0_end;
        or_result_2037_31 = true;
        or_temp_result_2037_31_0 = true;
    }
    or_event_2037_31_0_end: ;
    bossserpfloorcheck_1881_instances.clear_saved_selection();
    if (or_temp_result_2037_31_0) {
        bossserpfloorcheck_1881_instances.save_selection();
    }
    // event 2037_31
    bool or_temp_result_2037_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_floor_check_1)) goto or_event_2037_31_1_end;
        bossserpfloorcheck_1881_instances.clear_selection();
        breakablefloor2_1776_instances.clear_selection();
        if (!check_overlap(bossserpfloorcheck_1881_instances, breakablefloor2_1776_instances)) goto or_event_2037_31_1_end;
        or_result_2037_31 = true;
        or_temp_result_2037_31_1 = true;
        or_event_2037_31_1_end: ;
        breakablefloor2_1776_instances.clear_saved_selection();
        if (or_temp_result_2037_31_1) {
            bossserpfloorcheck_1881_instances.save_selection();
            breakablefloor2_1776_instances.save_selection();
        }
        if (!or_result_2037_31) goto or_final_or_event_2037_31_1_end;
        bossserpfloorcheck_1881_instances.empty_selection();
        breakablefloor2_1776_instances.empty_selection();
        if (or_temp_result_2037_31_0 || or_temp_result_2037_31_1) {
            bossserpfloorcheck_1881_instances.restore_selection();
        }
        if (or_temp_result_2037_31_1) {
            breakablefloor2_1776_instances.restore_selection();
        }
        for (ObjectIterator it(bossserpfloorcheck_1881_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-4);
        }
    }
    or_final_or_event_2037_31_1_end: ;
}
void Frames::event_func_7798()
{
    // event 2040_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2040_31_end;
        bossserpfloorcheck_1881_instances.clear_selection();
        for (ObjectIterator it(bossserpfloorcheck_1881_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcserpentine_965_instances))->get_x());
        }
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(9, ((Active*)get_single(bossserpfloorcheck_1881_instances, default_active_instance))->get_y());
        breakablefloor1_1775_instances.clear_selection();
        for (ObjectIterator it(breakablefloor1_1775_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        breakablefloor2_1776_instances.clear_selection();
        for (ObjectIterator it(breakablefloor2_1776_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_2040_31_end: ;
}
void Frames::event_func_7799()
{
    // event 2041_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2041_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(5)) == (1))) goto event_2041_31_end;
        if (((Active*)get_instance(npcserpentine_965_instances))->test_animation(9)) goto event_2041_31_end;
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0), -90));
        }
        ((Active*)get_instance(npcserpentine_965_instances))->set_direction(((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(7));
    }
    event_2041_31_end: ;
}
void Frames::event_func_7800()
{
    // event 2042_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2042_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(5)) == (1))) goto event_2042_31_end;
        if (!(((Active*)get_instance(npcserpentine_965_instances))->test_animation(9))) goto event_2042_31_end;
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0), -150));
        }
        ((Active*)get_instance(npcserpentine_965_instances))->set_direction(((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(7));
    }
    event_2042_31_end: ;
}
void Frames::event_func_7801()
{
    // event 2043_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2043_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(5)) == (-1))) goto event_2043_31_end;
        if (((Active*)get_instance(npcserpentine_965_instances))->test_animation(9)) goto event_2043_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->set_direction(((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(7)+16);
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0), -90));
        }
    }
    event_2043_31_end: ;
}
void Frames::event_func_7802()
{
    // event 2044_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2044_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(5)) == (-1))) goto event_2044_31_end;
        if (!(((Active*)get_instance(npcserpentine_965_instances))->test_animation(9))) goto event_2044_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->set_direction(((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(7)+16);
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0), -30));
        }
    }
    event_2044_31_end: ;
}
void Frames::event_func_7803()
{
    // event 2045_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2045_31_end;
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_965_instances));
            if (parent == NULL) goto pos_end_2045_31_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_2045_31_0: ;
        }
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle((int(((Active*)*it)->alterables->values.get(0))/MathHelper()/10)*10, 0);
            ((Active*)*it)->set_direction(((Active*)get_instance(npcserpentine_965_instances))->get_direction());
            ((Active*)*it)->set_visible(true);
        }
        bossserphitbox_1882_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1882_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_965_instances));
            if (parent == NULL) goto pos_end_2045_31_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2045_31_1: ;
        }
    }
    event_2045_31_end: ;
}
void Frames::event_func_7804()
{
    // event 2046_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2046_31_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_2046_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->set_x(get_min(((Active*)get_instance(npcserpentine_965_instances))->get_x(), ((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()));
    }
    event_2046_31_end: ;
}
void Frames::event_func_7805()
{
    // event 2047_31
    bool or_result_2047_31 = false;
    bool or_temp_result_2047_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto or_event_2047_31_0_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) <= (0))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_2047_31_0_end;
        or_result_2047_31 = true;
        or_temp_result_2047_31_0 = true;
    }
    or_event_2047_31_0_end: ;
    npcserpentine_965_instances.clear_saved_selection();
    if (or_temp_result_2047_31_0) {
        npcserpentine_965_instances.save_selection();
    }
    // event 2047_31
    bool or_temp_result_2047_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto or_event_2047_31_1_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(12))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_2047_31_1_end;
        or_result_2047_31 = true;
        or_temp_result_2047_31_1 = true;
    }
    or_event_2047_31_1_end: ;
    if (or_temp_result_2047_31_1) {
        npcserpentine_965_instances.save_selection();
    }
    // event 2047_31
    bool or_temp_result_2047_31_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto or_event_2047_31_2_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(13))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_2047_31_2_end;
        or_result_2047_31 = true;
        or_temp_result_2047_31_2 = true;
        or_event_2047_31_2_end: ;
        if (or_temp_result_2047_31_2) {
            npcserpentine_965_instances.save_selection();
        }
        if (!or_result_2047_31) goto or_final_or_event_2047_31_2_end;
        npcserpentine_965_instances.empty_selection();
        if (or_temp_result_2047_31_0 || or_temp_result_2047_31_1 || or_temp_result_2047_31_2) {
            npcserpentine_965_instances.restore_selection();
        }
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    or_final_or_event_2047_31_2_end: ;
}
void Frames::event_func_7806()
{
    // event 2048_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2048_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (0))) goto event_2048_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()-400))) goto event_2048_31_end;
        if (!(((Active*)get_instance(npcserpentine_965_instances))->alterables->flags.is_off(7))) goto event_2048_31_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) goto event_2048_31_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1) goto event_2048_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(5, 1);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(11, 1);
        {
            loop_boss_action_running = true;
            int times = int(1);
            loop_boss_action_index = 0;
            while (loop_boss_action_index < times) {
                loop_boss_action_31();
                if (!loop_boss_action_running) break;
                loop_boss_action_index++;
            }
        }
        // {}
        // {}
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = true;
        }
    }
    event_2048_31_end: ;
}
void Frames::event_func_7807()
{
    // event 2049_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2049_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (0))) goto event_2049_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()+400))) goto event_2049_31_end;
        if (!(((Active*)get_instance(npcserpentine_965_instances))->alterables->flags.is_off(7))) goto event_2049_31_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) goto event_2049_31_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1) goto event_2049_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(5, -1);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(11, 1);
        {
            loop_boss_action_running = true;
            int times = int(1);
            loop_boss_action_index = 0;
            while (loop_boss_action_index < times) {
                loop_boss_action_31();
                if (!loop_boss_action_running) break;
                loop_boss_action_index++;
            }
        }
        // {}
        // {}
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = true;
        }
    }
    event_2049_31_end: ;
}
void Frames::event_func_7808()
{
    // event 2050_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2050_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(11)) == (3))) goto event_2050_31_end;
        bossserphitbox_1882_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1882_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossserphitbox_1882_instances.has_selection()) goto event_2050_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(11, 1);
        media.play_id(SOUND_SERP_BUGEYED_2_197, -1, 1);
    }
    event_2050_31_end: ;
}
void Frames::event_func_7809()
{
    // event 2051_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2051_31_end;
        bossserphitbox_1882_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1882_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
        {
            ((Active*)get_instance(npcserpentine_965_instances))->set_shader(Render::NONE);
        }
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    event_2051_31_end: ;
}
void Frames::event_func_7810()
{
    // event 2052_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2052_31_end;
        shieldserpentine_1883_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1883_instances); !it.end(); ++it) {
            if (((Active*)(*it))->flags & VISIBLE) { it.deselect(); continue; }
        }
        if (!shieldserpentine_1883_instances.has_selection()) goto event_2052_31_end;
        bossserphitbox_1882_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1882_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_2052_31_end: ;
}
