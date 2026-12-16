#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_4865()
{
    // event 1702_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1)) goto event_1702_20_end;
        minibosswretchnidbase_970_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidbase_970_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
        }
        if (!minibosswretchnidbase_970_instances.has_selection()) goto event_1702_20_end;
        for (ObjectIterator it(minibosswretchnidbase_970_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 5);
            ((Active*)*it)->alterables->values.add(1, get_abs(cos_deg(((Active*)*it)->alterables->values.get(0)))*((Active*)*it)->alterables->values.get(2)*-1);
        }
    }
    event_1702_20_end: ;
}
void Frames::event_func_4866()
{
    // event 1703_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1)) goto event_1703_20_end;
        minibosswretchnidbase_970_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidbase_970_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (((Active*)get_single(minibosswretchnidbase_970_instances, default_active_instance))->alterables->values.get(5)))) { it.deselect(); continue; }
        }
        if (!minibosswretchnidbase_970_instances.has_selection()) goto event_1703_20_end;
        for (ObjectIterator it(minibosswretchnidbase_970_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, -1);
        }
    }
    event_1703_20_end: ;
}
void Frames::event_func_4867()
{
    // event 1704_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1)) goto event_1704_20_end;
        minibosswretchnidbase_970_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidbase_970_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0-((Active*)get_single(minibosswretchnidbase_970_instances, default_active_instance))->alterables->values.get(5)))) { it.deselect(); continue; }
        }
        if (!minibosswretchnidbase_970_instances.has_selection()) goto event_1704_20_end;
        for (ObjectIterator it(minibosswretchnidbase_970_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1704_20_end: ;
}
void Frames::event_func_4868()
{
    // event 1705_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1)) goto event_1705_20_end;
        minibosswretchnidleftleg1_949_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg1_949_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(minibosswretchnidbase_970_instances, it.current_index));
            if (parent == NULL) goto pos_end_1705_20_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -11, parent->get_y() + 0);
            pos_end_1705_20_0: ;
        }
        minibosswretchnidrightleg1_947_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg1_947_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(minibosswretchnidbase_970_instances, it.current_index));
            if (parent == NULL) goto pos_end_1705_20_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 11, parent->get_y() + 0);
            pos_end_1705_20_1: ;
        }
        minibosswretchnidleftleg2_951_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg2_951_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(minibosswretchnidleftleg1_949_instances, it.current_index));
            if (parent == NULL) goto pos_end_1705_20_2;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1705_20_2: ;
        }
        minibosswretchnidrightleg2_943_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg2_943_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(minibosswretchnidrightleg1_947_instances, it.current_index));
            if (parent == NULL) goto pos_end_1705_20_3;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1705_20_3: ;
        }
        minibosswretchnidleftleg3_953_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg3_953_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(minibosswretchnidleftleg2_951_instances, it.current_index));
            if (parent == NULL) goto pos_end_1705_20_4;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1705_20_4: ;
        }
        minibosswretchnidrightleg3_945_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg3_945_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(minibosswretchnidrightleg2_943_instances, it.current_index));
            if (parent == NULL) goto pos_end_1705_20_5;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1705_20_5: ;
        }
        minibosswretchnidleftleg4_950_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg4_950_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(minibosswretchnidbase_970_instances, it.current_index));
            if (parent == NULL) goto pos_end_1705_20_6;
            ((Active*)*it)->set_global_position(parent->get_x() + -11, parent->get_y() + 0);
            pos_end_1705_20_6: ;
        }
        minibosswretchnidrightleg4_948_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg4_948_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(minibosswretchnidbase_970_instances, it.current_index));
            if (parent == NULL) goto pos_end_1705_20_7;
            ((Active*)*it)->set_global_position(parent->get_x() + 11, parent->get_y() + 0);
            pos_end_1705_20_7: ;
        }
        minibosswretchnidleftleg5_952_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg5_952_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(minibosswretchnidleftleg4_950_instances, it.current_index));
            if (parent == NULL) goto pos_end_1705_20_8;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1705_20_8: ;
        }
        minibosswretchnidleftleg6_954_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg6_954_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(minibosswretchnidleftleg5_952_instances, it.current_index));
            if (parent == NULL) goto pos_end_1705_20_9;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1705_20_9: ;
        }
        minibosswretchnidrightleg5_944_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg5_944_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(minibosswretchnidrightleg4_948_instances, it.current_index));
            if (parent == NULL) goto pos_end_1705_20_10;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1705_20_10: ;
        }
        minibosswretchnidrightleg6_946_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg6_946_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(minibosswretchnidrightleg5_944_instances, it.current_index));
            if (parent == NULL) goto pos_end_1705_20_11;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1705_20_11: ;
        }
        minibosswretchnidturret_971_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidturret_971_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(minibosswretchnidbase_970_instances, it.current_index));
            if (parent == NULL) goto pos_end_1705_20_12;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1705_20_12: ;
        }
        minibosswretchnidweakspot_972_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidweakspot_972_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(minibosswretchnidbase_970_instances, it.current_index));
            if (parent == NULL) goto pos_end_1705_20_13;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1705_20_13: ;
        }
    }
    event_1705_20_end: ;
}
void Frames::event_func_4869()
{
    // event 1706_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1)) goto event_1706_20_end;
        minibosswretchnidleftleg1_949_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg1_949_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        minibosswretchnidleftleg2_951_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg2_951_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        minibosswretchnidrightleg1_947_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg1_947_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        minibosswretchnidrightleg2_943_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg2_943_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        minibosswretchnidleftleg3_953_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg3_953_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        minibosswretchnidrightleg3_945_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg3_945_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        minibosswretchnidleftleg4_950_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg4_950_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        minibosswretchnidleftleg5_952_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg5_952_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        minibosswretchnidleftleg6_954_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg6_954_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        minibosswretchnidrightleg4_948_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg4_948_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        minibosswretchnidrightleg5_944_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg5_944_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        minibosswretchnidrightleg6_946_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg6_946_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        minibosswretchnidturret_971_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidturret_971_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(get_direction_int(((Active*)*it)->x, ((Active*)*it)->y, ((Active*)get_instance(player_406_instances))->x + 0, ((Active*)get_instance(player_406_instances))->y + 0));
        }
    }
    event_1706_20_end: ;
}
void Frames::event_func_4870()
{
    // event 1707_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1)) goto event_1707_20_end;
        minibosswretchnidleftleg1_949_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg1_949_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 210+sin_deg(((Active*)get_instance(minibosswretchnidbase_970_instances, it.current_index, default_active_instance))->alterables->values.get(0))*((Active*)get_instance(minibosswretchnidbase_970_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        minibosswretchnidleftleg2_951_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg2_951_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 270-sin_deg(((Active*)get_instance(minibosswretchnidbase_970_instances, it.current_index, default_active_instance))->alterables->values.get(0))*((Active*)get_instance(minibosswretchnidbase_970_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        minibosswretchnidrightleg2_943_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg2_943_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 270-sin_deg(((Active*)get_instance(minibosswretchnidbase_970_instances, it.current_index, default_active_instance))->alterables->values.get(0))*((Active*)get_instance(minibosswretchnidbase_970_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        minibosswretchnidrightleg1_947_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg1_947_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 330+sin_deg(((Active*)get_instance(minibosswretchnidbase_970_instances, it.current_index, default_active_instance))->alterables->values.get(0))*((Active*)get_instance(minibosswretchnidbase_970_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        minibosswretchnidrightleg4_948_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg4_948_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 30+sin_deg(((Active*)get_instance(minibosswretchnidbase_970_instances, it.current_index, default_active_instance))->alterables->values.get(0))*((Active*)get_instance(minibosswretchnidbase_970_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        minibosswretchnidrightleg5_944_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg5_944_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 90-sin_deg(((Active*)get_instance(minibosswretchnidbase_970_instances, it.current_index, default_active_instance))->alterables->values.get(0))*((Active*)get_instance(minibosswretchnidbase_970_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        minibosswretchnidleftleg4_950_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg4_950_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 150+sin_deg(((Active*)get_instance(minibosswretchnidbase_970_instances, it.current_index, default_active_instance))->alterables->values.get(0))*((Active*)get_instance(minibosswretchnidbase_970_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        minibosswretchnidleftleg5_952_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg5_952_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 90-sin_deg(((Active*)get_instance(minibosswretchnidbase_970_instances, it.current_index, default_active_instance))->alterables->values.get(0))*((Active*)get_instance(minibosswretchnidbase_970_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        minibosswretchnidleftleg3_953_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg3_953_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0-sin_deg(((Active*)get_instance(minibosswretchnidbase_970_instances, it.current_index, default_active_instance))->alterables->values.get(0))*((Active*)get_instance(minibosswretchnidbase_970_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        minibosswretchnidrightleg3_945_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg3_945_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 180-sin_deg(((Active*)get_instance(minibosswretchnidbase_970_instances, it.current_index, default_active_instance))->alterables->values.get(0))*((Active*)get_instance(minibosswretchnidbase_970_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        minibosswretchnidleftleg6_954_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg6_954_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0-sin_deg(((Active*)get_instance(minibosswretchnidbase_970_instances, it.current_index, default_active_instance))->alterables->values.get(0))*((Active*)get_instance(minibosswretchnidbase_970_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        minibosswretchnidrightleg6_946_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg6_946_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 180-sin_deg(((Active*)get_instance(minibosswretchnidbase_970_instances, it.current_index, default_active_instance))->alterables->values.get(0))*((Active*)get_instance(minibosswretchnidbase_970_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
    }
    event_1707_20_end: ;
}
void Frames::event_func_4871()
{
    // event 1708_20
    bool or_result_1708_20 = false;
    bool or_temp_result_1708_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1)) goto or_event_1708_20_0_end;
        minibosswretchnidbase_970_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidbase_970_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-120)) { it.deselect(); continue; }
        }
        if (!minibosswretchnidbase_970_instances.has_selection()) goto or_event_1708_20_0_end;
        or_result_1708_20 = true;
        or_temp_result_1708_20_0 = true;
    }
    or_event_1708_20_0_end: ;
    minibosswretchnidbase_970_instances.clear_saved_selection();
    if (or_temp_result_1708_20_0) {
        minibosswretchnidbase_970_instances.save_selection();
    }
    // event 1708_20
    bool or_temp_result_1708_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1)) goto or_event_1708_20_1_end;
        minibosswretchnidturret_971_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidturret_971_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (100))) { it.deselect(); continue; }
        }
        if (!minibosswretchnidturret_971_instances.has_selection()) goto or_event_1708_20_1_end;
        or_result_1708_20 = true;
        or_temp_result_1708_20_1 = true;
        or_event_1708_20_1_end: ;
        minibosswretchnidturret_971_instances.clear_saved_selection();
        if (or_temp_result_1708_20_1) {
            minibosswretchnidturret_971_instances.save_selection();
        }
        if (!or_result_1708_20) goto or_final_or_event_1708_20_1_end;
        minibosswretchnidturret_971_instances.clear_selection();
        minibosswretchnidbase_970_instances.clear_selection();
        if (or_temp_result_1708_20_1) {
            minibosswretchnidturret_971_instances.restore_selection();
        }
        if (or_temp_result_1708_20_0) {
            minibosswretchnidbase_970_instances.restore_selection();
        }
        for (ObjectIterator it(minibosswretchnidturret_971_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    or_final_or_event_1708_20_1_end: ;
}
void Frames::event_func_4872()
{
    // event 1709_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1)) goto event_1709_20_end;
        minibosswretchnidturret_971_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidturret_971_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (100))) { it.deselect(); continue; }
        }
        if (!minibosswretchnidturret_971_instances.has_selection()) goto event_1709_20_end;
        for (ObjectIterator it(minibosswretchnidturret_971_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        media.play_id(SOUND_DRILL_ON_74, -1, 1);
    }
    event_1709_20_end: ;
}
void Frames::event_func_4873()
{
    // event 1710_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1)) goto event_1710_20_end;
        minibosswretchnidturret_971_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidturret_971_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (140))) { it.deselect(); continue; }
        }
        if (!minibosswretchnidturret_971_instances.has_selection()) goto event_1710_20_end;
        FrameObject * single_instance_1710_20_0; single_instance_1710_20_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosswretchnidturret_971_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemypellet_881(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1710_20_0 == NULL)
                    single_instance_1710_20_0 = new_obj;
            }
        }
        if (single_instance_1710_20_0 == NULL) {
            single_instance_1710_20_0 = add_object(create_enemypellet_881(0, 0), 0);
            single_instance_1710_20_0->destroy();
        }
        ((Active*)((Active*)single_instance_1710_20_0))->set_direction(((Active*)get_single(minibosswretchnidturret_971_instances, default_active_instance))->get_direction());
        for (ObjectIterator it(minibosswretchnidturret_971_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        media.play_id(SOUND_COMMON_BLASTER1_28, -1, 1);
        ((Active*)((Active*)single_instance_1710_20_0))->alterables->flags.enable(1);
    }
    event_1710_20_end: ;
}
void Frames::event_func_4874()
{
    // event 1711_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1)) goto event_1711_20_end;
        minibosswretchnidturret_971_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidturret_971_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (155))) { it.deselect(); continue; }
        }
        if (!minibosswretchnidturret_971_instances.has_selection()) goto event_1711_20_end;
        FrameObject * single_instance_1711_20_0; single_instance_1711_20_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosswretchnidturret_971_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemypellet_881(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1711_20_0 == NULL)
                    single_instance_1711_20_0 = new_obj;
            }
        }
        if (single_instance_1711_20_0 == NULL) {
            single_instance_1711_20_0 = add_object(create_enemypellet_881(0, 0), 0);
            single_instance_1711_20_0->destroy();
        }
        ((Active*)((Active*)single_instance_1711_20_0))->set_direction(((Active*)get_single(minibosswretchnidturret_971_instances, default_active_instance))->get_direction());
        for (ObjectIterator it(minibosswretchnidturret_971_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        media.play_id(SOUND_COMMON_BLASTER1_28, -1, 1);
        ((Active*)((Active*)single_instance_1711_20_0))->alterables->flags.enable(1);
    }
    event_1711_20_end: ;
}
void Frames::event_func_4875()
{
    // event 1712_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1)) goto event_1712_20_end;
        minibosswretchnidturret_971_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidturret_971_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (170))) { it.deselect(); continue; }
        }
        if (!minibosswretchnidturret_971_instances.has_selection()) goto event_1712_20_end;
        FrameObject * single_instance_1712_20_0; single_instance_1712_20_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosswretchnidturret_971_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemypellet_881(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1712_20_0 == NULL)
                    single_instance_1712_20_0 = new_obj;
            }
        }
        if (single_instance_1712_20_0 == NULL) {
            single_instance_1712_20_0 = add_object(create_enemypellet_881(0, 0), 0);
            single_instance_1712_20_0->destroy();
        }
        ((Active*)((Active*)single_instance_1712_20_0))->set_direction(((Active*)get_single(minibosswretchnidturret_971_instances, default_active_instance))->get_direction());
        for (ObjectIterator it(minibosswretchnidturret_971_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        media.play_id(SOUND_COMMON_BLASTER1_28, -1, 1);
        ((Active*)((Active*)single_instance_1712_20_0))->alterables->flags.enable(1);
    }
    event_1712_20_end: ;
}
void Frames::event_func_4876()
{
    // event 1713_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1)) goto event_1713_20_end;
        minibosswretchnidturret_971_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidturret_971_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (185))) { it.deselect(); continue; }
        }
        if (!minibosswretchnidturret_971_instances.has_selection()) goto event_1713_20_end;
        FrameObject * single_instance_1713_20_0; single_instance_1713_20_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosswretchnidturret_971_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemypellet_881(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1713_20_0 == NULL)
                    single_instance_1713_20_0 = new_obj;
            }
        }
        if (single_instance_1713_20_0 == NULL) {
            single_instance_1713_20_0 = add_object(create_enemypellet_881(0, 0), 0);
            single_instance_1713_20_0->destroy();
        }
        ((Active*)((Active*)single_instance_1713_20_0))->set_direction(((Active*)get_single(minibosswretchnidturret_971_instances, default_active_instance))->get_direction());
        for (ObjectIterator it(minibosswretchnidturret_971_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        media.play_id(SOUND_COMMON_BLASTER1_28, -1, 1);
        ((Active*)((Active*)single_instance_1713_20_0))->alterables->flags.enable(1);
    }
    event_1713_20_end: ;
}
void Frames::event_func_4877()
{
    // event 1714_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1)) goto event_1714_20_end;
        minibosswretchnidturret_971_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidturret_971_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (200))) { it.deselect(); continue; }
        }
        if (!minibosswretchnidturret_971_instances.has_selection()) goto event_1714_20_end;
        FrameObject * single_instance_1714_20_0; single_instance_1714_20_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosswretchnidturret_971_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemypellet_881(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1714_20_0 == NULL)
                    single_instance_1714_20_0 = new_obj;
            }
        }
        if (single_instance_1714_20_0 == NULL) {
            single_instance_1714_20_0 = add_object(create_enemypellet_881(0, 0), 0);
            single_instance_1714_20_0->destroy();
        }
        ((Active*)((Active*)single_instance_1714_20_0))->set_direction(((Active*)get_single(minibosswretchnidturret_971_instances, default_active_instance))->get_direction());
        for (ObjectIterator it(minibosswretchnidturret_971_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -80);
        }
        media.play_id(SOUND_COMMON_BLASTER1_28, -1, 1);
        for (ObjectIterator it(minibosswretchnidturret_971_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        ((Active*)((Active*)single_instance_1714_20_0))->alterables->flags.enable(1);
    }
    event_1714_20_end: ;
}
void Frames::event_func_4878()
{
    // event 1715_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1)) goto event_1715_20_end;
        minibosswretchnidweakspot_972_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidweakspot_972_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!minibosswretchnidweakspot_972_instances.has_selection()) goto event_1715_20_end;
        if (not_always_1715_20 > loop_count) {
            not_always_1715_20 = loop_count + 2;
            goto event_1715_20_end;
        }
        not_always_1715_20 = loop_count + 2;
        minibosswretchnidbase_970_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidbase_970_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
        for (ObjectIterator it(minibosswretchnidbase_970_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(14);
        }
    }
    event_1715_20_end: ;
}
void Frames::event_func_4879()
{
    // event 1716_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1)) goto event_1716_20_end;
        minibosswretchnidweakspot_972_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidweakspot_972_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosswretchnidweakspot_972_instances.has_selection()) goto event_1716_20_end;
        minibosswretchnidbase_970_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidbase_970_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
    }
    event_1716_20_end: ;
}
void Frames::event_func_4880()
{
    // event 1717_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1)) goto event_1717_20_end;
        minibosswretchnidweakspot_972_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidweakspot_972_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibosswretchnidweakspot_972_instances.has_selection()) goto event_1717_20_end;
            group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_destroyed_1) {
            group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_destroyed_1 = true;
        }
        minibosswretchnidbase_970_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidbase_970_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1717_20_end: ;
}
void Frames::event_func_4881()
{
    // event 1718_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_destroyed_1)) goto event_1718_20_end;
        minibosswretchnidweakspot_972_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidweakspot_972_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (1))) { it.deselect(); continue; }
        }
        if (!minibosswretchnidweakspot_972_instances.has_selection()) goto event_1718_20_end;
        for (ObjectIterator it(minibosswretchnidweakspot_972_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->flags.toggle(10);
        }
    }
    event_1718_20_end: ;
}
void Frames::event_func_4882()
{
    // event 1719_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_destroyed_1)) goto event_1719_20_end;
        minibosswretchnidweakspot_972_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidweakspot_972_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(10))) { it.deselect(); continue; }
        }
        if (!minibosswretchnidweakspot_972_instances.has_selection()) goto event_1719_20_end;
        minibosswretchnidleftleg1_949_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg1_949_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        minibosswretchnidleftleg2_951_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg2_951_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        minibosswretchnidleftleg3_953_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg3_953_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        minibosswretchnidrightleg1_947_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg1_947_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        minibosswretchnidrightleg2_943_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg2_943_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        minibosswretchnidrightleg3_945_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg3_945_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        minibosswretchnidturret_971_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidturret_971_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        minibosswretchnidleftleg4_950_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg4_950_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        minibosswretchnidleftleg5_952_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg5_952_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        minibosswretchnidleftleg6_954_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg6_954_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        minibosswretchnidrightleg4_948_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg4_948_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        minibosswretchnidrightleg5_944_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg5_944_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        minibosswretchnidrightleg6_946_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg6_946_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1719_20_end: ;
}
void Frames::event_func_4883()
{
    // event 1720_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_destroyed_1)) goto event_1720_20_end;
        minibosswretchnidweakspot_972_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidweakspot_972_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(10))) { it.deselect(); continue; }
        }
        if (!minibosswretchnidweakspot_972_instances.has_selection()) goto event_1720_20_end;
        minibosswretchnidleftleg1_949_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg1_949_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        minibosswretchnidleftleg2_951_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg2_951_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        minibosswretchnidleftleg3_953_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg3_953_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        minibosswretchnidrightleg1_947_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg1_947_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        minibosswretchnidrightleg2_943_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg2_943_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        minibosswretchnidrightleg3_945_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg3_945_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        minibosswretchnidturret_971_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidturret_971_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        minibosswretchnidleftleg4_950_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg4_950_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        minibosswretchnidleftleg5_952_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg5_952_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        minibosswretchnidleftleg6_954_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg6_954_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        minibosswretchnidrightleg4_948_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg4_948_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        minibosswretchnidrightleg5_944_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg5_944_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        minibosswretchnidrightleg6_946_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg6_946_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1720_20_end: ;
}
void Frames::event_func_4884()
{
    // event 1721_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_destroyed_1)) goto event_1721_20_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1721_20_end;
        if (!((minibosswretchnidbase_970_instances.size()) > (0))) goto event_1721_20_end;
        FrameObject * single_instance_1721_20_0; single_instance_1721_20_0 = NULL;
        // select single: true false false
        minibosswretchnidbase_970_instances.clear_selection();
        for (ObjectIterator p_it(minibosswretchnidbase_970_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1721_20_0 == NULL)
                    single_instance_1721_20_0 = new_obj;
            }
        }
        if (single_instance_1721_20_0 == NULL) {
            single_instance_1721_20_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1721_20_0->destroy();
        }
        ((Active*)((Active*)single_instance_1721_20_0))->set_x(((Active*)single_instance_1721_20_0)->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1721_20_0))->set_y(((Active*)single_instance_1721_20_0)->get_y()-30+randrange_event(61));
        for (ObjectIterator it(minibosswretchnidbase_970_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
        {
            if (loops == NULL) goto dynamic_1721_20_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1721_20_1_end;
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
        dynamic_1721_20_1_end: ;
        // {}
        // {(970, 2): 'minibosswretchnidbase_970_instances'}
    }
    event_1721_20_end: ;
}
void Frames::event_func_4885()
{
    // event 1722_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_destroyed_1)) goto event_1722_20_end;
        minibosswretchnidbase_970_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidbase_970_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (20))) { it.deselect(); continue; }
        }
        if (!minibosswretchnidbase_970_instances.has_selection()) goto event_1722_20_end;
        if (not_always_1722_20 > loop_count) {
            not_always_1722_20 = loop_count + 2;
            goto event_1722_20_end;
        }
        not_always_1722_20 = loop_count + 2;
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        minibosswretchnidleftleg1_949_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg1_949_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -3);
            ((Active*)*it)->alterables->values.set(2, -5);
        }
        minibosswretchnidleftleg2_951_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg2_951_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -2);
            ((Active*)*it)->alterables->values.set(2, -4);
        }
        minibosswretchnidleftleg3_953_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg3_953_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -1);
            ((Active*)*it)->alterables->values.set(2, -2);
        }
        minibosswretchnidrightleg1_947_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg1_947_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 3);
            ((Active*)*it)->alterables->values.set(2, -5);
        }
        minibosswretchnidrightleg2_943_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg2_943_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
            ((Active*)*it)->alterables->values.set(2, -4);
        }
        minibosswretchnidrightleg3_945_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg3_945_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 1);
            ((Active*)*it)->alterables->values.set(2, -2);
        }
        minibosswretchnidleftleg4_950_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg4_950_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -6);
            ((Active*)*it)->alterables->values.set(2, -5);
        }
        minibosswretchnidleftleg5_952_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg5_952_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -5);
            ((Active*)*it)->alterables->values.set(2, -4);
        }
        minibosswretchnidleftleg6_954_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg6_954_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -4);
            ((Active*)*it)->alterables->values.set(2, -2);
        }
        minibosswretchnidrightleg4_948_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg4_948_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 6);
            ((Active*)*it)->alterables->values.set(2, -5);
        }
        minibosswretchnidrightleg5_944_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg5_944_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 5);
            ((Active*)*it)->alterables->values.set(2, -4);
        }
        minibosswretchnidrightleg6_946_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg6_946_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 4);
            ((Active*)*it)->alterables->values.set(2, -2);
        }
        minibosswretchnidturret_971_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidturret_971_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(minibosswretchnidbase_970_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1722_20_0; single_instance_1722_20_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosswretchnidbase_970_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 21), parent->layer);
                if (single_instance_1722_20_0 == NULL)
                    single_instance_1722_20_0 = new_obj;
            }
        }
        if (single_instance_1722_20_0 == NULL) {
            single_instance_1722_20_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1722_20_0->destroy();
        }
        FrameObject * single_instance_1722_20_1; single_instance_1722_20_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosswretchnidbase_970_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1722_20_1 == NULL)
                    single_instance_1722_20_1 = new_obj;
            }
        }
        if (single_instance_1722_20_1 == NULL) {
            single_instance_1722_20_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1722_20_1->destroy();
        }
    }
    event_1722_20_end: ;
}
void Frames::event_func_4886()
{
    // event 1723_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_destroyed_1)) goto event_1723_20_end;
        if (!((minibosswretchnidbase_970_instances.size()) == (0))) goto event_1723_20_end;
        minibosswretchnidleftleg1_949_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg1_949_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(2));
        }
        minibosswretchnidleftleg2_951_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg2_951_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(2));
        }
        minibosswretchnidleftleg3_953_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg3_953_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(2));
        }
        minibosswretchnidleftleg4_950_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg4_950_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(2));
        }
        minibosswretchnidleftleg5_952_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg5_952_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(2));
        }
        minibosswretchnidleftleg6_954_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg6_954_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(2));
        }
        minibosswretchnidrightleg1_947_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg1_947_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(2));
        }
        minibosswretchnidrightleg2_943_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg2_943_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(2));
        }
        minibosswretchnidrightleg3_945_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg3_945_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(2));
        }
        minibosswretchnidrightleg4_948_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg4_948_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(2));
        }
        minibosswretchnidrightleg5_944_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg5_944_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(2));
        }
        minibosswretchnidrightleg6_946_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg6_946_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(2));
        }
    }
    event_1723_20_end: ;
}
void Frames::event_func_4887()
{
    // event 1724_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_destroyed_1)) goto event_1724_20_end;
        if (!((minibosswretchnidbase_970_instances.size()) == (0))) goto event_1724_20_end;
        minibosswretchnidleftleg1_949_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg1_949_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 0.4);
        }
        minibosswretchnidleftleg2_951_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg2_951_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 0.4);
        }
        minibosswretchnidleftleg3_953_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg3_953_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 0.4);
        }
        minibosswretchnidrightleg1_947_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg1_947_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 0.4);
        }
        minibosswretchnidrightleg2_943_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg2_943_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 0.4);
        }
        minibosswretchnidrightleg3_945_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg3_945_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 0.4);
        }
        minibosswretchnidleftleg4_950_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg4_950_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 0.4);
        }
        minibosswretchnidleftleg5_952_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg5_952_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 0.4);
        }
        minibosswretchnidleftleg6_954_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg6_954_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 0.4);
        }
        minibosswretchnidrightleg4_948_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg4_948_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 0.4);
        }
        minibosswretchnidrightleg5_944_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg5_944_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 0.4);
        }
        minibosswretchnidrightleg6_946_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg6_946_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 0.4);
        }
        minibosswretchnidweakspot_972_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidweakspot_972_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        minibossrailing_941_instances.clear_selection();
        for (ObjectIterator it(minibossrailing_941_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_1724_20_end: ;
}
void Frames::event_func_4888()
{
    // event 1725_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_destroyed_1)) goto event_1725_20_end;
        minibossrailing_941_instances.clear_selection();
        for (ObjectIterator it(minibossrailing_941_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (40))) { it.deselect(); continue; }
        }
        if (!minibossrailing_941_instances.has_selection()) goto event_1725_20_end;
        if (once_condition_1725_20) goto event_1725_20_end;
        once_condition_1725_20 = true;
        minibosswretchnidweakspot_972_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidweakspot_972_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        objectcrystal_296_instances.empty_selection();
        // select single: false true false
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
        minibosswretchnidleftleg1_949_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg1_949_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibosswretchnidleftleg2_951_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg2_951_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibosswretchnidleftleg3_953_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg3_953_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibosswretchnidrightleg1_947_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg1_947_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibosswretchnidrightleg2_943_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg2_943_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibosswretchnidrightleg3_945_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg3_945_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibosswretchnidleftleg4_950_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg4_950_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibosswretchnidleftleg5_952_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg5_952_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibosswretchnidleftleg6_954_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg6_954_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibosswretchnidrightleg4_948_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg4_948_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibosswretchnidrightleg6_946_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg6_946_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibosswretchnidrightleg5_944_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg5_944_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1725_20_end: ;
}
void Frames::event_func_4889()
{
    // event 1736_20
    {
        if (!(group_main_engine_1)) goto event_1736_20_end;
        {
            FrameObject * parent = ((Active*)get_instance(playerskinsash_435_instances));
            if (parent == NULL) goto pos_end_1736_20_0;
            ((Active*)get_instance(playerskinsashhair_434_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1736_20_0: ;
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(((Active*)get_instance(playerskinsash_435_instances))->current_animation);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_direction(((Active*)get_instance(playerskinsash_435_instances))->get_direction());
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_layer(((Active*)get_instance(playerskinsash_435_instances))->layer->index+1-1);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerskincarol_462_instances, it.current_index));
            if (parent == NULL) goto pos_end_1736_20_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1736_20_1: ;
        }
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(((Active*)get_instance(playerskincarol_462_instances, it.current_index, default_active_instance))->current_animation);
            ((Active*)*it)->set_direction(((Active*)get_instance(playerskincarol_462_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->set_layer(((Active*)get_instance(playerskincarol_462_instances, it.current_index, default_active_instance))->layer->index+1-1);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerskinmilla_463_instances, it.current_index));
            if (parent == NULL) goto pos_end_1736_20_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1736_20_2: ;
        }
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(((Active*)get_instance(playerskinmilla_463_instances, it.current_index, default_active_instance))->current_animation);
            ((Active*)*it)->set_direction(((Active*)get_instance(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->set_layer(((Active*)get_instance(playerskinmilla_463_instances, it.current_index, default_active_instance))->layer->index+1-1);
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerskintorque_467_instances, it.current_index));
            if (parent == NULL) goto pos_end_1736_20_3;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1736_20_3: ;
        }
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->set_layer(((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->layer->index+1-1);
        }
        {
            playerskintorque_467_instances.clear_selection();
            ObjectIterator other_it(playerskintorque_467_instances);
            for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1736_20_4_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1736_20_4_end: ;
    }
    event_1736_20_end: ;
}
void Frames::event_func_4890()
{
    // event 1888_20
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1888_20_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) <= (0))) goto event_1888_20_end;
        if (!((global_values->get(4)) != (0))) goto event_1888_20_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossserpentinebody_964_instances.clear_selection();
        for (ObjectIterator it(bossserpentinebody_964_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        frontrock1_963_instances.clear_selection();
        for (ObjectIterator it(frontrock1_963_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        fronttree_955_instances.clear_selection();
        for (ObjectIterator it(fronttree_955_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1888_20_end: ;
}
void Frames::event_func_4891()
{
    // event 1932_20
    {
        if (!(group_main_engine_1)) goto event_1932_20_end;
        levelbackgroundplane2_883_instances.clear_selection();
        for (ObjectIterator it(levelbackgroundplane2_883_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((frame_left()+((Active*)*it)->alterables->values.get(0))*(0.7+(((Active*)*it)->alterables->values.get(2)*0.05)));
            ((Active*)*it)->set_y((frame_top()+((Active*)*it)->alterables->values.get(1))*(0.7+(((Active*)*it)->alterables->values.get(2)*0.05)));
            ((Active*)*it)->alterables->values.add(0, 8-((Active*)*it)->alterables->values.get(2)*2+(((Active*)*it)->get_direction()*4));
            ((Active*)*it)->alterables->values.add(1, 0.25);
        }
    }
    event_1932_20_end: ;
}
void Frames::event_func_4892()
{
    // event 1933_20
    {
        if (!(group_main_engine_1)) goto event_1933_20_end;
        levelbackgroundplane2_883_instances.clear_selection();
        for (ObjectIterator it(levelbackgroundplane2_883_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_left()-50))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!levelbackgroundplane2_883_instances.has_selection()) goto event_1933_20_end;
        for (ObjectIterator it(levelbackgroundplane2_883_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        media.play_id(SOUND_PLANE_FLYBY_102, -1, 1);
    }
    event_1933_20_end: ;
}
void Frames::event_func_4893()
{
    // event 1934_20
    {
        if (!(group_main_engine_1)) goto event_1934_20_end;
        levelbackgroundplane2_883_instances.clear_selection();
        for (ObjectIterator it(levelbackgroundplane2_883_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_left()-50))) { it.deselect(); continue; }
        }
        if (!levelbackgroundplane2_883_instances.has_selection()) goto event_1934_20_end;
        for (ObjectIterator it(levelbackgroundplane2_883_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-0.05, 0));
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+((Active*)get_single(levelbackgroundplane2_883_instances, default_active_instance))->alterables->values.get(5), 3));
    }
    event_1934_20_end: ;
}
void Frames::event_func_4894()
{
    // event 1935_20
    {
        if (!(group_main_engine_1)) goto event_1935_20_end;
        levelbackgroundplane2_883_instances.clear_selection();
        for (ObjectIterator it(levelbackgroundplane2_883_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_right()+200))) { it.deselect(); continue; }
        }
        if (!levelbackgroundplane2_883_instances.has_selection()) goto event_1935_20_end;
        for (ObjectIterator it(levelbackgroundplane2_883_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1935_20_end: ;
}
void Frames::event_func_4895()
{
    // event 1936_20
    {
        if (!(group_pause_1)) goto event_1936_20_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto event_1936_20_end;
        guipause_472_instances.clear_selection();
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!guipause_472_instances.has_selection()) goto event_1936_20_end;
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(9))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto event_1936_20_end;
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
        levelbackgroundplane2_883_instances.clear_selection();
        for (ObjectIterator it(levelbackgroundplane2_883_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosswretchnidturret_971_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidturret_971_instances); !it.end(); ++it) {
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
        minibosswretchnidbase_970_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidbase_970_instances); !it.end(); ++it) {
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
    }
    event_1936_20_end: ;
}
void Frames::event_func_4896()
{
    // event 1938_20
    bool or_result_1938_20 = false;
    bool or_temp_result_1938_20_0 = false;
    {
        if (!(group_pause_1)) goto or_event_1938_20_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_1938_20_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_1938_20_0_end;
        or_result_1938_20 = true;
        or_temp_result_1938_20_0 = true;
    }
    or_event_1938_20_0_end: ;
    // event 1938_20
    bool or_temp_result_1938_20_1 = false;
    {
        if (!(group_pause_1)) goto or_event_1938_20_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_1938_20_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_1938_20_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_1938_20_1_end;
        or_result_1938_20 = true;
        or_temp_result_1938_20_1 = true;
        or_event_1938_20_1_end: ;
        if (!or_result_1938_20) goto or_final_or_event_1938_20_1_end;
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
        levelbackgroundplane2_883_instances.clear_selection();
        for (ObjectIterator it(levelbackgroundplane2_883_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosswretchnidturret_971_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidturret_971_instances); !it.end(); ++it) {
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
        minibosswretchnidbase_970_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidbase_970_instances); !it.end(); ++it) {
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
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(objectjumppad_549_instances))->start_animation();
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
    }
    or_final_or_event_1938_20_1_end: ;
}
void Frames::event_func_4897()
{
    // event 1947_20
    {
        if (!(group_pause_1)) goto event_1947_20_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto event_1947_20_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_1947_20_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (1))) goto event_1947_20_end;
        if (!((global_values->get(1)) == (5))) goto event_1947_20_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        {
            loop_weaponpause_running = true;
            int times = int(1);
            loop_weaponpause_index = 0;
            while (loop_weaponpause_index < times) {
                loop_weaponpause_20();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {}
    }
    event_1947_20_end: ;
}
void Frames::event_func_4898()
{
    // event 1950_20
    {
        if (!(group_pause_1)) goto event_1950_20_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (3))) goto event_1950_20_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1950_20_end;
        {
            loop_restart_running = true;
            int times = int(1);
            loop_restart_index = 0;
            while (loop_restart_index < times) {
                loop_restart_20();
                if (!loop_restart_running) break;
                loop_restart_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
    }
    event_1950_20_end: ;
}
void Frames::event_func_4899()
{
    // event 1954_20
    {
        if (!(group_torque_weapon_pause_1)) goto event_1954_20_end;
        if (not_always_1954_20 > loop_count) {
            not_always_1954_20 = loop_count + 2;
            goto event_1954_20_end;
        }
        not_always_1954_20 = loop_count + 2;
        ((Active*)get_instance(guipause_472_instances))->force_frame(5);
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(crystal_474_instances))->set_y(((Active*)get_instance(guipause_472_instances))->get_action_y()+24*((Active*)get_instance(crystal_474_instances))->alterables->values.get(0));
        ((Active*)get_instance(inputsp1_21_instances))->alterables->values.set(12, 0);
    }
    event_1954_20_end: ;
}
void Frames::event_func_4900()
{
    // event 1955_20
    {
        if (!(group_torque_weapon_pause_1)) goto event_1955_20_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(9)) == (1))) goto event_1955_20_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) < (1))) goto event_1955_20_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystal_474_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(crystal_474_instances))->set_y(((Active*)get_instance(guipause_472_instances))->get_action_y()+24*((Active*)get_instance(crystal_474_instances))->alterables->values.get(0));
    }
    event_1955_20_end: ;
}
void Frames::event_func_4901()
{
    // event 1956_20
    {
        if (!(group_torque_weapon_pause_1)) goto event_1956_20_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(8)) == (1))) goto event_1956_20_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) > (0))) goto event_1956_20_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) < (2))) goto event_1956_20_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystal_474_instances))->alterables->values.sub(0, 1);
        ((Active*)get_instance(crystal_474_instances))->set_y(((Active*)get_instance(guipause_472_instances))->get_action_y()+24*((Active*)get_instance(crystal_474_instances))->alterables->values.get(0));
    }
    event_1956_20_end: ;
}
void Frames::event_func_4902()
{
    // event 1957_20
    {
        if (!(group_torque_weapon_pause_1)) goto event_1957_20_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(13)) == (1))) goto event_1957_20_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1957_20_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1957_20_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
            group_torque_weapon_pause_1 = false;
    
        if (!group_pause_1) {
            group_pause_1 = true;
        }
        ((Active*)get_instance(guipause_472_instances))->force_frame(3);
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(crystal_474_instances))->set_y(((Active*)get_instance(guipause_472_instances))->get_action_y()+24*((Active*)get_instance(crystal_474_instances))->alterables->values.get(0));
    }
    event_1957_20_end: ;
}
void Frames::event_func_4903()
{
    // event 1958_20
    {
        if (!(group_torque_weapon_pause_1)) goto event_1958_20_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto event_1958_20_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) >= (0))) goto event_1958_20_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) <= (1))) goto event_1958_20_end;
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 7);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-global_values->get(16)-120);
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        fadeedge_58_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_58(0, 0), 7);
            fadeedge_58_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        ((Active*)get_instance(crystal_474_instances))->alterables->values.add(0, 2);
    }
    event_1958_20_end: ;
}
void Frames::event_func_4904()
{
    // event 1959_20
    {
        if (!(group_torque_weapon_pause_1)) goto event_1959_20_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) >= (2))) goto event_1959_20_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x()+32, frame_left()));
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        fadeedge_58_instances.clear_selection();
        for (ObjectIterator it(fadeedge_58_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(levelcardfade2_24_instances, it.current_index, default_active_instance))->get_x()+global_values->get(16)+120);
            ((Active*)*it)->set_y(((Active*)get_single(levelcardfade2_24_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_1959_20_end: ;
}
void Frames::event_func_4905()
{
    // event 1960_20
    {
        if (!(group_torque_weapon_pause_1)) goto event_1960_20_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (2))) goto event_1960_20_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1960_20_end;
        {
            loop_restart_running = true;
            int times = int(1);
            loop_restart_index = 0;
            while (loop_restart_index < times) {
                loop_restart_20();
                if (!loop_restart_running) break;
                loop_restart_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
    }
    event_1960_20_end: ;
}
void Frames::event_func_4906()
{
    // event 1962_20
    {
        if (!(group_torque_weapon_pause_1)) goto event_1962_20_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (3))) goto event_1962_20_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1962_20_end;
        global_values->set(11, (index+1-0));
        next_frame = 89 + 0;    
    
    }
    event_1962_20_end: ;
}
void Frames::handle_frame_21_events()
{
    test_collisions_20();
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
    event_func_4425();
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
    event_func_4735();
    event_func_4736();
    event_func_4737();
    event_func_4738();
    event_func_4739();
    event_func_4740();
    event_func_4741();
    event_func_4742();
    event_func_4743();
    event_func_4744();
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
    event_func_4745();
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
    event_func_4746();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_3110();
    event_func_2012();
    event_func_4747();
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
    event_func_4748();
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
    event_func_4749();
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
    event_func_3154();
    event_func_3155();
    event_func_2219();
    event_func_2220();
    event_func_2221();
    event_func_2222();
    event_func_2223();
    event_func_2224();
    event_func_2225();
    event_func_3156();
    event_func_2226();
    event_func_3157();
    event_func_2227();
    event_func_2228();
    event_func_3158();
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
    event_func_3319();
    event_func_3320();
    event_func_3321();
    event_func_3322();
    event_func_3323();
    event_func_3324();
    event_func_3325();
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
    event_func_4761();
    event_func_4762();
    event_func_4763();
    event_func_4764();
    event_func_4765();
    event_func_4766();
    event_func_4767();
    event_func_4768();
    event_func_4769();
    event_func_4770();
    event_func_4771();
    event_func_4772();
    event_func_4773();
    event_func_4774();
    event_func_4775();
    event_func_4776();
    event_func_4777();
    event_func_4778();
    event_func_4779();
    event_func_4780();
    event_func_3326();
    event_func_3327();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
    event_func_4781();
    event_func_4782();
    event_func_4783();
    event_func_4784();
    event_func_4785();
    event_func_4786();
    event_func_4787();
    event_func_4788();
    event_func_4789();
    event_func_4790();
    event_func_4791();
    event_func_4792();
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
    event_func_4420();
    event_func_4823();
    event_func_4422();
    event_func_4423();
    event_func_4424();
    event_func_4426();
    event_func_4427();
    event_func_4428();
    event_func_4429();
    event_func_4430();
    event_func_4431();
    event_func_4432();
    event_func_4433();
    event_func_4824();
    event_func_4435();
    event_func_4436();
    event_func_4196();
    event_func_3334();
    event_func_3335();
    event_func_3336();
    event_func_3627();
    event_func_2802();
    if (!group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1) goto group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end;
    if (!group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1) goto group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1_end;
    event_func_4825();
    event_func_4826();
    event_func_4827();
    event_func_4828();
    event_func_4829();
    event_func_4830();
    event_func_4831();
    event_func_4832();
    event_func_4833();
    event_func_4834();
    event_func_4835();
    event_func_4836();
    event_func_4837();
    event_func_4838();
    event_func_4839();
    event_func_4840();
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1) goto group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1_end;
    event_func_4841();
    event_func_4842();
    event_func_4843();
    event_func_4844();
    event_func_4845();
    event_func_4846();
    event_func_4847();
    event_func_4848();
    event_func_4849();
    event_func_4850();
    event_func_4851();
    event_func_4852();
    event_func_4853();
    event_func_4854();
    event_func_4855();
    event_func_4856();
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1_end: ;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end: ;
    event_func_4857();
    event_func_4858();
    event_func_4859();
    event_func_4860();
    event_func_4861();
    if (!group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1) goto group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1_end;
    if (!group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1) goto group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1_end;
    event_func_4862();
    event_func_4863();
    event_func_4864();
    event_func_4865();
    event_func_4866();
    event_func_4867();
    event_func_4868();
    event_func_4869();
    event_func_4870();
    event_func_4871();
    event_func_4872();
    event_func_4873();
    event_func_4874();
    event_func_4875();
    event_func_4876();
    event_func_4877();
    event_func_4878();
    event_func_4879();
    event_func_4880();
    group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_destroyed_1) goto group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_destroyed_1_end;
    event_func_4881();
    event_func_4882();
    event_func_4883();
    event_func_4884();
    event_func_4885();
    event_func_4886();
    event_func_4887();
    event_func_4888();
    group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_destroyed_1_end: ;
    group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1_end: ;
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
    event_func_4346();
    event_func_4347();
    event_func_4348();
    event_func_4349();
    event_func_4350();
    event_func_4351();
    event_func_4352();
    event_func_4353();
    event_func_4890();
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
    event_func_4891();
    event_func_4892();
    event_func_4893();
    event_func_4894();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_4895();
    event_func_4896();
    event_func_2956();
    event_func_4357();
    event_func_4358();
    event_func_4359();
    event_func_4360();
    event_func_4361();
    event_func_4362();
    event_func_4363();
    event_func_4897();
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
void Frames::handle_frame_21_pre_events()
{
    event_func_2962();
}
void Frames::event_func_4907()
{
    // event 3_20
    {
        if (!(group_main_engine_1)) goto event_3_20_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(7, 0);
    }
    event_3_20_end: ;
}
void Frames::event_func_4908()
{
    // event 22_20
    {
        if (!(group_main_engine_1)) goto event_22_20_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(3, 0.99);
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(4, 0.94);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(3, 0.98);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(4, 0.93);
        ((SystemBox*)get_instance(levelparallaxpiece2_879_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece2_879_instances))->alterables->values.set(4, 0.5);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(3, 0.95);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(4, 0.91);
        ((SystemBox*)get_instance(levelparallaxpiece3_487_instances))->alterables->values.set(3, 0.96);
        ((SystemBox*)get_instance(levelparallaxpiece3_487_instances))->alterables->values.set(4, 0.92);
        ((SystemBox*)get_instance(levelparallaxpiece3_487_instances))->alterables->values.set(6, -0.1);
        ((SystemBox*)get_instance(levelparallaxpiece4_488_instances))->alterables->values.set(3, 0.92);
        ((SystemBox*)get_instance(levelparallaxpiece4_488_instances))->alterables->values.set(4, 0.88);
        ((SystemBox*)get_instance(levelparallaxpiece4_488_instances))->alterables->values.set(6, -0.3);
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->alterables->values.set(3, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->alterables->values.set(4, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->alterables->values.set(3, 0.5);
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->alterables->values.set(4, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->alterables->values.set(3, 0.35);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->alterables->values.set(4, 0.43);
        levelbackgroundplane2_883_instances.clear_selection();
        for (ObjectIterator it(levelbackgroundplane2_883_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
        }
        spread_value(levelbackgroundplane2_883_instances, 2, 0);
        for (ObjectIterator it(levelbackgroundplane2_883_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(1.0-(((Active*)*it)->alterables->values.get(2)*0.2));
        }
    }
    event_22_20_end: ;
}
void Frames::event_func_4909()
{
    // event 1878_20
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1878_20_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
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
    }
    event_1878_20_end: ;
}
void Frames::event_func_4910()
{
    // event 1879_20
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1879_20_end;
        if (!((global_values->get(4)) == (0))) goto event_1879_20_end;
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1) {
            group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 = true;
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
    }
    event_1879_20_end: ;
}
void Frames::on_frame_21_start_events()
{
    event_func_4368();
    event_func_4522();
    event_func_4907();
    event_func_2969();
    event_func_2970();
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
    event_func_4908();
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
    event_func_3615();
    event_func_3616();
    event_func_4374();
    event_func_4375();
    event_func_2998();
    event_func_2999();
    event_func_3618();
    event_func_3002();
    event_func_3003();
    event_func_4909();
    event_func_4910();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_21_init()
{
    index = 20;
    width = 14816;
    height = 1864;
    virtual_width = 14816;
    virtual_height = 1864;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_21_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &gimmickbridgelog_429_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &gimmickcollapsingplatformleftbrick02_688_instances, &levelvalleyplatform1_957_instances, &levelmovingplatform2_958_instances, &levelmovingplatform3_967_instances, NULL};
    qualifier_8.set(14, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &gimmickbridgelog_429_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &gimmickcollapsingplatformleftbrick02_688_instances, &levelvalleyplatform1_957_instances, &levelmovingplatform2_958_instances, &levelmovingplatform3_967_instances, &hazardspikesup_577_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, NULL};
    qualifier_9.set(37, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyturretus_956_instances, &enemygansekijr_834_instances, &enemydragonfly_962_instances, &minibosswretchnidweakspot_972_instances, NULL};
    qualifier_20.set(4, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_484_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece3_487_instances, &levelparallaxpiece2_486_instances, &levelparallaxpiece4_488_instances, &levelparallaxpiece5_529_instances, &levelparallaxpiece6_530_instances, &levelparallaxpiece2_879_instances, &levelparallaxpiece7_782_instances, NULL};
    qualifier_0.set(9, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &minibossbarrier_942_instances, &hazardspikesup_577_instances, &breakablerock_969_instances, &spiraltunnelmask_976_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, NULL};
    qualifier_7.set(29, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &minibosswretchnidrightleg2_943_instances, &minibosswretchnidrightleg5_944_instances, &minibosswretchnidrightleg3_945_instances, &minibosswretchnidrightleg6_946_instances, &minibosswretchnidrightleg1_947_instances, &minibosswretchnidrightleg4_948_instances, &minibosswretchnidleftleg1_949_instances, &minibosswretchnidleftleg4_950_instances, &minibosswretchnidleftleg2_951_instances, &minibosswretchnidleftleg5_952_instances, &minibosswretchnidleftleg3_953_instances, &minibosswretchnidleftleg6_954_instances, &enemyturretus_956_instances, &enemygansekijr_834_instances, &enemydragonfly_962_instances, &bossserpentinehead_966_instances, &minibosswretchnidbase_970_instances, NULL};
    qualifier_4.set(51, &qualifier_4_instances[0]);
    static ObjectList* qualifier_27_instances[] = {&spiraltunnelmask_976_instances, NULL};
    qualifier_27.set(1, &qualifier_27_instances[0]);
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
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_10.set(3, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_11.set(3, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelvalleyplatform1_957_instances, &levelmovingplatform2_958_instances, &levelmovingplatform3_967_instances, NULL};
    qualifier_12.set(5, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelvalleyplatform1_957_instances, &levelmovingplatform2_958_instances, &levelmovingplatform3_967_instances, NULL};
    qualifier_13.set(4, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_484(0, 0), 0);
    add_background_object(create_levelparallaxpiece1_873(0, 112), 0);
    add_background_object(create_levelparallaxpiece3_874(0, 88), 0);
    add_background_object(create_levelparallaxpiece2_875(0, 128), 0);
    add_background_object(create_levelparallaxpiece4_876(0, 168), 0);
    add_background_object(create_levelparallaxpiece5_877(0, 256), 0);
    add_background_object(create_levelparallaxpiece6_878(0, 424), 0);
    add_background_object(create_levelparallaxpiece2_879(0, 376), 0);
    add_background_object(create_levelparallaxpiece7_880(0, 728), 0);
    add_object(create_levelbackgroundplane2_883(1312, 184), 0);
    add_object(create_levelbackgroundplane2_883(1232, 264), 0);
    add_object(create_levelbackgroundplane2_883(1176, 224), 0);
    add_background_object(create_dvbackwall_884(8096, 304), 1);
    add_background_object(create_dvbackwall_884(8096, 496), 1);
    add_background_object(create_dvhalfpipe1_885(2272, 496), 1);
    add_background_object(create_dvhalfpipe2_886(2528, 496), 1);
    add_background_object(create_dvhalfpipe1_885(11872, 384), 1);
    add_background_object(create_dvhalfpipe2_886(12128, 384), 1);
    add_background_object(create_dvhalfpipe3_887(12256, 384), 1);
    add_background_object(create_spiraltunnel2_888(8120, 448), 1);
    add_background_object(create_dvbackwall_884(4200, 536), 1);
    add_background_object(create_dvbackwall_884(6824, 864), 1);
    add_background_object(create_dvbackwall_884(7064, 832), 1);
    add_background_object(create_dvbackwall_884(7064, 1016), 1);
    add_background_object(create_dvbackwall_884(7304, 808), 1);
    add_background_object(create_dvbackwall_884(7304, 1000), 1);
    add_background_object(create_dvtree6_889(13776, 992), 2);
    add_background_object(create_dvhandlebar_890(13704, 1024), 2);
    add_background_object(create_dvhandlebar_890(13776, 1024), 2);
    add_background_object(create_dvhandlebar_890(5208, 912), 2);
    add_background_object(create_dvhandlebar_890(5272, 912), 2);
    add_background_object(create_dvhandlebar_890(5336, 912), 2);
    add_background_object(create_dvbackwall_884(4496, 552), 2);
    add_background_object(create_dvtree6_889(4928, 664), 2);
    add_background_object(create_dvtree6_889(4824, 640), 2);
    add_background_object(create_dvtree6_889(4688, 656), 2);
    add_background_object(create_dvhandlebar_890(4688, 672), 2);
    add_background_object(create_dvhandlebar_890(4768, 672), 2);
    add_background_object(create_dvhandlebar_890(4848, 672), 2);
    add_background_object(create_dvhandlebar_890(4928, 672), 2);
    add_background_object(create_dvhandlebar_890(5008, 672), 2);
    add_background_object(create_dvwall3_891(6936, 688), 2);
    add_background_object(create_dvtree4_892(1280, 632), 2);
    add_background_object(create_levelbackdrop02_893(1408, 904), 2);
    add_background_object(create_levelbackdrop02_893(1408, 840), 2);
    add_background_object(create_levelbackdrop3_894(1408, 776), 2);
    add_background_object(create_dvwall1_501(1152, 776), 2);
    add_background_object(create_dvwall1_501(12928, 1328), 2);
    add_background_object(create_dvtree6_889(1248, 552), 2);
    add_background_object(create_dvtree6_889(1392, 512), 2);
    add_background_object(create_dvtree6_889(1312, 520), 2);
    add_background_object(create_dvwall8_895(1216, 536), 2);
    add_background_object(create_levelbackdrop9_896(1664, 472), 2);
    add_background_object(create_levelbackdrop02_893(1440, 440), 2);
    add_background_object(create_levelbackdrop02_893(1472, 472), 2);
    add_background_object(create_dvtree5_897(2504, 1408), 2);
    add_background_object(create_dvtree5_897(2280, 1416), 2);
    add_background_object(create_dvtree5_897(2120, 1360), 2);
    add_background_object(create_dvtree5_897(3904, 1352), 2);
    add_background_object(create_dvtree5_897(4224, 1440), 2);
    add_background_object(create_dvtree5_897(4696, 1408), 2);
    add_background_object(create_dvtree5_897(4896, 1304), 2);
    add_background_object(create_dvtree5_897(5128, 1344), 2);
    add_background_object(create_levelbackdrop02_893(12520, 224), 2);
    add_background_object(create_dvtree5_897(12632, 416), 2);
    add_background_object(create_dvbackwall_884(12768, 512), 2);
    add_background_object(create_dvbackwall_884(12768, 320), 2);
    add_background_object(create_levelbackdrop12_898(12784, 472), 2);
    add_background_object(create_levelbackdrop02_893(12720, 464), 2);
    add_background_object(create_levelbackdrop02_893(12656, 464), 2);
    add_background_object(create_levelbackdrop02_893(12600, 464), 2);
    add_background_object(create_dvbackrock3_899(12184, 336), 2);
    add_background_object(create_levelbackdrop02_893(12392, 224), 2);
    add_background_object(create_levelbackdrop02_893(12456, 224), 2);
    add_background_object(create_dvbackrock1_900(11240, 432), 2);
    add_background_object(create_dvtree4_892(11368, 352), 2);
    add_background_object(create_dvtree2_901(11672, 408), 2);
    add_background_object(create_levelbackdrop9_896(11592, 624), 2);
    add_background_object(create_levelbackdrop02_893(11528, 624), 2);
    add_background_object(create_levelbackdrop02_893(11336, 624), 2);
    add_background_object(create_levelbackdrop02_893(11304, 560), 2);
    add_background_object(create_levelbackdrop02_893(11176, 624), 2);
    add_background_object(create_levelbackdrop02_893(11176, 560), 2);
    add_background_object(create_levelbackdrop02_893(11240, 624), 2);
    add_background_object(create_levelbackdrop02_893(11392, 400), 2);
    add_background_object(create_levelbackdrop13_902(11576, 520), 2);
    add_background_object(create_dvwall6_903(11456, 424), 2);
    add_background_object(create_dvwall2_904(11304, 392), 2);
    add_background_object(create_dvwalledge1_905(11304, 528), 2);
    add_background_object(create_levelbackdrop02_893(11400, 624), 2);
    add_background_object(create_levelbackdrop02_893(11464, 624), 2);
    add_background_object(create_levelbackdrop02_893(11584, 568), 2);
    add_background_object(create_dvfloorcurvesmallright_906(12536, 504), 2);
    add_background_object(create_dvwall9_907(12536, 584), 2);
    add_background_object(create_levelbackdrop02_893(12600, 512), 2);
    add_background_object(create_dvbackrock3_899(10024, 752), 2);
    add_background_object(create_dvbackrock2_908(10104, 696), 2);
    add_background_object(create_dvbackwall_884(9656, 744), 2);
    add_background_object(create_levelbackdrop02_893(10160, 800), 2);
    add_background_object(create_levelbackdrop02_893(10096, 800), 2);
    add_background_object(create_levelbackdrop02_893(10032, 800), 2);
    add_background_object(create_levelbackdrop02_893(9968, 800), 2);
    add_background_object(create_levelbackdrop02_893(9904, 800), 2);
    add_background_object(create_levelbackdrop02_893(10288, 736), 2);
    add_background_object(create_levelbackdrop02_893(10224, 800), 2);
    add_background_object(create_dvtree4_892(12488, 288), 2);
    add_background_object(create_dvtree6_889(12976, 368), 2);
    add_background_object(create_dvtree5_897(12840, 528), 2);
    add_background_object(create_dvtree5_897(12960, 480), 2);
    add_background_object(create_dvtree6_889(12936, 528), 2);
    add_background_object(create_dvtree6_889(12856, 568), 2);
    add_background_object(create_dvwall3_891(13048, 384), 2);
    add_background_object(create_dvtree5_897(10688, 568), 2);
    add_background_object(create_dvbackrock2_908(10744, 584), 2);
    add_background_object(create_dvtree6_889(10600, 608), 2);
    add_background_object(create_dvtree6_889(10480, 600), 2);
    add_background_object(create_dvtree5_897(10408, 664), 2);
    add_background_object(create_dvbackrock1_900(10296, 624), 2);
    add_background_object(create_levelbackdrop02_893(10480, 608), 2);
    add_background_object(create_levelbackdrop02_893(10744, 648), 2);
    add_background_object(create_levelbackdrop13_902(10808, 648), 2);
    add_background_object(create_levelbackdrop13_902(10736, 600), 2);
    add_background_object(create_dvwall9_907(10616, 584), 2);
    add_background_object(create_dvrockceiling_909(10576, 592), 2);
    add_background_object(create_dvwall7_910(10480, 480), 2);
    add_background_object(create_dvwall6_903(10624, 496), 2);
    add_background_object(create_dvbackrock3_899(12672, 976), 2);
    add_background_object(create_dvtree5_897(9944, 960), 2);
    add_background_object(create_dvtree2_901(9968, 872), 2);
    add_background_object(create_dvtree1_911(11352, 824), 2);
    add_background_object(create_dvtree5_897(11440, 976), 2);
    add_background_object(create_dvbackrock1_900(11352, 896), 2);
    add_background_object(create_dvwall1_501(11232, 1040), 2);
    add_background_object(create_dvwall1_501(11232, 1232), 2);
    add_background_object(create_dvtree5_897(9864, 976), 2);
    add_background_object(create_dvwall1_501(9952, 1040), 2);
    add_background_object(create_dvwall1_501(9952, 1232), 2);
    add_background_object(create_dvtree4_892(13024, 968), 2);
    add_background_object(create_dvtree2_901(13288, 1072), 2);
    add_background_object(create_dvbackrock2_908(13272, 1192), 2);
    add_background_object(create_dvbackrock1_900(13336, 1208), 2);
    add_background_object(create_dvtree5_897(12832, 968), 2);
    add_background_object(create_dvtree5_897(11896, 904), 2);
    add_background_object(create_dvtree5_897(12160, 1000), 2);
    add_background_object(create_dvtree5_897(12376, 984), 2);
    add_background_object(create_dvtree5_897(12488, 976), 2);
    add_background_object(create_dvtree4_892(12360, 872), 2);
    add_background_object(create_dvtree2_901(12312, 808), 2);
    add_background_object(create_dvbackrock1_900(12328, 928), 2);
    add_background_object(create_dvtree2_901(12096, 880), 2);
    add_background_object(create_dvbackrock2_908(11744, 936), 2);
    add_background_object(create_dvbackrock1_900(11944, 896), 2);
    add_background_object(create_dvwall1_501(12000, 1040), 2);
    add_background_object(create_dvwall1_501(12000, 1232), 2);
    add_background_object(create_dvwall1_501(12256, 1056), 2);
    add_background_object(create_dvwall1_501(12256, 1248), 2);
    add_background_object(create_dvwall1_501(11488, 1040), 2);
    add_background_object(create_dvwall1_501(11488, 1232), 2);
    add_background_object(create_dvwall1_501(11744, 1040), 2);
    add_background_object(create_dvwall1_501(11744, 1232), 2);
    add_background_object(create_dvwall1_501(12664, 520), 2);
    add_background_object(create_dvbackrock3_899(11288, 976), 2);
    add_background_object(create_dvtree5_897(11216, 976), 2);
    add_background_object(create_dvtree5_897(10200, 968), 2);
    add_background_object(create_dvtree5_897(10400, 984), 2);
    add_background_object(create_dvtree5_897(10704, 984), 2);
    add_background_object(create_dvtree4_892(10800, 872), 2);
    add_background_object(create_dvtree2_901(10856, 736), 2);
    add_background_object(create_dvbackrock1_900(10792, 920), 2);
    add_background_object(create_dvbackrock2_908(10480, 952), 2);
    add_background_object(create_dvwall1_501(12512, 1040), 2);
    add_background_object(create_dvwall1_501(12768, 1040), 2);
    add_background_object(create_dvwall1_501(12768, 1232), 2);
    add_background_object(create_dvwall1_501(12512, 1232), 2);
    add_background_object(create_dvwall1_501(10976, 1040), 2);
    add_background_object(create_dvwall1_501(10976, 1232), 2);
    add_background_object(create_dvwall1_501(10720, 1040), 2);
    add_background_object(create_dvwall1_501(10720, 1232), 2);
    add_background_object(create_dvwall1_501(10464, 1040), 2);
    add_background_object(create_dvwall1_501(10464, 1232), 2);
    add_background_object(create_dvwall1_501(10208, 1040), 2);
    add_background_object(create_dvwall1_501(10208, 1232), 2);
    add_background_object(create_dvwall1_501(9056, 1016), 2);
    add_background_object(create_dvwall1_501(9184, 1112), 2);
    add_background_object(create_dvwall1_501(7296, 1328), 2);
    add_background_object(create_dvbackwall_884(9656, 552), 2);
    add_background_object(create_dvwall1_501(9720, 384), 2);
    add_background_object(create_dvwall1_501(9720, 256), 2);
    add_background_object(create_dvwall1_501(9720, 64), 2);
    add_background_object(create_dvwall1_501(14408, 1224), 2);
    add_background_object(create_dvbackwall_884(14392, 848), 2);
    add_background_object(create_dvbackwall_884(14392, 656), 2);
    add_background_object(create_dvbackwall_884(14632, 656), 2);
    add_background_object(create_dvbackwall_884(14632, 848), 2);
    add_background_object(create_dvwall1_501(14208, 1296), 2);
    add_background_object(create_dvbackrock1_900(14080, 1136), 2);
    add_background_object(create_dvbackwall_884(14152, 848), 2);
    add_background_object(create_dvwall1_501(14152, 1032), 2);
    add_background_object(create_dvwall1_501(14304, 1224), 2);
    add_background_object(create_dvwall1_501(14408, 1032), 2);
    add_background_object(create_dvwall1_501(14664, 1032), 2);
    add_background_object(create_dvwall1_501(14664, 1224), 2);
    add_background_object(create_dvtree5_897(14072, 856), 2);
    add_background_object(create_dvbackwall_884(14152, 656), 2);
    add_background_object(create_dvtree6_889(7064, 88), 2);
    add_background_object(create_dvtree6_889(7000, 104), 2);
    add_background_object(create_dvbackrock2_908(13920, 792), 2);
    add_background_object(create_dvtree4_892(13808, 656), 2);
    add_background_object(create_dvtree2_901(13392, 744), 2);
    add_background_object(create_dvtree4_892(13224, 600), 2);
    add_background_object(create_dvtree6_889(13168, 752), 2);
    add_background_object(create_dvtree6_889(13232, 776), 2);
    add_background_object(create_dvtree6_889(13504, 984), 2);
    add_background_object(create_dvtree6_889(13344, 984), 2);
    add_background_object(create_dvtree6_889(13408, 1000), 2);
    add_background_object(create_dvtree5_897(13776, 920), 2);
    add_background_object(create_dvtree5_897(13840, 896), 2);
    add_background_object(create_dvtree5_897(13984, 848), 2);
    add_background_object(create_dvtree6_889(14048, 904), 2);
    add_background_object(create_dvtree6_889(13864, 984), 2);
    add_background_object(create_dvbackrock3_899(13408, 808), 2);
    add_background_object(create_dvbackrock1_900(13472, 800), 2);
    add_background_object(create_dvbackrock3_899(13616, 904), 2);
    add_background_object(create_dvbackrock2_908(13544, 856), 2);
    add_background_object(create_dvwall1_501(9440, 1112), 2);
    add_background_object(create_dvwall1_501(9312, 952), 2);
    add_background_object(create_dvbackrock1_900(8440, 160), 2);
    add_background_object(create_dvtree4_892(8360, 144), 2);
    add_background_object(create_dvbackrock3_899(8176, 96), 2);
    add_background_object(create_dvtree4_892(8080, -8), 2);
    add_background_object(create_dvbackrock3_899(7984, 144), 2);
    add_background_object(create_levelbackdrop8_912(8024, 280), 2);
    add_background_object(create_levelbackdrop9_896(8552, 304), 2);
    add_background_object(create_levelbackdrop13_902(8456, 224), 2);
    add_background_object(create_dvwall1_501(8344, 288), 2);
    add_background_object(create_levelbackdrop02_893(8144, 640), 2);
    add_background_object(create_dvwall6_903(9440, 824), 2);
    add_background_object(create_dvbackwall_884(8336, 656), 2);
    add_background_object(create_dvbackrock3_899(8456, 784), 2);
    add_background_object(create_dvtree2_901(8528, 656), 2);
    add_background_object(create_dvwall1_501(8272, 640), 2);
    add_background_object(create_dvbackwall_884(8336, 464), 2);
    add_background_object(create_levelbackdrop9_896(8344, 520), 2);
    add_background_object(create_dvwall1_501(8088, 136), 2);
    add_background_object(create_levelbackdrop02_893(7896, 384), 2);
    add_background_object(create_levelbackdrop02_893(7960, 384), 2);
    add_background_object(create_levelbackdrop02_893(8024, 384), 2);
    add_background_object(create_dvwall1_501(7832, 432), 2);
    add_background_object(create_dvbackrock2_908(13008, 744), 2);
    add_background_object(create_levelbackdrop02_893(13280, 824), 2);
    add_background_object(create_levelbackdrop02_893(13280, 888), 2);
    add_background_object(create_levelbackdrop02_893(13344, 888), 2);
    add_background_object(create_levelbackdrop02_893(13280, 952), 2);
    add_background_object(create_levelbackdrop02_893(13344, 952), 2);
    add_background_object(create_levelbackdrop02_893(13280, 760), 2);
    add_background_object(create_dvfloorcurvesmallright_906(13856, 880), 2);
    add_background_object(create_levelbackdrop02_893(14048, 896), 2);
    add_background_object(create_levelbackdrop02_893(14048, 960), 2);
    add_background_object(create_dvwalledge2_913(14096, 960), 2);
    add_background_object(create_dvwall3_891(13920, 832), 2);
    add_background_object(create_levelbackdrop02_893(13408, 832), 2);
    add_background_object(create_levelbackdrop13_902(13536, 896), 2);
    add_background_object(create_dvwall4_504(13976, 896), 2);
    add_background_object(create_levelbackdrop02_893(13344, 768), 2);
    add_background_object(create_dvtree5_897(13416, 1296), 2);
    add_background_object(create_dvtree5_897(13520, 1272), 2);
    add_background_object(create_dvtree5_897(13784, 1240), 2);
    add_background_object(create_dvtree5_897(13632, 1216), 2);
    add_background_object(create_dvtree5_897(13680, 1240), 2);
    add_background_object(create_dvbackrock3_899(7704, 272), 2);
    add_background_object(create_dvtree2_901(7696, 136), 2);
    add_background_object(create_dvbackwall_884(9656, 936), 2);
    add_background_object(create_dvtree6_889(9600, 624), 2);
    add_background_object(create_dvtree6_889(9640, 808), 2);
    add_background_object(create_dvbackrock3_899(9656, 968), 2);
    add_background_object(create_levelbackdrop13_902(12960, 960), 2);
    add_background_object(create_dvwall1_501(13696, 1296), 2);
    add_background_object(create_dvwall1_501(13952, 1296), 2);
    add_background_object(create_dvwall1_501(13440, 1328), 2);
    add_background_object(create_levelbackdrop13_902(13344, 1280), 2);
    add_background_object(create_levelbackdrop13_902(9568, 928), 2);
    add_background_object(create_levelbackdrop12_898(9632, 992), 2);
    add_background_object(create_dvrockceiling_909(9464, 616), 2);
    add_background_object(create_dvtree6_889(12848, 696), 2);
    add_background_object(create_levelbackdrop02_893(7800, 424), 2);
    add_background_object(create_dvtree5_897(7272, 432), 2);
    add_background_object(create_dvtree5_897(928, 320), 2);
    add_background_object(create_dvtree5_897(1680, 656), 2);
    add_background_object(create_dvtree5_897(1760, 624), 2);
    add_background_object(create_dvtree5_897(1184, 720), 2);
    add_background_object(create_dvtree5_897(2376, 816), 2);
    add_background_object(create_dvtree2_901(6776, 520), 2);
    add_background_object(create_dvrockslope1_914(6872, 688), 2);
    add_background_object(create_dvbackrock1_900(6224, 352), 2);
    add_background_object(create_dvbackrock2_908(5992, 392), 2);
    add_background_object(create_dvtree4_892(5984, 200), 2);
    add_background_object(create_dvbackwall_884(6192, 792), 2);
    add_background_object(create_dvbackwall_884(6016, 776), 2);
    add_background_object(create_dvbackrock3_899(6024, 888), 2);
    add_background_object(create_dvwall1_501(7192, 496), 2);
    add_background_object(create_dvbackwall_884(5776, 736), 2);
    add_background_object(create_dvbackrock3_899(6832, 816), 2);
    add_background_object(create_dvbackrock2_908(5752, 832), 2);
    add_background_object(create_levelbackdrop02_893(5632, 816), 2);
    add_background_object(create_levelbackdrop12_898(5824, 904), 2);
    add_background_object(create_dvwall6_903(5696, 816), 2);
    add_background_object(create_dvtree2_901(3720, 992), 2);
    add_background_object(create_dvtree2_901(6560, 600), 2);
    add_background_object(create_dvbackrock3_899(6560, 744), 2);
    add_background_object(create_dvwall3_891(5944, 336), 2);
    add_background_object(create_levelbackdrop02_893(6056, 352), 2);
    add_background_object(create_dvhalfpipe1_885(6424, 296), 2);
    add_background_object(create_dvhalfpipe2_886(6968, 296), 2);
    add_background_object(create_dvhalfpipe3_887(7096, 296), 2);
    add_background_object(create_dvwall1_501(6072, 496), 2);
    add_background_object(create_dvwall1_501(6328, 496), 2);
    add_background_object(create_dvtree4_892(4840, 744), 2);
    add_background_object(create_dvbackrock3_899(5256, 792), 2);
    add_background_object(create_dvbackwall_884(5512, 640), 2);
    add_background_object(create_dvbackwall_884(4496, 744), 2);
    add_background_object(create_dvbackrock1_900(4976, 968), 2);
    add_background_object(create_dvtree2_901(4848, 848), 2);
    add_background_object(create_dvbackrock2_908(4888, 992), 2);
    add_background_object(create_dvbackrock1_900(4712, 816), 2);
    add_background_object(create_dvtree1_911(2096, 1272), 2);
    add_background_object(create_dvbackwall_884(1840, 976), 2);
    add_background_object(create_dvbackwall_884(1840, 1168), 2);
    add_background_object(create_dvbackwall_884(1656, 832), 2);
    add_background_object(create_dvbackwall_884(1840, 784), 2);
    add_background_object(create_dvbackrock2_908(3128, 920), 2);
    add_background_object(create_dvbackrock3_899(2856, 832), 2);
    add_background_object(create_dvbackrock3_899(2784, 848), 2);
    add_background_object(create_dvbackrock3_899(9224, 784), 2);
    add_background_object(create_dvbackrock2_908(9128, 736), 2);
    add_background_object(create_dvbackrock3_899(8808, 784), 2);
    add_background_object(create_dvtree4_892(8952, 496), 2);
    add_background_object(create_dvwall3_891(4552, 736), 2);
    add_background_object(create_dvwall3_891(4552, 544), 2);
    add_background_object(create_dvtree1_911(5424, 1088), 2);
    add_background_object(create_dvbackrock1_900(2544, 1344), 2);
    add_background_object(create_dvtree1_911(2840, 1200), 2);
    add_background_object(create_dvtree3_915(2576, 1272), 2);
    add_background_object(create_dvtree1_911(3072, 1312), 2);
    add_background_object(create_dvtree3_915(3008, 1336), 2);
    add_background_object(create_dvbackrock2_908(5232, 1296), 2);
    add_background_object(create_dvbackrock1_900(5288, 1224), 2);
    add_background_object(create_dvtree3_915(5000, 1272), 2);
    add_background_object(create_dvbackrock3_899(5024, 1352), 2);
    add_background_object(create_dvtree1_911(5056, 1200), 2);
    add_background_object(create_dvbackrock3_899(4808, 1296), 2);
    add_background_object(create_levelbackdrop10_916(3136, 1416), 2);
    add_background_object(create_levelbackdrop02_893(3200, 1416), 2);
    add_background_object(create_levelbackdrop10_916(3200, 1352), 2);
    add_background_object(create_levelbackdrop10_916(3264, 1288), 2);
    add_background_object(create_levelbackdrop02_893(3264, 1352), 2);
    add_background_object(create_levelbackdrop02_893(3328, 1288), 2);
    add_background_object(create_levelbackdrop02_893(2696, 1416), 2);
    add_background_object(create_levelbackdrop02_893(2760, 1352), 2);
    add_background_object(create_levelbackdrop02_893(2824, 1352), 2);
    add_background_object(create_levelbackdrop13_902(2888, 1352), 2);
    add_background_object(create_levelbackdrop13_902(2952, 1416), 2);
    add_background_object(create_levelbackdrop02_893(2888, 1416), 2);
    add_background_object(create_dvbackrock1_900(3456, 1096), 2);
    add_background_object(create_dvtree2_901(3456, 1040), 2);
    add_background_object(create_dvbackrock2_908(3392, 1192), 2);
    add_background_object(create_dvbackrock2_908(3496, 1184), 2);
    add_background_object(create_dvbackrock1_900(3448, 1168), 2);
    add_background_object(create_dvrockceiling_909(5000, 1096), 2);
    add_background_object(create_levelbackdrop02_893(5040, 1056), 2);
    add_background_object(create_dvtree1_911(3736, 1928), 2);
    add_background_object(create_levelbackdrop02_893(3968, 1416), 2);
    add_background_object(create_levelbackdrop02_893(2880, 696), 2);
    add_background_object(create_levelbackdrop02_893(2816, 696), 2);
    add_background_object(create_levelbackdrop02_893(2752, 696), 2);
    add_background_object(create_dvtree1_911(4192, 1192), 2);
    add_background_object(create_dvtree1_911(4120, 1279), 2);
    add_background_object(create_dvtree3_915(4576, 1352), 2);
    add_background_object(create_dvtree1_911(4632, 1304), 2);
    add_background_object(create_dvtree1_911(4440, 1256), 2);
    add_background_object(create_dvtree1_911(4544, 1216), 2);
    add_background_object(create_dvtree3_915(4080, 1320), 2);
    add_background_object(create_dvbackrock3_899(712, 80), 2);
    add_background_object(create_levelbackdrop02_893(4488, 1352), 2);
    add_background_object(create_dvwall1_501(3264, 1480), 2);
    add_background_object(create_levelbackdrop02_893(5568, 1200), 2);
    add_background_object(create_levelbackdrop10_916(5248, 1344), 2);
    add_background_object(create_levelbackdrop10_916(5312, 1280), 2);
    add_background_object(create_levelbackdrop10_916(5376, 1216), 2);
    add_background_object(create_levelbackdrop02_893(5504, 1216), 2);
    add_background_object(create_levelbackdrop02_893(5440, 1216), 2);
    add_background_object(create_levelbackdrop02_893(5312, 1344), 2);
    add_background_object(create_dvwall1_501(4672, 1600), 2);
    add_background_object(create_dvwall1_501(5056, 1408), 2);
    add_background_object(create_dvwall1_501(4800, 1408), 2);
    add_background_object(create_dvwall1_501(4608, 1480), 2);
    add_background_object(create_levelbackdrop02_893(4552, 1384), 2);
    add_background_object(create_levelbackdrop02_893(4552, 1416), 2);
    add_background_object(create_levelbackdrop02_893(4488, 1416), 2);
    add_background_object(create_dvwall1_501(4352, 1480), 2);
    add_background_object(create_dvwall4_504(4488, 1384), 2);
    add_background_object(create_levelbackdrop02_893(4800, 1352), 2);
    add_background_object(create_dvrockceiling_909(2280, 1072), 2);
    add_background_object(create_levelbackdrop02_893(3240, 1024), 2);
    add_background_object(create_levelbackdrop02_893(3176, 1024), 2);
    add_background_object(create_levelbackdrop02_893(3112, 1024), 2);
    add_background_object(create_levelbackdrop9_896(3304, 1024), 2);
    add_background_object(create_levelbackdrop02_893(3016, 888), 2);
    add_background_object(create_dvbackrock3_899(1120, 120), 2);
    add_background_object(create_levelbackdrop02_893(2152, 896), 2);
    add_background_object(create_levelbackdrop02_893(2216, 896), 2);
    add_background_object(create_dvtree4_892(2024, 80), 2);
    add_background_object(create_dvtree4_892(2112, 512), 2);
    add_background_object(create_dvbackrock2_908(1928, 424), 2);
    add_background_object(create_dvbackrock1_900(1872, 408), 2);
    add_background_object(create_dvbackrock3_899(2256, 816), 2);
    add_background_object(create_dvrockceiling_909(2304, 696), 2);
    add_background_object(create_dvwall1_501(2520, 896), 2);
    add_background_object(create_levelbackdrop02_893(1536, 472), 2);
    add_background_object(create_levelbackdrop02_893(1600, 472), 2);
    add_background_object(create_dvwall1_501(1728, 976), 2);
    add_background_object(create_levelbackdrop02_893(1664, 688), 2);
    add_background_object(create_levelbackdrop09_917(1536, 736), 2);
    add_background_object(create_levelbackdrop09_917(1600, 704), 2);
    add_background_object(create_levelbackdrop02_893(1664, 752), 2);
    add_background_object(create_levelbackdrop02_893(1664, 816), 2);
    add_background_object(create_levelbackdrop02_893(1600, 752), 2);
    add_background_object(create_levelbackdrop02_893(1600, 816), 2);
    add_background_object(create_levelbackdrop02_893(1536, 752), 2);
    add_background_object(create_levelbackdrop8_912(1536, 816), 2);
    add_background_object(create_dvbackrock3_899(1368, 376), 2);
    add_background_object(create_dvbackrock3_899(1280, 320), 2);
    add_background_object(create_dvtree2_901(1320, 216), 2);
    add_background_object(create_dvbackrock1_900(1216, 344), 2);
    add_background_object(create_dvbackrock2_908(1048, 432), 2);
    add_background_object(create_levelbackdrop12_898(1320, 360), 2);
    add_background_object(create_levelbackdrop12_898(1312, 344), 2);
    add_background_object(create_levelbackdrop12_898(1376, 360), 2);
    add_background_object(create_levelbackdrop02_893(1408, 472), 2);
    add_background_object(create_levelbackdrop02_893(1344, 472), 2);
    add_background_object(create_levelbackdrop02_893(1376, 408), 2);
    add_background_object(create_levelbackdrop02_893(1312, 408), 2);
    add_background_object(create_levelbackdrop02_893(1280, 472), 2);
    add_background_object(create_levelbackdrop02_893(1216, 472), 2);
    add_background_object(create_dvtree4_892(536, 504), 2);
    add_background_object(create_dvtree2_901(680, 384), 2);
    add_background_object(create_dvbackrock3_899(696, 552), 2);
    add_background_object(create_dvbackrock2_908(192, 376), 2);
    add_background_object(create_dvbackrock1_900(256, 344), 2);
    add_background_object(create_dvwall1_501(960, 728), 2);
    add_background_object(create_dvfloorcurvesmallright_906(896, 536), 2);
    add_background_object(create_levelbackdrop12_898(576, 584), 2);
    add_background_object(create_dvwall1_501(192, 488), 2);
    add_background_object(create_dvwall1_501(-64, 488), 2);
    add_background_object(create_dvwall1_501(192, 680), 2);
    add_background_object(create_dvwall1_501(-64, 680), 2);
    add_background_object(create_dvwall6_903(448, 488), 2);
    add_background_object(create_dvrockslope4_918(-64, 464), 2);
    add_background_object(create_dvrockslope4_919(320, 464), 2);
    add_background_object(create_dvrockslope4_918(192, 464), 2);
    add_background_object(create_dvrockslope4_919(64, 464), 2);
    add_background_object(create_dvwall1_501(448, 616), 2);
    add_background_object(create_dvwall1_501(704, 616), 2);
    add_background_object(create_dvwall1_501(960, 536), 2);
    add_background_object(create_dvwall4_504(376, 600), 2);
    add_background_object(create_dvwall4_504(912, 640), 2);
    add_background_object(create_dvrockslope9_920(512, 504), 2);
    add_background_object(create_dvwall6_921(440, 568), 2);
    add_background_object(create_dvrockedge2_922(1240, 168), 2);
    add_background_object(create_dvrockedge1_923(952, 168), 2);
    add_background_object(create_dvrockslope4_919(768, 592), 2);
    add_background_object(create_dvrockslope4_918(640, 592), 2);
    add_background_object(create_dvrockedge2_922(896, 600), 2);
    add_background_object(create_dvrockedge1_923(960, 528), 2);
    add_background_object(create_dvwall1_501(704, 808), 2);
    add_background_object(create_dvwall1_501(448, 808), 2);
    add_background_object(create_dvwall6_921(952, 560), 2);
    add_background_object(create_dvwall6_921(896, 752), 2);
    add_background_object(create_levelbackdrop02_893(1152, 472), 2);
    add_background_object(create_dvwall4_504(1160, 464), 2);
    add_background_object(create_dvwalledge1_905(1152, 472), 2);
    add_background_object(create_dvrockedge2_922(1056, 368), 2);
    add_background_object(create_dvrockedge1_923(896, 360), 2);
    add_background_object(create_dvrockslope4_919(928, 360), 2);
    add_background_object(create_dvwalledge1_905(1312, 344), 2);
    add_background_object(create_dvrockedge1_923(1224, 328), 2);
    add_background_object(create_dvrockedge1_923(1152, 456), 2);
    add_background_object(create_dvrockslope1_914(1256, 328), 2);
    add_background_object(create_levelbackdrop12_898(1440, 392), 2);
    add_background_object(create_levelbackdrop12_898(1504, 424), 2);
    add_background_object(create_dvwall6_921(1320, 384), 2);
    add_background_object(create_dvrockslope11_924(1320, 328), 2);
    add_background_object(create_dvwall1_501(1664, 688), 2);
    add_background_object(create_dvwalledge1_905(1312, 408), 2);
    add_background_object(create_dvrockedge2_922(1312, 464), 2);
    add_background_object(create_dvrockslope4_919(1184, 456), 2);
    add_background_object(create_dvrockedge2_922(1704, 464), 2);
    add_background_object(create_dvfloorcurveright_925(1728, 560), 2);
    add_background_object(create_dvrockedge2_922(1728, 688), 2);
    add_background_object(create_dvwall4_504(1664, 720), 2);
    add_background_object(create_dvwall6_921(1576, 752), 2);
    add_background_object(create_dvrockslope1_914(1664, 688), 2);
    add_background_object(create_dvrockedge1_923(1528, 752), 2);
    add_background_object(create_dvrockslope12_926(1536, 688), 2);
    add_background_object(create_dvfloorcurveleft_927(1472, 840), 2);
    add_background_object(create_dvwall1_501(1216, 968), 2);
    add_background_object(create_dvwall1_501(1472, 968), 2);
    add_background_object(create_dvrockedge1_923(1552, 960), 2);
    add_background_object(create_dvrockslope4_919(1584, 960), 2);
    add_background_object(create_dvrockslope4_918(1712, 960), 2);
    add_background_object(create_dvwalledge2_913(1200, 664), 2);
    add_background_object(create_dvwalledge2_913(1200, 728), 2);
    add_background_object(create_dvrockceiling_909(1344, 512), 2);
    add_background_object(create_dvrockceiling_909(1472, 512), 2);
    add_background_object(create_dvrockslope4_919(1576, 456), 2);
    add_background_object(create_dvrockslope11_924(1448, 392), 2);
    add_background_object(create_dvrockceiling_909(1600, 864), 2);
    add_background_object(create_dvrockceiling_909(1728, 864), 2);
    add_background_object(create_dvrockceiling_909(1792, 864), 2);
    add_background_object(create_dvwall9_907(1968, 272), 2);
    add_background_object(create_dvwall1_501(2520, 16), 2);
    add_background_object(create_dvwall1_501(2264, 16), 2);
    add_background_object(create_dvwall1_501(1464, -392), 2);
    add_background_object(create_dvwall1_501(960, 920), 2);
    add_background_object(create_dvwalledge2_913(2264, 8), 2);
    add_background_object(create_dvwall6_921(1104, 536), 2);
    add_background_object(create_dvwall4_504(1184, 888), 2);
    add_background_object(create_dvwall6_921(1152, 776), 2);
    add_background_object(create_dvrockedge1_923(1216, 768), 2);
    add_background_object(create_dvwall6_921(1360, 904), 2);
    add_background_object(create_dvwall4_504(1448, 992), 2);
    add_background_object(create_dvwall1_501(2280, 896), 2);
    add_background_object(create_dvwalledge2_913(1968, 1048), 2);
    add_background_object(create_dvwalledge2_913(2264, 72), 2);
    add_background_object(create_dvrockslope2_928(2272, 680), 2);
    add_background_object(create_dvtree2_901(2480, 664), 2);
    add_background_object(create_dvbackrock3_899(2504, 832), 2);
    add_background_object(create_dvbackrock1_900(2184, 752), 2);
    add_background_object(create_dvbackrock2_908(2288, 784), 2);
    add_background_object(create_dvbackrock3_899(2200, 832), 2);
    add_background_object(create_dvrockslope4_919(2312, 872), 2);
    add_background_object(create_dvwalledge1_905(2152, 896), 2);
    add_background_object(create_dvrockedge1_923(2152, 880), 2);
    add_background_object(create_dvrockslope4_918(2184, 872), 2);
    add_background_object(create_dvwall9_907(2152, 960), 2);
    add_background_object(create_dvwall4_504(2184, 912), 2);
    add_background_object(create_dvwall6_921(2440, 896), 2);
    add_background_object(create_dvrockslope2_928(2440, 880), 2);
    add_background_object(create_dvrockedge2_922(848, 128), 2);
    add_background_object(create_dvrockslope2_928(720, 128), 2);
    add_background_object(create_dvrockedge1_923(688, 128), 2);
    add_background_object(create_dvwall1_501(2776, 896), 2);
    add_background_object(create_dvrockslope4_918(2824, 880), 2);
    add_background_object(create_dvrockslope10_929(5216, 1296), 2);
    add_background_object(create_dvwall1_501(5632, 1136), 2);
    add_background_object(create_dvwall1_501(5632, 944), 2);
    add_background_object(create_levelbackdrop02_893(5568, 1264), 2);
    add_background_object(create_levelbackdrop02_893(5568, 1136), 2);
    add_background_object(create_dvrockedge2_922(5600, 1120), 2);
    add_background_object(create_dvrockedge1_923(5568, 1120), 2);
    add_background_object(create_dvwall9_907(5504, 816), 2);
    add_background_object(create_dvwalledge1_905(5632, 944), 2);
    add_background_object(create_dvwalledge1_905(5632, 1008), 2);
    add_background_object(create_dvwalledge1_905(5632, 1072), 2);
    add_background_object(create_dvfloorcurvesmallright_906(5504, 1136), 2);
    add_background_object(create_dvrockedge2_922(5536, 1200), 2);
    add_background_object(create_dvrockslope1_914(5472, 1200), 2);
    add_background_object(create_levelbackdrop13_902(3144, 936), 2);
    add_background_object(create_levelbackdrop12_898(3080, 904), 2);
    add_background_object(create_levelbackdrop12_898(3208, 1000), 2);
    add_background_object(create_levelbackdrop02_893(3016, 952), 2);
    add_background_object(create_levelbackdrop02_893(3080, 952), 2);
    add_background_object(create_levelbackdrop02_893(3016, 1016), 2);
    add_background_object(create_levelbackdrop02_893(3080, 1016), 2);
    add_background_object(create_levelbackdrop02_893(3144, 1000), 2);
    add_background_object(create_dvwall4_504(2968, 896), 2);
    add_background_object(create_dvwall6_921(3000, 968), 2);
    add_background_object(create_dvrockslope5_930(3080, 888), 2);
    add_background_object(create_dvrockslope4_919(2952, 880), 2);
    add_background_object(create_dvrockceiling_909(2920, 1072), 2);
    add_background_object(create_dvrockceiling_909(3048, 1072), 2);
    add_background_object(create_dvrockceiling_909(2792, 1072), 2);
    add_background_object(create_dvrockceiling_909(3176, 1064), 2);
    add_background_object(create_dvrockceiling_909(2664, 1072), 2);
    add_background_object(create_dvrockslope9_920(3144, 920), 2);
    add_background_object(create_dvrockslope1_914(3272, 1016), 2);
    add_background_object(create_dvrockedge2_922(3336, 1016), 2);
    add_background_object(create_dvrockceiling_909(2536, 1072), 2);
    add_background_object(create_dvrockceiling_909(2408, 1072), 2);
    add_background_object(create_levelbackdrop02_893(4488, 1288), 2);
    add_background_object(create_dvwalledge1_905(4800, 1416), 2);
    add_background_object(create_dvwalledge1_905(4800, 1352), 2);
    add_background_object(create_dvwalledge2_913(4600, 1384), 2);
    add_background_object(create_dvwalledge2_913(4600, 1416), 2);
    add_background_object(create_dvwalledge2_913(4536, 1288), 2);
    add_background_object(create_dvwalledge2_913(4536, 1320), 2);
    add_background_object(create_dvwalledge1_905(4488, 1288), 2);
    add_background_object(create_levelbackdrop02_893(4424, 1352), 2);
    add_background_object(create_dvwalledge1_905(4424, 1352), 2);
    add_background_object(create_dvgrass1_526(4424, 1336), 2);
    add_background_object(create_dvgrass2_527(4456, 1336), 2);
    add_background_object(create_levelbackdrop02_893(4424, 1416), 2);
    add_background_object(create_dvfloorcurvesmallright_906(4360, 1416), 2);
    add_background_object(create_dvwall6_921(4400, 1456), 2);
    add_background_object(create_levelbackdrop02_893(4864, 1352), 2);
    add_background_object(create_levelbackdrop02_893(4928, 1352), 2);
    add_background_object(create_levelbackdrop12_898(4992, 1368), 2);
    add_background_object(create_dvwall6_921(4824, 1392), 2);
    add_background_object(create_dvwall4_504(4976, 1400), 2);
    add_background_object(create_dvwall4_504(4816, 1480), 2);
    add_background_object(create_dvwall1_501(4928, 1600), 2);
    add_background_object(create_dvwall1_501(5312, 1408), 2);
    add_background_object(create_dvwall1_501(4424, 480), 2);
    add_background_object(create_dvwall1_501(4304, 800), 2);
    add_background_object(create_dvwall1_501(5568, 1328), 2);
    add_background_object(create_dvwall1_501(5376, 1280), 2);
    add_background_object(create_dvwall6_921(5584, 1176), 2);
    add_background_object(create_dvwall4_504(5584, 1280), 2);
    add_background_object(create_dvwall4_504(5432, 1232), 2);
    add_background_object(create_dvwall6_921(5344, 1336), 2);
    add_background_object(create_dvwall4_504(5272, 1384), 2);
    add_background_object(create_dvrockslope6_931(5344, 1200), 2);
    add_background_object(create_dvwall1_501(4096, 1480), 2);
    add_background_object(create_dvwall1_501(3648, 1288), 2);
    add_background_object(create_dvwall1_501(3392, 1288), 2);
    add_background_object(create_dvwalledge2_913(3632, 1288), 2);
    add_background_object(create_dvwalledge2_913(4016, 1408), 2);
    add_background_object(create_dvrockslope4_918(984, 160), 2);
    add_background_object(create_dvrockslope4_919(1112, 160), 2);
    add_background_object(create_dvrockslope4_919(2696, 880), 2);
    add_background_object(create_dvrockslope2_928(2568, 880), 2);
    add_background_object(create_dvwalledge1_905(2752, 696), 2);
    add_background_object(create_dvwalledge2_913(2928, 696), 2);
    add_background_object(create_dvrockedge2_922(2912, 680), 2);
    add_background_object(create_dvrockslope2_928(2784, 680), 2);
    add_background_object(create_dvrockceiling_909(2752, 736), 2);
    add_background_object(create_dvrockceiling_909(2816, 736), 2);
    add_background_object(create_levelbackdrop02_893(4976, 1056), 2);
    add_background_object(create_levelbackdrop02_893(4912, 1056), 2);
    add_background_object(create_levelbackdrop02_893(4848, 1056), 2);
    add_background_object(create_levelbackdrop9_896(5104, 1056), 2);
    add_background_object(create_dvwall1_501(4560, 928), 2);
    add_background_object(create_levelbackdrop13_902(4880, 968), 2);
    add_background_object(create_levelbackdrop12_898(4816, 936), 2);
    add_background_object(create_levelbackdrop12_898(4944, 1032), 2);
    add_background_object(create_levelbackdrop02_893(4816, 984), 2);
    add_background_object(create_levelbackdrop02_893(4816, 1048), 2);
    add_background_object(create_levelbackdrop02_893(4880, 1032), 2);
    add_background_object(create_dvwall4_504(4736, 944), 2);
    add_background_object(create_dvwall6_921(4744, 992), 2);
    add_background_object(create_dvrockslope5_930(4816, 920), 2);
    add_background_object(create_dvrockceiling_909(4784, 1104), 2);
    add_background_object(create_dvrockceiling_909(4656, 1104), 2);
    add_background_object(create_dvrockceiling_909(4912, 1096), 2);
    add_background_object(create_dvrockslope9_920(4880, 952), 2);
    add_background_object(create_dvrockedge2_922(5136, 1040), 2);
    add_background_object(create_dvrockslope4_918(3488, 1272), 2);
    add_background_object(create_dvrockslope4_919(3360, 1272), 2);
    add_background_object(create_dvrockslope4_918(5008, 1040), 2);
    add_background_object(create_dvrockslope6_931(3232, 1272), 2);
    add_background_object(create_dvrockslope5_930(2848, 1336), 2);
    add_background_object(create_dvrockslope1_914(2784, 1336), 2);
    add_background_object(create_dvladder_932(912, 264), 2);
    add_background_object(create_dvladder_932(912, 232), 2);
    add_background_object(create_dvladder_932(912, 200), 2);
    add_background_object(create_dvladder_932(912, 168), 2);
    add_background_object(create_dvladder_932(5464, 872), 2);
    add_background_object(create_dvladder_932(5464, 840), 2);
    add_background_object(create_dvladder_932(5464, 808), 2);
    add_background_object(create_dvceilingoverlay_933(4656, 1104), 2);
    add_background_object(create_dvceilingoverlay_933(4784, 1104), 2);
    add_background_object(create_dvceilingoverlay_933(4912, 1104), 2);
    add_background_object(create_dvceilingoverlay_933(5000, 1104), 2);
    add_background_object(create_dvceilingoverlay_933(3176, 1072), 2);
    add_background_object(create_dvceilingoverlay_933(3048, 1072), 2);
    add_background_object(create_dvceilingoverlay_933(2920, 1072), 2);
    add_background_object(create_dvceilingoverlay_933(2792, 1072), 2);
    add_background_object(create_dvceilingoverlay_933(2664, 1072), 2);
    add_background_object(create_dvceilingoverlay_933(2536, 1072), 2);
    add_background_object(create_dvceilingoverlay_933(2408, 1072), 2);
    add_background_object(create_dvceilingoverlay_933(2280, 1072), 2);
    add_background_object(create_dvceilingoverlay_933(2272, 680), 2);
    add_background_object(create_dvceilingoverlay_933(2752, 736), 2);
    add_background_object(create_dvceilingoverlay_933(2816, 736), 2);
    add_background_object(create_dvceilingoverlay_933(960, 368), 2);
    add_background_object(create_dvceilingoverlay_933(896, 368), 2);
    add_background_object(create_dvceilingoverlay_933(688, 128), 2);
    add_background_object(create_dvceilingoverlay_933(752, 128), 2);
    add_background_object(create_dvceilingoverlay_933(952, 168), 2);
    add_background_object(create_dvceilingoverlay_933(1080, 168), 2);
    add_background_object(create_dvceilingoverlay_933(1144, 168), 2);
    add_background_object(create_dvceilingoverlay2_934(1224, 328), 2);
    add_background_object(create_dvceilingoverlay2_934(1248, 328), 2);
    add_background_object(create_dvceilingoverlay_933(1976, 256), 2);
    add_background_object(create_dvwall1_501(1728, 1544), 2);
    add_background_object(create_levelbackdrop12_898(2240, 1432), 2);
    add_background_object(create_dvwall1_501(2240, 1480), 2);
    add_background_object(create_dvwall1_501(1984, 1608), 2);
    add_background_object(create_dvwall1_501(2496, 1480), 2);
    add_background_object(create_levelbackdrop10_916(2632, 1416), 2);
    add_background_object(create_levelbackdrop10_916(2696, 1352), 2);
    add_background_object(create_dvwall1_501(2752, 1480), 2);
    add_background_object(create_dvwall1_501(3008, 1480), 2);
    add_background_object(create_dvrockslope10_929(2592, 1368), 2);
    add_background_object(create_dvrockslope6_931(2656, 1336), 2);
    add_background_object(create_levelbackdrop02_893(2760, 1416), 2);
    add_background_object(create_levelbackdrop02_893(2824, 1416), 2);
    add_background_object(create_dvwall4_504(2776, 1456), 2);
    add_background_object(create_dvwall6_921(2664, 1448), 2);
    add_background_object(create_dvwall6_921(2888, 1464), 2);
    add_background_object(create_dvrockslope1_914(3040, 1464), 2);
    add_background_object(create_dvrockslope9_920(2912, 1368), 2);
    add_background_object(create_levelbackdrop02_893(3328, 1416), 2);
    add_background_object(create_levelbackdrop02_893(3264, 1416), 2);
    add_background_object(create_levelbackdrop02_893(3328, 1352), 2);
    add_background_object(create_dvwall4_504(3336, 1312), 2);
    add_background_object(create_dvwall6_921(3136, 1456), 2);
    add_background_object(create_dvrockslope10_929(3104, 1368), 2);
    add_background_object(create_dvwall4_504(3232, 1408), 2);
    add_background_object(create_dvwall6_921(1904, 1400), 2);
    add_background_object(create_dvladder_932(5464, 904), 2);
    add_background_object(create_dvwall1_501(5688, 544), 2);
    add_background_object(create_dvrockedge1_923(5504, 800), 2);
    add_background_object(create_dvwalledge1_905(4552, 672), 2);
    add_background_object(create_dvwalledge1_905(4552, 608), 2);
    add_background_object(create_dvwalledge1_905(4552, 544), 2);
    add_background_object(create_dvwall6_921(4552, 872), 2);
    add_background_object(create_levelbackdrop7_935(10872, 640), 2);
    add_background_object(create_levelbackdrop7_935(11080, 640), 2);
    add_background_object(create_dvtree2_901(8856, 608), 2);
    add_background_object(create_dvwall1_501(8928, 824), 2);
    add_background_object(create_dvwall1_501(9184, 824), 2);
    add_background_object(create_dvrockslope2_928(9056, 824), 2);
    add_background_object(create_dvrockslope4_918(9184, 816), 2);
    add_background_object(create_dvrockslope4_919(9312, 816), 2);
    add_background_object(create_dvbackrock3_899(8896, 776), 2);
    add_background_object(create_dvbackrock3_899(9072, 776), 2);
    add_background_object(create_dvbackrock3_899(8984, 776), 2);
    add_background_object(create_dvbackrock1_900(8976, 560), 2);
    add_background_object(create_dvbackrock1_900(8944, 616), 2);
    add_background_object(create_dvbackrock1_900(9016, 624), 2);
    add_background_object(create_dvbackrock1_900(8976, 664), 2);
    add_background_object(create_dvbackrock1_900(8896, 696), 2);
    add_background_object(create_dvbackrock1_900(9064, 696), 2);
    add_background_object(create_dvwalledge2_913(4664, 864), 2);
    add_background_object(create_dvwalledge2_913(4664, 800), 2);
    add_background_object(create_dvrockedge1_923(4656, 928), 2);
    add_background_object(create_dvwalledge2_913(4664, 736), 2);
    add_background_object(create_dvwalledge2_913(4664, 672), 2);
    add_background_object(create_levelbackdrop02_893(5400, 848), 2);
    add_background_object(create_levelbackdrop02_893(5336, 848), 2);
    add_background_object(create_levelbackdrop02_893(5272, 848), 2);
    add_background_object(create_levelbackdrop02_893(5208, 848), 2);
    add_background_object(create_dvrockceiling_909(5336, 888), 2);
    add_background_object(create_dvceilingoverlay_933(5336, 888), 2);
    add_background_object(create_dvrockslope4_918(4688, 920), 2);
    add_background_object(create_dvwall1_501(6080, 624), 2);
    add_background_object(create_dvwall1_501(4680, 480), 2);
    add_background_object(create_dvwall9_907(5944, 648), 2);
    add_background_object(create_dvrockceiling_909(6072, 760), 2);
    add_background_object(create_dvceilingoverlay_933(6072, 760), 2);
    add_background_object(create_dvrockceiling_909(4680, 648), 2);
    add_background_object(create_dvceilingoverlay_933(4680, 648), 2);
    add_background_object(create_dvrockceiling_909(4808, 648), 2);
    add_background_object(create_dvceilingoverlay_933(4808, 648), 2);
    add_background_object(create_dvwall1_501(6328, 616), 2);
    add_background_object(create_dvwall6_921(4712, 488), 2);
    add_background_object(create_dvwall4_504(4624, 544), 2);
    add_background_object(create_levelbackdrop02_893(5000, 608), 2);
    add_background_object(create_levelbackdrop02_893(4936, 608), 2);
    add_background_object(create_dvrockceiling_909(4936, 648), 2);
    add_background_object(create_dvceilingoverlay_933(4936, 648), 2);
    add_background_object(create_dvwall4_504(6456, 672), 2);
    add_background_object(create_dvceilingoverlay_933(5208, 888), 2);
    add_background_object(create_dvwalledge1_905(5208, 848), 2);
    add_background_object(create_dvrockedge1_923(5208, 840), 2);
    add_background_object(create_dvrockceiling_909(5208, 888), 2);
    add_background_object(create_dvwalledge2_913(5448, 848), 2);
    add_background_object(create_dvrockedge2_922(5432, 832), 2);
    add_background_object(create_dvrockslope1_914(5368, 832), 2);
    add_background_object(create_dvrockedge1_923(5336, 832), 2);
    add_background_object(create_dvrockedge2_922(5304, 840), 2);
    add_background_object(create_dvrockslope1_914(5240, 840), 2);
    add_background_object(create_dvwalledge2_913(5048, 608), 2);
    add_background_object(create_levelbackdrop02_893(4936, 544), 2);
    add_background_object(create_levelbackdrop02_893(5000, 544), 2);
    add_background_object(create_dvwalledge2_913(5048, 544), 2);
    add_background_object(create_dvwalledge2_913(6568, 624), 2);
    add_background_object(create_dvwalledge2_913(6568, 688), 2);
    add_background_object(create_dvwall4_504(4904, 544), 2);
    add_background_object(create_dvrockedge1_923(6584, 776), 2);
    add_background_object(create_dvrockslope1_914(6616, 776), 2);
    add_background_object(create_dvrockedge2_922(6680, 776), 2);
    add_background_object(create_dvwalledge1_905(6936, 688), 2);
    add_background_object(create_dvwalledge1_905(6936, 752), 2);
    add_background_object(create_dvwall1_501(6936, 496), 2);
    add_background_object(create_dvwalledge1_905(6936, 624), 2);
    add_background_object(create_dvwall4_504(6456, 504), 2);
    add_background_object(create_dvwalledge2_913(6568, 496), 2);
    add_background_object(create_dvwalledge2_913(6568, 560), 2);
    add_background_object(create_dvwall6_921(6360, 528), 2);
    add_background_object(create_dvwalledge2_913(6568, 712), 2);
    add_background_object(create_dvrockslope2_928(6424, 480), 2);
    add_background_object(create_dvrockslope2_928(7272, 480), 2);
    add_background_object(create_dvrockedge2_922(6552, 480), 2);
    add_background_object(create_dvwall4_504(6256, 520), 2);
    add_background_object(create_dvwall6_921(6144, 512), 2);
    add_background_object(create_dvwall3_891(5944, 456), 2);
    add_background_object(create_dvrockslope4_919(6296, 472), 2);
    add_background_object(create_dvrockslope4_918(6168, 472), 2);
    add_background_object(create_dvwall6_921(6032, 488), 2);
    add_background_object(create_dvwall6_921(5984, 576), 2);
    add_background_object(create_dvrockedge1_923(6072, 480), 2);
    add_background_object(create_dvrockslope1_914(6104, 480), 2);
    add_background_object(create_levelbackdrop9_896(6120, 352), 2);
    add_background_object(create_dvrockedge2_922(6160, 336), 2);
    add_background_object(create_dvrockslope1_914(6096, 336), 2);
    add_background_object(create_dvwalledge2_913(6056, 416), 2);
    add_background_object(create_dvrockedge1_923(6840, 688), 2);
    add_background_object(create_dvrockedge2_922(6584, 600), 2);
    add_background_object(create_dvrockslope9_920(5760, 832), 2);
    add_background_object(create_dvrockslope1_914(5520, 800), 2);
    add_background_object(create_levelbackdrop02_893(5632, 880), 2);
    add_background_object(create_dvwall6_921(5608, 808), 2);
    add_background_object(create_dvrockslope2_928(5568, 800), 2);
    add_background_object(create_dvrockslope5_930(5696, 800), 2);
    add_background_object(create_dvwall4_504(5656, 912), 2);
    add_background_object(create_dvwall1_501(5888, 944), 2);
    add_background_object(create_dvrockslope2_928(5888, 928), 2);
    add_background_object(create_dvwall1_501(5888, 624), 2);
    add_background_object(create_levelbackdrop8_912(5824, 752), 2);
    add_background_object(create_dvwall6_921(5864, 688), 2);
    add_background_object(create_dvwall4_504(5824, 648), 2);
    add_background_object(create_dvwall1_501(7576, 624), 2);
    add_background_object(create_dvwall1_501(7448, 496), 2);
    add_background_object(create_dvwall1_501(6176, 952), 2);
    add_background_object(create_dvrockslope1_914(6208, 888), 2);
    add_background_object(create_dvwall1_501(7168, 1136), 2);
    add_background_object(create_dvrockslope2_928(6016, 928), 2);
    add_background_object(create_dvhalfpipe2_886(6808, 296), 2);
    add_background_object(create_dvhalfpipe2_886(6680, 296), 2);
    add_background_object(create_dvwall3_891(6936, 112), 2);
    add_background_object(create_dvfloorcurvesmallleft_936(7064, 416), 2);
    add_background_object(create_dvrockslope2_928(7144, 480), 2);
    add_background_object(create_dvrockedge1_923(7112, 480), 2);
    add_background_object(create_dvwall4_504(6936, 464), 2);
    add_background_object(create_dvwalledge1_905(6936, 560), 2);
    add_background_object(create_dvwalledge1_905(6936, 496), 2);
    add_background_object(create_dvwalledge1_905(6936, 240), 2);
    add_background_object(create_dvwalledge1_905(6936, 176), 2);
    add_background_object(create_dvwalledge1_905(6936, 112), 2);
    add_background_object(create_dvwall1_501(6936, -80), 2);
    add_background_object(create_dvwalledge1_905(6936, 48), 2);
    add_background_object(create_dvwalledge1_905(6936, -16), 2);
    add_background_object(create_dvwall8_895(7192, -16), 2);
    add_background_object(create_dvwall4_504(6936, 24), 2);
    add_background_object(create_dvwall4_504(7088, -16), 2);
    add_background_object(create_dvwalledge2_913(7048, 240), 2);
    add_background_object(create_levelbackdrop02_893(7000, 432), 2);
    add_background_object(create_levelbackdrop02_893(6936, 432), 2);
    add_background_object(create_dvwalledge1_905(6936, 432), 2);
    add_background_object(create_dvrockedge1_923(6936, 416), 2);
    add_background_object(create_dvrockslope1_914(6968, 416), 2);
    add_background_object(create_dvrockedge2_922(7032, 416), 2);
    add_background_object(create_dvrockslope4_918(7400, 472), 2);
    add_background_object(create_dvfloorcurvesmallright_906(7640, 416), 2);
    add_background_object(create_dvrockedge2_922(7656, 480), 2);
    add_background_object(create_dvrockslope4_919(7528, 472), 2);
    add_background_object(create_dvwall3_891(7704, 312), 2);
    add_background_object(create_dvwall3_891(7704, 496), 2);
    add_background_object(create_dvwall6_921(7688, 464), 2);
    add_background_object(create_dvwall6_921(7664, 576), 2);
    add_background_object(create_dvwalledge1_905(7704, 312), 2);
    add_background_object(create_dvrockedge1_923(7704, 304), 2);
    add_background_object(create_dvwalledge1_905(7704, 368), 2);
    add_background_object(create_levelbackdrop12_898(7832, 320), 2);
    add_background_object(create_levelbackdrop02_893(7832, 360), 2);
    add_background_object(create_dvwall4_504(7800, 344), 2);
    add_background_object(create_dvwall4_504(7800, 448), 2);
    add_background_object(create_dvwall8_895(12792, 712), 2);
    add_background_object(create_dvrockedge2_922(13016, 688), 2);
    add_background_object(create_dvwall6_921(12792, 616), 2);
    add_background_object(create_dvrockslope1_914(12952, 688), 2);
    add_background_object(create_dvrockedge1_923(12920, 688), 2);
    add_background_object(create_dvwalledge2_913(12904, 648), 2);
    add_background_object(create_dvwalledge2_913(12904, 584), 2);
    add_background_object(create_dvrockceiling_909(5920, 792), 2);
    add_background_object(create_dvrockceiling_909(6048, 792), 2);
    add_background_object(create_dvceilingoverlay_933(6048, 792), 2);
    add_background_object(create_dvceilingoverlay_933(5920, 792), 2);
    add_background_object(create_dvwall1_501(9464, 448), 2);
    add_background_object(create_dvwall9_907(9336, 512), 2);
    add_background_object(create_dvrockceiling_909(9592, 616), 2);
    add_background_object(create_dvceilingoverlay_933(9592, 616), 2);
    add_background_object(create_dvceilingoverlay_933(9464, 616), 2);
    add_background_object(create_dvwall8_895(13176, 448), 2);
    add_background_object(create_dvwall4_504(13080, 448), 2);
    add_background_object(create_dvwall1_501(7832, 624), 2);
    add_background_object(create_levelbackdrop02_893(9568, 984), 2);
    add_background_object(create_levelbackdrop02_893(9632, 1032), 2);
    add_background_object(create_levelbackdrop02_893(9568, 1048), 2);
    add_background_object(create_dvrockslope9_920(9568, 920), 2);
    add_background_object(create_dvwall1_501(9696, 1040), 2);
    add_background_object(create_dvrockslope1_914(9696, 1016), 2);
    add_background_object(create_dvfloorcurvesmallright_906(12832, 960), 2);
    add_background_object(create_dvwall1_501(9696, 1232), 2);
    add_background_object(create_dvwall6_921(9584, 1048), 2);
    add_background_object(create_levelbackdrop02_893(12896, 960), 2);
    add_background_object(create_dvrockedge1_923(12896, 944), 2);
    add_background_object(create_dvwall1_501(13184, 1328), 2);
    add_background_object(create_dvfloorcurvesmallright_906(13568, 1256), 2);
    add_background_object(create_levelbackdrop02_893(13632, 1256), 2);
    add_background_object(create_dvrockedge1_923(13632, 1240), 2);
    add_background_object(create_dvwall1_501(13024, 1216), 2);
    add_background_object(create_dvwall4_504(13592, 1304), 2);
    add_background_object(create_dvrockedge2_922(13568, 1320), 2);
    add_background_object(create_dvrockslope4_918(13440, 1320), 2);
    add_background_object(create_dvwalledge2_913(13680, 1248), 2);
    add_background_object(create_dvrockedge2_922(13664, 1240), 2);
    add_background_object(create_dvrockedge1_923(13688, 1288), 2);
    add_background_object(create_dvrockslope2_928(13720, 1288), 2);
    add_background_object(create_dvwall1_501(14048, 1224), 2);
    add_background_object(create_levelbackdrop02_893(13856, 960), 2);
    add_background_object(create_levelbackdrop02_893(13792, 960), 2);
    add_background_object(create_levelbackdrop02_893(13728, 960), 2);
    add_background_object(create_levelbackdrop02_893(13664, 960), 2);
    add_background_object(create_dvwalledge1_905(13664, 960), 2);
    add_background_object(create_dvrockedge2_922(13888, 944), 2);
    add_background_object(create_dvrockceiling_909(13664, 1000), 2);
    add_background_object(create_dvrockceiling_909(13736, 1000), 2);
    add_background_object(create_dvrockceiling_909(13856, 1000), 2);
    add_background_object(create_dvceilingoverlay_933(13664, 1000), 2);
    add_background_object(create_dvceilingoverlay_933(13760, 1000), 2);
    add_background_object(create_dvceilingoverlay_933(13856, 1000), 2);
    add_background_object(create_levelbackdrop13_902(13024, 1024), 2);
    add_background_object(create_levelbackdrop13_902(13088, 1088), 2);
    add_background_object(create_levelbackdrop02_893(13024, 1088), 2);
    add_background_object(create_levelbackdrop02_893(13024, 1152), 2);
    add_background_object(create_levelbackdrop02_893(13088, 1152), 2);
    add_background_object(create_levelbackdrop02_893(13152, 1152), 2);
    add_background_object(create_levelbackdrop13_902(13216, 1152), 2);
    add_background_object(create_levelbackdrop13_902(13280, 1216), 2);
    add_background_object(create_levelbackdrop02_893(13280, 1280), 2);
    add_background_object(create_dvrockslope9_920(13056, 1040), 2);
    add_background_object(create_dvwall4_504(12848, 1016), 2);
    add_background_object(create_dvrockedge2_922(12832, 1016), 2);
    add_background_object(create_dvwall6_921(12912, 1008), 2);
    add_background_object(create_dvrockslope5_930(12928, 944), 2);
    add_background_object(create_dvwall6_921(12952, 1112), 2);
    add_background_object(create_dvwall6_921(13064, 1200), 2);
    add_background_object(create_dvwall6_921(13168, 1208), 2);
    add_background_object(create_dvrockslope5_930(13184, 1136), 2);
    add_background_object(create_dvwall4_504(13232, 1320), 2);
    add_background_object(create_dvrockslope9_920(13312, 1232), 2);
    add_background_object(create_dvrockslope4_919(13000, 824), 2);
    add_background_object(create_dvrockedge1_923(12968, 824), 2);
    add_background_object(create_dvrockedge1_923(13152, 744), 2);
    add_background_object(create_dvrockslope1_914(13312, 752), 2);
    add_background_object(create_levelbackdrop02_893(13600, 960), 2);
    add_background_object(create_levelbackdrop02_893(13536, 960), 2);
    add_background_object(create_dvrockceiling_909(13536, 1000), 2);
    add_background_object(create_dvceilingoverlay_933(13536, 1000), 2);
    add_background_object(create_levelbackdrop13_902(13408, 768), 2);
    add_background_object(create_levelbackdrop13_902(13472, 832), 2);
    add_background_object(create_dvrockslope5_930(13376, 752), 2);
    add_background_object(create_dvrockslope4_919(13760, 936), 2);
    add_background_object(create_dvrockslope4_918(13632, 936), 2);
    add_background_object(create_levelbackdrop02_893(13344, 832), 2);
    add_background_object(create_levelbackdrop02_893(13408, 896), 2);
    add_background_object(create_levelbackdrop02_893(13472, 896), 2);
    add_background_object(create_levelbackdrop02_893(13408, 960), 2);
    add_background_object(create_levelbackdrop02_893(13472, 960), 2);
    add_background_object(create_dvrockslope9_920(13504, 848), 2);
    add_background_object(create_dvrockceiling_909(13408, 1000), 2);
    add_background_object(create_dvceilingoverlay_933(13408, 1000), 2);
    add_background_object(create_dvrockslope2_928(13848, 1288), 2);
    add_background_object(create_dvwalledge1_905(14048, 1232), 2);
    add_background_object(create_dvrockedge1_923(14048, 1216), 2);
    add_background_object(create_dvwall4_504(14152, 1168), 2);
    add_background_object(create_dvwalledge1_905(13920, 832), 2);
    add_background_object(create_dvrockceiling_909(13984, 1000), 2);
    add_background_object(create_dvceilingoverlay_933(13984, 1000), 2);
    add_background_object(create_dvwalledge1_905(14152, 1160), 2);
    add_background_object(create_dvwalledge1_905(14152, 1096), 2);
    add_background_object(create_dvwalledge1_905(14152, 1032), 2);
    add_background_object(create_dvrockslope1_914(14080, 1216), 2);
    add_background_object(create_dvrockedge2_922(14144, 1216), 2);
    add_background_object(create_dvladder_932(14112, 984), 2);
    add_background_object(create_dvladder_932(14112, 1016), 2);
    add_background_object(create_dvladder_932(14112, 1048), 2);
    add_background_object(create_dvladder_932(14112, 1080), 2);
    add_background_object(create_dvwalledge2_913(14032, 832), 2);
    add_background_object(create_dvwalledge2_913(14096, 896), 2);
    add_background_object(create_dvrockedge1_923(14048, 888), 2);
    add_background_object(create_dvrockedge2_922(14080, 888), 2);
    add_background_object(create_dvladder_932(14112, 952), 2);
    add_background_object(create_dvladder_932(14112, 920), 2);
    add_background_object(create_dvladder_932(14112, 888), 2);
    add_background_object(create_dvrockedge2_922(14016, 824), 2);
    add_background_object(create_dvrockslope1_914(13952, 824), 2);
    add_background_object(create_dvrockedge1_923(13920, 824), 2);
    add_background_object(create_dvwall1_501(14152, 576), 2);
    add_background_object(create_dvwalledge1_905(14152, 704), 2);
    add_background_object(create_dvwalledge1_905(14152, 640), 2);
    add_background_object(create_dvwalledge1_905(14152, 576), 2);
    add_background_object(create_dvwall1_501(14152, 384), 2);
    add_background_object(create_dvwalledge1_905(14152, 512), 2);
    add_background_object(create_dvwalledge1_905(14152, 448), 2);
    add_background_object(create_dvwalledge1_905(14152, 384), 2);
    add_background_object(create_spiraltunnel1_937(8088, 328), 2);
    add_background_object(create_dvwall6_921(13304, 824), 2);
    add_background_object(create_dvwall6_921(13376, 896), 2);
    add_background_object(create_dvrockedge2_922(13128, 832), 2);
    add_background_object(create_dvrockedge1_923(8336, 632), 2);
    add_background_object(create_dvrockslope2_928(8368, 632), 2);
    add_background_object(create_dvwalledge1_905(13280, 760), 2);
    add_background_object(create_dvrockslope4_919(13184, 744), 2);
    add_background_object(create_dvrockceiling_909(13280, 1000), 2);
    add_background_object(create_dvceilingoverlay_933(13280, 1000), 2);
    add_background_object(create_dvwalledge1_905(13280, 824), 2);
    add_background_object(create_dvwalledge1_905(13280, 888), 2);
    add_background_object(create_dvwalledge1_905(13280, 952), 2);
    add_background_object(create_dvrockslope4_919(7736, 304), 2);
    add_background_object(create_levelbackdrop12_898(7896, 344), 2);
    add_background_object(create_dvrockslope11_924(7864, 312), 2);
    add_background_object(create_dvwall6_921(7912, 400), 2);
    add_background_object(create_dvwall6_921(7992, 408), 2);
    add_background_object(create_dvrockedge2_922(8056, 376), 2);
    add_background_object(create_dvwall4_504(7992, 480), 2);
    add_background_object(create_dvwall1_501(8088, 704), 2);
    add_background_object(create_dvwall4_504(8008, 576), 2);
    add_background_object(create_dvwall9_907(7960, 200), 2);
    add_background_object(create_dvrockedge1_923(7960, 192), 2);
    add_background_object(create_dvwall1_501(8344, 360), 2);
    add_background_object(create_dvrockceiling_909(8344, 536), 2);
    add_background_object(create_dvceilingoverlay_933(8344, 536), 2);
    add_background_object(create_dvrockceiling_909(8472, 536), 2);
    add_background_object(create_dvceilingoverlay_933(8472, 536), 2);
    add_background_object(create_dvwall4_504(8296, 664), 2);
    add_background_object(create_dvwall1_501(6912, 1136), 2);
    add_background_object(create_dvwalledge2_913(8512, 768), 2);
    add_background_object(create_dvwalledge2_913(8512, 704), 2);
    add_background_object(create_dvwalledge2_913(8512, 640), 2);
    add_background_object(create_dvrockedge2_922(8496, 632), 2);
    add_background_object(create_dvrockslope5_930(9440, 824), 2);
    add_background_object(create_dvwall4_504(8088, 624), 2);
    add_background_object(create_levelbackdrop02_893(8208, 648), 2);
    add_background_object(create_dvwall6_921(8176, 656), 2);
    add_background_object(create_dvwalledge2_913(8584, 488), 2);
    add_background_object(create_dvwalledge2_913(8584, 424), 2);
    add_background_object(create_dvwalledge2_913(8584, 360), 2);
    add_background_object(create_dvwall6_903(8344, 136), 2);
    add_background_object(create_dvwalledge1_905(8080, 136), 2);
    add_background_object(create_dvrockedge1_923(8072, 128), 2);
    add_background_object(create_dvrockslope4_918(8104, 120), 2);
    add_background_object(create_dvrockslope4_919(8232, 120), 2);
    add_background_object(create_dvwall4_504(8320, 224), 2);
    add_background_object(create_dvwall6_921(8376, 224), 2);
    add_background_object(create_dvwall6_921(8408, 256), 2);
    add_background_object(create_dvrockslope5_930(8360, 128), 2);
    add_background_object(create_dvrockslope9_920(8456, 192), 2);
    add_background_object(create_dvwalledge2_913(8584, 304), 2);
    add_background_object(create_dvrockedge2_922(8584, 288), 2);
    add_background_object(create_dvwalledge2_913(2000, -288), 2);
    add_background_object(create_dvwall4_504(9496, 1048), 2);
    add_background_object(create_dvwall4_504(9360, 952), 2);
    add_background_object(create_dvwall1_501(9464, 256), 2);
    add_background_object(create_dvwall3_891(9336, 256), 2);
    add_background_object(create_levelbackdrop02_893(9336, 448), 2);
    add_background_object(create_levelbackdrop02_893(9400, 448), 2);
    add_background_object(create_dvwall1_501(9464, 64), 2);
    add_background_object(create_dvwall3_891(9336, 64), 2);
    add_background_object(create_dvwall1_501(14152, 192), 2);
    add_background_object(create_dvwalledge1_905(14152, 320), 2);
    add_background_object(create_dvwalledge1_905(14152, 256), 2);
    add_background_object(create_dvwalledge1_905(14152, 192), 2);
    add_background_object(create_dvwall1_501(14152, 0), 2);
    add_background_object(create_dvwalledge1_905(14152, 128), 2);
    add_background_object(create_dvwalledge1_905(14152, 64), 2);
    add_background_object(create_dvwalledge1_905(14152, 0), 2);
    add_background_object(create_dvrockceiling_909(7064, 88), 2);
    add_background_object(create_dvwalledge2_913(7048, 176), 2);
    add_background_object(create_dvwalledge2_913(7048, 112), 2);
    add_background_object(create_dvceilingoverlay_933(7064, 88), 2);
    add_background_object(create_dvwall4_504(13968, 1312), 2);
    add_background_object(create_dvrockslope1_914(13976, 1288), 2);
    add_background_object(create_dvrockedge2_922(14040, 1288), 2);
    add_background_object(create_dvwall4_504(14080, 1360), 2);
    add_background_object(create_dvrockedge1_923(14152, 1016), 2);
    add_background_object(create_dvrockceiling_909(14152, 752), 2);
    add_background_object(create_dvceilingoverlay_933(14152, 752), 2);
    add_background_object(create_dvrockslope4_919(14312, 1008), 2);
    add_background_object(create_dvrockslope4_918(14184, 1008), 2);
    add_background_object(create_dvwall6_921(14224, 1320), 2);
    add_background_object(create_dvwall1_501(14408, 576), 2);
    add_background_object(create_dvwall1_501(14408, 384), 2);
    add_background_object(create_dvwall1_501(14408, 192), 2);
    add_background_object(create_dvwall1_501(14408, 0), 2);
    add_background_object(create_dvceilingoverlay_933(14536, 752), 2);
    add_background_object(create_dvrockceiling_909(14536, 752), 2);
    add_background_object(create_dvrockceiling_909(14280, 752), 2);
    add_background_object(create_dvceilingoverlay_933(14280, 752), 2);
    add_background_object(create_dvrockceiling_909(14408, 752), 2);
    add_background_object(create_dvceilingoverlay_933(14408, 752), 2);
    add_background_object(create_dvrockslope4_919(14568, 1008), 2);
    add_background_object(create_dvrockslope4_918(14440, 1008), 2);
    add_background_object(create_dvwall4_504(14448, 1200), 2);
    add_background_object(create_dvwall6_921(14352, 1168), 2);
    add_background_object(create_dvrockslope4_919(14824, 1008), 2);
    add_background_object(create_dvrockslope4_918(14696, 1008), 2);
    add_background_object(create_dvwall1_501(14664, 576), 2);
    add_background_object(create_dvwall1_501(14664, 384), 2);
    add_background_object(create_dvwall1_501(14664, 192), 2);
    add_background_object(create_dvwall1_501(14664, 0), 2);
    add_background_object(create_dvwalledge2_913(14904, 0), 2);
    add_background_object(create_dvwalledge2_913(14904, 64), 2);
    add_background_object(create_dvwalledge2_913(14904, 128), 2);
    add_background_object(create_dvwalledge2_913(14904, 192), 2);
    add_background_object(create_dvwalledge2_913(14904, 256), 2);
    add_background_object(create_dvwalledge2_913(14904, 320), 2);
    add_background_object(create_dvwalledge2_913(14904, 384), 2);
    add_background_object(create_dvwalledge2_913(14904, 448), 2);
    add_background_object(create_dvwalledge2_913(14904, 512), 2);
    add_background_object(create_dvwalledge2_913(14904, 576), 2);
    add_background_object(create_dvwalledge2_913(14904, 640), 2);
    add_background_object(create_dvwalledge2_913(14904, 704), 2);
    add_background_object(create_dvceilingoverlay_933(14792, 752), 2);
    add_background_object(create_dvrockceiling_909(14792, 752), 2);
    add_background_object(create_dvrockceiling_909(14664, 752), 2);
    add_background_object(create_dvceilingoverlay_933(14664, 752), 2);
    add_background_object(create_dvwall4_504(14368, 584), 2);
    add_background_object(create_dvrockedge1_923(14400, 1104), 2);
    add_background_object(create_dvrockedge2_922(14432, 1104), 2);
    add_background_object(create_dvwall1_501(12920, 192), 2);
    add_background_object(create_dvwall2_904(13176, 256), 2);
    add_background_object(create_dvwall4_504(13160, 352), 2);
    add_background_object(create_dvwalledge2_913(13288, 320), 2);
    add_background_object(create_dvwalledge2_913(13288, 256), 2);
    add_background_object(create_dvwalledge2_913(13288, 384), 2);
    add_background_object(create_dvwall2_904(13176, 64), 2);
    add_background_object(create_dvwall2_904(13176, -128), 2);
    add_background_object(create_dvwall1_501(12920, 64), 2);
    add_background_object(create_dvwall1_501(12920, -128), 2);
    add_background_object(create_dvwalledge2_913(13288, 128), 2);
    add_background_object(create_dvwalledge2_913(13288, 64), 2);
    add_background_object(create_dvwalledge2_913(13288, 192), 2);
    add_background_object(create_dvwalledge2_913(13288, 0), 2);
    add_background_object(create_dvwall4_504(13088, 232), 2);
    add_background_object(create_levelbackdrop02_893(9656, 776), 2);
    add_background_object(create_levelbackdrop02_893(9720, 776), 2);
    add_background_object(create_dvwall8_895(9976, 448), 2);
    add_background_object(create_dvwall4_504(9888, 440), 2);
    add_background_object(create_dvwall4_504(9672, 392), 2);
    add_background_object(create_dvwall1_501(9976, 64), 2);
    add_background_object(create_dvwalledge2_913(10216, 64), 2);
    add_background_object(create_dvwalledge2_913(10216, 128), 2);
    add_background_object(create_dvwalledge2_913(10216, 192), 2);
    add_background_object(create_dvhalfpipe2_886(10784, 832), 2);
    add_background_object(create_dvhalfpipe2_886(10528, 832), 2);
    add_background_object(create_dvhalfpipe2_886(10656, 832), 2);
    add_background_object(create_dvhalfpipe1_885(10272, 832), 2);
    add_background_object(create_dvhalfpipe3_887(10912, 832), 2);
    add_background_object(create_dvrockslope2_928(11040, 1016), 2);
    add_background_object(create_dvrockslope2_928(10464, 1040), 2);
    add_background_object(create_dvrockslope2_928(10592, 1040), 2);
    add_background_object(create_dvrockslope2_928(10720, 1040), 2);
    add_background_object(create_dvrockslope2_928(10848, 1040), 2);
    add_background_object(create_dvwall6_921(9808, 1016), 2);
    add_background_object(create_dvwall6_921(9912, 1024), 2);
    add_background_object(create_dvrockslope2_928(10272, 1016), 2);
    add_background_object(create_dvrockslope4_919(9888, 1008), 2);
    add_background_object(create_dvrockslope4_918(9760, 1008), 2);
    add_background_object(create_dvrockedge1_923(10432, 1040), 2);
    add_background_object(create_dvrockedge2_922(10976, 1040), 2);
    add_background_object(create_dvwall6_921(9640, 1152), 2);
    add_background_object(create_dvrockslope4_919(11168, 1016), 2);
    add_background_object(create_dvrockslope4_918(12704, 1016), 2);
    add_background_object(create_dvrockslope2_928(11552, 1024), 2);
    add_background_object(create_dvwall9_907(12664, 712), 2);
    add_background_object(create_dvwall1_501(12664, -56), 2);
    add_background_object(create_dvwall1_501(12664, 136), 2);
    add_background_object(create_dvwall6_921(12864, 200), 2);
    add_background_object(create_dvwall4_504(12680, 608), 2);
    add_background_object(create_dvwalledge1_905(12664, 264), 2);
    add_background_object(create_dvwalledge1_905(12664, 200), 2);
    add_background_object(create_dvwalledge1_905(12664, 136), 2);
    add_background_object(create_dvwalledge1_905(12664, 72), 2);
    add_background_object(create_dvwalledge1_905(12664, 8), 2);
    add_background_object(create_dvwalledge1_905(12664, -56), 2);
    add_background_object(create_dvrockslope1_914(12320, 1032), 2);
    add_background_object(create_dvrockslope1_914(12640, 1024), 2);
    add_background_object(create_dvwall6_921(12176, 1040), 2);
    add_background_object(create_dvwall6_921(12176, 1144), 2);
    add_background_object(create_dvwall6_921(12464, 1048), 2);
    add_background_object(create_dvwall6_921(12448, 1144), 2);
    add_background_object(create_dvrockslope4_918(12512, 1024), 2);
    add_background_object(create_dvrockslope4_919(12064, 1016), 2);
    add_background_object(create_dvrockslope4_919(12192, 1024), 2);
    add_background_object(create_dvrockslope2_928(12384, 1032), 2);
    add_background_object(create_levelbackdrop10_916(11832, 976), 2);
    add_background_object(create_levelbackdrop10_916(11872, 936), 2);
    add_background_object(create_levelbackdrop13_902(11936, 936), 2);
    add_background_object(create_levelbackdrop13_902(12000, 992), 2);
    add_background_object(create_dvwall6_921(11792, 1024), 2);
    add_background_object(create_dvrockslope4_918(11680, 1016), 2);
    add_background_object(create_dvwall6_921(11872, 984), 2);
    add_background_object(create_dvwall6_921(11912, 1008), 2);
    add_background_object(create_dvrockslope10_929(11808, 920), 2);
    add_background_object(create_dvrockslope9_920(11936, 920), 2);
    add_background_object(create_dvrockslope4_919(10016, 1016), 2);
    add_background_object(create_dvrockslope4_918(10144, 1016), 2);
    add_background_object(create_dvrockslope4_918(11296, 1016), 2);
    add_background_object(create_dvrockslope4_919(11424, 1016), 2);
    add_background_object(create_levelbackdrop8_912(9592, 776), 2);
    add_background_object(create_dvrockedge1_923(9592, 768), 2);
    add_background_object(create_levelbackdrop02_893(9784, 776), 2);
    add_background_object(create_levelbackdrop02_893(9848, 776), 2);
    add_background_object(create_dvrockceiling_909(9784, 816), 2);
    add_background_object(create_levelbackdrop9_896(9720, 576), 2);
    add_background_object(create_dvwall4_504(9632, 512), 2);
    add_background_object(create_dvrockceiling_909(9784, 552), 2);
    add_background_object(create_dvwall1_501(9720, -128), 2);
    add_background_object(create_dvwall1_501(9464, -128), 2);
    add_background_object(create_dvwall3_891(9336, -128), 2);
    add_background_object(create_dvwall1_501(9976, -128), 2);
    add_background_object(create_dvwalledge2_913(10216, -128), 2);
    add_background_object(create_dvwalledge2_913(10216, -64), 2);
    add_background_object(create_dvwalledge2_913(10216, 0), 2);
    add_background_object(create_dvwalledge1_905(9336, 456), 2);
    add_background_object(create_dvwalledge1_905(9336, 392), 2);
    add_background_object(create_dvwalledge1_905(9336, 328), 2);
    add_background_object(create_dvwalledge1_905(9336, 264), 2);
    add_background_object(create_dvwalledge1_905(9336, 200), 2);
    add_background_object(create_dvwalledge1_905(9336, 136), 2);
    add_background_object(create_dvwalledge1_905(9336, 72), 2);
    add_background_object(create_dvwalledge1_905(9336, 8), 2);
    add_background_object(create_dvrockslope4_918(9624, 760), 2);
    add_background_object(create_dvrockslope2_928(9752, 760), 2);
    add_background_object(create_dvwalledge2_913(9896, 768), 2);
    add_background_object(create_dvrockedge2_922(9880, 760), 2);
    add_background_object(create_dvceilingoverlay_933(9784, 552), 2);
    add_background_object(create_dvrockceiling_909(9656, 816), 2);
    add_background_object(create_dvrockceiling_909(9784, 816), 2);
    add_background_object(create_dvwall6_921(10536, 488), 2);
    add_background_object(create_dvrockslope5_930(10608, 480), 2);
    add_background_object(create_dvrockceiling_909(10480, 592), 2);
    add_background_object(create_dvrockceiling_909(10560, 600), 2);
    add_background_object(create_dvrockslope9_920(10736, 576), 2);
    add_background_object(create_dvrockceiling_909(10744, 688), 2);
    add_background_object(create_dvfloorcurvesmallright_906(10416, 656), 2);
    add_background_object(create_levelbackdrop02_893(10416, 736), 2);
    add_background_object(create_levelbackdrop9_896(10480, 736), 2);
    add_background_object(create_levelbackdrop02_893(10480, 672), 2);
    add_background_object(create_levelbackdrop02_893(10352, 736), 2);
    add_background_object(create_dvrockedge2_922(10384, 720), 2);
    add_background_object(create_dvrockslope1_914(10320, 720), 2);
    add_background_object(create_dvwalledge1_905(10480, 584), 2);
    add_background_object(create_dvrockslope8_938(10480, 480), 2);
    add_background_object(create_dvwalledge1_905(10480, 624), 2);
    add_background_object(create_dvrockceiling_909(12792, 312), 2);
    add_background_object(create_dvceilingoverlay_933(12792, 312), 2);
    add_background_object(create_dvrockceiling_909(12664, 312), 2);
    add_background_object(create_dvceilingoverlay_933(12664, 312), 2);
    add_background_object(create_dvwalledge1_905(12920, 320), 2);
    add_background_object(create_dvrockceiling_909(12920, 368), 2);
    add_background_object(create_dvceilingoverlay_933(12920, 368), 2);
    add_background_object(create_dvwalledge1_905(13048, 448), 2);
    add_background_object(create_dvwalledge1_905(13048, 384), 2);
    add_background_object(create_dvwalledge1_905(13048, 504), 2);
    add_background_object(create_dvrockceiling_909(13048, 552), 2);
    add_background_object(create_dvceilingoverlay_933(13048, 552), 2);
    add_background_object(create_dvwalledge2_913(12904, 520), 2);
    add_background_object(create_dvrockedge2_922(12888, 512), 2);
    add_background_object(create_dvwall4_504(12592, 512), 2);
    add_background_object(create_levelbackdrop9_896(11776, 584), 2);
    add_background_object(create_levelbackdrop02_893(11712, 584), 2);
    add_background_object(create_levelbackdrop02_893(11648, 584), 2);
    add_background_object(create_dvfloorcurvesmallright_906(11112, 608), 2);
    add_background_object(create_dvrockceiling_909(11648, 624), 2);
    add_background_object(create_dvrockceiling_909(11832, 576), 2);
    add_background_object(create_dvwalledge1_905(11176, 560), 2);
    add_background_object(create_dvwall4_504(11232, 560), 2);
    add_background_object(create_dvrockedge1_923(11176, 552), 2);
    add_background_object(create_dvrockedge1_923(12032, 376), 2);
    add_background_object(create_dvrockslope1_914(11208, 552), 2);
    add_background_object(create_dvrockedge2_922(11272, 552), 2);
    add_background_object(create_dvrockedge2_922(12320, 376), 2);
    add_background_object(create_dvrockslope2_928(11872, 568), 2);
    add_background_object(create_dvrockslope2_928(12384, 568), 2);
    add_background_object(create_dvrockslope4_918(12064, 368), 2);
    add_background_object(create_dvrockslope4_918(11744, 568), 2);
    add_background_object(create_dvrockslope4_919(12192, 368), 2);
    add_background_object(create_levelbackdrop9_896(10288, 800), 2);
    add_background_object(create_dvrockedge2_922(10256, 784), 2);
    add_background_object(create_dvrockslope4_918(10000, 784), 2);
    add_background_object(create_dvrockslope2_928(10128, 784), 2);
    add_background_object(create_dvrockslope1_914(9936, 792), 2);
    add_background_object(create_dvrockceiling_909(9904, 840), 2);
    add_background_object(create_dvrockceiling_909(10040, 840), 2);
    add_background_object(create_dvrockceiling_909(10168, 840), 2);
    add_background_object(create_dvrockceiling_909(10352, 776), 2);
    add_background_object(create_dvwalledge1_905(9904, 792), 2);
    add_background_object(create_dvrockedge1_923(9904, 792), 2);
    add_background_object(create_dvwalledge1_905(10288, 736), 2);
    add_background_object(create_dvrockedge1_923(10288, 720), 2);
    add_background_object(create_dvrockedge2_922(12512, 568), 2);
    add_background_object(create_dvrockslope5_930(11424, 384), 2);
    add_background_object(create_dvrockslope1_914(11680, 576), 2);
    add_background_object(create_dvwalledge1_905(11304, 464), 2);
    add_background_object(create_dvwalledge1_905(11304, 400), 2);
    add_background_object(create_dvrockedge1_923(11264, 376), 2);
    add_background_object(create_dvwall6_921(11376, 440), 2);
    add_background_object(create_dvwall6_921(11472, 528), 2);
    add_background_object(create_dvrockslope4_919(11296, 376), 2);
    add_background_object(create_dvrockslope9_920(11552, 480), 2);
    add_background_object(create_dvladder_932(11224, 376), 2);
    add_background_object(create_dvladder_932(11224, 408), 2);
    add_background_object(create_dvladder_932(11224, 440), 2);
    add_background_object(create_dvladder_932(11224, 472), 2);
    add_background_object(create_dvrockedge1_923(11088, 672), 2);
    add_background_object(create_dvrockedge2_922(10864, 672), 2);
    add_background_object(create_dvrockedge2_922(11120, 672), 2);
    add_background_object(create_dvrockceiling_909(11152, 664), 2);
    add_background_object(create_dvrockceiling_909(11280, 664), 2);
    add_background_object(create_dvwall4_504(11328, 520), 2);
    add_background_object(create_dvrockceiling_909(11408, 664), 2);
    add_background_object(create_dvwall6_921(11392, 536), 2);
    add_background_object(create_dvrockslope4_918(12424, 208), 2);
    add_background_object(create_dvwalledge1_905(12392, 224), 2);
    add_background_object(create_dvrockedge1_923(12392, 216), 2);
    add_background_object(create_dvrockceiling_909(12392, 264), 2);
    add_background_object(create_dvladder_932(12352, 216), 2);
    add_background_object(create_dvladder_932(12352, 248), 2);
    add_background_object(create_dvladder_932(12352, 264), 2);
    add_background_object(create_dvwalledge1_905(12600, 464), 2);
    add_background_object(create_dvrockedge1_923(12600, 456), 2);
    add_background_object(create_dvwall6_921(12672, 464), 2);
    add_background_object(create_dvrockslope4_918(12632, 448), 2);
    add_background_object(create_dvrockslope11_924(12760, 448), 2);
    add_background_object(create_dvwalledge2_913(12568, 216), 2);
    add_background_object(create_dvrockceiling_909(12456, 264), 2);
    add_background_object(create_dvrockedge2_922(12552, 208), 2);
    add_background_object(create_levelbackdrop02_893(6456, 128), 2);
    add_background_object(create_levelbackdrop9_896(6520, 128), 2);
    add_background_object(create_levelbackdrop8_912(6392, 128), 2);
    add_background_object(create_dvwall3_891(6456, -64), 2);
    add_background_object(create_levelbackdrop02_893(6392, 64), 2);
    add_background_object(create_levelbackdrop02_893(6392, 0), 2);
    add_background_object(create_levelbackdrop02_893(6392, -64), 2);
    add_background_object(create_dvwall4_504(6416, -64), 2);
    add_background_object(create_dvwall4_504(6416, 56), 2);
    add_background_object(create_dvwall4_504(6456, 16), 2);
    add_background_object(create_dvgrass1_526(4488, 1272), 2);
    add_background_object(create_dvgrass2_527(4520, 1272), 2);
    add_background_object(create_dvgrass1_526(4552, 1368), 2);
    add_background_object(create_dvgrass2_527(4584, 1368), 2);
    add_background_object(create_dvgrass1_526(3968, 1392), 2);
    add_background_object(create_dvgrass2_527(4000, 1392), 2);
    add_background_object(create_dvgrass1_526(4608, 1456), 2);
    add_background_object(create_dvgrass2_527(4768, 1464), 2);
    add_background_object(create_dvgrass3_524(4640, 1456), 2);
    add_background_object(create_dvgrass4_525(3496, 2056), 2);
    add_background_object(create_dvgrass8_939(3496, 2224), 2);
    add_background_object(create_dvgrass7_940(4960, 1336), 2);
    add_background_object(create_dvgrass5_528(4832, 1336), 2);
    add_background_object(create_dvgrass5_528(5088, 1392), 2);
    add_background_object(create_dvgrass1_526(4800, 1344), 2);
    add_background_object(create_dvgrass5_528(2336, 1456), 2);
    add_background_object(create_dvgrass3_524(2464, 1456), 2);
    add_background_object(create_dvgrass2_527(4352, 1480), 2);
    add_background_object(create_dvgrass3_524(4224, 1472), 2);
    add_background_object(create_dvgrass2_527(2592, 1464), 2);
    add_background_object(create_dvgrass2_527(5216, 1392), 2);
    add_background_object(create_dvgrass1_526(3496, 1976), 2);
    add_background_object(create_dvgrass2_527(3528, 1976), 2);
    add_background_object(create_dvgrass3_524(3496, 2016), 2);
    add_background_object(create_dvgrass5_528(3496, 2088), 2);
    add_background_object(create_dvgrass6_523(3560, 1976), 2);
    add_background_object(create_dvgrass7_940(3496, 2128), 2);
    add_background_object(create_dvceilingoverlay_933(1344, 512), 2);
    add_background_object(create_dvceilingoverlay_933(1472, 512), 2);
    add_background_object(create_dvrockslope4_918(992, 520), 2);
    add_background_object(create_dvrockedge2_922(1120, 520), 2);
    add_background_object(create_dvceilingoverlay2_934(1224, 632), 2);
    add_background_object(create_dvceilingoverlay2_934(1248, 600), 2);
    add_background_object(create_dvceilingoverlay2_934(1280, 552), 2);
    add_background_object(create_dvceilingoverlay2_934(1280, 568), 2);
    add_background_object(create_dvrockceiling_909(1544, 512), 2);
    add_background_object(create_dvwall6_921(1528, -160), 2);
    add_background_object(create_dvwall6_921(9440, 512), 2);
    add_background_object(create_dvwall6_921(9344, 416), 2);
    add_background_object(create_dvwalledge1_905(13920, 896), 2);
    add_background_object(create_dvwall6_921(8056, 208), 2);
    add_background_object(create_dvrockedge2_922(8056, 192), 2);
    add_background_object(create_dvrockslope1_914(7992, 192), 2);
    add_background_object(create_dvwall1_501(1472, 1160), 2);
    add_background_object(create_dvwall1_501(1472, 1352), 2);
    add_background_object(create_dvwall1_501(1472, 1544), 2);
    add_background_object(create_levelbackdrop02_893(1728, 1168), 2);
    add_background_object(create_levelbackdrop02_893(1792, 1168), 2);
    add_background_object(create_levelbackdrop02_893(1856, 1192), 2);
    add_background_object(create_levelbackdrop02_893(1920, 1192), 2);
    add_background_object(create_levelbackdrop02_893(1728, 1232), 2);
    add_background_object(create_levelbackdrop02_893(1728, 1296), 2);
    add_background_object(create_levelbackdrop02_893(1792, 1232), 2);
    add_background_object(create_levelbackdrop02_893(1792, 1296), 2);
    add_background_object(create_dvwalledge2_913(1848, 1296), 2);
    add_background_object(create_dvwalledge2_913(1848, 1232), 2);
    add_background_object(create_dvrockceiling_909(1856, 1248), 2);
    add_background_object(create_dvwall1_501(1216, 1160), 2);
    add_background_object(create_dvrockslope1_914(7992, 376), 2);
    add_background_object(create_dvwall4_504(8328, 312), 2);
    add_background_object(create_dvwall6_921(8328, 424), 2);
    add_background_object(create_dvrockslope1_914(8064, 376), 2);
    add_background_object(create_dvrockceiling_909(9848, 552), 2);
    add_background_object(create_dvwall1_501(5888, 1136), 2);
    add_background_object(create_dvwall1_501(14208, 1488), 2);
    add_background_object(create_dvwall1_501(13696, 1488), 2);
    add_background_object(create_dvwall1_501(13952, 1488), 2);
    add_background_object(create_dvwall1_501(13440, 1520), 2);
    add_background_object(create_dvwall1_501(13184, 1520), 2);
    add_background_object(create_dvwall2_904(9976, 256), 2);
    add_background_object(create_dvwalledge2_913(10088, 384), 2);
    add_background_object(create_dvwall8_895(10104, 256), 2);
    add_background_object(create_dvwall4_504(10016, 248), 2);
    add_background_object(create_dvwall4_504(10088, 152), 2);
    add_background_object(create_dvwall4_504(392, 504), 2);
    add_background_object(create_dvrockslope5_930(448, 472), 2);
    add_background_object(create_dvwall4_504(1336, 784), 2);
    add_background_object(create_dvrockslope4_919(1248, 768), 2);
    add_background_object(create_dvrockedge2_922(1376, 776), 2);
    add_background_object(create_dvladder_932(5464, 936), 2);
    add_background_object(create_dvrockedge2_922(1952, 952), 2);
    add_background_object(create_dvrockslope4_918(1840, 952), 2);
    add_background_object(create_levelbackdrop02_893(1976, 504), 2);
    add_background_object(create_levelbackdrop02_893(2040, 568), 2);
    add_background_object(create_levelbackdrop02_893(1976, 568), 2);
    add_background_object(create_levelbackdrop13_902(2040, 504), 2);
    add_background_object(create_levelbackdrop13_902(2104, 568), 2);
    add_background_object(create_dvrockslope5_930(2016, 488), 2);
    add_background_object(create_dvwall2_904(1856, 496), 2);
    add_background_object(create_dvrockslope4_919(1888, 480), 2);
    add_background_object(create_dvrockedge1_923(1856, 480), 2);
    add_background_object(create_dvwalledge1_905(1856, 504), 2);
    add_background_object(create_dvwalledge1_905(1856, 568), 2);
    add_background_object(create_dvwalledge1_905(1856, 632), 2);
    add_background_object(create_levelbackdrop02_893(2200, 208), 2);
    add_background_object(create_dvwalledge1_905(2200, 208), 2);
    add_background_object(create_dvrockedge1_923(2200, 192), 2);
    add_background_object(create_dvrockedge2_922(2232, 192), 2);
    add_background_object(create_dvrockslope1_914(1976, 256), 2);
    add_background_object(create_dvrockedge1_923(1968, 256), 2);
    add_background_object(create_dvwalledge2_913(1904, 800), 2);
    add_background_object(create_dvwalledge2_913(1904, 736), 2);
    add_background_object(create_dvwalledge2_913(1904, 688), 2);
    add_background_object(create_levelbackdrop02_893(1856, 1160), 2);
    add_background_object(create_levelbackdrop02_893(1920, 1160), 2);
    add_background_object(create_dvwalledge2_913(1968, 1176), 2);
    add_background_object(create_dvwalledge2_913(1968, 1112), 2);
    add_background_object(create_dvfloorcurvesmallright_906(3648, 1208), 2);
    add_background_object(create_dvrockceiling_909(2048, 696), 2);
    add_background_object(create_dvwall1_501(1872, 592), 2);
    add_background_object(create_dvwall4_504(2000, 568), 2);
    add_background_object(create_dvwall4_504(1904, 568), 2);
    add_background_object(create_dvrockceiling_909(1872, 768), 2);
    add_background_object(create_dvrockceiling_909(2000, 768), 2);
    add_background_object(create_dvbackwall_884(1840, 1360), 2);
    add_background_object(create_dvwall1_501(1728, 1360), 2);
    add_background_object(create_dvgrass1_526(1856, 1360), 2);
    add_background_object(create_levelbackdrop02_893(1984, 1360), 2);
    add_background_object(create_dvgrass2_527(2016, 1360), 2);
    add_background_object(create_dvgrass4_525(1888, 1360), 2);
    add_background_object(create_dvwalledge2_913(2032, 1384), 2);
    add_background_object(create_dvwall1_501(1984, 1416), 2);
    add_background_object(create_dvwall6_921(2192, 1448), 2);
    add_background_object(create_dvgrass7_940(2208, 1400), 2);
    add_background_object(create_dvgrass1_526(2048, 1408), 2);
    add_background_object(create_dvtree3_915(2008, 1256), 2);
    add_background_object(create_dvgrass5_528(2080, 1400), 2);
    add_background_object(create_levelbackdrop02_893(2128, 640), 2);
    add_background_object(create_levelbackdrop13_902(2128, 592), 2);
    add_background_object(create_levelbackdrop13_902(2192, 648), 2);
    add_background_object(create_dvrockslope9_920(2144, 584), 2);
    add_background_object(create_dvrockceiling_909(2176, 696), 2);
    add_background_object(create_dvwall1_501(2520, 208), 2);
    add_background_object(create_dvrockceiling_909(2600, 384), 2);
    add_background_object(create_levelbackdrop02_893(2096, 272), 2);
    add_background_object(create_dvrockslope4_918(2040, 248), 2);
    add_background_object(create_levelbackdrop02_893(2160, 272), 2);
    add_background_object(create_dvrockedge2_922(2168, 248), 2);
    add_background_object(create_levelbackdrop02_893(2096, 336), 2);
    add_background_object(create_levelbackdrop02_893(2160, 336), 2);
    add_background_object(create_levelbackdrop02_893(2224, 336), 2);
    add_background_object(create_levelbackdrop02_893(2224, 272), 2);
    add_background_object(create_dvwall1_501(2264, 208), 2);
    add_background_object(create_dvwalledge2_913(2264, 136), 2);
    add_background_object(create_dvrockceiling_909(2344, 384), 2);
    add_background_object(create_dvrockceiling_909(2216, 384), 2);
    add_background_object(create_dvrockceiling_909(2088, 384), 2);
    add_background_object(create_dvwall1_501(2264, -176), 2);
    add_background_object(create_dvwalledge2_913(2264, -48), 2);
    add_background_object(create_dvwall1_501(2520, -176), 2);
    add_background_object(create_dvrockceiling_909(2472, 384), 2);
    add_background_object(create_dvwall1_501(3520, 1480), 2);
    add_background_object(create_dvwall4_504(3424, 1480), 2);
    add_background_object(create_dvwall1_501(3776, 1480), 2);
    add_background_object(create_dvwall1_501(3712, 1160), 2);
    add_background_object(create_dvwall4_504(3688, 1272), 2);
    add_background_object(create_dvrockedge1_923(3712, 1160), 2);
    add_background_object(create_dvrockslope4_918(3744, 1152), 2);
    add_background_object(create_dvrockedge2_922(3936, 1296), 2);
    add_background_object(create_dvrockslope1_914(3872, 1152), 2);
    add_background_object(create_dvrockedge2_922(3616, 1272), 2);
    add_background_object(create_levelbackdrop02_893(3216, 656), 2);
    add_background_object(create_levelbackdrop02_893(3280, 656), 2);
    add_background_object(create_dvrockedge1_923(3216, 648), 2);
    add_background_object(create_levelbackdrop02_893(3344, 656), 2);
    add_background_object(create_dvrockceiling_909(3216, 696), 2);
    add_background_object(create_dvrockceiling_909(3280, 696), 2);
    add_background_object(create_dvtree2_901(3952, 688), 2);
    add_background_object(create_dvwall3_891(4264, 480), 2);
    add_background_object(create_levelbackdrop02_893(3968, 872), 2);
    add_background_object(create_levelbackdrop02_893(4032, 872), 2);
    add_background_object(create_levelbackdrop02_893(4200, 744), 2);
    add_background_object(create_levelbackdrop02_893(4200, 808), 2);
    add_background_object(create_dvwalledge1_905(3968, 872), 2);
    add_background_object(create_dvwalledge1_905(4200, 744), 2);
    add_background_object(create_dvwalledge1_905(4264, 552), 2);
    add_background_object(create_dvrockedge1_923(3968, 856), 2);
    add_background_object(create_dvrockedge1_923(4200, 728), 2);
    add_background_object(create_dvfloorcurvesmallright_906(4136, 800), 2);
    add_background_object(create_dvwall6_921(4264, 816), 2);
    add_background_object(create_dvwalledge2_913(4376, 680), 2);
    add_background_object(create_dvwalledge2_913(4376, 616), 2);
    add_background_object(create_dvwall1_501(3904, 1480), 2);
    add_background_object(create_dvgrass1_526(4000, 1464), 2);
    add_background_object(create_dvgrass6_523(4032, 1464), 2);
    add_background_object(create_dvgrass3_524(4096, 1464), 2);
    add_background_object(create_dvwalledge2_913(3952, 1288), 2);
    add_background_object(create_dvwalledge2_913(3952, 1224), 2);
    add_background_object(create_dvwalledge2_913(3952, 1160), 2);
    add_background_object(create_dvrockedge2_922(3936, 1152), 2);
    add_background_object(create_levelbackdrop02_893(3904, 1416), 2);
    add_background_object(create_levelbackdrop02_893(3904, 1352), 2);
    add_background_object(create_dvwalledge2_913(3952, 1352), 2);
    add_background_object(create_dvbackrock3_899(3248, 608), 2);
    add_background_object(create_dvrockslope4_919(3248, 648), 2);
    add_background_object(create_dvrockedge2_922(3376, 656), 2);
    add_background_object(create_dvbackrock2_908(6576, 984), 2);
    add_background_object(create_levelbackdrop02_893(6336, 920), 2);
    add_background_object(create_levelbackdrop02_893(6336, 968), 2);
    add_background_object(create_levelbackdrop12_898(6528, 1064), 2);
    add_background_object(create_dvwall6_903(6336, 904), 2);
    add_background_object(create_dvwall1_501(6264, 1040), 2);
    add_background_object(create_dvwalledge1_905(6336, 1160), 2);
    add_background_object(create_dvwall6_921(6248, 896), 2);
    add_background_object(create_dvrockslope5_930(6336, 888), 2);
    add_background_object(create_dvrockceiling_909(6176, 792), 2);
    add_background_object(create_dvceilingoverlay_933(6176, 792), 2);
    add_background_object(create_dvrockceiling_909(6304, 792), 2);
    add_background_object(create_dvceilingoverlay_933(6304, 792), 2);
    add_background_object(create_dvrockceiling_909(6432, 792), 2);
    add_background_object(create_dvceilingoverlay_933(6432, 792), 2);
    add_background_object(create_dvfloorcurvesmallright_906(6656, 1016), 2);
    add_background_object(create_dvrockslope2_928(6856, 864), 2);
    add_background_object(create_dvwall1_501(6520, 1080), 2);
    add_background_object(create_dvrockedge2_922(6656, 1080), 2);
    add_background_object(create_dvwall1_501(4312, 928), 2);
    add_background_object(create_dvwall4_504(6080, 584), 2);
    add_background_object(create_dvwall1_501(4264, 288), 2);
    add_background_object(create_dvwall1_501(4264, 96), 2);
    add_background_object(create_dvwall1_501(4264, -96), 2);
    add_background_object(create_dvwall1_501(4416, 1672), 2);
    add_background_object(create_dvwall1_501(4160, 1672), 2);
    add_background_object(create_dvwall1_501(3904, 1672), 2);
    add_background_object(create_dvwall1_501(3648, 1672), 2);
    add_background_object(create_dvwall1_501(5184, 1600), 2);
    add_background_object(create_dvwall1_501(6144, 1136), 2);
    add_background_object(create_dvwall4_504(6336, 1096), 2);
    add_background_object(create_dvwall4_504(4520, 992), 2);
    add_background_object(create_dvrockceiling_909(4400, 1104), 2);
    add_background_object(create_dvceilingoverlay_933(4400, 1104), 2);
    add_background_object(create_dvrockceiling_909(4528, 1104), 2);
    add_background_object(create_dvceilingoverlay_933(4528, 1104), 2);
    add_background_object(create_levelbackdrop02_893(4096, 936), 2);
    add_background_object(create_levelbackdrop02_893(4096, 880), 2);
    add_background_object(create_dvrockedge2_922(4128, 864), 2);
    add_background_object(create_dvrockslope4_919(4000, 856), 2);
    add_background_object(create_dvwall9_907(3968, 936), 2);
    add_background_object(create_dvwall1_501(4160, 880), 2);
    add_background_object(create_dvwall6_921(4192, 848), 2);
    add_background_object(create_dvwall6_921(4368, 904), 2);
    add_background_object(create_dvwall3_891(4264, 672), 2);
    add_background_object(create_dvwall4_504(4216, 736), 2);
    add_background_object(create_dvrockedge2_922(4232, 728), 2);
    add_background_object(create_dvwall1_501(4296, 616), 2);
    add_background_object(create_dvwall6_921(4296, 600), 2);
    add_background_object(create_dvwall6_921(4352, 528), 2);
    add_background_object(create_dvwall6_921(4368, 424), 2);
    add_background_object(create_dvwalledge1_905(4264, 616), 2);
    add_background_object(create_dvwalledge1_905(4264, 680), 2);
    add_background_object(create_dvwalledge1_905(4264, 744), 2);
    add_background_object(create_levelbackdrop02_893(4096, 1000), 2);
    add_background_object(create_dvwall4_504(4056, 904), 2);
    add_background_object(create_levelbackdrop02_893(4288, 1056), 2);
    add_background_object(create_dvwall2_904(4136, 152), 2);
    add_background_object(create_dvwall2_904(4136, 336), 2);
    add_background_object(create_dvwall2_904(4136, -40), 2);
    add_background_object(create_dvwalledge1_905(4136, 256), 2);
    add_background_object(create_dvwalledge1_905(4136, 312), 2);
    add_background_object(create_dvwalledge1_905(4136, 376), 2);
    add_background_object(create_dvwalledge1_905(4136, 0), 2);
    add_background_object(create_dvwalledge1_905(4136, 64), 2);
    add_background_object(create_dvwalledge1_905(4136, 128), 2);
    add_background_object(create_dvwalledge1_905(4136, 192), 2);
    add_background_object(create_dvwalledge1_905(4136, 440), 2);
    add_background_object(create_dvwall9_907(4136, 504), 2);
    add_background_object(create_dvwalledge1_905(4136, 456), 2);
    add_background_object(create_dvwall4_504(4192, 464), 2);
    add_background_object(create_dvwall3_891(5816, 352), 2);
    add_background_object(create_dvwall6_921(5840, 424), 2);
    add_background_object(create_dvrockslope4_919(5968, 328), 2);
    add_background_object(create_dvwall2_904(2728, 208), 2);
    add_background_object(create_dvwall2_904(2728, 16), 2);
    add_background_object(create_dvwall2_904(2728, -176), 2);
    add_background_object(create_dvrockedge1_923(6824, 864), 2);
    add_background_object(create_dvwall1_501(6776, 944), 2);
    add_background_object(create_dvwall1_501(6400, 1224), 2);
    add_background_object(create_dvwall1_501(6656, 1136), 2);
    add_background_object(create_dvwall1_501(6912, 944), 2);
    add_background_object(create_dvrockslope4_919(6816, 936), 2);
    add_background_object(create_dvrockslope2_928(6944, 944), 2);
    add_background_object(create_dvrockslope2_928(7040, 944), 2);
    add_background_object(create_dvwall1_501(7040, 1328), 2);
    add_background_object(create_dvwall1_501(7424, 1144), 2);
    add_background_object(create_dvrockslope4_919(7424, 1136), 2);
    add_background_object(create_dvwall1_501(7744, 1016), 2);
    add_background_object(create_dvwall1_501(7936, 1144), 2);
    add_background_object(create_dvwall4_504(6488, 1080), 2);
    add_background_object(create_dvwall4_504(6656, 1128), 2);
    add_background_object(create_dvwall4_504(6888, 1016), 2);
    add_background_object(create_dvwalledge1_905(6936, 816), 2);
    add_background_object(create_dvwall1_501(8192, 1144), 2);
    add_background_object(create_dvwall6_921(8200, 712), 2);
    add_background_object(create_dvwall1_501(8256, 952), 2);
    add_background_object(create_dvwall1_501(8000, 816), 2);
    add_background_object(create_dvwall1_501(8256, 816), 2);
    add_background_object(create_dvwall1_501(8800, 1016), 2);
    add_background_object(create_dvwall1_501(8544, 1016), 2);
    add_background_object(create_dvwall1_501(8512, 824), 2);
    add_background_object(create_dvwall1_501(8768, 824), 2);
    add_background_object(create_dvrockslope2_928(8928, 824), 2);
    add_background_object(create_dvrockslope4_919(8800, 816), 2);
    add_background_object(create_dvrockslope4_918(8672, 816), 2);
    add_background_object(create_dvrockslope2_928(8544, 824), 2);
    add_background_object(create_dvrockedge1_923(8528, 824), 2);
    add_background_object(create_dvwall6_921(8376, 792), 2);
    add_background_object(create_dvwall6_921(8488, 1000), 2);
    add_background_object(create_dvwall6_921(8616, 1000), 2);
    add_background_object(create_dvwall6_921(8744, 1000), 2);
    add_background_object(create_dvwall6_921(8872, 1000), 2);
    add_background_object(create_dvwall6_921(8088, 792), 2);
    add_background_object(create_dvwall6_921(8216, 792), 2);
    add_background_object(create_dvwall6_921(8336, 784), 2);
    add_background_object(create_dvwall1_501(8000, 952), 2);
    add_background_object(create_dvrockedge2_922(7904, 1016), 2);
    add_background_object(create_dvwalledge1_905(8000, 1016), 2);
    add_background_object(create_dvwalledge1_905(8000, 952), 2);
    add_background_object(create_dvwalledge1_905(8000, 888), 2);
    add_background_object(create_dvwalledge1_905(8000, 824), 2);
    add_background_object(create_dvwall1_501(7080, 640), 2);
    add_background_object(create_dvwall1_501(7448, 688), 2);
    add_background_object(create_dvrockceiling_909(7320, 816), 2);
    add_background_object(create_dvceilingoverlay_933(7320, 816), 2);
    add_background_object(create_dvrockceiling_909(7448, 864), 2);
    add_background_object(create_dvceilingoverlay_933(7448, 864), 2);
    add_background_object(create_dvrockceiling_909(7576, 864), 2);
    add_background_object(create_dvceilingoverlay_933(7576, 864), 2);
    add_background_object(create_dvwall4_504(7648, 680), 2);
    add_background_object(create_dvrockceiling_909(7704, 800), 2);
    add_background_object(create_dvceilingoverlay_933(7704, 800), 2);
    add_background_object(create_dvrockceiling_909(7872, 800), 2);
    add_background_object(create_dvceilingoverlay_933(7872, 800), 2);
    add_background_object(create_dvtree2_901(7752, 848), 2);
    add_background_object(create_levelbackdrop02_893(7936, 952), 2);
    add_background_object(create_dvrockedge1_923(7936, 944), 2);
    add_background_object(create_dvrockedge2_922(7968, 944), 2);
    add_background_object(create_dvbackrock1_900(7584, 1016), 2);
    add_background_object(create_dvrockslope4_918(7552, 1136), 2);
    add_background_object(create_dvfloorcurvesmallright_906(7680, 1072), 2);
    add_background_object(create_dvwall1_501(7680, 1144), 2);
    add_background_object(create_dvrockedge2_922(7680, 1136), 2);
    add_background_object(create_dvwall1_501(5432, 544), 2);
    add_background_object(create_dvwall6_921(5936, 368), 2);
    add_background_object(create_dvwall2_904(5304, 544), 2);
    add_background_object(create_dvwall6_903(7168, 944), 2);
    add_background_object(create_dvrockslope5_930(7168, 944), 2);
    add_background_object(create_levelbackdrop02_893(7168, 1072), 2);
    add_background_object(create_levelbackdrop02_893(7232, 1072), 2);
    add_background_object(create_levelbackdrop13_902(7296, 1072), 2);
    add_background_object(create_dvrockslope9_920(7296, 1040), 2);
    add_background_object(create_dvwall6_921(7160, 1040), 2);
    add_background_object(create_dvrockceiling_909(7376, 976), 2);
    add_background_object(create_dvceilingoverlay_933(7376, 976), 2);
    add_background_object(create_dvrockceiling_909(7504, 976), 2);
    add_background_object(create_dvceilingoverlay_933(7504, 976), 2);
    add_background_object(create_dvrockceiling_909(7568, 968), 2);
    add_background_object(create_dvceilingoverlay_933(7568, 968), 2);
    add_background_object(create_dvrockedge2_922(7664, 960), 2);
    add_background_object(create_dvrockslope4_918(7536, 960), 2);
    add_background_object(create_dvrockslope2_928(7408, 968), 2);
    add_background_object(create_dvrockedge1_923(7376, 968), 2);
    add_background_object(create_levelbackdrop9_896(7128, 824), 2);
    add_background_object(create_dvceilingoverlay_933(7192, 816), 2);
    add_background_object(create_dvrockceiling_909(7192, 816), 2);
    add_background_object(create_dvwalledge1_905(7448, 808), 2);
    add_background_object(create_dvwalledge1_905(7448, 680), 2);
    add_background_object(create_dvwalledge1_905(7744, 1008), 2);
    add_background_object(create_dvwalledge1_905(7744, 1072), 2);
    add_background_object(create_levelbackdrop02_893(7064, 824), 2);
    add_background_object(create_dvrockceiling_909(7000, 864), 2);
    add_background_object(create_dvrockceiling_909(7000, 864), 2);
    add_background_object(create_dvceilingoverlay_933(7000, 864), 2);
    add_background_object(create_dvrockceiling_909(6936, 864), 2);
    add_background_object(create_dvrockceiling_909(6936, 864), 2);
    add_background_object(create_dvceilingoverlay_933(6936, 864), 2);
    add_background_object(create_levelbackdrop02_893(7336, 696), 2);
    add_background_object(create_levelbackdrop02_893(7400, 696), 2);
    add_background_object(create_levelbackdrop02_893(7336, 760), 2);
    add_background_object(create_levelbackdrop02_893(7400, 760), 2);
    add_background_object(create_dvwalledge1_905(7448, 760), 2);
    add_background_object(create_dvwalledge1_905(7448, 696), 2);
    add_background_object(create_dvwall6_921(7328, 1192), 2);
    add_background_object(create_dvwall6_921(7328, 648), 2);
    add_background_object(create_dvwall6_921(7048, 720), 2);
    add_background_object(create_levelbackdrop02_893(6720, 952), 2);
    add_background_object(create_levelbackdrop02_893(6720, 1016), 2);
    add_background_object(create_dvrockedge1_923(6720, 936), 2);
    add_background_object(create_dvrockslope1_914(6752, 936), 2);
    add_background_object(create_dvwalledge1_905(6720, 960), 2);
    add_background_object(create_dvwalledge1_905(6720, 1024), 2);
    add_background_object(create_dvwalledge1_905(6720, 1088), 2);
    add_background_object(create_dvrockslope1_914(6592, 1080), 2);
    add_background_object(create_dvwall6_921(6240, 1008), 2);
    add_background_object(create_dvwall4_504(6424, 1056), 2);
    add_background_object(create_levelbackdrop13_902(6464, 984), 2);
    add_background_object(create_dvrockslope9_920(6464, 984), 2);
    add_background_object(create_dvwall4_504(6360, 1008), 2);
    add_background_object(create_dvwall4_504(6112, 1032), 2);
    add_background_object(create_levelbackdrop02_893(6144, 952), 2);
    add_background_object(create_levelbackdrop02_893(6144, 1016), 2);
    add_background_object(create_dvrockedge2_922(6144, 928), 2);
    add_background_object(create_levelbackdrop02_893(6192, 912), 2);
    add_background_object(create_dvwalledge1_905(6176, 912), 2);
    add_background_object(create_dvrockedge1_923(6176, 888), 2);
    add_background_object(create_dvrockslope2_928(6208, 888), 2);
    add_background_object(create_dvwall6_921(6184, 960), 2);
    add_background_object(create_dvwall4_504(1936, 1432), 2);
    add_background_object(create_dvwall4_504(1840, 1112), 2);
    add_background_object(create_dvwall4_504(1728, 1120), 2);
    add_background_object(create_dvwall4_504(1800, 656), 2);
    add_background_object(create_dvwall4_504(2048, 272), 2);
    add_background_object(create_dvwall4_504(2240, 272), 2);
    add_background_object(create_dvwall4_504(1888, 1520), 2);
    add_background_object(create_dvwall4_504(3816, 1344), 2);
    add_background_object(create_dvrockceiling_909(5432, 712), 2);
    add_background_object(create_dvrockceiling_909(5560, 712), 2);
    add_background_object(create_dvceilingoverlay_933(5432, 712), 2);
    add_background_object(create_dvceilingoverlay_933(5560, 712), 2);
    add_background_object(create_dvrockceiling_909(5688, 712), 2);
    add_background_object(create_dvceilingoverlay_933(5688, 712), 2);
    add_background_object(create_dvwalledge1_905(5304, 544), 2);
    add_background_object(create_dvwalledge1_905(5304, 608), 2);
    add_background_object(create_dvwalledge1_905(5304, 672), 2);
    add_background_object(create_dvrockceiling_909(5304, 712), 2);
    add_background_object(create_dvceilingoverlay_933(5304, 712), 2);
    add_background_object(create_dvrockedge1_923(5240, 536), 2);
    add_background_object(create_dvladder_932(5360, 392), 2);
    add_background_object(create_dvladder_932(5360, 360), 2);
    add_background_object(create_dvladder_932(5360, 328), 2);
    add_background_object(create_dvladder_932(5360, 424), 2);
    add_background_object(create_dvladder_932(5360, 456), 2);
    add_background_object(create_dvwall4_504(5376, 576), 2);
    add_background_object(create_dvwall4_504(5744, 424), 2);
    add_background_object(create_dvrockceiling_909(7776, 800), 2);
    add_background_object(create_dvceilingoverlay_933(7776, 800), 2);
    add_background_object(create_dvwalledge2_913(7688, 800), 2);
    add_background_object(create_dvwalledge2_913(7688, 736), 2);
    add_background_object(create_dvwall3_891(5432, 352), 2);
    add_background_object(create_dvwalledge1_905(5432, 328), 2);
    add_background_object(create_dvwalledge1_905(5432, 392), 2);
    add_background_object(create_dvtree4_892(5528, 200), 2);
    add_background_object(create_dvbackrock2_908(5664, 176), 2);
    add_background_object(create_dvbackrock3_899(5800, 288), 2);
    add_background_object(create_dvrockedge1_923(5816, 336), 2);
    add_background_object(create_dvrockslope4_918(5848, 328), 2);
    add_background_object(create_levelbackdrop02_893(5560, 288), 2);
    add_background_object(create_levelbackdrop02_893(5624, 288), 2);
    add_background_object(create_levelbackdrop02_893(5688, 288), 2);
    add_background_object(create_levelbackdrop02_893(5752, 288), 2);
    add_background_object(create_dvrockslope1_914(5720, 264), 2);
    add_background_object(create_dvrockslope4_918(5592, 264), 2);
    add_background_object(create_dvwalledge1_905(5560, 296), 2);
    add_background_object(create_dvrockedge1_923(5560, 272), 2);
    add_background_object(create_dvwalledge2_913(5800, 288), 2);
    add_background_object(create_dvrockedge2_922(5784, 264), 2);
    add_background_object(create_dvtree4_892(5288, 160), 2);
    add_background_object(create_dvrockslope4_919(5432, 328), 2);
    add_background_object(create_dvrockedge1_923(5400, 328), 2);
    add_background_object(create_dvwall1_501(5560, 352), 2);
    add_background_object(create_dvrockedge2_922(7776, 992), 2);
    add_background_object(create_dvrockedge1_923(7808, 1016), 2);
    add_background_object(create_dvrockedge1_923(7744, 992), 2);
    add_background_object(create_dvrockslope1_914(7840, 1016), 2);
    add_background_object(create_dvrockedge2_922(5032, 536), 2);
    add_background_object(create_dvwall1_501(4520, 96), 2);
    add_background_object(create_dvwall1_501(4520, -88), 2);
    add_background_object(create_dvrockslope4_918(4920, 536), 2);
    add_background_object(create_dvwalledge2_913(4920, 472), 2);
    add_background_object(create_dvwalledge2_913(4920, 536), 2);
    add_background_object(create_dvbackrock1_900(4752, 344), 2);
    add_background_object(create_dvbackrock3_899(4784, 416), 2);
    add_background_object(create_dvrockedge2_922(4904, 464), 2);
    add_background_object(create_dvrockslope1_914(4840, 464), 2);
    add_background_object(create_dvrockslope1_914(4776, 464), 2);
    add_background_object(create_dvwall1_501(4520, 288), 2);
    add_background_object(create_dvwalledge2_913(4760, 0), 2);
    add_background_object(create_dvwalledge2_913(4760, 64), 2);
    add_background_object(create_dvwalledge2_913(4760, 128), 2);
    add_background_object(create_dvwalledge2_913(4760, 192), 2);
    add_background_object(create_dvwalledge2_913(4760, 256), 2);
    add_background_object(create_dvwalledge2_913(4760, 312), 2);
    add_background_object(create_dvwalledge2_913(4760, 368), 2);
    add_background_object(create_dvwalledge2_913(4760, 424), 2);
    add_background_object(create_dvrockedge1_923(4760, 464), 2);
    add_background_object(create_dvbackrock3_899(5312, 496), 2);
    add_background_object(create_dvwalledge1_905(5432, 456), 2);
    add_background_object(create_dvwalledge1_905(5432, 520), 2);
    add_background_object(create_dvrockslope1_914(5368, 544), 2);
    add_background_object(create_dvrockslope4_919(5272, 536), 2);
    add_background_object(create_dvwall1_501(7552, 1336), 2);
    add_background_object(create_dvwall1_501(7808, 1336), 2);
    add_background_object(create_dvwall1_501(2240, 1672), 2);
    add_background_object(create_dvwall1_501(2496, 1672), 2);
    add_background_object(create_dvwall1_501(2752, 1672), 2);
    add_background_object(create_dvwall1_501(3008, 1672), 2);
    add_background_object(create_dvwall1_501(3264, 1672), 2);
    add_background_object(create_dvwall2_904(3520, 1672), 2);
    add_background_object(create_dvwall1_501(5888, 1328), 2);
    add_background_object(create_dvwall1_501(6144, 1328), 2);
    add_background_object(create_dvwall1_501(6656, 1328), 2);
    add_background_object(create_dvwall2_904(6912, 1328), 2);
    add_background_object(create_levelbackdrop02_893(5824, 1328), 2);
    add_background_object(create_levelbackdrop02_893(5824, 1392), 2);
    add_background_object(create_levelbackdrop02_893(5824, 1456), 2);
    add_background_object(create_dvceilingoverlay_933(4080, 1048), 2);
    add_background_object(create_dvrockceiling_909(4080, 1048), 2);
    add_background_object(create_dvceilingoverlay_933(4208, 1048), 2);
    add_background_object(create_dvrockceiling_909(4208, 1048), 2);
    add_background_object(create_dvwalledge1_905(4280, 1056), 2);
    add_background_object(create_dvwall6_921(4272, 968), 2);
    add_background_object(create_dvrockceiling_909(4280, 1104), 2);
    add_background_object(create_dvceilingoverlay_933(4280, 1104), 2);
    add_background_object(create_dvwall6_921(7016, 648), 2);
    add_background_object(create_dvrockedge1_923(2752, 680), 2);
    add_background_object(create_dvhalfpipe3_887(2656, 496), 2);
    add_background_object(create_dvwalledge2_913(2840, -48), 2);
    add_background_object(create_dvwalledge2_913(2840, 16), 2);
    add_background_object(create_dvwalledge2_913(2840, 80), 2);
    add_background_object(create_dvwalledge2_913(2840, 144), 2);
    add_background_object(create_dvwalledge2_913(2840, 208), 2);
    add_background_object(create_dvwalledge2_913(2840, 272), 2);
    add_background_object(create_dvwalledge2_913(2840, 336), 2);
    add_background_object(create_dvrockceiling_909(2728, 384), 2);
    add_object(create_yellowspringup_451(14448, 1000), 2);
    add_object(create_minibossrailing_941(14432, 776), 2);
    add_object(create_minibossrailing_941(14432, 824), 2);
    add_object(create_minibossrailing_941(14432, 872), 2);
    add_object(create_minibossrailing_941(14432, 920), 2);
    add_object(create_minibossrailing_941(14432, 968), 2);
    add_object(create_minibossbarrier_942(14432, 776), 2);
    add_object(create_minibosswretchnidrightleg2_943(14455, 915), 2);
    add_object(create_minibosswretchnidrightleg5_944(14455, 859), 2);
    add_object(create_minibosswretchnidrightleg3_945(14455, 923), 2);
    add_object(create_minibosswretchnidrightleg6_946(14455, 851), 2);
    add_object(create_minibosswretchnidrightleg1_947(14455, 907), 2);
    add_object(create_minibosswretchnidrightleg4_948(14455, 867), 2);
    add_object(create_minibosswretchnidleftleg1_949(14375, 907), 2);
    add_object(create_minibosswretchnidleftleg4_950(14375, 867), 2);
    add_object(create_minibosswretchnidleftleg2_951(14375, 915), 2);
    add_object(create_minibosswretchnidleftleg5_952(14375, 859), 2);
    add_object(create_minibosswretchnidleftleg3_953(14375, 923), 2);
    add_object(create_minibosswretchnidleftleg6_954(14375, 851), 2);
    add_object(create_fronttree_955(8952, 496), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(14992, 85), 2);
    add_object(create_playerstartingpoint_375(53, 429), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_enemyturretus_956(1233, 437), 2);
    add_object(create_objectcrystal_296(725, 250), 2);
    add_object(create_objectcrystal_296(757, 218), 2);
    add_object(create_levelvalleyplatform1_957(688, 280), 2);
    add_object(create_levelmovingplatform2_958(1984, 1072), 2);
    add_object(create_halfcorkscrewleft_959(2328, 679), 2);
    add_object(create_halfcorkscrewright_960(2856, 679), 2);
    add_object(create_layerchangeswitch_421(2432, 592), 2);
    add_object(create_layerchangeswitch_421(2736, 592), 2);
    add_object(create_monitorrings_424(2168, 216), 2);
    add_object(create_objectcrystal_296(789, 250), 2);
    add_object(create_objectcrystal_296(1621, 370), 2);
    add_object(create_objectcrystal_296(1669, 370), 2);
    add_object(create_objectcrystal_296(1645, 346), 2);
    add_object(create_levelvalleyplatform1_957(1488, 248), 2);
    add_object(create_objectcrystal_296(1317, 746), 2);
    add_object(create_objectcrystal_296(1269, 746), 2);
    add_object(create_yellowspringright_452(1216, 736), 2);
    add_object(create_enemyturretus_956(4775, 1440), 2);
    add_object(create_enemyturretus_956(4519, 1248), 2);
    add_object(create_enemygansekijr_961(799, 116), 2);
    add_object(create_enemydragonfly_962(2295, 1357), 2);
    add_object(create_levelvalleyplatform1_957(4200, 1304), 2);
    add_object(create_yellowspringupleft_449(5600, 1088), 2);
    add_object(create_yellowspringup_451(3968, 1376), 2);
    add_object(create_objectcrystal_296(2781, 1306), 2);
    add_object(create_objectcrystal_296(2853, 1306), 2);
    add_object(create_objectcrystal_296(2725, 1330), 2);
    add_object(create_objectcrystal_296(2677, 1370), 2);
    add_object(create_objectcrystal_296(2901, 1330), 2);
    add_object(create_objectcrystal_296(2949, 1378), 2);
    add_object(create_objectcrystal_296(5109, 1378), 2);
    add_object(create_objectcrystal_296(4965, 1314), 2);
    add_object(create_objectcrystal_296(5013, 1338), 2);
    add_object(create_objectcrystal_296(5061, 1362), 2);
    add_object(create_laddertop_374(932, 191), 2);
    add_object(create_laddertop_374(5484, 831), 2);
    add_object(create_enemydragonfly_962(1559, 140), 2);
    add_object(create_enemydragonfly_962(2559, 797), 2);
    add_object(create_enemydragonfly_962(2447, 1333), 2);
    add_object(create_enemydragonfly_962(4879, 1277), 2);
    add_object(create_objectcrystal_296(1725, 178), 2);
    add_object(create_objectcrystal_296(1885, 186), 2);
    add_object(create_objectcrystal_296(1845, 178), 2);
    add_object(create_objectcrystal_296(1805, 178), 2);
    add_object(create_objectcrystal_296(1685, 186), 2);
    add_object(create_objectcrystal_296(1765, 178), 2);
    add_object(create_enemygansekijr_961(2231, 180), 2);
    add_object(create_gimmickbridge12logs_370(10896, 616), 2);
    add_object(create_frontrock1_963(9052, 640), 2);
    add_object(create_frontrock1_963(9020, 696), 2);
    add_object(create_frontrock1_963(9092, 704), 2);
    add_object(create_frontrock1_963(9052, 744), 2);
    add_object(create_bossserpentinebody_964(3060, -52), 2);
    add_object(create_bossserpentinebody_964(3084, -68), 2);
    add_object(create_bossserpentinebody_964(3100, -92), 2);
    add_object(create_bossserpentinebody_964(3084, -116), 2);
    add_object(create_bossserpentinebody_964(3060, -132), 2);
    add_object(create_bossserpentinebody_964(3044, -156), 2);
    add_object(create_bossserpentinebody_964(3060, -180), 2);
    add_object(create_npcserpentine_965(3060, -220), 2);
    add_object(create_bossserpentinehead_966(9004, 800), 2);
    add_object(create_frontrock1_963(9140, 776), 2);
    add_object(create_frontrock1_963(8972, 776), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_gimmickhangingidlesensor_758(5361, 936), 2);
    add_object(create_gimmickhangingidlesensor_758(5297, 936), 2);
    add_object(create_gimmickhangingidlesensor_758(5233, 936), 2);
    add_object(create_yellowspringup_451(4680, 912), 2);
    add_object(create_gimmickhangingidlesensor_758(4713, 696), 2);
    add_object(create_gimmickhangingidlesensor_758(4793, 696), 2);
    add_object(create_gimmickhangingidlesensor_758(4873, 696), 2);
    add_object(create_enemygansekijr_961(7911, 1004), 2);
    add_object(create_gimmickhangingidlesensor_758(4953, 696), 2);
    add_object(create_gimmickhangingidlesensor_758(5033, 696), 2);
    add_object(create_objectcrystal_296(4869, 922), 2);
    add_object(create_objectcrystal_296(4973, 1018), 2);
    add_object(create_objectcrystal_296(4941, 986), 2);
    add_object(create_objectcrystal_296(4909, 954), 2);
    add_object(create_levelmovingplatform3_967(5080, 656), 2);
    add_object(create_enemyturretus_956(6647, 752), 2);
    add_object(create_halfcorkscrewleft_959(6480, 479), 2);
    add_object(create_halfcorkscrewright_960(7296, 479), 2);
    add_object(create_layerchangeswitch_421(6584, 392), 2);
    add_object(create_layerchangeswitch_421(7176, 392), 2);
    add_object(create_yellowspringright_452(6072, 448), 2);
    add_object(create_yellowspringright_452(6072, 416), 2);
    add_object(create_yellowspringupleft_449(6904, 656), 2);
    add_object(create_yellowspringup_451(6584, 584), 2);
    add_object(create_objectcrystal_296(6397, 458), 2);
    add_object(create_objectcrystal_296(6349, 450), 2);
    add_object(create_objectcrystal_296(6253, 450), 2);
    add_object(create_objectcrystal_296(6205, 458), 2);
    add_object(create_objectcrystal_296(6301, 450), 2);
    add_object(create_objectcrystal_296(4789, 722), 2);
    add_object(create_objectcrystal_296(4869, 722), 2);
    add_object(create_objectcrystal_296(4949, 722), 2);
    add_object(create_objectcrystal_296(5029, 722), 2);
    add_object(create_monitorcrystals_341(6144, 896), 2);
    add_object(create_objectcrystal_296(2853, 786), 2);
    add_object(create_objectcrystal_296(2797, 786), 2);
    add_object(create_objectcrystal_296(2909, 786), 2);
    add_object(create_layerchangeswitch_421(6480, 424), 2);
    add_object(create_layerchangeswitch_421(7288, 424), 2);
    add_object(create_levelvalleyplatform1_957(7464, 320), 2);
    add_object(create_enemydragonfly_962(7471, 205), 2);
    add_object(create_objectcrystal_296(7293, 202), 2);
    add_object(create_objectcrystal_296(7373, 202), 2);
    add_object(create_objectcrystal_296(7333, 202), 2);
    add_object(create_monitorrings_424(12968, 656), 2);
    add_object(create_hazardspikesup_968(13696, 1256), 2);
    add_object(create_hazardspikesup_968(13728, 1256), 2);
    add_object(create_hazardspikesup_968(13760, 1256), 2);
    add_object(create_hazardspikesup_968(13792, 1256), 2);
    add_object(create_hazardspikesup_968(13824, 1256), 2);
    add_object(create_gimmickhangingidlesensor_758(13729, 1048), 2);
    add_object(create_gimmickhangingidlesensor_758(13801, 1048), 2);
    add_object(create_levelvalleyplatform1_957(13880, 1144), 2);
    add_object(create_laddertop_374(14132, 911), 2);
    add_object(create_enemydragonfly_962(13703, 821), 2);
    add_object(create_enemyturretus_956(13759, 920), 2);
    add_object(create_objectpetal_319(689, 577), 2);
    add_object(create_objectpetal_319(769, 569), 2);
    add_object(create_objectpetal_319(849, 577), 2);
    add_object(create_objectpetal_319(1001, 441), 2);
    add_object(create_objectpetal_319(1041, 441), 2);
    add_object(create_breakablerock_969(8352, 592), 2);
    add_object(create_breakablerock_969(8296, 592), 2);
    add_object(create_breakablerock_969(8320, 592), 2);
    add_object(create_breakablerock_969(8456, 560), 2);
    add_object(create_breakablerock_969(8488, 560), 2);
    add_object(create_breakablerock_969(8488, 592), 2);
    add_object(create_breakablerock_969(8456, 592), 2);
    add_object(create_objectcrystal_296(12917, 922), 2);
    add_object(create_objectcrystal_296(12957, 930), 2);
    add_object(create_objectcrystal_296(12989, 954), 2);
    add_object(create_objectcrystal_296(12909, 826), 2);
    add_object(create_objectcrystal_296(12917, 794), 2);
    add_object(create_objectcrystal_296(12925, 762), 2);
    add_object(create_objectpetal_319(4225, 1233), 2);
    add_object(create_objectpetal_319(4313, 1273), 2);
    add_object(create_objectcrystal_296(7173, 202), 2);
    add_object(create_objectcrystal_296(7253, 202), 2);
    add_object(create_objectcrystal_296(7213, 202), 2);
    add_object(create_objectcrystal_296(7093, 202), 2);
    add_object(create_objectcrystal_296(7133, 202), 2);
    add_object(create_objectcodec_371(12642, 277), 2);
    add_object(create_objectpetal_319(7553, 289), 2);
    add_object(create_objectpetal_319(7505, 289), 2);
    add_object(create_enemygansekijr_961(14127, 1204), 2);
    add_object(create_objectcrystal_296(7413, 202), 2);
    add_object(create_minibosswretchnidbase_970(14433, 907), 2);
    add_object(create_minibosswretchnidturret_971(14439, 884), 2);
    add_object(create_minibosswretchnidweakspot_972(14537, 907), 2);
    add_object(create_minibossbarrier_942(14432, 824), 2);
    add_object(create_minibossbarrier_942(14432, 872), 2);
    add_object(create_minibossbarrier_942(14432, 920), 2);
    add_object(create_minibossbarrier_942(14432, 968), 2);
    add_object(create_objectcodec_371(6122, 301), 2);
    add_object(create_monitorinvincibility_425(6224, 856), 2);
    add_object(create_objectcrystal_296(8157, 98), 2);
    add_object(create_objectcrystal_296(8189, 98), 2);
    add_object(create_objectcrystal_296(8221, 98), 2);
    add_object(create_objectcrystal_296(8253, 98), 2);
    add_object(create_objectcrystal_296(8285, 98), 2);
    add_object(create_objectcrystal_296(8317, 98), 2);
    add_object(create_objectcrystal_296(8141, 58), 2);
    add_object(create_objectcrystal_296(8173, 58), 2);
    add_object(create_objectcrystal_296(8205, 58), 2);
    add_object(create_objectcrystal_296(8237, 58), 2);
    add_object(create_objectcrystal_296(8269, 58), 2);
    add_object(create_objectcrystal_296(8301, 58), 2);
    add_object(create_objectcrystal_296(8157, 18), 2);
    add_object(create_objectcrystal_296(8189, 18), 2);
    add_object(create_objectcrystal_296(8221, 18), 2);
    add_object(create_objectcrystal_296(8253, 18), 2);
    add_object(create_objectcrystal_296(8285, 18), 2);
    add_object(create_objectcrystal_296(8317, 18), 2);
    add_object(create_objectcrystal_296(8333, 58), 2);
    add_object(create_objectcodec_371(2090, 1085), 2);
    add_object(create_objectcrystal_296(4565, 1354), 2);
    add_object(create_objectcrystal_296(4597, 1354), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-148, 340), 2);
    add_object(create_shieldmagnetic_334(-132, 348), 2);
    add_object(create_shieldwater_335(-84, 348), 2);
    add_object(create_shieldflamefront_333(-100, 348), 2);
    add_object(create_halfcorkscrewleft_959(10328, 1015), 2);
    add_object(create_halfcorkscrewright_960(11112, 1015), 2);
    add_object(create_layerchangeswitch_421(10432, 928), 2);
    add_object(create_layerchangeswitch_421(10992, 928), 2);
    add_object(create_layerchangeswitch_421(10352, 968), 2);
    add_object(create_layerchangeswitch_421(11072, 968), 2);
    add_object(create_objectcrystal_296(10557, 890), 2);
    add_object(create_objectcrystal_296(10597, 890), 2);
    add_object(create_objectcrystal_296(10637, 890), 2);
    add_object(create_objectcrystal_296(10677, 890), 2);
    add_object(create_objectcrystal_296(10717, 890), 2);
    add_object(create_objectcrystal_296(10757, 890), 2);
    add_object(create_objectcrystal_296(10797, 890), 2);
    add_object(create_objectcrystal_296(10837, 890), 2);
    add_object(create_objectcrystal_296(10877, 890), 2);
    add_object(create_hazardspikesup_968(10432, 1008), 2);
    add_object(create_hazardspikesup_968(10464, 1008), 2);
    add_object(create_hazardspikesup_968(10496, 1008), 2);
    add_object(create_hazardspikesup_968(10880, 1008), 2);
    add_object(create_hazardspikesup_968(10912, 1008), 2);
    add_object(create_hazardspikesup_968(10944, 1008), 2);
    add_object(create_hazardspikesup_968(10976, 1008), 2);
    add_object(create_hazardspikesup_968(10656, 1008), 2);
    add_object(create_hazardspikesup_968(10688, 1008), 2);
    add_object(create_hazardspikesup_968(10720, 1008), 2);
    add_object(create_hazardspikesup_968(10752, 1008), 2);
    add_object(create_levelvalleyplatform1_957(12152, 848), 2);
    add_object(create_levelvalleyplatform1_957(12424, 880), 2);
    add_object(create_objectpetal_319(12193, 817), 2);
    add_object(create_objectpetal_319(12241, 817), 2);
    add_object(create_objectpetal_319(12465, 849), 2);
    add_object(create_objectpetal_319(12513, 849), 2);
    add_object(create_enemyturretus_956(12687, 1000), 2);
    add_object(create_objectcrystal_296(9861, 986), 2);
    add_object(create_objectcrystal_296(9909, 986), 2);
    add_object(create_objectcrystal_296(9813, 994), 2);
    add_object(create_objectcrystal_296(9957, 994), 2);
    add_object(create_objectcrystal_296(10525, 482), 2);
    add_object(create_objectcrystal_296(10557, 466), 2);
    add_object(create_objectcrystal_296(10461, 578), 2);
    add_object(create_objectcrystal_296(10477, 538), 2);
    add_object(create_objectcrystal_296(10501, 506), 2);
    add_object(create_objectcrystal_296(10085, 626), 2);
    add_object(create_objectcrystal_296(10157, 610), 2);
    add_object(create_objectcrystal_296(10013, 658), 2);
    add_object(create_yellowspringupright_450(9912, 760), 2);
    add_object(create_halfcorkscrewleft_959(11928, 567), 2);
    add_object(create_halfcorkscrewright_960(12456, 567), 2);
    add_object(create_layerchangeswitch_421(12032, 480), 2);
    add_object(create_layerchangeswitch_421(12336, 480), 2);
    add_object(create_levelvalleyplatform1_957(11600, 392), 2);
    add_object(create_yellowspringupleft_449(10256, 752), 2);
    add_object(create_laddertop_374(11244, 399), 2);
    add_object(create_enemyturretus_956(11367, 360), 2);
    add_object(create_levelvalleyplatform1_957(11808, 368), 2);
    add_object(create_monitorkeystone_581(12544, 176), 2);
    add_object(create_objectcrystal_296(11645, 362), 2);
    add_object(create_objectcrystal_296(11685, 362), 2);
    add_object(create_objectcrystal_296(11853, 338), 2);
    add_object(create_objectcrystal_296(11893, 338), 2);
    add_object(create_enemydragonfly_962(12031, 261), 2);
    add_object(create_laddertop_374(12372, 239), 2);
    add_object(create_objectjumppad_549(6488, -64), 2);
    add_object(create_objectpetal_319(13969, 1113), 2);
    add_object(create_objectpetal_319(13921, 1113), 2);
    add_object(create_objectpetal_319(12137, 441), 2);
    add_object(create_objectpetal_319(12193, 441), 2);
    add_object(create_objectpetal_319(12249, 441), 2);
    add_object(create_objectfuel_547(1924, 1348), 2);
    add_object(create_objectfuel_547(7732, 292), 2);
    add_object(create_spiraltunnelfront_973(8083, 328), 2);
    add_object(create_spiraltunneltop_974(8224, 382), 2);
    add_object(create_spiraltunnelbottom_975(8224, 600), 2);
    add_object(create_spiraltunnelmask_976(8088, 328), 2);
    add_object(create_objectcrystal_296(12133, 690), 2);
    add_object(create_objectcrystal_296(12157, 666), 2);
    add_object(create_objectcrystal_296(12181, 642), 2);
    add_object(create_objectcrystal_296(12205, 618), 2);
    add_object(create_objectcrystal_296(2005, 466), 2);
    add_object(create_objectcrystal_296(2077, 482), 2);
    add_object(create_objectcrystal_296(2125, 530), 2);
    add_object(create_objectcrystal_296(2173, 578), 2);
    add_object(create_objectcrystal_296(2029, 866), 2);
    add_object(create_objectcrystal_296(2069, 850), 2);
    add_object(create_objectcrystal_296(2109, 834), 2);
    add_object(create_objectcrystal_296(1989, 882), 2);
    add_object(create_objectcrystal_296(3029, 602), 2);
    add_object(create_objectcrystal_296(3189, 586), 2);
    add_object(create_objectcrystal_296(3149, 586), 2);
    add_object(create_objectcrystal_296(3109, 594), 2);
    add_object(create_objectcrystal_296(2989, 602), 2);
    add_object(create_objectcrystal_296(3069, 594), 2);
    add_object(create_yellowspringupright_450(3408, 656), 2);
    add_object(create_objectcodec_371(4234, 693), 2);
    add_object(create_levelvalleyplatform1_957(3712, 936), 2);
    add_object(create_levelvalleyplatform1_957(4032, 1208), 2);
    add_object(create_enemydragonfly_962(3439, 1181), 2);
    add_object(create_objectcrystal_296(4173, 1442), 2);
    add_object(create_objectcrystal_296(4213, 1442), 2);
    add_object(create_objectcrystal_296(4253, 1442), 2);
    add_object(create_objectcrystal_296(4293, 1442), 2);
    add_object(create_objectcrystal_296(3981, 1274), 2);
    add_object(create_objectcrystal_296(3981, 1242), 2);
    add_object(create_objectcrystal_296(3981, 1210), 2);
    add_object(create_objectcrystal_296(3981, 1306), 2);
    add_object(create_monitor1up_427(7952, 912), 2);
    add_object(create_hazardspikesleft_977(4104, 296), 2);
    add_object(create_hazardspikesleft_977(4104, 264), 2);
    add_object(create_hazardspikesleft_977(4104, 328), 2);
    add_object(create_breakablerock_969(6824, 880), 2);
    add_object(create_breakablerock_969(6824, 904), 2);
    add_object(create_enemygansekijr_961(6199, 876), 2);
    add_object(create_breakablerock_969(6864, 880), 2);
    add_object(create_breakablerock_969(6864, 904), 2);
    add_object(create_objectpetal_319(6857, 833), 2);
    add_object(create_objectpetal_319(6905, 833), 2);
    add_object(create_objectcrystal_296(6805, 778), 2);
    add_object(create_objectcrystal_296(6773, 746), 2);
    add_object(create_objectcrystal_296(6741, 714), 2);
    add_object(create_objectpetal_319(5633, 769), 2);
    add_object(create_objectpetal_319(5681, 769), 2);
    add_object(create_objectpetal_319(7425, 937), 2);
    add_object(create_objectpetal_319(7473, 937), 2);
    add_object(create_objectpetal_319(7521, 937), 2);
    add_object(create_laddertop_374(5380, 351), 2);
    add_object(create_enemyturretus_956(5655, 248), 2);
    add_object(create_enemyturretus_956(6031, 312), 2);
    add_object(create_objectpetal_319(5585, 769), 2);
    add_object(create_objectcrystal_296(5413, 418), 2);
    add_object(create_objectcrystal_296(5413, 458), 2);
    add_object(create_objectcrystal_296(5413, 498), 2);
    add_object(create_enemydragonfly_962(6071, 197), 2);
    add_object(create_monitorcrystals_341(4824, 432), 2);
    add_object(create_yellowspringupright_450(4936, 512), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_dvwall3_891(6936, 304), 3);
    add_background_object(create_dvwalledge1_905(6936, 368), 3);
    add_background_object(create_dvwall6_921(6936, 248), 3);
    add_background_object(create_dvwalledge1_905(6936, 304), 3);
    add_background_object(create_dvwalledge2_913(7048, 304), 3);
    add_background_object(create_dvwalledge2_913(7048, 352), 3);
    add_background_object(create_dvwalledge1_905(6936, 432), 3);
    add_background_object(create_dvwall6_921(6976, 464), 3);
    add_background_object(create_dvtree4_892(6888, 312), 3);
    add_background_object(create_dvrockedge2_922(3072, 960), 3);
    add_background_object(create_dvrockedge1_923(3040, 960), 3);
    add_background_object(create_dvtree4_892(2928, 792), 3);
    add_background_object(create_dvrockedge1_923(7000, 480), 3);
    add_background_object(create_dvrockedge2_922(7032, 480), 3);
    add_background_object(create_dvrockceiling_909(9656, 816), 3);
    add_background_object(create_dvtree4_892(10488, 896), 3);
    add_background_object(create_dvrockedge2_922(10656, 1064), 3);
    add_background_object(create_dvrockslope4_918(10528, 1064), 3);
    add_background_object(create_dvrockedge1_923(10496, 1072), 3);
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
    add_object(create_hazardspikesup_968(-208, 392), 5);
    add_object(create_hazardspikesdown_978(-168, 392), 5);
    add_object(create_hazardspikesleft_977(-128, 392), 5);
    add_object(create_hazardspikesright_979(-88, 392), 5);
    add_object(create_gimmickbridgelog_429(-40, -168), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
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
    add_object(create_mapdata2_32(-432, 240), 5);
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
    loop_iterate_pushables_running = false;
    loop_iterate_pushables_index = 0;
    loop_death_running = false;
    loop_death_index = 0;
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
    loop_restart_running = false;
    loop_restart_index = 0;
    loop_woodbomb_running = false;
    loop_woodbomb_index = 0;
    loop_gimmik_bridge12_rightside_running = false;
    loop_gimmik_bridge12_rightside_index = 0;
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
    loop_gansekijr_floor_running = false;
    loop_gansekijr_floor_index = 0;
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
    loop_serpent_step_running = false;
    loop_serpent_step_index = 0;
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
    loop_gimmik_bridge12_leftside_running = false;
    loop_gimmik_bridge12_leftside_index = 0;
    loop_serpent_segments_running = false;
    loop_serpent_segments_index = 0;
    loop_process_call_stop_music_running = false;
    loop_process_call_stop_music_index = 0;
    static DynamicLoops frame_loops;
    loops = &frame_loops;
    static bool loops_initialized = false;
    if (!loops_initialized) {
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_20, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_20, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_20, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_20, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_20, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_20, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_20, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_20, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_20, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_20, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_20, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_20, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_20, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_20, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_20, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_20, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_20, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_20, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_20, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_20, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_20, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_20, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_20, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_20, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_20, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_20, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_20, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_20, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_20, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_20, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_20, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_20, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_20, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_20, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_20, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_20, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_20, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_20, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_20, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_20, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_20, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_20, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_20, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_20, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_20, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_20, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_20, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_20, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_20, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_20, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_20, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_20, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_20, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_20, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_1032_13 = loop_count;
    not_always_1138_13 = loop_count;
    not_always_44_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1258_14 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    not_always_840_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_830_13 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1942_16 = loop_count;
    once_condition_1725_20 = false;
    not_always_1594_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    once_condition_1939_16 = false;
    not_always_1015_13 = loop_count;
    not_always_97_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_1954_20 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_68_13 = loop_count;
    not_always_1139_13 = loop_count;
    not_always_1545_20 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1679_20 = loop_count;
    not_always_1533_13 = loop_count;
    once_condition_36_13 = false;
    once_condition_568_13 = false;
    not_always_167_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1848_14 = loop_count;
    not_always_1141_13 = loop_count;
    not_always_1140_13 = loop_count;
    not_always_43_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_1686_20 = loop_count;
    not_always_1562_13 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_565_13 = loop_count;
    not_always_1502_13 = loop_count;
    not_always_100_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_1548_20 = loop_count;
    not_always_1943_16 = loop_count;
    once_condition_60_14 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_1681_20 = loop_count;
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
    not_always_1546_20 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_1641_13 = loop_count;
    not_always_1849_14 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_101_0 = loop_count;
    not_always_1689_20 = loop_count;
    not_always_1407_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_destroyed_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_1560_13 = loop_count;
    not_always_1559_13 = loop_count;
    once_condition_238_13 = false;
    not_always_1505_13 = loop_count;
    once_condition_64_13 = false;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_63_0 = loop_count;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1547_20 = loop_count;
    not_always_841_13 = loop_count;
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
    group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1 = true;
    not_always_58_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_234_13 = loop_count;
    not_always_823_13 = loop_count;
    not_always_1655_20 = loop_count;
    not_always_424_13 = loop_count;
    not_always_64_0 = loop_count;
    not_always_549_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    not_always_1549_20 = loop_count;
    group_pause_1 = false;
    group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 = false;
    not_always_41_13 = loop_count;
    not_always_569_13 = loop_count;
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
    not_always_1536_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1 = false;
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
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_139_0 = loop_count;
    once_condition_137_0 = false;
    not_always_1715_20 = loop_count;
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
    group_debug_mode_1 = false;
    not_always_94_0 = loop_count;
    not_always_829_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_1827_17 = loop_count;
    not_always_532_13 = loop_count;
    not_always_149_0 = loop_count;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    not_always_129_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1 = true;
    not_always_176_8 = loop_count;
    once_condition_35_13 = false;
    not_always_1722_20 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    every_834_13 = 0.0f;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    not_always_759_13 = loop_count;
    not_always_178_8 = loop_count;
}
void Frames::event_func_4911()
{
    // event 1730_21
    {
        if (!(group_main_engine_1)) goto event_1730_21_end;
        enemycacteon_1008_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (4))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1008_instances.has_selection()) goto event_1730_21_end;
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.sub(7, 1);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->flags.disable(4);
        }
    }
    event_1730_21_end: ;
}
void Frames::loop_cacteon_floor_21()
{
    event_func_4911();
}
void Frames::event_func_4912()
{
    // event 2091_21
    {
        if (!(group_pause_1)) goto event_2091_21_end;
        if (!((global_values->get(1)) == (5))) goto event_2091_21_end;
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
        enemysporeprojectile_987_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_987_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        bossfireball_985_instances.clear_selection();
        for (ObjectIterator it(bossfireball_985_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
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
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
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
        bubblepatch_824_instances.clear_selection();
        for (ObjectIterator it(bubblepatch_824_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        mediumbubble_787_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2091_21_end: ;
}
void Frames::loop_weaponpause_21()
{
    event_func_4912();
    event_func_4717();
}
void Frames::event_func_4913()
{
    // event 1831_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1)) goto event_1831_21_end;
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (loop_movesnake_index))) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1013_instances.has_selection()) goto event_1831_21_end;
        
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(20*get_distance(((Active*)*it)->get_x(), ((Active*)*it)->get_y(), ((Active*)get_instance(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(21), ((Active*)get_instance(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(22)));
            ((Active*)*it)->get_movement()->look_at(((Active*)get_instance(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(21), ((Active*)get_instance(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(22));
        }
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(21, ((Active*)get_single(bosssnakebody_1013_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(22, ((Active*)get_single(bosssnakebody_1013_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_1831_21_end: ;
}
void Frames::loop_movesnake_21()
{
    event_func_4913();
}
void Frames::event_func_4914()
{
    // event 1797_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_bossinitiate_1)) goto event_1797_21_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1797_21_end: ;
}
void Frames::loop_trigger_deactivate_boss_21()
{
    event_func_4914();
}
void Frames::event_func_4915()
{
    // event 1701_21
    {
        if (!(group_main_engine_1)) goto event_1701_21_end;
        enemysporepod_1023_instances.clear_selection();
        for (ObjectIterator it(enemysporepod_1023_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemysporepod_1023_instances.has_selection()) goto event_1701_21_end;
        FrameObject * single_instance_1701_21_0; single_instance_1701_21_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysporepod_1023_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1701_21_0 == NULL)
                    single_instance_1701_21_0 = new_obj;
            }
        }
        if (single_instance_1701_21_0 == NULL) {
            single_instance_1701_21_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1701_21_0->destroy();
        }
        ((Active*)((Active*)single_instance_1701_21_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1701_21_0))->force_frame(5+((Active*)get_single(enemysporepod_1023_instances, default_active_instance))->alterables->values.get(0)*-1);
        for (ObjectIterator it(enemysporepod_1023_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1701_21_end: ;
}
void Frames::loop_spawndebris_21()
{
    event_func_1318();
    event_func_1319();
    event_func_1320();
    event_func_4720();
    event_func_4915();
}
void Frames::event_func_4916()
{
    // event 1731_21
    {
        if (!(group_main_engine_1)) goto event_1731_21_end;
        enemycacteon_1008_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1008_instances.has_selection()) goto event_1731_21_end;
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->alterables->values.set(4, 1.6);
            ((Active*)*it)->alterables->values.set(3, 2);
        }
    }
    event_1731_21_end: ;
}
void Frames::event_func_4917()
{
    // event 1732_21
    {
        if (!(group_main_engine_1)) goto event_1732_21_end;
        enemycacteon_1008_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1008_instances.has_selection()) goto event_1732_21_end;
        for (ObjectIterator it(enemycacteon_1008_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->alterables->values.set(4, -1.6);
            ((Active*)*it)->alterables->values.set(3, 2);
        }
    }
    event_1732_21_end: ;
}
void Frames::loop_cacteon_21()
{
    event_func_4916();
    event_func_4917();
}
void Frames::event_func_4918()
{
    // event 1843_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1)) goto event_1843_21_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        global_values->set(4, 10);
        global_values->set(5, 9186);
        global_values->set(6, 882);
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        global_values->set(13, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25));
        global_values->set(14, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(9));
        global_values->set(15, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(11));
    }
    event_1843_21_end: ;
}
void Frames::loop_next_act_21()
{
    event_func_4918();
}
void Frames::event_func_4919()
{
    // event 2045_21
    {
        if (!(group_main_engine_1)) goto event_2045_21_end;
        if (!((global_values->get(4)) < (10))) goto event_2045_21_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage1_ogg_134, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2045_21_end: ;
}
void Frames::event_func_4920()
{
    // event 2046_21
    {
        if (!(group_main_engine_1)) goto event_2046_21_end;
        if (!((global_values->get(4)) >= (10))) goto event_2046_21_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage1b_ogg_135, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2046_21_end: ;
}
void Frames::loop_play_music_5_21()
{
    event_func_4919();
    event_func_4920();
}
void Frames::event_func_4921()
{
    // event 1696_21
    {
        if (!(group_main_engine_1)) goto event_1696_21_end;
        enemysporepod_1023_instances.clear_selection();
        for (ObjectIterator it(enemysporepod_1023_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysporepod_1023_instances.has_selection()) goto event_1696_21_end;
        FrameObject * single_instance_1696_21_0; single_instance_1696_21_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysporepod_1023_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemysporeprojectile_987(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1696_21_0 == NULL)
                    single_instance_1696_21_0 = new_obj;
            }
        }
        if (single_instance_1696_21_0 == NULL) {
            single_instance_1696_21_0 = add_object(create_enemysporeprojectile_987(0, 0), 0);
            single_instance_1696_21_0->destroy();
        }
        ((Active*)((Active*)single_instance_1696_21_0))->alterables->values.set(0, ((Active*)get_single(enemysporepod_1023_instances, default_active_instance))->get_x()+cos_deg(((Active*)get_single(enemysporepod_1023_instances, default_active_instance))->alterables->values.get(5)*90.0+45)*4);
        ((Active*)((Active*)single_instance_1696_21_0))->alterables->values.set(1, ((Active*)get_single(enemysporepod_1023_instances, default_active_instance))->get_action_y()-sin_deg(((Active*)get_single(enemysporepod_1023_instances, default_active_instance))->alterables->values.get(5)*90.0+45)*4);
        for (ObjectIterator it(enemysporepod_1023_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5, 1);
        }
        ((Active*)((Active*)single_instance_1696_21_0))->alterables->values.set(2, cos_deg(((Active*)get_single(enemysporepod_1023_instances, default_active_instance))->alterables->values.get(5)*90.0+45)*2);
        ((Active*)((Active*)single_instance_1696_21_0))->alterables->values.set(3, -3-sin_deg(((Active*)get_single(enemysporepod_1023_instances, default_active_instance))->alterables->values.get(5)*90.0+45));
    }
    event_1696_21_end: ;
}
void Frames::loop_sporepod_21()
{
    event_func_4921();
}
void Frames::loop_wrapper_sound_kick1_21(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_21(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_21(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_21(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_21(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_sound_idle7_21(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_play_music_8_21(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_dig2_21(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_21(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_21(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_21(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_process_call_unlock_music_21(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_21(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_process_call_reset_music_21(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_21(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_21(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_21(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_hurt1_21(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_camera_mode2_21(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_camera_mode1_21(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_21(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_21(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_play_music_2_21(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_21(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_21(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_21(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_21(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_sound_uppercut3_21(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_21(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_21(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
