#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_16674()
{
    // event 2090_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2090_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (7))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2090_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-0.1, 0));
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-0.1, 0));
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-0.1, 0));
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-0.1, 0));
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.1, 0));
            ((Active*)*it)->alterables->values.set(8, get_min(((Active*)*it)->alterables->values.get(8)+0.05, 1));
            ((Active*)*it)->alterables->values.set(9, get_max(((Active*)*it)->alterables->values.get(9)-0.1, 0));
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.1, 0));
        }
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, get_max(((Active*)*it)->alterables->values.get(11)-0.1, 0));
            ((Active*)*it)->alterables->values.set(12, get_max(((Active*)*it)->alterables->values.get(12)-0.1, 0));
        }
    }
    event_2090_72_end: ;
}
void Frames::event_func_16675()
{
    // event 2091_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2091_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2091_72_end;
        media.play_id(SOUND_BREVON_HYPERSPIN_395, -1, 1);
    }
    event_2091_72_end: ;
}
void Frames::event_func_16676()
{
    // event 2092_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2092_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2092_72_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->alterables->values.get(4)*12);
        }
    }
    event_2092_72_end: ;
}
void Frames::event_func_16677()
{
    // event 2093_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2093_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2093_72_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, -12);
        }
    }
    event_2093_72_end: ;
}
void Frames::event_func_16678()
{
    // event 2094_72
    bool or_result_2094_72 = false;
    bool or_temp_result_2094_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_2094_72_0_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (7))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto or_event_2094_72_0_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0.5))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto or_event_2094_72_0_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) < (0))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto or_event_2094_72_0_end;
        or_result_2094_72 = true;
        or_temp_result_2094_72_0 = true;
    }
    or_event_2094_72_0_end: ;
    brevonsuitpelvis_3787_instances.clear_saved_selection();
    brevonsuithead_3786_instances.clear_saved_selection();
    if (or_temp_result_2094_72_0) {
        brevonsuitpelvis_3787_instances.save_selection();
        brevonsuithead_3786_instances.save_selection();
    }
    // event 2094_72
    bool or_temp_result_2094_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_2094_72_1_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (7))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto or_event_2094_72_1_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0.5))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto or_event_2094_72_1_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto or_event_2094_72_1_end;
        or_result_2094_72 = true;
        or_temp_result_2094_72_1 = true;
        or_event_2094_72_1_end: ;
        if (or_temp_result_2094_72_1) {
            brevonsuitpelvis_3787_instances.save_selection();
            brevonsuithead_3786_instances.save_selection();
        }
        if (!or_result_2094_72) goto or_final_or_event_2094_72_1_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        brevonsuithead_3786_instances.clear_selection();
        if (or_temp_result_2094_72_0 || or_temp_result_2094_72_1) {
            brevonsuitpelvis_3787_instances.restore_selection();
        }
        if (or_temp_result_2094_72_0 || or_temp_result_2094_72_1) {
            brevonsuithead_3786_instances.restore_selection();
        }
        FrameObject * single_instance_2094_72_0; single_instance_2094_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(brevonsuitspin_3779_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_brevonsuitspeedline_3758(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2094_72_0 == NULL)
                    single_instance_2094_72_0 = new_obj;
            }
        }
        if (single_instance_2094_72_0 == NULL) {
            single_instance_2094_72_0 = add_object(create_brevonsuitspeedline_3758(0, 0), 0);
            single_instance_2094_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2094_72_0))->alterables->values.set(1, randrange_event(100));
        ((Active*)((Active*)single_instance_2094_72_0))->set_x(((Active*)single_instance_2094_72_0)->get_x()-50+((Active*)single_instance_2094_72_0)->alterables->values.get(1));
        ((Active*)((Active*)single_instance_2094_72_0))->set_y(((Active*)single_instance_2094_72_0)->get_y()-50+((Active*)single_instance_2094_72_0)->alterables->values.get(1));
        ((Active*)((Active*)single_instance_2094_72_0))->set_direction(0);
        ((Active*)((Active*)single_instance_2094_72_0))->move_back();
    }
    or_final_or_event_2094_72_1_end: ;
}
void Frames::event_func_16679()
{
    // event 2095_72
    bool or_result_2095_72 = false;
    bool or_temp_result_2095_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_2095_72_0_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (7))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto or_event_2095_72_0_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0.5))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto or_event_2095_72_0_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) < (0))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto or_event_2095_72_0_end;
        or_result_2095_72 = true;
        or_temp_result_2095_72_0 = true;
    }
    or_event_2095_72_0_end: ;
    brevonsuitpelvis_3787_instances.clear_saved_selection();
    brevonsuithead_3786_instances.clear_saved_selection();
    if (or_temp_result_2095_72_0) {
        brevonsuitpelvis_3787_instances.save_selection();
        brevonsuithead_3786_instances.save_selection();
    }
    // event 2095_72
    bool or_temp_result_2095_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_2095_72_1_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (7))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto or_event_2095_72_1_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0.5))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto or_event_2095_72_1_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto or_event_2095_72_1_end;
        or_result_2095_72 = true;
        or_temp_result_2095_72_1 = true;
        or_event_2095_72_1_end: ;
        if (or_temp_result_2095_72_1) {
            brevonsuitpelvis_3787_instances.save_selection();
            brevonsuithead_3786_instances.save_selection();
        }
        if (!or_result_2095_72) goto or_final_or_event_2095_72_1_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        brevonsuithead_3786_instances.clear_selection();
        if (or_temp_result_2095_72_0 || or_temp_result_2095_72_1) {
            brevonsuitpelvis_3787_instances.restore_selection();
        }
        if (or_temp_result_2095_72_0 || or_temp_result_2095_72_1) {
            brevonsuithead_3786_instances.restore_selection();
        }
        FrameObject * single_instance_2095_72_0; single_instance_2095_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(brevonsuitspin_3779_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_brevonsuitspeedline_3758(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2095_72_0 == NULL)
                    single_instance_2095_72_0 = new_obj;
            }
        }
        if (single_instance_2095_72_0 == NULL) {
            single_instance_2095_72_0 = add_object(create_brevonsuitspeedline_3758(0, 0), 0);
            single_instance_2095_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2095_72_0))->alterables->values.set(1, randrange_event(100));
        ((Active*)((Active*)single_instance_2095_72_0))->set_x(((Active*)single_instance_2095_72_0)->get_x()-50+((Active*)single_instance_2095_72_0)->alterables->values.get(1));
        ((Active*)((Active*)single_instance_2095_72_0))->set_y(((Active*)single_instance_2095_72_0)->get_y()+50-((Active*)single_instance_2095_72_0)->alterables->values.get(1));
        ((Active*)((Active*)single_instance_2095_72_0))->set_direction(16);
        ((Active*)((Active*)single_instance_2095_72_0))->move_back();
    }
    or_final_or_event_2095_72_1_end: ;
}
void Frames::event_func_16680()
{
    // event 2096_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2096_72_end;
        brevonsuitspeedline_3758_instances.clear_selection();
        for (ObjectIterator it(brevonsuitspeedline_3758_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->blend_color.set_alpha_coefficient(get_max(0, (((Active*)*it)->alterables->values.get(0)-10)*25));
        }
    }
    event_2096_72_end: ;
}
void Frames::event_func_16681()
{
    // event 2097_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2097_72_end;
        brevonsuitspeedline_3758_instances.clear_selection();
        for (ObjectIterator it(brevonsuitspeedline_3758_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (20))) { it.deselect(); continue; }
        }
        if (!brevonsuitspeedline_3758_instances.has_selection()) goto event_2097_72_end;
        for (ObjectIterator it(brevonsuitspeedline_3758_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2097_72_end: ;
}
void Frames::event_func_16682()
{
    // event 2098_72
    bool or_result_2098_72 = false;
    bool or_temp_result_2098_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_2098_72_0_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (7))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto or_event_2098_72_0_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0.5))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto or_event_2098_72_0_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) < (0))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto or_event_2098_72_0_end;
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (((Active*)get_instance(brevonsuitwallleft_3794_instances, default_active_instance))->get_x()+64))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto or_event_2098_72_0_end;
        or_result_2098_72 = true;
        or_temp_result_2098_72_0 = true;
    }
    or_event_2098_72_0_end: ;
    brevonsuitpelvis_3787_instances.clear_saved_selection();
    brevonsuithead_3786_instances.clear_saved_selection();
    if (or_temp_result_2098_72_0) {
        brevonsuitpelvis_3787_instances.save_selection();
        brevonsuithead_3786_instances.save_selection();
    }
    // event 2098_72
    bool or_temp_result_2098_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_2098_72_1_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (7))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto or_event_2098_72_1_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0.5))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto or_event_2098_72_1_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto or_event_2098_72_1_end;
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (((Active*)get_instance(brevonsuitwallright_3795_instances, default_active_instance))->get_x()-64))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto or_event_2098_72_1_end;
        or_result_2098_72 = true;
        or_temp_result_2098_72_1 = true;
        or_event_2098_72_1_end: ;
        if (or_temp_result_2098_72_1) {
            brevonsuitpelvis_3787_instances.save_selection();
            brevonsuithead_3786_instances.save_selection();
        }
        if (!or_result_2098_72) goto or_final_or_event_2098_72_1_end;
        brevonsuitpelvis_3787_instances.empty_selection();
        brevonsuithead_3786_instances.empty_selection();
        if (or_temp_result_2098_72_0 || or_temp_result_2098_72_1) {
            brevonsuitpelvis_3787_instances.restore_selection();
        }
        if (or_temp_result_2098_72_0 || or_temp_result_2098_72_1) {
            brevonsuithead_3786_instances.restore_selection();
        }
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0-((Active*)*it)->alterables->values.get(8));
            ((Active*)*it)->alterables->values.set(10, 8);
        }
        media.play_id(SOUND_COMMON_CRUSHER_321, -1, 1);
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, get_max(((Active*)*it)->alterables->values.get(25), 4));
        }
    }
    or_final_or_event_2098_72_1_end: ;
}
void Frames::event_func_16683()
{
    // event 2099_72
    bool or_result_2099_72 = false;
    bool or_temp_result_2099_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_2099_72_0_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (7))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto or_event_2099_72_0_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0.5))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto or_event_2099_72_0_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) < (0))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto or_event_2099_72_0_end;
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (64))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto or_event_2099_72_0_end;
        or_result_2099_72 = true;
        or_temp_result_2099_72_0 = true;
    }
    or_event_2099_72_0_end: ;
    brevonsuitpelvis_3787_instances.clear_saved_selection();
    brevonsuithead_3786_instances.clear_saved_selection();
    if (or_temp_result_2099_72_0) {
        brevonsuitpelvis_3787_instances.save_selection();
        brevonsuithead_3786_instances.save_selection();
    }
    // event 2099_72
    bool or_temp_result_2099_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_2099_72_1_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (7))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto or_event_2099_72_1_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0.5))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto or_event_2099_72_1_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto or_event_2099_72_1_end;
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (((Active*)get_single(brevonsuithead_3786_instances, default_active_instance))->alterables->values.get(5)-64))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto or_event_2099_72_1_end;
        or_result_2099_72 = true;
        or_temp_result_2099_72_1 = true;
        or_event_2099_72_1_end: ;
        if (or_temp_result_2099_72_1) {
            brevonsuitpelvis_3787_instances.save_selection();
            brevonsuithead_3786_instances.save_selection();
        }
        if (!or_result_2099_72) goto or_final_or_event_2099_72_1_end;
        brevonsuitpelvis_3787_instances.empty_selection();
        brevonsuithead_3786_instances.empty_selection();
        if (or_temp_result_2099_72_0 || or_temp_result_2099_72_1) {
            brevonsuitpelvis_3787_instances.restore_selection();
        }
        if (or_temp_result_2099_72_0 || or_temp_result_2099_72_1) {
            brevonsuithead_3786_instances.restore_selection();
        }
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0-((Active*)*it)->alterables->values.get(9));
            ((Active*)*it)->alterables->values.set(10, 8);
        }
        media.play_id(SOUND_COMMON_CRUSHER_321, -1, 1);
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, get_max(((Active*)*it)->alterables->values.get(25), 4));
        }
    }
    or_final_or_event_2099_72_1_end: ;
}
void Frames::event_func_16684()
{
    // event 2100_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2100_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (7))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2100_72_end;
        if (!((effectbrevonsuitwarning_3760_instances.size()) == (0))) goto event_2100_72_end;
        effectbrevonsuitwarning_3760_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectbrevonsuitwarning_3760(0, 0), 4);
            effectbrevonsuitwarning_3760_instances.add_back();
        }
    }
    event_2100_72_end: ;
}
void Frames::event_func_16685()
{
    // event 2101_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2101_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (7))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2101_72_end;
        effectbrevonsuitwarning_3760_instances.clear_selection();
        for (ObjectIterator it(effectbrevonsuitwarning_3760_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_2101_72_end: ;
}
void Frames::event_func_16686()
{
    // event 2102_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2102_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (7))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2102_72_end;
        if (!((((Active*)get_instance(brevonsuitspin_3779_instances))->get_x()) < (frame_left()-50))) goto event_2102_72_end;
        effectbrevonsuitwarning_3760_instances.clear_selection();
        for (ObjectIterator it(effectbrevonsuitwarning_3760_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()+20);
            ((Active*)*it)->set_y(((Active*)get_instance(brevonsuitspin_3779_instances))->get_y());
            ((Active*)*it)->set_visible(true);
        }
    }
    event_2102_72_end: ;
}
void Frames::event_func_16687()
{
    // event 2103_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2103_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (7))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2103_72_end;
        if (!((((Active*)get_instance(brevonsuitspin_3779_instances))->get_x()) > (frame_left()+global_values->get(16)+50))) goto event_2103_72_end;
        effectbrevonsuitwarning_3760_instances.clear_selection();
        for (ObjectIterator it(effectbrevonsuitwarning_3760_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()+global_values->get(16)-20);
            ((Active*)*it)->set_y(((Active*)get_instance(brevonsuitspin_3779_instances))->get_y());
            ((Active*)*it)->set_visible(true);
        }
    }
    event_2103_72_end: ;
}
void Frames::event_func_16688()
{
    // event 2104_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2104_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (180))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2104_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(brevonsuithead_3786_instances, default_active_instance))->alterables->values.get(5)-80))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto event_2104_72_end;
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(5)-80);
        }
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 4);
            ((Active*)*it)->alterables->values.set(12, 0);
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(13, 6);
        }
    }
    event_2104_72_end: ;
}
void Frames::event_func_16689()
{
    // event 2105_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2105_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (8))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2105_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-0.05, 0));
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-0.05, 0));
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-0.05, 0));
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-0.05, 0));
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.05, 0));
            ((Active*)*it)->alterables->values.set(8, get_max(((Active*)*it)->alterables->values.get(8)-0.05, 0));
            ((Active*)*it)->alterables->values.set(9, get_max(((Active*)*it)->alterables->values.get(9)-0.05, 0));
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.05, 0));
            ((Active*)*it)->alterables->values.set(11, get_min(((Active*)*it)->alterables->values.get(11)+0.05, 1));
            ((Active*)*it)->alterables->values.set(12, get_max(((Active*)*it)->alterables->values.get(12)-0.05, 0));
        }
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
        FrameObject * single_instance_2105_72_0; single_instance_2105_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuitpelvis_3787_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_brevonsuitspeedline2_3759(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2105_72_0 == NULL)
                    single_instance_2105_72_0 = new_obj;
            }
        }
        if (single_instance_2105_72_0 == NULL) {
            single_instance_2105_72_0 = add_object(create_brevonsuitspeedline2_3759(0, 0), 0);
            single_instance_2105_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2105_72_0))->alterables->values.set(0, (((Active*)get_single(brevonsuithead_3786_instances, default_active_instance))->alterables->values.get(12)*28)%MathHelper()%180);
    }
    event_2105_72_end: ;
}
void Frames::event_func_16690()
{
    // event 2106_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2106_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2106_72_end;
        media.play_id(SOUND_SHADEBEAST_VORTEX_2_348, -1, 1);
    }
    event_2106_72_end: ;
}
void Frames::event_func_16691()
{
    // event 2107_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2107_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (8))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2107_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) >= (1))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto event_2107_72_end;
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0.85);
        }
    }
    event_2107_72_end: ;
}
void Frames::event_func_16692()
{
    // event 2108_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2108_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (20))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2108_72_end;
        ((Active*)get_instance(brevonsuitaura_3801_instances))->alterables->values.set(0, 10);
    }
    event_2108_72_end: ;
}
void Frames::event_func_16693()
{
    // event 2109_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2109_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (40))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2109_72_end;
        ((Active*)get_instance(brevonsuitaura_3801_instances))->set_visible(true);
        ((Active*)get_instance(brevonsuitaura_3801_instances))->set_x(((Active*)get_instance(brevonsuitpelvis_3787_instances, default_active_instance))->alterables->values.get(1));
        ((Active*)get_instance(brevonsuitaura_3801_instances))->set_y(((Active*)get_single(brevonsuithead_3786_instances, default_active_instance))->alterables->values.get(5));
        ((Active*)get_instance(brevonsuitaura_3801_instances))->alterables->values.set(0, get_min(((Active*)get_instance(brevonsuitaura_3801_instances))->alterables->values.get(0)+5, 100));
    }
    event_2109_72_end: ;
}
void Frames::event_func_16694()
{
    // event 2110_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2110_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (40))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2110_72_end;
        ((Active*)get_instance(brevonsuitaura_3801_instances))->alterables->values.set(0, get_min(((Active*)get_instance(brevonsuitaura_3801_instances))->alterables->values.get(0)+2, 100));
    }
    event_2110_72_end: ;
}
void Frames::event_func_16695()
{
    // event 2111_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2111_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (8))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2111_72_end;
        if (!((((Active*)get_instance(brevonsuitaura_3801_instances))->alterables->values.get(0)) >= (100))) goto event_2111_72_end;
        ((Active*)get_instance(brevonsuitaura_3801_instances))->alterables->values.set(0, 90);
    }
    event_2111_72_end: ;
}
void Frames::event_func_16696()
{
    // event 2112_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2112_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (100))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2112_72_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 9);
            ((Active*)*it)->alterables->values.set(12, 0);
        }
        ((Active*)get_instance(brevonsuitaura_3801_instances))->alterables->values.set(1, 0);
    }
    event_2112_72_end: ;
}
void Frames::event_func_16697()
{
    // event 2113_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2113_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (10))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2113_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-0.05, 0));
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-0.05, 0));
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-0.05, 0));
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-0.05, 0));
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.05, 0));
            ((Active*)*it)->alterables->values.set(8, get_max(((Active*)*it)->alterables->values.get(8)-0.05, 0));
            ((Active*)*it)->alterables->values.set(9, get_max(((Active*)*it)->alterables->values.get(9)-0.05, 0));
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.05, 0));
            ((Active*)*it)->alterables->values.set(11, get_max(((Active*)*it)->alterables->values.get(11)-0.1, 0));
            ((Active*)*it)->alterables->values.set(12, get_min(((Active*)*it)->alterables->values.get(12)+0.1, 1));
        }
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
        ((Active*)get_instance(brevonsuitaura_3801_instances))->alterables->values.set(0, get_min(((Active*)get_instance(brevonsuitaura_3801_instances))->alterables->values.get(0)+10, 200));
    }
    event_2113_72_end: ;
}
void Frames::event_func_16698()
{
    // event 2114_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2114_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (10))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2114_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-0.05, 0));
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-0.05, 0));
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-0.05, 0));
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-0.05, 0));
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.05, 0));
            ((Active*)*it)->alterables->values.set(8, get_max(((Active*)*it)->alterables->values.get(8)-0.05, 0));
            ((Active*)*it)->alterables->values.set(9, get_max(((Active*)*it)->alterables->values.get(9)-0.05, 0));
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.05, 0));
            ((Active*)*it)->alterables->values.set(11, get_max(((Active*)*it)->alterables->values.get(11)-0.1, 0));
            ((Active*)*it)->alterables->values.set(12, get_min(((Active*)*it)->alterables->values.get(12)+0.02, 1));
        }
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
        ((Active*)get_instance(brevonsuitaura_3801_instances))->alterables->values.set(0, get_min(((Active*)get_instance(brevonsuitaura_3801_instances))->alterables->values.get(0)+3, 200));
    }
    event_2114_72_end: ;
}
void Frames::event_func_16699()
{
    // event 2115_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2115_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (15))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2115_72_end;
        if (!((((Active*)get_single(brevonsuithead_3786_instances, default_active_instance))->alterables->values.get(12)%MathHelper()%5) == (0))) goto event_2115_72_end;
        media.play_id(SOUND_BREVONMECH_LASER_341, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 8));
    }
    event_2115_72_end: ;
}
void Frames::event_func_16700()
{
    // event 2116_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2116_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (9))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2116_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (1))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto event_2116_72_end;
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0.92);
        }
    }
    event_2116_72_end: ;
}
void Frames::event_func_16701()
{
    // event 2117_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2117_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (9))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2117_72_end;
        if (!((((Active*)get_instance(brevonsuitaura_3801_instances))->alterables->values.get(0)) >= (200))) goto event_2117_72_end;
        ((Active*)get_instance(brevonsuitaura_3801_instances))->alterables->values.set(0, 190);
    }
    event_2117_72_end: ;
}
void Frames::event_func_16702()
{
    // event 2118_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2118_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (9))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2118_72_end;
        if (!((((Active*)get_instance(brevonsuitaura_3801_instances))->alterables->values.get(0)) >= (190))) goto event_2118_72_end;
        FrameObject * single_instance_2118_72_0; single_instance_2118_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(brevonsuitaura_3801_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_brevonsuitlaser_3756(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2118_72_0 == NULL)
                    single_instance_2118_72_0 = new_obj;
            }
        }
        if (single_instance_2118_72_0 == NULL) {
            single_instance_2118_72_0 = add_object(create_brevonsuitlaser_3756(0, 0), 0);
            single_instance_2118_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2118_72_0))->force_animation(7);
        ((Active*)((Active*)single_instance_2118_72_0))->set_x(((Active*)single_instance_2118_72_0)->get_x()+cos_deg(((Active*)get_instance(brevonsuitaura_3801_instances))->alterables->values.get(1)+11.25+((Active*)get_instance(brevonsuitaura_3801_instances))->alterables->values.get(2))*96);
        ((Active*)((Active*)single_instance_2118_72_0))->set_y(((Active*)single_instance_2118_72_0)->get_y()-sin_deg(((Active*)get_instance(brevonsuitaura_3801_instances))->alterables->values.get(1)+11.25+((Active*)get_instance(brevonsuitaura_3801_instances))->alterables->values.get(2))*96);
        ((Active*)((Active*)single_instance_2118_72_0))->alterables->values.set(2, ((Active*)get_instance(brevonsuitaura_3801_instances))->alterables->values.get(1)+11.25+((Active*)get_instance(brevonsuitaura_3801_instances))->alterables->values.get(2));
        ((Active*)((Active*)single_instance_2118_72_0))->alterables->values.set(0, ((Active*)single_instance_2118_72_0)->get_x());
        ((Active*)((Active*)single_instance_2118_72_0))->alterables->values.set(1, ((Active*)single_instance_2118_72_0)->get_y());
        ((Active*)single_instance_2118_72_0)->move_back(((Active*)get_instance(brevonsuitaura_3801_instances)));
        ((Active*)((Active*)single_instance_2118_72_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
    }
    event_2118_72_end: ;
}
void Frames::event_func_16703()
{
    // event 2119_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2119_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (9))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2119_72_end;
        if (!((((Active*)get_instance(brevonsuitaura_3801_instances))->alterables->values.get(0)) >= (190))) goto event_2119_72_end;
        FrameObject * single_instance_2119_72_0; single_instance_2119_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(brevonsuitaura_3801_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_brevonsuitlaser_3756(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2119_72_0 == NULL)
                    single_instance_2119_72_0 = new_obj;
            }
        }
        if (single_instance_2119_72_0 == NULL) {
            single_instance_2119_72_0 = add_object(create_brevonsuitlaser_3756(0, 0), 0);
            single_instance_2119_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2119_72_0))->force_animation(7);
        ((Active*)((Active*)single_instance_2119_72_0))->set_x(((Active*)single_instance_2119_72_0)->get_x()+cos_deg(((Active*)get_instance(brevonsuitaura_3801_instances))->alterables->values.get(1)-11.25+((Active*)get_instance(brevonsuitaura_3801_instances))->alterables->values.get(2))*96);
        ((Active*)((Active*)single_instance_2119_72_0))->set_y(((Active*)single_instance_2119_72_0)->get_y()-sin_deg(((Active*)get_instance(brevonsuitaura_3801_instances))->alterables->values.get(1)-11.25+((Active*)get_instance(brevonsuitaura_3801_instances))->alterables->values.get(2))*96);
        ((Active*)((Active*)single_instance_2119_72_0))->alterables->values.set(2, ((Active*)get_instance(brevonsuitaura_3801_instances))->alterables->values.get(1)-11.25+((Active*)get_instance(brevonsuitaura_3801_instances))->alterables->values.get(2));
        ((Active*)((Active*)single_instance_2119_72_0))->alterables->values.set(0, ((Active*)single_instance_2119_72_0)->get_x());
        ((Active*)((Active*)single_instance_2119_72_0))->alterables->values.set(1, ((Active*)single_instance_2119_72_0)->get_y());
        ((Active*)single_instance_2119_72_0)->move_back(((Active*)get_instance(brevonsuitaura_3801_instances)));
        ((Active*)((Active*)single_instance_2119_72_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
    }
    event_2119_72_end: ;
}
void Frames::event_func_16704()
{
    // event 2120_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2120_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (9))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2120_72_end;
        if (!((((Active*)get_instance(brevonsuitaura_3801_instances))->alterables->values.get(0)) >= (190))) goto event_2120_72_end;
        FrameObject * single_instance_2120_72_0; single_instance_2120_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(brevonsuitaura_3801_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_brevonsuitlaser_3756(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2120_72_0 == NULL)
                    single_instance_2120_72_0 = new_obj;
            }
        }
        if (single_instance_2120_72_0 == NULL) {
            single_instance_2120_72_0 = add_object(create_brevonsuitlaser_3756(0, 0), 0);
            single_instance_2120_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2120_72_0))->force_animation(7);
        ((Active*)((Active*)single_instance_2120_72_0))->set_x(((Active*)single_instance_2120_72_0)->get_x()+cos_deg(((Active*)get_instance(brevonsuitaura_3801_instances))->alterables->values.get(1)+((Active*)get_instance(brevonsuitaura_3801_instances))->alterables->values.get(2))*64);
        ((Active*)((Active*)single_instance_2120_72_0))->set_y(((Active*)single_instance_2120_72_0)->get_y()-sin_deg(((Active*)get_instance(brevonsuitaura_3801_instances))->alterables->values.get(1)+((Active*)get_instance(brevonsuitaura_3801_instances))->alterables->values.get(2))*64);
        ((Active*)((Active*)single_instance_2120_72_0))->alterables->values.set(2, ((Active*)get_instance(brevonsuitaura_3801_instances))->alterables->values.get(1)+((Active*)get_instance(brevonsuitaura_3801_instances))->alterables->values.get(2));
        ((Active*)((Active*)single_instance_2120_72_0))->alterables->values.set(0, ((Active*)single_instance_2120_72_0)->get_x());
        ((Active*)((Active*)single_instance_2120_72_0))->alterables->values.set(1, ((Active*)single_instance_2120_72_0)->get_y());
        ((Active*)single_instance_2120_72_0)->move_back(((Active*)get_instance(brevonsuitaura_3801_instances)));
        ((Active*)get_instance(brevonsuitaura_3801_instances))->alterables->values.set(1, (((Active*)get_instance(brevonsuitaura_3801_instances))->alterables->values.get(1)+22.7)%MathHelper()%(180-((Active*)get_instance(brevonsuitaura_3801_instances))->alterables->values.get(2)*2));
        ((Active*)((Active*)single_instance_2120_72_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
    }
    event_2120_72_end: ;
}
void Frames::event_func_16705()
{
    // event 2122_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2122_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (100))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2122_72_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    event_2122_72_end: ;
}
void Frames::event_func_16706()
{
    // event 2123_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2123_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (10))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2123_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-0.2, 0));
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-0.2, 0));
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-0.2, 0));
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-0.2, 0));
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.2, 0));
            ((Active*)*it)->alterables->values.set(8, get_max(((Active*)*it)->alterables->values.get(8)-0.2, 0));
            ((Active*)*it)->alterables->values.set(9, get_max(((Active*)*it)->alterables->values.get(9)-0.2, 0));
            ((Active*)*it)->alterables->values.set(10, get_min(((Active*)*it)->alterables->values.get(10)+0.2, 1));
            ((Active*)*it)->alterables->values.set(11, get_max(((Active*)*it)->alterables->values.get(11)-0.2, 0));
            ((Active*)*it)->alterables->values.set(12, get_max(((Active*)*it)->alterables->values.get(12)-0.2, 0));
        }
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_2123_72_end: ;
}
void Frames::event_func_16707()
{
    // event 2124_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2124_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (10))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2124_72_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) != (1))) goto event_2124_72_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4), 5));
    }
    event_2124_72_end: ;
}
void Frames::event_func_16708()
{
    // event 2125_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2125_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (10))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2125_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (((Active*)get_single(brevonsuithead_3786_instances, default_active_instance))->alterables->values.get(5)-80))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto event_2125_72_end;
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
    }
    event_2125_72_end: ;
}
void Frames::event_func_16709()
{
    // event 2126_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2126_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (20))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2126_72_end;
        if (!((((Active*)get_single(brevonsuithead_3786_instances, default_active_instance))->alterables->values.get(12)%MathHelper()%2) == (0))) goto event_2126_72_end;
        if (!((global_values->get(1)) != (4))) goto event_2126_72_end;
        FrameObject * single_instance_2126_72_0; single_instance_2126_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuithead_3786_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectpetal_319(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2126_72_0 == NULL)
                    single_instance_2126_72_0 = new_obj;
            }
        }
        if (single_instance_2126_72_0 == NULL) {
            single_instance_2126_72_0 = add_object(create_objectpetal_319(0, 0), 0);
            single_instance_2126_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2126_72_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_2126_72_0))->alterables->values.set(0, 2);
        ((Active*)((Active*)single_instance_2126_72_0))->set_direction(pick_random(9, 4, 5, 6, 7, 8, 9, 10, 11, 12));
        ((Active*)((Active*)single_instance_2126_72_0))->alterables->flags.enable(2);
    }
    event_2126_72_end: ;
}
void Frames::event_func_16710()
{
    // event 2127_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2127_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (40))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2127_72_end;
        if (!((((Active*)get_single(brevonsuithead_3786_instances, default_active_instance))->alterables->values.get(12)%MathHelper()%2) == (0))) goto event_2127_72_end;
        {
            if (loops == NULL) goto dynamic_2127_72_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_2127_72_0_end;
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
        dynamic_2127_72_0_end: ;
        // {}
        // {(3786, 2): 'brevonsuithead_3786_instances'}
        FrameObject * single_instance_2127_72_1; single_instance_2127_72_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuithead_3786_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2127_72_1 == NULL)
                    single_instance_2127_72_1 = new_obj;
            }
        }
        if (single_instance_2127_72_1 == NULL) {
            single_instance_2127_72_1 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_2127_72_1->destroy();
        }
        ((Active*)((Active*)single_instance_2127_72_1))->set_x(((Active*)single_instance_2127_72_1)->get_x()-50+randrange_event(101));
        ((Active*)((Active*)single_instance_2127_72_1))->set_y(((Active*)single_instance_2127_72_1)->get_y()-50+randrange_event(101));
        ((Active*)((Active*)single_instance_2127_72_1))->force_speed(100);
    }
    event_2127_72_end: ;
}
void Frames::event_func_16711()
{
    // event 2128_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2128_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (40))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2128_72_end;
        FrameObject * single_instance_2128_72_0; single_instance_2128_72_0 = NULL;
        // select single: true false false
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator p_it(brevonsuitpelvis_3787_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2128_72_0 == NULL)
                    single_instance_2128_72_0 = new_obj;
            }
        }
        if (single_instance_2128_72_0 == NULL) {
            single_instance_2128_72_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_2128_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2128_72_0))->set_x(((Active*)single_instance_2128_72_0)->get_x()-50+randrange_event(101));
        ((Active*)((Active*)single_instance_2128_72_0))->set_y(((Active*)single_instance_2128_72_0)->get_y()-50+randrange_event(101));
        ((Active*)((Active*)single_instance_2128_72_0))->force_speed(100);
    }
    event_2128_72_end: ;
}
void Frames::event_func_16712()
{
    // event 2129_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2129_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (40))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2129_72_end;
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(1, 0);
    }
    event_2129_72_end: ;
}
void Frames::event_func_16713()
{
    // event 2130_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2130_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (240))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2130_72_end;
        if (!((((Active*)get_single(brevonsuithead_3786_instances, default_active_instance))->alterables->values.get(12)%MathHelper()%10) == (0))) goto event_2130_72_end;
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        FrameObject * single_instance_2130_72_0; single_instance_2130_72_0 = NULL;
        // select single: true false false
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator p_it(brevonsuitpelvis_3787_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2130_72_0 == NULL)
                    single_instance_2130_72_0 = new_obj;
            }
        }
        if (single_instance_2130_72_0 == NULL) {
            single_instance_2130_72_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_2130_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2130_72_0))->set_x(((Active*)single_instance_2130_72_0)->get_x()-40+randrange_event(81));
        ((Active*)((Active*)single_instance_2130_72_0))->set_y(((Active*)single_instance_2130_72_0)->get_y()-60+randrange_event(81));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 8);
    }
    event_2130_72_end: ;
}
void Frames::event_func_16714()
{
    // event 2131_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2131_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (40))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2131_72_end;
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (8))) { it.deselect(); continue; }
        }
        if (!effectswhiteburst_5_instances.has_selection()) goto event_2131_72_end;
        FrameObject * single_instance_2131_72_0; single_instance_2131_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(effectswhiteburst_5_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstinyexplosion_3761(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2131_72_0 == NULL)
                    single_instance_2131_72_0 = new_obj;
            }
        }
        if (single_instance_2131_72_0 == NULL) {
            single_instance_2131_72_0 = add_object(create_effectstinyexplosion_3761(0, 0), 0);
            single_instance_2131_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2131_72_0))->set_direction(((Active*)get_single(effectswhiteburst_5_instances, default_active_instance))->alterables->values.get(0)*4);
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_2131_72_end: ;
}
void Frames::event_func_16715()
{
    // event 2133_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2133_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (240))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2133_72_end;
        if (!((((Active*)get_single(brevonsuithead_3786_instances, default_active_instance))->alterables->values.get(12)%MathHelper()%6) == (0))) goto event_2133_72_end;
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        FrameObject * single_instance_2133_72_0; single_instance_2133_72_0 = NULL;
        // select single: true false false
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator p_it(brevonsuitpelvis_3787_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2133_72_0 == NULL)
                    single_instance_2133_72_0 = new_obj;
            }
        }
        if (single_instance_2133_72_0 == NULL) {
            single_instance_2133_72_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_2133_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2133_72_0))->set_x(((Active*)single_instance_2133_72_0)->get_x()-40+randrange_event(81));
        ((Active*)((Active*)single_instance_2133_72_0))->set_y(((Active*)single_instance_2133_72_0)->get_y()-60+randrange_event(81));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 8);
    }
    event_2133_72_end: ;
}
void Frames::event_func_16716()
{
    // event 2134_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2134_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (240))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2134_72_end;
        if (!((((Active*)get_single(brevonsuithead_3786_instances, default_active_instance))->alterables->values.get(12)%MathHelper()%6) == (0))) goto event_2134_72_end;
        FrameObject * single_instance_2134_72_0; single_instance_2134_72_0 = NULL;
        // select single: true false false
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator p_it(brevonsuitpelvis_3787_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2134_72_0 == NULL)
                    single_instance_2134_72_0 = new_obj;
            }
        }
        if (single_instance_2134_72_0 == NULL) {
            single_instance_2134_72_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_2134_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2134_72_0))->set_x(((Active*)single_instance_2134_72_0)->get_x()-50+randrange_event(101));
        ((Active*)((Active*)single_instance_2134_72_0))->set_y(((Active*)single_instance_2134_72_0)->get_y()-50+randrange_event(101));
        ((Active*)((Active*)single_instance_2134_72_0))->force_speed(50);
    }
    event_2134_72_end: ;
}
void Frames::event_func_16717()
{
    // event 2135_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2135_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (360))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2135_72_end;
        media.play_id(SOUND_COMMON_BOSSEXPLODE_76, -1, 1);
        levelcardfade_480_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_480(0, 0), 6);
            levelcardfade_480_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    event_2135_72_end: ;
}
void Frames::event_func_16718()
{
    // event 2136_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2136_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (120))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2136_72_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
    }
    event_2136_72_end: ;
}
void Frames::event_func_16719()
{
    // event 2137_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2137_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (120))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2137_72_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(((Active*)*it)->blend_color.get_semi_transparency()-8, 0));
        }
    }
    event_2137_72_end: ;
}
void Frames::event_func_16720()
{
    // event 2138_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2138_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (120))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2138_72_end;
        if (!((global_values->get(1)) != (4))) goto event_2138_72_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, -1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(kingdomstone_1602_instances))->get_x()+64);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(brevonsuithead_3786_instances, default_active_instance))->alterables->values.get(5)-16);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 50);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(66);
            ((Active*)*it)->set_direction(16);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(27);
            ((Active*)*it)->set_direction(16);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(5)-80);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(kingdomstone_1602_instances))->get_x()-104);
        }
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(2, 7);
        }
        ((SystemBox*)get_instance(parallaxspaceback_3770_instances))->set_visible(false);
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(13, 1);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        brevonmechbackground_2355_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2355_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 1);
        }
        ((SystemBox*)get_instance(parallaxspaceback2_3771_instances))->set_visible(false);
        ((SystemBox*)get_instance(parallaxspaceback3_3772_instances))->set_visible(false);
        if (!group_main_engine_level_specific_methods_cutscenes_red_siren_effect_1) {
            group_main_engine_level_specific_methods_cutscenes_red_siren_effect_1 = true;
        }
        ((Active*)get_instance(redflash_3752_instances))->set_x_scale(43);
        ((Active*)get_instance(redflash_3752_instances))->set_y_scale(24);
        ((Active*)get_instance(redflash_3752_instances))->set_layer(1-1);
        {
            ((Active*)get_instance(redflash_3752_instances))->set_shader(Render::ADDITIVE);
        }
        ((Active*)get_instance(redflash_3752_instances))->set_direction(1);
        ((Active*)get_instance(redflash_3752_instances))->alterables->flags.enable(1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(22);
        }
    }
    event_2138_72_end: ;
}
void Frames::event_func_16721()
{
    // event 2139_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2139_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (120))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2139_72_end;
        if (!((global_values->get(1)) == (4))) goto event_2139_72_end;
        if (!((global_values->get(0)) != (2))) goto event_2139_72_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 12);
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    event_2139_72_end: ;
}
void Frames::event_func_16722()
{
    // event 2140_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2140_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (120))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2140_72_end;
        if (!((global_values->get(1)) == (4))) goto event_2140_72_end;
        if (!((global_values->get(0)) == (2))) goto event_2140_72_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, -1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(kingdomstone_1602_instances))->get_x()+64);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(brevonsuithead_3786_instances, default_active_instance))->alterables->values.get(5)-16);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 50);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(66);
            ((Active*)*it)->set_direction(16);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(27);
            ((Active*)*it)->set_direction(16);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(5)-80);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(kingdomstone_1602_instances))->get_x()-104);
        }
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(2, 7);
        }
        ((SystemBox*)get_instance(parallaxspaceback_3770_instances))->set_visible(false);
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(13, 1);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        brevonmechbackground_2355_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2355_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 1);
        }
        ((SystemBox*)get_instance(parallaxspaceback2_3771_instances))->set_visible(false);
        ((SystemBox*)get_instance(parallaxspaceback3_3772_instances))->set_visible(false);
        if (!group_main_engine_level_specific_methods_cutscenes_red_siren_effect_1) {
            group_main_engine_level_specific_methods_cutscenes_red_siren_effect_1 = true;
        }
        ((Active*)get_instance(redflash_3752_instances))->set_x_scale(43);
        ((Active*)get_instance(redflash_3752_instances))->set_y_scale(24);
        ((Active*)get_instance(redflash_3752_instances))->set_layer(1-1);
        {
            ((Active*)get_instance(redflash_3752_instances))->set_shader(Render::ADDITIVE);
        }
        ((Active*)get_instance(redflash_3752_instances))->set_direction(1);
        ((Active*)get_instance(redflash_3752_instances))->alterables->flags.enable(1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(22);
        }
        {
            loop_gui_shiftup_running = true;
            int times = int(30);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_14();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {(463, 2): 'playerskinmilla_463_instances', (399, 2): 'playerskincarolbike_399_instances', (436, 2): 'playerskinspade_436_instances', (3787, 2): 'brevonsuitpelvis_3787_instances', (467, 2): 'playerskintorque_467_instances', (435, 2): 'playerskinsash_435_instances', (2355, 2): 'brevonmechbackground_2355_instances', (462, 2): 'playerskincarol_462_instances', (3786, 2): 'brevonsuithead_3786_instances'}
    }
    event_2140_72_end: ;
}
void Frames::event_func_16723()
{
    // event 2141_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2141_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (120))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2141_72_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(256))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_2141_72_end;
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_min(((Active*)*it)->blend_color.get_semi_transparency()+2, 128));
        }
    }
    event_2141_72_end: ;
}
void Frames::event_func_16724()
{
    // event 2142_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2142_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (120))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2142_72_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(kingdomstone_1602_instances))->get_x());
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
    }
    event_2142_72_end: ;
}
void Frames::event_func_16725()
{
    // event 2143_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2143_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (120))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2143_72_end;
        brevonmechbackground_2355_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2355_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechbackground_2355_instances.has_selection()) goto event_2143_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (0))) goto event_2143_72_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
    }
    event_2143_72_end: ;
}
void Frames::event_func_16726()
{
    // event 2144_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2144_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (120))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2144_72_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_2144_72_end;
        FrameObject * single_instance_2144_72_0; single_instance_2144_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuithead_3786_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_350(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2144_72_0 == NULL)
                    single_instance_2144_72_0 = new_obj;
            }
        }
        if (single_instance_2144_72_0 == NULL) {
            single_instance_2144_72_0 = add_object(create_effectsdust01_350(0, 0), 0);
            single_instance_2144_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2144_72_0))->set_direction(pick_random(5, 8, 9, 10, 11, 12));
    }
    event_2144_72_end: ;
}
void Frames::event_func_16727()
{
    // event 2145_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2145_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (150))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2145_72_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_off(3))) goto event_2145_72_end;
        brevonmechbackground_2355_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2355_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechbackground_2355_instances.has_selection()) goto event_2145_72_end;
        if (!((global_values->get(1)) == (0))) goto event_2145_72_end;
        if (group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1) goto event_2145_72_end;
        if (!group_main_engine_level_specific_methods_cutscenes_dialog_system_1) {
            group_main_engine_level_specific_methods_cutscenes_dialog_system_1 = true;
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(12, global_values->get(25));
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 4);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(8, 0);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
    }
    event_2145_72_end: ;
}
void Frames::event_func_16728()
{
    // event 2146_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2146_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (150))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2146_72_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_off(3))) goto event_2146_72_end;
        brevonmechbackground_2355_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2355_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechbackground_2355_instances.has_selection()) goto event_2146_72_end;
        if (!((global_values->get(1)) == (2))) goto event_2146_72_end;
        if (group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1) goto event_2146_72_end;
        if (!group_main_engine_level_specific_methods_cutscenes_dialog_system_1) {
            group_main_engine_level_specific_methods_cutscenes_dialog_system_1 = true;
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(12, global_values->get(25));
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 9);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(8, 0);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
    }
    event_2146_72_end: ;
}
void Frames::event_func_16729()
{
    // event 2147_72
    bool or_result_2147_72 = false;
    bool or_temp_result_2147_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_2147_72_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2147_72_0_end;
        or_result_2147_72 = true;
        or_temp_result_2147_72_0 = true;
    }
    or_event_2147_72_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_2147_72_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 2147_72
    bool or_temp_result_2147_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_2147_72_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2147_72_1_end;
        or_result_2147_72 = true;
        or_temp_result_2147_72_1 = true;
    }
    or_event_2147_72_1_end: ;
    if (or_temp_result_2147_72_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 2147_72
    bool or_temp_result_2147_72_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_2147_72_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2147_72_2_end;
        or_result_2147_72 = true;
        or_temp_result_2147_72_2 = true;
        or_event_2147_72_2_end: ;
        if (or_temp_result_2147_72_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_2147_72) goto or_final_or_event_2147_72_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_2147_72_0 || or_temp_result_2147_72_1 || or_temp_result_2147_72_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_2147_72_2_end: ;
}
void Frames::event_func_16730()
{
    // event 2148_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2148_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (4))) goto event_2148_72_end;
        if (once_condition_2148_72) goto event_2148_72_end;
        once_condition_2148_72 = true;
        media.play(str_data_voices_42+global_strings->get(11)+str_li_li_46_02_ogg_264, 20-1);
    }
    event_2148_72_end: ;
}
void Frames::event_func_16731()
{
    // event 2149_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2149_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (4))) goto event_2149_72_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(8, 1);
    }
    event_2149_72_end: ;
}
void Frames::event_func_16732()
{
    // event 2150_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2150_72_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2150_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (4))) goto event_2150_72_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2150_72_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_2150_72_end: ;
}
void Frames::event_func_16733()
{
    // event 2151_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2151_72_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2151_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (5))) goto event_2151_72_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2151_72_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
    }
    event_2151_72_end: ;
}
void Frames::event_func_16734()
{
    // event 2152_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2152_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (9))) goto event_2152_72_end;
        if (once_condition_2152_72) goto event_2152_72_end;
        once_condition_2152_72 = true;
        media.play(str_data_voices_42+global_strings->get(11)+str_ca_ca_40_03_ogg_265, 20-1);
    }
    event_2152_72_end: ;
}
void Frames::event_func_16735()
{
    // event 2153_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2153_72_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2153_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (9))) goto event_2153_72_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2153_72_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 10);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_2153_72_end: ;
}
void Frames::event_func_16736()
{
    // event 2154_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2154_72_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2154_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (10))) goto event_2154_72_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2154_72_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
    }
    event_2154_72_end: ;
}
void Frames::event_func_16737()
{
    // event 2155_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2155_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (170))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2155_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, ((Active*)*it)->alterables->values.get(1));
        }
    }
    event_2155_72_end: ;
}
void Frames::event_func_16738()
{
    // event 2156_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2156_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (180))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2156_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(25)-(((Active*)*it)->alterables->values.get(23)*0.05)+randrange_event(((Active*)*it)->alterables->values.get(23))*0.1);
            ((Active*)*it)->alterables->values.set(23, get_max(((Active*)*it)->alterables->values.get(23)-3, 0));
        }
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    event_2156_72_end: ;
}
void Frames::event_func_16739()
{
    // event 2157_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2157_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (180))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2157_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 50);
        }
        FrameObject * single_instance_2157_72_0; single_instance_2157_72_0 = NULL;
        // select single: true false false
        brevonsuittorso_3791_instances.clear_selection();
        for (ObjectIterator p_it(brevonsuittorso_3791_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_brevonslash1_3762(parent->x + -10, parent->y + 0), parent->layer);
                if (single_instance_2157_72_0 == NULL)
                    single_instance_2157_72_0 = new_obj;
            }
        }
        if (single_instance_2157_72_0 == NULL) {
            single_instance_2157_72_0 = add_object(create_brevonslash1_3762(0, 0), 0);
            single_instance_2157_72_0->destroy();
        }
        FrameObject * single_instance_2157_72_1; single_instance_2157_72_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuittorso_3791_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 4, parent->y + -15), parent->layer);
                if (single_instance_2157_72_1 == NULL)
                    single_instance_2157_72_1 = new_obj;
            }
        }
        if (single_instance_2157_72_1 == NULL) {
            single_instance_2157_72_1 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_2157_72_1->destroy();
        }
        ((Active*)((Active*)single_instance_2157_72_1))->get_movement()->set_speed(80+randrange_event(30));
        media.play_id(SOUND_BREVON_BLADE_347, -1, 1);
        media.play_id(SOUND_UNSHEATHE_365, -1, 1);
    }
    event_2157_72_end: ;
}
void Frames::event_func_16740()
{
    // event 2158_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2158_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (200))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2158_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 50);
        }
        FrameObject * single_instance_2158_72_0; single_instance_2158_72_0 = NULL;
        // select single: true false false
        brevonsuittorso_3791_instances.clear_selection();
        for (ObjectIterator p_it(brevonsuittorso_3791_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_brevonslash1_3762(parent->x + -10, parent->y + 0), parent->layer);
                if (single_instance_2158_72_0 == NULL)
                    single_instance_2158_72_0 = new_obj;
            }
        }
        if (single_instance_2158_72_0 == NULL) {
            single_instance_2158_72_0 = add_object(create_brevonslash1_3762(0, 0), 0);
            single_instance_2158_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2158_72_0))->set_direction(16);
        FrameObject * single_instance_2158_72_1; single_instance_2158_72_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuittorso_3791_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + -29, parent->y + 9), parent->layer);
                if (single_instance_2158_72_1 == NULL)
                    single_instance_2158_72_1 = new_obj;
            }
        }
        if (single_instance_2158_72_1 == NULL) {
            single_instance_2158_72_1 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_2158_72_1->destroy();
        }
        ((Active*)((Active*)single_instance_2158_72_1))->get_movement()->set_speed(80+randrange_event(30));
        media.play_id(SOUND_BREVON_BLADE_347, -1, 1);
        media.play_id(SOUND_UNSHEATHE_365, -1, 1);
    }
    event_2158_72_end: ;
}
void Frames::event_func_16741()
{
    // event 2159_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2159_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (220))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2159_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 50);
        }
        FrameObject * single_instance_2159_72_0; single_instance_2159_72_0 = NULL;
        // select single: true false false
        brevonsuittorso_3791_instances.clear_selection();
        for (ObjectIterator p_it(brevonsuittorso_3791_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_brevonslash1_3762(parent->x + -10, parent->y + 0), parent->layer);
                if (single_instance_2159_72_0 == NULL)
                    single_instance_2159_72_0 = new_obj;
            }
        }
        if (single_instance_2159_72_0 == NULL) {
            single_instance_2159_72_0 = add_object(create_brevonslash1_3762(0, 0), 0);
            single_instance_2159_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2159_72_0))->set_angle(270, 0);
        FrameObject * single_instance_2159_72_1; single_instance_2159_72_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuittorso_3791_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 1, parent->y + 21), parent->layer);
                if (single_instance_2159_72_1 == NULL)
                    single_instance_2159_72_1 = new_obj;
            }
        }
        if (single_instance_2159_72_1 == NULL) {
            single_instance_2159_72_1 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_2159_72_1->destroy();
        }
        ((Active*)((Active*)single_instance_2159_72_1))->get_movement()->set_speed(80+randrange_event(30));
        media.play_id(SOUND_BREVON_BLADE_347, -1, 1);
        media.play_id(SOUND_UNSHEATHE_365, -1, 1);
    }
    event_2159_72_end: ;
}
void Frames::event_func_16742()
{
    // event 2160_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2160_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (280))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2160_72_end;
        ((Active*)get_instance(brevon_3698_instances))->set_direction(0);
        ((Active*)get_instance(brevon_3698_instances))->force_animation(5);
        ((Active*)get_instance(brevon_3698_instances))->force_frame(48);
        ((Active*)get_instance(brevon_3698_instances))->set_y(((Active*)get_single(brevonsuithead_3786_instances, default_active_instance))->alterables->values.get(5));
        ((Active*)get_instance(brevon_3698_instances))->set_x(((Active*)get_instance(brevonsuitpelvis_3787_instances, default_active_instance))->get_x()+20);
        ((Active*)get_instance(brevon_3698_instances))->set_visible(true);
        ((Active*)get_instance(brevon_3698_instances))->move_back();
        brevonsuitbackarm_3782_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackarm_3782_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, -12);
            ((Active*)*it)->alterables->values.set(24, 2);
        }
        brevonsuitbackleg_3783_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackleg_3783_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, -4);
            ((Active*)*it)->alterables->values.set(24, -8);
        }
        brevonsuitbackknee_3784_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackknee_3784_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, -8);
            ((Active*)*it)->alterables->values.set(24, -5);
        }
        brevonsuitbackfoot_3785_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackfoot_3785_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, -6);
            ((Active*)*it)->alterables->values.set(24, 0);
        }
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 8);
            ((Active*)*it)->alterables->values.set(24, -10);
            ((Active*)*it)->alterables->flags.disable(16);
            ((Active*)*it)->alterables->flags.enable(6);
        }
        brevonsuittorso_3791_instances.clear_selection();
        for (ObjectIterator it(brevonsuittorso_3791_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        effectsdebris_336_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(brevonsuittorso_3791_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 1, parent->y + 21), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + -29, parent->y + 9), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 4, parent->y + -15), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 1, parent->y + 21), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + -29, parent->y + 9), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 4, parent->y + -15), parent->layer);
                effectsdebris_336_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(80+randrange_event(30));
        }
        brevonsuitfrontleg_3788_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontleg_3788_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 8);
            ((Active*)*it)->alterables->values.set(24, -5);
        }
        brevonsuitfrontknee_3789_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontknee_3789_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 12);
            ((Active*)*it)->alterables->values.set(24, -3);
        }
        brevonsuitfrontarm_3792_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3792_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 12);
            ((Active*)*it)->alterables->values.set(24, 0);
        }
        brevonsuitfrontgun_3793_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3793_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 7);
            ((Active*)*it)->alterables->values.set(24, 3);
        }
        brevonsuitfrontfoot_3790_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontfoot_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 8);
            ((Active*)*it)->alterables->values.set(24, -8);
        }
            group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1) {
            group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1 = true;
        }
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
        brevonsuitbackgun_3781_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3781_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, -14);
            ((Active*)*it)->alterables->values.set(24, 3);
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(8, 0);
    }
    event_2160_72_end: ;
}
void Frames::event_func_16743()
{
    // event 2161_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2161_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (12))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2161_72_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
    }
    event_2161_72_end: ;
}
void Frames::event_func_16744()
{
    // event 2162_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2162_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (40))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2162_72_end;
        levelcardfade_480_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_480(0, 0), 6);
            levelcardfade_480_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_2162_72_end: ;
}
void Frames::event_func_16745()
{
    // event 2163_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2163_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (40))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2163_72_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(((Active*)*it)->blend_color.get_semi_transparency()-2, 0));
        }
    }
    event_2163_72_end: ;
}
void Frames::event_func_16746()
{
    // event 2164_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2164_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (120))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2164_72_end;
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 179);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_86);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
            group_main_engine_level_specific_methods_play_bgm_1 = false;
    
            group_pause_1 = false;
    
    }
    event_2164_72_end: ;
}
void Frames::event_func_16747()
{
    // event 2165_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2165_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2165_72_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->alterables->values.set(0, 10);
            ((Active*)*it)->alterables->values.set(2, 60);
            ((Active*)*it)->alterables->values.sub(15, 1);
        }
        media.play_id(SOUND_COMMON_BOSSHIT_47, -1, 1);
    }
    event_2165_72_end: ;
}
void Frames::event_func_16748()
{
    // event 2166_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2166_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0.5))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto event_2166_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2), 4));
        }
    }
    event_2166_72_end: ;
}
void Frames::event_func_16749()
{
    // event 2167_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2167_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (5))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2167_72_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+(((Active*)*it)->alterables->values.get(2)/MathHelper()/2)%MathHelper()%2);
        }
        brevonsuitfrontleg_3788_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontleg_3788_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+(((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(2)/MathHelper()/2)%MathHelper()%2);
        }
        brevonsuitfrontknee_3789_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontknee_3789_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+(((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(2)/MathHelper()/2)%MathHelper()%2);
        }
        brevonsuitfrontfoot_3790_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontfoot_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+(((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(2)/MathHelper()/2)%MathHelper()%2);
        }
        brevonsuittorso_3791_instances.clear_selection();
        for (ObjectIterator it(brevonsuittorso_3791_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+(((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(2)/MathHelper()/2)%MathHelper()%2);
        }
        brevonsuitfrontarm_3792_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3792_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+(((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(2)/MathHelper()/2)%MathHelper()%2);
        }
        brevonsuitfrontgun_3793_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3793_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+(((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(2)/MathHelper()/2)%MathHelper()%2);
        }
        brevonsuitbackfoot_3785_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackfoot_3785_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+(((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(2)/MathHelper()/2)%MathHelper()%2);
        }
        brevonsuitbackknee_3784_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackknee_3784_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+(((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(2)/MathHelper()/2)%MathHelper()%2);
        }
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+(((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(2)/MathHelper()/2)%MathHelper()%2);
        }
        brevonsuitbackarm_3782_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackarm_3782_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+(((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(2)/MathHelper()/2)%MathHelper()%2);
        }
        brevonsuitbackgun_3781_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3781_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+(((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(2)/MathHelper()/2)%MathHelper()%2);
        }
        brevonsuitbackleg_3783_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackleg_3783_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+(((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(2)/MathHelper()/2)%MathHelper()%2);
        }
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    event_2167_72_end: ;
}
void Frames::event_func_16750()
{
    // event 2168_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2168_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (5))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2168_72_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_2168_72_end: ;
}
void Frames::event_func_16751()
{
    // event 2169_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2169_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) < (10))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2169_72_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 10);
        }
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 999999);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_87);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_unqueue_music_74);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(1, 4);
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
        global_values->set(4, 3);
        global_values->set(5, 2496);
        global_values->set(6, 304);
        media.play(str_data_voices_42+global_strings->get(11)+str_br_brevon_no_ogg_266, 27-1);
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
        // {(231, 32): 'functionmusic_231_instances', (3786, 2): 'brevonsuithead_3786_instances'}
    }
    event_2169_72_end: ;
}
void Frames::event_func_16752()
{
    // event 2170_72
    bool or_result_2170_72 = false;
    bool or_temp_result_2170_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_2170_72_0_end;
        brevonsuitlaser_3756_instances.clear_selection();
        for (ObjectIterator it(brevonsuitlaser_3756_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!brevonsuitlaser_3756_instances.has_selection()) goto or_event_2170_72_0_end;
        or_result_2170_72 = true;
        or_temp_result_2170_72_0 = true;
    }
    or_event_2170_72_0_end: ;
    brevonsuitlaser_3756_instances.clear_saved_selection();
    if (or_temp_result_2170_72_0) {
        brevonsuitlaser_3756_instances.save_selection();
    }
    // event 2170_72
    bool or_temp_result_2170_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_2170_72_1_end;
        brevonsuitlaser_3756_instances.clear_selection();
        for (ObjectIterator it(brevonsuitlaser_3756_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (6))) { it.deselect(); continue; }
        }
        if (!brevonsuitlaser_3756_instances.has_selection()) goto or_event_2170_72_1_end;
        or_result_2170_72 = true;
        or_temp_result_2170_72_1 = true;
        or_event_2170_72_1_end: ;
        if (or_temp_result_2170_72_1) {
            brevonsuitlaser_3756_instances.save_selection();
        }
        if (!or_result_2170_72) goto or_final_or_event_2170_72_1_end;
        brevonsuitlaser_3756_instances.clear_selection();
        if (or_temp_result_2170_72_0 || or_temp_result_2170_72_1) {
            brevonsuitlaser_3756_instances.restore_selection();
        }
        for (ObjectIterator it(brevonsuitlaser_3756_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, cos_deg(((Active*)*it)->alterables->values.get(2))*((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.add(1, sin_deg(((Active*)*it)->alterables->values.get(2))*((Active*)*it)->alterables->values.get(3)*-1);
        }
    }
    or_final_or_event_2170_72_1_end: ;
}
void Frames::event_func_16753()
{
    // event 2171_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2171_72_end;
        brevonsuitlaser_3756_instances.clear_selection();
        for (ObjectIterator it(brevonsuitlaser_3756_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
        }
        if (!brevonsuitlaser_3756_instances.has_selection()) goto event_2171_72_end;
        for (ObjectIterator it(brevonsuitlaser_3756_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_2171_72_end: ;
}
void Frames::event_func_16754()
{
    // event 2172_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2172_72_end;
        brevonsuitlaser_3756_instances.clear_selection();
        for (ObjectIterator it(brevonsuitlaser_3756_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!brevonsuitlaser_3756_instances.has_selection()) goto event_2172_72_end;
        for (ObjectIterator it(brevonsuitlaser_3756_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2172_72_end: ;
}
void Frames::event_func_16755()
{
    // event 2175_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2175_72_end;
        brevonsuitlaser_3756_instances.clear_selection();
        for (ObjectIterator it(brevonsuitlaser_3756_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
        }
        if (!brevonsuitlaser_3756_instances.has_selection()) goto event_2175_72_end;
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(brevonsuitlaser_3756_instances, playercharactersensor_400_instances)) goto event_2175_72_end;
        for (ObjectIterator it(brevonsuitlaser_3756_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playercharactersensor_400_instances))->get_x()-16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playercharactersensor_400_instances))->get_x()+16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playercharactersensor_400_instances))->get_y()-16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playercharactersensor_400_instances))->get_y()+16))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!brevonsuitlaser_3756_instances.has_selection()) goto event_2175_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2175_72_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2175_72_end;
        brevonsuitfrontarm_3792_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3792_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 3);
        }
    }
    event_2175_72_end: ;
}
void Frames::event_func_16756()
{
    // event 2176_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2176_72_end;
        brevonsuitlaser_3756_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(brevonsuitlaser_3756_instances, playercharactersensor_400_instances)) goto event_2176_72_end;
        for (ObjectIterator it(brevonsuitlaser_3756_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playercharactersensor_400_instances))->get_x()-16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playercharactersensor_400_instances))->get_x()+16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playercharactersensor_400_instances))->get_y()-16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playercharactersensor_400_instances))->get_y()+16))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!brevonsuitlaser_3756_instances.has_selection()) goto event_2176_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2176_72_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2176_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_2176_72_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
    }
    event_2176_72_end: ;
}
void Frames::event_func_16757()
{
    // event 2177_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2177_72_end;
        brevonsuitfrontarm_3792_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3792_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonsuitfrontarm_3792_instances.has_selection()) goto event_2177_72_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) == (2))) goto event_2177_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_2177_72_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, get_min(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4), 5));
    }
    event_2177_72_end: ;
}
void Frames::event_func_16758()
{
    // event 2178_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2178_72_end;
        brevonsuitfrontarm_3792_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3792_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonsuitfrontarm_3792_instances.has_selection()) goto event_2178_72_end;
        for (ObjectIterator it(brevonsuitfrontarm_3792_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 1);
        }
    }
    event_2178_72_end: ;
}
void Frames::event_func_16759()
{
    // event 2179_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2179_72_end;
        brevonsuitlaser_3756_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(brevonsuitlaser_3756_instances, playercharactersensor_400_instances)) goto event_2179_72_end;
        for (ObjectIterator it(brevonsuitlaser_3756_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playercharactersensor_400_instances))->get_x()-16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playercharactersensor_400_instances))->get_x()+16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playercharactersensor_400_instances))->get_y()-16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playercharactersensor_400_instances))->get_y()+16))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!brevonsuitlaser_3756_instances.has_selection()) goto event_2179_72_end;
        for (ObjectIterator it(brevonsuitlaser_3756_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        media.play_id(SOUND_BLAST1_55, -1, 1);
        FrameObject * single_instance_2179_72_0; single_instance_2179_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuitlaser_3756_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2179_72_0 == NULL)
                    single_instance_2179_72_0 = new_obj;
            }
        }
        if (single_instance_2179_72_0 == NULL) {
            single_instance_2179_72_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_2179_72_0->destroy();
        }
    }
    event_2179_72_end: ;
}
void Frames::event_func_16760()
{
    // event 2180_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2180_72_end;
        brevonsuitlaser_3756_instances.clear_selection();
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(brevonsuitlaser_3756_instances, playerreflect_464_instances)) goto event_2180_72_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->flags & VISIBLE)) goto event_2180_72_end;
        for (ObjectIterator it(brevonsuitlaser_3756_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!brevonsuitlaser_3756_instances.has_selection()) goto event_2180_72_end;
        for (ObjectIterator it(brevonsuitlaser_3756_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
            ((Active*)*it)->alterables->values.add(2, 180);
        }
        media.play_id(SOUND_MILLA_REFLECT_219, -1, 1);
    }
    event_2180_72_end: ;
}
void Frames::event_func_16761()
{
    // event 2181_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2181_72_end;
        brevonsuitlaser_3756_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(brevonsuitlaser_3756_instances, qualifier_20)) goto event_2181_72_end;
        for (ObjectIterator it(brevonsuitlaser_3756_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
        }
        if (!brevonsuitlaser_3756_instances.has_selection()) goto event_2181_72_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_2181_72_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
            ((Active*)*it)->alterables->values.set(23, -2+randrange_event(5));
            ((Active*)*it)->alterables->values.set(24, -3);
        }
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 4);
        }
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
    }
    event_2181_72_end: ;
}
void Frames::event_func_16762()
{
    // event 2182_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2182_72_end;
        ((Active*)get_instance(brevonsuitaura_3801_instances))->set_scale(((Active*)get_instance(brevonsuitaura_3801_instances))->alterables->values.get(0)*0.01);
        brevonsuitspeedline2_3759_instances.clear_selection();
        for (ObjectIterator it(brevonsuitspeedline2_3759_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(1)+cos_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)get_instance(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(2)+80-sin_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.sub(1, 20);
        }
        brevonsuitflametrail_3757_instances.clear_selection();
        for (ObjectIterator it(brevonsuitflametrail_3757_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->set_y_scale(get_min(1, 2-((Active*)*it)->alterables->values.get(0)*0.05));
            ((Active*)*it)->set_y(((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(5));
        }
    }
    event_2182_72_end: ;
}
void Frames::event_func_16763()
{
    // event 2183_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2183_72_end;
        brevonsuitflametrail_3757_instances.clear_selection();
        for (ObjectIterator it(brevonsuitflametrail_3757_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (40))) { it.deselect(); continue; }
        }
        if (!brevonsuitflametrail_3757_instances.has_selection()) goto event_2183_72_end;
        for (ObjectIterator it(brevonsuitflametrail_3757_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2183_72_end: ;
}
void Frames::event_func_16764()
{
    // event 2184_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2184_72_end;
        brevonsuitflametrail_3757_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(brevonsuitflametrail_3757_instances, playercharactersensor_400_instances)) goto event_2184_72_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_2184_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2184_72_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2184_72_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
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
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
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
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
    }
    event_2184_72_end: ;
}
void Frames::event_func_16765()
{
    // event 2185_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2185_72_end;
        brevonsuitspin_3779_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(brevonsuitspin_3779_instances, playercharactersensor_400_instances)) goto event_2185_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (1))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto event_2185_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2185_72_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2185_72_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, ((Active*)get_instance(brevonsuithead_3786_instances, default_active_instance))->alterables->values.get(9));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(brevonsuithead_3786_instances, default_active_instance))->alterables->values.get(8));
    }
    event_2185_72_end: ;
}
void Frames::event_func_16766()
{
    // event 2186_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2186_72_end;
        brevonsuitspeedline2_3759_instances.clear_selection();
        for (ObjectIterator it(brevonsuitspeedline2_3759_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (96))) { it.deselect(); continue; }
        }
        if (!brevonsuitspeedline2_3759_instances.has_selection()) goto event_2186_72_end;
        for (ObjectIterator it(brevonsuitspeedline2_3759_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2186_72_end: ;
}
void Frames::event_func_16767()
{
    // event 2188_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2188_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) != (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) != (9))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2188_72_end;
        ((Active*)get_instance(brevonsuitaura_3801_instances))->alterables->values.set(0, get_max(((Active*)get_instance(brevonsuitaura_3801_instances))->alterables->values.get(0)-20, 10));
    }
    event_2188_72_end: ;
}
void Frames::event_func_16768()
{
    // event 2189_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2189_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) != (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) != (9))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2189_72_end;
        if (!((((Active*)get_instance(brevonsuitaura_3801_instances))->alterables->values.get(0)) <= (10))) goto event_2189_72_end;
        ((Active*)get_instance(brevonsuitaura_3801_instances))->set_visible(false);
        {
            ((Active*)get_instance(brevonsuitaura_3801_instances))->set_global_position(-247, -141);
            pos_end_2189_72_0: ;
        }
    }
    event_2189_72_end: ;
}
void Frames::event_func_16769()
{
    // event 2190_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2190_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) != (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) != (6))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2190_72_end;
        ((Active*)get_instance(bossenergypunch_3602_instances))->set_visible(false);
        {
            ((Active*)get_instance(bossenergypunch_3602_instances))->set_global_position(-102, -140);
            pos_end_2190_72_0: ;
        }
    }
    event_2190_72_end: ;
}
void Frames::event_func_16770()
{
    // event 2191_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2191_72_end;
        if (once_condition_2191_72) goto event_2191_72_end;
        once_condition_2191_72 = true;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(5, ((Active*)get_instance(brevon_3698_instances))->get_x());
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(6, ((Active*)get_instance(brevon_3698_instances))->get_y());
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(7, ((Active*)get_instance(brevon_3698_instances))->get_y());
        ((Active*)get_instance(brevoncrosshair7_3807_instances))->alterables->values.set(0, 0);
    }
    event_2191_72_end: ;
}
void Frames::event_func_16771()
{
    // event 2192_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2192_72_end;
        ((Active*)get_instance(brevon_3698_instances))->set_x(((Active*)get_instance(brevon_3698_instances))->alterables->values.get(5));
        ((Active*)get_instance(brevon_3698_instances))->set_y(((Active*)get_instance(brevon_3698_instances))->alterables->values.get(6));
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(5, get_max(((Active*)get_instance(brevonsuitwallleft_3794_instances))->get_x()+32, get_min(((Active*)get_instance(brevon_3698_instances))->alterables->values.get(5), ((Active*)get_instance(brevonsuitwallright_3795_instances))->get_x()-32)));
        brevonhitbox_3797_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3797_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(brevon_3698_instances))->alterables->values.get(5));
            ((Active*)*it)->set_y(((Active*)get_instance(brevon_3698_instances))->alterables->values.get(6));
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, get_max(((Active*)get_instance(brevonsuitwallleft_3794_instances))->get_x()+12, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23), ((Active*)get_instance(brevonsuitwallright_3795_instances))->get_x()-12)));
    }
    event_2192_72_end: ;
}
void Frames::event_func_16772()
{
    // event 2193_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2193_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (0))) goto event_2193_72_end;
        if (!((global_values->get(12)) < (1))) goto event_2193_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(12, ((Active*)get_instance(brevon_3698_instances))->alterables->values.get(12)+1+randrange_event(3));
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(5, get_max(frame_left()-60, get_min(((Active*)get_instance(brevon_3698_instances))->alterables->values.get(5), frame_right()+60)));
        ((Active*)get_instance(brevonweaponarm_3796_instances))->alterables->values.set(2, (((Active*)get_instance(brevonweaponarm_3796_instances))->alterables->values.get(2)+1)%MathHelper()%4);
    }
    event_2193_72_end: ;
}
void Frames::event_func_16773()
{
    // event 2194_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2194_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (0))) goto event_2194_72_end;
        if (!((global_values->get(12)) >= (1))) goto event_2194_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(12)) == (8))) goto event_2194_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.add(12, 10);
    }
    event_2194_72_end: ;
}
