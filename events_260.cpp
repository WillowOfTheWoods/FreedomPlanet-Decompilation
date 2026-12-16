#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_20838()
{
    // event 1778_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1778_85_end;
        if (!((((Active*)get_instance(brevonmechanimations_2567_instances))->alterables->values.get(3)) < (1))) goto event_1778_85_end;
        if (not_always_1778_85 > loop_count) {
            not_always_1778_85 = loop_count + 2;
            goto event_1778_85_end;
        }
        not_always_1778_85 = loop_count + 2;
        brevonmechaxle_2566_instances.clear_selection();
        for (ObjectIterator it(brevonmechaxle_2566_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        {
            brevonmechfrontarm_2564_instances.clear_selection();
            ObjectIterator other_it(brevonmechfrontarm_2564_instances);
            brevonmechfrontshoulder_2563_instances.clear_selection();
            for (ObjectIterator it(brevonmechfrontshoulder_2563_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1778_85_0_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1778_85_0_end: ;
    }
    event_1778_85_end: ;
}
void Frames::event_func_20839()
{
    // event 1779_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1779_85_end;
        qualifier_30.clear_selection();
        for (QualifierIterator it(qualifier_30); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
    }
    event_1779_85_end: ;
}
void Frames::event_func_20840()
{
    // event 1780_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1780_85_end;
        brevonmechfrontclaw_2565_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontclaw_2565_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) != (0))) { it.deselect(); continue; }
        }
        if (!brevonmechfrontclaw_2565_instances.has_selection()) goto event_1780_85_end;
        for (ObjectIterator it(brevonmechfrontclaw_2565_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y(), ((Active*)*it)->alterables->values.get(2)));
        }
        brevonmechbackclaw_2530_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackclaw_2530_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y(), ((Active*)get_single(brevonmechfrontclaw_2565_instances, it.current_index, default_active_instance))->alterables->values.get(2)));
        }
        brevonmechfrontfoot_2561_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontfoot_2561_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y(), ((Active*)get_single(brevonmechfrontclaw_2565_instances, it.current_index, default_active_instance))->alterables->values.get(2)-8));
        }
    }
    event_1780_85_end: ;
}
void Frames::event_func_20841()
{
    // event 1782_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1782_85_end;
        {
            enemyelite_2526_instances.clear_selection();
            SavedSelection extra_enemyelite_2526_instances(enemyelite_2526_instances);
            for (SavedIterator it(extra_enemyelite_2526_instances); !it.end(); ++it) {
                foreach_instance_elite = ((Active*)*it);
                foreach_elite_85();
            }
        }
    }
    event_1782_85_end: ;
}
void Frames::event_func_20842()
{
    // event 1783_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1783_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (30))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1783_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 30);
        }
    }
    event_1783_85_end: ;
}
void Frames::event_func_20843()
{
    // event 1784_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1784_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (30))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1784_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, -1);
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_1784_85_end: ;
}
void Frames::event_func_20844()
{
    // event 1785_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1785_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1785_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 0-((Active*)*it)->alterables->values.get(13));
        }
    }
    event_1785_85_end: ;
}
void Frames::event_func_20845()
{
    // event 1786_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1786_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (-1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1786_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 0-((Active*)*it)->alterables->values.get(13));
        }
    }
    event_1786_85_end: ;
}
void Frames::event_func_20846()
{
    // event 1788_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1788_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-220))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+100))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1788_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 1);
        }
    }
    event_1788_85_end: ;
}
void Frames::event_func_20847()
{
    // event 1789_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1789_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+220))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+100))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1789_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 1);
        }
    }
    event_1789_85_end: ;
}
void Frames::event_func_20848()
{
    // event 1790_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1790_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1790_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 1);
        }
    }
    event_1790_85_end: ;
}
void Frames::event_func_20849()
{
    // event 1792_85
    bool or_result_1792_85 = false;
    bool or_temp_result_1792_85_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto or_event_1792_85_0_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(21)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto or_event_1792_85_0_end;
        or_result_1792_85 = true;
        or_temp_result_1792_85_0 = true;
    }
    or_event_1792_85_0_end: ;
    enemyelitemask_2527_instances.clear_saved_selection();
    if (or_temp_result_1792_85_0) {
        enemyelitemask_2527_instances.save_selection();
    }
    // event 1792_85
    bool or_temp_result_1792_85_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto or_event_1792_85_1_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-200))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto or_event_1792_85_1_end;
        or_result_1792_85 = true;
        or_temp_result_1792_85_1 = true;
    }
    or_event_1792_85_1_end: ;
    if (or_temp_result_1792_85_1) {
        enemyelitemask_2527_instances.save_selection();
    }
    // event 1792_85
    bool or_temp_result_1792_85_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto or_event_1792_85_2_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+200))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto or_event_1792_85_2_end;
        or_result_1792_85 = true;
        or_temp_result_1792_85_2 = true;
        or_event_1792_85_2_end: ;
        if (or_temp_result_1792_85_2) {
            enemyelitemask_2527_instances.save_selection();
        }
        if (!or_result_1792_85) goto or_final_or_event_1792_85_2_end;
        enemyelitemask_2527_instances.empty_selection();
        if (or_temp_result_1792_85_0 || or_temp_result_1792_85_1 || or_temp_result_1792_85_2) {
            enemyelitemask_2527_instances.restore_selection();
        }
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(21, ((Active*)get_instance(player_406_instances, it.current_index, default_active_instance))->get_x());
        }
    }
    or_final_or_event_1792_85_2_end: ;
}
void Frames::event_func_20850()
{
    // event 1793_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1793_85_end;
        if (!((global_values->get_int(3)%MathHelper()%20) == (((Active*)get_instance(enemyelite_2526_instances))->get_fixed().get_uint()%MathHelper()%20))) goto event_1793_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_single(enemyelitemask_2527_instances, default_active_instance))->alterables->values.get(21)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(enemyelitemask_2527_instances, default_active_instance))->alterables->values.get(21)+60))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1793_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 1);
        }
    }
    event_1793_85_end: ;
}
void Frames::event_func_20851()
{
    // event 1794_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1794_85_end;
        if (!((global_values->get_int(3)%MathHelper()%20) == (((Active*)get_instance(enemyelite_2526_instances))->get_fixed().get_uint()%MathHelper()%20))) goto event_1794_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(enemyelitemask_2527_instances, default_active_instance))->alterables->values.get(21)+80))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1794_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, -1);
        }
    }
    event_1794_85_end: ;
}
void Frames::event_func_20852()
{
    // event 1795_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1795_85_end;
        if (!((global_values->get_int(3)%MathHelper()%20) == (((Active*)get_instance(enemyelite_2526_instances))->get_fixed().get_uint()%MathHelper()%20))) goto event_1795_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(enemyelitemask_2527_instances, default_active_instance))->alterables->values.get(21)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(enemyelitemask_2527_instances, default_active_instance))->alterables->values.get(21)-60))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1795_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, -1);
        }
    }
    event_1795_85_end: ;
}
void Frames::event_func_20853()
{
    // event 1796_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1796_85_end;
        if (!((global_values->get_int(3)%MathHelper()%20) == (((Active*)get_instance(enemyelite_2526_instances))->get_fixed().get_uint()%MathHelper()%20))) goto event_1796_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(enemyelitemask_2527_instances, default_active_instance))->alterables->values.get(21)-80))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1796_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 1);
        }
    }
    event_1796_85_end: ;
}
void Frames::event_func_20854()
{
    // event 1797_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1797_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(17)) < (21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1797_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 1);
            ((Active*)*it)->alterables->values.add(17, 10);
        }
    }
    event_1797_85_end: ;
}
void Frames::event_func_20855()
{
    // event 1798_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1798_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (-1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(17)) < (21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1798_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 1);
            ((Active*)*it)->alterables->values.add(17, 10);
        }
    }
    event_1798_85_end: ;
}
void Frames::event_func_20856()
{
    // event 1799_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1799_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(17)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1799_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(17, 1);
        }
    }
    event_1799_85_end: ;
}
void Frames::event_func_20857()
{
    // event 1800_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1800_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(17)) >= (21))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1800_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(17, 0);
            ((Active*)*it)->alterables->values.set(13, 0-((Active*)*it)->alterables->values.get(13));
            ((Active*)*it)->alterables->values.set(14, 0);
            ((Active*)*it)->alterables->values.set(16, 0);
        }
    }
    event_1800_85_end: ;
}
void Frames::event_func_20858()
{
    // event 1801_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1801_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (-1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(17)) >= (21))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1801_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(17, 0);
            ((Active*)*it)->alterables->values.set(13, 0-((Active*)*it)->alterables->values.get(13));
            ((Active*)*it)->alterables->values.set(14, 0);
            ((Active*)*it)->alterables->values.set(16, 0);
        }
    }
    event_1801_85_end: ;
}
void Frames::event_func_20859()
{
    // event 1802_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1802_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+120))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1802_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(19, 1);
        }
    }
    event_1802_85_end: ;
}
void Frames::event_func_20860()
{
    // event 1803_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1803_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(19)) > (30))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1803_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(19, -70);
            ((Active*)*it)->alterables->values.set(15, 1);
        }
    }
    event_1803_85_end: ;
}
void Frames::event_func_20861()
{
    // event 1804_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1804_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(19)) < (-60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1804_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, -1);
        }
    }
    event_1804_85_end: ;
}
void Frames::event_func_20862()
{
    // event 1805_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1805_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(19)) < (-60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1805_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1805_85_end: ;
}
void Frames::event_func_20863()
{
    // event 1806_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1806_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1806_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(19, 1);
        }
    }
    event_1806_85_end: ;
}
void Frames::event_func_20864()
{
    // event 1807_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1807_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(19)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1807_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(15, 0);
        }
    }
    event_1807_85_end: ;
}
void Frames::event_func_20865()
{
    // event 1808_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1808_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1808_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+0.4, 2));
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1808_85_end: ;
}
void Frames::event_func_20866()
{
    // event 1809_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1809_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1809_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.4, -2));
            ((Active*)*it)->alterables->values.set(4, -1);
        }
    }
    event_1809_85_end: ;
}
void Frames::event_func_20867()
{
    // event 1810_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1810_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1810_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+0.4, 5));
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1810_85_end: ;
}
void Frames::event_func_20868()
{
    // event 1811_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1811_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1811_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.4, -5));
            ((Active*)*it)->alterables->values.set(4, -1);
        }
    }
    event_1811_85_end: ;
}
void Frames::event_func_20869()
{
    // event 1812_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1812_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) != (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1812_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.4, 0));
        }
    }
    event_1812_85_end: ;
}
void Frames::event_func_20870()
{
    // event 1813_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1813_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) != (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1813_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+0.4, 0));
        }
    }
    event_1813_85_end: ;
}
void Frames::event_func_20871()
{
    // event 1814_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1814_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1814_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1814_85_end: ;
}
void Frames::event_func_20872()
{
    // event 1815_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1815_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(15)) != (1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1815_85_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) > (3))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1815_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_1815_85_end: ;
}
void Frames::event_func_20873()
{
    // event 1816_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1816_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1816_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_1816_85_end: ;
}
void Frames::event_func_20874()
{
    // event 1817_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1817_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (6))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1817_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(21, 0);
        }
    }
    event_1817_85_end: ;
}
void Frames::event_func_20875()
{
    // event 1818_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1818_85_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1818_85_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(3));
        }
    }
    event_1818_85_end: ;
}
void Frames::event_func_20876()
{
    // event 1819_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1819_85_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1819_85_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16+((Active*)*it)->alterables->values.get(3));
        }
    }
    event_1819_85_end: ;
}
void Frames::event_func_20877()
{
    // event 1820_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1820_85_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1820_85_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1820_85_end: ;
}
void Frames::event_func_20878()
{
    // event 1823_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1823_85_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1823_85_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1823_85_end: ;
}
void Frames::event_func_20879()
{
    // event 1824_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1824_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1824_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1824_85_end: ;
}
void Frames::event_func_20880()
{
    // event 1825_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1825_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1825_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1825_85_end: ;
}
void Frames::event_func_20881()
{
    // event 1826_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1826_85_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(12)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1826_85_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_1826_85_end: ;
}
void Frames::event_func_20882()
{
    // event 1827_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1827_85_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(12)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (2))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1827_85_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1827_85_end: ;
}
void Frames::event_func_20883()
{
    // event 1828_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1828_85_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1828_85_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        FrameObject * single_instance_1828_85_0; single_instance_1828_85_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelite_2526_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyelitechargeglow_2523(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1828_85_0 == NULL)
                    single_instance_1828_85_0 = new_obj;
            }
        }
        if (single_instance_1828_85_0 == NULL) {
            single_instance_1828_85_0 = add_object(create_enemyelitechargeglow_2523(0, 0), 0);
            single_instance_1828_85_0->destroy();
        }
    }
    event_1828_85_end: ;
}
void Frames::event_func_20884()
{
    // event 1829_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1829_85_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(12)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (25))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1829_85_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(12);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_1829_85_end: ;
}
void Frames::event_func_20885()
{
    // event 1830_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1830_85_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1830_85_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
    }
    event_1830_85_end: ;
}
void Frames::event_func_20886()
{
    // event 1831_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1831_85_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-2))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1831_85_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1831_85_end: ;
}
void Frames::event_func_20887()
{
    // event 1832_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1832_85_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1832_85_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1832_85_end: ;
}
void Frames::event_func_20888()
{
    // event 1833_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1833_85_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1833_85_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(13);
            ((Active*)*it)->restore_speed();
        }
    }
    event_1833_85_end: ;
}
void Frames::event_func_20889()
{
    // event 1834_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1834_85_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (3))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1834_85_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
    }
    event_1834_85_end: ;
}
void Frames::event_func_20890()
{
    // event 1835_85
    bool or_result_1835_85 = false;
    bool or_temp_result_1835_85_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto or_event_1835_85_0_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto or_event_1835_85_0_end;
        or_result_1835_85 = true;
        or_temp_result_1835_85_0 = true;
    }
    or_event_1835_85_0_end: ;
    enemyelite_2526_instances.clear_saved_selection();
    if (or_temp_result_1835_85_0) {
        enemyelite_2526_instances.save_selection();
    }
    // event 1835_85
    bool or_temp_result_1835_85_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto or_event_1835_85_1_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto or_event_1835_85_1_end;
        or_result_1835_85 = true;
        or_temp_result_1835_85_1 = true;
        or_event_1835_85_1_end: ;
        if (or_temp_result_1835_85_1) {
            enemyelite_2526_instances.save_selection();
        }
        if (!or_result_1835_85) goto or_final_or_event_1835_85_1_end;
        enemyelite_2526_instances.empty_selection();
        if (or_temp_result_1835_85_0 || or_temp_result_1835_85_1) {
            enemyelite_2526_instances.restore_selection();
        }
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    or_final_or_event_1835_85_1_end: ;
}
void Frames::event_func_20891()
{
    // event 1836_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1836_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1836_85_end;
        media.play_id(SOUND_JUMP_T_2_233, -1, 1);
    }
    event_1836_85_end: ;
}
void Frames::event_func_20892()
{
    // event 1837_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1837_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1837_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(8, -10);
        }
        FrameObject * single_instance_1837_85_0; single_instance_1837_85_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2527_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1837_85_0 == NULL)
                    single_instance_1837_85_0 = new_obj;
            }
        }
        if (single_instance_1837_85_0 == NULL) {
            single_instance_1837_85_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1837_85_0->destroy();
        }
        ((Active*)((Active*)single_instance_1837_85_0))->move_back();
        ((Active*)((Active*)single_instance_1837_85_0))->set_y_scale(0.25);
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
    }
    event_1837_85_end: ;
}
void Frames::event_func_20893()
{
    // event 1838_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1838_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (16))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1838_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -1);
        }
    }
    event_1838_85_end: ;
}
void Frames::event_func_20894()
{
    // event 1839_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1839_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (-2))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1839_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, get_min(((Active*)*it)->alterables->values.get(8)+0.5, 15));
        }
    }
    event_1839_85_end: ;
}
void Frames::event_func_20895()
{
    // event 1840_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1840_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (-2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1840_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, get_max(0, ((Active*)*it)->alterables->values.get(8)));
        }
    }
    event_1840_85_end: ;
}
void Frames::event_func_20896()
{
    // event 1841_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1841_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1841_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1841_85_end: ;
}
void Frames::event_func_20897()
{
    // event 1842_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1842_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1842_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -2);
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->alterables->values.get(4)+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(8, -1+((Active*)*it)->alterables->values.get(24));
            ((Active*)*it)->alterables->values.sub(6, 12);
            ((Active*)*it)->alterables->values.set(2, 0);
        }
    }
    event_1842_85_end: ;
}
void Frames::event_func_20898()
{
    // event 1843_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1843_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(20)) >= (1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1843_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 6);
        }
    }
    event_1843_85_end: ;
}
void Frames::event_func_20899()
{
    // event 1844_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1844_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1844_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, -3);
            ((Active*)*it)->alterables->values.add(12, 1);
            ((Active*)*it)->alterables->values.add(20, 1);
        }
    }
    event_1844_85_end: ;
}
void Frames::event_func_20900()
{
    // event 1845_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1845_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1845_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->alterables->values.set(3, 3);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1845_85_end: ;
}
void Frames::event_func_20901()
{
    // event 1846_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1846_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1846_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
    }
    event_1846_85_end: ;
}
void Frames::event_func_20902()
{
    // event 1847_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1847_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (20))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1847_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 4);
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    event_1847_85_end: ;
}
void Frames::event_func_20903()
{
    // event 1848_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1848_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1848_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
    }
    event_1848_85_end: ;
}
void Frames::event_func_20904()
{
    // event 1849_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1849_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (22))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1849_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->alterables->values.set(0, 20);
        }
    }
    event_1849_85_end: ;
}
void Frames::event_func_20905()
{
    // event 1850_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1850_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1850_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    event_1850_85_end: ;
}
void Frames::event_func_20906()
{
    // event 1851_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1851_85_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (1))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1851_85_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1851_85_end: ;
}
void Frames::event_func_20907()
{
    // event 1853_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1853_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(1);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
            ((Active*)*it)->alterables->flags.disable(4);
        }
    }
    event_1853_85_end: ;
}
void Frames::event_func_20908()
{
    // event 1854_85
    bool or_result_1854_85 = false;
    bool or_temp_result_1854_85_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto or_event_1854_85_0_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto or_event_1854_85_0_end;
        or_result_1854_85 = true;
        or_temp_result_1854_85_0 = true;
    }
    or_event_1854_85_0_end: ;
    enemyelitemask_2527_instances.clear_saved_selection();
    if (or_temp_result_1854_85_0) {
        enemyelitemask_2527_instances.save_selection();
    }
    // event 1854_85
    bool or_temp_result_1854_85_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto or_event_1854_85_1_end;
        enemyelitemask_2527_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemyelitemask_2527_instances, qualifier_7)) goto or_event_1854_85_1_end;
        or_result_1854_85 = true;
        or_temp_result_1854_85_1 = true;
    }
    or_event_1854_85_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1854_85_1) {
        qualifier_7.save_selection();
        enemyelitemask_2527_instances.save_selection();
    }
    // event 1854_85
    bool or_temp_result_1854_85_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto or_event_1854_85_2_end;
        enemyelitemask_2527_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(enemyelitemask_2527_instances, qualifier_8)) goto or_event_1854_85_2_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(qualifier_8, default_active_instance))->get_y()))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto or_event_1854_85_2_end;
        or_result_1854_85 = true;
        or_temp_result_1854_85_2 = true;
        or_event_1854_85_2_end: ;
        qualifier_8.clear_saved_selection();
        if (or_temp_result_1854_85_2) {
            enemyelitemask_2527_instances.save_selection();
            qualifier_8.save_selection();
        }
        if (!or_result_1854_85) goto or_final_or_event_1854_85_2_end;
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        enemyelitemask_2527_instances.empty_selection();
        if (or_temp_result_1854_85_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1854_85_2) {
            qualifier_8.restore_selection();
        }
        if (or_temp_result_1854_85_0 || or_temp_result_1854_85_1 || or_temp_result_1854_85_2) {
            enemyelitemask_2527_instances.restore_selection();
        }
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
            ((Active*)*it)->alterables->values.sub(6, 1);
            ((Active*)*it)->alterables->flags.enable(4);
            ((Active*)*it)->alterables->values.set(11, 0);
        }
    }
    or_final_or_event_1854_85_2_end: ;
}
void Frames::event_func_20909()
{
    // event 1855_85
    bool or_result_1855_85 = false;
    bool or_temp_result_1855_85_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto or_event_1855_85_0_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto or_event_1855_85_0_end;
        or_result_1855_85 = true;
        or_temp_result_1855_85_0 = true;
    }
    or_event_1855_85_0_end: ;
    enemyelitemask_2527_instances.clear_saved_selection();
    if (or_temp_result_1855_85_0) {
        enemyelitemask_2527_instances.save_selection();
    }
    // event 1855_85
    bool or_temp_result_1855_85_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto or_event_1855_85_1_end;
        enemyelitemask_2527_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemyelitemask_2527_instances, qualifier_7)) goto or_event_1855_85_1_end;
        or_result_1855_85 = true;
        or_temp_result_1855_85_1 = true;
    }
    or_event_1855_85_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1855_85_1) {
        qualifier_7.save_selection();
        enemyelitemask_2527_instances.save_selection();
    }
    // event 1855_85
    bool or_temp_result_1855_85_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto or_event_1855_85_2_end;
        enemyelitemask_2527_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(enemyelitemask_2527_instances, qualifier_8)) goto or_event_1855_85_2_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(qualifier_8, default_active_instance))->get_y()))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto or_event_1855_85_2_end;
        or_result_1855_85 = true;
        or_temp_result_1855_85_2 = true;
        or_event_1855_85_2_end: ;
        qualifier_8.clear_saved_selection();
        if (or_temp_result_1855_85_2) {
            enemyelitemask_2527_instances.save_selection();
            qualifier_8.save_selection();
        }
        if (!or_result_1855_85) goto or_final_or_event_1855_85_2_end;
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        enemyelitemask_2527_instances.empty_selection();
        if (or_temp_result_1855_85_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1855_85_2) {
            qualifier_8.restore_selection();
        }
        if (or_temp_result_1855_85_0 || or_temp_result_1855_85_1 || or_temp_result_1855_85_2) {
            enemyelitemask_2527_instances.restore_selection();
        }
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
            ((Active*)*it)->alterables->values.sub(6, 1);
        }
    }
    or_final_or_event_1855_85_2_end: ;
}
void Frames::event_func_20910()
{
    // event 1858_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1858_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1858_85_end;
        if (!check_not_overlap(enemyelitemask_2527_instances, qualifier_7)) goto event_1858_85_end;
        if (!check_not_overlap(enemyelitemask_2527_instances, qualifier_8)) goto event_1858_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->alterables->values.add(11, 1);
        }
    }
    event_1858_85_end: ;
}
void Frames::event_func_20911()
{
    // event 1862_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1862_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(2);
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1862_85_end: ;
}
void Frames::event_func_20912()
{
    // event 1863_85
    bool or_result_1863_85 = false;
    bool or_temp_result_1863_85_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto or_event_1863_85_0_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto or_event_1863_85_0_end;
        or_result_1863_85 = true;
        or_temp_result_1863_85_0 = true;
    }
    or_event_1863_85_0_end: ;
    enemyelitemask_2527_instances.clear_saved_selection();
    if (or_temp_result_1863_85_0) {
        enemyelitemask_2527_instances.save_selection();
    }
    // event 1863_85
    bool or_temp_result_1863_85_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto or_event_1863_85_1_end;
        enemyelitemask_2527_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemyelitemask_2527_instances, qualifier_7)) goto or_event_1863_85_1_end;
        or_result_1863_85 = true;
        or_temp_result_1863_85_1 = true;
        or_event_1863_85_1_end: ;
        qualifier_7.clear_saved_selection();
        if (or_temp_result_1863_85_1) {
            qualifier_7.save_selection();
            enemyelitemask_2527_instances.save_selection();
        }
        if (!or_result_1863_85) goto or_final_or_event_1863_85_1_end;
        qualifier_7.empty_selection();
        enemyelitemask_2527_instances.empty_selection();
        if (or_temp_result_1863_85_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1863_85_0 || or_temp_result_1863_85_1) {
            enemyelitemask_2527_instances.restore_selection();
        }
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7), 0));
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    or_final_or_event_1863_85_1_end: ;
}
void Frames::event_func_20913()
{
    // event 1864_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1864_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(3);
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1864_85_end: ;
}
void Frames::event_func_20914()
{
    // event 1865_85
    bool or_result_1865_85 = false;
    bool or_temp_result_1865_85_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto or_event_1865_85_0_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto or_event_1865_85_0_end;
        or_result_1865_85 = true;
        or_temp_result_1865_85_0 = true;
    }
    or_event_1865_85_0_end: ;
    enemyelitemask_2527_instances.clear_saved_selection();
    if (or_temp_result_1865_85_0) {
        enemyelitemask_2527_instances.save_selection();
    }
    // event 1865_85
    bool or_temp_result_1865_85_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto or_event_1865_85_1_end;
        enemyelitemask_2527_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemyelitemask_2527_instances, qualifier_7)) goto or_event_1865_85_1_end;
        or_result_1865_85 = true;
        or_temp_result_1865_85_1 = true;
        or_event_1865_85_1_end: ;
        qualifier_7.clear_saved_selection();
        if (or_temp_result_1865_85_1) {
            qualifier_7.save_selection();
            enemyelitemask_2527_instances.save_selection();
        }
        if (!or_result_1865_85) goto or_final_or_event_1865_85_1_end;
        qualifier_7.empty_selection();
        enemyelitemask_2527_instances.empty_selection();
        if (or_temp_result_1865_85_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1865_85_0 || or_temp_result_1865_85_1) {
            enemyelitemask_2527_instances.restore_selection();
        }
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7), 0));
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    or_final_or_event_1865_85_1_end: ;
}
void Frames::event_func_20915()
{
    // event 1866_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1866_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(4);
            ((Active*)*it)->alterables->flags.disable(3);
        }
    }
    event_1866_85_end: ;
}
void Frames::event_func_20916()
{
    // event 1867_85
    bool or_result_1867_85 = false;
    bool or_temp_result_1867_85_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto or_event_1867_85_0_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto or_event_1867_85_0_end;
        or_result_1867_85 = true;
        or_temp_result_1867_85_0 = true;
    }
    or_event_1867_85_0_end: ;
    enemyelitemask_2527_instances.clear_saved_selection();
    if (or_temp_result_1867_85_0) {
        enemyelitemask_2527_instances.save_selection();
    }
    // event 1867_85
    bool or_temp_result_1867_85_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto or_event_1867_85_1_end;
        enemyelitemask_2527_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemyelitemask_2527_instances, qualifier_7)) goto or_event_1867_85_1_end;
        or_result_1867_85 = true;
        or_temp_result_1867_85_1 = true;
        or_event_1867_85_1_end: ;
        qualifier_7.clear_saved_selection();
        if (or_temp_result_1867_85_1) {
            qualifier_7.save_selection();
            enemyelitemask_2527_instances.save_selection();
        }
        if (!or_result_1867_85) goto or_final_or_event_1867_85_1_end;
        qualifier_7.empty_selection();
        enemyelitemask_2527_instances.empty_selection();
        if (or_temp_result_1867_85_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1867_85_0 || or_temp_result_1867_85_1) {
            enemyelitemask_2527_instances.restore_selection();
        }
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    or_final_or_event_1867_85_1_end: ;
}
void Frames::event_func_20917()
{
    // event 1868_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1868_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
            ((Active*)*it)->force_direction(0);
        }
    }
    event_1868_85_end: ;
}
void Frames::event_func_20918()
{
    // event 1869_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1869_85_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(enemyelitemask_2527_instances, it.current_index));
            if (parent == NULL) goto pos_end_1869_85_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1869_85_0: ;
        }
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(enemyelitemask_2527_instances, it.current_index, default_active_instance))->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(enemyelitemask_2527_instances, it.current_index, default_active_instance))->alterables->values.get(4));
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(enemyelitemask_2527_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, ((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->values.add(6, ((Active*)*it)->alterables->values.get(8));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(6));
        }
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_single(enemyelitemask_2527_instances, it.current_index, default_active_instance))->alterables->values.get(9));
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_single(enemyelitemask_2527_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_min(get_max(0, ((Active*)*it)->alterables->values.get(5)), width));
        }
    }
    event_1869_85_end: ;
}
void Frames::event_func_20919()
{
    // event 1870_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1870_85_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1870_85_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1870_85_end: ;
}
void Frames::event_func_20920()
{
    // event 1871_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1871_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1871_85_end;
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1871_85_0; single_instance_1871_85_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2527_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1871_85_0 == NULL)
                    single_instance_1871_85_0 = new_obj;
            }
        }
        if (single_instance_1871_85_0 == NULL) {
            single_instance_1871_85_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1871_85_0->destroy();
        }
        FrameObject * single_instance_1871_85_1; single_instance_1871_85_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2527_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1871_85_1 == NULL)
                    single_instance_1871_85_1 = new_obj;
            }
        }
        if (single_instance_1871_85_1 == NULL) {
            single_instance_1871_85_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1871_85_1->destroy();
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
                loop_spawndebris_85();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2527, 2): 'enemyelitemask_2527_instances'}
    }
    event_1871_85_end: ;
}
void Frames::event_func_20921()
{
    // event 1873_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1873_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1873_85_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1873_85_end: ;
}
void Frames::event_func_20922()
{
    // event 1874_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1874_85_end;
        enemyelitechargeglow_2523_instances.clear_selection();
        for (ObjectIterator it(enemyelitechargeglow_2523_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemyelitechargeglow_2523_instances.has_selection()) goto event_1874_85_end;
        for (ObjectIterator it(enemyelitechargeglow_2523_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(enemyelitechargeglow_2523_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        media.play_id(SOUND_COMMON_CHARGE1_191, -1, 1);
    }
    event_1874_85_end: ;
}
void Frames::event_func_20923()
{
    // event 1875_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1875_85_end;
        enemyelitechargeglow_2523_instances.clear_selection();
        for (ObjectIterator it(enemyelitechargeglow_2523_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemyelitechargeglow_2523_instances.has_selection()) goto event_1875_85_end;
        for (ObjectIterator it(enemyelitechargeglow_2523_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->set_scale(get_max(1.0-((Active*)*it)->alterables->values.get(0)*0.04, 0.1));
        }
        for (ObjectIterator it(enemyelitechargeglow_2523_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(128-((Active*)*it)->alterables->values.get(0)*5, 0));
        }
    }
    event_1875_85_end: ;
}
void Frames::event_func_20924()
{
    // event 1876_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1876_85_end;
        enemyelitechargeglow_2523_instances.clear_selection();
        for (ObjectIterator it(enemyelitechargeglow_2523_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (25))) { it.deselect(); continue; }
        }
        if (!enemyelitechargeglow_2523_instances.has_selection()) goto event_1876_85_end;
        for (ObjectIterator it(enemyelitechargeglow_2523_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1876_85_end: ;
}
void Frames::event_func_20925()
{
    // event 1877_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1877_85_end;
        enemytrooperlaser_2524_instances.clear_selection();
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemytrooperlaser_2524_instances.has_selection()) goto event_1877_85_end;
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_y());
        }
    }
    event_1877_85_end: ;
}
void Frames::event_func_20926()
{
    // event 1878_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1878_85_end;
        enemytrooperlaser_2524_instances.clear_selection();
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemytrooperlaser_2524_instances.has_selection()) goto event_1878_85_end;
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.add(2, cos_deg(((Active*)*it)->alterables->values.get(1))*((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.add(3, sin_deg(((Active*)*it)->alterables->values.get(1))*((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_angle(atan2_deg(sin_deg(((Active*)*it)->alterables->values.get(1))*((Active*)*it)->alterables->values.get(0), 0-cos_deg(((Active*)*it)->alterables->values.get(1))*((Active*)*it)->alterables->values.get(0))+180, 0);
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1878_85_end: ;
}
void Frames::event_func_20927()
{
    // event 1879_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1879_85_end;
        enemytrooperlaser_2524_instances.clear_selection();
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemytrooperlaser_2524_instances.has_selection()) goto event_1879_85_end;
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1879_85_0; single_instance_1879_85_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrooperlaser_2524_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1879_85_0 == NULL)
                    single_instance_1879_85_0 = new_obj;
            }
        }
        if (single_instance_1879_85_0 == NULL) {
            single_instance_1879_85_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1879_85_0->destroy();
        }
    }
    event_1879_85_end: ;
}
void Frames::event_func_20928()
{
    // event 1880_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1880_85_end;
        enemytrooperlaser_2524_instances.clear_selection();
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (300))) { it.deselect(); continue; }
        }
        if (!enemytrooperlaser_2524_instances.has_selection()) goto event_1880_85_end;
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1880_85_0; single_instance_1880_85_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrooperlaser_2524_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1880_85_0 == NULL)
                    single_instance_1880_85_0 = new_obj;
            }
        }
        if (single_instance_1880_85_0 == NULL) {
            single_instance_1880_85_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1880_85_0->destroy();
        }
    }
    event_1880_85_end: ;
}
void Frames::event_func_20929()
{
    // event 1882_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1882_85_end;
        enemytrooperlaser_2524_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(enemytrooperlaser_2524_instances, qualifier_20)) goto event_1882_85_end;
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!enemytrooperlaser_2524_instances.has_selection()) goto event_1882_85_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1882_85_end;
        FrameObject * single_instance_1882_85_0; single_instance_1882_85_0 = pick_random(qualifier_20);
        if (single_instance_1882_85_0 == NULL) goto event_1882_85_end;
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1882_85_1; single_instance_1882_85_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrooperlaser_2524_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1882_85_1 == NULL)
                    single_instance_1882_85_1 = new_obj;
            }
        }
        if (single_instance_1882_85_1 == NULL) {
            single_instance_1882_85_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1882_85_1->destroy();
        }
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1882_85_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1882_85_0))->alterables->values.set(23, 0);
        ((Active*)((Active*)single_instance_1882_85_0))->alterables->values.set(24, 0);
        ((Active*)((Active*)single_instance_1882_85_0))->alterables->values.sub(0, 10);
        {
            ((Active*)single_instance_1882_85_0)->set_shader(Render::INVERT);
        }
    }
    event_1882_85_end: ;
}
void Frames::event_func_20930()
{
    // event 1883_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1883_85_end;
        enemytrooperlaser_2524_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemytrooperlaser_2524_instances, playercharactersensor_400_instances)) goto event_1883_85_end;
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!enemytrooperlaser_2524_instances.has_selection()) goto event_1883_85_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1883_85_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1883_85_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1883_85_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1883_85_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1883_85_0; single_instance_1883_85_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrooperlaser_2524_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1883_85_0 == NULL)
                    single_instance_1883_85_0 = new_obj;
            }
        }
        if (single_instance_1883_85_0 == NULL) {
            single_instance_1883_85_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1883_85_0->destroy();
        }
    }
    event_1883_85_end: ;
}
void Frames::event_func_20931()
{
    // event 1884_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1884_85_end;
        enemytrooperlaser_2524_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemytrooperlaser_2524_instances, playercharactersensor_400_instances)) goto event_1884_85_end;
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!enemytrooperlaser_2524_instances.has_selection()) goto event_1884_85_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1884_85_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) == (2))) goto event_1884_85_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) > (0))) goto event_1884_85_end;
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1884_85_0; single_instance_1884_85_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrooperlaser_2524_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1884_85_0 == NULL)
                    single_instance_1884_85_0 = new_obj;
            }
        }
        if (single_instance_1884_85_0 == NULL) {
            single_instance_1884_85_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1884_85_0->destroy();
        }
    }
    event_1884_85_end: ;
}
void Frames::event_func_20932()
{
    // event 1886_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1886_85_end;
        enemyelitespawnerwave_3352_instances.clear_selection();
        for (ObjectIterator it(enemyelitespawnerwave_3352_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-4);
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1886_85_end: ;
}
void Frames::event_func_20933()
{
    // event 1887_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1887_85_end;
        enemyelitespawner_3361_instances.clear_selection();
        for (ObjectIterator it(enemyelitespawner_3361_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(brevonmechtorso_2559_instances, default_active_instance))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!enemyelitespawner_3361_instances.has_selection()) goto event_1887_85_end;
        for (ObjectIterator it(enemyelitespawner_3361_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        media.play_id(SOUND_TELEPORT_START_345, -1, 1);
    }
    event_1887_85_end: ;
}
void Frames::event_func_20934()
{
    // event 1888_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1888_85_end;
        enemyelitespawner_3361_instances.clear_selection();
        for (ObjectIterator it(enemyelitespawner_3361_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyelitespawner_3361_instances.has_selection()) goto event_1888_85_end;
        for (ObjectIterator it(enemyelitespawner_3361_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+20, ((Active*)*it)->alterables->values.get(0)));
        }
        {
            SavedSelection extra_enemyelitespawner_3361_instances(enemyelitespawner_3361_instances);
            for (SavedIterator it(extra_enemyelitespawner_3361_instances); !it.end(); ++it) {
                foreach_instance_esp = ((Active*)*it);
                foreach_esp_85();
            }
        }
    }
    event_1888_85_end: ;
}
void Frames::event_func_20935()
{
    // event 1890_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1890_85_end;
        enemyelitespawner_3361_instances.clear_selection();
        for (ObjectIterator it(enemyelitespawner_3361_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(enemyelitespawner_3361_instances, default_active_instance))->alterables->values.get(0)))) { it.deselect(); continue; }
        }
        if (!enemyelitespawner_3361_instances.has_selection()) goto event_1890_85_end;
        for (ObjectIterator it(enemyelitespawner_3361_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        media.play_id(SOUND_TELEPORT_END_346, -1, 1);
        FrameObject * single_instance_1890_85_0; single_instance_1890_85_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitespawner_3361_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyelitespawnerwave_3352(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1890_85_0 == NULL)
                    single_instance_1890_85_0 = new_obj;
            }
        }
        if (single_instance_1890_85_0 == NULL) {
            single_instance_1890_85_0 = add_object(create_enemyelitespawnerwave_3352(0, 0), 0);
            single_instance_1890_85_0->destroy();
        }
    }
    event_1890_85_end: ;
}
void Frames::event_func_20936()
{
    // event 1891_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1891_85_end;
        enemyelitespawner_3361_instances.clear_selection();
        for (ObjectIterator it(enemyelitespawner_3361_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (1))) { it.deselect(); continue; }
        }
        if (!enemyelitespawner_3361_instances.has_selection()) goto event_1891_85_end;
        for (ObjectIterator it(enemyelitespawner_3361_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(1)/MathHelper()/6);
        }
    }
    event_1891_85_end: ;
}
void Frames::event_func_20937()
{
    // event 1892_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1892_85_end;
        enemyelitespawner_3361_instances.clear_selection();
        for (ObjectIterator it(enemyelitespawner_3361_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (30))) { it.deselect(); continue; }
        }
        if (!enemyelitespawner_3361_instances.has_selection()) goto event_1892_85_end;
        FrameObject * single_instance_1892_85_0; single_instance_1892_85_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitespawner_3361_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyelitemask_2527(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1892_85_0 == NULL)
                    single_instance_1892_85_0 = new_obj;
            }
        }
        if (single_instance_1892_85_0 == NULL) {
            single_instance_1892_85_0 = add_object(create_enemyelitemask_2527(0, 0), 0);
            single_instance_1892_85_0->destroy();
        }
        FrameObject * single_instance_1892_85_1; single_instance_1892_85_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitespawner_3361_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyelite_2526(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1892_85_1 == NULL)
                    single_instance_1892_85_1 = new_obj;
            }
        }
        if (single_instance_1892_85_1 == NULL) {
            single_instance_1892_85_1 = add_object(create_enemyelite_2526(0, 0), 0);
            single_instance_1892_85_1->destroy();
        }
        for (ObjectIterator it(enemyelitespawner_3361_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)((Active*)single_instance_1892_85_0))->alterables->values.set(5, ((Active*)single_instance_1892_85_0)->get_x());
        ((Active*)((Active*)single_instance_1892_85_0))->alterables->values.set(6, ((Active*)single_instance_1892_85_0)->get_y());
        ((Active*)((Active*)single_instance_1892_85_0))->alterables->flags.enable(16);
        ((Active*)((Active*)single_instance_1892_85_0))->alterables->values.add(0, 10);
    }
    event_1892_85_end: ;
}
