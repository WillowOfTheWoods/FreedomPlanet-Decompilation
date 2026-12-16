#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_11224()
{
    // event 2366_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1)) goto event_2366_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) < (4))) goto event_2366_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()))) goto event_2366_43_end;
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(2, 0);
    }
    event_2366_43_end: ;
}
void Frames::event_func_11225()
{
    // event 2367_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1)) goto event_2367_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(2)) > (0))) goto event_2367_43_end;
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(2, get_max(((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(2)-0.2, 0));
    }
    event_2367_43_end: ;
}
void Frames::event_func_11226()
{
    // event 2368_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1)) goto event_2368_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(2)) < (0))) goto event_2368_43_end;
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(2, get_min(((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(2)+0.2, 0));
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(7, 1);
    }
    event_2368_43_end: ;
}
void Frames::event_func_11227()
{
    // event 2369_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1)) goto event_2369_43_end;
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(8, 0);
        ((Active*)get_instance(playerassistmilla_2574_instances))->force_animation(25);
        ((Active*)get_instance(playerassistmilla_2574_instances))->force_frame(0);
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.add(11, 1);
    }
    event_2369_43_end: ;
}
void Frames::event_func_11228()
{
    // event 2370_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1)) goto event_2370_43_end;
        playerassistmillaradar_2576_instances.clear_selection();
        bossmissile_1850_instances.clear_selection();
        if (!check_overlap(playerassistmillaradar_2576_instances, bossmissile_1850_instances)) goto event_2370_43_end;
        ((Active*)get_instance(playerassistmilla_2574_instances))->force_frame(1);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(2, 45*((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(7));
    }
    event_2370_43_end: ;
}
void Frames::event_func_11229()
{
    // event 2371_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1)) goto event_2371_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) < (4))) goto event_2371_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 4);
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(6, 1);
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(true);
    }
    event_2371_43_end: ;
}
void Frames::event_func_11230()
{
    // event 2372_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1)) goto event_2372_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) >= (4))) goto event_2372_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) <= (5))) goto event_2372_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->set_direction(((Active*)get_instance(playerassistmilla_2574_instances))->get_direction());
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(2, ((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(2)+((Active*)get_instance(playerassistmilla_2574_instances))->get_angle());
        ((Active*)get_instance(playerreflect_464_instances))->set_angle(((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(2), 0);
        ((Active*)get_instance(playerreflect_464_instances))->set_x(((Active*)get_instance(playerassistmillamask_2573_instances))->get_x());
        ((Active*)get_instance(playerreflect_464_instances))->set_y(((Active*)get_instance(playerassistmillamask_2573_instances))->get_y()-12);
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(true);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(6, ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(7));
    }
    event_2372_43_end: ;
}
void Frames::event_func_11231()
{
    // event 2373_43
    bool or_result_2373_43 = false;
    bool or_temp_result_2373_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1)) goto or_event_2373_43_0_end;
        playerassistmillamask_2573_instances.clear_selection();
        for (ObjectIterator it(playerassistmillamask_2573_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (10))) { it.deselect(); continue; }
        }
        if (!playerassistmillamask_2573_instances.has_selection()) goto or_event_2373_43_0_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_2373_43_0_end;
        qualifier_20.clear_selection();
        if (!check_overlap(playerreflect_464_instances, qualifier_20)) goto or_event_2373_43_0_end;
        for (ObjectIterator it(playerassistmillamask_2573_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_single(qualifier_20, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!playerassistmillamask_2573_instances.has_selection()) goto or_event_2373_43_0_end;
        or_result_2373_43 = true;
        or_temp_result_2373_43_0 = true;
    }
    or_event_2373_43_0_end: ;
    playerreflect_464_instances.clear_saved_selection();
    qualifier_20.clear_saved_selection();
    playerassistmillamask_2573_instances.clear_saved_selection();
    if (or_temp_result_2373_43_0) {
        playerreflect_464_instances.save_selection();
        qualifier_20.save_selection();
        playerassistmillamask_2573_instances.save_selection();
    }
    // event 2373_43
    bool or_temp_result_2373_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1)) goto or_event_2373_43_1_end;
        playerassistmillamask_2573_instances.clear_selection();
        for (ObjectIterator it(playerassistmillamask_2573_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (10))) { it.deselect(); continue; }
        }
        if (!playerassistmillamask_2573_instances.has_selection()) goto or_event_2373_43_1_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_2373_43_1_end;
        qualifier_20.clear_selection();
        if (!check_overlap(playerassistmillamask_2573_instances, qualifier_20)) goto or_event_2373_43_1_end;
        for (ObjectIterator it(playerassistmillamask_2573_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_single(qualifier_20, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!playerassistmillamask_2573_instances.has_selection()) goto or_event_2373_43_1_end;
        or_result_2373_43 = true;
        or_temp_result_2373_43_1 = true;
        or_event_2373_43_1_end: ;
        if (or_temp_result_2373_43_1) {
            playerreflect_464_instances.save_selection();
            qualifier_20.save_selection();
            playerassistmillamask_2573_instances.save_selection();
        }
        if (!or_result_2373_43) goto or_final_or_event_2373_43_1_end;
        playerassistmillamask_2573_instances.empty_selection();
        qualifier_20.empty_selection();
        playerreflect_464_instances.empty_selection();
        if (or_temp_result_2373_43_0 || or_temp_result_2373_43_1) {
            qualifier_20.restore_selection();
        }
        if (or_temp_result_2373_43_0 || or_temp_result_2373_43_1) {
            playerassistmillamask_2573_instances.restore_selection();
        }
        if (or_temp_result_2373_43_0 || or_temp_result_2373_43_1) {
            playerreflect_464_instances.restore_selection();
        }
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 5);
        }
        for (ObjectIterator it(playerassistmillamask_2573_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, -1);
        }
        media.play_id(SOUND_ITEM_KEYSTONE2_48, -1, 1);
    }
    or_final_or_event_2373_43_1_end: ;
}
void Frames::event_func_11232()
{
    // event 2374_43
    bool or_result_2374_43 = false;
    bool or_temp_result_2374_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1)) goto or_event_2374_43_0_end;
        playerassistmillamask_2573_instances.clear_selection();
        for (ObjectIterator it(playerassistmillamask_2573_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (10))) { it.deselect(); continue; }
        }
        if (!playerassistmillamask_2573_instances.has_selection()) goto or_event_2374_43_0_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_2374_43_0_end;
        qualifier_20.clear_selection();
        if (!check_overlap(playerreflect_464_instances, qualifier_20)) goto or_event_2374_43_0_end;
        for (ObjectIterator it(playerassistmillamask_2573_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(qualifier_20, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!playerassistmillamask_2573_instances.has_selection()) goto or_event_2374_43_0_end;
        or_result_2374_43 = true;
        or_temp_result_2374_43_0 = true;
    }
    or_event_2374_43_0_end: ;
    playerreflect_464_instances.clear_saved_selection();
    qualifier_20.clear_saved_selection();
    playerassistmillamask_2573_instances.clear_saved_selection();
    if (or_temp_result_2374_43_0) {
        playerreflect_464_instances.save_selection();
        qualifier_20.save_selection();
        playerassistmillamask_2573_instances.save_selection();
    }
    // event 2374_43
    bool or_temp_result_2374_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1)) goto or_event_2374_43_1_end;
        playerassistmillamask_2573_instances.clear_selection();
        for (ObjectIterator it(playerassistmillamask_2573_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (10))) { it.deselect(); continue; }
        }
        if (!playerassistmillamask_2573_instances.has_selection()) goto or_event_2374_43_1_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_2374_43_1_end;
        qualifier_20.clear_selection();
        if (!check_overlap(playerassistmillamask_2573_instances, qualifier_20)) goto or_event_2374_43_1_end;
        for (ObjectIterator it(playerassistmillamask_2573_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(qualifier_20, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!playerassistmillamask_2573_instances.has_selection()) goto or_event_2374_43_1_end;
        or_result_2374_43 = true;
        or_temp_result_2374_43_1 = true;
        or_event_2374_43_1_end: ;
        if (or_temp_result_2374_43_1) {
            playerreflect_464_instances.save_selection();
            qualifier_20.save_selection();
            playerassistmillamask_2573_instances.save_selection();
        }
        if (!or_result_2374_43) goto or_final_or_event_2374_43_1_end;
        playerassistmillamask_2573_instances.empty_selection();
        qualifier_20.empty_selection();
        playerreflect_464_instances.empty_selection();
        if (or_temp_result_2374_43_0 || or_temp_result_2374_43_1) {
            qualifier_20.restore_selection();
        }
        if (or_temp_result_2374_43_0 || or_temp_result_2374_43_1) {
            playerassistmillamask_2573_instances.restore_selection();
        }
        if (or_temp_result_2374_43_0 || or_temp_result_2374_43_1) {
            playerreflect_464_instances.restore_selection();
        }
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 5);
        }
        for (ObjectIterator it(playerassistmillamask_2573_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 1);
        }
        media.play_id(SOUND_ITEM_KEYSTONE2_48, -1, 1);
    }
    or_final_or_event_2374_43_1_end: ;
}
void Frames::event_func_11233()
{
    // event 2375_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1)) goto event_2375_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_2375_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(11)) > (30))) goto event_2375_43_end;
        if (!((enemytrooperlaser_2524_instances.size()) == (0))) goto event_2375_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 5);
        media.play_id(SOUND_ITEM_KEYSTONE2_48, -1, 1);
    }
    event_2375_43_end: ;
}
void Frames::event_func_11234()
{
    // event 2376_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1)) goto event_2376_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_2376_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(11)) > (30))) goto event_2376_43_end;
        if (!((bossgunshipflare_2525_instances.size()) > (0))) goto event_2376_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 5);
        media.play_id(SOUND_ITEM_KEYSTONE2_48, -1, 1);
    }
    event_2376_43_end: ;
}
void Frames::event_func_11235()
{
    // event 2377_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1)) goto event_2377_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_2377_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(11)) > (30))) goto event_2377_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()-200))) goto event_2377_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 5);
        media.play_id(SOUND_ITEM_KEYSTONE2_48, -1, 1);
    }
    event_2377_43_end: ;
}
void Frames::event_func_11236()
{
    // event 2378_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1)) goto event_2378_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_2378_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(11)) > (30))) goto event_2378_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()+200))) goto event_2378_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 5);
        media.play_id(SOUND_ITEM_KEYSTONE2_48, -1, 1);
    }
    event_2378_43_end: ;
}
void Frames::event_func_11237()
{
    // event 2379_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1)) goto event_2379_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (6))) goto event_2379_43_end;
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(8, 0-((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(7));
    }
    event_2379_43_end: ;
}
void Frames::event_func_11238()
{
    // event 2380_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2380_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(5)) == (2))) goto event_2380_43_end;
        if (!group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_2_jump_1) {
            group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_2_jump_1 = true;
        }
    }
    event_2380_43_end: ;
}
void Frames::event_func_11239()
{
    // event 2381_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_2_jump_1)) goto event_2381_43_end;
        ((Active*)get_instance(playerassistmilla_2574_instances))->force_animation(24);
        ((Active*)get_instance(playerassistmilla_2574_instances))->restore_frame();
        ((Active*)get_instance(playerassistmilla_2574_instances))->restore_speed();
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(3, get_min(((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(3)+0.3, 15));
    }
    event_2381_43_end: ;
}
void Frames::event_func_11240()
{
    // event 2382_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_2_jump_1)) goto event_2382_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(8)) == (0))) goto event_2382_43_end;
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(8, randrange_event(2)*2-1);
    }
    event_2382_43_end: ;
}
void Frames::event_func_11241()
{
    // event 2383_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_2_jump_1)) goto event_2383_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(8)) == (-1))) goto event_2383_43_end;
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(2, get_max(((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(2)-0.1, -5));
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(7, -1);
    }
    event_2383_43_end: ;
}
void Frames::event_func_11242()
{
    // event 2384_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_2_jump_1)) goto event_2384_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(8)) == (1))) goto event_2384_43_end;
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(2, get_min(((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(2)+0.1, 5));
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(7, 1);
    }
    event_2384_43_end: ;
}
void Frames::event_func_11243()
{
    // event 2385_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_2_jump_1)) goto event_2385_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(3)) >= (0))) goto event_2385_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(1)) >= (((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(4)))) goto event_2385_43_end;
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(1, ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(4));
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerassistmilla_2574_instances))->force_animation(0);
    }
    event_2385_43_end: ;
}
void Frames::event_func_11244()
{
    // event 2386_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2386_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(5)) == (1))) goto event_2386_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_2386_43_end;
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(12, 999);
        {
            enemytrooperlaser_2524_instances.clear_selection();
            SavedSelection extra_enemytrooperlaser_2524_instances(enemytrooperlaser_2524_instances);
            for (SavedIterator it(extra_enemytrooperlaser_2524_instances); !it.end(); ++it) {
                foreach_instance_m_nearest = ((Active*)*it);
                foreach_m_nearest_43();
            }
        }
    }
    event_2386_43_end: ;
}
void Frames::event_func_11245()
{
    // event 2391_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2391_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (0))) goto event_2391_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(false);
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            if (parent == NULL) goto pos_end_2391_43_0;
            ((Active*)get_instance(playerreflect_464_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2391_43_0: ;
        }
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(23, 0);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(24, 0);
    }
    event_2391_43_end: ;
}
void Frames::event_func_11246()
{
    // event 2392_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2392_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (0))) goto event_2392_43_end;
        if (!((((Active*)get_instance(playerassistmilla_2574_instances))->alterables->values.get(5)) == (0))) goto event_2392_43_end;
        ((Active*)get_instance(playerassistmilla_2574_instances))->alterables->values.set(6, 0);
    }
    event_2392_43_end: ;
}
void Frames::event_func_11247()
{
    // event 2393_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2393_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (0))) goto event_2393_43_end;
        if (!((((Active*)get_instance(playerassistmilla_2574_instances))->alterables->values.get(5)) == (2))) goto event_2393_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(7);
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(true);
        ((Active*)get_instance(playerreflect_464_instances))->set_x(((Active*)get_instance(playerassistmilla_2574_instances))->get_action_x()+sin_deg(((Active*)get_instance(playerassistmilla_2574_instances))->get_angle())*-15);
        ((Active*)get_instance(playerreflect_464_instances))->set_y(((Active*)get_instance(playerassistmilla_2574_instances))->get_action_y()+cos_deg(((Active*)get_instance(playerassistmilla_2574_instances))->get_angle())*-15);
        ((Active*)get_instance(playerreflect_464_instances))->set_angle(((Active*)get_instance(playerassistmilla_2574_instances))->get_angle(), 0);
    }
    event_2393_43_end: ;
}
void Frames::event_func_11248()
{
    // event 2394_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2394_43_end;
        if (!((((Active*)get_instance(playerassistmilla_2574_instances))->alterables->values.get(5)) == (2))) goto event_2394_43_end;
        if (!((((Active*)get_instance(playerassistmilla_2574_instances))->alterables->values.get(6)) == (40))) goto event_2394_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (0))) goto event_2394_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(0);
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(10);
        media.play_id(SOUND_MILLA_BLOCKSUMMON_415, -1, 1);
    }
    event_2394_43_end: ;
}
void Frames::event_func_11249()
{
    // event 2395_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2395_43_end;
        if (!((((Active*)get_instance(playerassistmilla_2574_instances))->alterables->values.get(5)) == (0))) goto event_2395_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (1))) goto event_2395_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 2);
    }
    event_2395_43_end: ;
}
void Frames::event_func_11250()
{
    // event 2396_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2396_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (1))) goto event_2396_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(true);
        ((Active*)get_instance(playerreflect_464_instances))->set_x(((Active*)get_instance(playerassistmilla_2574_instances))->get_action_x()+sin_deg(((Active*)get_instance(playerassistmilla_2574_instances))->get_angle())*-15);
        ((Active*)get_instance(playerreflect_464_instances))->set_y(((Active*)get_instance(playerassistmilla_2574_instances))->get_action_y()+cos_deg(((Active*)get_instance(playerassistmilla_2574_instances))->get_angle())*-15);
        ((Active*)get_instance(playerreflect_464_instances))->set_angle(((Active*)get_instance(playerassistmilla_2574_instances))->get_angle(), 0);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(23, cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)*3));
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(24, 0-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)*3));
    }
    event_2396_43_end: ;
}
void Frames::event_func_11251()
{
    // event 2397_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2397_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(6)) == (1))) goto event_2397_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (1))) goto event_2397_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->force_frame(0);
        ((Active*)get_instance(playerreflect_464_instances))->restore_frame();
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 4);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(3, ((Active*)get_instance(playerreflect_464_instances))->get_x());
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(4, ((Active*)get_instance(playerreflect_464_instances))->get_y());
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(2);
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(false);
    }
    event_2397_43_end: ;
}
void Frames::event_func_11252()
{
    // event 2398_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2398_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (2))) goto event_2398_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->set_x(((Active*)get_instance(playerreflect_464_instances))->get_x()+((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(23));
        ((Active*)get_instance(playerreflect_464_instances))->set_y(((Active*)get_instance(playerreflect_464_instances))->get_y()+((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(24));
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(24, get_min(((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(24)+0.25, 15));
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(true);
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(0);
    }
    event_2398_43_end: ;
}
void Frames::event_func_11253()
{
    // event 2399_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2399_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (2))) goto event_2399_43_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->outside_playfield())) goto event_2399_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 0);
    }
    event_2399_43_end: ;
}
void Frames::event_func_11254()
{
    // event 2401_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2401_43_end;
        playerreflect_464_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playerreflect_464_instances, qualifier_20)) goto event_2401_43_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_2401_43_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 3);
        }
        FrameObject * single_instance_2401_43_0; single_instance_2401_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerreflect_464_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2401_43_0 == NULL)
                    single_instance_2401_43_0 = new_obj;
            }
        }
        if (single_instance_2401_43_0 == NULL) {
            single_instance_2401_43_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_2401_43_0->destroy();
        }
    }
    event_2401_43_end: ;
}
void Frames::event_func_11255()
{
    // event 2402_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2402_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (3))) goto event_2402_43_end;
        if (not_always_2402_43 > loop_count) {
            not_always_2402_43 = loop_count + 2;
            goto event_2402_43_end;
        }
        not_always_2402_43 = loop_count + 2;
        media.play_id(SOUND_MILLA_BLOCKBREAK_416, -1, 1);
    }
    event_2402_43_end: ;
}
void Frames::event_func_11256()
{
    // event 2403_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2403_43_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_2403_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (3))) goto event_2403_43_end;
        FrameObject * single_instance_2403_43_0; single_instance_2403_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerreflect_464_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2403_43_0 == NULL)
                    single_instance_2403_43_0 = new_obj;
            }
        }
        if (single_instance_2403_43_0 == NULL) {
            single_instance_2403_43_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_2403_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_2403_43_0))->set_scale(0.5);
        ((Active*)((Active*)single_instance_2403_43_0))->set_x(((Active*)single_instance_2403_43_0)->get_x()-10+randrange_event(21));
        ((Active*)((Active*)single_instance_2403_43_0))->set_y(((Active*)single_instance_2403_43_0)->get_y()-10+randrange_event(21));
    }
    event_2403_43_end: ;
}
void Frames::event_func_11257()
{
    // event 2404_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2404_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (3))) goto event_2404_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.add(5, 1);
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(false);
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(9);
    }
    event_2404_43_end: ;
}
void Frames::event_func_11258()
{
    // event 2405_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2405_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (3))) goto event_2405_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(5)) > (20))) goto event_2405_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(0);
    }
    event_2405_43_end: ;
}
void Frames::event_func_11259()
{
    // event 2406_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2406_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_2406_43_end;
        if (((Active*)get_instance(playerreflect_464_instances))->test_animation(2)) goto event_2406_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(11);
    }
    event_2406_43_end: ;
}
void Frames::event_func_11260()
{
    // event 2407_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2407_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_2407_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(6)) == (0))) goto event_2407_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 0);
    }
    event_2407_43_end: ;
}
void Frames::event_func_11261()
{
    // event 2408_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2408_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_2408_43_end;
        if (((Active*)get_instance(playerreflect_464_instances))->test_animation(5)) goto event_2408_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(8);
    }
    event_2408_43_end: ;
}
void Frames::event_func_11262()
{
    // event 2409_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2409_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_2409_43_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->test_animation(5))) goto event_2409_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(7, 6);
    }
    event_2409_43_end: ;
}
void Frames::event_func_11263()
{
    // event 2410_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2410_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_2410_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->set_x(((Active*)get_instance(playerassistmillamask_2573_instances))->get_x());
        ((Active*)get_instance(playerreflect_464_instances))->set_y(((Active*)get_instance(playerassistmillamask_2573_instances))->get_y()-12);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.add(5, 0.5);
    }
    event_2410_43_end: ;
}
void Frames::event_func_11264()
{
    // event 2411_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2411_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_2411_43_end;
        if (((Active*)get_instance(playerreflect_464_instances))->test_animation(8)) goto event_2411_43_end;
        if (((Active*)get_instance(playerreflect_464_instances))->test_animation(5)) goto event_2411_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(false);
    }
    event_2411_43_end: ;
}
void Frames::event_func_11265()
{
    // event 2412_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2412_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (6))) goto event_2412_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.add(5, 1);
    }
    event_2412_43_end: ;
}
void Frames::event_func_11266()
{
    // event 2413_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2413_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (6))) goto event_2413_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(5)) > (10))) goto event_2413_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(5, 0);
    }
    event_2413_43_end: ;
}
void Frames::event_func_11267()
{
    // event 2414_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2414_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) != (5))) goto event_2414_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(7)) > (4))) goto event_2414_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(7, 4);
    }
    event_2414_43_end: ;
}
void Frames::event_func_11268()
{
    // event 2415_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2415_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(0)) > (width-48))) goto event_2415_43_end;
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(0, width-48);
    }
    event_2415_43_end: ;
}
void Frames::event_func_11269()
{
    // event 2416_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2416_43_end;
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.add(0, ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(2));
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.add(1, ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(3));
        ((Active*)get_instance(playerassistmillamask_2573_instances))->set_x(((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(0));
        ((Active*)get_instance(playerassistmillamask_2573_instances))->set_y(((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(1));
        {
            FrameObject * parent = ((Active*)get_instance(playerassistmillamask_2573_instances));
            if (parent == NULL) goto pos_end_2416_43_0;
            ((Active*)get_instance(playerassistmillaradar_2576_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2416_43_0: ;
        }
    }
    event_2416_43_end: ;
}
void Frames::event_func_11270()
{
    // event 2417_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2417_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(7)) == (1))) goto event_2417_43_end;
        ((Active*)get_instance(playerassistmilla_2574_instances))->set_direction(0);
    }
    event_2417_43_end: ;
}
void Frames::event_func_11271()
{
    // event 2418_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2418_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.get(7)) == (-1))) goto event_2418_43_end;
        ((Active*)get_instance(playerassistmilla_2574_instances))->set_direction(16);
    }
    event_2418_43_end: ;
}
void Frames::event_func_11272()
{
    // event 2419_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2419_43_end;
        ((Active*)get_instance(playerassistmilla_2574_instances))->set_x(((Active*)get_instance(playerassistmillamask_2573_instances))->get_x());
        ((Active*)get_instance(playerassistmilla_2574_instances))->set_y(((Active*)get_instance(playerassistmillamask_2573_instances))->get_y());
        ((Active*)get_instance(playerassistmillatail_2570_instances))->set_x(((Active*)get_instance(playerassistmillamask_2573_instances))->get_x());
        ((Active*)get_instance(playerassistmillatail_2570_instances))->set_y(((Active*)get_instance(playerassistmillamask_2573_instances))->get_y());
        ((Active*)get_instance(playerassistmillatail_2570_instances))->force_animation(((Active*)get_instance(playerassistmilla_2574_instances))->current_animation);
        ((Active*)get_instance(playerassistmillatail_2570_instances))->set_direction(((Active*)get_instance(playerassistmilla_2574_instances))->get_direction());
    }
    event_2419_43_end: ;
}
void Frames::event_func_11273()
{
    // event 2420_43
    {
        if (!(group_main_engine_1)) goto event_2420_43_end;
        if (!((global_values->get(1)) == (5))) goto event_2420_43_end;
        if (once_condition_2420_43) goto event_2420_43_end;
        once_condition_2420_43 = true;
            group_main_engine_level_specific_methods_bosses_boss_checkpoint_1 = false;
    
            group_main_engine_level_specific_methods_bosses_bossinitiate_lilac_1 = false;
    
    }
    event_2420_43_end: ;
}
void Frames::event_func_11274()
{
    // event 2421_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_transfer_to_boss_arena_1)) goto event_2421_43_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) < (50))) goto event_2421_43_end;
        {
            loop_gui_shiftup_running = true;
            int times = int(1);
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
    event_2421_43_end: ;
}
void Frames::event_func_11275()
{
    // event 2422_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_transfer_to_boss_arena_1)) goto event_2422_43_end;
        if (not_always_2422_43 > loop_count) {
            not_always_2422_43 = loop_count + 2;
            goto event_2422_43_end;
        }
        not_always_2422_43 = loop_count + 2;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_3000_117);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        npcsyntaxleftarm_2532_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxleftarm_2532_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        npcsyntaxrightarm_2533_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxrightarm_2533_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        npcsyntax_2534_instances.clear_selection();
        for (ObjectIterator it(npcsyntax_2534_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        npchostagetorque_2535_instances.clear_selection();
        for (ObjectIterator it(npchostagetorque_2535_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechhead_2560_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2560_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(-200);
        }
        brevonmechabdomen_2556_instances.clear_selection();
        for (ObjectIterator it(brevonmechabdomen_2556_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(-200);
        }
        // icache destruction
        bossmorpherorb1_3473_instances.clear_selection();
        bossmorpherpelvis_3475_instances.clear_selection();
        brevonmechbackarm_2531_instances.clear_selection();
        bossmorphergrill2_3482_instances.clear_selection();
        brevonmechbackclaw_2530_instances.clear_selection();
        bossmorpherwheel4_3476_instances.clear_selection();
        brevonmechfrontfoot_2561_instances.clear_selection();
        bossmorphernode2_3484_instances.clear_selection();
        brevonmechfrontarm_2564_instances.clear_selection();
        bossmorpherbody_3486_instances.clear_selection();
        bossmorpherwheel1_3479_instances.clear_selection();
        brevonmechfrontwing_2562_instances.clear_selection();
        brevonmechfrontclaw_2565_instances.clear_selection();
        bossmorphertube1_3480_instances.clear_selection();
        brevonmechbackwing_2554_instances.clear_selection();
        brevonmechaxle_2566_instances.clear_selection();
        brevonmechbackshoulder_2529_instances.clear_selection();
        brevonmechfrontshoulder_2563_instances.clear_selection();
        bossmorphertube2_3481_instances.clear_selection();
        brevonmechfrontleg_2555_instances.clear_selection();
        bossmorphernode1_3485_instances.clear_selection();
        bossmorpherorb2_3472_instances.clear_selection();
        bossmorpherwheel2_3478_instances.clear_selection();
        brevonmechtorso_2559_instances.clear_selection();
        bossmorphergrill1_3483_instances.clear_selection();
        brevonmechfrontleg2_2557_instances.clear_selection();
        brevonmechfrontknee_2558_instances.clear_selection();
        bossmorpherwheel3_3477_instances.clear_selection();
        for (QualifierIterator it(qualifier_30); !it.end(); ++it) {
            ((Active*)*it)->set_y(-200);
        }
    }
    event_2422_43_end: ;
}
void Frames::event_func_11276()
{
    // event 2423_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_transfer_to_boss_arena_1)) goto event_2423_43_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
    }
    event_2423_43_end: ;
}
void Frames::event_func_11277()
{
    // event 2424_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_transfer_to_boss_arena_1)) goto event_2424_43_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_2424_43_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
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
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 0);
            group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_transfer_to_boss_arena_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_fade_in_1) {
            group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_fade_in_1 = true;
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(brevonmechhead_2560_instances, default_active_instance))->get_x()-700);
        brevonmechbackground_2355_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2355_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2424_43_end: ;
}
void Frames::event_func_11278()
{
    // event 2425_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_fade_in_1)) goto event_2425_43_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(256)) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_2425_43_end;
        if (!((((Active*)get_single(levelcardfade_480_instances, default_active_instance))->alterables->values.get(0)) < (32))) goto event_2425_43_end;
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, (frame_top()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24))-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24));
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
    }
    event_2425_43_end: ;
}
void Frames::event_func_11279()
{
    // event 2426_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_fade_in_1)) goto event_2426_43_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(256)) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_2426_43_end;
        if (!((((Active*)get_single(levelcardfade_480_instances, default_active_instance))->alterables->values.get(0)) >= (32))) goto event_2426_43_end;
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2426_43_end: ;
}
void Frames::event_func_11280()
{
    // event 2427_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_fade_in_1)) goto event_2427_43_end;
        if (!((levelcardfade_480_instances.size()) == (0))) goto event_2427_43_end;
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
    }
    event_2427_43_end: ;
}
void Frames::event_func_11281()
{
    // event 2428_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_fade_in_1)) goto event_2428_43_end;
        if (!((levelcardfade_480_instances.size()) == (0))) goto event_2428_43_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) > (0))) goto event_2428_43_end;
        {
            loop_gui_shiftdown_running = true;
            int times = int(1);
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
    event_2428_43_end: ;
}
void Frames::event_func_11282()
{
    // event 2429_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_fade_in_1)) goto event_2429_43_end;
        if (!((brevonmechbackground_2355_instances.size()) == (0))) goto event_2429_43_end;
        brevonmechbackground_2355_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_brevonmechbackground_2355(190, -98), 1);
            brevonmechbackground_2355_instances.add_back();
        }
    }
    event_2429_43_end: ;
}
void Frames::event_func_11283()
{
    // event 2430_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_2430_43_end;
        if (!((global_values->get(4)) < (5))) goto event_2430_43_end;
        if (!((brevonmechbackground_2355_instances.size()) > (0))) goto event_2430_43_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, get_min(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)-(1912-global_values->get(17)*0.5))*-1));
    }
    event_2430_43_end: ;
}
void Frames::event_func_11284()
{
    // event 2431_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_2431_43_end;
        if (once_condition_2431_43) goto event_2431_43_end;
        once_condition_2431_43 = true;
        brevonmechfrontwing_2562_instances.clear_selection();
        spread_value(brevonmechfrontwing_2562_instances, 1, 3);
        brevonmechbackwing_2554_instances.clear_selection();
        spread_value(brevonmechbackwing_2554_instances, 1, 3);
        ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.set(5, -1);
        ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->flags.enable(4);
        brevonmechweakspot_2578_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
        ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.set(10, width+160);
        ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.set(9, 10000);
        ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.set(12, 13700);
    }
    event_2431_43_end: ;
}
void Frames::event_func_11285()
{
    // event 2432_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_2432_43_end;
        if (!((global_values->get(4)) < (5))) goto event_2432_43_end;
        brevonmechbackground_2355_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2355_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (9))) { it.deselect(); continue; }
        }
        if (!brevonmechbackground_2355_instances.has_selection()) goto event_2432_43_end;
        if (!((brevonmechbackground_2355_instances.size()) > (0))) goto event_2432_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (12000))) goto event_2432_43_end;
        for (ObjectIterator it(brevonmechbackground_2355_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 9);
        }
        if (!group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1) {
            group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1 = true;
        }
        for (ObjectIterator it(brevonmechbackground_2355_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-300);
        }
    }
    event_2432_43_end: ;
}
void Frames::event_func_11286()
{
    // event 2433_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_2433_43_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, 648);
    }
    event_2433_43_end: ;
}
void Frames::event_func_11287()
{
    // event 2434_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_2434_43_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (-1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_2434_43_end;
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+357)%MathHelper()%360);
        }
    }
    event_2434_43_end: ;
}
void Frames::event_func_11288()
{
    // event 2435_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_2435_43_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_2435_43_end;
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+3)%MathHelper()%360);
        }
    }
    event_2435_43_end: ;
}
void Frames::event_func_11289()
{
    // event 2436_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_2436_43_end;
        if (!((((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(5)) == (-1))) goto event_2436_43_end;
        brevonmechbackground_2355_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2355_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+20);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_x());
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_y(frame_top()+50);
        }
    }
    event_2436_43_end: ;
}
void Frames::event_func_11290()
{
    // event 2437_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_2437_43_end;
        if (!((((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(5)) == (-1))) goto event_2437_43_end;
        brevonmechbackground_2355_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2355_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (width+500))) { it.deselect(); continue; }
        }
        if (!brevonmechbackground_2355_instances.has_selection()) goto event_2437_43_end;
        for (ObjectIterator it(brevonmechbackground_2355_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.set(5, 1);
        ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.set(6, 3);
        ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.sub(3, 100);
        ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.set(7, ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(3));
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(1, -1);
        }
        ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.set(2, frame_right()+1000);
    }
    event_2437_43_end: ;
}
void Frames::event_func_11291()
{
    // event 2438_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_2438_43_end;
        if (!((((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(5)) == (0))) goto event_2438_43_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.02, 1));
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-0.02, 0));
        }
    }
    event_2438_43_end: ;
}
void Frames::event_func_11292()
{
    // event 2439_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_2439_43_end;
        brevonmechweakspot_2578_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_2578_instances.has_selection()) goto event_2439_43_end;
        if (!((((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(5)) == (0))) goto event_2439_43_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (3))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_2439_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_2439_43_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (0))) goto event_2439_43_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        ((Active*)get_instance(brevonmechturret_2552_instances))->alterables->values.set(1, 0);
    }
    event_2439_43_end: ;
}
void Frames::event_func_11293()
{
    // event 2440_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_2440_43_end;
        brevonmechweakspot_2578_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_2578_instances.has_selection()) goto event_2440_43_end;
        if (!((((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(5)) == (0))) goto event_2440_43_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (3))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_2440_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_2440_43_end;
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(0, 90+((Active*)*it)->alterables->values.get(1)*-90);
        }
        ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.set(5, 3);
        ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.set(6, 0);
        brevonmechhead_2560_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2560_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.set(8, 0);
        media.play_id(SOUND_ABSOLUTION_CHARGE_342, -1, 1);
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
        for (ObjectIterator it(brevonmechhead_2560_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_2440_43_end: ;
}
void Frames::event_func_11294()
{
    // event 2441_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_2441_43_end;
        brevonmechweakspot_2578_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_2578_instances.has_selection()) goto event_2441_43_end;
        if (!((((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(5)) == (0))) goto event_2441_43_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (3))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_2441_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_2441_43_end;
        ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.set(5, 1);
        ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.set(7, 0);
        media.play_id(SOUND_ABSOLUTION_LIFTOFF_295, -1, 1);
        ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(brevonmechturret_2552_instances))->alterables->flags.toggle(1);
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)get_instance(brevonmechturret_2552_instances))->alterables->flags.get(1));
        }
        ((Active*)get_instance(brevonmechturret_2552_instances))->alterables->values.set(1, (1-((Active*)get_instance(brevonmechturret_2552_instances))->alterables->flags.get(1))*540);
    }
    event_2441_43_end: ;
}
void Frames::event_func_11295()
{
    // event 2442_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_2442_43_end;
        if (!((((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(5)) == (1))) goto event_2442_43_end;
        if (!((((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(6)) <= (2))) goto event_2442_43_end;
        brevonmechweakspot_2578_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_2578_instances.has_selection()) goto event_2442_43_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.02, 0));
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.02, 1));
        }
        ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.add(3, ((Active*)get_single(brevonmechanimations_2567_instances, default_active_instance))->alterables->values.get(2)*-4);
    }
    event_2442_43_end: ;
}
void Frames::event_func_11296()
{
    // event 2443_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_2443_43_end;
        if (!((((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(5)) == (1))) goto event_2443_43_end;
        if (!((((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(6)) > (0))) goto event_2443_43_end;
        brevonmechweakspot_2578_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_2578_instances.has_selection()) goto event_2443_43_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.02, 0));
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.02, 1));
        }
        ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.add(3, ((Active*)get_single(brevonmechanimations_2567_instances, default_active_instance))->alterables->values.get(2)*-4);
    }
    event_2443_43_end: ;
}
void Frames::event_func_11297()
{
    // event 2444_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_2444_43_end;
        if (!((((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(5)) == (1))) goto event_2444_43_end;
        if (!((((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(6)) == (0))) goto event_2444_43_end;
        brevonmechweakspot_2578_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (45))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_2578_instances.has_selection()) goto event_2444_43_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.02, 0));
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.02, 1));
        }
        ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.add(3, ((Active*)get_single(brevonmechanimations_2567_instances, default_active_instance))->alterables->values.get(2)*-4);
    }
    event_2444_43_end: ;
}
void Frames::event_func_11298()
{
    // event 2445_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_2445_43_end;
        if (!((((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(5)) == (1))) goto event_2445_43_end;
        if (!((((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(6)) == (0))) goto event_2445_43_end;
        brevonmechweakspot_2578_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (45))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_2578_instances.has_selection()) goto event_2445_43_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_2445_43_end;
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.04, 1));
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-0.04, 0));
        }
        ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.add(3, ((Active*)get_single(brevonmechanimations_2567_instances, default_active_instance))->alterables->values.get(2)*8);
    }
    event_2445_43_end: ;
}
void Frames::event_func_11299()
{
    // event 2446_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_2446_43_end;
        if (!((((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(5)) == (1))) goto event_2446_43_end;
        if (!((((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(6)) == (0))) goto event_2446_43_end;
        brevonmechweakspot_2578_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (45))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_2578_instances.has_selection()) goto event_2446_43_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_2446_43_end;
        ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.set(5, 0);
    }
    event_2446_43_end: ;
}
void Frames::event_func_11300()
{
    // event 2447_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_2447_43_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_2447_43_end;
        if (!((((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(7)) == (0))) goto event_2447_43_end;
        if (!((((Active*)get_instance(brevonmechturret_2552_instances))->alterables->values.get(1)) > (0))) goto event_2447_43_end;
        if (!((((Active*)get_instance(brevonmechturret_2552_instances))->alterables->values.get(2)) == (0))) goto event_2447_43_end;
        ((Active*)get_instance(brevonmechturret_2552_instances))->alterables->values.add(2, 1);
        media.play_id(SOUND_ROTATEBIG_165, -1, 1);
    }
    event_2447_43_end: ;
}
void Frames::event_func_11301()
{
    // event 2448_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_2448_43_end;
        if (!((((Active*)get_instance(brevonmechturret_2552_instances))->alterables->values.get(2)) > (0))) goto event_2448_43_end;
        ((Active*)get_instance(brevonmechturret_2552_instances))->set_angle(((Active*)get_instance(brevonmechturret_2552_instances))->alterables->values.get(0), 0);
        ((Active*)get_instance(brevonmechturret_2552_instances))->set_x(((Active*)get_instance(brevonmechtorso_2559_instances))->get_x()-((Active*)get_instance(brevonmechanimations_2567_instances, default_active_instance))->alterables->values.get(1)*40);
        ((Active*)get_instance(brevonmechturret_2552_instances))->set_y(((Active*)get_instance(brevonmechtorso_2559_instances))->get_y()+((Active*)get_instance(brevonmechturret_2552_instances))->alterables->values.get(3));
        ((Active*)get_instance(brevonmechturret_2552_instances))->alterables->values.set(0, 270+cos_deg(((Active*)get_instance(brevonmechturret_2552_instances))->alterables->values.get(1))*-60);
        ((Active*)get_instance(brevonmechturret_2552_instances))->move_back();
    }
    event_2448_43_end: ;
}
void Frames::event_func_11302()
{
    // event 2449_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_2449_43_end;
        if (!((((Active*)get_instance(brevonmechturret_2552_instances))->alterables->values.get(2)) == (1))) goto event_2449_43_end;
        ((Active*)get_instance(brevonmechturret_2552_instances))->alterables->values.set(3, ((Active*)get_instance(brevonmechturret_2552_instances))->alterables->values.get(3)+2);
    }
    event_2449_43_end: ;
}
void Frames::event_func_11303()
{
    // event 2450_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_2450_43_end;
        if (!((((Active*)get_instance(brevonmechturret_2552_instances))->alterables->values.get(2)) == (1))) goto event_2450_43_end;
        if (!((((Active*)get_instance(brevonmechturret_2552_instances))->alterables->values.get(3)) >= (60))) goto event_2450_43_end;
        ((Active*)get_instance(brevonmechturret_2552_instances))->alterables->values.set(2, 2);
        media.stop_sample(SOUND_ROTATEBIG_165);
    }
    event_2450_43_end: ;
}
void Frames::event_func_11304()
{
    // event 2451_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_2451_43_end;
        if (!((((Active*)get_instance(brevonmechturret_2552_instances))->alterables->values.get(2)) == (2))) goto event_2451_43_end;
        if (!((((Active*)get_instance(brevonmechturret_2552_instances))->alterables->values.get(1)%MathHelper()%15) == (0))) goto event_2451_43_end;
        brevonmechweakspot_2578_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_2578_instances.has_selection()) goto event_2451_43_end;
        media.play_id(SOUND_COMMON_BLASTER9_192, -1, 1);
        FrameObject * single_instance_2451_43_0; single_instance_2451_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(brevonmechturret_2552_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosssparkyplasmashot_2582(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2451_43_0 == NULL)
                    single_instance_2451_43_0 = new_obj;
            }
        }
        if (single_instance_2451_43_0 == NULL) {
            single_instance_2451_43_0 = add_object(create_bosssparkyplasmashot_2582(0, 0), 0);
            single_instance_2451_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_2451_43_0))->set_direction(get_direction_int(((Active*)single_instance_2451_43_0)->x, ((Active*)single_instance_2451_43_0)->y, ((Active*)get_instance(brevonmechturret_2552_instances))->x + 0, ((Active*)get_instance(brevonmechturret_2552_instances))->y + 0));
        ((Active*)((Active*)single_instance_2451_43_0))->set_direction(((Active*)single_instance_2451_43_0)->get_direction()+16);
        ((Active*)((Active*)single_instance_2451_43_0))->get_movement()->set_speed(100);
    }
    event_2451_43_end: ;
}
void Frames::event_func_11305()
{
    // event 2452_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_2452_43_end;
        if (!((((Active*)get_instance(brevonmechturret_2552_instances))->alterables->values.get(2)) == (2))) goto event_2452_43_end;
        if (!((((Active*)get_instance(brevonmechturret_2552_instances))->alterables->values.get(1)) > (1))) goto event_2452_43_end;
        ((Active*)get_instance(brevonmechturret_2552_instances))->alterables->values.set(1, get_max(((Active*)get_instance(brevonmechturret_2552_instances))->alterables->values.get(1)-3, 1));
    }
    event_2452_43_end: ;
}
void Frames::event_func_11306()
{
    // event 2453_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_2453_43_end;
        if (!((((Active*)get_instance(brevonmechturret_2552_instances))->alterables->values.get(2)) == (2))) goto event_2453_43_end;
        if (!((((Active*)get_instance(brevonmechturret_2552_instances))->alterables->values.get(1)) == (1))) goto event_2453_43_end;
        brevonmechweakspot_2578_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_2578_instances.has_selection()) goto event_2453_43_end;
        ((Active*)get_instance(brevonmechturret_2552_instances))->alterables->values.set(2, 3);
        media.play_id(SOUND_ABSOLUTION_LIFTOFF_295, -1, 1);
    }
    event_2453_43_end: ;
}
void Frames::event_func_11307()
{
    // event 2454_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_2454_43_end;
        if (!((((Active*)get_instance(brevonmechturret_2552_instances))->alterables->values.get(2)) == (2))) goto event_2454_43_end;
        brevonmechweakspot_2578_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_2578_instances.has_selection()) goto event_2454_43_end;
        ((Active*)get_instance(brevonmechturret_2552_instances))->alterables->values.set(2, 3);
    }
    event_2454_43_end: ;
}
void Frames::event_func_11308()
{
    // event 2455_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_2455_43_end;
        if (!((((Active*)get_instance(brevonmechturret_2552_instances))->alterables->values.get(2)) == (3))) goto event_2455_43_end;
        ((Active*)get_instance(brevonmechturret_2552_instances))->alterables->values.set(3, get_max(((Active*)get_instance(brevonmechturret_2552_instances))->alterables->values.get(3)-3, 0));
    }
    event_2455_43_end: ;
}
void Frames::event_func_11309()
{
    // event 2456_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_2456_43_end;
        if (!((((Active*)get_instance(brevonmechturret_2552_instances))->alterables->values.get(2)) == (3))) goto event_2456_43_end;
        if (!((((Active*)get_instance(brevonmechturret_2552_instances))->alterables->values.get(3)) <= (0))) goto event_2456_43_end;
        ((Active*)get_instance(brevonmechturret_2552_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(brevonmechturret_2552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(brevonmechturret_2552_instances))->set_x(-90);
    }
    event_2456_43_end: ;
}
void Frames::event_func_11310()
{
    // event 2457_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_2457_43_end;
        if (!((((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(5)) == (1))) goto event_2457_43_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_2457_43_end;
        if (!((((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(7)) == (0))) goto event_2457_43_end;
        if (!((((Active*)get_instance(brevonmechturret_2552_instances))->alterables->values.get(1)) <= (0))) goto event_2457_43_end;
        ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.set(7, ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(3));
        media.stop_sample(SOUND_ABSOLUTION_LIFTOFF_295);
        media.play_id(SOUND_ABSOLUTION_DASH_294, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 10));
    }
    event_2457_43_end: ;
}
void Frames::event_func_11311()
{
    // event 2458_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_2458_43_end;
        if (!((((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(5)) == (1))) goto event_2458_43_end;
        if (!((((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(6)) != (1))) goto event_2458_43_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_2458_43_end;
        if (!((((Active*)get_instance(brevonmechturret_2552_instances))->alterables->values.get(1)) > (0))) goto event_2458_43_end;
        ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.add(2, 5*((Active*)get_single(brevonmechanimations_2567_instances, default_active_instance))->alterables->values.get(1));
    }
    event_2458_43_end: ;
}
void Frames::event_func_11312()
{
    // event 2459_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_2459_43_end;
        if (!((((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(5)) == (1))) goto event_2459_43_end;
        if (!((((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(6)) != (1))) goto event_2459_43_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_2459_43_end;
        if (!((((Active*)get_instance(brevonmechturret_2552_instances))->alterables->values.get(1)) <= (0))) goto event_2459_43_end;
        ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.add(2, 30*((Active*)get_single(brevonmechanimations_2567_instances, default_active_instance))->alterables->values.get(1));
    }
    event_2459_43_end: ;
}
void Frames::event_func_11313()
{
    // event 2460_43
    bool or_result_2460_43 = false;
    bool or_temp_result_2460_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto or_event_2460_43_0_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto or_event_2460_43_0_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto or_event_2460_43_0_end;
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (frame_right()+1000))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto or_event_2460_43_0_end;
        brevonmechweakspot_2578_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_2578_instances.has_selection()) goto or_event_2460_43_0_end;
        or_result_2460_43 = true;
        or_temp_result_2460_43_0 = true;
    }
    or_event_2460_43_0_end: ;
    brevonmechtorso_2559_instances.clear_saved_selection();
    brevonmechanimations_2567_instances.clear_saved_selection();
    brevonmechweakspot_2578_instances.clear_saved_selection();
    if (or_temp_result_2460_43_0) {
        brevonmechanimations_2567_instances.save_selection();
        brevonmechtorso_2559_instances.save_selection();
        brevonmechweakspot_2578_instances.save_selection();
    }
    // event 2460_43
    bool or_temp_result_2460_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto or_event_2460_43_1_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto or_event_2460_43_1_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto or_event_2460_43_1_end;
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (frame_left()-1000))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto or_event_2460_43_1_end;
        brevonmechweakspot_2578_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_2578_instances.has_selection()) goto or_event_2460_43_1_end;
        or_result_2460_43 = true;
        or_temp_result_2460_43_1 = true;
        or_event_2460_43_1_end: ;
        if (or_temp_result_2460_43_1) {
            brevonmechanimations_2567_instances.save_selection();
            brevonmechtorso_2559_instances.save_selection();
            brevonmechweakspot_2578_instances.save_selection();
        }
        if (!or_result_2460_43) goto or_final_or_event_2460_43_1_end;
        brevonmechweakspot_2578_instances.empty_selection();
        brevonmechanimations_2567_instances.empty_selection();
        brevonmechtorso_2559_instances.empty_selection();
        if (or_temp_result_2460_43_0 || or_temp_result_2460_43_1) {
            brevonmechanimations_2567_instances.restore_selection();
        }
        if (or_temp_result_2460_43_0 || or_temp_result_2460_43_1) {
            brevonmechtorso_2559_instances.restore_selection();
        }
        if (or_temp_result_2460_43_0 || or_temp_result_2460_43_1) {
            brevonmechweakspot_2578_instances.restore_selection();
        }
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(4)+50);
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->alterables->flags.enable(4);
            ((Active*)*it)->alterables->values.set(2, -800);
        }
        brevonmechbackground_2355_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2355_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(brevonmechtorso_2559_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_direction((((Active*)get_single(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1)+1)*8);
        }
        brevonmechturret_2552_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_2552_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->set_x(-90);
        }
    }
    or_final_or_event_2460_43_1_end: ;
}
void Frames::event_func_11314()
{
    // event 2461_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_2461_43_end;
        if (!((((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(5)) == (1))) goto event_2461_43_end;
        if (!((((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(6)) == (1))) goto event_2461_43_end;
        brevonmechbackground_2355_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2355_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1)*-20);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_x());
        }
    }
    event_2461_43_end: ;
}
void Frames::event_func_11315()
{
    // event 2462_43
    bool or_result_2462_43 = false;
    bool or_temp_result_2462_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto or_event_2462_43_0_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto or_event_2462_43_0_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto or_event_2462_43_0_end;
        brevonmechbackground_2355_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2355_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (frame_left()-1000))) { it.deselect(); continue; }
        }
        if (!brevonmechbackground_2355_instances.has_selection()) goto or_event_2462_43_0_end;
        or_result_2462_43 = true;
        or_temp_result_2462_43_0 = true;
    }
    or_event_2462_43_0_end: ;
    brevonmechbackground_2355_instances.clear_saved_selection();
    brevonmechtorso_2559_instances.clear_saved_selection();
    brevonmechanimations_2567_instances.clear_saved_selection();
    if (or_temp_result_2462_43_0) {
        brevonmechbackground_2355_instances.save_selection();
        brevonmechanimations_2567_instances.save_selection();
        brevonmechtorso_2559_instances.save_selection();
    }
    // event 2462_43
    bool or_temp_result_2462_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto or_event_2462_43_1_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto or_event_2462_43_1_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto or_event_2462_43_1_end;
        brevonmechbackground_2355_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2355_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (frame_right()+1000))) { it.deselect(); continue; }
        }
        if (!brevonmechbackground_2355_instances.has_selection()) goto or_event_2462_43_1_end;
        or_result_2462_43 = true;
        or_temp_result_2462_43_1 = true;
        or_event_2462_43_1_end: ;
        if (or_temp_result_2462_43_1) {
            brevonmechbackground_2355_instances.save_selection();
            brevonmechanimations_2567_instances.save_selection();
            brevonmechtorso_2559_instances.save_selection();
        }
        if (!or_result_2462_43) goto or_final_or_event_2462_43_1_end;
        brevonmechanimations_2567_instances.empty_selection();
        brevonmechbackground_2355_instances.empty_selection();
        brevonmechtorso_2559_instances.empty_selection();
        if (or_temp_result_2462_43_0 || or_temp_result_2462_43_1) {
            brevonmechbackground_2355_instances.restore_selection();
        }
        if (or_temp_result_2462_43_0 || or_temp_result_2462_43_1) {
            brevonmechanimations_2567_instances.restore_selection();
        }
        if (or_temp_result_2462_43_0 || or_temp_result_2462_43_1) {
            brevonmechtorso_2559_instances.restore_selection();
        }
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->alterables->flags.enable(4);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(brevonmechbackground_2355_instances, it.current_index, default_active_instance))->get_x());
        }
        for (ObjectIterator it(brevonmechbackground_2355_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        effectbrevonmechwarning2_2581_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning2_2581_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    or_final_or_event_2462_43_1_end: ;
}
void Frames::event_func_11316()
{
    // event 2463_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_2463_43_end;
        if (!((((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(5)) == (1))) goto event_2463_43_end;
        if (!((((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(6)) == (2))) goto event_2463_43_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_2463_43_end;
        effectbrevonmechwarning2_2581_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning2_2581_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()+20);
        }
    }
    event_2463_43_end: ;
}
void Frames::event_func_11317()
{
    // event 2464_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_2464_43_end;
        if (!((((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(5)) == (1))) goto event_2464_43_end;
        if (!((((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(6)) == (2))) goto event_2464_43_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_2464_43_end;
        effectbrevonmechwarning2_2581_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning2_2581_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()+global_values->get(16)-20);
        }
    }
    event_2464_43_end: ;
}
void Frames::event_func_11318()
{
    // event 2465_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_2465_43_end;
        if (!((((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(5)) == (1))) goto event_2465_43_end;
        if (!((((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(6)) == (2))) goto event_2465_43_end;
        brevonmechhead_2560_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2560_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_left()-100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_left()+global_values->get(16)+100))) { it.deselect(); continue; }
        }
        if (!brevonmechhead_2560_instances.has_selection()) goto event_2465_43_end;
        effectbrevonmechwarning2_2581_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning2_2581_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_2465_43_end: ;
}
void Frames::event_func_11319()
{
    // event 2466_43
    bool or_result_2466_43 = false;
    bool or_temp_result_2466_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto or_event_2466_43_0_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto or_event_2466_43_0_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto or_event_2466_43_0_end;
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (frame_right()+1200))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto or_event_2466_43_0_end;
        or_result_2466_43 = true;
        or_temp_result_2466_43_0 = true;
    }
    or_event_2466_43_0_end: ;
    brevonmechtorso_2559_instances.clear_saved_selection();
    brevonmechanimations_2567_instances.clear_saved_selection();
    if (or_temp_result_2466_43_0) {
        brevonmechanimations_2567_instances.save_selection();
        brevonmechtorso_2559_instances.save_selection();
    }
    // event 2466_43
    bool or_temp_result_2466_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto or_event_2466_43_1_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto or_event_2466_43_1_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto or_event_2466_43_1_end;
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (frame_left()-1200))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto or_event_2466_43_1_end;
        or_result_2466_43 = true;
        or_temp_result_2466_43_1 = true;
        or_event_2466_43_1_end: ;
        if (or_temp_result_2466_43_1) {
            brevonmechanimations_2567_instances.save_selection();
            brevonmechtorso_2559_instances.save_selection();
        }
        if (!or_result_2466_43) goto or_final_or_event_2466_43_1_end;
        brevonmechanimations_2567_instances.empty_selection();
        brevonmechtorso_2559_instances.empty_selection();
        if (or_temp_result_2466_43_0 || or_temp_result_2466_43_1) {
            brevonmechanimations_2567_instances.restore_selection();
        }
        if (or_temp_result_2466_43_0 || or_temp_result_2466_43_1) {
            brevonmechtorso_2559_instances.restore_selection();
        }
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0-((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(4)+50);
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    or_final_or_event_2466_43_1_end: ;
}
void Frames::event_func_11320()
{
    // event 2467_43
    bool or_result_2467_43 = false;
    bool or_temp_result_2467_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto or_event_2467_43_0_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-400))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+400))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto or_event_2467_43_0_end;
        or_result_2467_43 = true;
        or_temp_result_2467_43_0 = true;
    }
    or_event_2467_43_0_end: ;
    brevonmechtorso_2559_instances.clear_saved_selection();
    if (or_temp_result_2467_43_0) {
        brevonmechtorso_2559_instances.save_selection();
    }
    // event 2467_43
    bool or_temp_result_2467_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto or_event_2467_43_1_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto or_event_2467_43_1_end;
        brevonmechbackground_2355_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2355_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-400))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+400))) { it.deselect(); continue; }
        }
        if (!brevonmechbackground_2355_instances.has_selection()) goto or_event_2467_43_1_end;
        or_result_2467_43 = true;
        or_temp_result_2467_43_1 = true;
    }
    or_event_2467_43_1_end: ;
    brevonmechbackground_2355_instances.clear_saved_selection();
    if (or_temp_result_2467_43_1) {
        brevonmechbackground_2355_instances.save_selection();
        brevonmechtorso_2559_instances.save_selection();
    }
    // event 2467_43
    bool or_temp_result_2467_43_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto or_event_2467_43_2_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto or_event_2467_43_2_end;
        brevonmechbackground_2355_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2355_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-400))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+400))) { it.deselect(); continue; }
        }
        if (!brevonmechbackground_2355_instances.has_selection()) goto or_event_2467_43_2_end;
        or_result_2467_43 = true;
        or_temp_result_2467_43_2 = true;
        or_event_2467_43_2_end: ;
        if (or_temp_result_2467_43_2) {
            brevonmechbackground_2355_instances.save_selection();
            brevonmechtorso_2559_instances.save_selection();
        }
        if (!or_result_2467_43) goto or_final_or_event_2467_43_2_end;
        brevonmechtorso_2559_instances.empty_selection();
        brevonmechbackground_2355_instances.empty_selection();
        if (or_temp_result_2467_43_1 || or_temp_result_2467_43_2) {
            brevonmechbackground_2355_instances.restore_selection();
        }
        if (or_temp_result_2467_43_0 || or_temp_result_2467_43_1 || or_temp_result_2467_43_2) {
            brevonmechtorso_2559_instances.restore_selection();
        }
        media.stop_sample(SOUND_ABSOLUTION_LIFTOFF_295);
        media.play_id(SOUND_ABSOLUTION_DASH_294, -1, 1);
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(4);
        }
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, get_max(((Active*)*it)->alterables->values.get(25), 5));
        }
    }
    or_final_or_event_2467_43_2_end: ;
}
void Frames::event_func_11321()
{
    // event 2468_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_2468_43_end;
        if (!((((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(5)) == (1))) goto event_2468_43_end;
        if (!((((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(6)) > (2))) goto event_2468_43_end;
        if (!((((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(3)) > (((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(4)))) goto event_2468_43_end;
        ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.set(3, ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(7));
    }
    event_2468_43_end: ;
}
void Frames::event_func_11322()
{
    // event 2469_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_2469_43_end;
        if (!((((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(5)) == (1))) goto event_2469_43_end;
        if (!((((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(6)) > (2))) goto event_2469_43_end;
        if (!((((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(2)) > (((Active*)get_instance(player_406_instances))->get_x()-300))) goto event_2469_43_end;
        if (!((((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(2)) < (((Active*)get_instance(player_406_instances))->get_x()+300))) goto event_2469_43_end;
        ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.set(5, 2);
        ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.set(6, 0);
        media.play_id(SOUND_ABSOLUTION_LIFTOFF_295, -1, 1);
        ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->flags.disable(4);
    }
    event_2469_43_end: ;
}
void Frames::event_func_11323()
{
    // event 2470_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_2470_43_end;
        if (!((((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(5)) == (2))) goto event_2470_43_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.04, 1));
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-0.04, 0));
        }
        ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.add(3, ((Active*)get_single(brevonmechanimations_2567_instances, default_active_instance))->alterables->values.get(2)*8);
        ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.add(2, 10*((Active*)get_single(brevonmechanimations_2567_instances, default_active_instance))->alterables->values.get(1));
    }
    event_2470_43_end: ;
}
