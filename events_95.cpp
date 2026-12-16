#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_7911()
{
    // event 2154_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_2154_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (21))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2154_31_end;
        FrameObject * single_instance_2154_31_0; single_instance_2154_31_0 = NULL;
        // select single: true false false
        minibosssamulefthand_1889_instances.clear_selection();
        for (ObjectIterator p_it(minibosssamulefthand_1889_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemylaser_1641(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2154_31_0 == NULL)
                    single_instance_2154_31_0 = new_obj;
            }
        }
        if (single_instance_2154_31_0 == NULL) {
            single_instance_2154_31_0 = add_object(create_enemylaser_1641(0, 0), 0);
            single_instance_2154_31_0->destroy();
        }
        FrameObject * single_instance_2154_31_1; single_instance_2154_31_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosssamulefthand_1889_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectgunspark_1851(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2154_31_1 == NULL)
                    single_instance_2154_31_1 = new_obj;
            }
        }
        if (single_instance_2154_31_1 == NULL) {
            single_instance_2154_31_1 = add_object(create_effectgunspark_1851(0, 0), 0);
            single_instance_2154_31_1->destroy();
        }
        ((Active*)((Active*)single_instance_2154_31_1))->set_angle(((Active*)get_single(minibosssamulefthand_1889_instances, default_active_instance))->alterables->values.get(2)+90, 0);
        ((Active*)((Active*)single_instance_2154_31_0))->alterables->values.set(1, ((Active*)get_single(minibosssamulefthand_1889_instances, default_active_instance))->alterables->values.get(2));
        ((Active*)((Active*)single_instance_2154_31_0))->alterables->values.set(0, 5);
        ((Active*)((Active*)single_instance_2154_31_0))->set_direction(8);
    }
    event_2154_31_end: ;
}
void Frames::event_func_7912()
{
    // event 2155_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_2155_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (21))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2155_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        FrameObject * single_instance_2155_31_0; single_instance_2155_31_0 = NULL;
        // select single: true false false
        minibosssamurighthand_1890_instances.clear_selection();
        for (ObjectIterator p_it(minibosssamurighthand_1890_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemylaser_1641(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2155_31_0 == NULL)
                    single_instance_2155_31_0 = new_obj;
            }
        }
        if (single_instance_2155_31_0 == NULL) {
            single_instance_2155_31_0 = add_object(create_enemylaser_1641(0, 0), 0);
            single_instance_2155_31_0->destroy();
        }
        FrameObject * single_instance_2155_31_1; single_instance_2155_31_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosssamurighthand_1890_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectgunspark_1851(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2155_31_1 == NULL)
                    single_instance_2155_31_1 = new_obj;
            }
        }
        if (single_instance_2155_31_1 == NULL) {
            single_instance_2155_31_1 = add_object(create_effectgunspark_1851(0, 0), 0);
            single_instance_2155_31_1->destroy();
        }
        ((Active*)((Active*)single_instance_2155_31_1))->set_angle(((Active*)get_single(minibosssamurighthand_1890_instances, default_active_instance))->alterables->values.get(2)+90, 0);
        ((Active*)((Active*)single_instance_2155_31_0))->alterables->values.set(1, ((Active*)get_single(minibosssamurighthand_1890_instances, default_active_instance))->alterables->values.get(2)+180);
        ((Active*)((Active*)single_instance_2155_31_0))->alterables->values.set(0, 5);
        media.play_id(SOUND_BLASTER_MM_171, -1, 1);
        ((Active*)((Active*)single_instance_2155_31_0))->set_direction(24);
    }
    event_2155_31_end: ;
}
void Frames::event_func_7913()
{
    // event 2156_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_2156_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (60))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2156_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
            ((Active*)*it)->alterables->values.set(10, 10);
        }
    }
    event_2156_31_end: ;
}
void Frames::event_func_7914()
{
    // event 2157_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_2157_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2157_31_end;
        minibosssamulefthand_1889_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-((Active*)get_single(minibosssamu_1891_instances, it.current_index, default_active_instance))->alterables->values.get(10), 0));
        }
        minibosssamurighthand_1890_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+((Active*)get_single(minibosssamu_1891_instances, it.current_index, default_active_instance))->alterables->values.get(10), 0));
        }
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.5, 2));
        }
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, cos_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*-56+sin_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
            ((Active*)*it)->alterables->values.set(1, sin_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*-56+cos_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
        }
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, cos_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*56+sin_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
            ((Active*)*it)->alterables->values.set(1, sin_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*56+cos_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
        }
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 2);
        }
    }
    event_2157_31_end: ;
}
void Frames::event_func_7915()
{
    // event 2158_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_2158_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2158_31_end;
        minibosssamulefthand_1889_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibosssamulefthand_1889_instances.has_selection()) goto event_2158_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1) {
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1 = true;
        }
    }
    event_2158_31_end: ;
}
void Frames::event_func_7916()
{
    // event 2159_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto event_2159_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2159_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, -1);
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_2159_31_end: ;
}
void Frames::event_func_7917()
{
    // event 2160_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto event_2160_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2160_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 1);
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_2160_31_end: ;
}
void Frames::event_func_7918()
{
    // event 2161_31
    bool or_result_2161_31 = false;
    bool or_temp_result_2161_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto or_event_2161_31_0_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto or_event_2161_31_0_end;
        or_result_2161_31 = true;
        or_temp_result_2161_31_0 = true;
    }
    or_event_2161_31_0_end: ;
    minibosssamu_1891_instances.clear_saved_selection();
    if (or_temp_result_2161_31_0) {
        minibosssamu_1891_instances.save_selection();
    }
    // event 2161_31
    bool or_temp_result_2161_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto or_event_2161_31_1_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (4))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto or_event_2161_31_1_end;
        or_result_2161_31 = true;
        or_temp_result_2161_31_1 = true;
        or_event_2161_31_1_end: ;
        if (or_temp_result_2161_31_1) {
            minibosssamu_1891_instances.save_selection();
        }
        if (!or_result_2161_31) goto or_final_or_event_2161_31_1_end;
        minibosssamu_1891_instances.empty_selection();
        if (or_temp_result_2161_31_0 || or_temp_result_2161_31_1) {
            minibosssamu_1891_instances.restore_selection();
        }
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, (((Active*)*it)->alterables->values.get(8)+8)%MathHelper()%360);
        }
    }
    or_final_or_event_2161_31_1_end: ;
}
void Frames::event_func_7919()
{
    // event 2162_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto event_2162_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2162_31_end;
        minibosssamurighthand_1890_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-((Active*)get_single(minibosssamu_1891_instances, it.current_index, default_active_instance))->alterables->values.get(10), -90));
        }
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.5, 2));
        }
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, cos_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*56+sin_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
            ((Active*)*it)->alterables->values.set(1, sin_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*56+cos_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
        }
        minibosssamulefthand_1889_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(2)-((Active*)get_single(minibosssamu_1891_instances, it.current_index, default_active_instance))->alterables->values.get(10)*0.25);
            ((Active*)*it)->alterables->values.set(0, cos_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*-56+sin_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
            ((Active*)*it)->alterables->values.set(1, sin_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*-56+cos_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
        }
    }
    event_2162_31_end: ;
}
void Frames::event_func_7920()
{
    // event 2163_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto event_2163_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (-1))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2163_31_end;
        minibosssamulefthand_1889_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+((Active*)get_single(minibosssamu_1891_instances, it.current_index, default_active_instance))->alterables->values.get(10), 90));
        }
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.5, 2));
        }
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, cos_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*-56+sin_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
            ((Active*)*it)->alterables->values.set(1, sin_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*-56+cos_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
        }
        minibosssamurighthand_1890_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(2)+((Active*)get_single(minibosssamu_1891_instances, it.current_index, default_active_instance))->alterables->values.get(10)*0.25);
            ((Active*)*it)->alterables->values.set(0, cos_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*56+sin_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
            ((Active*)*it)->alterables->values.set(1, sin_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*56+cos_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
        }
    }
    event_2163_31_end: ;
}
void Frames::event_func_7921()
{
    // event 2164_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto event_2164_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (((Active*)get_instance(player_406_instances))->get_y()-8))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2164_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 3);
        }
    }
    event_2164_31_end: ;
}
void Frames::event_func_7922()
{
    // event 2165_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto event_2165_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (((Active*)get_instance(player_406_instances))->get_y()+8))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2165_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 3);
        }
    }
    event_2165_31_end: ;
}
void Frames::event_func_7923()
{
    // event 2166_31
    bool or_result_2166_31 = false;
    bool or_temp_result_2166_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto or_event_2166_31_0_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto or_event_2166_31_0_end;
        minibosssamurighthand_1890_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (-90))) { it.deselect(); continue; }
        }
        if (!minibosssamurighthand_1890_instances.has_selection()) goto or_event_2166_31_0_end;
        or_result_2166_31 = true;
        or_temp_result_2166_31_0 = true;
    }
    or_event_2166_31_0_end: ;
    minibosssamu_1891_instances.clear_saved_selection();
    minibosssamurighthand_1890_instances.clear_saved_selection();
    if (or_temp_result_2166_31_0) {
        minibosssamu_1891_instances.save_selection();
        minibosssamurighthand_1890_instances.save_selection();
    }
    // event 2166_31
    bool or_temp_result_2166_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto or_event_2166_31_1_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (-1))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto or_event_2166_31_1_end;
        minibosssamulefthand_1889_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (90))) { it.deselect(); continue; }
        }
        if (!minibosssamulefthand_1889_instances.has_selection()) goto or_event_2166_31_1_end;
        or_result_2166_31 = true;
        or_temp_result_2166_31_1 = true;
        or_event_2166_31_1_end: ;
        minibosssamulefthand_1889_instances.clear_saved_selection();
        if (or_temp_result_2166_31_1) {
            minibosssamulefthand_1889_instances.save_selection();
            minibosssamu_1891_instances.save_selection();
        }
        if (!or_result_2166_31) goto or_final_or_event_2166_31_1_end;
        minibosssamu_1891_instances.empty_selection();
        minibosssamurighthand_1890_instances.empty_selection();
        minibosssamulefthand_1889_instances.empty_selection();
        if (or_temp_result_2166_31_1) {
            minibosssamulefthand_1889_instances.restore_selection();
        }
        if (or_temp_result_2166_31_0 || or_temp_result_2166_31_1) {
            minibosssamu_1891_instances.restore_selection();
        }
        if (or_temp_result_2166_31_0) {
            minibosssamurighthand_1890_instances.restore_selection();
        }
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        minibosssamuwheel_1888_instances.clear_selection();
        for (ObjectIterator it(minibosssamuwheel_1888_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
    }
    or_final_or_event_2166_31_1_end: ;
}
void Frames::event_func_7924()
{
    // event 2167_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto event_2167_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2167_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, (((Active*)*it)->alterables->values.get(8)+2)%MathHelper()%360);
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        minibosssamuwheel_1888_instances.clear_selection();
        for (ObjectIterator it(minibosssamuwheel_1888_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 4);
        }
    }
    event_2167_31_end: ;
}
void Frames::event_func_7925()
{
    // event 2168_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto event_2168_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (50))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2168_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(14)*15);
        }
    }
    event_2168_31_end: ;
}
void Frames::event_func_7926()
{
    // event 2169_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto event_2169_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (50))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2169_31_end;
        breakablefloor2_1776_instances.clear_selection();
        if (!check_overlap(minibosssamu_1891_instances, breakablefloor2_1776_instances)) goto event_2169_31_end;
        for (ObjectIterator it(breakablefloor2_1776_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(24, -6);
        }
    }
    event_2169_31_end: ;
}
void Frames::event_func_7927()
{
    // event 2170_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto event_2170_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (50))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2170_31_end;
        breakablefloor1_1775_instances.clear_selection();
        if (!check_overlap(minibosssamu_1891_instances, breakablefloor1_1775_instances)) goto event_2170_31_end;
        for (ObjectIterator it(breakablefloor1_1775_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(24, -6);
        }
    }
    event_2170_31_end: ;
}
void Frames::event_func_7928()
{
    // event 2171_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto event_2171_31_end;
        minibosssamu_1891_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(minibosssamu_1891_instances, playercharactersensor_400_instances)) goto event_2171_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) < (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) != (0))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2171_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2171_31_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2171_31_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -8);
    }
    event_2171_31_end: ;
}
void Frames::event_func_7929()
{
    // event 2172_31
    bool or_result_2172_31 = false;
    bool or_temp_result_2172_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto or_event_2172_31_0_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (50))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto or_event_2172_31_0_end;
        or_result_2172_31 = true;
        or_temp_result_2172_31_0 = true;
    }
    or_event_2172_31_0_end: ;
    minibosssamu_1891_instances.clear_saved_selection();
    if (or_temp_result_2172_31_0) {
        minibosssamu_1891_instances.save_selection();
    }
    // event 2172_31
    bool or_temp_result_2172_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto or_event_2172_31_1_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (50))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto or_event_2172_31_1_end;
        bossgate_1893_instances.clear_selection();
        if (!check_overlap(minibosssamu_1891_instances, bossgate_1893_instances)) goto or_event_2172_31_1_end;
        or_result_2172_31 = true;
        or_temp_result_2172_31_1 = true;
        or_event_2172_31_1_end: ;
        bossgate_1893_instances.clear_saved_selection();
        if (or_temp_result_2172_31_1) {
            minibosssamu_1891_instances.save_selection();
            bossgate_1893_instances.save_selection();
        }
        if (!or_result_2172_31) goto or_final_or_event_2172_31_1_end;
        bossgate_1893_instances.empty_selection();
        minibosssamu_1891_instances.empty_selection();
        if (or_temp_result_2172_31_0 || or_temp_result_2172_31_1) {
            minibosssamu_1891_instances.restore_selection();
        }
        if (or_temp_result_2172_31_1) {
            bossgate_1893_instances.restore_selection();
        }
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.add(7, 1);
        }
        minibosssamuwheel_1888_instances.clear_selection();
        for (ObjectIterator it(minibosssamuwheel_1888_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, 8);
        }
    }
    or_final_or_event_2172_31_1_end: ;
}
void Frames::event_func_7930()
{
    // event 2173_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto event_2173_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (3))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2173_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_2173_31_end: ;
}
void Frames::event_func_7931()
{
    // event 2174_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto event_2174_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (50))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2174_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(14)*-3);
        }
    }
    event_2174_31_end: ;
}
void Frames::event_func_7932()
{
    // event 2175_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto event_2175_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2175_31_end;
        minibosssamurighthand_1890_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+((Active*)get_single(minibosssamu_1891_instances, it.current_index, default_active_instance))->alterables->values.get(10), 0));
        }
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.5, 2));
        }
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, cos_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*56+sin_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
            ((Active*)*it)->alterables->values.set(1, sin_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*56+cos_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
        }
        minibosssamulefthand_1889_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+((Active*)get_single(minibosssamu_1891_instances, it.current_index, default_active_instance))->alterables->values.get(10)*0.25, 0));
            ((Active*)*it)->alterables->values.set(0, cos_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*-56+sin_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
            ((Active*)*it)->alterables->values.set(1, sin_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*-56+cos_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
        }
    }
    event_2175_31_end: ;
}
void Frames::event_func_7933()
{
    // event 2176_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto event_2176_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (-1))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2176_31_end;
        minibosssamulefthand_1889_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-((Active*)get_single(minibosssamu_1891_instances, it.current_index, default_active_instance))->alterables->values.get(10), 0));
        }
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.5, 2));
        }
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, cos_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*-56+sin_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
            ((Active*)*it)->alterables->values.set(1, sin_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*-56+cos_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
        }
        minibosssamurighthand_1890_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-((Active*)get_single(minibosssamu_1891_instances, it.current_index, default_active_instance))->alterables->values.get(10)*0.25, 0));
            ((Active*)*it)->alterables->values.set(0, cos_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*56+sin_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
            ((Active*)*it)->alterables->values.set(1, sin_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*56+cos_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
        }
    }
    event_2176_31_end: ;
}
void Frames::event_func_7934()
{
    // event 2177_31
    bool or_result_2177_31 = false;
    bool or_temp_result_2177_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto or_event_2177_31_0_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto or_event_2177_31_0_end;
        minibosssamulefthand_1889_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (0))) { it.deselect(); continue; }
        }
        if (!minibosssamulefthand_1889_instances.has_selection()) goto or_event_2177_31_0_end;
        or_result_2177_31 = true;
        or_temp_result_2177_31_0 = true;
    }
    or_event_2177_31_0_end: ;
    minibosssamulefthand_1889_instances.clear_saved_selection();
    minibosssamu_1891_instances.clear_saved_selection();
    if (or_temp_result_2177_31_0) {
        minibosssamulefthand_1889_instances.save_selection();
        minibosssamu_1891_instances.save_selection();
    }
    // event 2177_31
    bool or_temp_result_2177_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto or_event_2177_31_1_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (-1))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto or_event_2177_31_1_end;
        minibosssamurighthand_1890_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibosssamurighthand_1890_instances.has_selection()) goto or_event_2177_31_1_end;
        or_result_2177_31 = true;
        or_temp_result_2177_31_1 = true;
        or_event_2177_31_1_end: ;
        minibosssamurighthand_1890_instances.clear_saved_selection();
        if (or_temp_result_2177_31_1) {
            minibosssamu_1891_instances.save_selection();
            minibosssamurighthand_1890_instances.save_selection();
        }
        if (!or_result_2177_31) goto or_final_or_event_2177_31_1_end;
        minibosssamu_1891_instances.empty_selection();
        minibosssamurighthand_1890_instances.empty_selection();
        minibosssamulefthand_1889_instances.empty_selection();
        if (or_temp_result_2177_31_0) {
            minibosssamulefthand_1889_instances.restore_selection();
        }
        if (or_temp_result_2177_31_0 || or_temp_result_2177_31_1) {
            minibosssamu_1891_instances.restore_selection();
        }
        if (or_temp_result_2177_31_1) {
            minibosssamurighthand_1890_instances.restore_selection();
        }
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1) {
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1 = true;
        }
    }
    or_final_or_event_2177_31_1_end: ;
}
void Frames::event_func_7935()
{
    // event 2178_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1)) goto event_2178_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2178_31_end;
        if (once_condition_2178_31) goto event_2178_31_end;
        once_condition_2178_31 = true;
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1) {
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1 = true;
        }
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->force_animation(8);
        }
        minibosssamulefthand_1889_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        minibosssamurighthand_1890_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -56);
            ((Active*)*it)->alterables->values.set(1, -20);
        }
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 56);
            ((Active*)*it)->alterables->values.set(1, -20);
        }
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -45);
        }
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 45);
        }
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_1500_129);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    event_2178_31_end: ;
}
void Frames::event_func_7936()
{
    // event 2179_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1)) goto event_2179_31_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_2179_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(19)) < (25))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2179_31_end;
        FrameObject * single_instance_2179_31_0; single_instance_2179_31_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosssamu_1891_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2179_31_0 == NULL)
                    single_instance_2179_31_0 = new_obj;
            }
        }
        if (single_instance_2179_31_0 == NULL) {
            single_instance_2179_31_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_2179_31_0->destroy();
        }
        ((Active*)((Active*)single_instance_2179_31_0))->set_x(((Active*)single_instance_2179_31_0)->get_x()-30+randrange_event(61));
        ((Active*)((Active*)single_instance_2179_31_0))->set_y(((Active*)single_instance_2179_31_0)->get_y()-30+randrange_event(61));
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(19, 1);
        }
        {
            if (loops == NULL) goto dynamic_2179_31_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_2179_31_1_end;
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
        dynamic_2179_31_1_end: ;
        // {}
        // {(1891, 2): 'minibosssamu_1891_instances'}
    }
    event_2179_31_end: ;
}
void Frames::event_func_7937()
{
    // event 2180_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1)) goto event_2180_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(19)) == (25))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2180_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(19, 1);
            ((Active*)*it)->force_animation(9);
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        SavedSelection extra_minibosssamu_1891_instances(minibosssamu_1891_instances);
        // Problem objs: set([(1891, 2)])
        {
            loop_samu_running = true;
            int times = int(5);
            loop_samu_index = 0;
            while (loop_samu_index < times) {
                loop_samu_31();
                if (!loop_samu_running) break;
                loop_samu_index++;
            }
        }
        // {(1891, 2): 'extra_minibosssamu_1891_instances'}
        // {(1891, 2): 'extra_minibosssamu_1891_instances'}
        for (SavedIterator it(extra_minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 3);
        }
    }
    event_2180_31_end: ;
}
void Frames::event_func_7938()
{
    // event 2182_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1)) goto event_2182_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(19)) == (26))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2182_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-0.2, -12));
        }
    }
    event_2182_31_end: ;
}
void Frames::event_func_7939()
{
    // event 2183_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1)) goto event_2183_31_end;
        minibosssamudebris_1852_instances.clear_selection();
        for (ObjectIterator it(minibosssamudebris_1852_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (frame_bottom()+80))) { it.deselect(); continue; }
        }
        if (!minibosssamudebris_1852_instances.has_selection()) goto event_2183_31_end;
        for (ObjectIterator it(minibosssamudebris_1852_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2183_31_end: ;
}
void Frames::event_func_7940()
{
    // event 2184_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1)) goto event_2184_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(19)) == (26))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (512))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2184_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(19, 1);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        media.play_id(SOUND_DRAG2_62, -1, 0);
    }
    event_2184_31_end: ;
}
void Frames::event_func_7941()
{
    // event 2185_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1)) goto event_2185_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(19)) == (27))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2185_31_end;
        bossgate_1893_instances.clear_selection();
        for (ObjectIterator it(bossgate_1893_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-4);
        }
    }
    event_2185_31_end: ;
}
void Frames::event_func_7942()
{
    // event 2186_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1)) goto event_2186_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(19)) == (27))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2186_31_end;
        bossgate_1893_instances.clear_selection();
        for (ObjectIterator it(bossgate_1893_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (24))) { it.deselect(); continue; }
        }
        if (!bossgate_1893_instances.has_selection()) goto event_2186_31_end;
        if (once_condition_2186_31) goto event_2186_31_end;
        once_condition_2186_31 = true;
        enemysuperturretus_1843_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemysuperturretus_1843(11550, 949), 3);
            enemysuperturretus_1843_instances.add_back();
        }
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, -1);
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_y());
        }
    }
    event_2186_31_end: ;
}
void Frames::event_func_7943()
{
    // event 2187_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1)) goto event_2187_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(19)) == (27))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2187_31_end;
        bossgate_1893_instances.clear_selection();
        for (ObjectIterator it(bossgate_1893_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (48))) { it.deselect(); continue; }
        }
        if (!bossgate_1893_instances.has_selection()) goto event_2187_31_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        enemysuperturretus_1843_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemysuperturretus_1843(11552, 852), 3);
            enemysuperturretus_1843_instances.add_back();
        }
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(19, 1);
        }
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, -1);
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_y());
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        media.stop_sample(SOUND_DRAG2_62);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 1);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(6)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
    }
    event_2187_31_end: ;
}
void Frames::event_func_7944()
{
    // event 2188_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1)) goto event_2188_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(19)) > (27))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2188_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (208))) goto event_2188_31_end;
        if (not_always_2188_31 > loop_count) {
            not_always_2188_31 = loop_count + 2;
            goto event_2188_31_end;
        }
        not_always_2188_31 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, frame_bottom());
    }
    event_2188_31_end: ;
}
void Frames::event_func_7945()
{
    // event 2189_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1)) goto event_2189_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(19)) > (27))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2189_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (208))) goto event_2189_31_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)-2, 240));
    }
    event_2189_31_end: ;
}
void Frames::event_func_7946()
{
    // event 2190_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1)) goto event_2190_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, ((Active*)get_instance(minibosssamufloorcheck_1892_instances, it.current_index, default_active_instance))->get_y()-140);
        }
    }
    event_2190_31_end: ;
}
void Frames::event_func_7947()
{
    // event 2191_31
    bool or_result_2191_31 = false;
    bool or_temp_result_2191_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1)) goto or_event_2191_31_0_end;
        minibosssamufloorcheck_1892_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(minibosssamufloorcheck_1892_instances, qualifier_7)) goto or_event_2191_31_0_end;
        or_result_2191_31 = true;
        or_temp_result_2191_31_0 = true;
    }
    or_event_2191_31_0_end: ;
    qualifier_7.clear_saved_selection();
    minibosssamufloorcheck_1892_instances.clear_saved_selection();
    if (or_temp_result_2191_31_0) {
        qualifier_7.save_selection();
        minibosssamufloorcheck_1892_instances.save_selection();
    }
    // event 2191_31
    bool or_temp_result_2191_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1)) goto or_event_2191_31_1_end;
        minibosssamufloorcheck_1892_instances.clear_selection();
        for (ObjectIterator it(minibosssamufloorcheck_1892_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!minibosssamufloorcheck_1892_instances.has_selection()) goto or_event_2191_31_1_end;
        or_result_2191_31 = true;
        or_temp_result_2191_31_1 = true;
        or_event_2191_31_1_end: ;
        if (or_temp_result_2191_31_1) {
            minibosssamufloorcheck_1892_instances.save_selection();
        }
        if (!or_result_2191_31) goto or_final_or_event_2191_31_1_end;
        minibosssamufloorcheck_1892_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_2191_31_0 || or_temp_result_2191_31_1) {
            minibosssamufloorcheck_1892_instances.restore_selection();
        }
        if (or_temp_result_2191_31_0) {
            qualifier_7.restore_selection();
        }
        for (ObjectIterator it(minibosssamufloorcheck_1892_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-2);
        }
    }
    or_final_or_event_2191_31_1_end: ;
}
void Frames::event_func_7948()
{
    // event 2192_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1)) goto event_2192_31_end;
        minibosssamufloorcheck_1892_instances.clear_selection();
        if (!check_not_overlap(minibosssamufloorcheck_1892_instances, qualifier_7)) goto event_2192_31_end;
        for (ObjectIterator it(minibosssamufloorcheck_1892_instances); !it.end(); ++it) {
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!minibosssamufloorcheck_1892_instances.has_selection()) goto event_2192_31_end;
        for (ObjectIterator it(minibosssamufloorcheck_1892_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
        }
    }
    event_2192_31_end: ;
}
void Frames::event_func_7949()
{
    // event 2195_31
    {
        if (!(group_main_engine_1)) goto event_2195_31_end;
        bossrapidbullet_1849_instances.clear_selection();
        for (ObjectIterator it(bossrapidbullet_1849_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bossrapidbullet_1849_instances.has_selection()) goto event_2195_31_end;
        for (ObjectIterator it(bossrapidbullet_1849_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-16);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_2195_31_end: ;
}
void Frames::event_func_7950()
{
    // event 2196_31
    {
        if (!(group_main_engine_1)) goto event_2196_31_end;
        bossrapidbullet_1849_instances.clear_selection();
        for (ObjectIterator it(bossrapidbullet_1849_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (50))) { it.deselect(); continue; }
        }
        if (!bossrapidbullet_1849_instances.has_selection()) goto event_2196_31_end;
        for (ObjectIterator it(bossrapidbullet_1849_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(2)*16*((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_direction(24);
        }
        FrameObject * single_instance_2196_31_0; single_instance_2196_31_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossrapidbullet_1849_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectwarning_1529(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2196_31_0 == NULL)
                    single_instance_2196_31_0 = new_obj;
            }
        }
        if (single_instance_2196_31_0 == NULL) {
            single_instance_2196_31_0 = add_object(create_effectwarning_1529(0, 0), 0);
            single_instance_2196_31_0->destroy();
        }
        ((Active*)((Active*)single_instance_2196_31_0))->set_y(((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(9)+50);
        ((Active*)((Active*)single_instance_2196_31_0))->set_visible(true);
    }
    event_2196_31_end: ;
}
void Frames::event_func_7951()
{
    // event 2197_31
    {
        if (!(group_main_engine_1)) goto event_2197_31_end;
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!effectwarning_1081_instances.has_selection()) goto event_2197_31_end;
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-32);
            ((Active*)*it)->set_visible(false);
        }
    }
    event_2197_31_end: ;
}
void Frames::event_func_7952()
{
    // event 2198_31
    {
        if (!(group_main_engine_1)) goto event_2198_31_end;
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!effectwarning_1081_instances.has_selection()) goto event_2198_31_end;
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+32);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_2198_31_end: ;
}
void Frames::event_func_7953()
{
    // event 2199_31
    {
        if (!(group_main_engine_1)) goto event_2199_31_end;
        bossrapidbullet_1849_instances.clear_selection();
        for (ObjectIterator it(bossrapidbullet_1849_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bossrapidbullet_1849_instances.has_selection()) goto event_2199_31_end;
        for (ObjectIterator it(bossrapidbullet_1849_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+16);
        }
    }
    event_2199_31_end: ;
}
void Frames::event_func_7954()
{
    // event 2200_31
    {
        if (!(group_main_engine_1)) goto event_2200_31_end;
        bossrapidbullet_1849_instances.clear_selection();
        for (ObjectIterator it(bossrapidbullet_1849_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!bossrapidbullet_1849_instances.has_selection()) goto event_2200_31_end;
        for (ObjectIterator it(bossrapidbullet_1849_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_2200_31_0; single_instance_2200_31_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossrapidbullet_1849_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2200_31_0 == NULL)
                    single_instance_2200_31_0 = new_obj;
            }
        }
        if (single_instance_2200_31_0 == NULL) {
            single_instance_2200_31_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_2200_31_0->destroy();
        }
        ((Active*)((Active*)single_instance_2200_31_0))->set_angle(randrange_event(4)*90, 0);
        media.play_id(SOUND_METALHIT_45, -1, 1);
    }
    event_2200_31_end: ;
}
void Frames::event_func_7955()
{
    // event 2202_31
    {
        if (!(group_main_engine_1)) goto event_2202_31_end;
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_2202_31_end: ;
}
void Frames::event_func_7956()
{
    // event 2203_31
    {
        if (!(group_main_engine_1)) goto event_2203_31_end;
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (30))) { it.deselect(); continue; }
        }
        if (!effectwarning_1081_instances.has_selection()) goto event_2203_31_end;
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2203_31_end: ;
}
void Frames::event_func_7957()
{
    // event 2206_31
    {
        if (!(group_main_engine_1)) goto event_2206_31_end;
        shieldserpentine_1883_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(shieldserpentine_1883_instances, playercharactersensor_400_instances)) goto event_2206_31_end;
        for (ObjectIterator it(shieldserpentine_1883_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!shieldserpentine_1883_instances.has_selection()) goto event_2206_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2206_31_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2206_31_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -8);
    }
    event_2206_31_end: ;
}
void Frames::event_func_7958()
{
    // event 2207_31
    {
        if (!(group_main_engine_1)) goto event_2207_31_end;
        bossmissile_1850_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bossmissile_1850_instances.has_selection()) goto event_2207_31_end;
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.5, 12));
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_2207_31_end: ;
}
void Frames::event_func_7959()
{
    // event 2208_31
    {
        if (!(group_main_engine_1)) goto event_2208_31_end;
        bossmissile_1850_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
        }
        if (!bossmissile_1850_instances.has_selection()) goto event_2208_31_end;
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.5, -12));
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_2208_31_end: ;
}
void Frames::event_func_7960()
{
    // event 2209_31
    {
        if (!(group_main_engine_1)) goto event_2209_31_end;
        bossmissile_1850_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()+4))) { it.deselect(); continue; }
        }
        if (!bossmissile_1850_instances.has_selection()) goto event_2209_31_end;
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -1);
        }
    }
    event_2209_31_end: ;
}
void Frames::event_func_7961()
{
    // event 2210_31
    {
        if (!(group_main_engine_1)) goto event_2210_31_end;
        bossmissile_1850_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()-4))) { it.deselect(); continue; }
        }
        if (!bossmissile_1850_instances.has_selection()) goto event_2210_31_end;
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_2210_31_end: ;
}
void Frames::event_func_7962()
{
    // event 2211_31
    {
        if (!(group_main_engine_1)) goto event_2211_31_end;
        bossmissile_1850_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossmissile_1850_instances.has_selection()) goto event_2211_31_end;
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
        }
    }
    event_2211_31_end: ;
}
void Frames::event_func_7963()
{
    // event 2214_31
    {
        if (!(group_main_engine_1)) goto event_2214_31_end;
        bossmissile_1850_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (45))) { it.deselect(); continue; }
        }
        if (!bossmissile_1850_instances.has_selection()) goto event_2214_31_end;
        FrameObject * single_instance_2214_31_0; single_instance_2214_31_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossmissile_1850_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2214_31_0 == NULL)
                    single_instance_2214_31_0 = new_obj;
            }
        }
        if (single_instance_2214_31_0 == NULL) {
            single_instance_2214_31_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_2214_31_0->destroy();
        }
        ((Active*)((Active*)single_instance_2214_31_0))->set_x(((Active*)get_single(bossmissile_1850_instances, default_active_instance))->get_x()+sin_deg(((Active*)get_single(bossmissile_1850_instances, default_active_instance))->alterables->values.get(4)*132)*(8+sin_deg(((Active*)get_single(bossmissile_1850_instances, default_active_instance))->alterables->values.get(4)*2)*40));
        ((Active*)((Active*)single_instance_2214_31_0))->set_y(((Active*)get_single(bossmissile_1850_instances, default_active_instance))->get_y()-sin_deg(((Active*)get_single(bossmissile_1850_instances, default_active_instance))->alterables->values.get(4)*5)*80);
        ((Active*)((Active*)single_instance_2214_31_0))->force_speed(30+cos_deg(((Active*)get_single(bossmissile_1850_instances, default_active_instance))->alterables->values.get(4)*143)*10);
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->force_animation(8);
        }
    }
    event_2214_31_end: ;
}
void Frames::event_func_7964()
{
    // event 2215_31
    {
        if (!(group_main_engine_1)) goto event_2215_31_end;
        bossmissile_1850_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bossmissile_1850_instances, playercharactersensor_400_instances)) goto event_2215_31_end;
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (30))) { it.deselect(); continue; }
        }
        if (!bossmissile_1850_instances.has_selection()) goto event_2215_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2215_31_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_2215_31_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2215_31_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -8);
    }
    event_2215_31_end: ;
}
void Frames::event_func_7965()
{
    // event 2216_31
    {
        if (!(group_main_engine_1)) goto event_2216_31_end;
        bossmissile_1850_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (45))) { it.deselect(); continue; }
        }
        if (!bossmissile_1850_instances.has_selection()) goto event_2216_31_end;
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2216_31_end: ;
}
void Frames::event_func_7966()
{
    // event 2217_31
    {
        if (!(group_main_engine_1)) goto event_2217_31_end;
        bossmissile_1850_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()-32))) { it.deselect(); continue; }
        }
        if (!bossmissile_1850_instances.has_selection()) goto event_2217_31_end;
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2217_31_end: ;
}
void Frames::event_func_7967()
{
    // event 2218_31
    {
        if (!(group_main_engine_1)) goto event_2218_31_end;
        bossmissile_1850_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()+32))) { it.deselect(); continue; }
        }
        if (!bossmissile_1850_instances.has_selection()) goto event_2218_31_end;
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2218_31_end: ;
}
void Frames::event_func_7968()
{
    // event 2220_31
    {
        if (!(group_main_engine_1)) goto event_2220_31_end;
        minibossflame_1215_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(minibossflame_1215_instances, playercharactersensor_400_instances)) goto event_2220_31_end;
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!minibossflame_1215_instances.has_selection()) goto event_2220_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2220_31_end;
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) < (8))) { it.deselect(); continue; }
        }
        if (!minibossflame_1215_instances.has_selection()) goto event_2220_31_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_2220_31_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2220_31_end;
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
    }
    event_2220_31_end: ;
}
void Frames::event_func_7969()
{
    // event 2427_31
    {
        if (!(group_pause_1)) goto event_2427_31_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto event_2427_31_end;
        guipause_472_instances.clear_selection();
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!guipause_472_instances.has_selection()) goto event_2427_31_end;
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(9))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto event_2427_31_end;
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
        floatinglantern_1844_instances.clear_selection();
        for (ObjectIterator it(floatinglantern_1844_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        strobelight_1855_instances.clear_selection();
        for (ObjectIterator it(strobelight_1855_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibossufobeam_1736_instances.clear_selection();
        for (ObjectIterator it(minibossufobeam_1736_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldserpentine_1883_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1883_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossmissile_1850_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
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
        effectwarning2_1879_instances.clear_selection();
        for (ObjectIterator it(effectwarning2_1879_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gachaponfront_1874_instances.clear_selection();
        for (ObjectIterator it(gachaponfront_1874_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gachaponwheel_1858_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1858_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        largesign3_1809_instances.clear_selection();
        for (ObjectIterator it(largesign3_1809_instances); !it.end(); ++it) {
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
        flag_1754_instances.clear_selection();
        for (ObjectIterator it(flag_1754_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibossflame_1215_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibossufo2_1779_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1779_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectflareburst_1803_instances.clear_selection();
        for (ObjectIterator it(effectflareburst_1803_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemylaser_1641_instances.clear_selection();
        for (ObjectIterator it(enemylaser_1641_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosssamulefthand_1889_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosssamurighthand_1890_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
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
    event_2427_31_end: ;
}
void Frames::event_func_7970()
{
    // event 2429_31
    bool or_result_2429_31 = false;
    bool or_temp_result_2429_31_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2429_31_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2429_31_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2429_31_0_end;
        or_result_2429_31 = true;
        or_temp_result_2429_31_0 = true;
    }
    or_event_2429_31_0_end: ;
    // event 2429_31
    bool or_temp_result_2429_31_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2429_31_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2429_31_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2429_31_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_2429_31_1_end;
        or_result_2429_31 = true;
        or_temp_result_2429_31_1 = true;
        or_event_2429_31_1_end: ;
        if (!or_result_2429_31) goto or_final_or_event_2429_31_1_end;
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
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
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
        floatinglantern_1844_instances.clear_selection();
        for (ObjectIterator it(floatinglantern_1844_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        strobelight_1855_instances.clear_selection();
        for (ObjectIterator it(strobelight_1855_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(minibossufobeam_1736_instances))->start_animation();
        shieldserpentine_1883_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1883_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossmissile_1850_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(npcserpentine_965_instances))->start_animation();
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(guienergy_129_instances))->start_animation();
        ((Active*)get_instance(effectwarning2_1879_instances))->start_animation();
        gachaponfront_1874_instances.clear_selection();
        for (ObjectIterator it(gachaponfront_1874_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gachaponwheel_1858_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1858_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        largesign3_1809_instances.clear_selection();
        for (ObjectIterator it(largesign3_1809_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bgstar_4_instances.clear_selection();
        for (ObjectIterator it(bgstar_4_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        largesign2_1651_instances.clear_selection();
        for (ObjectIterator it(largesign2_1651_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        flag_1754_instances.clear_selection();
        for (ObjectIterator it(flag_1754_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibossflame_1215_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibossufo2_1779_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1779_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectflareburst_1803_instances.clear_selection();
        for (ObjectIterator it(effectflareburst_1803_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemylaser_1641_instances.clear_selection();
        for (ObjectIterator it(enemylaser_1641_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosssamulefthand_1889_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosssamurighthand_1890_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(signyield_1753_instances))->start_animation();
        ((Active*)get_instance(signstop_1731_instances))->start_animation();
        enemyflare_1802_instances.clear_selection();
        for (ObjectIterator it(enemyflare_1802_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2429_31_1_end: ;
}
void Frames::event_func_7971()
{
    // event 2438_31
    {
        if (!(group_pause_1)) goto event_2438_31_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto event_2438_31_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_2438_31_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (1))) goto event_2438_31_end;
        if (!((global_values->get(1)) == (5))) goto event_2438_31_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        {
            loop_weaponpause_running = true;
            int times = int(1);
            loop_weaponpause_index = 0;
            while (loop_weaponpause_index < times) {
                loop_weaponpause_31();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {}
    }
    event_2438_31_end: ;
}
void Frames::event_func_7972()
{
    // event 2445_31
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(1)) > (0))) goto event_2445_31_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_472_instances))->alterables->values.get(1)) != (0))) goto event_2445_31_end;
        if (not_always_2445_31 > loop_count) {
            not_always_2445_31 = loop_count + 2;
            goto event_2445_31_end;
        }
        not_always_2445_31 = loop_count + 2;
            group_main_engine_1 = false;
    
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
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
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
        strobelight_1855_instances.clear_selection();
        for (ObjectIterator it(strobelight_1855_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(minibossufobeam_1736_instances))->stop_animation();
        ((Active*)get_instance(npcserpentine_965_instances))->stop_animation();
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemytrafficle_1732_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle_1732_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibossflame_1215_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossmissile_1850_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldserpentine_1883_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1883_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(effectwarning2_1879_instances))->stop_animation();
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
        ((Active*)get_instance(guienergy_129_instances))->stop_animation();
    }
    event_2445_31_end: ;
}
void Frames::event_func_7973()
{
    // event 2446_31
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(1)) > (0))) goto event_2446_31_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_472_instances))->alterables->values.get(1)) == (0))) goto event_2446_31_end;
        if (not_always_2446_31 > loop_count) {
            not_always_2446_31 = loop_count + 2;
            goto event_2446_31_end;
        }
        not_always_2446_31 = loop_count + 2;
        if (!group_main_engine_1) {
            group_main_engine_1 = true;
        }
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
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
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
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
        strobelight_1855_instances.clear_selection();
        for (ObjectIterator it(strobelight_1855_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(minibossufobeam_1736_instances))->start_animation();
        ((Active*)get_instance(npcserpentine_965_instances))->start_animation();
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemytrafficle_1732_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle_1732_instances); !it.end(); ++it) {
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
        minibossflame_1215_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossmissile_1850_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldserpentine_1883_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1883_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(effectwarning2_1879_instances))->start_animation();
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(guienergy_129_instances))->start_animation();
    }
    event_2446_31_end: ;
}
void Frames::handle_frame_32_events()
{
    test_collisions_31();
    event_func_3083();
    event_func_3087();
    event_func_3091();
    event_func_3103();
    event_func_3132();
    event_func_3133();
    event_func_3134();
    event_func_3141();
    event_func_3148();
    event_func_3149();
    event_func_3150();
    event_func_2196();
    event_func_2324();
    event_func_2429();
    event_func_3197();
    event_func_2572();
    event_func_2576();
    event_func_7201();
    event_func_7204();
    event_func_7287();
    event_func_7771();
    event_func_7774();
    event_func_7776();
    if (next_frame != -1) return;
    if (!group_main_engine_1) goto group_main_engine_1_end;
    event_func_1574();
    if (!group_main_engine_global_methods_player_1) goto group_main_engine_global_methods_player_1_end;
    event_func_3047();
    event_func_3048();
    event_func_3049();
    event_func_3050();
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
    event_func_3054();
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
    event_func_3055();
    group_main_engine_global_methods_player_player_movement_1_end: ;
    event_func_3056();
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
    event_func_3057();
    event_func_3058();
    event_func_3059();
    event_func_3060();
    event_func_1678();
    event_func_1679();
    event_func_1680();
    event_func_1681();
    event_func_1682();
    event_func_1683();
    event_func_1684();
    event_func_1685();
    event_func_1686();
    event_func_3061();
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
    event_func_3063();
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
    event_func_3065();
    event_func_3066();
    event_func_3067();
    event_func_3068();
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
    event_func_3069();
    event_func_1770();
    event_func_1771();
    event_func_1772();
    event_func_1773();
    event_func_1774();
    event_func_1775();
    event_func_3070();
    event_func_3071();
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
    event_func_3072();
    event_func_3073();
    event_func_3074();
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
    event_func_3077();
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
    event_func_3079();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1_end;
    event_func_1863();
    event_func_1864();
    event_func_1865();
    event_func_1866();
    event_func_1867();
    event_func_1868();
    event_func_1869();
    event_func_3080();
    event_func_3081();
    event_func_3082();
    event_func_1874();
    event_func_1875();
    event_func_1876();
    event_func_3084();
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
    event_func_3085();
    event_func_1905();
    event_func_1906();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1_end;
    event_func_3086();
    event_func_1908();
    event_func_3088();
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
    event_func_3089();
    event_func_1923();
    event_func_1924();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end;
    event_func_3090();
    event_func_3092();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end;
    event_func_1928();
    event_func_3093();
    event_func_3094();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end;
    event_func_1931();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end;
    event_func_3095();
    event_func_3096();
    event_func_3097();
    event_func_3098();
    event_func_3099();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1_end;
    event_func_1934();
    event_func_1935();
    event_func_3100();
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
    event_func_3102();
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
    event_func_6498();
    event_func_6499();
    event_func_3106();
    event_func_6500();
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
    event_func_6501();
    event_func_1990();
    event_func_1991();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1993();
    event_func_1994();
    event_func_1995();
    event_func_7413();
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
    event_func_7542();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_3110();
    event_func_2012();
    event_func_7415();
    event_func_2014();
    event_func_3111();
    event_func_3112();
    event_func_2017();
    event_func_3113();
    event_func_3114();
    event_func_2020();
    event_func_2021();
    event_func_2022();
    event_func_2023();
    event_func_2024();
    event_func_2025();
    event_func_2026();
    event_func_7543();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end;
    event_func_3116();
    event_func_2029();
    event_func_3117();
    event_func_3118();
    event_func_2032();
    event_func_2033();
    event_func_2034();
    event_func_2035();
    event_func_2036();
    event_func_2037();
    event_func_3119();
    event_func_3120();
    event_func_3121();
    event_func_3122();
    event_func_3123();
    event_func_2043();
    event_func_2044();
    event_func_3124();
    event_func_2046();
    event_func_2047();
    event_func_2048();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end;
    event_func_3125();
    event_func_2050();
    event_func_2051();
    event_func_2052();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end;
    event_func_2053();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    event_func_3130();
    event_func_3131();
    event_func_3135();
    event_func_2064();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end;
    event_func_3136();
    event_func_3137();
    event_func_3138();
    event_func_3139();
    event_func_3140();
    event_func_3142();
    event_func_3143();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1_end;
    event_func_2073();
    event_func_3144();
    event_func_3145();
    event_func_3146();
    event_func_2077();
    event_func_2078();
    event_func_2079();
    event_func_3147();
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
    event_func_3151();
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
    event_func_7417();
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
    event_func_3152();
    event_func_2212();
    event_func_3153();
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
    event_func_3164();
    event_func_2283();
    event_func_3165();
    event_func_3166();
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
    event_func_3179();
    event_func_3180();
    event_func_2444();
    event_func_2445();
    event_func_1471();
    event_func_1472();
    event_func_2446();
    event_func_2447();
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1_end: ;
    event_func_2448();
    event_func_3010();
    event_func_2449();
    event_func_2450();
    event_func_3181();
    event_func_3182();
    event_func_2453();
    event_func_3183();
    event_func_3184();
    event_func_3185();
    event_func_3186();
    event_func_2458();
    event_func_2459();
    event_func_2460();
    event_func_3187();
    event_func_3188();
    event_func_3189();
    event_func_3190();
    event_func_3191();
    event_func_3192();
    event_func_3193();
    event_func_3194();
    event_func_3195();
    event_func_3196();
    event_func_3198();
    event_func_3199();
    event_func_3200();
    event_func_3201();
    event_func_3202();
    event_func_3203();
    event_func_3204();
    event_func_3205();
    event_func_3206();
    event_func_3207();
    event_func_3208();
    event_func_3209();
    event_func_3210();
    event_func_3211();
    event_func_3212();
    event_func_3213();
    event_func_3214();
    event_func_3215();
    event_func_3216();
    event_func_3217();
    event_func_3218();
    event_func_3219();
    event_func_3220();
    event_func_3221();
    event_func_3222();
    event_func_3223();
    event_func_3224();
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
    event_func_3225();
    event_func_3226();
    event_func_3227();
    event_func_3228();
    event_func_3229();
    event_func_3230();
    event_func_3231();
    event_func_2525();
    event_func_3232();
    event_func_3233();
    event_func_3234();
    event_func_2529();
    event_func_2530();
    event_func_2531();
    event_func_2532();
    event_func_2533();
    event_func_2534();
    event_func_2535();
    event_func_2536();
    event_func_3235();
    event_func_3236();
    event_func_3237();
    event_func_3238();
    event_func_2541();
    event_func_3239();
    event_func_3240();
    event_func_3241();
    event_func_3242();
    event_func_3243();
    event_func_3244();
    event_func_3245();
    event_func_3246();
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
    event_func_3250();
    event_func_2625();
    event_func_3251();
    event_func_3252();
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
    event_func_3277();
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
    event_func_3278();
    event_func_3279();
    event_func_2719();
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1) goto group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end;
    event_func_2720();
    event_func_3280();
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_4_water_shield_1) goto group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end;
    event_func_2722();
    event_func_3281();
    event_func_2724();
    event_func_2725();
    event_func_2726();
    event_func_2727();
    event_func_3282();
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_5_earth_shield_1) goto group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end;
    event_func_2729();
    event_func_3283();
    event_func_2731();
    event_func_2732();
    event_func_2733();
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end: ;
    event_func_3284();
    event_func_3285();
    event_func_3286();
    event_func_3287();
    event_func_4118();
    event_func_6502();
    event_func_2736();
    event_func_4120();
    event_func_4121();
    event_func_2739();
    event_func_2740();
    event_func_2741();
    event_func_3289();
    event_func_3290();
    event_func_2744();
    event_func_3291();
    event_func_2746();
    event_func_3292();
    event_func_3293();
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
    event_func_6503();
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
    event_func_4955();
    event_func_7544();
    event_func_4958();
    event_func_7545();
    event_func_7546();
    event_func_7547();
    event_func_7548();
    event_func_7549();
    event_func_5350();
    event_func_7550();
    event_func_7551();
    event_func_7552();
    event_func_7553();
    event_func_7554();
    event_func_7555();
    event_func_7556();
    event_func_7557();
    event_func_7558();
    event_func_3308();
    event_func_3309();
    event_func_3310();
    event_func_3311();
    event_func_3312();
    event_func_3313();
    event_func_3314();
    event_func_3315();
    event_func_3316();
    event_func_3317();
    event_func_6511();
    event_func_3318();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_4125();
    event_func_6512();
    event_func_6513();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_5839();
    event_func_7559();
    event_func_5841();
    event_func_7560();
    event_func_7116();
    event_func_7130();
    event_func_7131();
    event_func_7561();
    event_func_7562();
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
    event_func_7563();
    event_func_7564();
    event_func_7146();
    event_func_7147();
    event_func_7148();
    event_func_7149();
    event_func_7150();
    event_func_7151();
    event_func_7152();
    event_func_7153();
    event_func_7565();
    event_func_7566();
    event_func_7567();
    event_func_7568();
    event_func_7569();
    event_func_7570();
    event_func_7571();
    event_func_7572();
    event_func_7573();
    event_func_7574();
    event_func_7575();
    event_func_7187();
    event_func_7188();
    event_func_7189();
    event_func_7190();
    event_func_7451();
    event_func_7452();
    event_func_7453();
    event_func_7454();
    event_func_7455();
    event_func_7456();
    event_func_7576();
    event_func_7577();
    event_func_7578();
    event_func_7579();
    event_func_7580();
    event_func_7581();
    event_func_7582();
    event_func_7583();
    event_func_7584();
    event_func_7585();
    event_func_7586();
    event_func_7587();
    event_func_7588();
    event_func_7589();
    event_func_7590();
    event_func_7591();
    event_func_7592();
    event_func_7593();
    event_func_7594();
    event_func_7595();
    event_func_7596();
    event_func_7597();
    event_func_7598();
    event_func_7599();
    event_func_7445();
    event_func_7600();
    event_func_7447();
    event_func_7448();
    event_func_7449();
    event_func_7450();
    event_func_7601();
    event_func_7602();
    event_func_7603();
    event_func_7120();
    event_func_7121();
    event_func_7122();
    event_func_7604();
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
    event_func_7457();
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
    event_func_7458();
    event_func_7459();
    event_func_7460();
    event_func_7461();
    event_func_7462();
    event_func_7463();
    event_func_7464();
    event_func_7465();
    event_func_7466();
    event_func_7467();
    event_func_7468();
    event_func_7469();
    event_func_7470();
    event_func_7471();
    event_func_7472();
    event_func_7473();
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
    event_func_7494();
    event_func_7495();
    event_func_3334();
    event_func_6151();
    event_func_7605();
    if (!group_main_engine_level_specific_methods_frame_transition_frame_transition_serpentine_1) goto group_main_engine_level_specific_methods_frame_transition_frame_transition_serpentine_1_end;
    event_func_7606();
    event_func_7607();
    event_func_7608();
    event_func_7609();
    event_func_7610();
    event_func_7611();
    event_func_7612();
    event_func_7613();
    event_func_7614();
    event_func_7615();
    event_func_7616();
    event_func_7617();
    event_func_7618();
    event_func_7619();
    event_func_7620();
    group_main_engine_level_specific_methods_frame_transition_frame_transition_serpentine_1_end: ;
    event_func_7621();
    event_func_2802();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4562();
    event_func_7622();
    event_func_5051();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_7623();
    if (!group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1) goto group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1_end;
    event_func_7624();
    event_func_7625();
    event_func_7626();
    event_func_7627();
    event_func_7628();
    event_func_7629();
    event_func_7630();
    event_func_7631();
    event_func_7632();
    event_func_7633();
    event_func_7634();
    event_func_7635();
    event_func_7636();
    event_func_7637();
    event_func_7638();
    event_func_7639();
    event_func_7640();
    event_func_7641();
    event_func_7642();
    event_func_7643();
    event_func_7644();
    event_func_7645();
    event_func_7646();
    event_func_7647();
    event_func_7648();
    event_func_7649();
    event_func_7650();
    if (!group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1) goto group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1_end;
    event_func_7651();
    event_func_7652();
    event_func_7653();
    event_func_7654();
    event_func_7655();
    event_func_7656();
    event_func_7657();
    event_func_7658();
    event_func_7659();
    event_func_7660();
    event_func_7661();
    event_func_7662();
    event_func_7663();
    event_func_7664();
    event_func_7665();
    event_func_7666();
    event_func_7667();
    group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1_end: ;
    event_func_7668();
    if (!group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1) goto group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1_end;
    event_func_7669();
    event_func_7670();
    event_func_7671();
    event_func_7672();
    event_func_7673();
    event_func_7674();
    event_func_7675();
    event_func_7676();
    event_func_7677();
    event_func_7678();
    event_func_7679();
    event_func_7680();
    event_func_7681();
    event_func_7682();
    event_func_7683();
    event_func_7684();
    event_func_7685();
    group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1_end: ;
    event_func_7686();
    group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1_end: ;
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
    event_func_7687();
    if (!group_main_engine_level_specific_methods_floating_lanterns_1) goto group_main_engine_level_specific_methods_floating_lanterns_1_end;
    event_func_7688();
    event_func_7498();
    event_func_7499();
    event_func_7500();
    event_func_7501();
    event_func_7502();
    event_func_7503();
    event_func_7504();
    event_func_7505();
    event_func_7506();
    event_func_7507();
    event_func_7508();
    event_func_7509();
    event_func_7510();
    event_func_7511();
    event_func_7512();
    group_main_engine_level_specific_methods_floating_lanterns_1_end: ;
    event_func_7289();
    event_func_7689();
    if (!group_main_engine_level_specific_methods_bosses_miniboss_ufo_1) goto group_main_engine_level_specific_methods_bosses_miniboss_ufo_1_end;
    event_func_7292();
    event_func_7293();
    event_func_7294();
    event_func_7295();
    event_func_7296();
    event_func_7297();
    event_func_7298();
    event_func_7690();
    event_func_7691();
    event_func_7692();
    event_func_7693();
    event_func_7311();
    event_func_7312();
    event_func_7313();
    event_func_7694();
    event_func_7695();
    event_func_7696();
    event_func_7697();
    event_func_7698();
    event_func_7699();
    event_func_7700();
    event_func_7701();
    event_func_7702();
    event_func_7703();
    event_func_7704();
    event_func_7705();
    group_main_engine_level_specific_methods_bosses_miniboss_ufo_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_bossinitiate_lilac_1) goto group_main_engine_level_specific_methods_bosses_bossinitiate_lilac_1_end;
    event_func_7706();
    event_func_7707();
    event_func_7708();
    group_main_engine_level_specific_methods_bosses_bossinitiate_lilac_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_bossinitiate_carol_1) goto group_main_engine_level_specific_methods_bosses_bossinitiate_carol_1_end;
    event_func_7709();
    event_func_7710();
    event_func_7711();
    event_func_7712();
    group_main_engine_level_specific_methods_bosses_bossinitiate_carol_1_end: ;
    event_func_7713();
    if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_1) goto group_main_engine_level_specific_methods_bosses_boss_serpentine_1_end;
    event_func_7714();
    event_func_7715();
    event_func_7716();
    if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1) goto group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1_end;
    event_func_7717();
    event_func_7718();
    event_func_7719();
    event_func_7720();
    event_func_7721();
    event_func_7722();
    event_func_7723();
    event_func_7724();
    event_func_7725();
    event_func_7726();
    event_func_7727();
    event_func_7728();
    event_func_7729();
    event_func_7730();
    group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1) goto group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1_end;
    event_func_7731();
    event_func_7732();
    event_func_7733();
    event_func_7734();
    event_func_7735();
    event_func_7736();
    event_func_7737();
    event_func_7738();
    event_func_7739();
    event_func_7740();
    event_func_7741();
    event_func_7742();
    event_func_7743();
    event_func_7744();
    event_func_7745();
    event_func_7746();
    event_func_7747();
    group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) goto group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1_end;
    event_func_7748();
    event_func_7749();
    event_func_7750();
    event_func_7751();
    event_func_7752();
    event_func_7753();
    event_func_7754();
    if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_normal_transitions_1) goto group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_normal_transitions_1_end;
    event_func_7755();
    event_func_7756();
    event_func_7757();
    event_func_7758();
    event_func_7759();
    event_func_7760();
    group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_normal_transitions_1_end: ;
    event_func_7761();
    if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_special_transitions_1) goto group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_special_transitions_1_end;
    event_func_7762();
    event_func_7763();
    event_func_7764();
    event_func_7765();
    event_func_7766();
    event_func_7767();
    group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_special_transitions_1_end: ;
    group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1) goto group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1_end;
    event_func_7768();
    event_func_7769();
    event_func_7770();
    event_func_7772();
    event_func_7773();
    event_func_7775();
    event_func_7777();
    group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1) goto group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1_end;
    event_func_7778();
    event_func_7779();
    event_func_7780();
    event_func_7781();
    event_func_7782();
    event_func_7783();
    group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1_end: ;
    event_func_7784();
    event_func_7785();
    event_func_7786();
    if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1) goto group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1_end;
    event_func_7787();
    event_func_7788();
    event_func_7789();
    event_func_7790();
    event_func_7791();
    event_func_7792();
    event_func_7793();
    event_func_7794();
    event_func_7795();
    group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_floor_check_1) goto group_main_engine_level_specific_methods_bosses_boss_serpentine_floor_check_1_end;
    event_func_7796();
    event_func_7797();
    event_func_7796();
    event_func_7797();
    group_main_engine_level_specific_methods_bosses_boss_serpentine_floor_check_1_end: ;
    event_func_7798();
    event_func_7799();
    event_func_7800();
    event_func_7801();
    event_func_7802();
    event_func_7803();
    event_func_7804();
    event_func_7805();
    event_func_7806();
    event_func_7807();
    event_func_7808();
    event_func_7809();
    event_func_7810();
    event_func_7811();
    event_func_7812();
    event_func_7813();
    event_func_7814();
    event_func_7815();
    event_func_7816();
    event_func_7817();
    event_func_7818();
    event_func_7819();
    event_func_7820();
    event_func_7821();
    event_func_7822();
    event_func_7823();
    event_func_7824();
    if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1) goto group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1_end;
    event_func_7825();
    event_func_7826();
    event_func_7827();
    event_func_7828();
    event_func_7829();
    event_func_7830();
    event_func_7831();
    event_func_7832();
    event_func_7833();
    event_func_7834();
    event_func_7835();
    event_func_7836();
    event_func_7837();
    event_func_7838();
    event_func_7839();
    event_func_7840();
    event_func_7841();
    event_func_7842();
    event_func_7843();
    event_func_7844();
    event_func_7845();
    event_func_7846();
    event_func_7847();
    event_func_7848();
    event_func_7849();
    event_func_7850();
    event_func_7851();
    event_func_7852();
    event_func_7853();
    event_func_7854();
    event_func_7855();
    group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1_end: ;
    group_main_engine_level_specific_methods_bosses_boss_serpentine_1_end: ;
    event_func_7856();
    if (!group_main_engine_level_specific_methods_bosses_boss_samu_1) goto group_main_engine_level_specific_methods_bosses_boss_samu_1_end;
    event_func_7857();
    event_func_7858();
    event_func_7859();
    if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1) goto group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1_end;
    if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_float_down_1) goto group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_float_down_1_end;
    event_func_7860();
    event_func_7861();
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_float_down_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1) goto group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1_end;
    event_func_7862();
    event_func_7863();
    event_func_7864();
    event_func_7865();
    event_func_7866();
    event_func_7867();
    event_func_7868();
    event_func_7869();
    event_func_7870();
    event_func_7871();
    event_func_7872();
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1) goto group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1_end;
    event_func_7873();
    event_func_7874();
    event_func_7875();
    event_func_7876();
    event_func_7877();
    event_func_7878();
    event_func_7879();
    event_func_7880();
    event_func_7881();
    event_func_7882();
    event_func_7883();
    event_func_7884();
    event_func_7885();
    event_func_7886();
    event_func_7887();
    event_func_7888();
    event_func_7889();
    event_func_7890();
    event_func_7891();
    event_func_7892();
    event_func_7893();
    event_func_7894();
    event_func_7895();
    event_func_7896();
    event_func_7897();
    event_func_7898();
    event_func_7899();
    event_func_7900();
    event_func_7901();
    event_func_7902();
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1) goto group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1_end;
    event_func_7903();
    event_func_7904();
    event_func_7905();
    event_func_7906();
    event_func_7907();
    event_func_7908();
    event_func_7909();
    event_func_7910();
    event_func_7911();
    event_func_7912();
    event_func_7913();
    event_func_7914();
    event_func_7915();
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1) goto group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1_end;
    event_func_7916();
    event_func_7917();
    event_func_7918();
    event_func_7919();
    event_func_7920();
    event_func_7921();
    event_func_7922();
    event_func_7923();
    event_func_7924();
    event_func_7925();
    event_func_7926();
    event_func_7927();
    event_func_7928();
    event_func_7929();
    event_func_7930();
    event_func_7931();
    event_func_7932();
    event_func_7933();
    event_func_7934();
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1_end: ;
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1_end: ;
    event_func_7935();
    if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1) goto group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1_end;
    event_func_7936();
    event_func_7937();
    event_func_7938();
    event_func_7939();
    event_func_7940();
    event_func_7941();
    event_func_7942();
    event_func_7943();
    event_func_7944();
    event_func_7945();
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1_end: ;
    event_func_7946();
    event_func_7947();
    event_func_7948();
    event_func_7947();
    event_func_7948();
    group_main_engine_level_specific_methods_bosses_boss_samu_1_end: ;
    event_func_7949();
    event_func_7950();
    event_func_7951();
    event_func_7952();
    event_func_7953();
    event_func_7954();
    event_func_7955();
    event_func_7956();
    event_func_7957();
    event_func_7958();
    event_func_7959();
    event_func_7960();
    event_func_7961();
    event_func_7962();
    event_func_7963();
    event_func_7964();
    event_func_7965();
    event_func_7966();
    event_func_7967();
    event_func_5946();
    event_func_7968();
    event_func_2832();
    event_func_3572();
    event_func_2834();
    event_func_2835();
    event_func_2836();
    event_func_2837();
    event_func_2838();
    event_func_2839();
    event_func_2840();
    event_func_3573();
    event_func_3574();
    event_func_3575();
    event_func_3576();
    event_func_3577();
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
    event_func_7387();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_7969();
    event_func_7970();
    event_func_2956();
    event_func_4357();
    event_func_4358();
    event_func_4359();
    event_func_4360();
    event_func_4361();
    event_func_4362();
    event_func_4363();
    event_func_7971();
    event_func_4364();
    event_func_3596();
    event_func_4898();
    event_func_4366();
    group_pause_1_end: ;
    event_func_4704();
    event_func_7972();
    event_func_7973();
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
void Frames::handle_frame_32_pre_events()
{
    event_func_2962();
}
void Frames::event_func_7974()
{
    // event 3_31
    {
        if (!(group_main_engine_1)) goto event_3_31_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 36);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 14);
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_3_31_end: ;
}
void Frames::event_func_7975()
{
    // event 1585_31
    {
        if (!(group_main_engine_1)) goto event_1585_31_end;
        strobelight_1855_instances.clear_selection();
        spread_value(strobelight_1855_instances, 0, 0);
        for (ObjectIterator it(strobelight_1855_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*130);
            ((Active*)*it)->set_scale(32);
        }
    }
    event_1585_31_end: ;
}
void Frames::event_func_7976()
{
    // event 1638_31
    {
        if (!(group_main_engine_1)) goto event_1638_31_end;
        gimmickdragontunnel1_1860_instances.clear_selection();
        spread_value(gimmickdragontunnel1_1860_instances, 4, 0);
        for (ObjectIterator it(gimmickdragontunnel1_1860_instances); !it.end(); ++it) {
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
        spread_value(gimmickdragontunnel1_1860_instances, 17, 0);
        spread_value(gimmickdragontunnel2_1654_instances, 17, 0);
        ((Active*)get_instance(gimmickdragontunnelhead_1653_instances))->alterables->values.set(0, ((Active*)get_instance(gimmickdragontunnelhead_1653_instances))->alterables->values.get(0)*13-1);
        gimmickdragontunnelhead2_1655_instances.clear_selection();
        spread_value(gimmickdragontunnelhead2_1655_instances, 0, 1);
        ((Active*)get_instance(gimmickdragontunnelhead2_1655_instances))->alterables->values.set(0, ((Active*)get_instance(gimmickdragontunnelhead2_1655_instances))->alterables->values.get(0)*13-1);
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
    event_1638_31_end: ;
}
void Frames::event_func_7977()
{
    // event 1941_31
    {
        if (!(group_main_engine_1)) goto event_1941_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_1941_31_end;
        if (!group_main_engine_level_specific_methods_bosses_bossinitiate_lilac_1) {
            group_main_engine_level_specific_methods_bosses_bossinitiate_lilac_1 = true;
        }
        minibosssamulefthand_1889_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibosssamurighthand_1890_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibosssamufloorcheck_1892_instances.clear_selection();
        for (ObjectIterator it(minibosssamufloorcheck_1892_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibosssamuwheel_1888_instances.clear_selection();
        for (ObjectIterator it(minibosssamuwheel_1888_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        monitorbomb_582_instances.clear_selection();
        for (ObjectIterator it(monitorbomb_582_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(1.5);
        }
    }
    event_1941_31_end: ;
}
void Frames::event_func_7978()
{
    // event 1946_31
    {
        if (!(group_main_engine_1)) goto event_1946_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (0))) goto event_1946_31_end;
        if (!group_main_engine_level_specific_methods_bosses_bossinitiate_carol_1) {
            group_main_engine_level_specific_methods_bosses_bossinitiate_carol_1 = true;
        }
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosschargeglow_1880_instances.clear_selection();
        for (ObjectIterator it(bosschargeglow_1880_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossserpfloorcheck_1881_instances.clear_selection();
        for (ObjectIterator it(bossserpfloorcheck_1881_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossserphitbox_1882_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1882_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        shieldserpentine_1883_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1883_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        cameralimitbossbottom_437_instances.clear_selection();
        for (ObjectIterator it(cameralimitbossbottom_437_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1424);
        }
        cameralimitbossleft_438_instances.clear_selection();
        for (ObjectIterator it(cameralimitbossleft_438_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibosssamu_1891_instances, it.current_index, default_active_instance))->get_x()-(((Active*)get_instance(minibosssamu_1891_instances, it.current_index, default_active_instance))->alterables->values.get(17)+240));
        }
        cameralimitbossright_439_instances.clear_selection();
        for (ObjectIterator it(cameralimitbossright_439_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibosssamu_1891_instances, it.current_index, default_active_instance))->get_x()+(((Active*)get_instance(minibosssamu_1891_instances, it.current_index, default_active_instance))->alterables->values.get(17)+240));
        }
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1946_31_end: ;
}
void Frames::on_frame_32_start_events()
{
    event_func_4522();
    event_func_3606();
    event_func_7974();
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
    event_func_3611();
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
    event_func_4374();
    event_func_4375();
    event_func_6324();
    event_func_7394();
    event_func_7396();
    event_func_7975();
    event_func_7976();
    event_func_7398();
    event_func_7521();
    event_func_7522();
    event_func_2998();
    event_func_2999();
    event_func_7977();
    event_func_7978();
    event_func_3001();
    event_func_3002();
    event_func_3003();
    event_func_7523();
    event_func_5120();
    event_func_4535();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_32_init()
{
    index = 31;
    width = 15104;
    height = 1864;
    virtual_width = 15104;
    virtual_height = 1864;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_32_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &goldplatform1_1750_instances, &goldplatform2_1751_instances, &goldplatform3_1752_instances, &levelferriswheel1_1780_instances, &levelferriswheel2_1781_instances, &levelferriswheel3_1782_instances, &levelferriswheel4_1783_instances, &gimmickdragontunnelmask1_1795_instances, &gimmickdragontunnelmask2_1796_instances, &gimmickdragontunnel1_1860_instances, NULL};
    qualifier_8.set(19, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &goldplatform1_1750_instances, &goldplatform2_1751_instances, &goldplatform3_1752_instances, &levelferriswheel1_1780_instances, &levelferriswheel2_1781_instances, &levelferriswheel3_1782_instances, &levelferriswheel4_1783_instances, &hazardspikesup_577_instances, &gimmickdragontunnelmask1_1795_instances, &gimmickdragontunnelmask2_1796_instances, &gimmickdragontunnel1_1860_instances, NULL};
    qualifier_9.set(42, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemytrafficle1_1772_instances, &enemytrafficle2_1773_instances, &enemytrafficle3_1774_instances, &minibossufo_1778_instances, &lamppostfront_1793_instances, &enemycoilhead_1797_instances, &enemyflarecannon_1835_instances, &enemysuperturretus_1843_instances, &bossserphitbox_1882_instances, &minibosssamu_1891_instances, NULL};
    qualifier_20.set(10, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0a_1627_instances, &levelparallaxboat1_1628_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece3_487_instances, &levelparallaxpiece2_486_instances, &levelparallaxpiece4_488_instances, &levelparallaxpiece5_529_instances, &levelparallaxcar_1634_instances, &levelparallaxpiece2_879_instances, NULL};
    qualifier_0.set(9, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &minibossbarrier_942_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &gimmickrollingarchbase_1740_instances, &layer0loop2_1758_instances, &layer1loop2_1759_instances, &breakablewall_1763_instances, &breakablefloor1_1775_instances, &breakablefloor2_1776_instances, &hazardspikesup_577_instances, &gimmickverticalhalfpipe1_1836_instances, &gimmickverticalhalfpipe4_1837_instances, &gimmickverticalhalfpipe3_1838_instances, &gimmickverticalhalfpipe6_1839_instances, &gimmickverticalhalfpipe2_1840_instances, &gimmickverticalhalfpipe5_1841_instances, &gimmickteetertotter_1842_instances, &ramp2_1871_instances, &layer0loop3_1872_instances, &largecolumn_1876_instances, &largecolumn2_1877_instances, &ramp1_1884_instances, &layer0block_1887_instances, &bossgate_1893_instances, NULL};
    qualifier_7.set(47, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &enemysuperturretus_1843_instances, NULL};
    qualifier_4.set(35, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidleswitch_1273_instances, NULL};
    qualifier_23.set(1, &qualifier_23_instances[0]);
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
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &layer0loop2_1758_instances, &layer0loop3_1872_instances, &layer0block_1887_instances, NULL};
    qualifier_10.set(6, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &layer1loop2_1759_instances, NULL};
    qualifier_11.set(4, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, NULL};
    qualifier_12.set(2, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &gimmickdragontunnel2_1654_instances, &levelferriswheel1_1780_instances, &levelferriswheel2_1781_instances, &levelferriswheel3_1782_instances, &levelferriswheel4_1783_instances, &gimmickdragontunnel1_1860_instances, NULL};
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
    add_background_object(create_fnwall11_1642(2160, 584), 1);
    add_background_object(create_fnwall11_1642(2096, 584), 1);
    add_background_object(create_fnwall11_1642(2096, 712), 1);
    add_background_object(create_fnwall11_1642(2512, 776), 1);
    add_background_object(create_fnwall11_1642(2512, 584), 1);
    add_background_object(create_fnwall11_1642(2432, 840), 1);
    add_background_object(create_fnwall11_1642(2592, 840), 1);
    add_background_object(create_fnwall11_1642(2432, 648), 1);
    add_background_object(create_fnwall11_1642(2592, 648), 1);
    add_background_object(create_fnwall11_1642(2432, 584), 1);
    add_background_object(create_fnwall11_1642(2592, 584), 1);
    add_background_object(create_fnwall11_1642(2032, 776), 1);
    add_background_object(create_fnwall11_1642(2032, 584), 1);
    add_background_object(create_fnwall11_1642(1952, 840), 1);
    add_background_object(create_fnwall11_1642(2240, 840), 1);
    add_background_object(create_fnwall11_1642(1952, 648), 1);
    add_background_object(create_fnwall11_1642(2240, 648), 1);
    add_background_object(create_fnwall11_1642(1952, 584), 1);
    add_background_object(create_fnwall11_1642(2240, 584), 1);
    add_background_object(create_fnwall11_1642(2160, 776), 1);
    add_background_object(create_fnwall11_1642(2096, 840), 1);
    add_background_object(create_fnwall10_1643(2432, 776), 1);
    add_background_object(create_fnwall10_1643(2592, 776), 1);
    add_background_object(create_fnwall10_1643(2512, 840), 1);
    add_background_object(create_fnwall10_1643(2512, 712), 1);
    add_background_object(create_fnwall10_1643(2512, 904), 1);
    add_background_object(create_fnwall10_1643(1952, 776), 1);
    add_background_object(create_fnwall10_1643(2240, 776), 1);
    add_background_object(create_fnwall10_1643(2032, 840), 1);
    add_background_object(create_fnwall10_1643(2032, 712), 1);
    add_background_object(create_fnwall10_1643(2032, 904), 1);
    add_background_object(create_fnwall10_1643(2160, 712), 1);
    add_background_object(create_fnwall10_1643(2160, 904), 1);
    add_background_object(create_fnwall10_1643(2096, 776), 1);
    add_background_object(create_fnwall10_1643(2096, 648), 1);
    add_background_object(create_fnwall12_1644(2416, 840), 1);
    add_background_object(create_fnwall12_1644(2576, 840), 1);
    add_background_object(create_fnwall12_1644(2416, 712), 1);
    add_background_object(create_fnwall12_1644(2576, 712), 1);
    add_background_object(create_fnwall12_1644(2416, 584), 1);
    add_background_object(create_fnwall12_1644(2576, 584), 1);
    add_background_object(create_fnwall12_1644(1936, 840), 1);
    add_background_object(create_fnwall12_1644(2224, 840), 1);
    add_background_object(create_fnwall12_1644(1936, 712), 1);
    add_background_object(create_fnwall12_1644(2224, 712), 1);
    add_background_object(create_fnwall12_1644(1936, 584), 1);
    add_background_object(create_fnwall12_1644(2224, 584), 1);
    add_background_object(create_fnwall13_1645(2480, 840), 1);
    add_background_object(create_fnwall13_1645(2640, 840), 1);
    add_background_object(create_fnwall13_1645(2480, 712), 1);
    add_background_object(create_fnwall13_1645(2640, 712), 1);
    add_background_object(create_fnwall13_1645(2480, 584), 1);
    add_background_object(create_fnwall13_1645(2640, 584), 1);
    add_background_object(create_fnwall13_1645(2000, 840), 1);
    add_background_object(create_fnwall13_1645(2288, 840), 1);
    add_background_object(create_fnwall13_1645(2000, 712), 1);
    add_background_object(create_fnwall13_1645(2288, 712), 1);
    add_background_object(create_fnwall13_1645(2000, 584), 1);
    add_background_object(create_fnwall13_1645(2288, 584), 1);
    add_background_object(create_fnwall15_1646(2432, 584), 1);
    add_background_object(create_fnwall15_1646(2512, 584), 1);
    add_background_object(create_fnwall15_1646(2592, 584), 1);
    add_background_object(create_fnwall15_1646(1952, 584), 1);
    add_background_object(create_fnwall15_1646(2032, 584), 1);
    add_background_object(create_fnwall15_1646(2240, 584), 1);
    add_background_object(create_fnwall15_1646(2096, 584), 1);
    add_background_object(create_fnwall15_1646(2160, 584), 1);
    add_background_object(create_fngreenroof_1647(2608, 520), 1);
    add_background_object(create_fngreenroof_1647(2544, 520), 1);
    add_background_object(create_fngreenroof_1647(2480, 520), 1);
    add_background_object(create_fngreenroof_1647(2416, 520), 1);
    add_background_object(create_fngreenroof_1647(2256, 520), 1);
    add_background_object(create_fngreenroof_1647(2000, 520), 1);
    add_background_object(create_fngreenroof_1647(1936, 520), 1);
    add_background_object(create_fngreenroof_1647(2192, 520), 1);
    add_background_object(create_fngreenroof_1647(2128, 520), 1);
    add_background_object(create_fngreenroof_1647(2064, 520), 1);
    add_background_object(create_fnwall11_1642(2864, 776), 1);
    add_background_object(create_fnwall11_1642(2864, 584), 1);
    add_background_object(create_fnwall11_1642(2784, 840), 1);
    add_background_object(create_fnwall11_1642(2944, 840), 1);
    add_background_object(create_fnwall11_1642(2784, 648), 1);
    add_background_object(create_fnwall11_1642(2944, 648), 1);
    add_background_object(create_fnwall11_1642(2784, 584), 1);
    add_background_object(create_fnwall11_1642(2944, 584), 1);
    add_background_object(create_fnwall10_1643(2784, 776), 1);
    add_background_object(create_fnwall10_1643(2944, 776), 1);
    add_background_object(create_fnwall10_1643(2864, 840), 1);
    add_background_object(create_fnwall10_1643(2864, 712), 1);
    add_background_object(create_fnwall10_1643(2864, 904), 1);
    add_background_object(create_fnwall12_1644(2768, 840), 1);
    add_background_object(create_fnwall12_1644(2928, 840), 1);
    add_background_object(create_fnwall12_1644(2768, 712), 1);
    add_background_object(create_fnwall12_1644(2928, 712), 1);
    add_background_object(create_fnwall12_1644(2768, 584), 1);
    add_background_object(create_fnwall12_1644(2928, 584), 1);
    add_background_object(create_fnwall13_1645(2832, 840), 1);
    add_background_object(create_fnwall13_1645(2992, 840), 1);
    add_background_object(create_fnwall13_1645(2832, 712), 1);
    add_background_object(create_fnwall13_1645(2992, 712), 1);
    add_background_object(create_fnwall13_1645(2832, 584), 1);
    add_background_object(create_fnwall13_1645(2992, 584), 1);
    add_background_object(create_fnwall15_1646(2784, 584), 1);
    add_background_object(create_fnwall15_1646(2864, 584), 1);
    add_background_object(create_fnwall15_1646(2944, 584), 1);
    add_background_object(create_fngreenroof_1647(2960, 520), 1);
    add_background_object(create_fngreenroof_1647(2896, 520), 1);
    add_background_object(create_fngreenroof_1647(2832, 520), 1);
    add_background_object(create_fngreenroof_1647(2768, 520), 1);
    add_background_object(create_fnwall11_1642(2432, 968), 1);
    add_background_object(create_fnwall11_1642(2592, 968), 1);
    add_background_object(create_fnwall11_1642(1952, 968), 1);
    add_background_object(create_fnwall11_1642(2240, 968), 1);
    add_background_object(create_fnwall11_1642(2096, 968), 1);
    add_background_object(create_fnwall12_1644(2416, 968), 1);
    add_background_object(create_fnwall12_1644(2576, 968), 1);
    add_background_object(create_fnwall12_1644(1936, 968), 1);
    add_background_object(create_fnwall12_1644(2224, 968), 1);
    add_background_object(create_fnwall13_1645(2480, 968), 1);
    add_background_object(create_fnwall13_1645(2640, 968), 1);
    add_background_object(create_fnwall13_1645(2000, 968), 1);
    add_background_object(create_fnwall13_1645(2288, 968), 1);
    add_background_object(create_fnwall11_1642(2784, 968), 1);
    add_background_object(create_fnwall11_1642(2944, 968), 1);
    add_background_object(create_fnwall12_1644(2768, 968), 1);
    add_background_object(create_fnwall12_1644(2928, 968), 1);
    add_background_object(create_fnwall13_1645(2832, 968), 1);
    add_background_object(create_fnwall13_1645(2992, 968), 1);
    add_background_object(create_fnwall11_1642(2032, 968), 1);
    add_background_object(create_fnwall11_1642(2160, 968), 1);
    add_background_object(create_fnwall11_1642(2512, 968), 1);
    add_background_object(create_fnwall11_1642(2864, 968), 1);
    add_background_object(create_birchtree2_1853(4576, 960), 1);
    add_background_object(create_birchtree2_1853(4688, 960), 1);
    add_background_object(create_birchtree2_1853(4480, 960), 1);
    add_background_object(create_birchtree2_1853(4768, 960), 1);
    add_background_object(create_birchtree2_1853(4888, 960), 1);
    add_background_object(create_birchtree2_1853(5016, 960), 1);
    add_background_object(create_birchtree2_1853(5112, 960), 1);
    add_background_object(create_birchtree2_1853(4344, 960), 1);
    add_background_object(create_floor21_1854(4216, 1056), 1);
    add_background_object(create_floor21_1854(4312, 1056), 1);
    add_background_object(create_floor21_1854(4408, 1056), 1);
    add_background_object(create_floor21_1854(4504, 1056), 1);
    add_background_object(create_floor21_1854(4600, 1056), 1);
    add_background_object(create_floor21_1854(4696, 1056), 1);
    add_background_object(create_floor21_1854(4792, 1056), 1);
    add_background_object(create_floor21_1854(4888, 1056), 1);
    add_background_object(create_floor21_1854(4984, 1056), 1);
    add_background_object(create_floor21_1854(5080, 1056), 1);
    add_background_object(create_floor21_1854(5176, 1056), 1);
    add_background_object(create_floor21_1854(5272, 1056), 1);
    add_background_object(create_floor21_1854(5368, 1056), 1);
    add_background_object(create_floor21_1854(5464, 1056), 1);
    add_background_object(create_floor21_1854(5560, 1056), 1);
    add_background_object(create_floor21_1854(5656, 1056), 1);
    add_background_object(create_birchtree2_1853(5272, 960), 1);
    add_background_object(create_birchtree2_1853(5344, 960), 1);
    add_background_object(create_birchtree2_1853(5480, 960), 1);
    add_background_object(create_birchtree2_1853(5568, 960), 1);
    add_object(create_strobelight_1855(6257, 983), 1);
    add_object(create_strobelight_1855(6601, 975), 1);
    add_object(create_strobelight_1855(7065, 847), 1);
    add_object(create_strobelight_1855(7433, 655), 1);
    add_object(create_strobelight_1855(7825, 775), 1);
    add_object(create_strobelight_1855(8153, 623), 1);
    add_object(create_strobelight_1855(8497, 759), 1);
    add_object(create_fireworklauncher_1648(5064, 585), 1);
    add_object(create_fireworklauncher_1648(5184, 521), 1);
    add_object(create_fireworklauncher_1648(5328, 625), 1);
    add_object(create_fireworklauncher_1648(5560, 569), 1);
    add_object(create_fireworklauncher_1648(5408, 473), 1);
    add_object(create_fireworklauncher_1648(5640, 601), 1);
    add_object(create_strobelight_1855(9097, 1103), 1);
    add_object(create_strobelight_1855(9617, 903), 1);
    add_object(create_strobelight_1855(11433, 823), 1);
    add_object(create_strobelight_1855(11833, 903), 1);
    add_background_object(create_mallentrance4_1856(10960, 1336), 2);
    add_background_object(create_mallentrance4_1856(10960, 1216), 2);
    add_background_object(create_mallentrance4_1856(10960, 1096), 2);
    add_background_object(create_mallentrance4_1856(10960, 976), 2);
    add_background_object(create_fnapartmentwall1_1670(768, 1136), 2);
    add_background_object(create_fnapartmentwall1_1670(640, 1136), 2);
    add_background_object(create_fnapartmentwall2_1692(640, 1232), 2);
    add_background_object(create_fnwall21_1680(640, 1184), 2);
    add_background_object(create_fnapartmentwall1_1670(960, 1136), 2);
    add_background_object(create_fnapartmentwall2_1692(896, 1232), 2);
    add_background_object(create_fnwall21_1680(1008, 1184), 2);
    add_background_object(create_fnapartmentwall1_1670(832, 1136), 2);
    add_background_object(create_fnapartmentwindow_1671(704, 1136), 2);
    add_background_object(create_fnapartmentwindow_1671(896, 1136), 2);
    add_background_object(create_fnapartmentwall2_1692(768, 1232), 2);
    add_background_object(create_fnbackwall6_1663(768, 1184), 2);
    add_background_object(create_backwall2_1657(640, 1184), 2);
    add_background_object(create_fnbackwall4_1662(896, 1184), 2);
    add_background_object(create_fnbackwall1_1660(3968, 752), 2);
    add_background_object(create_fnbackwall1_1660(4096, 752), 2);
    add_background_object(create_fnbackwall4_1662(3968, 656), 2);
    add_background_object(create_mallentrance4_1856(10960, 848), 2);
    add_background_object(create_mallentrance4_1856(10960, 728), 2);
    add_background_object(create_mallentrance4_1856(10960, 608), 2);
    add_background_object(create_mallentrance4_1856(11232, 1336), 2);
    add_background_object(create_mallentrance4_1856(11232, 1216), 2);
    add_background_object(create_mallentrance4_1856(11232, 1096), 2);
    add_background_object(create_mallentrance4_1856(11232, 976), 2);
    add_background_object(create_mallentrance4_1856(11232, 848), 2);
    add_background_object(create_mallentrance4_1856(11232, 728), 2);
    add_background_object(create_mallentrance4_1856(11232, 608), 2);
    add_background_object(create_backwall2_1657(11264, 1184), 2);
    add_background_object(create_fnbackwall4_1662(10880, 1184), 2);
    add_background_object(create_fnbackwall1_1660(11008, 1280), 2);
    add_background_object(create_fnbackwall6_1663(10880, 1280), 2);
    add_background_object(create_fnbackwall6_1663(11136, 1280), 2);
    add_background_object(create_fnbackwall6_1663(11264, 1280), 2);
    add_background_object(create_fnbackwall4_1662(4864, 480), 2);
    add_background_object(create_fnbackwall3_1678(4736, 576), 2);
    add_background_object(create_fnbackwall5_1658(4864, 576), 2);
    add_background_object(create_fnbackwall3_1678(4992, 576), 2);
    add_background_object(create_backwall2_1657(4992, 480), 2);
    add_background_object(create_fnbackwall5_1658(5120, 576), 2);
    add_background_object(create_fnbackwall3_1678(5248, 576), 2);
    add_background_object(create_fnbackwall4_1662(5376, 480), 2);
    add_background_object(create_fnbackwall5_1658(5376, 576), 2);
    add_background_object(create_backwall2_1657(5120, 384), 2);
    add_background_object(create_fnbackwall1_1660(5120, 480), 2);
    add_background_object(create_fnbackwall4_1662(5248, 384), 2);
    add_background_object(create_fnbackwall1_1660(5248, 480), 2);
    add_object(create_minibossufohatch1_1737(1793, 424), 2);
    add_object(create_minibossufohatch2_1738(1792, 424), 2);
    add_object(create_paperlantern_546(1232, 880), 2);
    add_object(create_paperlantern_546(1120, 944), 2);
    add_object(create_gimmickhangingswitch_1857(911, 1168), 2);
    add_object(create_gimmickhangingswitch_1857(815, 872), 2);
    add_object(create_gimmickhangingswitch_1857(4247, 272), 2);
    add_object(create_gachaponwheel_1858(832, 1247), 2);
    add_object(create_gachaponwheel_1858(736, 951), 2);
    add_object(create_gachaponwheel_1858(4168, 351), 2);
    add_object(create_paperlantern_546(1056, 880), 2);
    add_object(create_paperlantern_546(1120, 888), 2);
    add_object(create_minibossufo2_1779(1892, 424), 2);
    add_object(create_minibossufo2_1779(1916, 424), 2);
    add_object(create_minibossufo2_1779(1940, 424), 2);
    add_object(create_minibossufo2_1779(1964, 424), 2);
    add_object(create_minibossufo_1778(1792, 424), 2);
    add_object(create_paperlantern_546(5768, 1200), 2);
    add_object(create_paperlantern_546(5464, 1104), 2);
    add_object(create_paperlantern_546(4456, 1104), 2);
    add_object(create_largesign3_1859(5656, 744), 2);
    add_object(create_largesign3_1859(5720, 544), 2);
    add_object(create_largesign3_1859(5784, 744), 2);
    add_object(create_largesign3_1859(4312, 560), 2);
    add_object(create_largesign3_1859(4464, 480), 2);
    add_object(create_largesign3_1859(3928, 600), 2);
    add_object(create_largesign3_1859(11768, 184), 2);
    add_object(create_largesign3_1859(12024, 184), 2);
    add_object(create_largesign3_1859(6104, 248), 2);
    add_object(create_gimmickdragontunnel1_1860(4808, 536), 2);
    add_object(create_gimmickdragontunnel1_1860(4808, 536), 2);
    add_object(create_gimmickdragontunnel1_1860(4808, 536), 2);
    add_object(create_gimmickdragontunnel1_1860(4808, 536), 2);
    add_object(create_gimmickdragontunnel1_1860(4808, 536), 2);
    add_object(create_gimmickdragontunnel1_1860(4808, 536), 2);
    add_object(create_gimmickdragontunnel1_1860(4808, 536), 2);
    add_object(create_gimmickdragontunnel1_1860(4808, 536), 2);
    add_object(create_gimmickdragontunnel1_1860(4808, 536), 2);
    add_object(create_gimmickdragontunnel1_1860(4808, 536), 2);
    add_object(create_gimmickdragontunnel1_1860(4808, 536), 2);
    add_object(create_gimmickdragontunnel1_1860(4808, 536), 2);
    add_object(create_gimmickdragontunnel1_1860(4808, 536), 2);
    add_object(create_gimmickdragontunnelhead_1653(4808, 540), 2);
    add_object(create_largesign3_1859(13456, 184), 2);
    add_object(create_largesign3_1859(13336, 184), 2);
    add_object(create_gimmickdragontunnel2_1654(6832, 856), 2);
    add_object(create_gimmickdragontunnel2_1654(6832, 856), 2);
    add_object(create_gimmickdragontunnel2_1654(6832, 856), 2);
    add_object(create_gimmickdragontunnel2_1654(6832, 856), 2);
    add_object(create_gimmickdragontunnel2_1654(6832, 856), 2);
    add_object(create_gimmickdragontunnel2_1654(6832, 856), 2);
    add_object(create_gimmickdragontunnel2_1654(6832, 856), 2);
    add_object(create_gimmickdragontunnel2_1654(6832, 856), 2);
    add_object(create_gimmickdragontunnel2_1654(6832, 856), 2);
    add_object(create_gimmickdragontunnel2_1654(6832, 856), 2);
    add_object(create_gimmickdragontunnel2_1654(6832, 856), 2);
    add_object(create_gimmickdragontunnel2_1654(6832, 856), 2);
    add_object(create_gimmickdragontunnel2_1654(6832, 856), 2);
    add_object(create_gimmickdragontunnelhead2_1655(6832, 852), 2);
    add_background_object(create_fnredcolumnback_1661(13280, 600), 3);
    add_background_object(create_ferriswheelbase2_1659(13264, 704), 3);
    add_background_object(create_ferriswheelbase2_1659(9040, 552), 3);
    add_background_object(create_ferriswheelbase2_1659(8976, 552), 3);
    add_background_object(create_fnbackwall6_1663(9472, 752), 3);
    add_background_object(create_fnbackwall4_1662(9472, 656), 3);
    add_background_object(create_fnfloor8_1664(8832, 176), 3);
    add_background_object(create_fnbackwall4_1662(9344, 128), 3);
    add_background_object(create_fnbackwall6_1663(9216, 224), 3);
    add_background_object(create_fnbackwall4_1662(9600, 320), 3);
    add_background_object(create_fnbackwall6_1663(9472, 320), 3);
    add_background_object(create_fnbackwall6_1663(9344, 224), 3);
    add_background_object(create_fnbackwall5_1658(9088, 224), 3);
    add_background_object(create_fnbackwall6_1663(10496, 512), 3);
    add_background_object(create_fnbackwall6_1663(10368, 512), 3);
    add_background_object(create_fnbackwall6_1663(10624, 704), 3);
    add_background_object(create_fnbackwall6_1663(9728, 416), 3);
    add_background_object(create_fnbackwall6_1663(9856, 416), 3);
    add_background_object(create_fnbackwall1_1660(9856, 608), 3);
    add_background_object(create_fnbackwall6_1663(9856, 512), 3);
    add_background_object(create_fnbackwall6_1663(10496, 608), 3);
    add_background_object(create_fnbackwall6_1663(10624, 608), 3);
    add_background_object(create_fnbackwall1_1660(10368, 608), 3);
    add_background_object(create_fnbackwall6_1663(9856, 704), 3);
    add_background_object(create_fnbackwall6_1663(9984, 704), 3);
    add_background_object(create_fnbackwall6_1663(10112, 704), 3);
    add_background_object(create_fnbackwall6_1663(10240, 704), 3);
    add_background_object(create_fnbackwall6_1663(10368, 704), 3);
    add_background_object(create_fnbackwall6_1663(10496, 704), 3);
    add_background_object(create_backwall2_1657(9088, 512), 3);
    add_background_object(create_fnbackwall1_1660(9216, 704), 3);
    add_background_object(create_fnbackwall6_1663(9216, 608), 3);
    add_background_object(create_fnbackwall1_1660(9216, 512), 3);
    add_background_object(create_fnsignholder_1649(9392, 168), 3);
    add_background_object(create_fnsignholder_1649(9392, 8), 3);
    add_background_object(create_ferriswheelbase2_1659(3936, 992), 3);
    add_background_object(create_ferriswheelbase2_1659(3840, 992), 3);
    add_background_object(create_ferriswheelbase2_1659(13744, 480), 3);
    add_background_object(create_ferriswheelbase2_1659(13616, 480), 3);
    add_background_object(create_fnredcolumnback_1661(13280, 408), 3);
    add_background_object(create_fnbackwall4_1662(13184, 416), 3);
    add_background_object(create_fnbackwall3_1678(13184, 416), 3);
    add_background_object(create_fnbackwall5_1658(13312, 416), 3);
    add_background_object(create_birchtree_1861(12688, 664), 3);
    add_background_object(create_birchtree_1861(12456, 728), 3);
    add_background_object(create_birchtree_1861(12576, 696), 3);
    add_background_object(create_birchtree_1861(12800, 688), 3);
    add_background_object(create_birchtree_1861(12920, 728), 3);
    add_background_object(create_fnredcolumnback_1661(12328, 688), 3);
    add_background_object(create_fnredcolumnback_1661(11920, 784), 3);
    add_background_object(create_fnredcolumnback_1661(12120, 784), 3);
    add_background_object(create_fnredcolumnback_1661(11752, 744), 3);
    add_background_object(create_fnredcolumnback_1661(11752, 880), 3);
    add_background_object(create_fnbackwall5_1658(11648, 800), 3);
    add_background_object(create_fnbackwall6_1663(11776, 704), 3);
    add_background_object(create_fnbackwall6_1663(11904, 704), 3);
    add_background_object(create_fnbackwall6_1663(12032, 608), 3);
    add_background_object(create_fnbackwall6_1663(12160, 608), 3);
    add_background_object(create_fnbackwall6_1663(12288, 608), 3);
    add_background_object(create_fnbackwall3_1678(12416, 608), 3);
    add_background_object(create_fnredcolumnback_1661(13152, 688), 3);
    add_background_object(create_fnredcolumnback_1661(13408, 504), 3);
    add_background_object(create_fnbackwall4_1662(13440, 320), 3);
    add_background_object(create_fnbackwall3_1678(13440, 320), 3);
    add_background_object(create_fnbackwall3_1678(13440, 416), 3);
    add_background_object(create_fnbackwall6_1663(13312, 320), 3);
    add_background_object(create_fnbackwall6_1663(13184, 512), 3);
    add_background_object(create_fnbackwall3_1678(13312, 512), 3);
    add_background_object(create_fnredcolumnback_1661(13056, 688), 3);
    add_background_object(create_fnbackwall5_1658(12928, 608), 3);
    add_background_object(create_fnbackwall6_1663(13056, 608), 3);
    add_background_object(create_fnbackwall3_1678(13184, 608), 3);
    add_background_object(create_fnfloor8_1664(12160, 512), 3);
    add_background_object(create_fnfloor8_1664(12288, 512), 3);
    add_background_object(create_fnfloor17_1676(12224, 600), 3);
    add_background_object(create_rooftop4_1667(12960, 900), 3);
    add_background_object(create_rooftop5_1666(12432, 900), 3);
    add_background_object(create_fnwall5_1687(12592, 916), 3);
    add_background_object(create_fnwall6_1685(12528, 916), 3);
    add_background_object(create_fnwall7_1686(12656, 916), 3);
    add_background_object(create_fnwall5_1687(12816, 916), 3);
    add_background_object(create_fnwall6_1685(12752, 916), 3);
    add_background_object(create_fnwall7_1686(12880, 916), 3);
    add_background_object(create_fnredcolumn_1688(12712, 916), 3);
    add_background_object(create_fnredcolumn_1688(12488, 916), 3);
    add_background_object(create_fnredcolumn_1688(12936, 916), 3);
    add_background_object(create_fnrooftop3_1673(12400, 788), 3);
    add_background_object(create_fnfloor8_1664(13440, 608), 3);
    add_background_object(create_fnbackwall5_1658(11264, 992), 3);
    add_background_object(create_fnbackwall5_1658(11264, 608), 3);
    add_background_object(create_fnbackwall3_1678(10880, 992), 3);
    add_background_object(create_fnbackwall3_1678(10880, 608), 3);
    add_background_object(create_fnredcolumnback_1661(7872, 696), 3);
    add_background_object(create_fnbackwall6_1663(7664, 872), 3);
    add_background_object(create_fnbackwall6_1663(7792, 872), 3);
    add_background_object(create_fnbackwall6_1663(7680, 896), 3);
    add_background_object(create_fnbackwall6_1663(7808, 896), 3);
    add_background_object(create_fnredcolumnback_1661(7656, 696), 3);
    add_background_object(create_fnbackwall4_1662(7632, 776), 3);
    add_background_object(create_fnredcolumnback_1661(7928, 976), 3);
    add_background_object(create_backwall2_1657(7856, 1000), 3);
    add_background_object(create_fnwall18_1710(8384, 888), 3);
    add_background_object(create_fnbackhedge_1681(8320, 1024), 3);
    add_background_object(create_rooftop4_1667(8280, 960), 3);
    add_background_object(create_fnbackhedge_1681(8192, 1024), 3);
    add_background_object(create_fnredcolumnback_1661(8248, 976), 3);
    add_background_object(create_fnbackwall4_1662(8240, 1000), 3);
    add_background_object(create_fnwall18_1710(8768, 696), 3);
    add_background_object(create_fnwall18_1710(8768, 840), 3);
    add_background_object(create_fnwall18_1710(8768, 984), 3);
    add_background_object(create_fnwall18_1710(8768, 552), 3);
    add_background_object(create_fnwall18_1710(8384, 744), 3);
    add_background_object(create_fnapartmentwall1_1670(8704, 800), 3);
    add_background_object(create_fnwall21_1680(8752, 848), 3);
    add_background_object(create_fnapartmentwall1_1670(8512, 896), 3);
    add_background_object(create_fnapartmentwall1_1670(8512, 992), 3);
    add_background_object(create_fnapartmentwall1_1670(8512, 704), 3);
    add_background_object(create_fnapartmentwall1_1670(8704, 704), 3);
    add_background_object(create_fnapartmentwindow_1671(8576, 704), 3);
    add_background_object(create_fnapartmentwindow_1671(8640, 704), 3);
    add_background_object(create_fnapartmentwall1_1670(8512, 800), 3);
    add_background_object(create_fnapartmentwindow_1671(8576, 800), 3);
    add_background_object(create_fnapartmentwindow_1671(8640, 800), 3);
    add_background_object(create_fnsoil_1693(9344, 992), 3);
    add_background_object(create_fnsoil_1693(9472, 992), 3);
    add_background_object(create_fnsoil_1693(9600, 992), 3);
    add_background_object(create_fnsoil_1693(9216, 992), 3);
    add_background_object(create_fnredcolumnback_1661(8032, 696), 3);
    add_background_object(create_fnredcolumnback_1661(7504, 696), 3);
    add_background_object(create_fnbackwall6_1663(7920, 776), 3);
    add_background_object(create_fnbackwall4_1662(8048, 776), 3);
    add_background_object(create_fnbackwall6_1663(7504, 776), 3);
    add_background_object(create_backwall2_1657(7376, 776), 3);
    add_background_object(create_backwall2_1657(7792, 776), 3);
    add_background_object(create_fnwall6_1685(8016, 976), 3);
    add_background_object(create_fnwall7_1686(8144, 976), 3);
    add_background_object(create_fnredcolumn_1688(8200, 976), 3);
    add_background_object(create_fnredcolumn_1688(7976, 976), 3);
    add_background_object(create_fnwall5_1687(8080, 976), 3);
    add_background_object(create_fnfloor24_1718(6296, 704), 3);
    add_background_object(create_fnfloor24_1718(6328, 704), 3);
    add_background_object(create_fnfloor17_1676(4568, 856), 3);
    add_background_object(create_fnbackhedge_1681(4504, 416), 3);
    add_background_object(create_fnbackhedge_1681(4632, 416), 3);
    add_background_object(create_fnbackhedge_1681(4760, 416), 3);
    add_background_object(create_fnfloor17_1676(4760, 568), 3);
    add_background_object(create_fnbackwall6_1663(3968, 128), 3);
    add_background_object(create_fnbackwall3_1678(3968, 320), 3);
    add_background_object(create_fnbackwall3_1678(4096, 224), 3);
    add_background_object(create_fnbackwall3_1678(4224, 128), 3);
    add_background_object(create_fnbackwall1_1660(3968, 224), 3);
    add_background_object(create_fnbackwall1_1660(4096, 128), 3);
    add_background_object(create_fnbackwall6_1663(3968, 848), 3);
    add_background_object(create_fnbackwall3_1678(4096, 848), 3);
    add_background_object(create_fnbackhedge_1681(6848, 768), 3);
    add_background_object(create_fnfloor17_1676(6784, 872), 3);
    add_background_object(create_fnfloor17_1676(6912, 872), 3);
    add_background_object(create_birchtree_1861(5912, 416), 3);
    add_background_object(create_fnbackhedge_1681(5760, 416), 3);
    add_background_object(create_mallentrance5_1862(14744, 8), 3);
    add_background_object(create_mallentrance7_1863(14712, 160), 3);
    add_background_object(create_mallentrance7_1863(14712, 104), 3);
    add_background_object(create_mallentrance6_1864(14856, 128), 3);
    add_background_object(create_mallentrance6_1864(14856, 56), 3);
    add_background_object(create_mallentrance4_1856(14760, 152), 3);
    add_background_object(create_fnredcolumnback_1661(14160, 128), 3);
    add_background_object(create_fnredcolumnback_1661(13952, 128), 3);
    add_background_object(create_backwall2_1657(13952, 128), 3);
    add_background_object(create_fnbackwall4_1662(14080, 128), 3);
    add_background_object(create_fnbackwall5_1658(13952, 128), 3);
    add_background_object(create_fnbackwall3_1678(14080, 128), 3);
    add_background_object(create_fnwall18_1710(11504, 176), 3);
    add_background_object(create_fnwall18_1710(10768, 176), 3);
    add_background_object(create_fnfloor35_1725(11392, 320), 3);
    add_background_object(create_fnfloor36_1726(11392, 320), 3);
    add_background_object(create_fnfloor15_1708(10880, 320), 3);
    add_background_object(create_fnfloor16_1709(10880, 320), 3);
    add_background_object(create_fnbigsign1_1829(8560, 456), 3);
    add_background_object(create_fnwall18_1710(824, 176), 3);
    add_background_object(create_fnwall18_1710(1904, 248), 3);
    add_background_object(create_fnfloor20_1682(9728, 272), 3);
    add_background_object(create_fnfloor20_1682(9600, 368), 3);
    add_background_object(create_fnsoil_1693(8448, 1248), 3);
    add_background_object(create_fnsoil_1693(8576, 1248), 3);
    add_background_object(create_fnsoil_1693(8704, 1248), 3);
    add_background_object(create_fnsoil_1693(8832, 1248), 3);
    add_background_object(create_fnsoil_1693(8960, 1248), 3);
    add_background_object(create_fnsoil_1693(9088, 1248), 3);
    add_background_object(create_birchtree_1861(5952, 1160), 3);
    add_background_object(create_fnredcolumnback_1661(5968, 664), 3);
    add_background_object(create_fnredcolumnback_1661(5888, 664), 3);
    add_background_object(create_fnredcolumnback_1661(5584, 664), 3);
    add_background_object(create_fnredcolumnback_1661(5504, 664), 3);
    add_background_object(create_fnfloor20_1682(5632, 528), 3);
    add_background_object(create_floor34_1672(6136, 576), 3);
    add_background_object(create_fnfloor8_1664(5888, 576), 3);
    add_background_object(create_floor34_1672(7696, 288), 3);
    add_background_object(create_floor34_1672(7728, 288), 3);
    add_background_object(create_floor34_1672(7760, 288), 3);
    add_background_object(create_floor22_1713(7560, 254), 3);
    add_background_object(create_fnbackwall6_1663(7040, 1088), 3);
    add_background_object(create_fnredcolumnback_1661(7576, 976), 3);
    add_background_object(create_fnredcolumnback_1661(7432, 976), 3);
    add_background_object(create_rooftop5_1666(7224, 960), 3);
    add_background_object(create_fnredcolumnback_1661(7288, 976), 3);
    add_background_object(create_fnsoil_1693(7168, 1248), 3);
    add_background_object(create_birchtree_1861(6672, 1112), 3);
    add_background_object(create_fnfloor8_1664(6656, 1280), 3);
    add_background_object(create_floor7_1695(6432, 1256), 3);
    add_background_object(create_floor5_1694(6400, 1256), 3);
    add_background_object(create_floor7_1695(6112, 1256), 3);
    add_background_object(create_floor5_1694(6080, 1256), 3);
    add_background_object(create_birchtree_1861(5408, 1056), 3);
    add_background_object(create_fnbackwall4_1662(5248, 1088), 3);
    add_background_object(create_floor22_1713(5264, 1152), 3);
    add_background_object(create_dragonslope1_1717(5232, 1120), 3);
    add_background_object(create_backwall2_1657(4864, 896), 3);
    add_background_object(create_fnbackwall4_1662(4992, 896), 3);
    add_background_object(create_fnbackwall6_1663(4864, 992), 3);
    add_background_object(create_fnbackwall1_1660(4736, 1088), 3);
    add_background_object(create_fnbackwall1_1660(4992, 992), 3);
    add_background_object(create_fnbackwall4_1662(5120, 992), 3);
    add_background_object(create_fnbackwall6_1663(4864, 1088), 3);
    add_background_object(create_backwall2_1657(4608, 1088), 3);
    add_background_object(create_backwall2_1657(4736, 992), 3);
    add_background_object(create_fnfloor8_1664(4760, 480), 3);
    add_background_object(create_floor19_1712(5152, 1048), 3);
    add_background_object(create_fnsoil_1693(1792, 1280), 3);
    add_background_object(create_fnsoil_1693(1920, 1280), 3);
    add_background_object(create_fnsoil_1693(1664, 1344), 3);
    add_background_object(create_fnsoil_1693(1792, 1408), 3);
    add_background_object(create_fnsoil_1693(1920, 1408), 3);
    add_background_object(create_fnsoil_1693(384, 1472), 3);
    add_background_object(create_fnsoil_1693(512, 1472), 3);
    add_background_object(create_fnsoil_1693(640, 1472), 3);
    add_background_object(create_fnsoil_1693(0, 1472), 3);
    add_background_object(create_fnsoil_1693(128, 1472), 3);
    add_background_object(create_fnsoil_1693(256, 1472), 3);
    add_background_object(create_fnsoil_1693(0, 1600), 3);
    add_background_object(create_fnsoil_1693(128, 1600), 3);
    add_background_object(create_fnsoil_1693(256, 1600), 3);
    add_background_object(create_fnsoil_1693(0, 1728), 3);
    add_background_object(create_fnsoil_1693(128, 1728), 3);
    add_background_object(create_fnsoil_1693(256, 1728), 3);
    add_background_object(create_floor37_1828(4664, 1150), 3);
    add_background_object(create_fnbackwall3_1678(8240, 872), 3);
    add_background_object(create_fnbackwall5_1658(7184, 872), 3);
    add_background_object(create_rooftop4_1667(8216, 680), 3);
    add_background_object(create_fnredcolumnback_1661(8192, 696), 3);
    add_background_object(create_fnbackwall4_1662(8176, 776), 3);
    add_background_object(create_backwall2_1657(8048, 776), 3);
    add_background_object(create_fnbackwall6_1663(8176, 872), 3);
    add_background_object(create_rooftop5_1666(7288, 680), 3);
    add_background_object(create_fnredcolumnback_1661(7344, 696), 3);
    add_background_object(create_backwall2_1657(7248, 776), 3);
    add_background_object(create_fnbackwall4_1662(7376, 776), 3);
    add_background_object(create_fnbackwall6_1663(7312, 872), 3);
    add_background_object(create_rooftop4_1667(7960, 400), 3);
    add_background_object(create_rooftop5_1666(7544, 400), 3);
    add_background_object(create_fnredcolumnback_1661(7768, 416), 3);
    add_background_object(create_fnredcolumnback_1661(7944, 416), 3);
    add_background_object(create_fnredcolumnback_1661(7592, 416), 3);
    add_background_object(create_floor5_1694(7568, 544), 3);
    add_background_object(create_floor7_1695(7984, 544), 3);
    add_background_object(create_fnfloor6_1665(7728, 544), 3);
    add_background_object(create_fnfloor6_1665(7600, 544), 3);
    add_background_object(create_fnfloor6_1665(7856, 544), 3);
    add_background_object(create_floor33_1689(7344, 182), 3);
    add_background_object(create_floor19_1712(7480, 182), 3);
    add_background_object(create_dragonslope1_1717(7088, 456), 3);
    add_background_object(create_dragonslope1_1717(7136, 504), 3);
    add_background_object(create_dragonslope1_1717(7184, 552), 3);
    add_background_object(create_fnbackwall5_1658(4096, 576), 3);
    add_background_object(create_fnfloor8_1664(4600, 800), 3);
    add_background_object(create_fnfloor8_1664(4600, 896), 3);
    add_background_object(create_fnfloor10_1707(4712, 800), 3);
    add_background_object(create_fnfloor10_1707(4712, 896), 3);
    add_background_object(create_fnbackwall6_1663(2048, 704), 3);
    add_background_object(create_fnbackwall6_1663(2048, 800), 3);
    add_background_object(create_ferriswheelbase2_1659(3936, 1056), 3);
    add_background_object(create_ferriswheelbase2_1659(3936, 1120), 3);
    add_background_object(create_ferriswheelbase2_1659(3840, 1056), 3);
    add_background_object(create_ferriswheelbase2_1659(3840, 1120), 3);
    add_background_object(create_ferriswheelbase2_1659(3712, 992), 3);
    add_background_object(create_ferriswheelbase2_1659(3712, 1056), 3);
    add_background_object(create_ferriswheelbase2_1659(3712, 1120), 3);
    add_background_object(create_fnbackwall6_1663(2048, 896), 3);
    add_background_object(create_fnbackwall6_1663(2560, 1096), 3);
    add_background_object(create_fnbackwall6_1663(2048, 992), 3);
    add_background_object(create_fnbackwall6_1663(3328, 520), 3);
    add_background_object(create_fnbackwall6_1663(3328, 616), 3);
    add_background_object(create_fnbackwall6_1663(3328, 712), 3);
    add_background_object(create_fnbackwall6_1663(3328, 808), 3);
    add_background_object(create_fnbackwall6_1663(3328, 904), 3);
    add_background_object(create_fnbackwall6_1663(3328, 1000), 3);
    add_background_object(create_fnbackwall6_1663(2560, 712), 3);
    add_background_object(create_fnbackwall6_1663(2560, 808), 3);
    add_background_object(create_fnbackwall6_1663(2560, 904), 3);
    add_background_object(create_fnbackwall6_1663(2560, 1000), 3);
    add_background_object(create_fnbackwall6_1663(2176, 520), 3);
    add_background_object(create_fnbackwall6_1663(2176, 616), 3);
    add_background_object(create_fnbackwall6_1663(2176, 712), 3);
    add_background_object(create_fnbackwall6_1663(2176, 808), 3);
    add_background_object(create_fnbackwall6_1663(2176, 904), 3);
    add_background_object(create_fnbackwall6_1663(2176, 1000), 3);
    add_background_object(create_fnbackwall6_1663(2560, 520), 3);
    add_background_object(create_fnbackwall6_1663(2560, 616), 3);
    add_background_object(create_fnfloor8_1664(3840, 608), 3);
    add_background_object(create_fnfloor8_1664(3840, 512), 3);
    add_background_object(create_fnfloor8_1664(3840, 416), 3);
    add_background_object(create_fnfloor8_1664(3840, 704), 3);
    add_background_object(create_fnbackwall6_1663(1664, 1088), 3);
    add_background_object(create_fnbackwall6_1663(1792, 1088), 3);
    add_background_object(create_fnbackwall1_1660(1536, 1088), 3);
    add_background_object(create_fnbackwall6_1663(1536, 992), 3);
    add_background_object(create_fnbackwall6_1663(1536, 1184), 3);
    add_background_object(create_fnbackwall5_1658(640, 320), 3);
    add_background_object(create_fnbackwall5_1658(896, 416), 3);
    add_background_object(create_fnredcolumnback_1661(1168, 176), 3);
    add_background_object(create_fnredcolumnback_1661(1584, 176), 3);
    add_background_object(create_fnredcolumnback_1661(1304, 176), 3);
    add_background_object(create_fnredcolumnback_1661(1448, 176), 3);
    add_background_object(create_rooftop4_1667(1760, 160), 3);
    add_background_object(create_fnredcolumnback_1661(1728, 176), 3);
    add_background_object(create_rooftop5_1666(960, 160), 3);
    add_background_object(create_fnredcolumnback_1661(1024, 176), 3);
    add_background_object(create_fnapartmentwall1_1670(768, 1040), 3);
    add_background_object(create_fnapartmentwall1_1670(832, 1040), 3);
    add_background_object(create_fnapartmentwall1_1670(640, 1040), 3);
    add_background_object(create_fnapartmentwall1_1670(960, 1040), 3);
    add_background_object(create_fnapartmentwall3_1691(640, 992), 3);
    add_background_object(create_fnapartmentwall3_1691(768, 992), 3);
    add_background_object(create_fnapartmentwall3_1691(896, 992), 3);
    add_background_object(create_fnapartmentwindow_1671(704, 1040), 3);
    add_background_object(create_fnapartmentwindow_1671(896, 1040), 3);
    add_background_object(create_fnwall21_1680(1008, 1088), 3);
    add_background_object(create_fnwall21_1680(640, 1088), 3);
    add_background_object(create_fnwall21_1680(1008, 992), 3);
    add_background_object(create_fnwall21_1680(640, 992), 3);
    add_background_object(create_backwall2_1657(1664, 704), 3);
    add_background_object(create_fnbackwall6_1663(1792, 704), 3);
    add_background_object(create_fnbackwall6_1663(1664, 800), 3);
    add_background_object(create_fnbackwall6_1663(1792, 800), 3);
    add_background_object(create_fnbackwall5_1658(1792, 896), 3);
    add_background_object(create_fnbackwall4_1662(1664, 992), 3);
    add_background_object(create_fnbackhedge_1681(1152, 1312), 3);
    add_background_object(create_rooftop4_1667(456, 1152), 3);
    add_background_object(create_fnredcolumnback_1661(40, 1168), 3);
    add_background_object(create_fnredcolumnback_1661(168, 1168), 3);
    add_background_object(create_fnredcolumnback_1661(296, 1168), 3);
    add_background_object(create_fnredcolumnback_1661(424, 1168), 3);
    add_background_object(create_gimmickrollingarchback_1704(8672, 864), 3);
    add_background_object(create_fnfloor8_1664(0, 1328), 3);
    add_background_object(create_fnfloor8_1664(128, 1328), 3);
    add_background_object(create_fnfloor8_1664(256, 1328), 3);
    add_background_object(create_gachaponbase_1865(768, 1120), 3);
    add_background_object(create_gachaponbase_1865(672, 824), 3);
    add_background_object(create_gachaponbase_1865(4104, 224), 3);
    add_background_object(create_fnfloor12_1674(256, 1328), 3);
    add_background_object(create_fnfloor12_1674(128, 1328), 3);
    add_background_object(create_fnfloor12_1674(0, 1328), 3);
    add_background_object(create_fnrooftop2_1702(288, 1040), 3);
    add_background_object(create_fnrooftop1_1701(-32, 1040), 3);
    add_background_object(create_fnrooftop1_1701(32, 1040), 3);
    add_background_object(create_fnrooftop1_1701(96, 1040), 3);
    add_background_object(create_fnrooftop1_1701(160, 1040), 3);
    add_background_object(create_fnrooftop1_1701(224, 1040), 3);
    add_background_object(create_fnfloor8_1664(384, 1328), 3);
    add_background_object(create_fnfloor12_1674(384, 1328), 3);
    add_background_object(create_fnfloor8_1664(512, 1280), 3);
    add_background_object(create_fnfloor12_1674(512, 1280), 3);
    add_background_object(create_fnfloor8_1664(0, 1424), 3);
    add_background_object(create_fnfloor8_1664(128, 1424), 3);
    add_background_object(create_fnfloor8_1664(256, 1424), 3);
    add_background_object(create_fnfloor8_1664(384, 1424), 3);
    add_background_object(create_fnfloor8_1664(512, 1424), 3);
    add_background_object(create_fnfloor13_1706(512, 1280), 3);
    add_background_object(create_fnfloor20_1682(512, 1376), 3);
    add_background_object(create_fnfloor8_1664(640, 1280), 3);
    add_background_object(create_fnfloor12_1674(640, 1280), 3);
    add_background_object(create_fnfloor8_1664(640, 1424), 3);
    add_background_object(create_fnfloor20_1682(640, 1376), 3);
    add_background_object(create_fnbackhedge_1681(0, 1264), 3);
    add_background_object(create_fnbackhedge_1681(128, 1264), 3);
    add_background_object(create_fnbackhedge_1681(256, 1264), 3);
    add_background_object(create_fnbackhedge_1681(384, 1264), 3);
    add_background_object(create_fnfloor8_1664(768, 1280), 3);
    add_background_object(create_fnfloor12_1674(768, 1280), 3);
    add_background_object(create_fnfloor8_1664(896, 1280), 3);
    add_background_object(create_fnfloor12_1674(896, 1280), 3);
    add_background_object(create_fnfloor8_1664(1024, 1376), 3);
    add_background_object(create_fnfloor12_1674(1024, 1376), 3);
    add_background_object(create_ferriswheelbase2_1659(1184, 1152), 3);
    add_background_object(create_ferriswheelbase2_1659(1184, 1216), 3);
    add_background_object(create_ferriswheelbase_1679(1168, 1096), 3);
    add_background_object(create_ferriswheelbase2_1659(1184, 1280), 3);
    add_background_object(create_ferriswheelbase2_1659(1184, 1344), 3);
    add_background_object(create_fnfloor8_1664(768, 1376), 3);
    add_background_object(create_fnfloor8_1664(896, 1376), 3);
    add_background_object(create_fnfloor10_1707(1008, 1280), 3);
    add_background_object(create_fnfloor14_1675(1008, 1280), 3);
    add_background_object(create_fnbackhedge_1681(1024, 1312), 3);
    add_background_object(create_fnfloor8_1664(1152, 1376), 3);
    add_background_object(create_fnfloor12_1674(1152, 1376), 3);
    add_background_object(create_fnbackhedge_1681(1280, 1312), 3);
    add_background_object(create_fnfloor8_1664(1280, 1376), 3);
    add_background_object(create_fnfloor12_1674(1280, 1376), 3);
    add_background_object(create_verticalhalfpipe1_1811(-536, 2040), 3);
    add_background_object(create_verticalhalfpipe2_1813(-536, 1944), 3);
    add_background_object(create_verticalhalfpipe3_1812(-536, 1848), 3);
    add_background_object(create_verticalhalfpipe4_1824(-304, 2040), 3);
    add_background_object(create_verticalhalfpipe5_1825(-224, 1944), 3);
    add_background_object(create_verticalhalfpipe6_1826(-304, 1848), 3);
    add_background_object(create_fnbackhedge_1681(1408, 1312), 3);
    add_background_object(create_fnfloor8_1664(1408, 1376), 3);
    add_background_object(create_fnfloor12_1674(1408, 1376), 3);
    add_background_object(create_fnfloor8_1664(1536, 1280), 3);
    add_background_object(create_fnfloor8_1664(1536, 1376), 3);
    add_background_object(create_fnfloor11_1705(1456, 1280), 3);
    add_background_object(create_verticalhalfpipe4_1824(1376, 1280), 3);
    add_background_object(create_verticalhalfpipe5_1825(1456, 1184), 3);
    add_background_object(create_verticalhalfpipe5_1825(1456, 1088), 3);
    add_background_object(create_fnfloor8_1664(1536, 896), 3);
    add_background_object(create_verticalhalfpipe5_1825(1456, 992), 3);
    add_background_object(create_fnfloor28_1700(1456, 896), 3);
    add_background_object(create_fnfloor8_1664(1536, 800), 3);
    add_background_object(create_fnfloor8_1664(1408, 800), 3);
    add_background_object(create_fnfloor8_1664(1280, 800), 3);
    add_background_object(create_fnfloor17_1676(1280, 880), 3);
    add_background_object(create_verticalhalfpipe6_1826(1376, 896), 3);
    add_background_object(create_fnfloor8_1664(1152, 800), 3);
    add_background_object(create_fnfloor17_1676(1152, 880), 3);
    add_background_object(create_fnfloor8_1664(1024, 800), 3);
    add_background_object(create_fnfloor8_1664(1664, 1184), 3);
    add_background_object(create_fnfloor12_1674(1664, 1184), 3);
    add_background_object(create_fnfloor8_1664(1792, 1184), 3);
    add_background_object(create_fnfloor12_1674(1792, 1184), 3);
    add_background_object(create_fnfloor10_1707(1648, 800), 3);
    add_background_object(create_fnfloor10_1707(1648, 896), 3);
    add_background_object(create_fnfloor12_1674(1536, 800), 3);
    add_background_object(create_fnfloor14_1675(1648, 800), 3);
    add_background_object(create_fnfloor12_1674(1408, 800), 3);
    add_background_object(create_fnfloor12_1674(1280, 800), 3);
    add_background_object(create_fnfloor12_1674(1152, 800), 3);
    add_background_object(create_fnfloor12_1674(1024, 800), 3);
    add_background_object(create_fnfloor8_1664(1664, 1280), 3);
    add_background_object(create_fnfloor8_1664(1920, 1184), 3);
    add_background_object(create_fnfloor8_1664(1920, 800), 3);
    add_background_object(create_fnfloor8_1664(1920, 896), 3);
    add_background_object(create_fnfloor8_1664(1920, 992), 3);
    add_background_object(create_fnfloor8_1664(1920, 1088), 3);
    add_background_object(create_fnfloor8_1664(2048, 1184), 3);
    add_background_object(create_fnfloor8_1664(2032, 800), 3);
    add_background_object(create_fnfloor8_1664(2032, 896), 3);
    add_background_object(create_fnfloor8_1664(2048, 1088), 3);
    add_background_object(create_fnfloor8_1664(1920, 416), 3);
    add_background_object(create_fnfloor8_1664(1920, 608), 3);
    add_background_object(create_fnfloor8_1664(1920, 704), 3);
    add_background_object(create_fnfloor8_1664(2048, 608), 3);
    add_background_object(create_fnfloor8_1664(2032, 704), 3);
    add_background_object(create_fnfloor8_1664(1664, 608), 3);
    add_background_object(create_fnfloor8_1664(1664, 512), 3);
    add_background_object(create_fnbackwall3_1678(1664, 896), 3);
    add_background_object(create_fnbackwall3_1678(1536, 704), 3);
    add_background_object(create_backwall2_1657(1024, 704), 3);
    add_background_object(create_fnfloor9_1703(1664, 512), 3);
    add_background_object(create_fnfloor9_1703(1664, 608), 3);
    add_background_object(create_fnfloor17_1676(1664, 688), 3);
    add_background_object(create_fnfloor9_1703(1024, 800), 3);
    add_background_object(create_fnfloor17_1676(1024, 880), 3);
    add_background_object(create_fnfloor13_1706(1024, 800), 3);
    add_background_object(create_fnwall16_1684(456, 1936), 3);
    add_background_object(create_fnwall14_1683(392, 1936), 3);
    add_background_object(create_fnrailing_1799(-280, 848), 3);
    add_background_object(create_fnrailing_1799(-88, 784), 3);
    add_background_object(create_fnrailingslope_1800(-216, 816), 3);
    add_background_object(create_fnrailingslope_1800(-152, 784), 3);
    add_background_object(create_fnbackwall6_1663(1152, 704), 3);
    add_background_object(create_fnbackwall1_1660(1280, 704), 3);
    add_background_object(create_fnbackwall6_1663(1408, 704), 3);
    add_background_object(create_fnbackwall6_1663(1152, 608), 3);
    add_background_object(create_fnbackwall5_1658(1024, 608), 3);
    add_background_object(create_fnbackwall6_1663(1280, 608), 3);
    add_background_object(create_fnbackwall6_1663(1408, 608), 3);
    add_background_object(create_fnfloor8_1664(1024, 512), 3);
    add_background_object(create_fnfloor9_1703(1024, 512), 3);
    add_background_object(create_fnfloor10_1707(1136, 512), 3);
    add_background_object(create_fnfloor17_1676(1024, 592), 3);
    add_background_object(create_fnbackwall6_1663(1152, 512), 3);
    add_background_object(create_fnbackwall6_1663(1280, 512), 3);
    add_background_object(create_fnbackwall6_1663(1408, 512), 3);
    add_background_object(create_fnfloor8_1664(1024, 416), 3);
    add_background_object(create_fnfloor9_1703(1024, 416), 3);
    add_background_object(create_fnfloor10_1707(1136, 416), 3);
    add_background_object(create_fnbackwall6_1663(1152, 416), 3);
    add_background_object(create_fnbackwall6_1663(1280, 416), 3);
    add_background_object(create_fnfloor8_1664(1664, 320), 3);
    add_background_object(create_fnfloor9_1703(1664, 320), 3);
    add_background_object(create_fnfloor8_1664(768, 320), 3);
    add_background_object(create_fnfloor8_1664(1024, 320), 3);
    add_background_object(create_fnfloor9_1703(768, 320), 3);
    add_background_object(create_fnfloor10_1707(1136, 320), 3);
    add_background_object(create_fnbackwall6_1663(1152, 320), 3);
    add_background_object(create_fnbackwall6_1663(1280, 320), 3);
    add_background_object(create_fnbackwall6_1663(1408, 320), 3);
    add_background_object(create_fnbackwall6_1663(1536, 608), 3);
    add_background_object(create_fnbackwall6_1663(1536, 512), 3);
    add_background_object(create_fnbackwall6_1663(1536, 416), 3);
    add_background_object(create_fnbackwall6_1663(1536, 320), 3);
    add_background_object(create_fnbackwall1_1660(1408, 416), 3);
    add_background_object(create_fnfloor8_1664(1792, 320), 3);
    add_background_object(create_fnfloor12_1674(1024, 320), 3);
    add_background_object(create_fnfloor12_1674(1664, 320), 3);
    add_background_object(create_fnfloor13_1706(1664, 320), 3);
    add_background_object(create_fnfloor14_1675(1136, 320), 3);
    add_background_object(create_fnrooftop3_1673(928, 48), 3);
    add_background_object(create_fnrooftop1_1701(1208, 48), 3);
    add_background_object(create_fnrooftop1_1701(1272, 48), 3);
    add_background_object(create_fnrooftop1_1701(1336, 48), 3);
    add_background_object(create_fnrooftop1_1701(1400, 48), 3);
    add_background_object(create_fnrooftop1_1701(1464, 48), 3);
    add_background_object(create_fnrooftop1_1701(1528, 48), 3);
    add_background_object(create_fnrooftop2_1702(1592, 48), 3);
    add_background_object(create_backwall2_1657(1024, 224), 3);
    add_background_object(create_fnbackwall4_1662(1152, 224), 3);
    add_background_object(create_backwall2_1657(1280, 224), 3);
    add_background_object(create_fnbackwall4_1662(1408, 224), 3);
    add_background_object(create_backwall2_1657(1536, 224), 3);
    add_background_object(create_fnbackwall4_1662(1664, 224), 3);
    add_background_object(create_fnfloor17_1676(768, 408), 3);
    add_background_object(create_fnfloor12_1674(1792, 320), 3);
    add_background_object(create_fnbigsign1_1829(808, 888), 3);
    add_background_object(create_fnladder_1677(984, 864), 3);
    add_background_object(create_fnladder_1677(984, 832), 3);
    add_background_object(create_fnladder_1677(984, 800), 3);
    add_background_object(create_fnfloor9_1703(1920, 704), 3);
    add_background_object(create_fnfloor9_1703(1920, 800), 3);
    add_background_object(create_fnfloor9_1703(1920, 896), 3);
    add_background_object(create_fnfloor9_1703(1920, 992), 3);
    add_background_object(create_fnfloor9_1703(1920, 1088), 3);
    add_background_object(create_backwall2_1657(1792, 992), 3);
    add_background_object(create_fnfloor15_1708(1920, 320), 3);
    add_background_object(create_fnfloor16_1709(1920, 320), 3);
    add_background_object(create_fnfloor8_1664(1920, 512), 3);
    add_background_object(create_fnfloor8_1664(2048, 512), 3);
    add_background_object(create_fnfloor15_1708(2048, 416), 3);
    add_background_object(create_fnfloor16_1709(2048, 416), 3);
    add_background_object(create_fnfloor8_1664(896, 320), 3);
    add_background_object(create_fnfloor12_1674(896, 320), 3);
    add_background_object(create_fnfloor17_1676(896, 408), 3);
    add_background_object(create_fnfloor8_1664(640, 224), 3);
    add_background_object(create_fnfloor8_1664(640, 128), 3);
    add_background_object(create_fnfloor8_1664(640, 32), 3);
    add_background_object(create_fnfloor8_1664(640, -64), 3);
    add_background_object(create_fnfloor9_1703(640, 224), 3);
    add_background_object(create_fnfloor10_1707(752, 176), 3);
    add_background_object(create_fnfloor9_1703(640, 128), 3);
    add_background_object(create_fnfloor10_1707(752, 128), 3);
    add_background_object(create_fnfloor9_1703(640, 32), 3);
    add_background_object(create_fnfloor10_1707(752, 32), 3);
    add_background_object(create_fnfloor9_1703(640, -64), 3);
    add_background_object(create_fnfloor10_1707(752, -64), 3);
    add_background_object(create_fnfloor17_1676(640, 312), 3);
    add_background_object(create_fnfloor20_1682(768, 272), 3);
    add_background_object(create_fnfloor12_1674(768, 272), 3);
    add_background_object(create_fnfloor14_1675(880, 272), 3);
    add_background_object(create_lamppostback_1724(560, 1200), 3);
    add_background_object(create_fnfloor20_1682(1536, 1232), 3);
    add_background_object(create_fnfloor12_1674(1536, 1232), 3);
    add_background_object(create_fnfloor17_1676(1536, 984), 3);
    add_background_object(create_fnfloor13_1706(1664, 1184), 3);
    add_background_object(create_fnbustedwall_1720(2560, 560), 3);
    add_background_object(create_fnbustedwall_1720(2624, 560), 3);
    add_background_object(create_fnbustedwall_1720(2560, 608), 3);
    add_background_object(create_fnbustedwall_1720(2624, 608), 3);
    add_background_object(create_fnbustedwall_1720(2560, 656), 3);
    add_background_object(create_fnbustedwall_1720(2624, 656), 3);
    add_background_object(create_fnbustedwall_1720(2560, 704), 3);
    add_background_object(create_fnbustedwall_1720(2624, 704), 3);
    add_background_object(create_fnbustedwall_1720(2176, 560), 3);
    add_background_object(create_fnbustedwall_1720(2240, 560), 3);
    add_background_object(create_fnbustedwall_1720(2176, 608), 3);
    add_background_object(create_fnbustedwall_1720(2240, 608), 3);
    add_background_object(create_fnbustedwall_1720(2176, 656), 3);
    add_background_object(create_fnbustedwall_1720(2240, 656), 3);
    add_background_object(create_fnbustedwall_1720(2176, 704), 3);
    add_background_object(create_fnbustedwall_1720(2240, 704), 3);
    add_background_object(create_fnbustedwall_1720(3328, 560), 3);
    add_background_object(create_fnbustedwall_1720(3392, 560), 3);
    add_background_object(create_fnbustedwall_1720(3328, 608), 3);
    add_background_object(create_fnbustedwall_1720(3392, 608), 3);
    add_background_object(create_fnbustedwall_1720(3328, 656), 3);
    add_background_object(create_fnbustedwall_1720(3392, 656), 3);
    add_background_object(create_fnbustedwall_1720(3328, 704), 3);
    add_background_object(create_fnbustedwall_1720(3392, 704), 3);
    add_background_object(create_fnbustedwall_1720(3328, 512), 3);
    add_background_object(create_fnbustedwall_1720(3392, 512), 3);
    add_background_object(create_fnfloor8_1664(3728, 584), 3);
    add_background_object(create_fnfloor8_1664(3728, 488), 3);
    add_background_object(create_fnfloor9_1703(3728, 488), 3);
    add_background_object(create_fnfloor8_1664(3712, 224), 3);
    add_background_object(create_fnfloor8_1664(3584, 224), 3);
    add_background_object(create_fnfloor9_1703(3584, 224), 3);
    add_background_object(create_fnfloor17_1676(3584, 304), 3);
    add_background_object(create_fnfloor8_1664(3584, 128), 3);
    add_background_object(create_fnfloor8_1664(3456, 128), 3);
    add_background_object(create_fnfloor9_1703(3456, 128), 3);
    add_background_object(create_fnfloor17_1676(3456, 208), 3);
    add_background_object(create_fnfloor8_1664(3728, 392), 3);
    add_background_object(create_fnfloor9_1703(3728, 392), 3);
    add_background_object(create_fnfloor8_1664(3712, 128), 3);
    add_background_object(create_fnfloor8_1664(3584, 32), 3);
    add_background_object(create_fnfloor8_1664(3456, 32), 3);
    add_background_object(create_fnfloor9_1703(3456, 32), 3);
    add_background_object(create_fnfloor8_1664(3712, 32), 3);
    add_background_object(create_fnfloor8_1664(3584, -64), 3);
    add_background_object(create_fnfloor8_1664(3456, -64), 3);
    add_background_object(create_fnfloor9_1703(3456, -64), 3);
    add_background_object(create_fnfloor8_1664(3712, -64), 3);
    add_background_object(create_fnfloor8_1664(3840, 320), 3);
    add_background_object(create_fnfloor8_1664(3840, 224), 3);
    add_background_object(create_fnfloor8_1664(3840, 128), 3);
    add_background_object(create_fnfloor8_1664(3840, 32), 3);
    add_background_object(create_fnfloor8_1664(3840, -64), 3);
    add_background_object(create_fnfloor8_1664(3728, 680), 3);
    add_background_object(create_fnfloor8_1664(3728, 776), 3);
    add_background_object(create_fnfloor9_1703(3728, 680), 3);
    add_background_object(create_fnbustedwall_1720(2560, 752), 3);
    add_background_object(create_fnbustedwall_1720(2624, 752), 3);
    add_background_object(create_fnbustedwall_1720(2176, 752), 3);
    add_background_object(create_fnbustedwall_1720(2240, 752), 3);
    add_background_object(create_fnbustedwall_1720(3328, 752), 3);
    add_background_object(create_fnbustedwall_1720(3392, 752), 3);
    add_background_object(create_fnfloor8_1664(3840, 800), 3);
    add_background_object(create_fnfloor8_1664(3712, 800), 3);
    add_background_object(create_fnbustedwall_1720(3328, 848), 3);
    add_background_object(create_fnbustedwall_1720(3392, 848), 3);
    add_background_object(create_fnbustedwall_1720(3328, 896), 3);
    add_background_object(create_fnbustedwall_1720(3392, 896), 3);
    add_background_object(create_fnbustedwall_1720(3328, 944), 3);
    add_background_object(create_fnbustedwall_1720(3392, 944), 3);
    add_background_object(create_fnbustedwall_1720(3328, 992), 3);
    add_background_object(create_fnbustedwall_1720(3392, 992), 3);
    add_background_object(create_fnbustedwall_1720(3328, 800), 3);
    add_background_object(create_fnbustedwall_1720(3392, 800), 3);
    add_background_object(create_fnbustedwall_1720(3328, 1040), 3);
    add_background_object(create_fnbustedwall_1720(3392, 1040), 3);
    add_background_object(create_fnbustedwall_1720(2560, 848), 3);
    add_background_object(create_fnbustedwall_1720(2624, 848), 3);
    add_background_object(create_fnbustedwall_1720(2560, 896), 3);
    add_background_object(create_fnbustedwall_1720(2624, 896), 3);
    add_background_object(create_fnbustedwall_1720(2560, 944), 3);
    add_background_object(create_fnbustedwall_1720(2624, 944), 3);
    add_background_object(create_fnbustedwall_1720(2560, 992), 3);
    add_background_object(create_fnbustedwall_1720(2624, 992), 3);
    add_background_object(create_fnbustedwall_1720(2560, 800), 3);
    add_background_object(create_fnbustedwall_1720(2624, 800), 3);
    add_background_object(create_fnbustedwall_1720(2176, 848), 3);
    add_background_object(create_fnbustedwall_1720(2240, 848), 3);
    add_background_object(create_fnbustedwall_1720(2176, 896), 3);
    add_background_object(create_fnbustedwall_1720(2240, 896), 3);
    add_background_object(create_fnbustedwall_1720(2176, 944), 3);
    add_background_object(create_fnbustedwall_1720(2240, 944), 3);
    add_background_object(create_fnbustedwall_1720(2176, 992), 3);
    add_background_object(create_fnbustedwall_1720(2240, 992), 3);
    add_background_object(create_fnbustedwall_1720(2176, 800), 3);
    add_background_object(create_fnbustedwall_1720(2240, 800), 3);
    add_background_object(create_fnbustedwall_1720(2560, 1040), 3);
    add_background_object(create_fnbustedwall_1720(2624, 1040), 3);
    add_background_object(create_fnbustedwall_1720(2176, 1040), 3);
    add_background_object(create_fnbustedwall_1720(2240, 1040), 3);
    add_background_object(create_fnfloor20_1682(3456, 800), 3);
    add_background_object(create_fnfloor12_1674(3456, 800), 3);
    add_background_object(create_fnfloor27_1699(3456, 848), 3);
    add_background_object(create_fnfloor20_1682(3584, 800), 3);
    add_background_object(create_fnfloor12_1674(3584, 800), 3);
    add_background_object(create_fnfloor28_1700(3632, 848), 3);
    add_background_object(create_fnfloor8_1664(3840, 896), 3);
    add_background_object(create_fnfloor8_1664(3712, 896), 3);
    add_background_object(create_fnbustedwall_1720(2816, 800), 3);
    add_background_object(create_fnbustedwall_1720(2880, 800), 3);
    add_background_object(create_fnbustedwall_1720(2688, 800), 3);
    add_background_object(create_fnbustedwall_1720(2752, 800), 3);
    add_background_object(create_fnfloor8_1664(3840, 944), 3);
    add_background_object(create_fnfloor8_1664(2032, 992), 3);
    add_background_object(create_fnfloor10_1707(2144, 992), 3);
    add_background_object(create_fnfloor8_1664(2176, 1088), 3);
    add_background_object(create_fnfloor12_1674(2176, 1088), 3);
    add_background_object(create_fnfloor20_1682(2432, 1136), 3);
    add_background_object(create_fnbustedwall_1720(2432, 1088), 3);
    add_background_object(create_fnbustedwall_1720(2496, 1088), 3);
    add_background_object(create_fnfloor20_1682(2304, 1136), 3);
    add_background_object(create_fnbustedwall_1720(2304, 1088), 3);
    add_background_object(create_fnbustedwall_1720(2368, 1088), 3);
    add_background_object(create_fnfloor20_1682(2560, 1136), 3);
    add_background_object(create_fnbustedwall_1720(2560, 1088), 3);
    add_background_object(create_fnbustedwall_1720(2624, 1088), 3);
    add_background_object(create_fnfloor8_1664(2176, 1184), 3);
    add_background_object(create_fnfloor8_1664(2304, 1184), 3);
    add_background_object(create_fnfloor8_1664(2432, 1184), 3);
    add_background_object(create_fnfloor8_1664(2560, 1184), 3);
    add_background_object(create_fnbackwall6_1663(3328, 1096), 3);
    add_background_object(create_fnfloor20_1682(2816, 1136), 3);
    add_background_object(create_fnbustedwall_1720(2816, 1088), 3);
    add_background_object(create_fnbustedwall_1720(2880, 1088), 3);
    add_background_object(create_fnfloor20_1682(2688, 1136), 3);
    add_background_object(create_fnbustedwall_1720(2688, 1088), 3);
    add_background_object(create_fnbustedwall_1720(2752, 1088), 3);
    add_background_object(create_fnfloor20_1682(3328, 1136), 3);
    add_background_object(create_fnbustedwall_1720(3328, 1088), 3);
    add_background_object(create_fnbustedwall_1720(3392, 1088), 3);
    add_background_object(create_fnfloor8_1664(2688, 1184), 3);
    add_background_object(create_fnfloor8_1664(2816, 1184), 3);
    add_background_object(create_fnfloor8_1664(3328, 1184), 3);
    add_background_object(create_fnfloor8_1664(3456, 1088), 3);
    add_background_object(create_fnfloor12_1674(3456, 1088), 3);
    add_background_object(create_fnfloor8_1664(3584, 1184), 3);
    add_background_object(create_fnfloor12_1674(3584, 1184), 3);
    add_background_object(create_fnfloor8_1664(3712, 1184), 3);
    add_background_object(create_fnfloor12_1674(3712, 1184), 3);
    add_background_object(create_fnfloor8_1664(3840, 1184), 3);
    add_background_object(create_fnfloor12_1674(3840, 1184), 3);
    add_background_object(create_fnfloor8_1664(3456, 1184), 3);
    add_background_object(create_fnfloor20_1682(3328, 1136), 3);
    add_background_object(create_fnfloor10_1707(3568, 1088), 3);
    add_background_object(create_fnfloor14_1675(3568, 1088), 3);
    add_background_object(create_fnfloor9_1703(3712, 896), 3);
    add_background_object(create_fnfloor10_1707(3952, 944), 3);
    add_background_object(create_fnfloor10_1707(3952, 896), 3);
    add_background_object(create_fnfloor8_1664(3968, 1184), 3);
    add_background_object(create_fnfloor12_1674(3968, 1184), 3);
    add_background_object(create_fnfloor8_1664(4096, 1184), 3);
    add_background_object(create_fnfloor12_1674(4096, 1184), 3);
    add_background_object(create_fnfloor8_1664(4224, 1184), 3);
    add_background_object(create_fnfloor8_1664(4352, 1184), 3);
    add_background_object(create_fnfloor8_1664(4224, 800), 3);
    add_background_object(create_fnfloor8_1664(4224, 896), 3);
    add_background_object(create_fnfloor8_1664(4224, 992), 3);
    add_background_object(create_fnfloor8_1664(4224, 1088), 3);
    add_background_object(create_fnfloor11_1705(4144, 1088), 3);
    add_background_object(create_fnfloor9_1703(4224, 1088), 3);
    add_background_object(create_fnfloor9_1703(4224, 992), 3);
    add_background_object(create_fnfloor9_1703(3728, 584), 3);
    add_background_object(create_fnfloor8_1664(3728, 296), 3);
    add_background_object(create_fnfloor9_1703(3728, 296), 3);
    add_background_object(create_fnfloor9_1703(4224, 896), 3);
    add_background_object(create_fnfloor9_1703(4224, 800), 3);
    add_background_object(create_fnfloor10_1707(2144, 896), 3);
    add_background_object(create_fnfloor17_1676(3840, 1024), 3);
    add_background_object(create_fnfloor17_1676(3712, 984), 3);
    add_background_object(create_fnfloor10_1707(2144, 800), 3);
    add_background_object(create_fnfloor10_1707(2144, 704), 3);
    add_background_object(create_fnfloor10_1707(3952, 704), 3);
    add_background_object(create_fnfloor10_1707(3952, 608), 3);
    add_background_object(create_fnfloor20_1682(2176, 512), 3);
    add_background_object(create_fnfloor12_1674(2176, 512), 3);
    add_background_object(create_fnfloor20_1682(2304, 512), 3);
    add_background_object(create_fnfloor12_1674(2304, 512), 3);
    add_background_object(create_fnfloor20_1682(2432, 512), 3);
    add_background_object(create_fnfloor12_1674(2432, 512), 3);
    add_background_object(create_fnfloor20_1682(2560, 512), 3);
    add_background_object(create_fnfloor12_1674(2560, 512), 3);
    add_background_object(create_fnfloor20_1682(2688, 512), 3);
    add_background_object(create_fnfloor12_1674(2688, 512), 3);
    add_background_object(create_fnfloor27_1699(2304, 560), 3);
    add_background_object(create_fnfloor28_1700(2480, 560), 3);
    add_background_object(create_fnfloor20_1682(2816, 512), 3);
    add_background_object(create_fnfloor12_1674(2816, 512), 3);
    add_background_object(create_fnfloor27_1699(2688, 560), 3);
    add_background_object(create_fnfloor28_1700(2864, 560), 3);
    add_background_object(create_fnbackwall6_1663(2944, 1096), 3);
    add_background_object(create_fnbackwall6_1663(2944, 712), 3);
    add_background_object(create_fnbackwall6_1663(2944, 808), 3);
    add_background_object(create_fnbackwall6_1663(2944, 904), 3);
    add_background_object(create_fnbackwall6_1663(2944, 1000), 3);
    add_background_object(create_fnbackwall6_1663(2944, 520), 3);
    add_background_object(create_fnbackwall6_1663(2944, 616), 3);
    add_background_object(create_fnbustedwall_1720(2944, 560), 3);
    add_background_object(create_fnbustedwall_1720(3008, 560), 3);
    add_background_object(create_fnbustedwall_1720(2944, 608), 3);
    add_background_object(create_fnbustedwall_1720(3008, 608), 3);
    add_background_object(create_fnbustedwall_1720(2944, 656), 3);
    add_background_object(create_fnbustedwall_1720(3008, 656), 3);
    add_background_object(create_fnbustedwall_1720(2944, 704), 3);
    add_background_object(create_fnbustedwall_1720(3008, 704), 3);
    add_background_object(create_fnbustedwall_1720(2944, 752), 3);
    add_background_object(create_fnbustedwall_1720(3008, 752), 3);
    add_background_object(create_fnbustedwall_1720(2944, 848), 3);
    add_background_object(create_fnbustedwall_1720(3008, 848), 3);
    add_background_object(create_fnbustedwall_1720(2944, 896), 3);
    add_background_object(create_fnbustedwall_1720(3008, 896), 3);
    add_background_object(create_fnbustedwall_1720(2944, 944), 3);
    add_background_object(create_fnbustedwall_1720(3008, 944), 3);
    add_background_object(create_fnbustedwall_1720(2944, 992), 3);
    add_background_object(create_fnbustedwall_1720(3008, 992), 3);
    add_background_object(create_fnbustedwall_1720(2944, 800), 3);
    add_background_object(create_fnbustedwall_1720(3008, 800), 3);
    add_background_object(create_fnbustedwall_1720(2944, 1040), 3);
    add_background_object(create_fnbustedwall_1720(3008, 1040), 3);
    add_background_object(create_fnbustedwall_1720(3200, 800), 3);
    add_background_object(create_fnbustedwall_1720(3264, 800), 3);
    add_background_object(create_fnbustedwall_1720(3072, 800), 3);
    add_background_object(create_fnbustedwall_1720(3136, 800), 3);
    add_background_object(create_fnfloor20_1682(2944, 1136), 3);
    add_background_object(create_fnbustedwall_1720(2944, 1088), 3);
    add_background_object(create_fnbustedwall_1720(3008, 1088), 3);
    add_background_object(create_fnfloor8_1664(2944, 1184), 3);
    add_background_object(create_fnfloor20_1682(3200, 1136), 3);
    add_background_object(create_fnbustedwall_1720(3200, 1088), 3);
    add_background_object(create_fnbustedwall_1720(3264, 1088), 3);
    add_background_object(create_fnfloor20_1682(3072, 1136), 3);
    add_background_object(create_fnbustedwall_1720(3072, 1088), 3);
    add_background_object(create_fnbustedwall_1720(3136, 1088), 3);
    add_background_object(create_fnfloor8_1664(3072, 1184), 3);
    add_background_object(create_fnfloor8_1664(3200, 1184), 3);
    add_background_object(create_fnfloor20_1682(2944, 512), 3);
    add_background_object(create_fnfloor12_1674(2944, 512), 3);
    add_background_object(create_fnfloor20_1682(3072, 512), 3);
    add_background_object(create_fnfloor12_1674(3072, 512), 3);
    add_background_object(create_fnfloor20_1682(3200, 512), 3);
    add_background_object(create_fnfloor12_1674(3200, 512), 3);
    add_background_object(create_fnfloor27_1699(3072, 560), 3);
    add_background_object(create_fnfloor28_1700(3248, 560), 3);
    add_background_object(create_fnbigsign2_1830(2352, 992), 3);
    add_background_object(create_lamppostback_1724(2736, 720), 3);
    add_background_object(create_lamppostback_1724(2864, 720), 3);
    add_background_object(create_lamppostback_1724(3120, 720), 3);
    add_background_object(create_lamppostback_1724(3248, 720), 3);
    add_background_object(create_lamppostback_1724(2736, 1008), 3);
    add_background_object(create_lamppostback_1724(2864, 1008), 3);
    add_background_object(create_lamppostback_1724(3120, 1008), 3);
    add_background_object(create_lamppostback_1724(3248, 1008), 3);
    add_background_object(create_lamppostback_1724(3120, 432), 3);
    add_background_object(create_lamppostback_1724(3248, 432), 3);
    add_background_object(create_lamppostback_1724(2736, 432), 3);
    add_background_object(create_lamppostback_1724(2864, 432), 3);
    add_background_object(create_lamppostback_1724(2352, 432), 3);
    add_background_object(create_lamppostback_1724(2480, 432), 3);
    add_background_object(create_fnfloor12_1674(4224, 800), 3);
    add_background_object(create_fnfloor10_1707(4336, 800), 3);
    add_background_object(create_fnfloor14_1675(4336, 800), 3);
    add_background_object(create_fnfloor10_1707(4336, 896), 3);
    add_background_object(create_fnfloor10_1707(4336, 992), 3);
    add_background_object(create_fnfloor10_1707(4336, 1088), 3);
    add_background_object(create_fnfloor12_1674(4352, 1184), 3);
    add_background_object(create_fnfloor8_1664(4480, 1184), 3);
    add_background_object(create_fnfloor12_1674(4480, 1184), 3);
    add_background_object(create_fnfloor29_1721(4352, 1088), 3);
    add_background_object(create_fnfloor12_1674(4600, 800), 3);
    add_background_object(create_fnfloor14_1675(4336, 800), 3);
    add_background_object(create_fnfloor14_1675(4712, 800), 3);
    add_background_object(create_fnfloor8_1664(4504, 576), 3);
    add_background_object(create_fnfloor8_1664(4632, 576), 3);
    add_background_object(create_fnfloor8_1664(4504, 480), 3);
    add_background_object(create_fnfloor8_1664(4632, 480), 3);
    add_background_object(create_fnfloor8_1664(4224, 384), 3);
    add_background_object(create_fnfloor8_1664(4224, 480), 3);
    add_background_object(create_fnfloor8_1664(4224, 576), 3);
    add_background_object(create_fnfloor9_1703(4504, 576), 3);
    add_background_object(create_fnfloor9_1703(4600, 800), 3);
    add_background_object(create_fnfloor9_1703(4600, 896), 3);
    add_background_object(create_fnfloor9_1703(4504, 480), 3);
    add_background_object(create_fnfloor9_1703(4224, 576), 3);
    add_background_object(create_fnfloor9_1703(4224, 480), 3);
    add_background_object(create_fnfloor17_1676(4504, 656), 3);
    add_background_object(create_fnfloor17_1676(4600, 984), 3);
    add_background_object(create_fnfloor10_1707(4336, 480), 3);
    add_background_object(create_fnfloor10_1707(4336, 576), 3);
    add_background_object(create_fnredcolumnback_1661(4232, 672), 3);
    add_background_object(create_fnfloor13_1706(4600, 800), 3);
    add_background_object(create_fnfloor8_1664(6080, 288), 3);
    add_background_object(create_fnfloor10_1707(3952, 512), 3);
    add_background_object(create_fnfloor10_1707(3952, 416), 3);
    add_background_object(create_fnfloor10_1707(3952, 320), 3);
    add_background_object(create_fnfloor10_1707(3952, 224), 3);
    add_background_object(create_fnfloor10_1707(3952, 128), 3);
    add_background_object(create_fnfloor17_1676(4224, 656), 3);
    add_background_object(create_fnfloor12_1674(4224, 384), 3);
    add_background_object(create_fnfloor12_1674(6080, 288), 3);
    add_background_object(create_backwall2_1657(4096, 480), 3);
    add_background_object(create_fnfloor8_1664(4608, 1184), 3);
    add_background_object(create_fnfloor12_1674(4608, 1184), 3);
    add_background_object(create_fnfloor8_1664(4736, 1184), 3);
    add_background_object(create_fnfloor12_1674(4736, 1184), 3);
    add_background_object(create_fnfloor10_1707(6192, 288), 3);
    add_background_object(create_fnfloor14_1675(6192, 288), 3);
    add_background_object(create_fnfloor10_1707(4872, 480), 3);
    add_background_object(create_fnfloor10_1707(4744, 576), 3);
    add_background_object(create_fnfloor17_1676(4632, 656), 3);
    add_background_object(create_floor19_1712(6208, 288), 3);
    add_background_object(create_dragonslope1_1717(6384, 456), 3);
    add_background_object(create_floor22_1713(6432, 504), 3);
    add_background_object(create_floor19_1712(6560, 288), 3);
    add_background_object(create_floor23_1714(6560, 504), 3);
    add_background_object(create_floor22_1713(6784, 504), 3);
    add_background_object(create_floor19_1712(6912, 288), 3);
    add_background_object(create_floor23_1714(6912, 504), 3);
    add_background_object(create_floor22_1713(7232, 600), 3);
    add_background_object(create_fnrooftop3_1673(7256, 568), 3);
    add_background_object(create_dragonslope1_1717(6736, 456), 3);
    add_background_object(create_floor37_1828(7264, 254), 3);
    add_background_object(create_fnrooftop3_1673(7512, 288), 3);
    add_background_object(create_fnrooftop1_1701(7536, 568), 3);
    add_background_object(create_fnrooftop1_1701(7600, 568), 3);
    add_background_object(create_fnrooftop1_1701(7664, 568), 3);
    add_background_object(create_fnrooftop1_1701(7728, 568), 3);
    add_background_object(create_fnrooftop2_1702(7792, 288), 3);
    add_background_object(create_fnrooftop1_1701(7792, 568), 3);
    add_background_object(create_fnrooftop1_1701(7856, 568), 3);
    add_background_object(create_fnrooftop1_1701(7920, 568), 3);
    add_background_object(create_fnrooftop1_1701(7984, 568), 3);
    add_background_object(create_fnrooftop2_1702(8048, 568), 3);
    add_background_object(create_fnrooftop3_1673(7192, 848), 3);
    add_background_object(create_fnrooftop2_1702(8112, 848), 3);
    add_background_object(create_floor19_1712(4728, 800), 3);
    add_background_object(create_floor22_1713(4952, 1014), 3);
    add_background_object(create_dragonslope3_1866(4840, 1008), 3);
    add_background_object(create_dragonslope2_1810(4792, 1054), 3);
    add_background_object(create_dragonslope2_1810(4744, 1102), 3);
    add_background_object(create_fnfloor8_1664(4864, 1184), 3);
    add_background_object(create_fnsoil_1693(384, 1600), 3);
    add_background_object(create_fnsoil_1693(512, 1600), 3);
    add_background_object(create_fnsoil_1693(640, 1600), 3);
    add_background_object(create_fnsoil_1693(384, 1728), 3);
    add_background_object(create_fnsoil_1693(512, 1728), 3);
    add_background_object(create_fnsoil_1693(640, 1728), 3);
    add_background_object(create_fnsoil_1693(768, 1472), 3);
    add_background_object(create_fnsoil_1693(896, 1472), 3);
    add_background_object(create_fnsoil_1693(1024, 1472), 3);
    add_background_object(create_fnsoil_1693(768, 1600), 3);
    add_background_object(create_fnsoil_1693(896, 1600), 3);
    add_background_object(create_fnsoil_1693(1024, 1600), 3);
    add_background_object(create_fnsoil_1693(768, 1728), 3);
    add_background_object(create_fnsoil_1693(896, 1728), 3);
    add_background_object(create_fnsoil_1693(1024, 1728), 3);
    add_background_object(create_fnsoil_1693(1152, 1472), 3);
    add_background_object(create_fnsoil_1693(1280, 1472), 3);
    add_background_object(create_fnsoil_1693(1408, 1472), 3);
    add_background_object(create_fnsoil_1693(1152, 1600), 3);
    add_background_object(create_fnsoil_1693(1280, 1600), 3);
    add_background_object(create_fnsoil_1693(1408, 1600), 3);
    add_background_object(create_fnsoil_1693(1152, 1728), 3);
    add_background_object(create_fnsoil_1693(1280, 1728), 3);
    add_background_object(create_fnsoil_1693(1408, 1728), 3);
    add_background_object(create_fnsoil_1693(1536, 1472), 3);
    add_background_object(create_fnsoil_1693(1536, 1600), 3);
    add_background_object(create_fnsoil_1693(1536, 1728), 3);
    add_background_object(create_fnsoil_1693(1664, 1472), 3);
    add_background_object(create_fnsoil_1693(1792, 1536), 3);
    add_background_object(create_fnsoil_1693(1920, 1536), 3);
    add_background_object(create_fnsoil_1693(1664, 1600), 3);
    add_background_object(create_fnsoil_1693(1792, 1664), 3);
    add_background_object(create_fnsoil_1693(1920, 1664), 3);
    add_background_object(create_fnsoil_1693(1664, 1728), 3);
    add_background_object(create_fnsoil_1693(1792, 1792), 3);
    add_background_object(create_fnsoil_1693(1920, 1792), 3);
    add_background_object(create_fnfloor10_1707(1648, 1376), 3);
    add_background_object(create_fnfloor10_1707(1776, 1280), 3);
    add_background_object(create_fnsoil_1693(2048, 1280), 3);
    add_background_object(create_fnsoil_1693(2176, 1280), 3);
    add_background_object(create_fnsoil_1693(2048, 1408), 3);
    add_background_object(create_fnsoil_1693(2176, 1408), 3);
    add_background_object(create_fnsoil_1693(2048, 1536), 3);
    add_background_object(create_fnsoil_1693(2176, 1536), 3);
    add_background_object(create_fnsoil_1693(2048, 1664), 3);
    add_background_object(create_fnsoil_1693(2176, 1664), 3);
    add_background_object(create_fnsoil_1693(2048, 1792), 3);
    add_background_object(create_fnsoil_1693(2176, 1792), 3);
    add_background_object(create_fnsoil_1693(2304, 1280), 3);
    add_background_object(create_fnsoil_1693(2432, 1280), 3);
    add_background_object(create_fnsoil_1693(2304, 1408), 3);
    add_background_object(create_fnsoil_1693(2432, 1408), 3);
    add_background_object(create_fnsoil_1693(2304, 1536), 3);
    add_background_object(create_fnsoil_1693(2432, 1536), 3);
    add_background_object(create_fnsoil_1693(2304, 1664), 3);
    add_background_object(create_fnsoil_1693(2432, 1664), 3);
    add_background_object(create_fnsoil_1693(2304, 1792), 3);
    add_background_object(create_fnsoil_1693(2432, 1792), 3);
    add_background_object(create_fnsoil_1693(2560, 1280), 3);
    add_background_object(create_fnsoil_1693(2688, 1280), 3);
    add_background_object(create_fnsoil_1693(2560, 1408), 3);
    add_background_object(create_fnsoil_1693(2688, 1408), 3);
    add_background_object(create_fnsoil_1693(2560, 1536), 3);
    add_background_object(create_fnsoil_1693(2688, 1536), 3);
    add_background_object(create_fnsoil_1693(2560, 1664), 3);
    add_background_object(create_fnsoil_1693(2688, 1664), 3);
    add_background_object(create_fnsoil_1693(2560, 1792), 3);
    add_background_object(create_fnsoil_1693(2688, 1792), 3);
    add_background_object(create_fnsoil_1693(2816, 1280), 3);
    add_background_object(create_fnsoil_1693(2944, 1280), 3);
    add_background_object(create_fnsoil_1693(2816, 1408), 3);
    add_background_object(create_fnsoil_1693(2944, 1408), 3);
    add_background_object(create_fnsoil_1693(2816, 1536), 3);
    add_background_object(create_fnsoil_1693(2944, 1536), 3);
    add_background_object(create_fnsoil_1693(2816, 1664), 3);
    add_background_object(create_fnsoil_1693(2944, 1664), 3);
    add_background_object(create_fnsoil_1693(2816, 1792), 3);
    add_background_object(create_fnsoil_1693(2944, 1792), 3);
    add_background_object(create_fnsoil_1693(3072, 1280), 3);
    add_background_object(create_fnsoil_1693(3200, 1280), 3);
    add_background_object(create_fnsoil_1693(3072, 1408), 3);
    add_background_object(create_fnsoil_1693(3200, 1408), 3);
    add_background_object(create_fnsoil_1693(3072, 1536), 3);
    add_background_object(create_fnsoil_1693(3200, 1536), 3);
    add_background_object(create_fnsoil_1693(3072, 1664), 3);
    add_background_object(create_fnsoil_1693(3200, 1664), 3);
    add_background_object(create_fnsoil_1693(3072, 1792), 3);
    add_background_object(create_fnsoil_1693(3200, 1792), 3);
    add_background_object(create_fnsoil_1693(3328, 1280), 3);
    add_background_object(create_fnsoil_1693(3456, 1280), 3);
    add_background_object(create_fnsoil_1693(3328, 1408), 3);
    add_background_object(create_fnsoil_1693(3456, 1408), 3);
    add_background_object(create_fnsoil_1693(3328, 1536), 3);
    add_background_object(create_fnsoil_1693(3456, 1536), 3);
    add_background_object(create_fnsoil_1693(3328, 1664), 3);
    add_background_object(create_fnsoil_1693(3456, 1664), 3);
    add_background_object(create_fnsoil_1693(3328, 1792), 3);
    add_background_object(create_fnsoil_1693(3456, 1792), 3);
    add_background_object(create_fnsoil_1693(3584, 1280), 3);
    add_background_object(create_fnsoil_1693(3712, 1280), 3);
    add_background_object(create_fnsoil_1693(3584, 1408), 3);
    add_background_object(create_fnsoil_1693(3712, 1408), 3);
    add_background_object(create_fnsoil_1693(3584, 1536), 3);
    add_background_object(create_fnsoil_1693(3712, 1536), 3);
    add_background_object(create_fnsoil_1693(3584, 1664), 3);
    add_background_object(create_fnsoil_1693(3712, 1664), 3);
    add_background_object(create_fnsoil_1693(3584, 1792), 3);
    add_background_object(create_fnsoil_1693(3712, 1792), 3);
    add_background_object(create_fnsoil_1693(3840, 1280), 3);
    add_background_object(create_fnsoil_1693(3968, 1280), 3);
    add_background_object(create_fnsoil_1693(3840, 1408), 3);
    add_background_object(create_fnsoil_1693(3968, 1408), 3);
    add_background_object(create_fnsoil_1693(3840, 1536), 3);
    add_background_object(create_fnsoil_1693(3968, 1536), 3);
    add_background_object(create_fnsoil_1693(3840, 1664), 3);
    add_background_object(create_fnsoil_1693(3968, 1664), 3);
    add_background_object(create_fnsoil_1693(3840, 1792), 3);
    add_background_object(create_fnsoil_1693(3968, 1792), 3);
    add_background_object(create_fnsoil_1693(4096, 1280), 3);
    add_background_object(create_fnsoil_1693(4224, 1280), 3);
    add_background_object(create_fnsoil_1693(4096, 1408), 3);
    add_background_object(create_fnsoil_1693(4224, 1408), 3);
    add_background_object(create_fnsoil_1693(4096, 1536), 3);
    add_background_object(create_fnsoil_1693(4224, 1536), 3);
    add_background_object(create_fnsoil_1693(4096, 1664), 3);
    add_background_object(create_fnsoil_1693(4224, 1664), 3);
    add_background_object(create_fnsoil_1693(4096, 1792), 3);
    add_background_object(create_fnsoil_1693(4224, 1792), 3);
    add_background_object(create_fnsoil_1693(4352, 1280), 3);
    add_background_object(create_fnsoil_1693(4480, 1280), 3);
    add_background_object(create_fnsoil_1693(4352, 1408), 3);
    add_background_object(create_fnsoil_1693(4480, 1408), 3);
    add_background_object(create_fnsoil_1693(4352, 1536), 3);
    add_background_object(create_fnsoil_1693(4480, 1536), 3);
    add_background_object(create_fnsoil_1693(4352, 1664), 3);
    add_background_object(create_fnsoil_1693(4480, 1664), 3);
    add_background_object(create_fnsoil_1693(4352, 1792), 3);
    add_background_object(create_fnsoil_1693(4480, 1792), 3);
    add_background_object(create_fnsoil_1693(4608, 1280), 3);
    add_background_object(create_fnsoil_1693(4736, 1280), 3);
    add_background_object(create_fnsoil_1693(4608, 1408), 3);
    add_background_object(create_fnsoil_1693(4736, 1408), 3);
    add_background_object(create_fnsoil_1693(4608, 1536), 3);
    add_background_object(create_fnsoil_1693(4736, 1536), 3);
    add_background_object(create_fnsoil_1693(4608, 1664), 3);
    add_background_object(create_fnsoil_1693(4736, 1664), 3);
    add_background_object(create_fnsoil_1693(4608, 1792), 3);
    add_background_object(create_fnsoil_1693(4736, 1792), 3);
    add_background_object(create_fnsoil_1693(4864, 1280), 3);
    add_background_object(create_fnsoil_1693(4864, 1408), 3);
    add_background_object(create_fnsoil_1693(4864, 1536), 3);
    add_background_object(create_fnsoil_1693(4864, 1664), 3);
    add_background_object(create_fnsoil_1693(4864, 1792), 3);
    add_background_object(create_fnfloor8_1664(4992, 1088), 3);
    add_background_object(create_fnfloor12_1674(4992, 1088), 3);
    add_background_object(create_fnfloor8_1664(5120, 1088), 3);
    add_background_object(create_fnfloor12_1674(5120, 1088), 3);
    add_background_object(create_fnfloor8_1664(4992, 1184), 3);
    add_background_object(create_fnfloor35_1725(4864, 1088), 3);
    add_background_object(create_fnfloor36_1726(4864, 1088), 3);
    add_background_object(create_fnfloor8_1664(5248, 1184), 3);
    add_background_object(create_fnfloor12_1674(5248, 1184), 3);
    add_background_object(create_fnsoil_1693(4992, 1280), 3);
    add_background_object(create_fnsoil_1693(4992, 1408), 3);
    add_background_object(create_fnsoil_1693(4992, 1536), 3);
    add_background_object(create_fnsoil_1693(4992, 1664), 3);
    add_background_object(create_fnsoil_1693(4992, 1792), 3);
    add_background_object(create_fnsoil_1693(5120, 1280), 3);
    add_background_object(create_fnsoil_1693(5120, 1408), 3);
    add_background_object(create_fnsoil_1693(5120, 1536), 3);
    add_background_object(create_fnsoil_1693(5120, 1664), 3);
    add_background_object(create_fnsoil_1693(5120, 1792), 3);
    add_background_object(create_fnsoil_1693(5248, 1280), 3);
    add_background_object(create_fnsoil_1693(5248, 1408), 3);
    add_background_object(create_fnsoil_1693(5248, 1536), 3);
    add_background_object(create_fnsoil_1693(5248, 1664), 3);
    add_background_object(create_fnsoil_1693(5248, 1792), 3);
    add_background_object(create_fnfloor8_1664(5248, 784), 3);
    add_background_object(create_fnfloor12_1674(5248, 784), 3);
    add_background_object(create_floor34_1672(5120, 840), 3);
    add_background_object(create_floor34_1672(5152, 840), 3);
    add_background_object(create_floor34_1672(5184, 840), 3);
    add_background_object(create_floor34_1672(5216, 840), 3);
    add_background_object(create_fnfloor9_1703(5248, 784), 3);
    add_background_object(create_fnfloor13_1706(5248, 784), 3);
    add_background_object(create_fnfloor17_1676(5248, 872), 3);
    add_background_object(create_fnfloor12_1674(4760, 480), 3);
    add_background_object(create_fnfloor10_1707(4872, 480), 3);
    add_background_object(create_fnfloor14_1675(4872, 480), 3);
    add_background_object(create_fnfloor8_1664(5504, 480), 3);
    add_background_object(create_fnfloor12_1674(5504, 480), 3);
    add_background_object(create_fnfloor9_1703(5504, 480), 3);
    add_background_object(create_fnfloor13_1706(5504, 480), 3);
    add_background_object(create_fnfloor12_1674(5632, 528), 3);
    add_background_object(create_fnfloor8_1664(5376, 784), 3);
    add_background_object(create_fnfloor12_1674(5376, 784), 3);
    add_background_object(create_fnfloor17_1676(5376, 872), 3);
    add_background_object(create_fnfloor8_1664(5120, 1184), 3);
    add_background_object(create_fnfloor10_1707(5232, 1088), 3);
    add_background_object(create_fnfloor14_1675(5232, 1088), 3);
    add_background_object(create_floor34_1672(5088, 1048), 3);
    add_background_object(create_floor34_1672(5120, 1048), 3);
    add_background_object(create_fnfloor8_1664(5376, 1184), 3);
    add_background_object(create_fnfloor12_1674(5376, 1184), 3);
    add_background_object(create_fnsoil_1693(5376, 1280), 3);
    add_background_object(create_fnsoil_1693(5504, 1280), 3);
    add_background_object(create_fnsoil_1693(5632, 1280), 3);
    add_background_object(create_fnsoil_1693(5760, 1280), 3);
    add_background_object(create_fnsoil_1693(5888, 1280), 3);
    add_background_object(create_fnsoil_1693(6016, 1280), 3);
    add_background_object(create_fnsoil_1693(5504, 1408), 3);
    add_background_object(create_fnsoil_1693(5632, 1408), 3);
    add_background_object(create_fnsoil_1693(5760, 1408), 3);
    add_background_object(create_fnsoil_1693(5888, 1408), 3);
    add_background_object(create_fnsoil_1693(6016, 1408), 3);
    add_background_object(create_fnsoil_1693(5504, 1536), 3);
    add_background_object(create_fnsoil_1693(5632, 1536), 3);
    add_background_object(create_fnsoil_1693(5760, 1536), 3);
    add_background_object(create_fnsoil_1693(5888, 1536), 3);
    add_background_object(create_fnsoil_1693(6016, 1536), 3);
    add_background_object(create_fnsoil_1693(5504, 1664), 3);
    add_background_object(create_fnsoil_1693(5632, 1664), 3);
    add_background_object(create_fnsoil_1693(5760, 1664), 3);
    add_background_object(create_fnsoil_1693(5888, 1664), 3);
    add_background_object(create_fnsoil_1693(6016, 1664), 3);
    add_background_object(create_fnsoil_1693(5504, 1792), 3);
    add_background_object(create_fnsoil_1693(5632, 1792), 3);
    add_background_object(create_fnsoil_1693(5760, 1792), 3);
    add_background_object(create_fnsoil_1693(5888, 1792), 3);
    add_background_object(create_fnsoil_1693(6016, 1792), 3);
    add_background_object(create_fnsoil_1693(5376, 1408), 3);
    add_background_object(create_fnsoil_1693(5376, 1536), 3);
    add_background_object(create_fnsoil_1693(5376, 1664), 3);
    add_background_object(create_fnsoil_1693(5376, 1792), 3);
    add_background_object(create_fnfloor8_1664(5504, 576), 3);
    add_background_object(create_fnfloor9_1703(5504, 576), 3);
    add_background_object(create_fnfloor10_1707(5616, 576), 3);
    add_background_object(create_fnfloor17_1676(5504, 664), 3);
    add_background_object(create_fnfloor17_1676(5632, 568), 3);
    add_background_object(create_fnfloor8_1664(5504, 784), 3);
    add_background_object(create_fnfloor12_1674(5504, 784), 3);
    add_background_object(create_fnfloor17_1676(5504, 872), 3);
    add_background_object(create_fnfloor10_1707(5488, 1184), 3);
    add_background_object(create_fnfloor14_1675(5488, 1184), 3);
    add_background_object(create_fnfloor12_1674(5504, 1280), 3);
    add_background_object(create_fnfloor12_1674(5632, 1280), 3);
    add_background_object(create_fnfloor12_1674(5376, 1280), 3);
    add_background_object(create_fnfloor12_1674(5248, 1280), 3);
    add_background_object(create_fnfloor12_1674(5120, 1280), 3);
    add_background_object(create_fnfloor8_1664(4992, 1280), 3);
    add_background_object(create_fnfloor10_1707(5104, 1280), 3);
    add_background_object(create_fnfloor9_1703(4992, 1280), 3);
    add_background_object(create_fnfloor12_1674(5760, 1280), 3);
    add_background_object(create_fnbackhedge_1681(5504, 1216), 3);
    add_background_object(create_birchtree_1861(5632, 1152), 3);
    add_background_object(create_fnfloor12_1674(5888, 1280), 3);
    add_background_object(create_fnfloor12_1674(6016, 1280), 3);
    add_background_object(create_birchtree_1861(5760, 1152), 3);
    add_background_object(create_birchtree_1861(6064, 1128), 3);
    add_background_object(create_birchtree_1861(4448, 1056), 3);
    add_background_object(create_birchtree_1861(6384, 1128), 3);
    add_background_object(create_fnfloor10_1707(6128, 1280), 3);
    add_background_object(create_fnfloor14_1675(6128, 1280), 3);
    add_background_object(create_fnfloor12_1674(6144, 1352), 3);
    add_background_object(create_fnsoil_1693(6144, 1376), 3);
    add_background_object(create_fnsoil_1693(6144, 1504), 3);
    add_background_object(create_fnsoil_1693(6144, 1632), 3);
    add_background_object(create_fnsoil_1693(6144, 1760), 3);
    add_background_object(create_fnfloor12_1674(6272, 1352), 3);
    add_background_object(create_fnsoil_1693(6272, 1376), 3);
    add_background_object(create_fnsoil_1693(6272, 1504), 3);
    add_background_object(create_fnsoil_1693(6272, 1632), 3);
    add_background_object(create_fnsoil_1693(6272, 1760), 3);
    add_background_object(create_fnsoil_1693(6400, 1280), 3);
    add_background_object(create_fnsoil_1693(6400, 1376), 3);
    add_background_object(create_fnsoil_1693(6400, 1504), 3);
    add_background_object(create_fnsoil_1693(6400, 1632), 3);
    add_background_object(create_fnsoil_1693(6400, 1760), 3);
    add_background_object(create_fnsoil_1693(6528, 1280), 3);
    add_background_object(create_fnsoil_1693(6528, 1376), 3);
    add_background_object(create_fnsoil_1693(6528, 1504), 3);
    add_background_object(create_fnsoil_1693(6528, 1632), 3);
    add_background_object(create_fnsoil_1693(6528, 1760), 3);
    add_background_object(create_fnfloor9_1703(6400, 1280), 3);
    add_background_object(create_fnfloor12_1674(6400, 1280), 3);
    add_background_object(create_fnfloor13_1706(6400, 1280), 3);
    add_background_object(create_fnfloor12_1674(6528, 1280), 3);
    add_background_object(create_fnbackhedge_1681(6144, 1288), 3);
    add_background_object(create_fnbackhedge_1681(6272, 1288), 3);
    add_background_object(create_edgeoverlay_1820(6216, 1328), 3);
    add_background_object(create_edgeoverlay_1820(6288, 1328), 3);
    add_background_object(create_fnfloor35_1725(6656, 1184), 3);
    add_background_object(create_fnfloor36_1726(6656, 1184), 3);
    add_background_object(create_fnsoil_1693(6656, 1504), 3);
    add_background_object(create_fnsoil_1693(6656, 1632), 3);
    add_background_object(create_fnsoil_1693(6656, 1760), 3);
    add_background_object(create_fnsoil_1693(6656, 1376), 3);
    add_background_object(create_fnfloor8_1664(6784, 1280), 3);
    add_background_object(create_fnfloor8_1664(6784, 1184), 3);
    add_background_object(create_fnfloor12_1674(6784, 1184), 3);
    add_background_object(create_fnsoil_1693(6784, 1504), 3);
    add_background_object(create_fnsoil_1693(6784, 1632), 3);
    add_background_object(create_fnsoil_1693(6784, 1760), 3);
    add_background_object(create_fnsoil_1693(6784, 1376), 3);
    add_background_object(create_fnfloor8_1664(6912, 1280), 3);
    add_background_object(create_fnfloor8_1664(6912, 1184), 3);
    add_background_object(create_fnfloor12_1674(6912, 1184), 3);
    add_background_object(create_fnsoil_1693(6912, 1504), 3);
    add_background_object(create_fnsoil_1693(6912, 1632), 3);
    add_background_object(create_fnsoil_1693(6912, 1760), 3);
    add_background_object(create_fnsoil_1693(6912, 1376), 3);
    add_background_object(create_birchtree_1861(6544, 1152), 3);
    add_background_object(create_lamppostback_1724(6496, 1200), 3);
    add_background_object(create_birchtree_1861(6784, 1056), 3);
    add_background_object(create_fnfloor20_1682(7040, 1136), 3);
    add_background_object(create_fnfloor8_1664(7040, 1280), 3);
    add_background_object(create_fnfloor8_1664(7040, 1184), 3);
    add_background_object(create_fnfloor8_1664(7168, 1184), 3);
    add_background_object(create_fnfloor8_1664(7168, 1088), 3);
    add_background_object(create_fnfloor12_1674(7040, 1136), 3);
    add_background_object(create_fnfloor12_1674(7168, 1088), 3);
    add_background_object(create_fnfloor13_1706(7040, 1136), 3);
    add_background_object(create_fnfloor13_1706(7168, 1088), 3);
    add_background_object(create_fnsoil_1693(7040, 1504), 3);
    add_background_object(create_fnsoil_1693(7040, 1632), 3);
    add_background_object(create_fnsoil_1693(7040, 1760), 3);
    add_background_object(create_fnsoil_1693(7040, 1376), 3);
    add_background_object(create_fnsoil_1693(7168, 1504), 3);
    add_background_object(create_fnsoil_1693(7168, 1632), 3);
    add_background_object(create_fnsoil_1693(7168, 1760), 3);
    add_background_object(create_fnsoil_1693(7168, 1376), 3);
    add_background_object(create_fnfloor10_1707(7152, 1280), 3);
    add_background_object(create_fnsoil_1693(7296, 1248), 3);
    add_background_object(create_fnfloor8_1664(7296, 1184), 3);
    add_background_object(create_fnfloor8_1664(7296, 1088), 3);
    add_background_object(create_fnfloor12_1674(7296, 1088), 3);
    add_background_object(create_fnsoil_1693(7296, 1504), 3);
    add_background_object(create_fnsoil_1693(7296, 1632), 3);
    add_background_object(create_fnsoil_1693(7296, 1760), 3);
    add_background_object(create_fnsoil_1693(7296, 1376), 3);
    add_background_object(create_fnsoil_1693(7424, 1248), 3);
    add_background_object(create_fnfloor8_1664(7424, 1184), 3);
    add_background_object(create_fnfloor8_1664(7424, 1088), 3);
    add_background_object(create_fnfloor12_1674(7424, 1088), 3);
    add_background_object(create_fnsoil_1693(7424, 1504), 3);
    add_background_object(create_fnsoil_1693(7424, 1632), 3);
    add_background_object(create_fnsoil_1693(7424, 1760), 3);
    add_background_object(create_fnsoil_1693(7424, 1376), 3);
    add_background_object(create_fnsoil_1693(7552, 1248), 3);
    add_background_object(create_fnfloor8_1664(7552, 1184), 3);
    add_background_object(create_fnfloor8_1664(7552, 1088), 3);
    add_background_object(create_fnfloor12_1674(7552, 1088), 3);
    add_background_object(create_fnsoil_1693(7552, 1504), 3);
    add_background_object(create_fnsoil_1693(7552, 1632), 3);
    add_background_object(create_fnsoil_1693(7552, 1760), 3);
    add_background_object(create_fnsoil_1693(7552, 1376), 3);
    add_background_object(create_fnsoil_1693(7680, 1248), 3);
    add_background_object(create_fnfloor8_1664(7680, 1184), 3);
    add_background_object(create_fnfloor8_1664(7680, 1088), 3);
    add_background_object(create_fnfloor12_1674(7680, 1088), 3);
    add_background_object(create_fnsoil_1693(7680, 1504), 3);
    add_background_object(create_fnsoil_1693(7680, 1632), 3);
    add_background_object(create_fnsoil_1693(7680, 1760), 3);
    add_background_object(create_fnsoil_1693(7680, 1376), 3);
    add_background_object(create_fnsoil_1693(7808, 1248), 3);
    add_background_object(create_fnfloor8_1664(7808, 1184), 3);
    add_background_object(create_fnfloor8_1664(7808, 1088), 3);
    add_background_object(create_fnfloor12_1674(7808, 1088), 3);
    add_background_object(create_fnsoil_1693(7808, 1504), 3);
    add_background_object(create_fnsoil_1693(7808, 1632), 3);
    add_background_object(create_fnsoil_1693(7808, 1760), 3);
    add_background_object(create_fnsoil_1693(7808, 1376), 3);
    add_background_object(create_fnsoil_1693(7936, 1248), 3);
    add_background_object(create_fnfloor8_1664(7936, 1184), 3);
    add_background_object(create_fnfloor8_1664(7936, 1088), 3);
    add_background_object(create_fnfloor12_1674(7936, 1088), 3);
    add_background_object(create_fnsoil_1693(7936, 1504), 3);
    add_background_object(create_fnsoil_1693(7936, 1632), 3);
    add_background_object(create_fnsoil_1693(7936, 1760), 3);
    add_background_object(create_fnsoil_1693(7936, 1376), 3);
    add_background_object(create_fnsoil_1693(8064, 1248), 3);
    add_background_object(create_fnfloor8_1664(8064, 1184), 3);
    add_background_object(create_fnfloor8_1664(8064, 1088), 3);
    add_background_object(create_fnfloor12_1674(8064, 1088), 3);
    add_background_object(create_fnsoil_1693(8064, 1504), 3);
    add_background_object(create_fnsoil_1693(8064, 1632), 3);
    add_background_object(create_fnsoil_1693(8064, 1760), 3);
    add_background_object(create_fnsoil_1693(8064, 1376), 3);
    add_background_object(create_fnsoil_1693(8192, 1248), 3);
    add_background_object(create_fnfloor8_1664(8192, 1184), 3);
    add_background_object(create_fnfloor8_1664(8192, 1088), 3);
    add_background_object(create_fnfloor12_1674(8192, 1088), 3);
    add_background_object(create_fnsoil_1693(8192, 1504), 3);
    add_background_object(create_fnsoil_1693(8192, 1632), 3);
    add_background_object(create_fnsoil_1693(8192, 1760), 3);
    add_background_object(create_fnsoil_1693(8192, 1376), 3);
    add_background_object(create_fnsoil_1693(8320, 1248), 3);
    add_background_object(create_fnfloor8_1664(8320, 1184), 3);
    add_background_object(create_fnfloor8_1664(8320, 1088), 3);
    add_background_object(create_fnfloor12_1674(8320, 1088), 3);
    add_background_object(create_fnsoil_1693(8320, 1504), 3);
    add_background_object(create_fnsoil_1693(8320, 1632), 3);
    add_background_object(create_fnsoil_1693(8320, 1760), 3);
    add_background_object(create_fnsoil_1693(8320, 1376), 3);
    add_background_object(create_backwall2_1657(6912, 1088), 3);
    add_background_object(create_backwall2_1657(7040, 992), 3);
    add_background_object(create_fnbackwall4_1662(7168, 992), 3);
    add_background_object(create_backwall2_1657(7296, 992), 3);
    add_background_object(create_fnbackwall4_1662(7424, 992), 3);
    add_background_object(create_backwall2_1657(7552, 992), 3);
    add_background_object(create_fnbackwall4_1662(7680, 992), 3);
    add_background_object(create_fnfloor8_1664(8576, 1184), 3);
    add_background_object(create_fnfloor8_1664(8576, 1088), 3);
    add_background_object(create_fnfloor8_1664(8576, 992), 3);
    add_background_object(create_fnfloor8_1664(8576, 896), 3);
    add_background_object(create_fnfloor8_1664(8448, 1184), 3);
    add_background_object(create_fnfloor8_1664(8448, 1088), 3);
    add_background_object(create_fnfloor12_1674(8448, 1088), 3);
    add_background_object(create_fnfloor8_1664(8704, 1184), 3);
    add_background_object(create_fnfloor8_1664(8704, 1088), 3);
    add_background_object(create_fnfloor8_1664(8704, 992), 3);
    add_background_object(create_fnfloor8_1664(8704, 896), 3);
    add_background_object(create_fnfloor8_1664(8832, 1184), 3);
    add_background_object(create_fnfloor8_1664(8832, 1088), 3);
    add_background_object(create_fnfloor8_1664(8960, 1184), 3);
    add_background_object(create_fnfloor8_1664(8960, 1088), 3);
    add_background_object(create_fnfloor8_1664(8960, 992), 3);
    add_background_object(create_fnfloor8_1664(8960, 896), 3);
    add_background_object(create_fnfloor8_1664(9088, 1184), 3);
    add_background_object(create_fnfloor8_1664(9088, 1088), 3);
    add_background_object(create_fnfloor8_1664(9088, 992), 3);
    add_background_object(create_fnfloor8_1664(9088, 896), 3);
    add_background_object(create_fnfloor8_1664(8960, 800), 3);
    add_background_object(create_fnfloor8_1664(8960, 704), 3);
    add_background_object(create_fnfloor8_1664(9088, 800), 3);
    add_background_object(create_fnfloor8_1664(9088, 704), 3);
    add_background_object(create_fnfloor8_1664(5632, 784), 3);
    add_background_object(create_fnfloor12_1674(5632, 784), 3);
    add_background_object(create_fnfloor17_1676(5632, 872), 3);
    add_background_object(create_fnfloor15_1708(5888, 480), 3);
    add_background_object(create_fnfloor16_1709(5888, 480), 3);
    add_background_object(create_fnfloor8_1664(5760, 480), 3);
    add_background_object(create_fnfloor12_1674(5760, 480), 3);
    add_background_object(create_fnfloor17_1676(5760, 568), 3);
    add_background_object(create_dragonslope3_1866(6280, 456), 3);
    add_background_object(create_dragonslope2_1810(6232, 502), 3);
    add_background_object(create_floor37_1828(6160, 542), 3);
    add_background_object(create_fnfloor8_1664(6016, 576), 3);
    add_background_object(create_fnfloor12_1674(6016, 576), 3);
    add_background_object(create_fnfloor9_1703(5888, 576), 3);
    add_background_object(create_fnfloor17_1676(5888, 664), 3);
    add_background_object(create_fnfloor10_1707(6128, 576), 3);
    add_background_object(create_fnfloor17_1676(6016, 664), 3);
    add_background_object(create_fnfloor14_1675(6128, 576), 3);
    add_background_object(create_fnfloor14_1675(5616, 480), 3);
    add_background_object(create_fnfloor13_1706(5760, 480), 3);
    add_background_object(create_fnfloor9_1703(6080, 288), 3);
    add_background_object(create_fnfloor13_1706(6080, 288), 3);
    add_background_object(create_fnfloor17_1676(6080, 376), 3);
    add_background_object(create_fnladder_1677(6040, 288), 3);
    add_background_object(create_fnladder_1677(6040, 320), 3);
    add_background_object(create_fnladder_1677(6040, 352), 3);
    add_background_object(create_fnladder_1677(6040, 384), 3);
    add_background_object(create_fnladder_1677(6040, 416), 3);
    add_background_object(create_fnladder_1677(6040, 448), 3);
    add_background_object(create_fnfloor9_1703(8576, 992), 3);
    add_background_object(create_fnfloor10_1707(8816, 992), 3);
    add_background_object(create_fnfloor12_1674(8832, 1088), 3);
    add_background_object(create_fnfloor9_1703(8960, 992), 3);
    add_background_object(create_fnfloor9_1703(8960, 896), 3);
    add_background_object(create_fnfloor9_1703(8960, 800), 3);
    add_background_object(create_fnfloor9_1703(8960, 704), 3);
    add_background_object(create_gimmickrollingarchback_1704(9056, 576), 3);
    add_background_object(create_fnfloor8_1664(8960, 608), 3);
    add_background_object(create_fnfloor8_1664(9088, 608), 3);
    add_background_object(create_fnfloor10_1707(9200, 704), 3);
    add_background_object(create_fnfloor8_1664(9216, 800), 3);
    add_background_object(create_fnfloor8_1664(9216, 896), 3);
    add_background_object(create_fnfloor8_1664(9344, 800), 3);
    add_background_object(create_fnfloor8_1664(9344, 896), 3);
    add_background_object(create_fnfloor12_1674(9216, 800), 3);
    add_background_object(create_fnfloor29_1721(9216, 704), 3);
    add_background_object(create_fnfloor8_1664(9472, 896), 3);
    add_background_object(create_fnfloor8_1664(9728, 320), 3);
    add_background_object(create_fnfloor8_1664(9600, 512), 3);
    add_background_object(create_fnfloor20_1682(9856, 176), 3);
    add_background_object(create_fnfloor12_1674(9856, 176), 3);
    add_background_object(create_fnfloor8_1664(9856, 320), 3);
    add_background_object(create_fnfloor8_1664(10752, 512), 3);
    add_background_object(create_fnfloor8_1664(9856, 224), 3);
    add_background_object(create_fnfloor8_1664(9984, 224), 3);
    add_background_object(create_fnfloor8_1664(9984, 320), 3);
    add_background_object(create_fnfloor8_1664(10880, 512), 3);
    add_background_object(create_fnfloor8_1664(9600, 896), 3);
    add_background_object(create_fnfloor8_1664(10624, 896), 3);
    add_background_object(create_fnfloor8_1664(10624, 800), 3);
    add_background_object(create_fnfloor8_1664(9216, 992), 3);
    add_background_object(create_fnfloor8_1664(9344, 992), 3);
    add_background_object(create_fnfloor8_1664(9472, 992), 3);
    add_background_object(create_fnfloor8_1664(9600, 992), 3);
    add_background_object(create_fnfloor8_1664(10624, 992), 3);
    add_background_object(create_fnfloor8_1664(9984, 416), 3);
    add_background_object(create_fnfloor20_1682(9984, 176), 3);
    add_background_object(create_fnfloor12_1674(9984, 176), 3);
    add_background_object(create_fnstatue_1729(5928, 1168), 3);
    add_background_object(create_fnsoil_1693(8448, 1504), 3);
    add_background_object(create_fnsoil_1693(8448, 1632), 3);
    add_background_object(create_fnsoil_1693(8448, 1760), 3);
    add_background_object(create_fnsoil_1693(8448, 1376), 3);
    add_background_object(create_fnsoil_1693(8576, 1504), 3);
    add_background_object(create_fnsoil_1693(8576, 1632), 3);
    add_background_object(create_fnsoil_1693(8576, 1760), 3);
    add_background_object(create_fnsoil_1693(8576, 1376), 3);
    add_background_object(create_fnsoil_1693(8704, 1504), 3);
    add_background_object(create_fnsoil_1693(8704, 1632), 3);
    add_background_object(create_fnsoil_1693(8704, 1760), 3);
    add_background_object(create_fnsoil_1693(8704, 1376), 3);
    add_background_object(create_fnsoil_1693(8832, 1504), 3);
    add_background_object(create_fnsoil_1693(8832, 1632), 3);
    add_background_object(create_fnsoil_1693(8832, 1760), 3);
    add_background_object(create_fnsoil_1693(8832, 1376), 3);
    add_background_object(create_fnsoil_1693(8960, 1504), 3);
    add_background_object(create_fnsoil_1693(8960, 1632), 3);
    add_background_object(create_fnsoil_1693(8960, 1760), 3);
    add_background_object(create_fnsoil_1693(8960, 1376), 3);
    add_background_object(create_fnsoil_1693(9088, 1504), 3);
    add_background_object(create_fnsoil_1693(9088, 1632), 3);
    add_background_object(create_fnsoil_1693(9088, 1760), 3);
    add_background_object(create_fnsoil_1693(9088, 1376), 3);
    add_background_object(create_fnfloor35_1725(9600, 272), 3);
    add_background_object(create_fnfloor36_1726(9600, 272), 3);
    add_background_object(create_fnfloor35_1725(9728, 176), 3);
    add_background_object(create_fnfloor36_1726(9728, 176), 3);
    add_background_object(create_fnwall18_1710(824, 32), 3);
    add_background_object(create_fnwall19_1711(840, -112), 3);
    add_background_object(create_fnwall18_1710(1904, 104), 3);
    add_background_object(create_fnwall19_1711(1920, -40), 3);
    add_background_object(create_lamppostback_1724(928, 240), 3);
    add_background_object(create_fnfloor8_1664(5760, 784), 3);
    add_background_object(create_fnfloor12_1674(5760, 784), 3);
    add_background_object(create_fnfloor17_1676(5760, 872), 3);
    add_background_object(create_fnfloor8_1664(5888, 784), 3);
    add_background_object(create_fnfloor12_1674(5888, 784), 3);
    add_background_object(create_fnfloor17_1676(5888, 872), 3);
    add_background_object(create_fnfloor12_1674(9536, 752), 3);
    add_background_object(create_fnfloor8_1664(8832, 272), 3);
    add_background_object(create_fnfloor9_1703(8832, 176), 3);
    add_background_object(create_fnfloor8_1664(9280, 128), 3);
    add_background_object(create_fnfloor8_1664(8832, 80), 3);
    add_background_object(create_fnfloor10_1707(9392, 128), 3);
    add_background_object(create_fnfloor9_1703(8832, 80), 3);
    add_background_object(create_fnfloor8_1664(9280, 32), 3);
    add_background_object(create_fnfloor8_1664(8832, -16), 3);
    add_background_object(create_fnfloor10_1707(9392, 32), 3);
    add_background_object(create_fnfloor9_1703(8832, -16), 3);
    add_background_object(create_fnfloor8_1664(10624, 512), 3);
    add_background_object(create_fnbackwall6_1663(9344, 704), 3);
    add_background_object(create_fnbackwall1_1660(9344, 608), 3);
    add_background_object(create_fnbackwall3_1678(9472, 608), 3);
    add_background_object(create_backwall2_1657(9472, 512), 3);
    add_background_object(create_fnbackwall4_1662(9344, 512), 3);
    add_background_object(create_fnbackwall5_1658(9472, 416), 3);
    add_background_object(create_fnfloor9_1703(9600, 512), 3);
    add_background_object(create_fnfloor8_1664(10112, 224), 3);
    add_background_object(create_fnfloor8_1664(10112, 320), 3);
    add_background_object(create_fnfloor8_1664(10112, 416), 3);
    add_background_object(create_fnfloor12_1674(10112, 224), 3);
    add_background_object(create_fnfloor14_1675(10096, 176), 3);
    add_background_object(create_fnfloor8_1664(10240, 224), 3);
    add_background_object(create_fnfloor8_1664(10240, 320), 3);
    add_background_object(create_fnfloor8_1664(10240, 416), 3);
    add_background_object(create_fnfloor12_1674(10240, 224), 3);
    add_background_object(create_fnfloor8_1664(10368, 224), 3);
    add_background_object(create_fnfloor8_1664(10368, 320), 3);
    add_background_object(create_fnfloor8_1664(10368, 416), 3);
    add_background_object(create_fnfloor12_1674(10368, 224), 3);
    add_background_object(create_fnfloor8_1664(10496, 224), 3);
    add_background_object(create_fnfloor8_1664(10496, 320), 3);
    add_background_object(create_fnfloor8_1664(10496, 416), 3);
    add_background_object(create_fnfloor12_1674(10496, 224), 3);
    add_background_object(create_fnfloor8_1664(10624, 224), 3);
    add_background_object(create_fnfloor8_1664(10624, 320), 3);
    add_background_object(create_fnfloor8_1664(10624, 416), 3);
    add_background_object(create_fnfloor8_1664(10752, 320), 3);
    add_background_object(create_fnfloor8_1664(10752, 416), 3);
    add_background_object(create_fnfloor8_1664(10880, 368), 3);
    add_background_object(create_lamppostback_1724(10048, 96), 3);
    add_background_object(create_fnfloor8_1664(11392, 368), 3);
    add_background_object(create_fnfloor8_1664(11520, 320), 3);
    add_background_object(create_fnfloor8_1664(11648, 320), 3);
    add_background_object(create_fnfloor8_1664(11648, 416), 3);
    add_background_object(create_fnfloor8_1664(11776, 224), 3);
    add_background_object(create_fnfloor8_1664(11776, 320), 3);
    add_background_object(create_fnfloor8_1664(11776, 416), 3);
    add_background_object(create_fnfloor12_1674(11776, 224), 3);
    add_background_object(create_fnfloor8_1664(11904, 224), 3);
    add_background_object(create_fnfloor8_1664(11904, 320), 3);
    add_background_object(create_fnfloor8_1664(11904, 416), 3);
    add_background_object(create_fnfloor12_1674(11904, 224), 3);
    add_background_object(create_fnfloor8_1664(12032, 224), 3);
    add_background_object(create_fnfloor8_1664(12032, 320), 3);
    add_background_object(create_fnfloor8_1664(12032, 416), 3);
    add_background_object(create_fnfloor12_1674(12032, 224), 3);
    add_background_object(create_fnfloor8_1664(12160, 224), 3);
    add_background_object(create_fnfloor8_1664(12160, 320), 3);
    add_background_object(create_fnfloor8_1664(12160, 416), 3);
    add_background_object(create_fnfloor12_1674(12160, 224), 3);
    add_background_object(create_fnfloor8_1664(11392, 512), 3);
    add_background_object(create_fnfloor8_1664(11520, 512), 3);
    add_background_object(create_fnfloor8_1664(11520, 416), 3);
    add_background_object(create_fnfloor8_1664(11648, 512), 3);
    add_background_object(create_fnfloor8_1664(11776, 512), 3);
    add_background_object(create_fnfloor8_1664(11904, 512), 3);
    add_background_object(create_fnfloor8_1664(12032, 512), 3);
    add_background_object(create_fnfloor8_1664(10752, 896), 3);
    add_background_object(create_fnfloor8_1664(10752, 800), 3);
    add_background_object(create_fnfloor8_1664(10752, 992), 3);
    add_background_object(create_fnfloor8_1664(10752, 704), 3);
    add_background_object(create_fnfloor8_1664(10752, 1088), 3);
    add_background_object(create_fnfloor12_1674(10624, 224), 3);
    add_background_object(create_fnfloor8_1664(11648, 224), 3);
    add_background_object(create_fnfloor12_1674(11392, 368), 3);
    add_background_object(create_fnfloor12_1674(11648, 224), 3);
    add_background_object(create_fnfloor15_1708(10752, 224), 3);
    add_background_object(create_fnfloor16_1709(10752, 224), 3);
    add_background_object(create_fnfloor35_1725(11520, 224), 3);
    add_background_object(create_fnfloor36_1726(11520, 224), 3);
    add_background_object(create_fnfloor8_1664(12288, 224), 3);
    add_background_object(create_fnfloor8_1664(12288, 320), 3);
    add_background_object(create_fnfloor8_1664(12288, 416), 3);
    add_background_object(create_fnfloor12_1674(12288, 224), 3);
    add_background_object(create_fnfloor8_1664(12416, 224), 3);
    add_background_object(create_fnfloor8_1664(12416, 320), 3);
    add_background_object(create_fnfloor8_1664(12416, 416), 3);
    add_background_object(create_fnfloor12_1674(12416, 224), 3);
    add_background_object(create_fnfloor8_1664(12544, 224), 3);
    add_background_object(create_fnfloor8_1664(12544, 320), 3);
    add_background_object(create_fnfloor8_1664(12544, 416), 3);
    add_background_object(create_fnfloor12_1674(12544, 224), 3);
    add_background_object(create_fnfloor8_1664(12672, 224), 3);
    add_background_object(create_fnfloor8_1664(12672, 320), 3);
    add_background_object(create_fnfloor8_1664(12672, 416), 3);
    add_background_object(create_fnfloor12_1674(12672, 224), 3);
    add_background_object(create_fnfloor8_1664(12416, 512), 3);
    add_background_object(create_fnfloor8_1664(12544, 512), 3);
    add_background_object(create_fnfloor8_1664(12672, 512), 3);
    add_background_object(create_fnfloor8_1664(12800, 224), 3);
    add_background_object(create_fnfloor8_1664(12800, 320), 3);
    add_background_object(create_fnfloor8_1664(12800, 416), 3);
    add_background_object(create_fnfloor12_1674(12800, 224), 3);
    add_background_object(create_fnfloor8_1664(12928, 224), 3);
    add_background_object(create_fnfloor8_1664(12928, 320), 3);
    add_background_object(create_fnfloor8_1664(12928, 416), 3);
    add_background_object(create_fnfloor12_1674(12928, 224), 3);
    add_background_object(create_fnfloor8_1664(13056, 224), 3);
    add_background_object(create_fnfloor8_1664(13056, 320), 3);
    add_background_object(create_fnfloor12_1674(13056, 224), 3);
    add_background_object(create_fnfloor8_1664(12800, 512), 3);
    add_background_object(create_fnfloor8_1664(12928, 512), 3);
    add_background_object(create_fnfloor8_1664(13184, 224), 3);
    add_background_object(create_fnfloor8_1664(13184, 320), 3);
    add_background_object(create_fnfloor8_1664(13056, 416), 3);
    add_background_object(create_fnfloor12_1674(13184, 224), 3);
    add_background_object(create_fnfloor8_1664(13312, 224), 3);
    add_background_object(create_fnfloor12_1674(13312, 224), 3);
    add_background_object(create_fnfloor8_1664(13440, 224), 3);
    add_background_object(create_fnfloor12_1674(13440, 224), 3);
    add_background_object(create_fnfloor8_1664(13056, 512), 3);
    add_background_object(create_fnfloor8_1664(13952, 32), 3);
    add_background_object(create_fnfloor8_1664(13952, -64), 3);
    add_background_object(create_fnfloor9_1703(13952, -64), 3);
    add_background_object(create_fnfloor9_1703(13952, 32), 3);
    add_background_object(create_fnfloor17_1676(13952, 120), 3);
    add_background_object(create_lamppostback_1724(10264, 144), 3);
    add_background_object(create_lamppostback_1724(10568, 144), 3);
    add_background_object(create_lamppostback_1724(10992, 288), 3);
    add_background_object(create_lamppostback_1724(11376, 288), 3);
    add_background_object(create_lamppostback_1724(11184, 288), 3);
    add_background_object(create_lamppostback_1724(11680, 144), 3);
    add_background_object(create_fnwall16_1684(10368, 128), 3);
    add_background_object(create_fnwall14_1683(10304, 128), 3);
    add_background_object(create_fnwall14_1683(10496, 128), 3);
    add_background_object(create_fnapartmentwall2_1692(10304, 80), 3);
    add_background_object(create_fnapartmentwall2_1692(10432, 80), 3);
    add_background_object(create_fnapartmentwall1_1670(10304, -16), 3);
    add_background_object(create_fnapartmentwindow_1671(10368, -16), 3);
    add_background_object(create_fnapartmentwindow_1671(10432, -16), 3);
    add_background_object(create_fnapartmentwall1_1670(10496, -16), 3);
    add_background_object(create_fnwall21_1680(10304, 32), 3);
    add_background_object(create_fnwall21_1680(10304, -64), 3);
    add_background_object(create_fnwall21_1680(10544, 32), 3);
    add_background_object(create_fnwall21_1680(10544, -64), 3);
    add_background_object(create_fnwall19_1711(11520, 32), 3);
    add_background_object(create_fnwall19_1711(10784, 32), 3);
    add_background_object(create_ferriswheelbase2_1659(12320, 160), 3);
    add_background_object(create_ferriswheelbase2_1659(12320, 96), 3);
    add_background_object(create_ferriswheelbase2_1659(12320, 32), 3);
    add_background_object(create_ferriswheelbase2_1659(12320, -32), 3);
    add_background_object(create_ferriswheelbase2_1659(12480, 160), 3);
    add_background_object(create_ferriswheelbase2_1659(12480, 96), 3);
    add_background_object(create_ferriswheelbase2_1659(12480, 32), 3);
    add_background_object(create_ferriswheelbase2_1659(12480, -32), 3);
    add_background_object(create_ferriswheelbase2_1659(13088, 160), 3);
    add_background_object(create_ferriswheelbase2_1659(13088, 96), 3);
    add_background_object(create_ferriswheelbase2_1659(13088, 32), 3);
    add_background_object(create_ferriswheelbase2_1659(13088, -32), 3);
    add_background_object(create_ferriswheelbase2_1659(13248, 160), 3);
    add_background_object(create_ferriswheelbase2_1659(13248, 96), 3);
    add_background_object(create_ferriswheelbase2_1659(13248, 32), 3);
    add_background_object(create_ferriswheelbase2_1659(13248, -32), 3);
    add_background_object(create_fnfloor8_1664(13824, 224), 3);
    add_background_object(create_fnfloor8_1664(13824, 320), 3);
    add_background_object(create_fnfloor8_1664(13824, 416), 3);
    add_background_object(create_fnfloor12_1674(13824, 224), 3);
    add_background_object(create_fnfloor8_1664(13568, 512), 3);
    add_background_object(create_fnfloor8_1664(13952, 224), 3);
    add_background_object(create_fnfloor8_1664(13952, 320), 3);
    add_background_object(create_fnfloor8_1664(13952, 416), 3);
    add_background_object(create_fnfloor12_1674(13952, 224), 3);
    add_background_object(create_fnfloor8_1664(13952, 512), 3);
    add_background_object(create_fnfloor8_1664(14080, 224), 3);
    add_background_object(create_fnfloor8_1664(14080, 320), 3);
    add_background_object(create_fnfloor8_1664(14080, 416), 3);
    add_background_object(create_fnfloor12_1674(14080, 224), 3);
    add_background_object(create_fnfloor8_1664(14080, 512), 3);
    add_background_object(create_fnfloor8_1664(14208, 224), 3);
    add_background_object(create_fnfloor8_1664(14208, 320), 3);
    add_background_object(create_fnfloor8_1664(14208, 416), 3);
    add_background_object(create_fnfloor12_1674(14208, 224), 3);
    add_background_object(create_fnfloor8_1664(14208, 512), 3);
    add_background_object(create_fnfloor8_1664(14336, 224), 3);
    add_background_object(create_fnfloor8_1664(14336, 320), 3);
    add_background_object(create_fnfloor8_1664(14336, 416), 3);
    add_background_object(create_fnfloor12_1674(14336, 224), 3);
    add_background_object(create_fnfloor8_1664(14336, 512), 3);
    add_background_object(create_fnfloor8_1664(14080, 32), 3);
    add_background_object(create_fnfloor8_1664(14080, -64), 3);
    add_background_object(create_fnfloor10_1707(14192, -64), 3);
    add_background_object(create_fnfloor10_1707(14192, 32), 3);
    add_background_object(create_fnfloor17_1676(14080, 120), 3);
    add_background_object(create_fnfloor8_1664(14464, 224), 3);
    add_background_object(create_fnfloor8_1664(14464, 320), 3);
    add_background_object(create_fnfloor8_1664(14464, 416), 3);
    add_background_object(create_fnfloor12_1674(14464, 224), 3);
    add_background_object(create_fnfloor8_1664(14464, 512), 3);
    add_background_object(create_fnfloor8_1664(14592, 224), 3);
    add_background_object(create_fnfloor8_1664(14592, 320), 3);
    add_background_object(create_fnfloor8_1664(14592, 416), 3);
    add_background_object(create_fnfloor12_1674(14592, 224), 3);
    add_background_object(create_fnfloor8_1664(14592, 512), 3);
    add_background_object(create_fnfloor8_1664(14720, 224), 3);
    add_background_object(create_fnfloor8_1664(14720, 320), 3);
    add_background_object(create_fnfloor8_1664(14720, 416), 3);
    add_background_object(create_fnfloor12_1674(14720, 224), 3);
    add_background_object(create_fnfloor8_1664(14720, 512), 3);
    add_background_object(create_ufowreckage_1867(14488, 176), 3);
    add_background_object(create_mallentrance2_1868(14904, 96), 3);
    add_background_object(create_fnfloor8_1664(14848, 224), 3);
    add_background_object(create_fnfloor8_1664(14848, 320), 3);
    add_background_object(create_fnfloor8_1664(14848, 416), 3);
    add_background_object(create_fnfloor12_1674(14848, 224), 3);
    add_background_object(create_fnfloor8_1664(14848, 512), 3);
    add_background_object(create_fnfloor8_1664(14976, 224), 3);
    add_background_object(create_fnfloor8_1664(14976, 320), 3);
    add_background_object(create_fnfloor8_1664(14976, 416), 3);
    add_background_object(create_fnfloor12_1674(14976, 224), 3);
    add_background_object(create_fnfloor8_1664(14976, 512), 3);
    add_background_object(create_fnsignholder_1649(14208, -104), 3);
    add_background_object(create_fnsignholder_1649(14208, 56), 3);
    add_background_object(create_mallentrance1_1869(14904, 24), 3);
    add_background_object(create_fnstatue_1729(14760, 40), 3);
    add_background_object(create_edgeoverlay_1820(14952, 128), 3);
    add_background_object(create_edgeoverlay_1820(14992, 128), 3);
    add_background_object(create_edgeoverlay_1820(15032, 128), 3);
    add_background_object(create_edgeoverlay_1820(15072, 128), 3);
    add_background_object(create_edgeoverlay_1820(14952, 104), 3);
    add_background_object(create_edgeoverlay_1820(14952, 80), 3);
    add_background_object(create_edgeoverlay_1820(14952, 56), 3);
    add_background_object(create_edgeoverlay_1820(14952, 32), 3);
    add_background_object(create_edgeoverlay_1820(14952, 8), 3);
    add_background_object(create_edgeoverlay_1820(14952, -16), 3);
    add_background_object(create_fnfloor10_1707(13552, 224), 3);
    add_background_object(create_fnfloor9_1703(13824, 224), 3);
    add_background_object(create_fnfloor13_1706(13824, 224), 3);
    add_background_object(create_fnfloor14_1675(13552, 224), 3);
    add_background_object(create_fnfloor9_1703(13824, 320), 3);
    add_background_object(create_fnfloor9_1703(13824, 416), 3);
    add_background_object(create_fnfloor17_1676(13440, 312), 3);
    add_background_object(create_fnfloor17_1676(13312, 312), 3);
    add_background_object(create_fnfloor8_1664(13824, 512), 3);
    add_background_object(create_fnfloor8_1664(13696, 512), 3);
    add_background_object(create_fnfloor12_1674(13568, 512), 3);
    add_background_object(create_fnfloor12_1674(13696, 512), 3);
    add_background_object(create_fnfloor35_1725(13440, 512), 3);
    add_background_object(create_fnfloor36_1726(13440, 512), 3);
    add_background_object(create_fnfloor10_1707(13168, 512), 3);
    add_background_object(create_fnfloor10_1707(13168, 416), 3);
    add_background_object(create_fnfloor10_1707(13296, 320), 3);
    add_background_object(create_fnfloor17_1676(13184, 408), 3);
    add_background_object(create_fnfloor8_1664(1664, 416), 3);
    add_background_object(create_fnfloor9_1703(1664, 416), 3);
    add_background_object(create_fnfloor8_1664(1792, 416), 3);
    add_background_object(create_fnfloor8_1664(1792, 512), 3);
    add_background_object(create_fnfloor8_1664(1792, 608), 3);
    add_background_object(create_fnfloor17_1676(1792, 688), 3);
    add_background_object(create_fnfloor8_1664(3968, 32), 3);
    add_background_object(create_fnfloor8_1664(3968, -64), 3);
    add_background_object(create_fnfloor27_1699(3968, 128), 3);
    add_background_object(create_fnfloor17_1676(3968, 112), 3);
    add_background_object(create_fnfloor8_1664(4096, 32), 3);
    add_background_object(create_fnfloor8_1664(4096, -64), 3);
    add_background_object(create_fnfloor17_1676(4096, 112), 3);
    add_background_object(create_fnfloor8_1664(4224, 32), 3);
    add_background_object(create_fnfloor8_1664(4224, -64), 3);
    add_background_object(create_fnfloor17_1676(4224, 112), 3);
    add_background_object(create_fnfloor8_1664(4608, 32), 3);
    add_background_object(create_fnfloor8_1664(4608, -64), 3);
    add_background_object(create_fnfloor8_1664(4608, 128), 3);
    add_background_object(create_fnfloor8_1664(4480, 32), 3);
    add_background_object(create_fnfloor8_1664(4480, -64), 3);
    add_background_object(create_fnfloor17_1676(4480, 112), 3);
    add_background_object(create_fnfloor9_1703(4608, 128), 3);
    add_background_object(create_fnfloor10_1707(4720, -64), 3);
    add_background_object(create_fnfloor10_1707(4720, 32), 3);
    add_background_object(create_fnfloor10_1707(4720, 128), 3);
    add_background_object(create_fnfloor17_1676(4608, 216), 3);
    add_background_object(create_fnfloor28_1700(4528, 128), 3);
    add_background_object(create_ferriswheelbase2_1659(6256, 1128), 3);
    add_background_object(create_ferriswheelbase2_1659(6256, 1224), 3);
    add_background_object(create_ferriswheelbase_1679(6240, 1072), 3);
    add_background_object(create_ferriswheelbase2_1659(6256, 1288), 3);
    add_background_object(create_lamppostback_1724(5808, 400), 3);
    add_background_object(create_fnbackhedge_1681(6016, 512), 3);
    add_background_object(create_fnfloor8_1664(6016, 784), 3);
    add_background_object(create_fnfloor17_1676(6016, 872), 3);
    add_background_object(create_fnfloor10_1707(6128, 784), 3);
    add_background_object(create_fnfloor12_1674(6016, 784), 3);
    add_background_object(create_fnfloor10_1707(6128, 784), 3);
    add_background_object(create_fnfloor14_1675(6128, 784), 3);
    add_background_object(create_fnfloor8_1664(6784, 784), 3);
    add_background_object(create_ferriswheelbase2_1659(6256, 1192), 3);
    add_background_object(create_fnfloor12_1674(6784, 784), 3);
    add_background_object(create_fnfloor9_1703(6784, 784), 3);
    add_background_object(create_fnfloor13_1706(6784, 784), 3);
    add_background_object(create_fnfloor14_1675(6896, 784), 3);
    add_background_object(create_fnfloor20_1682(6912, 832), 3);
    add_background_object(create_fnfloor12_1674(6912, 832), 3);
    add_background_object(create_fnfloor14_1675(7024, 832), 3);
    add_background_object(create_lamppostback_1724(6992, 752), 3);
    add_background_object(create_edgeoverlay_1820(6920, 808), 3);
    add_background_object(create_floor37_1828(6144, 752), 3);
    add_background_object(create_floor33_1689(6224, 680), 3);
    add_background_object(create_fnfloor8_1664(4096, 384), 3);
    add_background_object(create_fnfloor8_1664(3968, 384), 3);
    add_background_object(create_fnfloor28_1700(4144, 480), 3);
    add_background_object(create_fnfloor27_1699(3968, 480), 3);
    add_background_object(create_fnfloor29_1721(3968, 704), 3);
    add_background_object(create_verticalhalfpipe4_1824(4064, 1088), 3);
    add_background_object(create_verticalhalfpipe5_1825(4144, 992), 3);
    add_background_object(create_verticalhalfpipe5_1825(4144, 896), 3);
    add_background_object(create_verticalhalfpipe5_1825(4144, 800), 3);
    add_background_object(create_verticalhalfpipe5_1825(4144, 704), 3);
    add_background_object(create_verticalhalfpipe5_1825(4144, 576), 3);
    add_background_object(create_verticalhalfpipe5_1825(4144, 608), 3);
    add_background_object(create_verticalhalfpipe6_1826(4064, 480), 3);
    add_background_object(create_fnfloor8_1664(3968, 800), 3);
    add_background_object(create_fnfloor10_1707(4080, 800), 3);
    add_background_object(create_fnfloor12_1674(3968, 800), 3);
    add_background_object(create_fnfloor17_1676(3968, 888), 3);
    add_background_object(create_fnbackwall3_1678(3968, 944), 3);
    add_background_object(create_fnfloor12_1674(4096, 384), 3);
    add_background_object(create_fnfloor12_1674(3968, 384), 3);
    add_background_object(create_fnfloor12_1674(4632, 456), 3);
    add_background_object(create_fnfloor12_1674(4504, 480), 3);
    add_background_object(create_fnfloor13_1706(4504, 480), 3);
    add_background_object(create_fnfloor10_1707(4336, 384), 3);
    add_background_object(create_fnfloor14_1675(4336, 384), 3);
    add_background_object(create_fnredcolumnback_1661(4296, 672), 3);
    add_background_object(create_fnfloor8_1664(4352, 32), 3);
    add_background_object(create_fnfloor8_1664(4352, -64), 3);
    add_background_object(create_fnfloor17_1676(4352, 112), 3);
    add_background_object(create_fnfloor14_1675(4744, 456), 3);
    add_background_object(create_fnfloor13_1706(4632, 456), 3);
    add_background_object(create_fnredcolumnback_1661(4608, 672), 3);
    add_background_object(create_fnredcolumnback_1661(4672, 672), 3);
    add_background_object(create_fnfloor24_1718(6360, 704), 3);
    add_background_object(create_fnfloor24_1718(6360, 680), 3);
    add_background_object(create_backdrop2_1870(10880, 992), 3);
    add_background_object(create_backdrop2_1870(10944, 992), 3);
    add_background_object(create_backdrop2_1870(11008, 992), 3);
    add_background_object(create_backdrop2_1870(11072, 992), 3);
    add_background_object(create_backdrop2_1870(11264, 992), 3);
    add_background_object(create_backdrop2_1870(11328, 992), 3);
    add_background_object(create_backdrop2_1870(10880, 1040), 3);
    add_background_object(create_backdrop2_1870(10944, 1040), 3);
    add_background_object(create_backdrop2_1870(11008, 1040), 3);
    add_background_object(create_backdrop2_1870(11072, 1040), 3);
    add_background_object(create_backdrop2_1870(11264, 1040), 3);
    add_background_object(create_backdrop2_1870(11328, 1040), 3);
    add_background_object(create_backdrop2_1870(10880, 1184), 3);
    add_background_object(create_backdrop2_1870(10944, 1184), 3);
    add_background_object(create_backdrop2_1870(11008, 1184), 3);
    add_background_object(create_backdrop2_1870(11072, 1184), 3);
    add_background_object(create_backdrop2_1870(11264, 1184), 3);
    add_background_object(create_backdrop2_1870(11328, 1184), 3);
    add_background_object(create_backdrop2_1870(10880, 1328), 3);
    add_background_object(create_backdrop2_1870(10944, 1328), 3);
    add_background_object(create_backdrop2_1870(11008, 1328), 3);
    add_background_object(create_backdrop2_1870(11072, 1328), 3);
    add_background_object(create_backdrop2_1870(11264, 1328), 3);
    add_background_object(create_backdrop2_1870(11328, 1328), 3);
    add_background_object(create_fnfloor8_1664(10752, 1376), 3);
    add_background_object(create_fnfloor8_1664(10752, 1280), 3);
    add_background_object(create_fnfloor8_1664(10752, 1184), 3);
    add_background_object(create_fnfloor8_1664(11392, 1280), 3);
    add_background_object(create_fnfloor8_1664(11392, 1184), 3);
    add_background_object(create_fnfloor8_1664(11392, 1376), 3);
    add_background_object(create_fnfloor8_1664(11264, 1376), 3);
    add_background_object(create_fnfloor8_1664(11008, 1376), 3);
    add_background_object(create_fnfloor8_1664(10880, 1376), 3);
    add_background_object(create_fnfloor8_1664(10624, 1088), 3);
    add_background_object(create_fnfloor8_1664(10624, 1376), 3);
    add_background_object(create_fnfloor8_1664(10624, 1280), 3);
    add_background_object(create_fnfloor8_1664(10624, 1184), 3);
    add_background_object(create_fnfloor8_1664(11520, 1280), 3);
    add_background_object(create_fnfloor8_1664(11520, 992), 3);
    add_background_object(create_fnfloor8_1664(11520, 1376), 3);
    add_background_object(create_fnfloor8_1664(11648, 1280), 3);
    add_background_object(create_fnfloor8_1664(11648, 992), 3);
    add_background_object(create_fnfloor8_1664(11648, 1376), 3);
    add_background_object(create_fnfloor8_1664(11392, 704), 3);
    add_background_object(create_fnfloor8_1664(11520, 704), 3);
    add_background_object(create_fnfloor8_1664(11648, 704), 3);
    add_background_object(create_fnfloor8_1664(11392, 608), 3);
    add_background_object(create_fnfloor8_1664(11520, 608), 3);
    add_background_object(create_fnfloor8_1664(11648, 608), 3);
    add_background_object(create_fnfloor9_1703(11392, 608), 3);
    add_background_object(create_fnfloor10_1707(10864, 704), 3);
    add_background_object(create_fnfloor9_1703(11392, 704), 3);
    add_background_object(create_fnfloor10_1707(10864, 800), 3);
    add_background_object(create_fnfloor10_1707(10864, 896), 3);
    add_background_object(create_backdrop2_1870(10880, 1232), 3);
    add_background_object(create_backdrop2_1870(10944, 1232), 3);
    add_background_object(create_backdrop2_1870(11008, 1232), 3);
    add_background_object(create_backdrop2_1870(11072, 1232), 3);
    add_background_object(create_backdrop2_1870(11264, 1232), 3);
    add_background_object(create_backdrop2_1870(11328, 1232), 3);
    add_background_object(create_backdrop2_1870(10880, 1280), 3);
    add_background_object(create_backdrop2_1870(10944, 1280), 3);
    add_background_object(create_backdrop2_1870(11008, 1280), 3);
    add_background_object(create_backdrop2_1870(11072, 1280), 3);
    add_background_object(create_backdrop2_1870(11264, 1280), 3);
    add_background_object(create_backdrop2_1870(11328, 1280), 3);
    add_background_object(create_backdrop2_1870(10880, 1088), 3);
    add_background_object(create_backdrop2_1870(10944, 1088), 3);
    add_background_object(create_backdrop2_1870(11008, 1088), 3);
    add_background_object(create_backdrop2_1870(11072, 1088), 3);
    add_background_object(create_backdrop2_1870(11264, 1088), 3);
    add_background_object(create_backdrop2_1870(11328, 1088), 3);
    add_background_object(create_backdrop2_1870(10880, 1136), 3);
    add_background_object(create_backdrop2_1870(10944, 1136), 3);
    add_background_object(create_backdrop2_1870(11008, 1136), 3);
    add_background_object(create_backdrop2_1870(11072, 1136), 3);
    add_background_object(create_backdrop2_1870(11264, 1136), 3);
    add_background_object(create_backdrop2_1870(11328, 1136), 3);
    add_background_object(create_fnfloor8_1664(9600, 1568), 3);
    add_background_object(create_fnsoil_1693(9216, 1248), 3);
    add_background_object(create_fnsoil_1693(9216, 1504), 3);
    add_background_object(create_fnsoil_1693(9216, 1632), 3);
    add_background_object(create_fnsoil_1693(9216, 1760), 3);
    add_background_object(create_fnsoil_1693(9216, 1376), 3);
    add_background_object(create_fnsoil_1693(9216, 1120), 3);
    add_background_object(create_fnsoil_1693(9344, 1248), 3);
    add_background_object(create_fnsoil_1693(9344, 1504), 3);
    add_background_object(create_fnsoil_1693(9344, 1632), 3);
    add_background_object(create_fnsoil_1693(9344, 1760), 3);
    add_background_object(create_fnsoil_1693(9344, 1376), 3);
    add_background_object(create_fnsoil_1693(9344, 1120), 3);
    add_background_object(create_fnsoil_1693(9472, 1248), 3);
    add_background_object(create_fnsoil_1693(9472, 1504), 3);
    add_background_object(create_fnsoil_1693(9472, 1632), 3);
    add_background_object(create_fnsoil_1693(9472, 1760), 3);
    add_background_object(create_fnsoil_1693(9472, 1376), 3);
    add_background_object(create_fnsoil_1693(9472, 1120), 3);
    add_background_object(create_fnsoil_1693(9600, 1248), 3);
    add_background_object(create_fnsoil_1693(9600, 1504), 3);
    add_background_object(create_fnsoil_1693(9600, 1632), 3);
    add_background_object(create_fnsoil_1693(9600, 1760), 3);
    add_background_object(create_fnsoil_1693(9600, 1376), 3);
    add_background_object(create_fnsoil_1693(9600, 1120), 3);
    add_background_object(create_fnsoil_1693(10624, 1472), 3);
    add_background_object(create_fnsoil_1693(10624, 1600), 3);
    add_background_object(create_fnsoil_1693(10624, 1728), 3);
    add_background_object(create_fnsoil_1693(10752, 1472), 3);
    add_background_object(create_fnsoil_1693(10752, 1600), 3);
    add_background_object(create_fnsoil_1693(10752, 1728), 3);
    add_background_object(create_fnsoil_1693(10880, 1472), 3);
    add_background_object(create_fnsoil_1693(10880, 1600), 3);
    add_background_object(create_fnsoil_1693(10880, 1728), 3);
    add_background_object(create_fnsoil_1693(11008, 1472), 3);
    add_background_object(create_fnsoil_1693(11008, 1600), 3);
    add_background_object(create_fnsoil_1693(11008, 1728), 3);
    add_background_object(create_fnsoil_1693(11264, 1472), 3);
    add_background_object(create_fnsoil_1693(11264, 1600), 3);
    add_background_object(create_fnsoil_1693(11264, 1728), 3);
    add_background_object(create_fnsoil_1693(11392, 1472), 3);
    add_background_object(create_fnsoil_1693(11392, 1600), 3);
    add_background_object(create_fnsoil_1693(11392, 1728), 3);
    add_background_object(create_fnsoil_1693(11520, 1472), 3);
    add_background_object(create_fnsoil_1693(11520, 1600), 3);
    add_background_object(create_fnsoil_1693(11520, 1728), 3);
    add_background_object(create_fnsoil_1693(11648, 1472), 3);
    add_background_object(create_fnsoil_1693(11648, 1600), 3);
    add_background_object(create_fnsoil_1693(11648, 1728), 3);
    add_background_object(create_fnfloor17_1676(10880, 600), 3);
    add_background_object(create_backdrop2_1870(11136, 992), 3);
    add_background_object(create_backdrop2_1870(11200, 992), 3);
    add_background_object(create_backdrop2_1870(11136, 1040), 3);
    add_background_object(create_backdrop2_1870(11200, 1040), 3);
    add_background_object(create_backdrop2_1870(11136, 1184), 3);
    add_background_object(create_backdrop2_1870(11200, 1184), 3);
    add_background_object(create_backdrop2_1870(11136, 1328), 3);
    add_background_object(create_backdrop2_1870(11200, 1328), 3);
    add_background_object(create_fnfloor8_1664(11136, 1376), 3);
    add_background_object(create_backdrop2_1870(11136, 1232), 3);
    add_background_object(create_backdrop2_1870(11200, 1232), 3);
    add_background_object(create_backdrop2_1870(11136, 1280), 3);
    add_background_object(create_backdrop2_1870(11200, 1280), 3);
    add_background_object(create_backdrop2_1870(11136, 1088), 3);
    add_background_object(create_backdrop2_1870(11200, 1088), 3);
    add_background_object(create_backdrop2_1870(11136, 1136), 3);
    add_background_object(create_backdrop2_1870(11200, 1136), 3);
    add_background_object(create_fnsoil_1693(11136, 1472), 3);
    add_background_object(create_fnsoil_1693(11136, 1600), 3);
    add_background_object(create_fnsoil_1693(11136, 1728), 3);
    add_background_object(create_fnfloor8_1664(9600, 704), 3);
    add_background_object(create_fnfloor8_1664(9600, 608), 3);
    add_background_object(create_fnfloor9_1703(9600, 560), 3);
    add_background_object(create_fnfloor9_1703(9600, 656), 3);
    add_background_object(create_fnfloor20_1682(9280, -16), 3);
    add_background_object(create_fnfloor10_1707(9392, -64), 3);
    add_background_object(create_fnapartmentwall1_1670(8512, 608), 3);
    add_background_object(create_fnapartmentwall1_1670(8704, 608), 3);
    add_background_object(create_fnapartmentwall3_1691(8512, 560), 3);
    add_background_object(create_fnapartmentwall3_1691(8640, 560), 3);
    add_background_object(create_fnapartmentwindow_1671(8576, 608), 3);
    add_background_object(create_fnapartmentwindow_1671(8640, 608), 3);
    add_background_object(create_fnwall21_1680(8752, 560), 3);
    add_background_object(create_fnwall21_1680(8512, 560), 3);
    add_background_object(create_fnwall21_1680(8752, 656), 3);
    add_background_object(create_fnwall21_1680(8512, 656), 3);
    add_background_object(create_fnwall21_1680(8752, 752), 3);
    add_background_object(create_fnwall21_1680(8512, 752), 3);
    add_background_object(create_fnwall21_1680(8512, 848), 3);
    add_background_object(create_fnwall21_1680(8512, 944), 3);
    add_background_object(create_fnbackhedge_1681(8448, 1024), 3);
    add_background_object(create_fnwall19_1711(8400, 456), 3);
    add_background_object(create_fnwall18_1710(8384, 600), 3);
    add_background_object(create_fnwall19_1711(8784, 408), 3);
    add_background_object(create_fnbackwall3_1678(7680, 992), 3);
    add_background_object(create_fnrooftop1_1701(7472, 848), 3);
    add_background_object(create_fnrooftop1_1701(7536, 848), 3);
    add_background_object(create_fnrooftop1_1701(7600, 848), 3);
    add_background_object(create_fnrooftop1_1701(7920, 848), 3);
    add_background_object(create_fnrooftop1_1701(7984, 848), 3);
    add_background_object(create_fnrooftop1_1701(8048, 848), 3);
    add_background_object(create_fnfloor10_1707(7680, 872), 3);
    add_background_object(create_fnfloor9_1703(7664, 872), 3);
    add_background_object(create_fnfloor14_1675(7680, 848), 3);
    add_background_object(create_fnfloor13_1706(7664, 848), 3);
    add_background_object(create_fnfloor24_1718(7664, 968), 3);
    add_background_object(create_fnfloor10_1707(7904, 872), 3);
    add_background_object(create_fnfloor9_1703(7888, 872), 3);
    add_background_object(create_fnfloor14_1675(7904, 848), 3);
    add_background_object(create_fnfloor13_1706(7888, 848), 3);
    add_background_object(create_fnfloor24_1718(7888, 968), 3);
    add_background_object(create_fnfloor24_1718(7696, 968), 3);
    add_background_object(create_fnfloor24_1718(7856, 968), 3);
    add_background_object(create_fnfloor20_1682(10880, 464), 3);
    add_background_object(create_fnfloor20_1682(11392, 464), 3);
    add_background_object(create_fnsoil_1693(9728, 992), 3);
    add_background_object(create_fnfloor8_1664(9728, 512), 3);
    add_background_object(create_fnfloor8_1664(9728, 896), 3);
    add_background_object(create_fnfloor8_1664(9728, 800), 3);
    add_background_object(create_fnfloor8_1664(9728, 992), 3);
    add_background_object(create_fnsoil_1693(9728, 1248), 3);
    add_background_object(create_fnsoil_1693(9728, 1504), 3);
    add_background_object(create_fnsoil_1693(9728, 1632), 3);
    add_background_object(create_fnsoil_1693(9728, 1760), 3);
    add_background_object(create_fnsoil_1693(9728, 1376), 3);
    add_background_object(create_fnsoil_1693(9728, 1120), 3);
    add_background_object(create_fnfloor8_1664(9728, 704), 3);
    add_background_object(create_fnfloor8_1664(9728, 608), 3);
    add_background_object(create_fnsoil_1693(9856, 992), 3);
    add_background_object(create_fnfloor8_1664(9856, 896), 3);
    add_background_object(create_fnfloor8_1664(9856, 800), 3);
    add_background_object(create_fnfloor8_1664(9856, 992), 3);
    add_background_object(create_fnsoil_1693(9856, 1248), 3);
    add_background_object(create_fnsoil_1693(9856, 1504), 3);
    add_background_object(create_fnsoil_1693(9856, 1632), 3);
    add_background_object(create_fnsoil_1693(9856, 1760), 3);
    add_background_object(create_fnsoil_1693(9856, 1376), 3);
    add_background_object(create_fnsoil_1693(9856, 1120), 3);
    add_background_object(create_fnsoil_1693(9984, 992), 3);
    add_background_object(create_fnfloor8_1664(9984, 512), 3);
    add_background_object(create_fnfloor8_1664(9984, 896), 3);
    add_background_object(create_fnfloor8_1664(9984, 800), 3);
    add_background_object(create_fnfloor8_1664(9984, 992), 3);
    add_background_object(create_fnsoil_1693(9984, 1248), 3);
    add_background_object(create_fnsoil_1693(9984, 1504), 3);
    add_background_object(create_fnsoil_1693(9984, 1632), 3);
    add_background_object(create_fnsoil_1693(9984, 1760), 3);
    add_background_object(create_fnsoil_1693(9984, 1376), 3);
    add_background_object(create_fnsoil_1693(9984, 1120), 3);
    add_background_object(create_fnfloor8_1664(9984, 608), 3);
    add_background_object(create_fnsoil_1693(10112, 992), 3);
    add_background_object(create_fnfloor8_1664(10112, 512), 3);
    add_background_object(create_fnfloor8_1664(10112, 896), 3);
    add_background_object(create_fnfloor8_1664(10112, 800), 3);
    add_background_object(create_fnfloor8_1664(10112, 992), 3);
    add_background_object(create_fnsoil_1693(10112, 1248), 3);
    add_background_object(create_fnsoil_1693(10112, 1504), 3);
    add_background_object(create_fnsoil_1693(10112, 1632), 3);
    add_background_object(create_fnsoil_1693(10112, 1760), 3);
    add_background_object(create_fnsoil_1693(10112, 1376), 3);
    add_background_object(create_fnsoil_1693(10112, 1120), 3);
    add_background_object(create_fnfloor8_1664(10112, 608), 3);
    add_background_object(create_fnsoil_1693(10240, 992), 3);
    add_background_object(create_fnfloor8_1664(10240, 512), 3);
    add_background_object(create_fnfloor8_1664(10240, 896), 3);
    add_background_object(create_fnfloor8_1664(10240, 800), 3);
    add_background_object(create_fnfloor8_1664(10240, 992), 3);
    add_background_object(create_fnsoil_1693(10240, 1248), 3);
    add_background_object(create_fnsoil_1693(10240, 1504), 3);
    add_background_object(create_fnsoil_1693(10240, 1632), 3);
    add_background_object(create_fnsoil_1693(10240, 1760), 3);
    add_background_object(create_fnsoil_1693(10240, 1376), 3);
    add_background_object(create_fnsoil_1693(10240, 1120), 3);
    add_background_object(create_fnfloor8_1664(10240, 608), 3);
    add_background_object(create_fnsoil_1693(10368, 992), 3);
    add_background_object(create_fnfloor8_1664(10368, 896), 3);
    add_background_object(create_fnfloor8_1664(10368, 800), 3);
    add_background_object(create_fnfloor8_1664(10368, 992), 3);
    add_background_object(create_fnsoil_1693(10368, 1248), 3);
    add_background_object(create_fnsoil_1693(10368, 1504), 3);
    add_background_object(create_fnsoil_1693(10368, 1632), 3);
    add_background_object(create_fnsoil_1693(10368, 1760), 3);
    add_background_object(create_fnsoil_1693(10368, 1376), 3);
    add_background_object(create_fnsoil_1693(10368, 1120), 3);
    add_background_object(create_fnsoil_1693(10496, 992), 3);
    add_background_object(create_fnfloor8_1664(10496, 896), 3);
    add_background_object(create_fnfloor8_1664(10496, 800), 3);
    add_background_object(create_fnfloor8_1664(10496, 992), 3);
    add_background_object(create_fnsoil_1693(10496, 1248), 3);
    add_background_object(create_fnsoil_1693(10496, 1504), 3);
    add_background_object(create_fnsoil_1693(10496, 1632), 3);
    add_background_object(create_fnsoil_1693(10496, 1760), 3);
    add_background_object(create_fnsoil_1693(10496, 1376), 3);
    add_background_object(create_fnsoil_1693(10496, 1120), 3);
    add_background_object(create_fnbackwall4_1662(10880, 704), 3);
    add_background_object(create_fnbackwall3_1678(10880, 800), 3);
    add_background_object(create_fnbackwall4_1662(10880, 896), 3);
    add_background_object(create_backwall2_1657(11264, 704), 3);
    add_background_object(create_fnbackwall5_1658(11264, 800), 3);
    add_background_object(create_backwall2_1657(11264, 896), 3);
    add_background_object(create_fnbackwall5_1658(10880, 800), 3);
    add_background_object(create_fnbackwall4_1662(11008, 800), 3);
    add_background_object(create_fnbackwall3_1678(11008, 896), 3);
    add_background_object(create_backwall2_1657(10880, 896), 3);
    add_background_object(create_fnbackwall3_1678(11264, 800), 3);
    add_background_object(create_backwall2_1657(11136, 800), 3);
    add_background_object(create_fnbackwall5_1658(11136, 896), 3);
    add_background_object(create_fnbackwall4_1662(11264, 896), 3);
    add_background_object(create_fnbackwall3_1678(11392, 896), 3);
    add_background_object(create_fnbackwall3_1678(11520, 800), 3);
    add_background_object(create_fnbackwall6_1663(11392, 800), 3);
    add_background_object(create_fnfloor12_1674(11520, 992), 3);
    add_background_object(create_fnfloor12_1674(11648, 992), 3);
    add_background_object(create_fnfloor8_1664(11392, 992), 3);
    add_background_object(create_fnfloor8_1664(11392, 1088), 3);
    add_background_object(create_fnfloor8_1664(11520, 1088), 3);
    add_background_object(create_fnfloor8_1664(11520, 1184), 3);
    add_background_object(create_fnfloor8_1664(11648, 1088), 3);
    add_background_object(create_fnfloor8_1664(11648, 1184), 3);
    add_background_object(create_fnfloor17_1676(11648, 792), 3);
    add_background_object(create_fnfloor17_1676(11520, 792), 3);
    add_background_object(create_fnfloor35_1725(11776, 896), 3);
    add_background_object(create_fnfloor8_1664(11776, 992), 3);
    add_background_object(create_fnfloor35_1725(12160, 800), 3);
    add_background_object(create_fnfloor8_1664(12160, 896), 3);
    add_background_object(create_fnfloor8_1664(11904, 896), 3);
    add_background_object(create_fnfloor8_1664(12032, 896), 3);
    add_background_object(create_fnfloor8_1664(13312, 704), 3);
    add_background_object(create_fnfloor35_1725(13312, 608), 3);
    add_background_object(create_fnfloor8_1664(13184, 800), 3);
    add_background_object(create_fnfloor35_1725(13184, 704), 3);
    add_background_object(create_fnfloor8_1664(12288, 896), 3);
    add_background_object(create_fnfloor8_1664(12288, 800), 3);
    add_background_object(create_fnrooftop2_1702(12792, 788), 3);
    add_background_object(create_fnfloor8_1664(13056, 800), 3);
    add_background_object(create_fnrooftop1_1701(12680, 788), 3);
    add_background_object(create_fnrooftop1_1701(12728, 788), 3);
    add_background_object(create_fnfloor8_1664(11776, 608), 3);
    add_background_object(create_fnfloor8_1664(11904, 608), 3);
    add_background_object(create_fnfloor20_1682(11776, 704), 3);
    add_background_object(create_fnfloor20_1682(12032, 608), 3);
    add_background_object(create_fnfloor24_1718(11760, 752), 3);
    add_background_object(create_fnfloor24_1718(11888, 704), 3);
    add_background_object(create_fnfloor24_1718(11792, 752), 3);
    add_background_object(create_fnfloor24_1718(11920, 704), 3);
    add_background_object(create_fnfloor24_1718(12016, 656), 3);
    add_background_object(create_fnfloor24_1718(12048, 656), 3);
    add_background_object(create_fnfloor24_1718(12144, 608), 3);
    add_background_object(create_fnfloor24_1718(12176, 608), 3);
    add_background_object(create_fnfloor24_1718(11824, 752), 3);
    add_background_object(create_fnfloor24_1718(11952, 704), 3);
    add_background_object(create_fnfloor24_1718(12080, 656), 3);
    add_background_object(create_fnfloor24_1718(12208, 608), 3);
    add_background_object(create_fnfloor17_1676(12352, 600), 3);
    add_background_object(create_fnfloor17_1676(12480, 600), 3);
    add_background_object(create_fnfloor17_1676(12608, 600), 3);
    add_background_object(create_fnfloor17_1676(12736, 600), 3);
    add_background_object(create_fnfloor17_1676(12864, 600), 3);
    add_background_object(create_fnfloor17_1676(12992, 600), 3);
    add_background_object(create_fnfloor17_1676(13056, 600), 3);
    add_background_object(create_fnfloor36_1726(11776, 896), 3);
    add_background_object(create_fnfloor12_1674(11904, 896), 3);
    add_background_object(create_fnfloor8_1664(11776, 1088), 3);
    add_background_object(create_fnfloor8_1664(11904, 992), 3);
    add_background_object(create_fnfloor8_1664(11904, 1088), 3);
    add_background_object(create_fnfloor8_1664(11776, 1184), 3);
    add_background_object(create_fnfloor8_1664(12032, 992), 3);
    add_background_object(create_fnfloor8_1664(12032, 1088), 3);
    add_background_object(create_fnfloor8_1664(12160, 992), 3);
    add_background_object(create_fnfloor8_1664(12160, 1088), 3);
    add_background_object(create_fnfloor8_1664(12288, 992), 3);
    add_background_object(create_fnfloor8_1664(12288, 1088), 3);
    add_background_object(create_fnfloor8_1664(12416, 1088), 3);
    add_background_object(create_fnfloor20_1682(12416, 1040), 3);
    add_background_object(create_fnfloor8_1664(12544, 1088), 3);
    add_background_object(create_fnfloor20_1682(12544, 1040), 3);
    add_background_object(create_fnfloor8_1664(12672, 1088), 3);
    add_background_object(create_fnfloor20_1682(12672, 1040), 3);
    add_background_object(create_fnfloor8_1664(12800, 1088), 3);
    add_background_object(create_fnfloor20_1682(12800, 1040), 3);
    add_background_object(create_fnfloor8_1664(12928, 1088), 3);
    add_background_object(create_fnfloor20_1682(12928, 1040), 3);
    add_background_object(create_fnfloor8_1664(13056, 1088), 3);
    add_background_object(create_fnfloor8_1664(13056, 896), 3);
    add_background_object(create_fnfloor8_1664(13056, 992), 3);
    add_background_object(create_fnfloor8_1664(13184, 1088), 3);
    add_background_object(create_fnfloor8_1664(13184, 896), 3);
    add_background_object(create_fnfloor8_1664(13184, 992), 3);
    add_background_object(create_fnfloor8_1664(13312, 800), 3);
    add_background_object(create_fnfloor8_1664(13312, 896), 3);
    add_background_object(create_fnfloor8_1664(13440, 704), 3);
    add_background_object(create_fnfloor8_1664(13440, 800), 3);
    add_background_object(create_fnfloor8_1664(13440, 896), 3);
    add_background_object(create_fnfloor8_1664(13312, 992), 3);
    add_background_object(create_fnfloor8_1664(13568, 608), 3);
    add_background_object(create_fnfloor8_1664(13568, 704), 3);
    add_background_object(create_fnfloor8_1664(13568, 800), 3);
    add_background_object(create_fnfloor8_1664(13696, 608), 3);
    add_background_object(create_fnfloor8_1664(13696, 704), 3);
    add_background_object(create_fnfloor8_1664(13824, 608), 3);
    add_background_object(create_fnfloor8_1664(13824, 704), 3);
    add_background_object(create_fnfloor8_1664(13952, 608), 3);
    add_background_object(create_fnfloor8_1664(13952, 704), 3);
    add_background_object(create_fnfloor8_1664(14080, 608), 3);
    add_background_object(create_fnfloor8_1664(14080, 704), 3);
    add_background_object(create_fnfloor36_1726(13312, 608), 3);
    add_background_object(create_fnfloor36_1726(13184, 704), 3);
    add_background_object(create_fnfloor12_1674(13056, 800), 3);
    add_background_object(create_fnfloor9_1703(13056, 800), 3);
    add_background_object(create_fnfloor13_1706(13056, 800), 3);
    add_background_object(create_fnfloor9_1703(13056, 896), 3);
    add_background_object(create_fnfloor9_1703(13056, 944), 3);
    add_background_object(create_fnfloor12_1674(12288, 800), 3);
    add_background_object(create_fnfloor10_1707(12400, 800), 3);
    add_background_object(create_fnfloor14_1675(12400, 800), 3);
    add_background_object(create_fnfloor10_1707(12400, 896), 3);
    add_background_object(create_fnfloor10_1707(12400, 944), 3);
    add_background_object(create_fnfloor12_1674(12416, 1040), 3);
    add_background_object(create_fnfloor12_1674(12544, 1040), 3);
    add_background_object(create_fnfloor12_1674(12672, 1040), 3);
    add_background_object(create_fnfloor12_1674(12800, 1040), 3);
    add_background_object(create_fnfloor12_1674(12928, 1040), 3);
    add_background_object(create_fnfloor12_1674(12032, 896), 3);
    add_background_object(create_fnfloor36_1726(12160, 800), 3);
    add_background_object(create_fnbackwall3_1678(12160, 704), 3);
    add_background_object(create_fnbackwall6_1663(12032, 704), 3);
    add_background_object(create_fnbackwall3_1678(11776, 800), 3);
    add_background_object(create_backwall2_1657(13312, 416), 3);
    add_background_object(create_ferriswheelbase2_1659(13616, 224), 3);
    add_background_object(create_ferriswheelbase2_1659(13616, 288), 3);
    add_background_object(create_ferriswheelbase2_1659(13616, 352), 3);
    add_background_object(create_ferriswheelbase2_1659(13616, 416), 3);
    add_background_object(create_ferriswheelbase2_1659(13744, 224), 3);
    add_background_object(create_ferriswheelbase2_1659(13744, 288), 3);
    add_background_object(create_ferriswheelbase2_1659(13744, 352), 3);
    add_background_object(create_ferriswheelbase2_1659(13744, 416), 3);
    add_background_object(create_fnfloor24_1718(11504, 368), 3);
    add_background_object(create_fnfloor24_1718(11472, 368), 3);
    add_background_object(create_fnfloor12_1674(10880, 368), 3);
    add_background_object(create_fnfloor24_1718(10864, 368), 3);
    add_background_object(create_fnfloor24_1718(10896, 368), 3);
    add_background_object(create_fnbustedwall_1720(11008, 368), 3);
    add_background_object(create_fnbustedwall_1720(11072, 368), 3);
    add_background_object(create_fnbustedwall_1720(11136, 368), 3);
    add_background_object(create_fnbustedwall_1720(11200, 368), 3);
    add_background_object(create_fnfloor8_1664(11264, 368), 3);
    add_background_object(create_fnfloor12_1674(11264, 368), 3);
    add_background_object(create_fnfloor8_1664(11264, 512), 3);
    add_background_object(create_fnfloor20_1682(11264, 464), 3);
    add_background_object(create_fnfloor17_1676(11264, 600), 3);
    add_background_object(create_fnfloor8_1664(11904, 1184), 3);
    add_background_object(create_fnfloor8_1664(12032, 1184), 3);
    add_background_object(create_fnfloor8_1664(12160, 1184), 3);
    add_background_object(create_fnfloor8_1664(12288, 1184), 3);
    add_background_object(create_fnfloor8_1664(12416, 1184), 3);
    add_background_object(create_fnfloor8_1664(12544, 1184), 3);
    add_background_object(create_fnfloor8_1664(12672, 1184), 3);
    add_background_object(create_fnfloor8_1664(12800, 1184), 3);
    add_background_object(create_fnfloor8_1664(12928, 1184), 3);
    add_background_object(create_fnfloor8_1664(13056, 1184), 3);
    add_background_object(create_fnfloor8_1664(13184, 1184), 3);
    add_background_object(create_fnfloor8_1664(13312, 1088), 3);
    add_background_object(create_fnfloor8_1664(13312, 1184), 3);
    add_background_object(create_fnfloor17_1676(11392, 792), 3);
    add_background_object(create_fnfloor8_1664(15104, 224), 3);
    add_background_object(create_fnfloor12_1674(15104, 224), 3);
    add_background_object(create_fnfloor8_1664(9216, 128), 3);
    add_background_object(create_fnfloor8_1664(9216, 32), 3);
    add_background_object(create_fnfloor20_1682(9216, -16), 3);
    add_background_object(create_fnfloor8_1664(8960, 128), 3);
    add_background_object(create_fnfloor8_1664(8960, 32), 3);
    add_background_object(create_fnfloor20_1682(8960, -16), 3);
    add_background_object(create_fnfloor17_1676(9280, 216), 3);
    add_background_object(create_fnfloor20_1682(9472, 368), 3);
    add_background_object(create_fnfloor12_1674(9472, 368), 3);
    add_background_object(create_fnfloor13_1706(9472, 368), 3);
    add_background_object(create_fnfloor17_1676(8960, 216), 3);
    add_background_object(create_fnfloor17_1676(9152, 216), 3);
    add_background_object(create_fnfloor17_1676(9472, 408), 3);
    add_background_object(create_fnfloor17_1676(9728, 408), 3);
    add_background_object(create_fnfloor17_1676(9856, 408), 3);
    add_background_object(create_fnfloor9_1703(9984, 416), 3);
    add_background_object(create_fnfloor12_1674(9728, 512), 3);
    add_background_object(create_fnfloor9_1703(9984, 560), 3);
    add_background_object(create_fnfloor10_1707(9840, 704), 3);
    add_background_object(create_fnfloor10_1707(9840, 608), 3);
    add_background_object(create_fnfloor10_1707(9840, 560), 3);
    add_background_object(create_fnfloor12_1674(9856, 800), 3);
    add_background_object(create_fnfloor12_1674(9984, 800), 3);
    add_background_object(create_fnfloor9_1703(9984, 608), 3);
    add_background_object(create_fnfloor17_1676(9984, 696), 3);
    add_background_object(create_fnfloor12_1674(10112, 800), 3);
    add_background_object(create_fnfloor12_1674(10240, 800), 3);
    add_background_object(create_fnfloor17_1676(10112, 696), 3);
    add_background_object(create_fnfloor10_1707(10352, 608), 3);
    add_background_object(create_fnfloor17_1676(10368, 504), 3);
    add_background_object(create_fnfloor17_1676(10496, 504), 3);
    add_background_object(create_fnfloor12_1674(10368, 800), 3);
    add_background_object(create_fnfloor12_1674(10496, 800), 3);
    add_background_object(create_fnfloor9_1703(10752, 704), 3);
    add_background_object(create_fnfloor12_1674(10624, 800), 3);
    add_background_object(create_fnfloor9_1703(10624, 512), 3);
    add_background_object(create_fnfloor17_1676(10624, 600), 3);
    add_background_object(create_fnfloor10_1707(10352, 512), 3);
    add_background_object(create_fnfloor17_1676(10240, 696), 3);
    add_background_object(create_fnbackwall5_1658(9088, 416), 3);
    add_background_object(create_fnbackwall3_1678(9344, 416), 3);
    add_background_object(create_fnbackwall6_1663(9216, 416), 3);
    add_background_object(create_backwall2_1657(9088, 320), 3);
    add_background_object(create_fnbackwall1_1660(9344, 320), 3);
    add_background_object(create_fnbackwall6_1663(9216, 320), 3);
    add_background_object(create_fnbackwall4_1662(9472, 224), 3);
    add_background_object(create_fnfloor9_1703(8832, 272), 3);
    add_background_object(create_fnfloor10_1707(8944, 224), 3);
    add_background_object(create_fnfloor8_1664(9088, 128), 3);
    add_background_object(create_fnfloor8_1664(9088, 32), 3);
    add_background_object(create_fnfloor20_1682(9088, -16), 3);
    add_background_object(create_fnfloor17_1676(9088, 216), 3);
    add_background_object(create_fnfloor8_1664(9552, 776), 3);
    add_background_object(create_fnfloor9_1703(9536, 752), 3);
    add_background_object(create_fnfloor8_1664(9600, 800), 3);
    add_background_object(create_fnfloor8_1664(9472, 800), 3);
    add_background_object(create_fnfloor12_1674(9408, 800), 3);
    add_background_object(create_fnfloor12_1674(9344, 800), 3);
    add_background_object(create_fnfloor13_1706(9536, 752), 3);
    add_background_object(create_fnfloor10_1707(8944, 272), 3);
    add_background_object(create_fnfloor17_1676(8832, 360), 3);
    add_background_object(create_ferriswheelbase2_1659(9040, 360), 3);
    add_background_object(create_ferriswheelbase2_1659(8976, 360), 3);
    add_background_object(create_ferriswheelbase2_1659(9040, 424), 3);
    add_background_object(create_ferriswheelbase2_1659(8976, 424), 3);
    add_background_object(create_ferriswheelbase2_1659(9040, 488), 3);
    add_background_object(create_ferriswheelbase2_1659(8976, 488), 3);
    add_background_object(create_ferriswheelbase2_1659(13264, 576), 3);
    add_background_object(create_ferriswheelbase2_1659(13264, 640), 3);
    add_object(create_objectjumppad_1526(11360, 616), 3);
    add_object(create_objectjumppad_1526(10656, 616), 3);
    add_object(create_objectjumppad_1526(10656, 800), 3);
    add_object(create_objectjumppad_1526(11360, 616), 3);
    add_object(create_objectjumppad_1526(10720, 616), 3);
    add_object(create_objectjumppad_1526(10368, 656), 3);
    add_object(create_objectjumppad_1526(10496, 800), 3);
    add_object(create_objectjumppad_1526(10400, 520), 3);
    add_object(create_objectjumppad_1526(10752, 752), 3);
    add_object(create_objectjumppad_1526(10176, 712), 3);
    add_object(create_objectjumppad_1526(9856, 752), 3);
    add_object(create_objectjumppad_1526(9984, 464), 3);
    add_object(create_objectjumppad_1526(9568, 424), 3);
    add_object(create_objectjumppad_1526(9504, 800), 3);
    add_object(create_lamppostfront_1793(10280, 162), 3);
    add_object(create_ramp2_1871(11415, -105), 3);
    add_object(create_objectjumppad_1526(7792, 1088), 3);
    add_object(create_objectjumppad_1526(7312, 1088), 3);
    add_object(create_gimmickrollingarchbase_1740(8960, 480), 3);
    add_object(create_layer0loop2_1758(6328, 408), 3);
    add_object(create_layer0loop2_1758(6376, 360), 3);
    add_object(create_layer0loop3_1872(6424, 288), 3);
    add_object(create_goldplatform3_1752(960, 984), 3);
    add_object(create_goldplatform3_1752(896, 984), 3);
    add_object(create_goldplatform3_1752(832, 984), 3);
    add_object(create_goldplatform3_1752(768, 984), 3);
    add_object(create_goldplatform3_1752(704, 984), 3);
    add_object(create_goldplatform3_1752(640, 984), 3);
    add_object(create_enemytrafficle_1732(7796, 480), 3);
    add_object(create_enemylimiter_367(-491, 114), 3);
    add_object(create_sign_368(14920, -115), 3);
    add_object(create_playerstartingpoint_375(61, 1309), 3);
    add_object(create_link_369(88, -96), 3);
    add_object(create_objectcrystal_296(-275, 82), 3);
    add_object(create_objectcodec_371(-295, 108), 3);
    add_object(create_breakablewall_1763(-160, 560), 3);
    add_object(create_shieldearth_331(-140, 348), 3);
    add_object(create_shieldflameback_332(-96, 344), 3);
    add_object(create_shieldwood_330(-148, 340), 3);
    add_object(create_shieldmagnetic_334(-132, 348), 3);
    add_object(create_shieldwater_335(-84, 348), 3);
    add_object(create_shieldflamefront_333(-100, 348), 3);
    add_object(create_monitorkeystone_581(-216, 168), 3);
    add_object(create_objectjumppad_1526(-296, 168), 3);
    add_object(create_gimmickrollingarchbase_1740(8576, 768), 3);
    add_object(create_gimmickrollingarch_1730(8704, 896), 3);
    add_object(create_breakablefloor1_1775(7560, -104), 3);
    add_object(create_breakablefloor2_1776(7560, -152), 3);
    add_object(create_enemytrafficle1_1772(7796, 459), 3);
    add_object(create_enemytrafficle2_1773(7796, 483), 3);
    add_object(create_enemytrafficle3_1774(7796, 507), 3);
    add_object(create_cameratriggerboss_441(10432, -56), 3);
    add_object(create_objectfuel_547(-196, 1172), 3);
    add_object(create_effectflareburst_1803(-216, 1136), 3);
    add_object(create_pigeon_1739(284, 1040), 3);
    add_object(create_enemycoilpiece1_1766(5360, 784), 3);
    add_object(create_enemycoilpiece3_1767(5359, 784), 3);
    add_object(create_enemycoilpiece2_1768(5360, 784), 3);
    add_object(create_enemycoilpiece4_1769(5359, 784), 3);
    add_object(create_enemycoil_1770(5360, 784), 3);
    add_object(create_enemycoilhead_1797(5360, 744), 3);
    add_object(create_gimmickteetertotter_1842(1336, 704), 3);
    add_object(create_gimmickteetertotter_1842(1448, 520), 3);
    add_object(create_floatinglantern_1844(4808, 316), 3);
    add_object(create_floatinglantern_1844(5232, 428), 3);
    add_object(create_floatinglantern_1844(4992, 452), 3);
    add_object(create_floatinglantern_1844(5280, 548), 3);
    add_object(create_floatinglantern_1844(5088, 396), 3);
    add_object(create_floatinglantern_1844(4944, 276), 3);
    add_object(create_floatinglantern_1844(5192, 308), 3);
    add_object(create_floatinglantern_1844(4896, 420), 3);
    add_object(create_floatinglantern_1844(5120, 500), 3);
    add_object(create_floatinglantern_1844(5032, 244), 3);
    add_object(create_gimmickhangingidleswitch_1273(913, 1168), 3);
    add_object(create_gimmickhangingidleswitch_1273(817, 872), 3);
    add_object(create_gimmickhangingidleswitch_1273(4249, 272), 3);
    add_object(create_gachapondoor_1873(832, 1248), 3);
    add_object(create_gachapondoor_1873(736, 952), 3);
    add_object(create_gachaponfront_1874(871, 1208), 3);
    add_object(create_gachaponfront_1874(775, 912), 3);
    add_object(create_gachaponfront_1874(4207, 312), 3);
    add_object(create_levelferriswheelpiece_1735(1200, 1128), 3);
    add_object(create_levelferriswheelpiece_1735(1200, 1128), 3);
    add_object(create_levelferriswheelpiece_1735(1200, 1128), 3);
    add_object(create_levelferriswheelpiece_1735(1200, 1128), 3);
    add_object(create_levelferriswheelpiece_1735(1200, 1128), 3);
    add_object(create_levelferriswheelpiece_1735(1200, 1128), 3);
    add_object(create_levelferriswheelpiece_1735(1200, 1128), 3);
    add_object(create_levelferriswheelpiece_1735(1200, 1128), 3);
    add_object(create_levelferriswheelpiece_1735(1200, 1128), 3);
    add_object(create_levelferriswheelpiece_1735(1200, 1128), 3);
    add_object(create_levelferriswheelpiece_1735(1200, 1128), 3);
    add_object(create_levelferriswheelpiece_1735(1200, 1128), 3);
    add_object(create_levelferriswheelpiece_1735(1200, 1128), 3);
    add_object(create_levelferriswheelpiece_1735(1200, 1128), 3);
    add_object(create_levelferriswheelpiece_1735(1200, 1128), 3);
    add_object(create_levelferriswheelpiece_1735(1200, 1128), 3);
    add_object(create_levelferriswheelpiece_1735(1200, 1128), 3);
    add_object(create_levelferriswheelpiece_1735(1200, 1128), 3);
    add_object(create_levelferriswheelpiece_1735(1200, 1128), 3);
    add_object(create_levelferriswheelpiece_1735(1200, 1128), 3);
    add_object(create_levelferriswheel1_1780(1200, 1128), 3);
    add_object(create_levelferriswheel2_1781(1200, 1128), 3);
    add_object(create_levelferriswheel3_1782(1200, 1128), 3);
    add_object(create_levelferriswheel4_1783(1200, 1128), 3);
    add_object(create_gimmickverticalhalfpipe1_1836(-376, 1672), 3);
    add_object(create_gimmickverticalhalfpipe2_1840(-280, 1672), 3);
    add_object(create_gimmickverticalhalfpipe3_1838(-256, 1672), 3);
    add_object(create_gimmickverticalhalfpipe4_1837(-376, 1768), 3);
    add_object(create_gimmickverticalhalfpipe5_1841(-272, 1768), 3);
    add_object(create_gimmickverticalhalfpipe6_1839(-256, 1768), 3);
    add_object(create_redspringright_458(1024, 1344), 3);
    add_object(create_goldplatform1_1750(-280, 872), 3);
    add_object(create_goldplatform1_1750(-88, 808), 3);
    add_object(create_goldplatform2_1751(-216, 840), 3);
    add_object(create_goldplatform2_1751(-152, 808), 3);
    add_object(create_gimmickverticalhalfpipe4_1837(1440, 1280), 3);
    add_object(create_gimmickverticalhalfpipe5_1841(1520, 1184), 3);
    add_object(create_gimmickverticalhalfpipe5_1841(1520, 1088), 3);
    add_object(create_gimmickverticalhalfpipe5_1841(1520, 992), 3);
    add_object(create_gimmickverticalhalfpipe6_1839(1440, 896), 3);
    add_object(create_monitorcrystals_341(800, 240), 3);
    add_object(create_monitorcrystals_341(768, 240), 3);
    add_object(create_objectpetal_319(1401, 233), 3);
    add_object(create_objectpetal_319(1265, 233), 3);
    add_object(create_objectpetal_319(1537, 233), 3);
    add_object(create_laddertop_374(1004, 823), 3);
    add_object(create_redspringup_457(1664, 1168), 3);
    add_object(create_redspringup_457(1696, 1168), 3);
    add_object(create_redspringup_457(1728, 1168), 3);
    add_object(create_redspringup_457(1760, 1168), 3);
    add_object(create_redspringup_457(1792, 1168), 3);
    add_object(create_redspringup_457(1824, 1168), 3);
    add_object(create_redspringup_457(1856, 1168), 3);
    add_object(create_redspringup_457(1888, 1168), 3);
    add_object(create_redspringdown_460(1728, 704), 3);
    add_object(create_redspringdown_460(1760, 704), 3);
    add_object(create_redspringdown_460(1792, 704), 3);
    add_object(create_redspringdown_460(1824, 704), 3);
    add_object(create_redspringdown_460(1856, 704), 3);
    add_object(create_redspringdown_460(1888, 704), 3);
    add_object(create_objectcrystal_296(1677, 954), 3);
    add_object(create_objectcrystal_296(1709, 954), 3);
    add_object(create_objectcrystal_296(1741, 954), 3);
    add_object(create_objectcrystal_296(1773, 954), 3);
    add_object(create_objectcrystal_296(1805, 954), 3);
    add_object(create_objectcrystal_296(1837, 954), 3);
    add_object(create_objectcrystal_296(1869, 954), 3);
    add_object(create_objectcrystal_296(1901, 954), 3);
    add_object(create_objectcrystal_296(1677, 922), 3);
    add_object(create_objectcrystal_296(1709, 922), 3);
    add_object(create_objectcrystal_296(1741, 922), 3);
    add_object(create_objectcrystal_296(1773, 922), 3);
    add_object(create_objectcrystal_296(1805, 922), 3);
    add_object(create_objectcrystal_296(1837, 922), 3);
    add_object(create_objectcrystal_296(1869, 922), 3);
    add_object(create_objectcrystal_296(1901, 922), 3);
    add_object(create_objectcrystal_296(1677, 986), 3);
    add_object(create_objectcrystal_296(1709, 986), 3);
    add_object(create_objectcrystal_296(1741, 986), 3);
    add_object(create_objectcrystal_296(1773, 986), 3);
    add_object(create_objectcrystal_296(1805, 986), 3);
    add_object(create_objectcrystal_296(1837, 986), 3);
    add_object(create_objectcrystal_296(1869, 986), 3);
    add_object(create_objectcrystal_296(1901, 986), 3);
    add_object(create_objectcrystal_296(1677, 890), 3);
    add_object(create_objectcrystal_296(1709, 890), 3);
    add_object(create_objectcrystal_296(1741, 890), 3);
    add_object(create_objectcrystal_296(1773, 890), 3);
    add_object(create_objectcrystal_296(1805, 890), 3);
    add_object(create_objectcrystal_296(1837, 890), 3);
    add_object(create_objectcrystal_296(1869, 890), 3);
    add_object(create_objectcrystal_296(1901, 890), 3);
    add_object(create_objectcrystal_296(1453, 658), 3);
    add_object(create_objectcrystal_296(1453, 698), 3);
    add_object(create_objectcrystal_296(1437, 738), 3);
    add_object(create_objectcrystal_296(1565, 474), 3);
    add_object(create_objectcrystal_296(1565, 514), 3);
    add_object(create_objectcrystal_296(1549, 554), 3);
    add_object(create_objectchair_1794(261, 1305), 3);
    add_object(create_objectchair_1794(389, 1305), 3);
    add_object(create_objectchair_1794(133, 1305), 3);
    add_object(create_lamppostfront_1793(576, 1218), 3);
    add_object(create_monitorrings_424(112, 1008), 3);
    add_object(create_objectcrystal_296(85, 1010), 3);
    add_object(create_objectcrystal_296(173, 1010), 3);
    add_object(create_objectcrystal_296(109, 986), 3);
    add_object(create_objectcrystal_296(149, 986), 3);
    add_object(create_paperlantern_546(1552, 992), 3);
    add_object(create_pigeon_1739(236, 1040), 3);
    add_object(create_signyield_1753(1296, 1376), 3);
    add_object(create_minibossufobeam_1736(1792, 464), 3);
    add_object(create_breakablefloor2_1776(3328, 512), 3);
    add_object(create_breakablefloor2_1776(3392, 512), 3);
    add_object(create_redspringleft_459(3712, 768), 3);
    add_object(create_redspringleft_459(3712, 736), 3);
    add_object(create_redspringleft_459(3712, 704), 3);
    add_object(create_redspringleft_459(3712, 672), 3);
    add_object(create_redspringleft_459(3712, 640), 3);
    add_object(create_redspringleft_459(3712, 608), 3);
    add_object(create_redspringleft_459(3712, 576), 3);
    add_object(create_redspringleft_459(3712, 544), 3);
    add_object(create_redspringleft_459(3712, 512), 3);
    add_object(create_redspringleft_459(3712, 480), 3);
    add_object(create_redspringleft_459(3712, 448), 3);
    add_object(create_redspringleft_459(3712, 416), 3);
    add_object(create_breakablefloor2_1776(3328, 800), 3);
    add_object(create_breakablefloor2_1776(3392, 800), 3);
    add_object(create_breakablefloor2_1776(2560, 800), 3);
    add_object(create_breakablefloor2_1776(2624, 800), 3);
    add_object(create_breakablefloor2_1776(2816, 800), 3);
    add_object(create_breakablefloor2_1776(2880, 800), 3);
    add_object(create_breakablefloor2_1776(2688, 800), 3);
    add_object(create_breakablefloor2_1776(2752, 800), 3);
    add_object(create_redspringright_458(2160, 1056), 3);
    add_object(create_redspringright_458(2160, 1024), 3);
    add_object(create_redspringright_458(2160, 992), 3);
    add_object(create_breakablefloor2_1776(2304, 1088), 3);
    add_object(create_breakablefloor2_1776(2368, 1088), 3);
    add_object(create_breakablefloor2_1776(2432, 1088), 3);
    add_object(create_breakablefloor2_1776(2496, 1088), 3);
    add_object(create_breakablefloor2_1776(2560, 1088), 3);
    add_object(create_breakablefloor2_1776(2624, 1088), 3);
    add_object(create_breakablefloor2_1776(2688, 1088), 3);
    add_object(create_breakablefloor2_1776(2752, 1088), 3);
    add_object(create_breakablefloor2_1776(2816, 1088), 3);
    add_object(create_breakablefloor2_1776(2880, 1088), 3);
    add_object(create_breakablefloor2_1776(3328, 1088), 3);
    add_object(create_breakablefloor2_1776(3392, 1088), 3);
    add_object(create_redspringright_458(2160, 960), 3);
    add_object(create_redspringright_458(2160, 928), 3);
    add_object(create_redspringright_458(2160, 896), 3);
    add_object(create_redspringleft_459(3712, 384), 3);
    add_object(create_redspringleft_459(3712, 352), 3);
    add_object(create_redspringleft_459(3712, 320), 3);
    add_object(create_redspringright_458(2160, 864), 3);
    add_object(create_redspringright_458(2160, 832), 3);
    add_object(create_redspringright_458(2160, 800), 3);
    add_object(create_redspringright_458(2160, 768), 3);
    add_object(create_redspringright_458(2160, 736), 3);
    add_object(create_redspringright_458(2160, 704), 3);
    add_object(create_redspringleft_459(3824, 1008), 3);
    add_object(create_breakablefloor2_1776(2944, 800), 3);
    add_object(create_breakablefloor2_1776(3008, 800), 3);
    add_object(create_breakablefloor2_1776(3200, 800), 3);
    add_object(create_breakablefloor2_1776(3264, 800), 3);
    add_object(create_breakablefloor2_1776(3072, 800), 3);
    add_object(create_breakablefloor2_1776(3136, 800), 3);
    add_object(create_breakablefloor2_1776(2944, 1088), 3);
    add_object(create_breakablefloor2_1776(3008, 1088), 3);
    add_object(create_breakablefloor2_1776(3072, 1088), 3);
    add_object(create_breakablefloor2_1776(3136, 1088), 3);
    add_object(create_breakablefloor2_1776(3200, 1088), 3);
    add_object(create_breakablefloor2_1776(3264, 1088), 3);
    add_object(create_lamppostfront_1793(2752, 738), 3);
    add_object(create_lamppostfront_1793(2880, 738), 3);
    add_object(create_lamppostfront_1793(3136, 738), 3);
    add_object(create_lamppostfront_1793(3264, 738), 3);
    add_object(create_lamppostfront_1793(2752, 1026), 3);
    add_object(create_lamppostfront_1793(2880, 1026), 3);
    add_object(create_lamppostfront_1793(3136, 1026), 3);
    add_object(create_lamppostfront_1793(3264, 1026), 3);
    add_object(create_lamppostfront_1793(3136, 450), 3);
    add_object(create_lamppostfront_1793(3264, 450), 3);
    add_object(create_lamppostfront_1793(2752, 450), 3);
    add_object(create_lamppostfront_1793(2880, 450), 3);
    add_object(create_lamppostfront_1793(2368, 450), 3);
    add_object(create_lamppostfront_1793(2496, 450), 3);
    add_object(create_layerchangeto0_422(4280, 680), 3);
    add_object(create_layerchangeto0_422(4280, 744), 3);
    add_object(create_gachapondoor_1873(4168, 352), 3);
    add_object(create_layer1loop2_1759(6288, 360), 3);
    add_object(create_layer1loop2_1759(6336, 408), 3);
    add_object(create_layer0loop2_1758(6680, 408), 3);
    add_object(create_layer0loop2_1758(6728, 360), 3);
    add_object(create_layer0loop3_1872(6776, 288), 3);
    add_object(create_layer0loop2_1758(6632, 456), 3);
    add_object(create_layer1loop2_1759(6640, 360), 3);
    add_object(create_layer1loop2_1759(6688, 408), 3);
    add_object(create_layer0loop2_1758(7032, 408), 3);
    add_object(create_layer0loop2_1758(7080, 360), 3);
    add_object(create_layer0loop3_1872(7128, 288), 3);
    add_object(create_layer0loop2_1758(6984, 456), 3);
    add_object(create_layer1loop2_1759(6992, 360), 3);
    add_object(create_layer1loop2_1759(7040, 408), 3);
    add_object(create_layerchangeswitch2_1255(6552, 480), 3);
    add_object(create_layerchangeswitch_421(6200, 232), 3);
    add_object(create_layerchangeswitch2_1255(6200, 480), 3);
    add_object(create_layerchangeswitch2_1255(6552, 416), 3);
    add_object(create_layerchangeswitch2_1255(6200, 416), 3);
    add_object(create_layerchangeswitch2_1255(6552, 352), 3);
    add_object(create_layerchangeswitch2_1255(7256, 472), 3);
    add_object(create_layerchangeswitch2_1255(6904, 480), 3);
    add_object(create_layerchangeswitch2_1255(7256, 408), 3);
    add_object(create_layerchangeswitch2_1255(6904, 416), 3);
    add_object(create_layerchangeswitch2_1255(7256, 344), 3);
    add_object(create_layerchangeswitch2_1255(6904, 352), 3);
    add_object(create_layerchangeswitch_421(6200, 168), 3);
    add_object(create_layerchangeswitch_421(6200, 104), 3);
    add_object(create_layerchangeswitch_421(6552, 232), 3);
    add_object(create_layerchangeswitch_421(6552, 168), 3);
    add_object(create_layerchangeswitch_421(6552, 104), 3);
    add_object(create_layerchangeswitch_421(6904, 232), 3);
    add_object(create_layerchangeswitch_421(6904, 168), 3);
    add_object(create_layerchangeswitch_421(6904, 104), 3);
    add_object(create_layer0loop2_1758(4936, 912), 3);
    add_object(create_layer0loop3_1872(4984, 840), 3);
    add_object(create_layer0loop2_1758(4888, 960), 3);
    add_object(create_layer1loop2_1759(4808, 872), 3);
    add_object(create_layer1loop2_1759(4856, 920), 3);
    add_object(create_layerchangeswitch_421(4720, 744), 3);
    add_object(create_layerchangeswitch2_1255(4608, 1120), 3);
    add_object(create_layerchangeswitch2_1255(4608, 1064), 3);
    add_object(create_layerchangeswitch2_1255(4608, 1008), 3);
    add_object(create_layerchangeswitch_421(4720, 680), 3);
    add_object(create_layer1loop2_1759(4904, 968), 3);
    add_object(create_dragontunnelhide1_1792(5504, 480), 3);
    add_object(create_floatinglantern_1844(5272, 244), 3);
    add_object(create_floatinglantern_1844(5328, 364), 3);
    add_object(create_floatinglantern_1844(5368, 476), 3);
    add_object(create_floatinglantern_1844(5408, 276), 3);
    add_object(create_floatinglantern_1844(5472, 404), 3);
    add_object(create_floatinglantern_1844(5512, 500), 3);
    add_object(create_floatinglantern_1844(5536, 252), 3);
    add_object(create_floatinglantern_1844(5600, 396), 3);
    add_object(create_floatinglantern_1844(4848, 516), 3);
    add_object(create_enemylimiter_367(5269, 770), 3);
    add_object(create_enemylimiter_367(5301, 770), 3);
    add_object(create_enemylimiter_367(5605, 770), 3);
    add_object(create_enemylimiter_367(5637, 770), 3);
    add_object(create_objectcrystal_296(2405, 490), 3);
    add_object(create_objectcrystal_296(2453, 490), 3);
    add_object(create_objectcrystal_296(2789, 490), 3);
    add_object(create_objectcrystal_296(2837, 490), 3);
    add_object(create_objectcrystal_296(3181, 490), 3);
    add_object(create_objectcrystal_296(3229, 490), 3);
    add_object(create_objectcrystal_296(3173, 778), 3);
    add_object(create_objectcrystal_296(3221, 778), 3);
    add_object(create_objectcrystal_296(2789, 778), 3);
    add_object(create_gimmickrollingarch_1730(9088, 608), 3);
    add_object(create_objectcrystal_296(2837, 778), 3);
    add_object(create_objectcrystal_296(2789, 1066), 3);
    add_object(create_objectcrystal_296(2837, 1066), 3);
    add_object(create_objectcrystal_296(3173, 1066), 3);
    add_object(create_objectcrystal_296(3221, 1066), 3);
    add_object(create_objectcrystal_296(4365, 874), 3);
    add_object(create_objectcrystal_296(4365, 914), 3);
    add_object(create_objectcrystal_296(4365, 954), 3);
    add_object(create_objectcrystal_296(4365, 994), 3);
    add_object(create_objectcrystal_296(4365, 1034), 3);
    add_object(create_objectcrystal_296(4365, 1074), 3);
    add_object(create_objectchair_1794(5717, 1257), 3);
    add_object(create_pigeon_1739(5828, 1200), 3);
    add_object(create_pigeon_1739(5796, 1168), 3);
    add_object(create_enemyflarecannon_1835(6236, 1328), 3);
    add_object(create_enemyflarecannon_1835(6308, 1328), 3);
    add_object(create_lamppostfront_1793(6512, 1218), 3);
    add_object(create_objectchair_1794(6869, 1161), 3);
    add_object(create_laddertop_374(6060, 311), 3);
    add_object(create_redspringup_457(8832, 1072), 3);
    add_object(create_redspringup_457(8864, 1072), 3);
    add_object(create_redspringup_457(8896, 1072), 3);
    add_object(create_redspringup_457(8928, 1072), 3);
    add_object(create_yellowspringupright_450(5632, 496), 3);
    add_object(create_objectjumppad_1526(5632, 640), 3);
    add_object(create_objectjumppad_1526(5888, 640), 3);
    add_object(create_objectjumppad_1526(5568, 784), 3);
    add_object(create_objectcrystal_296(5757, 642), 3);
    add_object(create_objectcrystal_296(5725, 642), 3);
    add_object(create_objectcrystal_296(5693, 642), 3);
    add_object(create_objectcrystal_296(5789, 642), 3);
    add_object(create_objectcrystal_296(5661, 642), 3);
    add_object(create_enemysuperturretus_1843(7315, 1032), 3);
    add_object(create_enemysuperturretus_1843(5587, 1136), 3);
    add_object(create_objectfuel_547(1404, 36), 3);
    add_object(create_objectcrystal_296(1341, 26), 3);
    add_object(create_objectcrystal_296(1309, 26), 3);
    add_object(create_objectcrystal_296(1469, 26), 3);
    add_object(create_objectcrystal_296(1501, 26), 3);
    add_object(create_flag_1754(944, 48), 3);
    add_object(create_flag_1754(856, 48), 3);
    add_object(create_flag_1754(2024, 120), 3);
    add_object(create_flag_1754(1936, 120), 3);
    add_object(create_lamppostfront_1793(944, 258), 3);
    add_object(create_layerchangeswitch_421(5128, 1000), 3);
    add_object(create_layerchangeswitch_421(5128, 944), 3);
    add_object(create_layerchangeswitch_421(5128, 888), 3);
    add_object(create_layerchangeswitch_421(5120, 784), 3);
    add_object(create_layerchangeswitch_421(5120, 720), 3);
    add_object(create_objectpetal_319(9993, 153), 3);
    add_object(create_objectpetal_319(10041, 153), 3);
    add_object(create_objectpetal_319(10089, 153), 3);
    add_object(create_enemytrafficle_1732(9540, 224), 3);
    add_object(create_enemytrafficle1_1772(9540, 203), 3);
    add_object(create_enemytrafficle2_1773(9540, 227), 3);
    add_object(create_enemytrafficle3_1774(9540, 251), 3);
    add_object(create_gimmickrollingarch2_1741(8800, 896), 3);
    add_object(create_objectcrystal_296(6453, 434), 3);
    add_object(create_objectcrystal_296(6509, 490), 3);
    add_object(create_objectcrystal_296(6613, 490), 3);
    add_object(create_objectcrystal_296(6669, 434), 3);
    add_object(create_objectcrystal_296(6805, 434), 3);
    add_object(create_objectcrystal_296(6861, 490), 3);
    add_object(create_objectcrystal_296(6965, 490), 3);
    add_object(create_objectcrystal_296(7021, 434), 3);
    add_object(create_objectcrystal_296(6445, 314), 3);
    add_object(create_objectcrystal_296(6677, 314), 3);
    add_object(create_objectcrystal_296(6509, 274), 3);
    add_object(create_objectcrystal_296(6613, 274), 3);
    add_object(create_objectcrystal_296(6797, 314), 3);
    add_object(create_objectcrystal_296(7029, 314), 3);
    add_object(create_objectcrystal_296(6861, 274), 3);
    add_object(create_objectcrystal_296(6965, 274), 3);
    add_object(create_lamppostfront_1793(10064, 114), 3);
    add_object(create_largecolumn_1876(12223, 223), 3);
    add_object(create_largecolumn_1876(12287, 223), 3);
    add_object(create_largecolumn2_1877(12287, 159), 3);
    add_object(create_npcserpentine_965(10164, 196), 3);
    add_object(create_bossserpentinearm_1878(10244, -67), 3);
    add_object(create_effectwarning_1529(10212, -112), 3);
    add_object(create_effectwarning2_1879(10148, -112), 3);
    add_object(create_bosschargeglow_1880(10336, -96), 3);
    add_object(create_bossserpfloorcheck_1881(10200, 196), 3);
    add_object(create_bossserphitbox_1882(10038, -52), 3);
    add_object(create_shieldserpentine_1883(10408, -96), 3);
    add_object(create_ramp1_1884(11351, -105), 3);
    add_object(create_lamppostfront_1793(10584, 162), 3);
    add_object(create_lamppostfront_1793(11008, 306), 3);
    add_object(create_lamppostfront_1793(11392, 306), 3);
    add_object(create_lamppostfront_1793(11200, 306), 3);
    add_object(create_lamppostfront_1793(11696, 162), 3);
    add_object(create_flag_1754(11536, 192), 3);
    add_object(create_flag_1754(11624, 192), 3);
    add_object(create_flag_1754(10800, 192), 3);
    add_object(create_flag_1754(10888, 192), 3);
    add_object(create_minibossbarrier_942(12400, 128), 3);
    add_object(create_minibossbarrier_942(12400, 80), 3);
    add_object(create_minibossbarrier_942(12400, 32), 3);
    add_object(create_minibossbarrier_942(12400, -16), 3);
    add_object(create_minibossufodebris_1885(13416, -88), 3);
    add_object(create_minibossbarrier_942(12400, 176), 3);
    add_object(create_objectcrystal_296(14477, 210), 3);
    add_object(create_objectcrystal_296(14501, 210), 3);
    add_object(create_objectcrystal_296(14517, 210), 3);
    add_object(create_objectcrystal_296(14509, 210), 3);
    add_object(create_objectcrystal_296(14485, 210), 3);
    add_object(create_objectcrystal_296(14549, 210), 3);
    add_object(create_objectcrystal_296(14565, 210), 3);
    add_object(create_objectcrystal_296(14381, 210), 3);
    add_object(create_objectcrystal_296(14317, 210), 3);
    add_object(create_objectcrystal_296(14405, 210), 3);
    add_object(create_objectcrystal_296(14581, 210), 3);
    add_object(create_objectcrystal_296(14589, 210), 3);
    add_object(create_objectcrystal_296(14605, 210), 3);
    add_object(create_objectcrystal_296(14613, 210), 3);
    add_object(create_objectcrystal_296(14629, 210), 3);
    add_object(create_objectcrystal_296(14645, 210), 3);
    add_object(create_objectcrystal_296(14525, 202), 3);
    add_object(create_objectcrystal_296(14541, 202), 3);
    add_object(create_objectcrystal_296(14557, 202), 3);
    add_object(create_objectcrystal_296(14573, 202), 3);
    add_object(create_objectcrystal_296(14597, 202), 3);
    add_object(create_objectcrystal_296(14621, 202), 3);
    add_object(create_objectcrystal_296(14493, 202), 3);
    add_object(create_objectcrystal_296(14453, 210), 3);
    add_object(create_objectpetal_319(14529, 209), 3);
    add_object(create_objectpetal_319(14601, 209), 3);
    add_object(create_objectpetal_319(14561, 209), 3);
    add_object(create_objectpetal_319(14577, 209), 3);
    add_object(create_objectpetal_319(14521, 209), 3);
    add_object(create_objectpetal_319(14465, 209), 3);
    add_object(create_largesign2_1651(14232, -128), 3);
    add_object(create_goldplatform1_1750(13568, 224), 3);
    add_object(create_goldplatform1_1750(13632, 224), 3);
    add_object(create_goldplatform1_1750(13696, 224), 3);
    add_object(create_goldplatform1_1750(13760, 224), 3);
    add_object(create_largecolumn_1876(13183, 223), 3);
    add_object(create_largecolumn_1876(13247, 223), 3);
    add_object(create_largecolumn2_1877(13247, 159), 3);
    add_object(create_gimmickrollingarch2_1741(9184, 608), 3);
    add_object(create_monitorcrystals_341(7944, 1056), 3);
    add_object(create_levelferriswheelpiece_1735(6272, 1104), 3);
    add_object(create_levelferriswheelpiece_1735(6272, 1104), 3);
    add_object(create_levelferriswheelpiece_1735(6272, 1104), 3);
    add_object(create_levelferriswheelpiece_1735(6272, 1104), 3);
    add_object(create_levelferriswheelpiece_1735(6272, 1104), 3);
    add_object(create_levelferriswheelpiece_1735(6272, 1104), 3);
    add_object(create_levelferriswheelpiece_1735(6272, 1104), 3);
    add_object(create_levelferriswheelpiece_1735(6272, 1104), 3);
    add_object(create_levelferriswheelpiece_1735(6272, 1104), 3);
    add_object(create_levelferriswheelpiece_1735(6272, 1104), 3);
    add_object(create_levelferriswheelpiece_1735(6272, 1104), 3);
    add_object(create_levelferriswheelpiece_1735(6272, 1104), 3);
    add_object(create_levelferriswheelpiece_1735(6272, 1104), 3);
    add_object(create_levelferriswheelpiece_1735(6272, 1104), 3);
    add_object(create_levelferriswheelpiece_1735(6272, 1104), 3);
    add_object(create_levelferriswheelpiece_1735(6272, 1104), 3);
    add_object(create_levelferriswheelpiece_1735(6272, 1104), 3);
    add_object(create_levelferriswheelpiece_1735(6272, 1104), 3);
    add_object(create_levelferriswheelpiece_1735(6272, 1104), 3);
    add_object(create_levelferriswheelpiece_1735(6272, 1104), 3);
    add_object(create_levelferriswheel1_1780(6272, 1104), 3);
    add_object(create_levelferriswheel2_1781(6272, 1104), 3);
    add_object(create_levelferriswheel3_1782(6272, 1104), 3);
    add_object(create_levelferriswheel4_1783(6272, 1104), 3);
    add_object(create_lamppostfront_1793(5824, 418), 3);
    add_object(create_lamppostfront_1793(7008, 770), 3);
    add_object(create_enemyflarecannon_1835(6940, 808), 3);
    add_object(create_objectcrystal_296(7581, 1074), 3);
    add_object(create_objectcrystal_296(7517, 1074), 3);
    add_object(create_objectcrystal_296(7645, 1074), 3);
    add_object(create_objectcrystal_296(7453, 1074), 3);
    add_object(create_dragontunnelhide1_1792(6784, 784), 3);
    add_object(create_dragontunnelhide2_1886(6032, 784), 3);
    add_object(create_layerchangeswitch2_1255(4088, 480), 3);
    add_object(create_layerchangeswitch_421(3896, 1088), 3);
    add_object(create_layerchangeswitch_421(3896, 1136), 3);
    add_object(create_layer0block_1887(4096, 800), 3);
    add_object(create_gimmickverticalhalfpipe4_1837(4128, 1088), 3);
    add_object(create_gimmickverticalhalfpipe6_1839(4128, 480), 3);
    add_object(create_gimmickverticalhalfpipe5_1841(4208, 992), 3);
    add_object(create_gimmickverticalhalfpipe5_1841(4208, 896), 3);
    add_object(create_gimmickverticalhalfpipe5_1841(4208, 800), 3);
    add_object(create_gimmickverticalhalfpipe5_1841(4208, 704), 3);
    add_object(create_gimmickverticalhalfpipe5_1841(4208, 608), 3);
    add_object(create_gimmickverticalhalfpipe5_1841(4208, 512), 3);
    add_object(create_redspringup_457(3968, 368), 3);
    add_object(create_redspringupleft_456(4568, 832), 3);
    add_object(create_objectpetal_319(4369, 465), 3);
    add_object(create_objectpetal_319(4369, 497), 3);
    add_object(create_objectcrystal_296(7085, 754), 3);
    add_object(create_objectcrystal_296(7117, 754), 3);
    add_object(create_objectcrystal_296(7149, 762), 3);
    add_object(create_objectcrystal_296(4037, 498), 3);
    add_object(create_objectcrystal_296(4005, 522), 3);
    add_object(create_objectcrystal_296(3981, 562), 3);
    add_object(create_objectcrystal_296(3981, 714), 3);
    add_object(create_objectcrystal_296(4005, 754), 3);
    add_object(create_objectcrystal_296(4037, 778), 3);
    add_object(create_monitorkeystone_581(4680, 424), 3);
    add_object(create_paperlantern_546(4080, 120), 3);
    add_object(create_paperlantern_546(4464, 120), 3);
    add_object(create_paperlantern_546(4208, 120), 3);
    add_object(create_paperlantern_546(4336, 120), 3);
    add_object(create_pigeon_1739(8380, 864), 3);
    add_object(create_pigeon_1739(8324, 896), 3);
    add_object(create_monitorrings_424(7136, 1104), 3);
    add_object(create_monitorrings_424(8248, 1056), 3);
    add_object(create_breakablefloor1_1775(10880, 1040), 3);
    add_object(create_breakablefloor1_1775(10944, 1040), 3);
    add_object(create_breakablefloor1_1775(11008, 1040), 3);
    add_object(create_breakablefloor1_1775(11072, 1040), 3);
    add_object(create_breakablefloor1_1775(11264, 1040), 3);
    add_object(create_breakablefloor1_1775(11328, 1040), 3);
    add_object(create_breakablefloor1_1775(10880, 1184), 3);
    add_object(create_breakablefloor1_1775(10944, 1232), 3);
    add_object(create_breakablefloor1_1775(11008, 1184), 3);
    add_object(create_breakablefloor1_1775(11072, 1184), 3);
    add_object(create_breakablefloor1_1775(11264, 1184), 3);
    add_object(create_breakablefloor1_1775(11328, 1184), 3);
    add_object(create_breakablefloor2_1776(10944, 992), 3);
    add_object(create_breakablefloor2_1776(10880, 992), 3);
    add_object(create_breakablefloor2_1776(11072, 992), 3);
    add_object(create_breakablefloor2_1776(11008, 992), 3);
    add_object(create_breakablefloor2_1776(11328, 992), 3);
    add_object(create_breakablefloor2_1776(11264, 992), 3);
    add_object(create_breakablefloor1_1775(10880, 1232), 3);
    add_object(create_breakablefloor1_1775(10944, 1184), 3);
    add_object(create_breakablefloor1_1775(11008, 1232), 3);
    add_object(create_breakablefloor1_1775(11072, 1232), 3);
    add_object(create_breakablefloor1_1775(11264, 1232), 3);
    add_object(create_breakablefloor1_1775(11328, 1232), 3);
    add_object(create_breakablefloor1_1775(10880, 1280), 3);
    add_object(create_breakablefloor1_1775(10944, 1280), 3);
    add_object(create_breakablefloor1_1775(11008, 1280), 3);
    add_object(create_breakablefloor1_1775(11072, 1280), 3);
    add_object(create_breakablefloor1_1775(11264, 1280), 3);
    add_object(create_breakablefloor1_1775(11328, 1280), 3);
    add_object(create_breakablefloor1_1775(10880, 1088), 3);
    add_object(create_breakablefloor1_1775(10944, 1088), 3);
    add_object(create_breakablefloor1_1775(11008, 1088), 3);
    add_object(create_breakablefloor1_1775(11072, 1088), 3);
    add_object(create_breakablefloor1_1775(11264, 1088), 3);
    add_object(create_breakablefloor1_1775(11328, 1088), 3);
    add_object(create_breakablefloor1_1775(10880, 1136), 3);
    add_object(create_breakablefloor1_1775(10944, 1136), 3);
    add_object(create_breakablefloor1_1775(11008, 1136), 3);
    add_object(create_breakablefloor1_1775(11072, 1136), 3);
    add_object(create_breakablefloor1_1775(11264, 1136), 3);
    add_object(create_breakablefloor1_1775(11328, 1136), 3);
    add_object(create_breakablefloor1_1775(11136, 1040), 3);
    add_object(create_breakablefloor1_1775(11200, 1040), 3);
    add_object(create_breakablefloor1_1775(11136, 1184), 3);
    add_object(create_breakablefloor1_1775(11200, 1184), 3);
    add_object(create_breakablefloor2_1776(11200, 992), 3);
    add_object(create_breakablefloor2_1776(11136, 992), 3);
    add_object(create_breakablefloor1_1775(11136, 1232), 3);
    add_object(create_breakablefloor1_1775(11200, 1232), 3);
    add_object(create_breakablefloor1_1775(11136, 1280), 3);
    add_object(create_breakablefloor1_1775(11200, 1280), 3);
    add_object(create_breakablefloor1_1775(11136, 1088), 3);
    add_object(create_breakablefloor1_1775(11200, 1088), 3);
    add_object(create_breakablefloor1_1775(11136, 1136), 3);
    add_object(create_breakablefloor1_1775(11200, 1136), 3);
    add_object(create_minibosssamuwheel_1888(11136, 488), 3);
    add_object(create_minibosssamulefthand_1889(11080, 536), 3);
    add_object(create_minibosssamurighthand_1890(11183, 536), 3);
    add_object(create_minibosssamu_1891(11136, 496), 3);
    add_object(create_minibosssamufloorcheck_1892(11140, 608), 3);
    add_object(create_yellowspringup_451(8544, 1072), 3);
    add_object(create_goldplatform3_1752(8704, 552), 3);
    add_object(create_goldplatform3_1752(8640, 552), 3);
    add_object(create_goldplatform3_1752(8576, 552), 3);
    add_object(create_goldplatform3_1752(8512, 552), 3);
    add_object(create_objectpetal_319(8617, 537), 3);
    add_object(create_objectpetal_319(8665, 537), 3);
    add_object(create_flag_1754(8416, 616), 3);
    add_object(create_flag_1754(8504, 616), 3);
    add_object(create_flag_1754(8800, 568), 3);
    add_object(create_flag_1754(8888, 568), 3);
    add_object(create_signstop_1731(9440, 800), 3);
    add_object(create_yellowspringupright_450(7696, 936), 3);
    add_object(create_yellowspringupleft_449(7856, 936), 3);
    add_object(create_enemycoilpiece1_1766(7592, 704), 3);
    add_object(create_enemycoilpiece3_1767(7591, 704), 3);
    add_object(create_enemycoilpiece2_1768(7592, 704), 3);
    add_object(create_enemycoilpiece4_1769(7591, 704), 3);
    add_object(create_enemycoil_1770(7592, 700), 3);
    add_object(create_enemycoilhead_1797(7592, 664), 3);
    add_object(create_enemycoilflip_1771(7592, 704), 3);
    add_object(create_enemylimiter_367(7421, 714), 3);
    add_object(create_enemylimiter_367(7453, 714), 3);
    add_object(create_enemylimiter_367(7485, 714), 3);
    add_object(create_objectcrystal_296(7957, 826), 3);
    add_object(create_objectcrystal_296(7981, 794), 3);
    add_object(create_objectcrystal_296(8005, 826), 3);
    add_object(create_objectcrystal_296(8029, 794), 3);
    add_object(create_objectcrystal_296(8053, 826), 3);
    add_object(create_objectcrystal_296(8077, 794), 3);
    add_object(create_objectcrystal_296(8101, 826), 3);
    add_object(create_objectcrystal_296(8005, 762), 3);
    add_object(create_objectcrystal_296(8053, 762), 3);
    add_object(create_objectcrystal_296(8029, 730), 3);
    add_object(create_enemylimiter_367(7741, 714), 3);
    add_object(create_enemylimiter_367(7773, 714), 3);
    add_object(create_enemylimiter_367(7805, 714), 3);
    add_object(create_objectcrystal_296(13797, 394), 3);
    add_object(create_objectcrystal_296(13797, 354), 3);
    add_object(create_objectcrystal_296(13797, 314), 3);
    add_object(create_breakablefloor2_1776(11008, 368), 3);
    add_object(create_breakablefloor2_1776(11072, 368), 3);
    add_object(create_breakablefloor2_1776(11136, 368), 3);
    add_object(create_breakablefloor2_1776(11200, 368), 3);
    add_object(create_monitorbomb_582(11008, 336), 3);
    add_object(create_monitorbomb_582(11040, 336), 3);
    add_object(create_monitorbomb_582(11072, 336), 3);
    add_object(create_monitorbomb_582(11104, 336), 3);
    add_object(create_monitorbomb_582(11136, 336), 3);
    add_object(create_monitorbomb_582(11168, 336), 3);
    add_object(create_monitorbomb_582(11200, 336), 3);
    add_object(create_monitorbomb_582(11232, 336), 3);
    add_object(create_hazardspikesup_1784(10880, 1344), 3);
    add_object(create_hazardspikesup_1784(10912, 1344), 3);
    add_object(create_hazardspikesup_1784(10944, 1344), 3);
    add_object(create_hazardspikesup_1784(10976, 1344), 3);
    add_object(create_hazardspikesup_1784(11008, 1344), 3);
    add_object(create_hazardspikesup_1784(11040, 1344), 3);
    add_object(create_hazardspikesup_1784(11072, 1344), 3);
    add_object(create_hazardspikesup_1784(11104, 1344), 3);
    add_object(create_hazardspikesup_1784(11136, 1344), 3);
    add_object(create_hazardspikesup_1784(11168, 1344), 3);
    add_object(create_hazardspikesup_1784(11200, 1344), 3);
    add_object(create_hazardspikesup_1784(11232, 1344), 3);
    add_object(create_hazardspikesup_1784(11264, 1344), 3);
    add_object(create_hazardspikesup_1784(11296, 1344), 3);
    add_object(create_hazardspikesup_1784(11328, 1344), 3);
    add_object(create_hazardspikesup_1784(11360, 1344), 3);
    add_object(create_enemysuperturretus_1843(12227, 688), 3);
    add_object(create_enemysuperturretus_1843(12363, 720), 3);
    add_object(create_enemysuperturretus_1843(12123, 760), 3);
    add_object(create_enemysuperturretus_1843(12507, 704), 3);
    add_object(create_bossgate_1893(11392, 800), 3);
    add_object(create_bossgate_1893(11392, 896), 3);
    add_object(create_objectfuel_547(11596, 980), 3);
    add_object(create_objectcrystal_296(7717, 266), 3);
    add_object(create_objectcrystal_296(7749, 266), 3);
    add_object(create_objectcrystal_296(7781, 266), 3);
    add_object(create_largesign2_1651(9440, -24), 3);
    add_object(create_breakablefloor1_1775(9600, 464), 3);
    add_object(create_breakablefloor1_1775(9600, 416), 3);
    add_object(create_objectcrystal_296(10405, 562), 3);
    add_object(create_objectcrystal_296(10413, 578), 3);
    add_object(create_objectcrystal_296(10421, 594), 3);
    add_object(create_objectcrystal_296(10637, 642), 3);
    add_object(create_objectcrystal_296(10685, 642), 3);
    add_object(create_objectcrystal_296(10661, 642), 3);
    add_object(create_objectcrystal_296(10653, 714), 3);
    add_object(create_objectcrystal_296(10669, 722), 3);
    add_object(create_objectcrystal_296(10685, 730), 3);
    add_object(create_objectcrystal_296(10069, 738), 3);
    add_object(create_objectcrystal_296(9989, 738), 3);
    add_object(create_objectcrystal_296(10029, 738), 3);
    add_object(create_objectcrystal_296(10701, 738), 3);
    add_object(create_objectcrystal_296(10429, 610), 3);
    add_object(create_breakablefloor1_1775(10816, 656), 3);
    add_object(create_breakablefloor1_1775(10816, 608), 3);
    add_object(create_breakablefloor1_1775(10752, 608), 3);
    add_object(create_breakablefloor1_1775(10752, 656), 3);
    add_object(create_breakablefloor1_1775(9664, 416), 3);
    add_object(create_breakablefloor1_1775(9664, 464), 3);
    add_object(create_enemysuperturretus_1843(10019, 776), 3);
    add_object(create_objectcrystal_296(9261, 426), 3);
    add_object(create_objectcrystal_296(9293, 402), 3);
    add_object(create_objectcrystal_296(9325, 378), 3);
    add_object(create_objectcrystal_296(9357, 354), 3);
    add_object(create_objectcrystal_296(9389, 330), 3);
    add_object(create_redspringupleft_456(9568, 720), 3);
    add_object(create_objectcrystal_296(8981, 298), 3);
    add_object(create_objectcrystal_296(8981, 274), 3);
    add_object(create_objectcrystal_296(8981, 250), 3);
    add_object(create_objectcrystal_296(9005, 298), 3);
    add_object(create_objectcrystal_296(9005, 274), 3);
    add_object(create_objectcrystal_296(9005, 250), 3);
    add_object(create_objectcrystal_296(9029, 298), 3);
    add_object(create_objectcrystal_296(9029, 274), 3);
    add_object(create_objectcrystal_296(9029, 250), 3);
    add_object(create_goldplatform1_1750(8960, 360), 3);
    add_object(create_goldplatform1_1750(9024, 360), 3);
    add_object(create_gimmickdragontunnelmask1_1795(5516, 534), 3);
    add_object(create_gimmickdragontunnelmask1_1795(5476, 534), 3);
    add_object(create_gimmickdragontunnelmask1_1795(5436, 534), 3);
    add_object(create_gimmickdragontunnelmask1_1795(5396, 534), 3);
    add_object(create_gimmickdragontunnelmask1_1795(5356, 534), 3);
    add_object(create_gimmickdragontunnelmask1_1795(5316, 534), 3);
    add_object(create_gimmickdragontunnelmask1_1795(5276, 534), 3);
    add_object(create_gimmickdragontunnelmask1_1795(5236, 534), 3);
    add_object(create_gimmickdragontunnelmask1_1795(5196, 534), 3);
    add_object(create_gimmickdragontunnelmask1_1795(5156, 534), 3);
    add_object(create_gimmickdragontunnelmask1_1795(5116, 534), 3);
    add_object(create_gimmickdragontunnelmask1_1795(5076, 534), 3);
    add_object(create_gimmickdragontunnelmask1_1795(5036, 534), 3);
    add_object(create_gimmickdragontunnelmask1_1795(4996, 534), 3);
    add_object(create_gimmickdragontunnelmask1_1795(4956, 534), 3);
    add_object(create_gimmickdragontunnelmask1_1795(4916, 534), 3);
    add_object(create_gimmickdragontunnelmask1_1795(4876, 534), 3);
    add_object(create_gimmickdragontunnelmask1_1795(4836, 534), 3);
    add_object(create_goldplatform1_1750(13184, 568), 3);
    add_object(create_goldplatform1_1750(13248, 568), 3);
    add_object(create_objectcodec_371(6274, 933), 3);
    add_object(create_gimmickdragontunnelmask2_1796(6124, 854), 3);
    add_object(create_gimmickdragontunnelmask2_1796(6164, 854), 3);
    add_object(create_gimmickdragontunnelmask2_1796(6204, 854), 3);
    add_object(create_gimmickdragontunnelmask2_1796(6244, 854), 3);
    add_object(create_gimmickdragontunnelmask2_1796(6284, 854), 3);
    add_object(create_gimmickdragontunnelmask2_1796(6324, 854), 3);
    add_object(create_gimmickdragontunnelmask2_1796(6364, 854), 3);
    add_object(create_gimmickdragontunnelmask2_1796(6404, 854), 3);
    add_object(create_gimmickdragontunnelmask2_1796(6444, 854), 3);
    add_object(create_gimmickdragontunnelmask2_1796(6484, 854), 3);
    add_object(create_gimmickdragontunnelmask2_1796(6524, 854), 3);
    add_object(create_gimmickdragontunnelmask2_1796(6564, 854), 3);
    add_object(create_gimmickdragontunnelmask2_1796(6604, 854), 3);
    add_object(create_gimmickdragontunnelmask2_1796(6644, 854), 3);
    add_object(create_gimmickdragontunnelmask2_1796(6684, 854), 3);
    add_object(create_gimmickdragontunnelmask2_1796(6724, 854), 3);
    add_object(create_gimmickdragontunnelmask2_1796(6764, 854), 3);
    add_object(create_gimmickdragontunnelmask2_1796(6804, 854), 3);
    add_object(create_savedata_28(-104, 16), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_teetertotteraxle_842(1320, 688), 4);
    add_background_object(create_teetertotteraxle_842(1432, 504), 4);
    add_background_object(create_dragonslope1_1717(4808, 872), 4);
    add_background_object(create_dragonslope1_1717(4856, 920), 4);
    add_background_object(create_dragonslope1_1717(4904, 968), 4);
    add_background_object(create_dragonslope1_1717(6384, 456), 4);
    add_background_object(create_dragonslope1_1717(6336, 408), 4);
    add_background_object(create_dragonslope1_1717(6288, 360), 4);
    add_background_object(create_dragonslope1_1717(6736, 456), 4);
    add_background_object(create_dragonslope1_1717(6688, 408), 4);
    add_background_object(create_dragonslope1_1717(6640, 360), 4);
    add_background_object(create_dragonslope1_1717(7088, 456), 4);
    add_background_object(create_dragonslope1_1717(7040, 408), 4);
    add_background_object(create_dragonslope1_1717(6992, 360), 4);
    add_background_object(create_fnfloor8_1664(8576, 896), 4);
    add_background_object(create_fnfloor8_1664(8704, 896), 4);
    add_background_object(create_fnfloor12_1674(8576, 896), 4);
    add_background_object(create_fnfloor12_1674(8704, 896), 4);
    add_background_object(create_fnfloor10_1707(8816, 896), 4);
    add_background_object(create_fnfloor9_1703(8576, 896), 4);
    add_background_object(create_fnfloor13_1706(8576, 896), 4);
    add_background_object(create_fnfloor14_1675(8816, 896), 4);
    add_background_object(create_fnfloor8_1664(8960, 608), 4);
    add_background_object(create_fnfloor8_1664(9088, 608), 4);
    add_background_object(create_fnfloor12_1674(8960, 608), 4);
    add_background_object(create_fnfloor12_1674(9088, 608), 4);
    add_background_object(create_fnfloor10_1707(9200, 608), 4);
    add_background_object(create_fnfloor9_1703(8960, 608), 4);
    add_background_object(create_fnfloor13_1706(8960, 608), 4);
    add_background_object(create_fnfloor14_1675(9200, 608), 4);
    add_background_object(create_mallentrance3_1894(15008, 128), 4);
    add_background_object(create_mallentrance4_1856(15064, 96), 4);
    add_background_object(create_mallentrance4_1856(15064, 0), 4);
    add_background_object(create_fnrailing_1799(13568, 200), 4);
    add_background_object(create_fnrailing_1799(13632, 200), 4);
    add_background_object(create_fnrailing_1799(13696, 200), 4);
    add_background_object(create_fnrailing_1799(13760, 200), 4);
    add_background_object(create_fnfloor8_1664(14976, 224), 4);
    add_background_object(create_fnfloor12_1674(14976, 224), 4);
    add_background_object(create_fnfloor8_1664(10944, 416), 4);
    add_background_object(create_fnfloor8_1664(11072, 416), 4);
    add_background_object(create_fnfloor8_1664(10944, 512), 4);
    add_background_object(create_fnfloor8_1664(11072, 512), 4);
    add_background_object(create_fnfloor8_1664(11200, 416), 4);
    add_background_object(create_fnfloor8_1664(11200, 512), 4);
    add_background_object(create_fnfloor17_1676(10944, 600), 4);
    add_background_object(create_fnfloor17_1676(11072, 600), 4);
    add_background_object(create_fnfloor17_1676(11200, 600), 4);
    add_background_object(create_fnfloor8_1664(9600, 416), 4);
    add_background_object(create_fnfloor9_1703(9600, 416), 4);
    add_background_object(create_fnfloor10_1707(9712, 416), 4);
    add_background_object(create_fnfloor20_1682(9856, 512), 4);
    add_background_object(create_fnfloor12_1674(9856, 512), 4);
    add_background_object(create_fnfloor8_1664(10752, 608), 4);
    add_background_object(create_fnfloor10_1707(10864, 608), 4);
    add_background_object(create_fnfloor9_1703(10752, 608), 4);
    add_background_object(create_fnfloor17_1676(9856, 552), 4);
    add_background_object(create_fnfloor8_1664(9600, 512), 4);
    add_background_object(create_fnfloor9_1703(9600, 512), 4);
    add_background_object(create_fnfloor8_1664(9728, 512), 4);
    add_background_object(create_fnfloor12_1674(9728, 512), 4);
    add_background_object(create_fnfloor8_1664(9728, 560), 4);
    add_background_object(create_fnfloor10_1707(9840, 560), 4);
    add_background_object(create_fnfloor8_1664(9600, 608), 4);
    add_background_object(create_fnfloor9_1703(9600, 608), 4);
    add_background_object(create_fnfloor8_1664(9600, 704), 4);
    add_background_object(create_fnfloor9_1703(9600, 656), 4);
    add_background_object(create_fnrailing_1799(8960, 336), 4);
    add_background_object(create_fnrailing_1799(9024, 336), 4);
    add_background_object(create_fnrailing_1799(13184, 544), 4);
    add_background_object(create_fnrailing_1799(13248, 544), 4);
    add_object(create_strobelight_1855(14577, 815), 4);
    add_object(create_layer0block_1887(4096, 800), 4);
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
    add_object(create_cameralimitbossbottom_437(10504, 391), 5);
    add_object(create_cameralimitbossleft_438(9872, 160), 5);
    add_object(create_cameralimitbossright_439(12271, 160), 5);
    add_object(create_cameralimitbosstop_440(10504, 0), 5);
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
    add_object(create_stringparser_444(-72, -88), 6);
    add_object(create_dialogdata_1895(-136, 470), 6);
    add_object(create_dialogbox_585(0, 8), 6);
    add_object(create_dialogbox2_586(-156, 71), 6);
    add_object(create_dialogarrow_587(132, 40), 6);
    add_object(create_dialogtext_588(-148, 8), 6);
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
    loop_trigger_deactivate_boss_running = false;
    loop_trigger_deactivate_boss_index = 0;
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
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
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
    loop_voice_running = false;
    loop_voice_index = 0;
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
    loop_samu_running = false;
    loop_samu_index = 0;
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
    loop_boss_action_running = false;
    loop_boss_action_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_31, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_31, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_31, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_31, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_31, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_31, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_31, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_31, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_31, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_31, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_31, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_31, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_31, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_31, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_31, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_31, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_31, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_31, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_31, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_31, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_31, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_31, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_31, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_31, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_31, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_31, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_31, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_31, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_31, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_31, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_31, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_31, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_31, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_31, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_31, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_31, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_31, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_31, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_31, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_31, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_31, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_31, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_31, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_31, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_31, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_31, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_31, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_31, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_31, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_31, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_31, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_31, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_31, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_31, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_1151_14 = loop_count;
    not_always_1032_13 = loop_count;
    not_always_44_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = false;
    not_always_1518_21 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1258_14 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_840_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_1517_31 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_special_transitions_1 = false;
    group_main_engine_level_specific_methods_bosses_bossinitiate_lilac_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1942_16 = loop_count;
    once_condition_1809_31 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    not_always_573_14 = loop_count;
    once_condition_2186_31 = false;
    not_always_1786_31 = loop_count;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 = true;
    once_condition_1939_16 = false;
    not_always_1015_13 = loop_count;
    not_always_1948_31 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1 = false;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1 = false;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_1954_20 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_1799_31 = loop_count;
    not_always_68_13 = loop_count;
    not_always_920_13 = loop_count;
    not_always_1149_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1522_21 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1 = false;
    not_always_97_0 = loop_count;
    once_condition_568_13 = false;
    not_always_167_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1516_31 = loop_count;
    not_always_1521_23 = loop_count;
    not_always_549_13 = loop_count;
    not_always_43_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_1514_31 = loop_count;
    not_always_1562_13 = loop_count;
    not_always_828_13 = loop_count;
    not_always_1570_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_1525_31 = loop_count;
    not_always_1502_13 = loop_count;
    not_always_100_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1943_16 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_float_down_1 = true;
    once_condition_60_14 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    once_condition_43_14 = false;
    not_always_1536_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_1528_31 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_1442_14 = loop_count;
    not_always_96_0 = loop_count;
    not_always_2446_31 = loop_count;
    not_always_1683_13 = loop_count;
    not_always_830_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_1367_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_blips_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_jet_boost_normal_transitions_1 = true;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    not_always_1257_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1216_13 = loop_count;
    not_always_46_13 = loop_count;
    not_always_2445_31 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1519_31 = loop_count;
    not_always_1518_31 = loop_count;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    not_always_1971_31 = loop_count;
    not_always_1831_31 = loop_count;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_179_8 = loop_count;
    not_always_1641_13 = loop_count;
    not_always_120_0 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1 = false;
    not_always_1969_31 = loop_count;
    not_always_101_0 = loop_count;
    not_always_1537_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_1560_13 = loop_count;
    not_always_1559_13 = loop_count;
    not_always_1522_31 = loop_count;
    once_condition_1954_31 = false;
    once_condition_238_13 = false;
    not_always_1505_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1 = false;
    once_condition_64_13 = false;
    group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1 = false;
    not_always_1567_13 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_316_14 = loop_count;
    not_always_63_0 = loop_count;
    not_always_1148_14 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1 = false;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_620_14 = loop_count;
    not_always_841_13 = loop_count;
    once_condition_40_14 = false;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_1644_13 = loop_count;
    not_always_1524_31 = loop_count;
    not_always_175_8 = loop_count;
    not_always_1150_14 = loop_count;
    not_always_633_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1526_31 = loop_count;
    group_main_engine_level_specific_methods_frame_transition_frame_transition_serpentine_1 = false;
    once_condition_41_14 = false;
    once_condition_42_14 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_689_13 = loop_count;
    not_always_57_13 = loop_count;
    not_always_149_0 = loop_count;
    not_always_803_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    not_always_2013_31 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_serpentine_1 = false;
    not_always_39_13 = loop_count;
    not_always_177_8 = loop_count;
    group_sound_events_lilac_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_235_13 = loop_count;
    once_condition_1812_31 = false;
    once_condition_61_14 = false;
    not_always_1158_13 = loop_count;
    group_mac_controls_1 = false;
    not_always_1568_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_1532_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    not_always_1520_31 = loop_count;
    not_always_1530_31 = loop_count;
    once_condition_1897_31 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_234_13 = loop_count;
    not_always_823_13 = loop_count;
    not_always_1569_13 = loop_count;
    once_condition_2178_31 = false;
    not_always_424_13 = loop_count;
    not_always_64_0 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    group_pause_1 = false;
    not_always_41_13 = loop_count;
    not_always_569_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_miniboss_ufo_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_933_13 = loop_count;
    not_always_52_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1 = false;
    not_always_597_13 = loop_count;
    group_main_engine_level_specific_methods_floating_lanterns_1 = false;
    not_always_1561_13 = loop_count;
    once_condition_242_14 = false;
    not_always_70_13 = loop_count;
    not_always_1153_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    once_condition_548_13 = false;
    not_always_2012_31 = loop_count;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1942_31 = loop_count;
    not_always_2188_31 = loop_count;
    once_condition_63_13 = false;
    once_condition_2009_31 = false;
    not_always_564_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    not_always_507_13 = loop_count;
    not_always_1640_13 = loop_count;
    once_condition_62_0 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1859_31 = loop_count;
    not_always_453_13 = loop_count;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    not_always_1523_31 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_139_0 = loop_count;
    once_condition_137_0 = false;
    not_always_1152_14 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    not_always_1527_31 = loop_count;
    once_condition_48_13 = false;
    not_always_1835_31 = loop_count;
    not_always_550_13 = loop_count;
    not_always_1534_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_serpentine_floor_check_1 = true;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1144_13 = loop_count;
    group_torque_weapon_pause_1 = false;
    once_condition_2100_31 = false;
    not_always_1533_13 = loop_count;
    not_always_1529_31 = loop_count;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    once_condition_47_13 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 = false;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_1838_31 = loop_count;
    not_always_829_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    once_condition_1947_31 = false;
    not_always_532_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_samu_1 = false;
    once_condition_50_13 = false;
    not_always_1816_31 = loop_count;
    not_always_129_0 = loop_count;
    not_always_94_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_58_13 = loop_count;
    not_always_176_8 = loop_count;
    not_always_1834_31 = loop_count;
    once_condition_1953_31 = false;
    not_always_1519_21 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    every_834_13 = 0.0f;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_bossinitiate_carol_1 = false;
    not_always_759_13 = loop_count;
    not_always_178_8 = loop_count;
}
void Frames::event_func_7979()
{
    // event 2083_32
    {
        if (!(group_pause_1)) goto event_2083_32_end;
        if (!((global_values->get(1)) == (5))) goto event_2083_32_end;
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
            ((Active*)*it)->get_movement()->start();
        }
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickhangingmovingbar_1978_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingbar_1978_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyballoon_1962_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickairballoon_1987_instances.clear_selection();
        for (ObjectIterator it(gimmickairballoon_1987_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswaterhit_676_instances.clear_selection();
        for (ObjectIterator it(effectswaterhit_676_instances); !it.end(); ++it) {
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
        objectparasol_1974_instances.clear_selection();
        for (ObjectIterator it(objectparasol_1974_instances); !it.end(); ++it) {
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectflareburst_1803_instances.clear_selection();
        for (ObjectIterator it(effectflareburst_1803_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyduster_1973_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        objectdiscoball_1970_instances.clear_selection();
        for (ObjectIterator it(objectdiscoball_1970_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectdiscoball2_1971_instances.clear_selection();
        for (ObjectIterator it(objectdiscoball2_1971_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gachaponwheel_1858_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1858_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gachaponfront_1874_instances.clear_selection();
        for (ObjectIterator it(gachaponfront_1874_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyflare_1802_instances.clear_selection();
        for (ObjectIterator it(enemyflare_1802_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        paperlantern_546_instances.clear_selection();
        for (ObjectIterator it(paperlantern_546_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        arrowlight_1911_instances.clear_selection();
        for (ObjectIterator it(arrowlight_1911_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2083_32_end: ;
}
void Frames::loop_weaponpause_32()
{
    event_func_7979();
    event_func_4717();
}
void Frames::event_func_7980()
{
    // event 1685_32
    {
        if (!(group_main_engine_1)) goto event_1685_32_end;
        media.play_id(SOUND_COMMON_FNKEYBOARD4_226, -1, 1);
        ((Active*)get_instance(discolight_1959_instances))->alterables->values.set(2, 4);
    }
    event_1685_32_end: ;
}
void Frames::loop_p3_32()
{
    event_func_7980();
}
void Frames::event_func_7981()
{
    // event 1608_32
    {
        if (!(group_main_engine_1)) goto event_1608_32_end;
        levelmovingplatform1_1980_instances.clear_selection();
        for (ObjectIterator it(levelmovingplatform1_1980_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1.5);
            ((Active*)*it)->alterables->values.add(21, 1);
        }
    }
    event_1608_32_end: ;
}
void Frames::loop_rise_32()
{
    event_func_7981();
}
void Frames::event_func_7982()
{
    // event 1682_32
    {
        if (!(group_main_engine_1)) goto event_1682_32_end;
        media.play_id(SOUND_COMMON_FNKEYBOARD1_223, -1, 1);
        ((Active*)get_instance(discolight_1959_instances))->alterables->values.set(2, 1);
    }
    event_1682_32_end: ;
}
void Frames::loop_p0_32()
{
    event_func_7982();
}
void Frames::event_func_7983()
{
    // event 1688_32
    {
        if (!(group_main_engine_1)) goto event_1688_32_end;
        media.play_id(SOUND_COMMON_FNKEYBOARD7_229, -1, 1);
        ((Active*)get_instance(discolight_1959_instances))->alterables->values.set(2, 7);
    }
    event_1688_32_end: ;
}
void Frames::loop_p6_32()
{
    event_func_7983();
}
void Frames::event_func_7984()
{
    // event 1689_32
    {
        if (!(group_main_engine_1)) goto event_1689_32_end;
        media.play_id(SOUND_COMMON_FNKEYBOARD8_230, -1, 1);
        ((Active*)get_instance(discolight_1959_instances))->alterables->values.set(2, 8);
    }
    event_1689_32_end: ;
}
void Frames::loop_p7_32()
{
    event_func_7984();
}
void Frames::event_func_7985()
{
    // event 1686_32
    {
        if (!(group_main_engine_1)) goto event_1686_32_end;
        media.play_id(SOUND_COMMON_FNKEYBOARD5_227, -1, 1);
        ((Active*)get_instance(discolight_1959_instances))->alterables->values.set(2, 5);
    }
    event_1686_32_end: ;
}
void Frames::loop_p4_32()
{
    event_func_7985();
}
void Frames::event_func_7986()
{
    // event 1687_32
    {
        if (!(group_main_engine_1)) goto event_1687_32_end;
        media.play_id(SOUND_COMMON_FNKEYBOARD6_228, -1, 1);
        ((Active*)get_instance(discolight_1959_instances))->alterables->values.set(2, 6);
    }
    event_1687_32_end: ;
}
void Frames::loop_p5_32()
{
    event_func_7986();
}
void Frames::event_func_7987()
{
    // event 1839_32
    {
        if (!(group_main_engine_1)) goto event_1839_32_end;
        enemyghettoshell_1986_instances.clear_selection();
        for (ObjectIterator it(enemyghettoshell_1986_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemyghettoshell_1986_instances.has_selection()) goto event_1839_32_end;
        FrameObject * single_instance_1839_32_0; single_instance_1839_32_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyghettoshell_1986_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1839_32_0 == NULL)
                    single_instance_1839_32_0 = new_obj;
            }
        }
        if (single_instance_1839_32_0 == NULL) {
            single_instance_1839_32_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1839_32_0->destroy();
        }
        ((Active*)((Active*)single_instance_1839_32_0))->get_movement()->set_speed(70+randrange_event(30));
        ((Active*)((Active*)single_instance_1839_32_0))->force_frame(55+((Active*)get_single(enemyghettoshell_1986_instances, default_active_instance))->alterables->values.get(0)*-1);
        for (ObjectIterator it(enemyghettoshell_1986_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1839_32_end: ;
}
void Frames::loop_spawndebris_32()
{
    event_func_1318();
    event_func_1319();
    event_func_1320();
    event_func_7085();
    event_func_7404();
    event_func_7405();
    event_func_7987();
}
void Frames::event_func_7988()
{
    // event 1611_32
    {
        if (!(group_main_engine_1)) goto event_1611_32_end;
        levelmovingplatform1_1980_instances.clear_selection();
        for (ObjectIterator it(levelmovingplatform1_1980_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0.5);
            ((Active*)*it)->alterables->values.add(21, 1);
        }
    }
    event_1611_32_end: ;
}
void Frames::loop_sink_32()
{
    event_func_7988();
}
void Frames::event_func_7989()
{
    // event 1684_32
    {
        if (!(group_main_engine_1)) goto event_1684_32_end;
        media.play_id(SOUND_COMMON_FNKEYBOARD3_225, -1, 1);
        ((Active*)get_instance(discolight_1959_instances))->alterables->values.set(2, 3);
    }
    event_1684_32_end: ;
}
void Frames::loop_p2_32()
{
    event_func_7989();
}
void Frames::event_func_7990()
{
    // event 1683_32
    {
        if (!(group_main_engine_1)) goto event_1683_32_end;
        media.play_id(SOUND_COMMON_FNKEYBOARD2_224, -1, 1);
        ((Active*)get_instance(discolight_1959_instances))->alterables->values.set(2, 2);
    }
    event_1683_32_end: ;
}
void Frames::loop_p1_32()
{
    event_func_7990();
}
void Frames::event_func_7991()
{
    // event 2045_32
    {
        if (!(group_main_engine_1)) goto event_2045_32_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage3b_ogg_159, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2045_32_end: ;
}
void Frames::loop_play_music_5_32()
{
    event_func_7991();
}
void Frames::event_func_7992()
{
    // event 1603_32
    {
        if (!(group_main_engine_1)) goto event_1603_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) >= (0))) goto event_1603_32_end;
        playersensorbottombig_414_instances.clear_selection();
        objectparasol_1974_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, objectparasol_1974_instances)) goto event_1603_32_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -7);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 40);
        media.play_id(SOUND_BOUNCE_212, -1, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 0);
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        for (ObjectIterator it(objectparasol_1974_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
    }
    event_1603_32_end: ;
}
void Frames::event_func_7993()
{
    // event 1625_32
    {
        if (!(group_main_engine_1)) goto event_1625_32_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) <= (0))) goto event_1625_32_end;
        playersensortopbig_412_instances.clear_selection();
        turningspring_1975_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, turningspring_1975_instances)) goto event_1625_32_end;
        for (ObjectIterator it(turningspring_1975_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!turningspring_1975_instances.has_selection()) goto event_1625_32_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 11);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 40);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        effectsspringbeam_489_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(turningspring_1975_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_489(parent->x + -16, parent->y + 8), parent->layer);
                effectsspringbeam_489_instances.add_back();
                new_obj->set_direction(parent->direction);
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_489(parent->x + -48, parent->y + 8), parent->layer);
                effectsspringbeam_489_instances.add_back();
                new_obj->set_direction(parent->direction);
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_489(parent->x + 16, parent->y + 8), parent->layer);
                effectsspringbeam_489_instances.add_back();
                new_obj->set_direction(parent->direction);
            }
        }
        for (ObjectIterator it(turningspring_1975_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1625_32_end: ;
}
