#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_21138()
{
    // event 2118_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2118_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_2118_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (50))) goto event_2118_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2118_85_end: ;
}
void Frames::event_func_21139()
{
    // event 2119_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2119_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2119_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (92))) goto event_2119_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2119_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
        media.stop_channel(20-1);
    }
    event_2119_85_end: ;
}
void Frames::event_func_21140()
{
    // event 2120_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2120_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_2120_85_end;
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(1);
        ((Active*)get_instance(npcmayor_4060_instances))->set_direction(1);
        ((Active*)get_instance(npcmayor_4060_instances))->restore_frame();
        ((Active*)get_instance(npcmayor_4060_instances))->set_x(((Active*)get_instance(npcmayor_4060_instances))->get_x()+3);
    }
    event_2120_85_end: ;
}
void Frames::event_func_21141()
{
    // event 2121_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2121_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_2121_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (20))) goto event_2121_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
    }
    event_2121_85_end: ;
}
void Frames::event_func_21142()
{
    // event 2122_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2122_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_2122_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (30))) goto event_2122_85_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(1);
        ((Active*)get_instance(npcshellduck_552_instances))->force_speed(35);
        ((Active*)get_instance(npcshellduck_552_instances))->set_direction(0);
        ((Active*)get_instance(npcshellduck_552_instances))->set_x(((Active*)get_instance(npcshellduck_552_instances))->get_x()+3);
        ((Active*)get_instance(npcshellduck_552_instances))->restore_frame();
    }
    event_2122_85_end: ;
}
void Frames::event_func_21143()
{
    // event 2123_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2123_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_2123_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (40))) goto event_2123_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
    }
    event_2123_85_end: ;
}
void Frames::event_func_21144()
{
    // event 2124_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2124_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_2124_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (50))) goto event_2124_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
        }
    }
    event_2124_85_end: ;
}
void Frames::event_func_21145()
{
    // event 2125_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2125_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_2125_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (50))) goto event_2125_85_end;
        if (once_condition_2125_85) goto event_2125_85_end;
        once_condition_2125_85 = true;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
            group_pause_1 = false;
    
    }
    event_2125_85_end: ;
}
void Frames::event_func_21146()
{
    // event 2126_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2126_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_2126_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (50))) goto event_2126_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
    }
    event_2126_85_end: ;
}
void Frames::event_func_21147()
{
    // event 2127_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2127_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_2127_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (50))) goto event_2127_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2127_85_end;
        global_values->set(4, 2);
        next_frame = 81 + 0;    
    
    }
    event_2127_85_end: ;
}
void Frames::event_func_21148()
{
    // event 2129_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1)) goto event_2129_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
    }
    event_2129_85_end: ;
}
void Frames::event_func_21149()
{
    // event 2130_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1)) goto event_2130_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2130_85_end;
        if (once_condition_2130_85) goto event_2130_85_end;
        once_condition_2130_85 = true;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 213);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 3940);
        npccouchcarol_574_instances.clear_selection();
        for (ObjectIterator it(npccouchcarol_574_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        ((Active*)get_instance(npccouchlilac_564_instances))->force_animation(7);
        ((Active*)get_instance(npccouchlilac_564_instances))->set_direction(5);
        ((Active*)get_instance(npccouchlilac_564_instances))->set_visible(true);
        for (ObjectIterator it(npccouchcarol_574_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_2130_85_end: ;
}
void Frames::event_func_21150()
{
    // event 2131_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1)) goto event_2131_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2131_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(38);
            ((Active*)*it)->force_frame(2);
            ((Active*)*it)->set_x(374);
            ((Active*)*it)->set_y(((Active*)get_instance(npccouchlilac_564_instances))->get_y()-20);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_2131_85_end: ;
}
void Frames::event_func_21151()
{
    // event 2132_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1)) goto event_2132_85_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_2132_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2132_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2132_85_end: ;
}
void Frames::event_func_21152()
{
    // event 2133_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1)) goto event_2133_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2133_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (120))) goto event_2133_85_end;
        media.play_id(SOUND_COMMON_EXPLODE4_99, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 10);
        media.play(str_data_voices_42+global_strings->get(11)+str_ca_ca_09_02_ogg_96, 18-1);
        npccouchcarol_574_instances.clear_selection();
        for (ObjectIterator it(npccouchcarol_574_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->flags.enable(1);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_86);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(6)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2133_85_end: ;
}
void Frames::event_func_21153()
{
    // event 2134_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1)) goto event_2134_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2134_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (120))) goto event_2134_85_end;
        npccouchcarol_574_instances.clear_selection();
        for (ObjectIterator it(npccouchcarol_574_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+3);
        }
    }
    event_2134_85_end: ;
}
void Frames::event_func_21154()
{
    // event 2135_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1)) goto event_2135_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2135_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (120))) goto event_2135_85_end;
        npccouchcarol_574_instances.clear_selection();
        for (ObjectIterator it(npccouchcarol_574_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (4008))) { it.deselect(); continue; }
        }
        if (!npccouchcarol_574_instances.has_selection()) goto event_2135_85_end;
        for (ObjectIterator it(npccouchcarol_574_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(4002);
            ((Active*)*it)->set_x(((Active*)get_single(npccouchcarol_574_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->force_animation(38);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(1);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_visible(true);
        }
    }
    event_2135_85_end: ;
}
void Frames::event_func_21155()
{
    // event 2136_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1)) goto event_2136_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2136_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (130))) goto event_2136_85_end;
        media.play(str_data_voices_42+global_strings->get(11)+str_mi_mi_12_01_ogg_339, 19-1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(49);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_2136_85_end: ;
}
void Frames::event_func_21156()
{
    // event 2137_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1)) goto event_2137_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2137_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (140))) goto event_2137_85_end;
        ((Active*)get_instance(npccouchlilac_564_instances))->force_frame(1);
    }
    event_2137_85_end: ;
}
void Frames::event_func_21157()
{
    // event 2138_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1)) goto event_2138_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2138_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (150))) goto event_2138_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(11);
        }
    }
    event_2138_85_end: ;
}
void Frames::event_func_21158()
{
    // event 2139_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1)) goto event_2139_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2139_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (160))) goto event_2139_85_end;
        ((Active*)get_instance(npccouchlilac_564_instances))->force_frame(2);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(48);
        }
    }
    event_2139_85_end: ;
}
void Frames::event_func_21159()
{
    // event 2140_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1)) goto event_2140_85_end;
        if (!(((Active*)get_instance(themagister_2128_instances))->alterables->flags.is_on(1))) goto event_2140_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(2, 1);
    }
    event_2140_85_end: ;
}
void Frames::event_func_21160()
{
    // event 2141_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1)) goto event_2141_85_end;
        if (!(((Active*)get_instance(themagister_2128_instances))->alterables->flags.is_on(1))) goto event_2141_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(2)) > (80))) goto event_2141_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(2, -20+randrange_event(50));
        media.play_id(SOUND_COMMON_EXPLODE4_99, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 6);
    }
    event_2141_85_end: ;
}
void Frames::event_func_21161()
{
    // event 2142_85
    bool or_result_2142_85 = false;
    bool or_temp_result_2142_85_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1)) goto or_event_2142_85_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2142_85_0_end;
        or_result_2142_85 = true;
        or_temp_result_2142_85_0 = true;
    }
    or_event_2142_85_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_2142_85_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 2142_85
    bool or_temp_result_2142_85_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1)) goto or_event_2142_85_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2142_85_1_end;
        or_result_2142_85 = true;
        or_temp_result_2142_85_1 = true;
    }
    or_event_2142_85_1_end: ;
    if (or_temp_result_2142_85_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 2142_85
    bool or_temp_result_2142_85_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1)) goto or_event_2142_85_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2142_85_2_end;
        or_result_2142_85 = true;
        or_temp_result_2142_85_2 = true;
        or_event_2142_85_2_end: ;
        if (or_temp_result_2142_85_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_2142_85) goto or_final_or_event_2142_85_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_2142_85_0 || or_temp_result_2142_85_1 || or_temp_result_2142_85_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_2142_85_2_end: ;
}
void Frames::event_func_21162()
{
    // event 2143_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1)) goto event_2143_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2143_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (180))) goto event_2143_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 95);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(3);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_y(3938);
            ((Active*)*it)->set_x(-80);
        }
    }
    event_2143_85_end: ;
}
void Frames::event_func_21163()
{
    // event 2144_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1)) goto event_2144_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2144_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (95))) goto event_2144_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) <= (96))) goto event_2144_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2144_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
        media.stop_channel(20-1);
    }
    event_2144_85_end: ;
}
void Frames::event_func_21164()
{
    // event 2145_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1)) goto event_2145_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2145_85_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
    }
    event_2145_85_end: ;
}
void Frames::event_func_21165()
{
    // event 2146_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1)) goto event_2146_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2146_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (20))) goto event_2146_85_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(15);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2146_85_end: ;
}
void Frames::event_func_21166()
{
    // event 2147_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1)) goto event_2147_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2147_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (20))) goto event_2147_85_end;
        ((Active*)get_instance(npccouchlilac_564_instances))->force_frame(4);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_direction(16);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npccouchlilac_564_instances));
            if (parent == NULL) goto pos_end_2147_85_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + -12);
            pos_end_2147_85_0: ;
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(9);
            ((Active*)*it)->restore_frame();
        }
    }
    event_2147_85_end: ;
}
void Frames::event_func_21167()
{
    // event 2148_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1)) goto event_2148_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2148_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (20))) goto event_2148_85_end;
        if (!(((Active*)get_instance(npccouchlilac_564_instances))->alterables->flags.is_off(1))) goto event_2148_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+3);
        }
    }
    event_2148_85_end: ;
}
void Frames::event_func_21168()
{
    // event 2149_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1)) goto event_2149_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2149_85_end;
        if (!(((Active*)get_instance(npccouchlilac_564_instances))->alterables->flags.is_off(1))) goto event_2149_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (4008))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_2149_85_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(4008);
        }
        ((Active*)get_instance(npccouchlilac_564_instances))->alterables->flags.enable(1);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
    }
    event_2149_85_end: ;
}
void Frames::event_func_21169()
{
    // event 2150_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1)) goto event_2150_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2150_85_end;
        if (!(((Active*)get_instance(npccouchlilac_564_instances))->alterables->flags.is_on(1))) goto event_2150_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
    }
    event_2150_85_end: ;
}
void Frames::event_func_21170()
{
    // event 2151_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1)) goto event_2151_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2151_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (50))) goto event_2151_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
            ((Active*)*it)->restore_frame();
        }
    }
    event_2151_85_end: ;
}
void Frames::event_func_21171()
{
    // event 2152_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1)) goto event_2152_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2152_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (60))) goto event_2152_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(9);
            ((Active*)*it)->restore_frame();
        }
    }
    event_2152_85_end: ;
}
void Frames::event_func_21172()
{
    // event 2153_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1)) goto event_2153_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2153_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_2153_85_end;
        if (!(((Active*)get_instance(npccouchlilac_564_instances))->alterables->flags.is_off(2))) goto event_2153_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+3);
        }
    }
    event_2153_85_end: ;
}
void Frames::event_func_21173()
{
    // event 2154_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1)) goto event_2154_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2154_85_end;
        if (!(((Active*)get_instance(npccouchlilac_564_instances))->alterables->flags.is_off(2))) goto event_2154_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (4008))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_2154_85_end;
        ((Active*)get_instance(npccouchlilac_564_instances))->alterables->flags.enable(2);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(4008);
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
    }
    event_2154_85_end: ;
}
void Frames::event_func_21174()
{
    // event 2155_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1)) goto event_2155_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2155_85_end;
        if (!(((Active*)get_instance(npccouchlilac_564_instances))->alterables->flags.is_on(2))) goto event_2155_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
    }
    event_2155_85_end: ;
}
void Frames::event_func_21175()
{
    // event 2156_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1)) goto event_2156_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2156_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (80))) goto event_2156_85_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
    }
    event_2156_85_end: ;
}
void Frames::event_func_21176()
{
    // event 2157_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1)) goto event_2157_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2157_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (100))) goto event_2157_85_end;
        if (not_always_2157_85 > loop_count) {
            not_always_2157_85 = loop_count + 2;
            goto event_2157_85_end;
        }
        not_always_2157_85 = loop_count + 2;
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 2);
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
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
            new_obj = add_object(create_fadeedge_58(0, 0), 6);
            fadeedge_58_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        media.stop_channel(32-1);
            group_main_engine_interface_and_post_processing_methods_me_music_engine_1 = false;
    
    }
    event_2157_85_end: ;
}
void Frames::event_func_21177()
{
    // event 2158_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1)) goto event_2158_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2158_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (100))) goto event_2158_85_end;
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
    event_2158_85_end: ;
}
void Frames::event_func_21178()
{
    // event 2159_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1)) goto event_2159_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2159_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2159_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (100))) goto event_2159_85_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 3));
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        next_frame = 35 + 0;    
    
        global_values->set(4, 0);
    }
    event_2159_85_end: ;
}
void Frames::event_func_21179()
{
    // event 2161_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2161_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
        {
            FrameObject * parent = ((Active*)get_instance(npcgong_653_instances));
            if (parent == NULL) goto pos_end_2161_85_0;
            ((Active*)get_instance(gongshield_652_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2161_85_0: ;
        }
        ((Active*)get_instance(gongshield_652_instances))->set_direction(((Active*)get_instance(npcgong_653_instances))->get_direction());
    }
    event_2161_85_end: ;
}
void Frames::event_func_21180()
{
    // event 2162_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2162_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2162_85_end;
        if (once_condition_2162_85) goto event_2162_85_end;
        once_condition_2162_85 = true;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 300);
        {
            ((Active*)get_instance(npcgong_653_instances))->set_global_position(336, 984);
            pos_end_2162_85_0: ;
        }
        ((Active*)get_instance(npcgong_653_instances))->restore_frame();
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 934);
        ((Active*)get_instance(npcgong_653_instances))->set_direction(16);
    }
    event_2162_85_end: ;
}
void Frames::event_func_21181()
{
    // event 2163_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2163_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2163_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        ((Active*)get_instance(themagister_2128_instances))->force_animation(5);
        ((Active*)get_instance(themagister_2128_instances))->force_frame(3);
        ((Active*)get_instance(npcstofficer_283_instances))->set_direction(16);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(986);
            ((Active*)*it)->set_x(-10);
            ((Active*)*it)->set_visible(true);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(986);
            ((Active*)*it)->set_x(-50);
            ((Active*)*it)->set_visible(true);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(986);
            ((Active*)*it)->set_x(-98);
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->set_y(986);
        ((Active*)get_instance(npcshellduck_552_instances))->set_x(-130);
        ((Active*)get_instance(npcshellduck_552_instances))->set_visible(true);
    }
    event_2163_85_end: ;
}
void Frames::event_func_21182()
{
    // event 2164_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2164_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2164_85_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (8))) goto event_2164_85_end;
        if (once_condition_2164_85) goto event_2164_85_end;
        once_condition_2164_85 = true;
        ((TextBlitter*)get_instance(locationname_25_instances))->load(str_data_font_bmp_7);
        ((TextBlitter*)get_instance(locationname_25_instances))->alterables->strings.set(0, str_royal_palace_323+newline_character+str_shang_tu_324);
        ((TextBlitter*)get_instance(locationname_25_instances))->alterables->flags.enable(0);
    }
    event_2164_85_end: ;
}
void Frames::event_func_21183()
{
    // event 2165_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2165_85_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_2165_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2165_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
    }
    event_2165_85_end: ;
}
void Frames::event_func_21184()
{
    // event 2166_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2166_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) >= (1))) goto event_2166_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) <= (2))) goto event_2166_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_left()+50))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_2166_85_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_direction(0);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+2);
        }
    }
    event_2166_85_end: ;
}
void Frames::event_func_21185()
{
    // event 2167_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2167_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) >= (1))) goto event_2167_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) <= (2))) goto event_2167_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (frame_left()+50))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_2167_85_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_2167_85_end: ;
}
void Frames::event_func_21186()
{
    // event 2168_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2168_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) >= (1))) goto event_2168_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) <= (2))) goto event_2168_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_left()+90))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_2168_85_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_direction(0);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+2);
        }
    }
    event_2168_85_end: ;
}
void Frames::event_func_21187()
{
    // event 2169_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2169_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) >= (1))) goto event_2169_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) <= (2))) goto event_2169_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (frame_left()+90))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_2169_85_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_2169_85_end: ;
}
void Frames::event_func_21188()
{
    // event 2170_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2170_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) >= (1))) goto event_2170_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) <= (2))) goto event_2170_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_left()+130))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_2170_85_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_direction(0);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
        }
    }
    event_2170_85_end: ;
}
void Frames::event_func_21189()
{
    // event 2171_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2171_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) >= (1))) goto event_2171_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) <= (2))) goto event_2171_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (frame_left()+130))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_2171_85_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_2171_85_end: ;
}
void Frames::event_func_21190()
{
    // event 2172_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2172_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) >= (1))) goto event_2172_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) <= (2))) goto event_2172_85_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->get_x()) < (frame_left()+170))) goto event_2172_85_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(1);
        ((Active*)get_instance(npcshellduck_552_instances))->force_speed(30);
        ((Active*)get_instance(npcshellduck_552_instances))->set_direction(0);
        ((Active*)get_instance(npcshellduck_552_instances))->set_x(((Active*)get_instance(npcshellduck_552_instances))->get_x()+3);
    }
    event_2172_85_end: ;
}
void Frames::event_func_21191()
{
    // event 2173_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2173_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) >= (1))) goto event_2173_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) <= (2))) goto event_2173_85_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->get_x()) >= (frame_left()+170))) goto event_2173_85_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(5);
    }
    event_2173_85_end: ;
}
void Frames::event_func_21192()
{
    // event 2174_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2174_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2174_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (100))) goto event_2174_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 97);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcgong_653_instances))->force_animation(5);
    }
    event_2174_85_end: ;
}
void Frames::event_func_21193()
{
    // event 2175_85
    bool or_result_2175_85 = false;
    bool or_temp_result_2175_85_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto or_event_2175_85_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2175_85_0_end;
        or_result_2175_85 = true;
        or_temp_result_2175_85_0 = true;
    }
    or_event_2175_85_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_2175_85_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 2175_85
    bool or_temp_result_2175_85_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto or_event_2175_85_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2175_85_1_end;
        or_result_2175_85 = true;
        or_temp_result_2175_85_1 = true;
    }
    or_event_2175_85_1_end: ;
    if (or_temp_result_2175_85_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 2175_85
    bool or_temp_result_2175_85_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto or_event_2175_85_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2175_85_2_end;
        or_result_2175_85 = true;
        or_temp_result_2175_85_2 = true;
        or_event_2175_85_2_end: ;
        if (or_temp_result_2175_85_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_2175_85) goto or_final_or_event_2175_85_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_2175_85_0 || or_temp_result_2175_85_1 || or_temp_result_2175_85_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_2175_85_2_end: ;
}
void Frames::event_func_21194()
{
    // event 2176_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2176_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2176_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (97))) goto event_2176_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (100))) goto event_2176_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2176_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_2176_85_end: ;
}
void Frames::event_func_21195()
{
    // event 2177_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2177_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (100))) goto event_2177_85_end;
        if (once_condition_2177_85) goto event_2177_85_end;
        once_condition_2177_85 = true;
        ((Active*)get_instance(npcgong_653_instances))->set_direction(17);
    }
    event_2177_85_end: ;
}
void Frames::event_func_21196()
{
    // event 2178_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2178_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (100))) goto event_2178_85_end;
        if (!((media.get_channel_position(-1 +20)) > (650))) goto event_2178_85_end;
        if (once_condition_2178_85) goto event_2178_85_end;
        once_condition_2178_85 = true;
        ((Active*)get_instance(npcgong_653_instances))->set_direction(16);
    }
    event_2178_85_end: ;
}
void Frames::event_func_21197()
{
    // event 2179_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2179_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2179_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (100))) goto event_2179_85_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->get_x()) >= (frame_left()+170))) goto event_2179_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2179_85_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2179_85_end: ;
}
void Frames::event_func_21198()
{
    // event 2180_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2180_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (99))) goto event_2180_85_end;
        ((Active*)get_instance(npcgong_653_instances))->force_frame(0);
    }
    event_2180_85_end: ;
}
void Frames::event_func_21199()
{
    // event 2181_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2181_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2181_85_end;
        ((Active*)get_instance(npcgong_653_instances))->force_animation(1);
        ((Active*)get_instance(npcgong_653_instances))->restore_frame();
        ((Active*)get_instance(npcgong_653_instances))->set_direction(0);
        ((Active*)get_instance(npcgong_653_instances))->set_x(((Active*)get_instance(npcgong_653_instances))->get_x()+2);
    }
    event_2181_85_end: ;
}
void Frames::event_func_21200()
{
    // event 2182_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2182_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2182_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (25))) goto event_2182_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
            ((Active*)*it)->restore_frame();
        }
    }
    event_2182_85_end: ;
}
void Frames::event_func_21201()
{
    // event 2183_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2183_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2183_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (50))) goto event_2183_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
            ((Active*)*it)->restore_frame();
        }
    }
    event_2183_85_end: ;
}
void Frames::event_func_21202()
{
    // event 2184_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2184_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2184_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (65))) goto event_2184_85_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(1);
        ((Active*)get_instance(npcshellduck_552_instances))->force_speed(35);
        ((Active*)get_instance(npcshellduck_552_instances))->set_direction(0);
        ((Active*)get_instance(npcshellduck_552_instances))->set_x(((Active*)get_instance(npcshellduck_552_instances))->get_x()+3);
        ((Active*)get_instance(npcshellduck_552_instances))->restore_frame();
    }
    event_2184_85_end: ;
}
void Frames::event_func_21203()
{
    // event 2185_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2185_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2185_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (100))) goto event_2185_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->restore_frame();
        }
    }
    event_2185_85_end: ;
}
void Frames::event_func_21204()
{
    // event 2186_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2186_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2186_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (120))) goto event_2186_85_end;
        if (not_always_2186_85 > loop_count) {
            not_always_2186_85 = loop_count + 2;
            goto event_2186_85_end;
        }
        not_always_2186_85 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
            group_pause_1 = false;
    
    }
    event_2186_85_end: ;
}
void Frames::event_func_21205()
{
    // event 2187_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2187_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2187_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (120))) goto event_2187_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
    }
    event_2187_85_end: ;
}
void Frames::event_func_21206()
{
    // event 2188_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2188_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2188_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (120))) goto event_2188_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2188_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
    }
    event_2188_85_end: ;
}
void Frames::event_func_21207()
{
    // event 2189_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2189_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_2189_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 400);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_max(488, 368+global_values->get(17)*0.5));
        ((Active*)get_instance(themagister_2128_instances))->force_animation(5);
        ((Active*)get_instance(themagister_2128_instances))->force_frame(3);
        ((Active*)get_instance(npcneera_2480_instances))->set_y(575);
        ((Active*)get_instance(npcneera_2480_instances))->set_x(((Active*)get_instance(themagister_2128_instances))->get_x()+180);
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(16);
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(5);
        ((Active*)get_instance(npcneera_2480_instances))->force_frame(3);
    }
    event_2189_85_end: ;
}
void Frames::event_func_21208()
{
    // event 2190_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2190_85_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_2190_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_2190_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        media.play_id(SOUND_GONG_OPENDOOR_337, -1, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2190_85_end: ;
}
void Frames::event_func_21209()
{
    // event 2191_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2191_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2191_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (90))) goto event_2191_85_end;
        ((Active*)get_instance(themagister_2128_instances))->force_frame(4);
    }
    event_2191_85_end: ;
}
void Frames::event_func_21210()
{
    // event 2192_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2192_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2192_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (110))) goto event_2192_85_end;
        ((Active*)get_instance(themagister_2128_instances))->force_frame(0);
        ((Active*)get_instance(themagister_2128_instances))->set_direction(16);
    }
    event_2192_85_end: ;
}
void Frames::event_func_21211()
{
    // event 2193_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2193_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2193_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (120))) goto event_2193_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (160))) goto event_2193_85_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 1);
    }
    event_2193_85_end: ;
}
void Frames::event_func_21212()
{
    // event 2194_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2194_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2194_85_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->get_x()) > (((Active*)get_instance(themagister_2128_instances))->get_x()+80))) goto event_2194_85_end;
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(1);
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(17);
        ((Active*)get_instance(npcneera_2480_instances))->set_x(((Active*)get_instance(npcneera_2480_instances))->get_x()-2);
        ((Active*)get_instance(npcneera_2480_instances))->restore_frame();
    }
    event_2194_85_end: ;
}
void Frames::event_func_21213()
{
    // event 2195_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2195_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2195_85_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->get_x()) <= (((Active*)get_instance(themagister_2128_instances))->get_x()+80))) goto event_2195_85_end;
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(5);
        ((Active*)get_instance(npcneera_2480_instances))->force_frame(3);
    }
    event_2195_85_end: ;
}
void Frames::event_func_21214()
{
    // event 2196_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2196_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2196_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (120))) goto event_2196_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(586);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(586);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(586);
        }
        ((Active*)get_instance(npcgong_653_instances))->set_y(584);
        ((Active*)get_instance(npcgong_653_instances))->set_x(frame_left()-50);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(-200);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(-260);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(-260);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->set_y(586);
        ((Active*)get_instance(npcshellduck_552_instances))->set_x(-200);
    }
    event_2196_85_end: ;
}
void Frames::event_func_21215()
{
    // event 2197_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2197_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2197_85_end;
        if (!((((Active*)get_instance(npcgong_653_instances))->get_x()) < (frame_left()+30))) goto event_2197_85_end;
        ((Active*)get_instance(npcgong_653_instances))->force_animation(1);
        ((Active*)get_instance(npcgong_653_instances))->set_x(((Active*)get_instance(npcgong_653_instances))->get_x()+2);
    }
    event_2197_85_end: ;
}
void Frames::event_func_21216()
{
    // event 2198_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2198_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2198_85_end;
        if (!((((Active*)get_instance(npcgong_653_instances))->get_x()) >= (frame_left()+30))) goto event_2198_85_end;
        ((Active*)get_instance(npcgong_653_instances))->force_animation(5);
        ((Active*)get_instance(npcgong_653_instances))->force_frame(12);
    }
    event_2198_85_end: ;
}
void Frames::event_func_21217()
{
    // event 2199_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2199_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2199_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_left()+50))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_2199_85_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_direction(0);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+2);
        }
    }
    event_2199_85_end: ;
}
void Frames::event_func_21218()
{
    // event 2200_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2200_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2200_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (frame_left()+50))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_2200_85_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->restore_speed();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    event_2200_85_end: ;
}
void Frames::event_func_21219()
{
    // event 2201_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2201_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2201_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_left()+90))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_2201_85_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_direction(0);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+2);
        }
    }
    event_2201_85_end: ;
}
void Frames::event_func_21220()
{
    // event 2202_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2202_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2202_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (frame_left()+90))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_2202_85_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->restore_speed();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    event_2202_85_end: ;
}
void Frames::event_func_21221()
{
    // event 2203_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2203_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2203_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_left()+130))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_2203_85_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_direction(0);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
        }
    }
    event_2203_85_end: ;
}
void Frames::event_func_21222()
{
    // event 2204_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2204_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2204_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (frame_left()+130))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_2204_85_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->restore_speed();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    event_2204_85_end: ;
}
void Frames::event_func_21223()
{
    // event 2205_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2205_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2205_85_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->get_x()) < (frame_left()+170))) goto event_2205_85_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(1);
        ((Active*)get_instance(npcshellduck_552_instances))->force_speed(30);
        ((Active*)get_instance(npcshellduck_552_instances))->set_direction(0);
        ((Active*)get_instance(npcshellduck_552_instances))->set_x(((Active*)get_instance(npcshellduck_552_instances))->get_x()+3);
    }
    event_2205_85_end: ;
}
void Frames::event_func_21224()
{
    // event 2206_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2206_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2206_85_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->get_x()) >= (frame_left()+170))) goto event_2206_85_end;
        if (!(((Active*)get_instance(themagister_2128_instances))->alterables->flags.is_off(1))) goto event_2206_85_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(10);
        ((Active*)get_instance(npcshellduck_552_instances))->restore_speed();
    }
    event_2206_85_end: ;
}
void Frames::event_func_21225()
{
    // event 2207_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2207_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2207_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (120))) goto event_2207_85_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->get_x()) >= (frame_left()+170))) goto event_2207_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (frame_left()+130))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_2207_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (frame_left()+90))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_2207_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (frame_left()+50))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_2207_85_end;
        if (!(((Active*)get_instance(themagister_2128_instances))->alterables->flags.is_off(1))) goto event_2207_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 101);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(5);
        ((Active*)get_instance(npcshellduck_552_instances))->force_frame(24);
    }
    event_2207_85_end: ;
}
void Frames::event_func_21226()
{
    // event 2208_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2208_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2208_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (101))) goto event_2208_85_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->get_x()) >= (frame_left()+170))) goto event_2208_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2208_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2208_85_end: ;
}
void Frames::event_func_21227()
{
    // event 2209_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2209_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_2209_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (15))) goto event_2209_85_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(5);
        ((Active*)get_instance(npcshellduck_552_instances))->force_frame(0);
    }
    event_2209_85_end: ;
}
void Frames::event_func_21228()
{
    // event 2210_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2210_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_2210_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (30))) goto event_2210_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        ((Active*)get_instance(npcgong_653_instances))->force_frame(15);
    }
    event_2210_85_end: ;
}
void Frames::event_func_21229()
{
    // event 2211_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2211_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_2211_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (45))) goto event_2211_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        ((Active*)get_instance(npcgong_653_instances))->force_frame(0);
    }
    event_2211_85_end: ;
}
void Frames::event_func_21230()
{
    // event 2212_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2212_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_2212_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (60))) goto event_2212_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_2212_85_end: ;
}
void Frames::event_func_21231()
{
    // event 2213_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2213_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_2213_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (80))) goto event_2213_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_2213_85_end: ;
}
void Frames::event_func_21232()
{
    // event 2214_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2214_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2214_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (102))) goto event_2214_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (106))) goto event_2214_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2214_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_2214_85_end: ;
}
void Frames::event_func_21233()
{
    // event 2215_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2215_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2215_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (106))) goto event_2215_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2215_85_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2215_85_end: ;
}
void Frames::event_func_21234()
{
    // event 2216_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2216_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_2216_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (10))) goto event_2216_85_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(1);
        ((Active*)get_instance(npcshellduck_552_instances))->force_speed(30);
        ((Active*)get_instance(npcshellduck_552_instances))->set_direction(0);
        ((Active*)get_instance(npcshellduck_552_instances))->set_x(((Active*)get_instance(npcshellduck_552_instances))->get_x()+3);
        ((Active*)get_instance(npcshellduck_552_instances))->restore_frame();
    }
    event_2216_85_end: ;
}
void Frames::event_func_21235()
{
    // event 2217_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2217_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_2217_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (10))) goto event_2217_85_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(10);
        ((Active*)get_instance(npcshellduck_552_instances))->restore_speed();
    }
    event_2217_85_end: ;
}
void Frames::event_func_21236()
{
    // event 2218_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2218_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_2218_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (30))) goto event_2218_85_end;
        ((Active*)get_instance(fragment_4209_instances))->set_x(((Active*)get_instance(npcshellduck_552_instances))->get_x());
        ((Active*)get_instance(fragment_4209_instances))->set_visible(true);
        ((Active*)get_instance(npcneera_2480_instances))->force_frame(9);
    }
    event_2218_85_end: ;
}
void Frames::event_func_21237()
{
    // event 2219_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2219_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_2219_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (30))) goto event_2219_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (45))) goto event_2219_85_end;
        ((Active*)get_instance(fragment_4209_instances))->set_x(((Active*)get_instance(fragment_4209_instances))->get_x()+3);
    }
    event_2219_85_end: ;
}
