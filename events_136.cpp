#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_11024()
{
    // event 2109_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1)) goto event_2109_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(9));
        }
    }
    event_2109_43_end: ;
}
void Frames::event_func_11025()
{
    // event 2110_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1)) goto event_2110_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2110_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->alterables->values.set(7, 2);
        }
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -90);
        }
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_2110_43_end: ;
}
void Frames::event_func_11026()
{
    // event 2111_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1)) goto event_2111_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2111_43_end;
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!bossserpentinearm_1878_instances.has_selection()) goto event_2111_43_end;
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 5);
        }
    }
    event_2111_43_end: ;
}
void Frames::event_func_11027()
{
    // event 2112_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1)) goto event_2112_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2112_43_end;
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (-180))) { it.deselect(); continue; }
        }
        if (!bossserpentinearm_1878_instances.has_selection()) goto event_2112_43_end;
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -5);
        }
    }
    event_2112_43_end: ;
}
void Frames::event_func_11028()
{
    // event 2114_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1)) goto event_2114_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(14)) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2114_43_end;
            group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1 = false;
    
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = true;
        }
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    event_2114_43_end: ;
}
void Frames::event_func_11029()
{
    // event 2118_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1)) goto event_2118_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2118_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, -1);
        }
    }
    event_2118_43_end: ;
}
void Frames::event_func_11030()
{
    // event 2119_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1)) goto event_2119_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2119_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
        }
    }
    event_2119_43_end: ;
}
void Frames::event_func_11031()
{
    // event 2120_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1)) goto event_2120_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2120_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(3, -4);
            ((Active*)*it)->alterables->values.set(2, 4*((Active*)*it)->alterables->values.get(5)*-1);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_2120_43_end: ;
}
void Frames::event_func_11032()
{
    // event 2121_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1)) goto event_2121_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2121_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.add(3, 0.25);
        }
    }
    event_2121_43_end: ;
}
void Frames::event_func_11033()
{
    // event 2122_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1)) goto event_2122_43_end;
        bossserphitbox_1882_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1882_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (1))) { it.deselect(); continue; }
        }
        if (!bossserphitbox_1882_instances.has_selection()) goto event_2122_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2122_43_end;
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(11);
        }
    }
    event_2122_43_end: ;
}
void Frames::event_func_11034()
{
    // event 2123_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1)) goto event_2123_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_2123_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0))) goto event_2123_43_end;
        npcserpentine_965_instances.clear_selection();
        playerskinsash_435_instances.clear_selection();
        if (!check_overlap(npcserpentine_965_instances, playerskinsash_435_instances)) goto event_2123_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x(), ((Active*)get_instance(player_406_instances))->get_x()));
            ((Active*)*it)->alterables->values.set(5, -1);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)-2);
        }
    }
    event_2123_43_end: ;
}
void Frames::event_func_11035()
{
    // event 2124_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1)) goto event_2124_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_2124_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (0))) goto event_2124_43_end;
        npcserpentine_965_instances.clear_selection();
        playerskinsash_435_instances.clear_selection();
        if (!check_overlap(npcserpentine_965_instances, playerskinsash_435_instances)) goto event_2124_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x(), ((Active*)get_instance(player_406_instances))->get_x()));
            ((Active*)*it)->alterables->values.set(5, 1);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+2);
        }
    }
    event_2124_43_end: ;
}
void Frames::event_func_11036()
{
    // event 2125_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1)) goto event_2125_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(npcserpentine_965_instances, default_active_instance))->alterables->values.get(9)))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2125_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
            group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = true;
        }
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->flags.disable(11);
        }
    }
    event_2125_43_end: ;
}
void Frames::event_func_11037()
{
    // event 2126_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2126_43_end;
        bossserpfloorcheck_1881_instances.clear_selection();
        for (ObjectIterator it(bossserpfloorcheck_1881_instances); !it.end(); ++it) {
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!bossserpfloorcheck_1881_instances.has_selection()) goto event_2126_43_end;
        if (!check_not_overlap(bossserpfloorcheck_1881_instances, leveljccollapsingplatform_2460_instances)) goto event_2126_43_end;
        for (ObjectIterator it(bossserpfloorcheck_1881_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+4);
        }
    }
    event_2126_43_end: ;
}
void Frames::event_func_11038()
{
    // event 2127_43
    bool or_result_2127_43 = false;
    bool or_temp_result_2127_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto or_event_2127_43_0_end;
        bossserpfloorcheck_1881_instances.clear_selection();
        for (ObjectIterator it(bossserpfloorcheck_1881_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!bossserpfloorcheck_1881_instances.has_selection()) goto or_event_2127_43_0_end;
        or_result_2127_43 = true;
        or_temp_result_2127_43_0 = true;
    }
    or_event_2127_43_0_end: ;
    bossserpfloorcheck_1881_instances.clear_saved_selection();
    if (or_temp_result_2127_43_0) {
        bossserpfloorcheck_1881_instances.save_selection();
    }
    // event 2127_43
    bool or_temp_result_2127_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto or_event_2127_43_1_end;
        bossserpfloorcheck_1881_instances.clear_selection();
        leveljccollapsingplatform_2460_instances.clear_selection();
        if (!check_overlap(bossserpfloorcheck_1881_instances, leveljccollapsingplatform_2460_instances)) goto or_event_2127_43_1_end;
        or_result_2127_43 = true;
        or_temp_result_2127_43_1 = true;
        or_event_2127_43_1_end: ;
        leveljccollapsingplatform_2460_instances.clear_saved_selection();
        if (or_temp_result_2127_43_1) {
            bossserpfloorcheck_1881_instances.save_selection();
            leveljccollapsingplatform_2460_instances.save_selection();
        }
        if (!or_result_2127_43) goto or_final_or_event_2127_43_1_end;
        bossserpfloorcheck_1881_instances.empty_selection();
        leveljccollapsingplatform_2460_instances.empty_selection();
        if (or_temp_result_2127_43_0 || or_temp_result_2127_43_1) {
            bossserpfloorcheck_1881_instances.restore_selection();
        }
        if (or_temp_result_2127_43_1) {
            leveljccollapsingplatform_2460_instances.restore_selection();
        }
        for (ObjectIterator it(bossserpfloorcheck_1881_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-4);
        }
    }
    or_final_or_event_2127_43_1_end: ;
}
void Frames::event_func_11039()
{
    // event 2130_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2130_43_end;
        bossserpfloorcheck_1881_instances.clear_selection();
        for (ObjectIterator it(bossserpfloorcheck_1881_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcserpentine_965_instances, it.current_index, default_active_instance))->get_x());
        }
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, ((Active*)get_single(bossserpfloorcheck_1881_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_2130_43_end: ;
}
void Frames::event_func_11040()
{
    // event 2131_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2131_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(9)) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2131_43_end;
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0), -90));
        }
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(7));
        }
    }
    event_2131_43_end: ;
}
void Frames::event_func_11041()
{
    // event 2132_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2132_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(9))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2132_43_end;
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0), -150));
        }
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(7));
        }
    }
    event_2132_43_end: ;
}
void Frames::event_func_11042()
{
    // event 2133_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2133_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(9)) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2133_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(7)+16);
        }
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0), -90));
        }
    }
    event_2133_43_end: ;
}
void Frames::event_func_11043()
{
    // event 2134_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2134_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(9))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2134_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(7)+16);
        }
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0), -30));
        }
    }
    event_2134_43_end: ;
}
void Frames::event_func_11044()
{
    // event 2135_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2135_43_end;
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_965_instances, it.current_index));
            if (parent == NULL) goto pos_end_2135_43_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_2135_43_0: ;
        }
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle((int(((Active*)*it)->alterables->values.get(0))/MathHelper()/10)*10, 0);
            ((Active*)*it)->set_direction(((Active*)get_instance(npcserpentine_965_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->set_visible(true);
        }
        bossserphitbox_1882_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1882_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_965_instances, it.current_index));
            if (parent == NULL) goto pos_end_2135_43_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2135_43_1: ;
        }
    }
    event_2135_43_end: ;
}
void Frames::event_func_11045()
{
    // event 2137_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2137_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()-400))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2137_43_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) goto event_2137_43_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1) goto event_2137_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(5, 1);
            ((Active*)*it)->alterables->values.add(11, 1);
        }
        {
            loop_boss_action_running = true;
            int times = int(1);
            loop_boss_action_index = 0;
            while (loop_boss_action_index < times) {
                loop_boss_action_43();
                if (!loop_boss_action_running) break;
                loop_boss_action_index++;
            }
        }
        // {}
        // {(965, 2): 'npcserpentine_965_instances'}
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = true;
        }
    }
    event_2137_43_end: ;
}
void Frames::event_func_11046()
{
    // event 2138_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2138_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()+400))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2138_43_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) goto event_2138_43_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1) goto event_2138_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(5, -1);
            ((Active*)*it)->alterables->values.add(11, 1);
        }
        {
            loop_boss_action_running = true;
            int times = int(1);
            loop_boss_action_index = 0;
            while (loop_boss_action_index < times) {
                loop_boss_action_43();
                if (!loop_boss_action_running) break;
                loop_boss_action_index++;
            }
        }
        // {}
        // {(965, 2): 'npcserpentine_965_instances'}
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = true;
        }
    }
    event_2138_43_end: ;
}
void Frames::event_func_11047()
{
    // event 2139_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2139_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (3))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2139_43_end;
        bossserphitbox_1882_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1882_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossserphitbox_1882_instances.has_selection()) goto event_2139_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
        media.play_id(SOUND_SERP_BUGEYED_2_197, -1, 1);
    }
    event_2139_43_end: ;
}
void Frames::event_func_11048()
{
    // event 2140_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2140_43_end;
        bossserphitbox_1882_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1882_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    event_2140_43_end: ;
}
void Frames::event_func_11049()
{
    // event 2142_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2142_43_end;
        bossserphitbox_1882_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1882_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossserphitbox_1882_instances.has_selection()) goto event_2142_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
    }
    event_2142_43_end: ;
}
void Frames::event_func_11050()
{
    // event 2143_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2143_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_2143_43_end;
        shieldserpentine_1883_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1883_instances); !it.end(); ++it) {
            if (((Active*)(*it))->flags & VISIBLE) { it.deselect(); continue; }
        }
        if (!shieldserpentine_1883_instances.has_selection()) goto event_2143_43_end;
        bossserphitbox_1882_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1882_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossserphitbox_1882_instances.has_selection()) goto event_2143_43_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1) goto event_2143_43_end;
        SavedSelection extra_bossserphitbox_1882_instances(bossserphitbox_1882_instances);
        // Problem objs: set([(2568, 2)])
        {
            loop_boss_action_running = true;
            int times = int(1);
            loop_boss_action_index = 0;
            while (loop_boss_action_index < times) {
                loop_boss_action_43();
                if (!loop_boss_action_running) break;
                loop_boss_action_index++;
            }
        }
        // {(2568, 2): 'extra_bossserphitbox_1882_instances'}
        // {(1883, 2): 'shieldserpentine_1883_instances', (2568, 2): 'extra_bossserphitbox_1882_instances'}
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1 = true;
        }
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        for (SavedIterator it(extra_bossserphitbox_1882_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 10);
        }
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        media.stop_sample(SOUND_SERP_HIT1_196);
        media.play_id(SOUND_SERP_HIT1_196, -1, 1);
    }
    event_2143_43_end: ;
}
void Frames::event_func_11051()
{
    // event 2144_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2144_43_end;
        bossserphitbox_1882_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1882_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!bossserphitbox_1882_instances.has_selection()) goto event_2144_43_end;
        bossmissile_1850_instances.clear_selection();
        if (!check_overlap(bossserphitbox_1882_instances, bossmissile_1850_instances)) goto event_2144_43_end;
        shieldserpentine_1883_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1883_instances); !it.end(); ++it) {
            if (((Active*)(*it))->flags & VISIBLE) { it.deselect(); continue; }
        }
        if (!shieldserpentine_1883_instances.has_selection()) goto event_2144_43_end;
        for (ObjectIterator it(bossmissile_1850_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
        }
        if (!bossmissile_1850_instances.has_selection()) goto event_2144_43_end;
        for (ObjectIterator it(bossserphitbox_1882_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossserphitbox_1882_instances.has_selection()) goto event_2144_43_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1) goto event_2144_43_end;
        {
            loop_boss_action_running = true;
            int times = int(1);
            loop_boss_action_index = 0;
            while (loop_boss_action_index < times) {
                loop_boss_action_43();
                if (!loop_boss_action_running) break;
                loop_boss_action_index++;
            }
        }
        // {}
        // {(1883, 2): 'shieldserpentine_1883_instances', (2568, 2): 'bossserphitbox_1882_instances', (1850, 2): 'bossmissile_1850_instances'}
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1 = true;
        }
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        media.stop_sample(SOUND_SERP_HIT1_196);
        media.play_id(SOUND_SERP_HIT1_196, -1, 1);
    }
    event_2144_43_end: ;
}
void Frames::event_func_11052()
{
    // event 2145_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2145_43_end;
        bossserphitbox_1882_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1882_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!bossserphitbox_1882_instances.has_selection()) goto event_2145_43_end;
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(bossserphitbox_1882_instances, playerreflect_464_instances)) goto event_2145_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_2145_43_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->test_animation(5))) goto event_2145_43_end;
        shieldserpentine_1883_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1883_instances); !it.end(); ++it) {
            if (((Active*)(*it))->flags & VISIBLE) { it.deselect(); continue; }
        }
        if (!shieldserpentine_1883_instances.has_selection()) goto event_2145_43_end;
        for (ObjectIterator it(bossserphitbox_1882_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossserphitbox_1882_instances.has_selection()) goto event_2145_43_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1) goto event_2145_43_end;
        SavedSelection extra_bossserphitbox_1882_instances(bossserphitbox_1882_instances);
        // Problem objs: set([(2568, 2)])
        {
            loop_boss_action_running = true;
            int times = int(1);
            loop_boss_action_index = 0;
            while (loop_boss_action_index < times) {
                loop_boss_action_43();
                if (!loop_boss_action_running) break;
                loop_boss_action_index++;
            }
        }
        // {(2568, 2): 'extra_bossserphitbox_1882_instances'}
        // {(1883, 2): 'shieldserpentine_1883_instances', (2568, 2): 'extra_bossserphitbox_1882_instances', (464, 2): 'playerreflect_464_instances'}
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1 = true;
        }
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        media.stop_sample(SOUND_SERP_HIT1_196);
        media.play_id(SOUND_SERP_HIT1_196, -1, 1);
        for (SavedIterator it(extra_bossserphitbox_1882_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 15);
        }
    }
    event_2145_43_end: ;
}
void Frames::event_func_11053()
{
    // event 2146_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2146_43_end;
        bossserphitbox_1882_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1882_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_single(bossserphitbox_1882_instances, default_active_instance))->alterables->values.get(3)*30))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossserphitbox_1882_instances.has_selection()) goto event_2146_43_end;
        {
            loop_boss_action_running = true;
            int times = int(1);
            loop_boss_action_index = 0;
            while (loop_boss_action_index < times) {
                loop_boss_action_43();
                if (!loop_boss_action_running) break;
                loop_boss_action_index++;
            }
        }
        // {}
        // {(2568, 2): 'bossserphitbox_1882_instances'}
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1 = true;
        }
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        media.stop_sample(SOUND_SERP_HIT1_196);
        media.play_id(SOUND_SERP_HIT1_196, -1, 1);
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
    }
    event_2146_43_end: ;
}
void Frames::event_func_11054()
{
    // event 2148_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2148_43_end;
        bossserphitbox_1882_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1882_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossserphitbox_1882_instances.has_selection()) goto event_2148_43_end;
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossrapidbullet_1849_instances.clear_selection();
        for (ObjectIterator it(bossrapidbullet_1849_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        qualifier_6.clear_selection();
        for (QualifierIterator it(qualifier_6); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
            group_main_engine_level_specific_methods_bosses_boss_serpentine_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_to_gunship_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_to_gunship_1 = true;
        }
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        bosschargeglow_1880_instances.clear_selection();
        for (ObjectIterator it(bosschargeglow_1880_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        shieldserpentine_1883_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1883_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(effectwarning2_1879_instances))->set_visible(false);
    }
    event_2148_43_end: ;
}
void Frames::event_func_11055()
{
    // event 2149_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_to_gunship_1)) goto event_2149_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(17)) < (3))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2149_43_end;
        FrameObject * single_instance_2149_43_0; single_instance_2149_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(npcserpentine_965_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectpetal_319(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2149_43_0 == NULL)
                    single_instance_2149_43_0 = new_obj;
            }
        }
        if (single_instance_2149_43_0 == NULL) {
            single_instance_2149_43_0 = add_object(create_objectpetal_319(0, 0), 0);
            single_instance_2149_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_2149_43_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_2149_43_0))->set_direction(6+((Active*)get_single(npcserpentine_965_instances, default_active_instance))->alterables->values.get(17)*2);
        ((Active*)((Active*)single_instance_2149_43_0))->alterables->values.set(0, 2);
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(17, 1);
        }
    }
    event_2149_43_end: ;
}
void Frames::event_func_11056()
{
    // event 2150_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_to_gunship_1)) goto event_2150_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2150_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, -1);
        }
    }
    event_2150_43_end: ;
}
void Frames::event_func_11057()
{
    // event 2151_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_to_gunship_1)) goto event_2151_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2151_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
        }
    }
    event_2151_43_end: ;
}
void Frames::event_func_11058()
{
    // event 2152_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_to_gunship_1)) goto event_2152_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2152_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(3, -4);
            ((Active*)*it)->alterables->values.set(2, 4*((Active*)*it)->alterables->values.get(5)*-1);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)*it)->alterables->values.get(5)+2)*8+16);
        }
    }
    event_2152_43_end: ;
}
void Frames::event_func_11059()
{
    // event 2153_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_to_gunship_1)) goto event_2153_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2153_43_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.add(3, 0.25);
        }
        media.set_channel_volume(32-1, get_max(media.get_channel_volume(-1 +32)-3, 0));
    }
    event_2153_43_end: ;
}
void Frames::event_func_11060()
{
    // event 2154_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_to_gunship_1)) goto event_2154_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2154_43_end;
        if (not_always_2154_43 > loop_count) {
            not_always_2154_43 = loop_count + 2;
            goto event_2154_43_end;
        }
        not_always_2154_43 = loop_count + 2;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
    }
    event_2154_43_end: ;
}
void Frames::event_func_11061()
{
    // event 2155_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_to_gunship_1)) goto event_2155_43_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(bossgunship_2542_instances))->get_y()+800))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_2155_43_end;
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.set(3, ((Active*)get_instance(player_406_instances))->get_x());
        if (!group_main_engine_level_specific_methods_bosses_boss_gunship_1) {
            group_main_engine_level_specific_methods_bosses_boss_gunship_1 = true;
        }
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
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
            group_main_engine_level_specific_methods_bosses_boss_serpentine_to_gunship_1 = false;
    
            group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_gunship_projectiles_1) {
            group_main_engine_level_specific_methods_bosses_gunship_projectiles_1 = true;
        }
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.set(11, 4);
        cameralimitbossbottom_437_instances.clear_selection();
        for (ObjectIterator it(cameralimitbossbottom_437_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_max(frame_bottom(), ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(15)-70));
        }
        media.play(str_data_voices_42+global_strings->get(11)+str_se_serp_kungfu_ogg_200, 25-1);
        media.play_id(SOUND_GUNSHIP_3_427, -1, 1);
    }
    event_2155_43_end: ;
}
void Frames::event_func_11062()
{
    // event 2157_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2157_43_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, ((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y());
    }
    event_2157_43_end: ;
}
void Frames::event_func_11063()
{
    // event 2158_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2158_43_end;
        if (!((((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(3)) > (width-200))) goto event_2158_43_end;
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.set(3, width-200);
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.set(9, get_min(0, ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(9)));
    }
    event_2158_43_end: ;
}
void Frames::event_func_11064()
{
    // event 2159_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2159_43_end;
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.add(3, ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(9));
        ((Active*)get_instance(bossgunshipbladeleft_2540_instances))->set_x_scale(1+sin_deg(global_values->get_int(3)*70)*0.8);
        ((Active*)get_instance(bossgunshipbladeleft_2540_instances))->move_back(((Active*)get_instance(bossgunshipturbineleft_2543_instances)));
        ((Active*)get_instance(bossgunshipbladeright_2541_instances))->set_x_scale(1+sin_deg(global_values->get_int(3)*70)*0.8);
        ((Active*)get_instance(bossgunshipbladeright_2541_instances))->move_back(((Active*)get_instance(bossgunshipturbineright_2544_instances)));
        ((Active*)get_instance(bossgunship_2542_instances))->set_x(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(3)+sin_deg(global_values->get_int(3))*((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(6));
        ((Active*)get_instance(bossgunship_2542_instances))->set_y(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(4)+(global_values->get_int(3)/MathHelper()/2)%MathHelper()%2+sin_deg(global_values->get_int(3)*2)*((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(7));
        ((Active*)get_instance(bossgunship_2542_instances))->set_angle(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5), 0);
        ((Active*)get_instance(bossgunshipturbineleft_2543_instances))->set_x(((Active*)get_instance(bossgunship_2542_instances))->get_action_x()+cos_deg(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5))*-148);
        ((Active*)get_instance(bossgunshipturbineleft_2543_instances))->set_y(((Active*)get_instance(bossgunship_2542_instances))->get_action_y()+sin_deg(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5))*148);
        ((Active*)get_instance(bossgunshipturbineleft_2543_instances))->set_angle(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5), 0);
        ((Active*)get_instance(bossgunshipcannonleft_2548_instances))->set_x(((Active*)get_instance(bossgunship_2542_instances))->get_x()+cos_deg(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5))*((Active*)get_instance(bossgunshipcannonleft_2548_instances))->alterables->values.get(3)+sin_deg(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5))*((Active*)get_instance(bossgunshipcannonleft_2548_instances))->alterables->values.get(4));
        ((Active*)get_instance(bossgunshipcannonleft_2548_instances))->set_y(((Active*)get_instance(bossgunship_2542_instances))->get_y()-sin_deg(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5))*((Active*)get_instance(bossgunshipcannonleft_2548_instances))->alterables->values.get(3)+cos_deg(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5))*((Active*)get_instance(bossgunshipcannonleft_2548_instances))->alterables->values.get(4));
        ((Active*)get_instance(bossgunshipcannonleft_2548_instances))->set_angle(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5), 0);
        ((Active*)get_instance(bossgunshipcannonright_2549_instances))->set_x(((Active*)get_instance(bossgunship_2542_instances))->get_x()+cos_deg(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5))*((Active*)get_instance(bossgunshipcannonright_2549_instances))->alterables->values.get(3)+sin_deg(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5))*((Active*)get_instance(bossgunshipcannonright_2549_instances))->alterables->values.get(4));
        ((Active*)get_instance(bossgunshipcannonright_2549_instances))->set_y(((Active*)get_instance(bossgunship_2542_instances))->get_y()-sin_deg(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5))*((Active*)get_instance(bossgunshipcannonright_2549_instances))->alterables->values.get(3)+cos_deg(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5))*((Active*)get_instance(bossgunshipcannonright_2549_instances))->alterables->values.get(4));
        ((Active*)get_instance(bossgunshipcannonright_2549_instances))->set_angle(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5), 0);
        ((Active*)get_instance(bossgunshipturbineright_2544_instances))->set_x(((Active*)get_instance(bossgunship_2542_instances))->get_action_x()+cos_deg(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5))*148);
        ((Active*)get_instance(bossgunshipturbineright_2544_instances))->set_y(((Active*)get_instance(bossgunship_2542_instances))->get_action_y()-sin_deg(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5))*148);
        ((Active*)get_instance(bossgunshipturbineright_2544_instances))->set_angle(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5), 0);
        {
            FrameObject * parent = ((Active*)get_instance(bossgunshipturbineleft_2543_instances));
            if (parent == NULL) goto pos_end_2159_43_0;
            ((Active*)get_instance(bossgunshipbladeleft_2540_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_2159_43_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bossgunshipturbineright_2544_instances));
            if (parent == NULL) goto pos_end_2159_43_1;
            ((Active*)get_instance(bossgunshipbladeright_2541_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_2159_43_1: ;
        }
        ((Active*)get_instance(bossgunshipbladeright_2541_instances))->set_angle(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5), 0);
        ((Active*)get_instance(bossgunshipbladeleft_2540_instances))->set_angle(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5), 0);
        {
            FrameObject * parent = ((Active*)get_instance(bossgunship_2542_instances));
            if (parent == NULL) goto pos_end_2159_43_2;
            ((Active*)get_instance(bossgunshippilot_2550_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2159_43_2: ;
        }
        ((Active*)get_instance(bossgunshippilot_2550_instances))->set_angle(((Active*)get_instance(bossgunship_2542_instances))->get_angle(), 0);
        bossgunshiplightleft_2546_instances.clear_selection();
        for (ObjectIterator it(bossgunshiplightleft_2546_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossgunship_2542_instances))->get_x()+cos_deg(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5))*((Active*)*it)->alterables->values.get(3)+sin_deg(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5))*((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)get_instance(bossgunship_2542_instances))->get_y()-sin_deg(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5))*((Active*)*it)->alterables->values.get(3)+cos_deg(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5))*((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_angle(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5), 0);
        }
        ((Active*)get_instance(bossgunshipplatform_2536_instances))->set_x(((Active*)get_instance(bossgunship_2542_instances))->get_x()+sin_deg(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5))*((Active*)get_instance(bossgunshipplatform_2536_instances))->alterables->values.get(0));
        ((Active*)get_instance(bossgunshipplatform_2536_instances))->set_y(((Active*)get_instance(bossgunship_2542_instances))->get_y()+cos_deg(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5))*((Active*)get_instance(bossgunshipplatform_2536_instances))->alterables->values.get(0));
        ((Active*)get_instance(bossgunshipplatform_2536_instances))->set_angle(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5), 0);
        bossgunshiplightright_2547_instances.clear_selection();
        for (ObjectIterator it(bossgunshiplightright_2547_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossgunship_2542_instances))->get_x()+cos_deg(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5))*((Active*)*it)->alterables->values.get(3)+sin_deg(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5))*((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)get_instance(bossgunship_2542_instances))->get_y()-sin_deg(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5))*((Active*)*it)->alterables->values.get(3)+cos_deg(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5))*((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_angle(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5), 0);
        }
        bossgunshiplight_2545_instances.clear_selection();
        for (ObjectIterator it(bossgunshiplight_2545_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossgunship_2542_instances))->get_x()+cos_deg(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5))*((Active*)*it)->alterables->values.get(3)+sin_deg(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5))*((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)get_instance(bossgunship_2542_instances))->get_y()-sin_deg(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5))*((Active*)*it)->alterables->values.get(3)+cos_deg(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5))*((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_angle(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5), 0);
        }
        for (ObjectIterator it(bossgunshiplightleft_2546_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(bossgunshiplightright_2547_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(bossgunshipmissilerackleft_2538_instances))->set_x(((Active*)get_instance(bossgunship_2542_instances))->get_x()+cos_deg(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5))*((Active*)get_instance(bossgunshipmissilerackleft_2538_instances))->alterables->values.get(3)*-1);
        ((Active*)get_instance(bossgunshipmissilerackleft_2538_instances))->set_y(((Active*)get_instance(bossgunship_2542_instances))->get_y()+sin_deg(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5))*((Active*)get_instance(bossgunshipmissilerackleft_2538_instances))->alterables->values.get(3));
        ((Active*)get_instance(bossgunshipmissilerackleft_2538_instances))->set_angle(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5), 0);
        ((Active*)get_instance(bossgunshipmissilerackright_2539_instances))->set_x(((Active*)get_instance(bossgunship_2542_instances))->get_x()+cos_deg(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5))*((Active*)get_instance(bossgunshipmissilerackright_2539_instances))->alterables->values.get(3));
        ((Active*)get_instance(bossgunshipmissilerackright_2539_instances))->set_y(((Active*)get_instance(bossgunship_2542_instances))->get_y()-sin_deg(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5))*((Active*)get_instance(bossgunshipmissilerackright_2539_instances))->alterables->values.get(3));
        ((Active*)get_instance(bossgunshipmissilerackright_2539_instances))->set_angle(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5), 0);
        ((Active*)get_instance(bossgunshipmissilerackleft_2538_instances))->force_frame(((Active*)get_instance(bossgunshipmissilerackleft_2538_instances))->alterables->values.get(4));
        ((Active*)get_instance(bossgunshipmissilerackright_2539_instances))->force_frame(((Active*)get_instance(bossgunshipmissilerackright_2539_instances))->alterables->values.get(4));
        bossgunshiptrooper_2537_instances.clear_selection();
        for (ObjectIterator it(bossgunshiptrooper_2537_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossgunshipplatform_2536_instances))->get_action_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_instance(bossgunshipplatform_2536_instances))->get_action_y());
        }
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.add(12, 1);
        for (ObjectIterator it(bossgunshiptrooper_2537_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        ((Active*)get_instance(bossgunshipmissilerackleft_2538_instances))->move_back();
        ((Active*)get_instance(bossgunshipmissilerackright_2539_instances))->move_back();
        ((Active*)get_instance(bossgunshipplatform_2536_instances))->move_back();
        bossgunshiphitbox_2551_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bossgunship_2542_instances));
            if (parent == NULL) goto pos_end_2159_43_3;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2159_43_3: ;
        }
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(bossgunship_2542_instances))->get_angle(), 0);
        }
        ((Active*)get_instance(bossgunshippilot_2550_instances))->move_front();
        for (ObjectIterator it(bossgunshiplightleft_2546_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        for (ObjectIterator it(bossgunshiplightright_2547_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        cameralimitbossbottom_437_instances.clear_selection();
        for (ObjectIterator it(cameralimitbossbottom_437_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()-2, ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(15)-70));
        }
    }
    event_2159_43_end: ;
}
void Frames::event_func_11065()
{
    // event 2160_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2160_43_end;
        if (!((global_values->get_int(3)%MathHelper()%4) >= (2))) goto event_2160_43_end;
        ((Active*)get_instance(bossgunshipbladeleft_2540_instances))->move_front(((Active*)get_instance(bossgunshipturbineleft_2543_instances)));
        ((Active*)get_instance(bossgunshipbladeright_2541_instances))->move_front(((Active*)get_instance(bossgunshipturbineright_2544_instances)));
    }
    event_2160_43_end: ;
}
void Frames::event_func_11066()
{
    // event 2161_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2161_43_end;
        if (!((((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5)) > (0))) goto event_2161_43_end;
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.add(5, -0.25);
    }
    event_2161_43_end: ;
}
void Frames::event_func_11067()
{
    // event 2162_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2162_43_end;
        if (!((((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5)) < (0))) goto event_2162_43_end;
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.add(5, 0.25);
    }
    event_2162_43_end: ;
}
void Frames::event_func_11068()
{
    // event 2163_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_rising_1)) goto event_2163_43_end;
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.sub(4, 6);
        bossgunshiphitbox_2551_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_2163_43_end: ;
}
void Frames::event_func_11069()
{
    // event 2164_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_rising_1)) goto event_2164_43_end;
        if (!((((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(4)) < (((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(15)-260))) goto event_2164_43_end;
            group_main_engine_level_specific_methods_bosses_boss_gunship_rising_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_gunship_moving_1) {
            group_main_engine_level_specific_methods_bosses_boss_gunship_moving_1 = true;
        }
        bossgunshiphitbox_2551_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
            ((Active*)*it)->move_back();
        }
    }
    event_2164_43_end: ;
}
void Frames::event_func_11070()
{
    // event 2165_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_moving_1)) goto event_2165_43_end;
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.set(10, 0);
    }
    event_2165_43_end: ;
}
void Frames::event_func_11071()
{
    // event 2166_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_moving_1)) goto event_2166_43_end;
        if (!((((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(3)) > (((Active*)get_instance(player_406_instances))->get_x()+50))) goto event_2166_43_end;
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.set(10, -1);
    }
    event_2166_43_end: ;
}
void Frames::event_func_11072()
{
    // event 2167_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_moving_1)) goto event_2167_43_end;
        if (!((((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(3)) < (((Active*)get_instance(player_406_instances))->get_x()-50))) goto event_2167_43_end;
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.set(10, 1);
    }
    event_2167_43_end: ;
}
void Frames::event_func_11073()
{
    // event 2168_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_moving_1)) goto event_2168_43_end;
        if (!((((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(10)) == (-1))) goto event_2168_43_end;
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.set(9, get_max(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(9)-0.1, -12));
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.set(5, get_min(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5)+0.4, 10));
    }
    event_2168_43_end: ;
}
void Frames::event_func_11074()
{
    // event 2169_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_moving_1)) goto event_2169_43_end;
        if (!((((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(10)) == (1))) goto event_2169_43_end;
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.set(9, get_min(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(9)+0.1, 12));
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.set(5, get_max(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(5)-0.4, -10));
    }
    event_2169_43_end: ;
}
void Frames::event_func_11075()
{
    // event 2170_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_moving_1)) goto event_2170_43_end;
        if (!((((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(10)) >= (0))) goto event_2170_43_end;
        if (!((((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(9)) < (0))) goto event_2170_43_end;
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.set(9, get_min(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(9)+0.2, 0));
    }
    event_2170_43_end: ;
}
void Frames::event_func_11076()
{
    // event 2171_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_moving_1)) goto event_2171_43_end;
        if (!((((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(10)) <= (0))) goto event_2171_43_end;
        if (!((((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(9)) > (0))) goto event_2171_43_end;
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.set(9, get_max(((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(9)-0.2, 0));
    }
    event_2171_43_end: ;
}
void Frames::event_func_11077()
{
    // event 2172_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_moving_1)) goto event_2172_43_end;
        if (!((((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(11)) == (0))) goto event_2172_43_end;
        bossgunshiphitbox_2551_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2551_instances.has_selection()) goto event_2172_43_end;
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.set(14, (((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(14)+1)%MathHelper()%4);
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.set(11, 1+((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(14));
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.set(13, 0);
    }
    event_2172_43_end: ;
}
void Frames::event_func_11078()
{
    // event 2173_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_moving_1)) goto event_2173_43_end;
        if (!((((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(11)) == (4))) goto event_2173_43_end;
        if (!((((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(4)) > (((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(15)-360))) goto event_2173_43_end;
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.sub(4, 2);
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.set(12, 0);
    }
    event_2173_43_end: ;
}
void Frames::event_func_11079()
{
    // event 2174_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_moving_1)) goto event_2174_43_end;
        if (!((((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(11)) != (4))) goto event_2174_43_end;
        if (!((((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(4)) < (((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(15)-260))) goto event_2174_43_end;
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.add(4, 2);
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.set(12, 0);
    }
    event_2174_43_end: ;
}
void Frames::event_func_11080()
{
    // event 2175_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2175_43_end;
        if (!((((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(11)) == (1))) goto event_2175_43_end;
        if (!((((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(12)) == (1))) goto event_2175_43_end;
        ((Active*)get_instance(bossgunshipturbineleft_2543_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.add(12, 1);
    }
    event_2175_43_end: ;
}
void Frames::event_func_11081()
{
    // event 2176_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2176_43_end;
        if (!((((Active*)get_instance(bossgunshipturbineleft_2543_instances))->alterables->values.get(3)) > (0))) goto event_2176_43_end;
        ((Active*)get_instance(bossgunshipturbineleft_2543_instances))->alterables->values.add(3, 1);
    }
    event_2176_43_end: ;
}
void Frames::event_func_11082()
{
    // event 2177_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2177_43_end;
        if (!((((Active*)get_instance(bossgunshipturbineleft_2543_instances))->alterables->values.get(3)) > (0))) goto event_2177_43_end;
        bossgunshiplightleft_2546_instances.clear_selection();
        for (ObjectIterator it(bossgunshiplightleft_2546_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(bossgunshipturbineleft_2543_instances))->alterables->values.get_int(3)/MathHelper()/10))) { it.deselect(); continue; }
        }
        if (!bossgunshiplightleft_2546_instances.has_selection()) goto event_2177_43_end;
        for (ObjectIterator it(bossgunshiplightleft_2546_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_2177_43_end: ;
}
void Frames::event_func_11083()
{
    // event 2178_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2178_43_end;
        if (!((((Active*)get_instance(bossgunshipturbineleft_2543_instances))->alterables->values.get(3)) > (40))) goto event_2178_43_end;
        FrameObject * single_instance_2178_43_0; single_instance_2178_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossgunshipturbineleft_2543_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossgunshipflare_2525(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 142), parent->layer);
                if (single_instance_2178_43_0 == NULL)
                    single_instance_2178_43_0 = new_obj;
            }
        }
        if (single_instance_2178_43_0 == NULL) {
            single_instance_2178_43_0 = add_object(create_bossgunshipflare_2525(0, 0), 0);
            single_instance_2178_43_0->destroy();
        }
        ((Active*)get_instance(bossgunshipturbineleft_2543_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.sub(5, 6);
        media.play_id(SOUND_SHOCKWAVE_67, -1, 1);
        ((Active*)((Active*)single_instance_2178_43_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
    }
    event_2178_43_end: ;
}
void Frames::event_func_11084()
{
    // event 2179_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2179_43_end;
        if (!((((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(11)) == (1))) goto event_2179_43_end;
        if (!((((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(12)) == (100))) goto event_2179_43_end;
        ((Active*)get_instance(bossgunshipturbineright_2544_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.add(12, 1);
    }
    event_2179_43_end: ;
}
void Frames::event_func_11085()
{
    // event 2180_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2180_43_end;
        if (!((((Active*)get_instance(bossgunshipturbineright_2544_instances))->alterables->values.get(3)) > (0))) goto event_2180_43_end;
        ((Active*)get_instance(bossgunshipturbineright_2544_instances))->alterables->values.add(3, 1);
    }
    event_2180_43_end: ;
}
void Frames::event_func_11086()
{
    // event 2181_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2181_43_end;
        if (!((((Active*)get_instance(bossgunshipturbineright_2544_instances))->alterables->values.get(3)) > (0))) goto event_2181_43_end;
        bossgunshiplightright_2547_instances.clear_selection();
        for (ObjectIterator it(bossgunshiplightright_2547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(bossgunshipturbineright_2544_instances))->alterables->values.get_int(3)/MathHelper()/10))) { it.deselect(); continue; }
        }
        if (!bossgunshiplightright_2547_instances.has_selection()) goto event_2181_43_end;
        for (ObjectIterator it(bossgunshiplightright_2547_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_2181_43_end: ;
}
void Frames::event_func_11087()
{
    // event 2182_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2182_43_end;
        if (!((((Active*)get_instance(bossgunshipturbineright_2544_instances))->alterables->values.get(3)) > (40))) goto event_2182_43_end;
        FrameObject * single_instance_2182_43_0; single_instance_2182_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossgunshipturbineright_2544_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossgunshipflare_2525(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 142), parent->layer);
                if (single_instance_2182_43_0 == NULL)
                    single_instance_2182_43_0 = new_obj;
            }
        }
        if (single_instance_2182_43_0 == NULL) {
            single_instance_2182_43_0 = add_object(create_bossgunshipflare_2525(0, 0), 0);
            single_instance_2182_43_0->destroy();
        }
        ((Active*)get_instance(bossgunshipturbineright_2544_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.add(5, 6);
        media.play_id(SOUND_SHOCKWAVE_67, -1, 1);
        ((Active*)((Active*)single_instance_2182_43_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
    }
    event_2182_43_end: ;
}
void Frames::event_func_11088()
{
    // event 2183_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2183_43_end;
        if (!((((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(11)) == (1))) goto event_2183_43_end;
        if (!((((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(12)) >= (200))) goto event_2183_43_end;
        if (!((((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(13)) < (2))) goto event_2183_43_end;
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.add(13, 1);
    }
    event_2183_43_end: ;
}
void Frames::event_func_11089()
{
    // event 2184_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2184_43_end;
        if (!((((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(11)) == (1))) goto event_2184_43_end;
        if (!((((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(13)) >= (2))) goto event_2184_43_end;
        if (!((((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(12)) > (320))) goto event_2184_43_end;
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.set(11, 0);
    }
    event_2184_43_end: ;
}
void Frames::event_func_11090()
{
    // event 2185_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2185_43_end;
        if (!((((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(11)) == (2))) goto event_2185_43_end;
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.set(11, 0);
    }
    event_2185_43_end: ;
}
void Frames::event_func_11091()
{
    // event 2186_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2186_43_end;
        if (!((((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(11)) == (3))) goto event_2186_43_end;
        if (!((((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(13)) == (0))) goto event_2186_43_end;
        ((Active*)get_instance(bossgunshipmissilerackleft_2538_instances))->alterables->values.set(4, 5);
        ((Active*)get_instance(bossgunshipmissilerackright_2539_instances))->alterables->values.set(4, 5);
        ((Active*)get_instance(bossgunshipmissilerackleft_2538_instances))->alterables->values.set(5, 1);
        ((Active*)get_instance(bossgunshipmissilerackright_2539_instances))->alterables->values.set(5, 1);
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.set(13, 1);
    }
    event_2186_43_end: ;
}
void Frames::event_func_11092()
{
    // event 2187_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2187_43_end;
        if (!((((Active*)get_instance(bossgunshipmissilerackleft_2538_instances))->alterables->values.get(5)) > (0))) goto event_2187_43_end;
        if (!((((Active*)get_instance(bossgunshipmissilerackleft_2538_instances))->alterables->values.get(5)) <= (300))) goto event_2187_43_end;
        ((Active*)get_instance(bossgunshipmissilerackleft_2538_instances))->alterables->values.set(3, get_min(((Active*)get_instance(bossgunshipmissilerackleft_2538_instances))->alterables->values.get(3)+4, 65));
        ((Active*)get_instance(bossgunshipmissilerackleft_2538_instances))->alterables->values.add(5, 1);
    }
    event_2187_43_end: ;
}
void Frames::event_func_11093()
{
    // event 2188_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2188_43_end;
        if (!((((Active*)get_instance(bossgunshipmissilerackleft_2538_instances))->alterables->values.get(5)) == (2))) goto event_2188_43_end;
        media.play_id(SOUND_SCROLLINGPLATFORM_283, -1, 1);
    }
    event_2188_43_end: ;
}
void Frames::event_func_11094()
{
    // event 2189_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2189_43_end;
        if (!((((Active*)get_instance(bossgunshipmissilerackleft_2538_instances))->alterables->values.get(5)) > (50))) goto event_2189_43_end;
        if (!((((Active*)get_instance(bossgunshipmissilerackleft_2538_instances))->alterables->values.get(4)) > (0))) goto event_2189_43_end;
        if (!((global_values->get_int(3)%MathHelper()%20) == (0))) goto event_2189_43_end;
        FrameObject * single_instance_2189_43_0; single_instance_2189_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossgunshipmissilerackleft_2538_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossmissile_1850(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2189_43_0 == NULL)
                    single_instance_2189_43_0 = new_obj;
            }
        }
        if (single_instance_2189_43_0 == NULL) {
            single_instance_2189_43_0 = add_object(create_bossmissile_1850(0, 0), 0);
            single_instance_2189_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_2189_43_0))->alterables->values.set(5, 90);
        ((Active*)((Active*)single_instance_2189_43_0))->set_x(((Active*)single_instance_2189_43_0)->get_x()+((Active*)get_instance(bossgunshipmissilerackleft_2538_instances))->alterables->values.get(4)*14);
        ((Active*)((Active*)single_instance_2189_43_0))->alterables->values.set(0, ((Active*)single_instance_2189_43_0)->get_x());
        ((Active*)((Active*)single_instance_2189_43_0))->alterables->values.set(1, ((Active*)single_instance_2189_43_0)->get_y());
        ((Active*)((Active*)single_instance_2189_43_0))->alterables->values.set(2, 10);
        ((Active*)((Active*)single_instance_2189_43_0))->alterables->values.set(6, ((Active*)get_instance(bossgunshipmissilerackleft_2538_instances))->alterables->values.get(4));
        ((Active*)get_instance(bossgunshipmissilerackleft_2538_instances))->alterables->values.sub(4, 1);
        media.play_id(SOUND_COMMON_MISSILE_195, -1, 1);
        ((Active*)((Active*)single_instance_2189_43_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
    }
    event_2189_43_end: ;
}
void Frames::event_func_11095()
{
    // event 2190_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2190_43_end;
        if (!((((Active*)get_instance(bossgunshipmissilerackleft_2538_instances))->alterables->values.get(5)) > (300))) goto event_2190_43_end;
        ((Active*)get_instance(bossgunshipmissilerackleft_2538_instances))->alterables->values.set(3, get_max(((Active*)get_instance(bossgunshipmissilerackleft_2538_instances))->alterables->values.get(3)-4, -8));
    }
    event_2190_43_end: ;
}
void Frames::event_func_11096()
{
    // event 2191_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2191_43_end;
        if (!((((Active*)get_instance(bossgunshipmissilerackleft_2538_instances))->alterables->values.get(5)) > (300))) goto event_2191_43_end;
        if (!((((Active*)get_instance(bossgunshipmissilerackleft_2538_instances))->alterables->values.get(3)) <= (-8))) goto event_2191_43_end;
        ((Active*)get_instance(bossgunshipmissilerackleft_2538_instances))->alterables->values.set(5, 0);
    }
    event_2191_43_end: ;
}
void Frames::event_func_11097()
{
    // event 2192_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2192_43_end;
        if (!((((Active*)get_instance(bossgunshipmissilerackright_2539_instances))->alterables->values.get(5)) > (0))) goto event_2192_43_end;
        if (!((((Active*)get_instance(bossgunshipmissilerackright_2539_instances))->alterables->values.get(5)) <= (300))) goto event_2192_43_end;
        ((Active*)get_instance(bossgunshipmissilerackright_2539_instances))->alterables->values.set(3, get_min(((Active*)get_instance(bossgunshipmissilerackright_2539_instances))->alterables->values.get(3)+4, 65));
        ((Active*)get_instance(bossgunshipmissilerackright_2539_instances))->alterables->values.add(5, 1);
    }
    event_2192_43_end: ;
}
void Frames::event_func_11098()
{
    // event 2193_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2193_43_end;
        if (!((((Active*)get_instance(bossgunshipmissilerackright_2539_instances))->alterables->values.get(5)) > (160))) goto event_2193_43_end;
        if (!((((Active*)get_instance(bossgunshipmissilerackright_2539_instances))->alterables->values.get(4)) > (0))) goto event_2193_43_end;
        if (!((global_values->get_int(3)%MathHelper()%20) == (0))) goto event_2193_43_end;
        FrameObject * single_instance_2193_43_0; single_instance_2193_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossgunshipmissilerackright_2539_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossmissile_1850(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2193_43_0 == NULL)
                    single_instance_2193_43_0 = new_obj;
            }
        }
        if (single_instance_2193_43_0 == NULL) {
            single_instance_2193_43_0 = add_object(create_bossmissile_1850(0, 0), 0);
            single_instance_2193_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_2193_43_0))->alterables->values.set(5, 90);
        ((Active*)((Active*)single_instance_2193_43_0))->set_x(((Active*)single_instance_2193_43_0)->get_x()-((Active*)get_instance(bossgunshipmissilerackright_2539_instances))->alterables->values.get(4)*14);
        ((Active*)((Active*)single_instance_2193_43_0))->alterables->values.set(0, ((Active*)single_instance_2193_43_0)->get_x());
        ((Active*)((Active*)single_instance_2193_43_0))->alterables->values.set(1, ((Active*)single_instance_2193_43_0)->get_y());
        ((Active*)((Active*)single_instance_2193_43_0))->alterables->values.set(2, 10);
        ((Active*)((Active*)single_instance_2193_43_0))->alterables->values.set(6, ((Active*)get_instance(bossgunshipmissilerackright_2539_instances))->alterables->values.get(4));
        ((Active*)get_instance(bossgunshipmissilerackright_2539_instances))->alterables->values.sub(4, 1);
        ((Active*)((Active*)single_instance_2193_43_0))->alterables->flags.enable(1);
        media.play_id(SOUND_COMMON_MISSILE_195, -1, 1);
        ((Active*)((Active*)single_instance_2193_43_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
    }
    event_2193_43_end: ;
}
void Frames::event_func_11099()
{
    // event 2194_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2194_43_end;
        if (!((((Active*)get_instance(bossgunshipmissilerackright_2539_instances))->alterables->values.get(5)) > (300))) goto event_2194_43_end;
        ((Active*)get_instance(bossgunshipmissilerackright_2539_instances))->alterables->values.set(3, get_max(((Active*)get_instance(bossgunshipmissilerackright_2539_instances))->alterables->values.get(3)-4, -8));
    }
    event_2194_43_end: ;
}
void Frames::event_func_11100()
{
    // event 2195_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2195_43_end;
        if (!((((Active*)get_instance(bossgunshipmissilerackright_2539_instances))->alterables->values.get(5)) > (300))) goto event_2195_43_end;
        if (!((((Active*)get_instance(bossgunshipmissilerackright_2539_instances))->alterables->values.get(3)) <= (-8))) goto event_2195_43_end;
        ((Active*)get_instance(bossgunshipmissilerackright_2539_instances))->alterables->values.set(5, 0);
    }
    event_2195_43_end: ;
}
void Frames::event_func_11101()
{
    // event 2196_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2196_43_end;
        if (!((((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(11)) == (3))) goto event_2196_43_end;
        if (!((((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(12)) > (300))) goto event_2196_43_end;
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.set(11, 0);
    }
    event_2196_43_end: ;
}
void Frames::event_func_11102()
{
    // event 2197_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2197_43_end;
        bossgunshiptrooper_2537_instances.clear_selection();
        for (ObjectIterator it(bossgunshiptrooper_2537_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!bossgunshiptrooper_2537_instances.has_selection()) goto event_2197_43_end;
        if (not_always_2197_43 > loop_count) {
            not_always_2197_43 = loop_count + 2;
            goto event_2197_43_end;
        }
        not_always_2197_43 = loop_count + 2;
        for (ObjectIterator it(bossgunshiptrooper_2537_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_2197_43_end: ;
}
void Frames::event_func_11103()
{
    // event 2198_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2198_43_end;
        if (!((((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(11)) == (4))) goto event_2198_43_end;
        if (!((((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(13)) == (0))) goto event_2198_43_end;
        if (!((((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(4)) <= (((Active*)get_instance(bossgunship_2542_instances))->alterables->values.get(15)-360))) goto event_2198_43_end;
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_moving_1)) goto event_2198_43_end;
        ((Active*)get_instance(bossgunshipplatform_2536_instances))->alterables->values.set(1, 1);
        bossgunshiptrooper_2537_instances.clear_selection();
        for (ObjectIterator it(bossgunshiptrooper_2537_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.set(13, 1);
    }
    event_2198_43_end: ;
}
void Frames::event_func_11104()
{
    // event 2199_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2199_43_end;
        if (!((((Active*)get_instance(bossgunshipplatform_2536_instances))->alterables->values.get(1)) == (1))) goto event_2199_43_end;
        if (!((((Active*)get_instance(bossgunshipplatform_2536_instances))->alterables->values.get(0)) == (0))) goto event_2199_43_end;
        media.play_id(SOUND_ROTATEBIG_165, -1, 1);
    }
    event_2199_43_end: ;
}
void Frames::event_func_11105()
{
    // event 2200_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2200_43_end;
        if (!((((Active*)get_instance(bossgunshipplatform_2536_instances))->alterables->values.get(1)) == (1))) goto event_2200_43_end;
        ((Active*)get_instance(bossgunshipplatform_2536_instances))->alterables->values.set(0, get_min(((Active*)get_instance(bossgunshipplatform_2536_instances))->alterables->values.get(0)+2, 96));
    }
    event_2200_43_end: ;
}
void Frames::event_func_11106()
{
    // event 2201_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2201_43_end;
        if (!((((Active*)get_instance(bossgunshipplatform_2536_instances))->alterables->values.get(1)) == (1))) goto event_2201_43_end;
        if (!((((Active*)get_instance(bossgunshipplatform_2536_instances))->alterables->values.get(0)) == (94))) goto event_2201_43_end;
        media.stop_sample(SOUND_ROTATEBIG_165);
        media.play_id(SOUND_ROTATEBIG_STOP_166, -1, 1);
    }
    event_2201_43_end: ;
}
void Frames::event_func_11107()
{
    // event 2202_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2202_43_end;
        if (!((((Active*)get_instance(bossgunshipplatform_2536_instances))->alterables->values.get(1)) == (1))) goto event_2202_43_end;
        if (!((((Active*)get_instance(bossgunshipplatform_2536_instances))->alterables->values.get(0)) >= (96))) goto event_2202_43_end;
        ((Active*)get_instance(bossgunshipplatform_2536_instances))->alterables->values.add(2, 1);
    }
    event_2202_43_end: ;
}
void Frames::event_func_11108()
{
    // event 2203_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2203_43_end;
        if (!((((Active*)get_instance(bossgunshipplatform_2536_instances))->alterables->values.get(1)) == (1))) goto event_2203_43_end;
        if (!((((Active*)get_instance(bossgunshipplatform_2536_instances))->alterables->values.get(2)) == (40))) goto event_2203_43_end;
        bossgunshiptrooper_2537_instances.clear_selection();
        for (ObjectIterator it(bossgunshiptrooper_2537_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!bossgunshiptrooper_2537_instances.has_selection()) goto event_2203_43_end;
        ((Active*)get_instance(bossgunshipplatform_2536_instances))->alterables->values.add(2, 1);
        for (ObjectIterator it(bossgunshiptrooper_2537_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        FrameObject * single_instance_2203_43_0; single_instance_2203_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossgunshiptrooper_2537_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyelite_2526(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2203_43_0 == NULL)
                    single_instance_2203_43_0 = new_obj;
            }
        }
        if (single_instance_2203_43_0 == NULL) {
            single_instance_2203_43_0 = add_object(create_enemyelite_2526(0, 0), 0);
            single_instance_2203_43_0->destroy();
        }
        FrameObject * single_instance_2203_43_1; single_instance_2203_43_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossgunshiptrooper_2537_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyelitemask_2527(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2203_43_1 == NULL)
                    single_instance_2203_43_1 = new_obj;
            }
        }
        if (single_instance_2203_43_1 == NULL) {
            single_instance_2203_43_1 = add_object(create_enemyelitemask_2527(0, 0), 0);
            single_instance_2203_43_1->destroy();
        }
        ((Active*)((Active*)single_instance_2203_43_1))->alterables->values.set(5, ((Active*)single_instance_2203_43_1)->get_x());
        ((Active*)((Active*)single_instance_2203_43_1))->alterables->values.set(6, ((Active*)single_instance_2203_43_1)->get_y());
        ((Active*)((Active*)single_instance_2203_43_1))->alterables->flags.enable(16);
        FrameObject * single_instance_2203_43_2; single_instance_2203_43_2 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)single_instance_2203_43_1)->x + 0, ((Active*)single_instance_2203_43_1)->y + 0), ((Active*)single_instance_2203_43_1)->layer);
            if (single_instance_2203_43_2 == NULL)
                single_instance_2203_43_2 = new_obj;
        }
        ((Active*)((Active*)single_instance_2203_43_1))->alterables->values.set(3, -1);
        ((Active*)((Active*)single_instance_2203_43_1))->alterables->values.set(8, -5);
        ((Active*)((Active*)single_instance_2203_43_1))->alterables->values.set(14, 0);
        ((Active*)((Active*)single_instance_2203_43_2))->move_back();
        ((Active*)((Active*)single_instance_2203_43_2))->set_y_scale(0.25);
        ((Active*)((Active*)single_instance_2203_43_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        ((Active*)((Active*)single_instance_2203_43_1))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        ((Active*)((Active*)single_instance_2203_43_1))->alterables->values.set(16, 1);
        ((Active*)get_instance(bossgunshipplatform_2536_instances))->alterables->values.add(3, 1);
        media.play_id(SOUND_JUMP_T_2_233, -1, 1);
    }
    event_2203_43_end: ;
}
void Frames::event_func_11109()
{
    // event 2204_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2204_43_end;
        if (!((((Active*)get_instance(bossgunshipplatform_2536_instances))->alterables->values.get(1)) == (1))) goto event_2204_43_end;
        if (!((((Active*)get_instance(bossgunshipplatform_2536_instances))->alterables->values.get(2)) == (140))) goto event_2204_43_end;
        bossgunshiptrooper_2537_instances.clear_selection();
        for (ObjectIterator it(bossgunshiptrooper_2537_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossgunshiptrooper_2537_instances.has_selection()) goto event_2204_43_end;
        ((Active*)get_instance(bossgunshipplatform_2536_instances))->alterables->values.add(2, 1);
        for (ObjectIterator it(bossgunshiptrooper_2537_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        FrameObject * single_instance_2204_43_0; single_instance_2204_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossgunshiptrooper_2537_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyelite_2526(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2204_43_0 == NULL)
                    single_instance_2204_43_0 = new_obj;
            }
        }
        if (single_instance_2204_43_0 == NULL) {
            single_instance_2204_43_0 = add_object(create_enemyelite_2526(0, 0), 0);
            single_instance_2204_43_0->destroy();
        }
        FrameObject * single_instance_2204_43_1; single_instance_2204_43_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossgunshiptrooper_2537_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyelitemask_2527(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2204_43_1 == NULL)
                    single_instance_2204_43_1 = new_obj;
            }
        }
        if (single_instance_2204_43_1 == NULL) {
            single_instance_2204_43_1 = add_object(create_enemyelitemask_2527(0, 0), 0);
            single_instance_2204_43_1->destroy();
        }
        ((Active*)((Active*)single_instance_2204_43_1))->alterables->values.set(5, ((Active*)single_instance_2204_43_1)->get_x());
        ((Active*)((Active*)single_instance_2204_43_1))->alterables->values.set(6, ((Active*)single_instance_2204_43_1)->get_y());
        ((Active*)((Active*)single_instance_2204_43_1))->alterables->flags.enable(16);
        FrameObject * single_instance_2204_43_2; single_instance_2204_43_2 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)single_instance_2204_43_1)->x + 0, ((Active*)single_instance_2204_43_1)->y + 0), ((Active*)single_instance_2204_43_1)->layer);
            if (single_instance_2204_43_2 == NULL)
                single_instance_2204_43_2 = new_obj;
        }
        ((Active*)((Active*)single_instance_2204_43_1))->alterables->values.set(3, -1);
        ((Active*)((Active*)single_instance_2204_43_1))->alterables->values.set(8, -5);
        ((Active*)((Active*)single_instance_2204_43_1))->alterables->values.set(14, 0);
        ((Active*)((Active*)single_instance_2204_43_2))->move_back();
        ((Active*)((Active*)single_instance_2204_43_2))->set_y_scale(0.25);
        ((Active*)((Active*)single_instance_2204_43_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        ((Active*)((Active*)single_instance_2204_43_1))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        ((Active*)((Active*)single_instance_2204_43_1))->alterables->values.set(16, 1);
        ((Active*)get_instance(bossgunshipplatform_2536_instances))->alterables->values.add(3, 1);
        media.play_id(SOUND_JUMP_T_2_233, -1, 1);
    }
    event_2204_43_end: ;
}
void Frames::event_func_11110()
{
    // event 2205_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2205_43_end;
        if (!((((Active*)get_instance(bossgunshipplatform_2536_instances))->alterables->values.get(1)) == (1))) goto event_2205_43_end;
        if (!((((Active*)get_instance(bossgunshipplatform_2536_instances))->alterables->values.get(2)) > (180))) goto event_2205_43_end;
        ((Active*)get_instance(bossgunshipplatform_2536_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(bossgunshipplatform_2536_instances))->alterables->values.set(1, 0);
    }
    event_2205_43_end: ;
}
void Frames::event_func_11111()
{
    // event 2206_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2206_43_end;
        if (!((((Active*)get_instance(bossgunshipplatform_2536_instances))->alterables->values.get(1)) == (0))) goto event_2206_43_end;
        ((Active*)get_instance(bossgunshipplatform_2536_instances))->alterables->values.set(0, get_max(((Active*)get_instance(bossgunshipplatform_2536_instances))->alterables->values.get(0)-2, 0));
    }
    event_2206_43_end: ;
}
void Frames::event_func_11112()
{
    // event 2207_43
    bool or_result_2207_43 = false;
    bool or_temp_result_2207_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto or_event_2207_43_0_end;
        bossgunship_2542_instances.clear_selection();
        for (ObjectIterator it(bossgunship_2542_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (260))) { it.deselect(); continue; }
        }
        if (!bossgunship_2542_instances.has_selection()) goto or_event_2207_43_0_end;
        if (!((enemyelitemask_2527_instances.size()) <= (0))) goto or_event_2207_43_0_end;
        or_result_2207_43 = true;
        or_temp_result_2207_43_0 = true;
    }
    or_event_2207_43_0_end: ;
    bossgunship_2542_instances.clear_saved_selection();
    if (or_temp_result_2207_43_0) {
        bossgunship_2542_instances.save_selection();
    }
    // event 2207_43
    bool or_temp_result_2207_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto or_event_2207_43_1_end;
        bossgunship_2542_instances.clear_selection();
        for (ObjectIterator it(bossgunship_2542_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (460))) { it.deselect(); continue; }
        }
        if (!bossgunship_2542_instances.has_selection()) goto or_event_2207_43_1_end;
        bossgunshiphitbox_2551_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (1))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2551_instances.has_selection()) goto or_event_2207_43_1_end;
        or_result_2207_43 = true;
        or_temp_result_2207_43_1 = true;
    }
    or_event_2207_43_1_end: ;
    bossgunshiphitbox_2551_instances.clear_saved_selection();
    if (or_temp_result_2207_43_1) {
        bossgunship_2542_instances.save_selection();
        bossgunshiphitbox_2551_instances.save_selection();
    }
    // event 2207_43
    bool or_temp_result_2207_43_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto or_event_2207_43_2_end;
        bossgunship_2542_instances.clear_selection();
        for (ObjectIterator it(bossgunship_2542_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (4))) { it.deselect(); continue; }
        }
        if (!bossgunship_2542_instances.has_selection()) goto or_event_2207_43_2_end;
        bossgunshipplatform_2536_instances.clear_selection();
        for (ObjectIterator it(bossgunshipplatform_2536_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (30))) { it.deselect(); continue; }
        }
        if (!bossgunshipplatform_2536_instances.has_selection()) goto or_event_2207_43_2_end;
        if (!((enemyelitemask_2527_instances.size()) >= (2))) goto or_event_2207_43_2_end;
        or_result_2207_43 = true;
        or_temp_result_2207_43_2 = true;
        or_event_2207_43_2_end: ;
        bossgunshipplatform_2536_instances.clear_saved_selection();
        if (or_temp_result_2207_43_2) {
            bossgunship_2542_instances.save_selection();
            bossgunshipplatform_2536_instances.save_selection();
        }
        if (!or_result_2207_43) goto or_final_or_event_2207_43_2_end;
        bossgunshipplatform_2536_instances.empty_selection();
        bossgunshiphitbox_2551_instances.empty_selection();
        bossgunship_2542_instances.empty_selection();
        if (or_temp_result_2207_43_0 || or_temp_result_2207_43_1 || or_temp_result_2207_43_2) {
            bossgunship_2542_instances.restore_selection();
        }
        if (or_temp_result_2207_43_2) {
            bossgunshipplatform_2536_instances.restore_selection();
        }
        if (or_temp_result_2207_43_1) {
            bossgunshiphitbox_2551_instances.restore_selection();
        }
        for (ObjectIterator it(bossgunship_2542_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
        }
        for (ObjectIterator it(bossgunshipplatform_2536_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    or_final_or_event_2207_43_2_end: ;
}
void Frames::event_func_11113()
{
    // event 2209_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2209_43_end;
        bossgunshiphitbox_2551_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::ADDITIVE);
        }
    }
    event_2209_43_end: ;
}
void Frames::event_func_11114()
{
    // event 2210_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2210_43_end;
        bossgunshiphitbox_2551_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2551_instances.has_selection()) goto event_2210_43_end;
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_2210_43_end: ;
}
void Frames::event_func_11115()
{
    // event 2211_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2211_43_end;
        bossgunshiphitbox_2551_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (2))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2551_instances.has_selection()) goto event_2211_43_end;
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(3-((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_visible(true);
        }
    }
    event_2211_43_end: ;
}
void Frames::event_func_11116()
{
    // event 2212_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2212_43_end;
        bossgunshiphitbox_2551_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_single(bossgunshiphitbox_2551_instances, default_active_instance))->alterables->values.get(3)*100))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2551_instances.has_selection()) goto event_2212_43_end;
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
            ((Active*)*it)->alterables->values.set(4, 5);
        }
        media.play_id(SOUND_COMMON_GLASSBREAK_2_134, -1, 1);
    }
    event_2212_43_end: ;
}
void Frames::event_func_11117()
{
    // event 2213_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2213_43_end;
        bossgunshiphitbox_2551_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2551_instances.has_selection()) goto event_2213_43_end;
        FrameObject * single_instance_2213_43_0; single_instance_2213_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossgunshiphitbox_2551_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2213_43_0 == NULL)
                    single_instance_2213_43_0 = new_obj;
            }
        }
        if (single_instance_2213_43_0 == NULL) {
            single_instance_2213_43_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_2213_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_2213_43_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_2213_43_0))->force_frame(35+((Active*)get_single(bossgunshiphitbox_2551_instances, default_active_instance))->alterables->values.get(4));
        ((Active*)((Active*)single_instance_2213_43_0))->set_direction(4+((Active*)get_single(bossgunshiphitbox_2551_instances, default_active_instance))->alterables->values.get(4)*2);
        {
            ((Active*)single_instance_2213_43_0)->set_shader(Render::ADDITIVE);
        }
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 1);
        }
        ((Active*)((Active*)single_instance_2213_43_0))->set_x(((Active*)single_instance_2213_43_0)->get_x()+12-((Active*)get_single(bossgunshiphitbox_2551_instances, default_active_instance))->alterables->values.get(4)*6);
    }
    event_2213_43_end: ;
}
void Frames::event_func_11118()
{
    // event 2214_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2214_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (0))) goto event_2214_43_end;
        bossgunshiphitbox_2551_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (220))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2551_instances.has_selection()) goto event_2214_43_end;
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 220);
        }
    }
    event_2214_43_end: ;
}
void Frames::event_func_11119()
{
    // event 2215_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2215_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (4))) goto event_2215_43_end;
        bossgunshiphitbox_2551_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (50))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2551_instances.has_selection()) goto event_2215_43_end;
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 50);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_2215_43_end: ;
}
void Frames::event_func_11120()
{
    // event 2216_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2216_43_end;
        bossgunshiphitbox_2551_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2551_instances.has_selection()) goto event_2216_43_end;
        if (once_condition_2216_43) goto event_2216_43_end;
        once_condition_2216_43 = true;
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
            ((Active*)*it)->alterables->values.set(4, 5);
        }
        media.play_id(SOUND_COMMON_GLASSBREAK_2_134, -1, 1);
    }
    event_2216_43_end: ;
}
void Frames::event_func_11121()
{
    // event 2217_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2217_43_end;
        bossgunshiphitbox_2551_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2551_instances.has_selection()) goto event_2217_43_end;
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_2217_43_end: ;
}
void Frames::event_func_11122()
{
    // event 2218_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2218_43_end;
        if (!((((Active*)get_instance(bossgunshipplatform_2536_instances))->alterables->values.get(3)) >= (4))) goto event_2218_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (4))) goto event_2218_43_end;
        bossgunshiphitbox_2551_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2551_instances.has_selection()) goto event_2218_43_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1) goto event_2218_43_end;
        monitorrings_424_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitorrings_424(0, 0), 3);
            monitorrings_424_instances.add_back();
        }
        for (ObjectIterator it(monitorrings_424_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 2);
            ((Active*)*it)->alterables->values.set(23, 12);
            ((Active*)*it)->set_x(frame_left()-40);
            ((Active*)*it)->set_y(((Active*)get_instance(playerassistmillamask_2573_instances))->get_y()-100);
        }
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(0, frame_left()-150);
        if (!group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1) {
            group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 = true;
        }
    }
    event_2218_43_end: ;
}
void Frames::event_func_11123()
{
    // event 2219_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2219_43_end;
        bossgunshiphitbox_2551_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (150))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2551_instances.has_selection()) goto event_2219_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (4))) goto event_2219_43_end;
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2551_instances.has_selection()) goto event_2219_43_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1) goto event_2219_43_end;
        monitorrings_424_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitorrings_424(0, 0), 3);
            monitorrings_424_instances.add_back();
        }
        for (ObjectIterator it(monitorrings_424_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 2);
            ((Active*)*it)->alterables->values.set(23, 12);
            ((Active*)*it)->set_x(frame_left()-40);
            ((Active*)*it)->set_y(((Active*)get_instance(playerassistmillamask_2573_instances))->get_y()-100);
        }
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(0, frame_left()-150);
        if (!group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1) {
            group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 = true;
        }
    }
    event_2219_43_end: ;
}
