#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_22036()
{
    // event 2331_85
    {
        if (!(group_main_engine_1)) goto event_2331_85_end;
        if (!((global_values->get(4)) == (23))) goto event_2331_85_end;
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
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        if (!group_main_engine_level_specific_methods_cutscenes_milla_s_capture_1) {
            group_main_engine_level_specific_methods_cutscenes_milla_s_capture_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_81();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(6)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2331_85_end: ;
}
void Frames::event_func_22037()
{
    // event 2360_85
    {
        if (!(group_main_engine_1)) goto event_2360_85_end;
        if (!((global_values->get(4)) == (22))) goto event_2360_85_end;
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
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        if (!group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1) {
            group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_81();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2360_85_end: ;
}
void Frames::event_func_22038()
{
    // event 2406_85
    {
        if (!(group_main_engine_1)) goto event_2406_85_end;
        if (!((global_values->get(4)) == (11))) goto event_2406_85_end;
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
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        if (!group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1) {
            group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_81();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(6)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        npcpangu_3096_instances.clear_selection();
        for (ObjectIterator it(npcpangu_3096_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        npchologram1_3083_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3083_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        npchologram2_3097_instances.clear_selection();
        for (ObjectIterator it(npchologram2_3097_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        npcpanguleftarm_3098_instances.clear_selection();
        for (ObjectIterator it(npcpanguleftarm_3098_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        npcpangurightarm_3099_instances.clear_selection();
        for (ObjectIterator it(npcpangurightarm_3099_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2406_85_end: ;
}
void Frames::event_func_22039()
{
    // event 2454_85
    {
        if (!(group_main_engine_1)) goto event_2454_85_end;
        if (!((global_values->get(4)) == (12))) goto event_2454_85_end;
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
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        if (!group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1) {
            group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_81();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_86);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(6)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2454_85_end: ;
}
void Frames::event_func_22040()
{
    // event 2488_85
    {
        if (!(group_main_engine_1)) goto event_2488_85_end;
        if (!((global_values->get(4)) == (13))) goto event_2488_85_end;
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
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        if (!group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1) {
            group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_81();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2488_85_end: ;
}
void Frames::event_func_22041()
{
    // event 2572_85
    {
        if (!(group_main_engine_1)) goto event_2572_85_end;
        if (!((global_values->get(4)) == (14))) goto event_2572_85_end;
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
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        if (!group_main_engine_level_specific_methods_cutscenes_trap_hideout_1) {
            group_main_engine_level_specific_methods_cutscenes_trap_hideout_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_81();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(6)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2572_85_end: ;
}
void Frames::event_func_22042()
{
    // event 2595_85
    {
        if (!(group_main_engine_1)) goto event_2595_85_end;
        if (!((global_values->get(4)) == (16))) goto event_2595_85_end;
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
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        if (!group_main_engine_level_specific_methods_cutscenes_enter_team_spade_1) {
            group_main_engine_level_specific_methods_cutscenes_enter_team_spade_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_81();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2595_85_end: ;
}
void Frames::event_func_22043()
{
    // event 2611_85
    {
        if (!(group_main_engine_1)) goto event_2611_85_end;
        if (!((global_values->get(4)) == (17))) goto event_2611_85_end;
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
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        if (!group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1) {
            group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_81();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(6)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(bosshovercopturbine2_2346_instances))->alterables->values.set(18, 10);
        ((Active*)get_instance(bosshovercopturbine1_2348_instances))->alterables->values.set(18, 10);
        ((Active*)get_instance(levelhovercraftlight_2467_instances))->set_x_scale(8);
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.set(0, ((Active*)get_instance(bosshovercop_2347_instances))->get_x());
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.set(1, ((Active*)get_instance(bosshovercop_2347_instances))->get_y());
    }
    event_2611_85_end: ;
}
void Frames::event_func_22044()
{
    // event 2716_85
    {
        if (!(group_main_engine_1)) goto event_2716_85_end;
        if (!((global_values->get(4)) == (18))) goto event_2716_85_end;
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
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        if (!group_main_engine_level_specific_methods_cutscenes_lilac_s_arrest_1) {
            group_main_engine_level_specific_methods_cutscenes_lilac_s_arrest_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_81();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2716_85_end: ;
}
void Frames::event_func_22045()
{
    // event 2725_85
    {
        if (!(group_main_engine_1)) goto event_2725_85_end;
        if (!((global_values->get(4)) == (19))) goto event_2725_85_end;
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
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        if (!group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1) {
            group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_81();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2725_85_end: ;
}
void Frames::event_func_22046()
{
    // event 2775_85
    {
        if (!(group_main_engine_1)) goto event_2775_85_end;
        if (!((global_values->get(4)) == (20))) goto event_2775_85_end;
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
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        if (!group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1) {
            group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_81();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        npcpanguleftarm_3098_instances.clear_selection();
        spread_value(npcpanguleftarm_3098_instances, 0, 0);
        npcpangurightarm_3099_instances.clear_selection();
        spread_value(npcpangurightarm_3099_instances, 0, 0);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(6)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2775_85_end: ;
}
void Frames::event_func_22047()
{
    // event 2878_85
    {
        if (!(group_main_engine_1)) goto event_2878_85_end;
        if (!((global_values->get(4)) == (21))) goto event_2878_85_end;
        if (!group_main_engine_level_specific_methods_cutscenes_ending_1) {
            group_main_engine_level_specific_methods_cutscenes_ending_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_81();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {}
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
        parallaxthermalbase_4133_instances.clear_selection();
        for (ObjectIterator it(parallaxthermalbase_4133_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
            group_pause_1 = false;
    
        global_values->set(3, 0);
        levelparallaxpiece9_3570_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece9_3570_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->set_global_position(((SystemBox*)*it)->get_x(), ((SystemBox*)*it)->get_y()+80);
        }
    }
    event_2878_85_end: ;
}
void Frames::event_func_22048()
{
    // event 2973_85
    {
        if (!(group_main_engine_1)) goto event_2973_85_end;
        npcsyntaxleftarm_2532_instances.clear_selection();
        spread_value(npcsyntaxleftarm_2532_instances, 0, 0);
        npcsyntaxrightarm_2533_instances.clear_selection();
        spread_value(npcsyntaxrightarm_2533_instances, 0, 0);
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.set(10, ((Active*)get_instance(npcsyntax_2534_instances))->get_y());
        syntaxprojection3_4216_instances.clear_selection();
        for (ObjectIterator it(syntaxprojection3_4216_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x()-((Active*)get_instance(syntaxprojection1_4215_instances))->get_action_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y()-((Active*)get_instance(syntaxprojection1_4215_instances))->get_action_y());
        }
    }
    event_2973_85_end: ;
}
void Frames::event_func_22049()
{
    // event 3173_85
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_3173_85_end;
        if (!((global_values->get(4)) != (5))) goto event_3173_85_end;
        if (!((global_values->get(4)) != (21))) goto event_3173_85_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_3173_85_end: ;
}
void Frames::event_func_22050()
{
    // event 3174_85
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_3174_85_end;
        ((Active*)get_instance(guiscoretimerings_470_instances))->set_visible(true);
        ((Active*)get_instance(guiicon_471_instances))->set_visible(true);
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
        ((Counter*)get_instance(guilives_473_instances))->set_visible(true);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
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
        ((Active*)get_instance(playerstartingpoint_375_instances))->set_visible(false);
        ((Active*)get_instance(guipause_472_instances))->force_frame(2);
        if (!group_pause_1) {
            group_pause_1 = true;
        }
    }
    event_3174_85_end: ;
}
void Frames::on_frame_86_start_events()
{
    event_func_18379();
    event_func_18380();
    event_func_22020();
    event_func_4907();
    event_func_18384();
    event_func_18385();
    event_func_18386();
    event_func_18387();
    event_func_18388();
    event_func_18389();
    event_func_18390();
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
    event_func_3610();
    event_func_19362();
    event_func_2986();
    event_func_2987();
    event_func_2988();
    event_func_3611();
    event_func_2990();
    event_func_2991();
    event_func_2992();
    event_func_2993();
    event_func_18392();
    event_func_2995();
    event_func_2996();
    event_func_2997();
    event_func_3614();
    event_func_2998();
    event_func_22021();
    event_func_22022();
    event_func_22023();
    event_func_22024();
    event_func_22025();
    event_func_22026();
    event_func_22027();
    event_func_22028();
    event_func_22029();
    event_func_22030();
    event_func_22031();
    event_func_22032();
    event_func_22033();
    event_func_22034();
    event_func_22035();
    event_func_22036();
    event_func_22037();
    event_func_22038();
    event_func_22039();
    event_func_22040();
    event_func_22041();
    event_func_22042();
    event_func_22043();
    event_func_22044();
    event_func_22045();
    event_func_22046();
    event_func_22047();
    event_func_22048();
    event_func_4382();
    event_func_4383();
    event_func_4384();
    event_func_22049();
    event_func_22050();
    event_func_9642();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_86_init()
{
    index = 85;
    width = 7168;
    height = 8000;
    virtual_width = 7168;
    virtual_height = 8000;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    load_frame_86_images();
    layers.resize(8);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 0.0, 1.0, true, false, false);
    layers[2].init(2, 0.600000023842, 1.0, true, false, false);
    layers[3].init(3, 1.0, 1.0, true, false, false);
    layers[4].init(4, 1.0, 1.0, true, false, false);
    layers[5].init(5, 1.0, 1.0, true, false, false);
    layers[6].init(6, 0.0, 0.0, true, false, false);
    layers[7].init(7, 1.0, 1.0, true, false, false);
    #ifdef CHOWDREN_HAS_MRT
    #endif
    #ifdef CHOWDREN_IS_3DS
    #endif
    static ObjectList* qualifier_30_instances[] = {&brevonmechbackshoulder_2529_instances, &brevonmechbackclaw_2530_instances, &brevonmechbackarm_2531_instances, &brevonmechbackwing_2554_instances, &brevonmechfrontleg_2555_instances, &brevonmechabdomen_2556_instances, &brevonmechfrontleg2_2557_instances, &brevonmechfrontknee_2558_instances, &brevonmechtorso_2559_instances, &brevonmechhead_2560_instances, &brevonmechfrontfoot_2561_instances, &brevonmechfrontwing_2562_instances, &brevonmechfrontshoulder_2563_instances, &brevonmechfrontarm_2564_instances, &brevonmechfrontclaw_2565_instances, &brevonmechaxle_2566_instances, NULL};
    qualifier_30.set(16, &qualifier_30_instances[0]);
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, NULL};
    qualifier_8.set(9, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorbomb_582_instances, &hazardspikesup_577_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &generaledge01_4004_instances, &generaledge02_4005_instances, &generaledge03_4006_instances, &generaledge04_4007_instances, &generaledge05_4008_instances, NULL};
    qualifier_9.set(36, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&bosskujackertailtarget_2122_instances, &bosskujackerhead_2126_instances, &bosschopper_2231_instances, &enemyelitemask_2527_instances, NULL};
    qualifier_20.set(4, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece5_529_instances, NULL};
    qualifier_0.set(1, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorbomb_582_instances, &hazardspikesup_577_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &floorcandle2_4233_instances, NULL};
    qualifier_7.set(26, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorbomb_582_instances, NULL};
    qualifier_4.set(33, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, &generalanglechanger165_4009_instances, &generalanglechanger255_4010_instances, &generalanglechanger285_4011_instances, NULL};
    qualifier_18.set(5, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorbomb_582_instances, NULL};
    qualifier_19.set(11, &qualifier_19_instances[0]);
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
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, NULL};
    qualifier_12.set(2, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, NULL};
    qualifier_13.set(1, &qualifier_13_instances[0]);
    add_object(create_parallaxthermalbase_4133(207, 5329), 0);
    add_background_object(create_levelparallaxpiece6_4137(0, 2376), 1);
    add_background_object(create_levelparallaxpiece6_4137(400, 2376), 1);
    add_background_object(create_levelparallaxpiece6_4137(400, 1368), 1);
    add_background_object(create_sunset_4138(0, 384), 1);
    add_background_object(create_daytimesky_4139(0, 384), 1);
    add_background_object(create_quickbackdrop_4140(0, 760), 1);
    add_background_object(create_backdrop37_4141(0, 512), 1);
    add_background_object(create_backdrop41_4142(0, 2528), 1);
    add_background_object(create_backbuilding3_4143(32, 544), 1);
    add_background_object(create_backbuilding3_4143(104, 552), 1);
    add_background_object(create_backbuilding3_4143(160, 544), 1);
    add_background_object(create_backbuilding3_4143(328, 552), 1);
    add_background_object(create_backbuilding3_4143(384, 552), 1);
    add_background_object(create_backbuilding2_4144(144, 560), 1);
    add_background_object(create_backbuilding2_4144(64, 560), 1);
    add_background_object(create_backbuilding2_4144(280, 560), 1);
    add_background_object(create_backbuilding2_4144(432, 560), 1);
    add_background_object(create_backbuilding2_4144(480, 568), 1);
    add_background_object(create_backbuilding1_4145(120, 576), 1);
    add_background_object(create_backbuilding1_4145(200, 560), 1);
    add_background_object(create_backbuilding1_4145(320, 568), 1);
    add_background_object(create_backbuilding1_4145(-8, 560), 1);
    add_background_object(create_levelparallaxpiece6_4137(0, 1368), 1);
    add_background_object(create_levelparallaxpiece9_4146(0, 1504), 1);
    add_background_object(create_levelparallaxpiece9_4146(384, 1504), 1);
    add_background_object(create_levelparallaxpiece6_4137(400, 1792), 1);
    add_background_object(create_levelparallaxpiece6_4137(0, 1792), 1);
    add_background_object(create_levelparallaxpiece9_4146(0, 2016), 1);
    add_background_object(create_levelparallaxpiece9_4146(384, 2016), 1);
    add_background_object(create_backdrop37_4141(0, 920), 1);
    add_background_object(create_backdrop_4147(216, 768), 1);
    add_background_object(create_levelparallaxpiece5_4148(0, 928), 1);
    add_background_object(create_backdrop40_4149(32, 2560), 1);
    add_background_object(create_backdrop40_4149(104, 2568), 1);
    add_background_object(create_backdrop40_4149(160, 2560), 1);
    add_background_object(create_backdrop40_4149(328, 2568), 1);
    add_background_object(create_backdrop40_4149(384, 2568), 1);
    add_background_object(create_backdrop39_4150(144, 2576), 1);
    add_background_object(create_backdrop39_4150(64, 2576), 1);
    add_background_object(create_backdrop39_4150(280, 2576), 1);
    add_background_object(create_backdrop39_4150(432, 2576), 1);
    add_background_object(create_backdrop39_4150(480, 2584), 1);
    add_background_object(create_backdrop38_4151(120, 2592), 1);
    add_background_object(create_backdrop38_4151(200, 2576), 1);
    add_background_object(create_backdrop38_4151(320, 2584), 1);
    add_background_object(create_backdrop38_4151(-8, 2576), 1);
    add_background_object(create_levelparallaxpiece7_4152(0, 4560), 1);
    add_background_object(create_levelparallaxpiece7_4152(391, 4560), 1);
    add_background_object(create_levelparallaxpiece6_4137(0, 5080), 1);
    add_background_object(create_levelparallaxpiece6_4137(400, 5080), 1);
    add_background_object(create_levelparallaxpiece1_4153(320, 5296), 1);
    add_background_object(create_levelparallaxpiece1_4153(0, 5296), 1);
    add_background_object(create_backdrop39_4150(168, 2592), 1);
    add_background_object(create_backdrop39_4150(200, 2608), 1);
    add_background_object(create_backdrop38_4151(280, 2608), 1);
    add_background_object(create_backdrop38_4151(32, 2608), 1);
    add_object(create_parallaxthermalbase_4133(207, 5329), 1);
    add_object(create_levelparalaxwatersurface_7(0, 5397), 1);
    add_object(create_buildingwindow_4154(191, 2593), 1);
    add_object(create_buildingwindow_4154(175, 2597), 1);
    add_object(create_buildingwindow2_4155(212, 2594), 1);
    add_object(create_buildingwindow2_4155(229, 2599), 1);
    add_object(create_buildingwindow_4154(245, 2600), 1);
    add_object(create_buildingwindow_4154(110, 2593), 1);
    add_object(create_buildingwindow_4154(92, 2598), 1);
    add_object(create_buildingwindow2_4155(292, 2601), 1);
    add_object(create_buildingwindow_4154(308, 2599), 1);
    add_object(create_buildingwindow2_4155(394, 2593), 1);
    add_object(create_buildingwindow2_4155(351, 2579), 1);
    add_object(create_buildingwindow2_4155(184, 2571), 1);
    add_object(create_buildingwindow2_4155(128, 2579), 1);
    add_object(create_buildingwindow2_4155(56, 2571), 1);
    add_object(create_buildingwindow_4154(191, 577), 1);
    add_object(create_buildingwindow_4154(175, 581), 1);
    add_object(create_buildingwindow2_4155(212, 578), 1);
    add_object(create_buildingwindow2_4155(229, 583), 1);
    add_object(create_buildingwindow_4154(245, 584), 1);
    add_object(create_buildingwindow_4154(110, 577), 1);
    add_object(create_buildingwindow_4154(92, 582), 1);
    add_object(create_buildingwindow2_4155(292, 585), 1);
    add_object(create_buildingwindow_4154(308, 583), 1);
    add_object(create_buildingwindow2_4155(394, 577), 1);
    add_object(create_buildingwindow2_4155(351, 563), 1);
    add_object(create_buildingwindow2_4155(184, 555), 1);
    add_object(create_buildingwindow2_4155(128, 563), 1);
    add_object(create_buildingwindow2_4155(56, 555), 1);
    add_background_object(create_jcrockpillar1_2360(336, 5240), 2);
    add_background_object(create_jcrockpillar1_2360(440, 4920), 2);
    add_background_object(create_jcrockpillar1_2360(280, 5064), 2);
    add_background_object(create_jcrockpillar1_2360(1728, 4496), 2);
    add_background_object(create_jcplant1_2365(0, 4744), 2);
    add_background_object(create_jctreetrunk_2359(560, 4680), 2);
    add_background_object(create_shuigangbackpillar_4156(64, 1920), 2);
    add_background_object(create_shuigangbackpillar_4156(64, 1792), 2);
    add_background_object(create_shuigangbackpillar_4156(64, 2048), 2);
    add_background_object(create_shuigangbackpillar_4156(432, 1920), 2);
    add_background_object(create_shuigangbackpillar_4156(432, 1792), 2);
    add_background_object(create_shuigangbackpillar_4156(432, 2048), 2);
    add_background_object(create_shuigangback1_4157(4736, 1528), 2);
    add_background_object(create_shuigangback1_4157(5056, 1528), 2);
    add_background_object(create_shuigangback1_4157(5120, 1528), 2);
    add_background_object(create_shuigangback1_4157(4672, 1528), 2);
    add_background_object(create_shuigangback1_4157(4608, 1528), 2);
    add_background_object(create_shuigangback1_4157(4544, 1528), 2);
    add_background_object(create_shuigangback1_4157(4480, 1528), 2);
    add_background_object(create_shuigangback2_4158(4736, 1400), 2);
    add_background_object(create_shuigangback2_4158(5056, 1400), 2);
    add_background_object(create_shuigangback2_4158(5120, 1400), 2);
    add_background_object(create_shuigangback2_4158(5184, 1400), 2);
    add_background_object(create_shuigangback2_4158(5248, 1400), 2);
    add_background_object(create_shuigangback2_4158(5376, 1400), 2);
    add_background_object(create_shuigangback2_4158(4736, 1272), 2);
    add_background_object(create_shuigangback2_4158(5056, 1272), 2);
    add_background_object(create_shuigangback2_4158(5184, 1272), 2);
    add_background_object(create_shuigangback2_4158(5248, 1272), 2);
    add_background_object(create_shuigangback2_4158(4672, 1400), 2);
    add_background_object(create_shuigangback2_4158(4672, 1272), 2);
    add_background_object(create_shuigangback2_4158(4608, 1400), 2);
    add_background_object(create_shuigangback2_4158(4608, 1272), 2);
    add_background_object(create_shuigangback2_4158(4544, 1400), 2);
    add_background_object(create_shuigangback2_4158(4544, 1272), 2);
    add_background_object(create_shuigangback2_4158(4480, 1400), 2);
    add_background_object(create_shuigangback2_4158(4480, 1272), 2);
    add_background_object(create_shuigangbackpillar_4156(4800, 1528), 2);
    add_background_object(create_shuigangbackpillar_4156(5024, 1400), 2);
    add_background_object(create_shuigangbackpillar_4156(5024, 1528), 2);
    add_background_object(create_shuigangbackpillar_4156(4800, 1400), 2);
    add_background_object(create_shuigangbackpillar_4156(5024, 1272), 2);
    add_background_object(create_shuigangbackpillar_4156(4800, 1272), 2);
    add_background_object(create_backdrop44_4159(5184, 1528), 2);
    add_background_object(create_backdrop44_4159(5248, 1528), 2);
    add_background_object(create_backdrop44_4159(5312, 1528), 2);
    add_background_object(create_backdrop44_4159(5376, 1528), 2);
    add_background_object(create_backdrop44_4159(5440, 1528), 2);
    add_background_object(create_shuigangback2_4158(5312, 1400), 2);
    add_background_object(create_shuigangback2_4158(5312, 1272), 2);
    add_background_object(create_shuigangback2_4158(5376, 1272), 2);
    add_background_object(create_shuigangback2_4158(5440, 1400), 2);
    add_background_object(create_shuigangback2_4158(5440, 1272), 2);
    add_background_object(create_shuigangback2_4158(5120, 1272), 2);
    add_background_object(create_shuigangbackpillar_4156(4448, 1528), 2);
    add_background_object(create_shuigangbackpillar_4156(4448, 1400), 2);
    add_background_object(create_shuigangbackpillar_4156(4448, 1272), 2);
    add_background_object(create_shuigangbackpillar_4156(4224, 1528), 2);
    add_background_object(create_shuigangbackpillar_4156(4224, 1400), 2);
    add_background_object(create_shuigangbackpillar_4156(4224, 1272), 2);
    add_background_object(create_shuigangback1_4157(4160, 1528), 2);
    add_background_object(create_shuigangback1_4157(4096, 1528), 2);
    add_background_object(create_shuigangback1_4157(4032, 1528), 2);
    add_background_object(create_shuigangback1_4157(3968, 1528), 2);
    add_background_object(create_shuigangback1_4157(3904, 1528), 2);
    add_background_object(create_shuigangback2_4158(4160, 1400), 2);
    add_background_object(create_shuigangback2_4158(4160, 1272), 2);
    add_background_object(create_shuigangback2_4158(4096, 1400), 2);
    add_background_object(create_shuigangback2_4158(4096, 1272), 2);
    add_background_object(create_shuigangback2_4158(4032, 1400), 2);
    add_background_object(create_shuigangback2_4158(4032, 1272), 2);
    add_background_object(create_shuigangback2_4158(3968, 1400), 2);
    add_background_object(create_shuigangback2_4158(3968, 1272), 2);
    add_background_object(create_shuigangback2_4158(3904, 1400), 2);
    add_background_object(create_shuigangback2_4158(3904, 1272), 2);
    add_background_object(create_shuigangbackpillar_4156(3872, 1528), 2);
    add_background_object(create_shuigangbackpillar_4156(3872, 1400), 2);
    add_background_object(create_shuigangbackpillar_4156(3872, 1272), 2);
    add_background_object(create_shuigangbackpillar_4156(1344, 1528), 2);
    add_background_object(create_shuigangbackpillar_4156(1344, 1400), 2);
    add_background_object(create_shuigangbackpillar_4156(1344, 1272), 2);
    add_background_object(create_shuigangback1_4157(1280, 1528), 2);
    add_background_object(create_shuigangback1_4157(1216, 1528), 2);
    add_background_object(create_shuigangback1_4157(1152, 1528), 2);
    add_background_object(create_shuigangback1_4157(1088, 1528), 2);
    add_background_object(create_shuigangback1_4157(1024, 1528), 2);
    add_background_object(create_shuigangback2_4158(1280, 1400), 2);
    add_background_object(create_shuigangback2_4158(1280, 1272), 2);
    add_background_object(create_shuigangback2_4158(1216, 1400), 2);
    add_background_object(create_shuigangback2_4158(1216, 1272), 2);
    add_background_object(create_shuigangback2_4158(1152, 1400), 2);
    add_background_object(create_shuigangback2_4158(1152, 1272), 2);
    add_background_object(create_shuigangback2_4158(1088, 1400), 2);
    add_background_object(create_shuigangback2_4158(1088, 1272), 2);
    add_background_object(create_shuigangback2_4158(1024, 1400), 2);
    add_background_object(create_shuigangback2_4158(1024, 1272), 2);
    add_background_object(create_shuigangbackpillar_4156(992, 1528), 2);
    add_background_object(create_shuigangbackpillar_4156(992, 1400), 2);
    add_background_object(create_shuigangbackpillar_4156(992, 1272), 2);
    add_background_object(create_shuigangbackpillar_4156(768, 1528), 2);
    add_background_object(create_shuigangbackpillar_4156(768, 1400), 2);
    add_background_object(create_shuigangbackpillar_4156(768, 1272), 2);
    add_background_object(create_shuigangback1_4157(704, 1528), 2);
    add_background_object(create_shuigangback1_4157(640, 1528), 2);
    add_background_object(create_shuigangback1_4157(576, 1528), 2);
    add_background_object(create_shuigangback1_4157(512, 1528), 2);
    add_background_object(create_shuigangback1_4157(448, 1528), 2);
    add_background_object(create_shuigangback2_4158(704, 1400), 2);
    add_background_object(create_shuigangback2_4158(704, 1272), 2);
    add_background_object(create_shuigangback2_4158(640, 1400), 2);
    add_background_object(create_shuigangback2_4158(640, 1272), 2);
    add_background_object(create_shuigangback2_4158(576, 1400), 2);
    add_background_object(create_shuigangback2_4158(576, 1272), 2);
    add_background_object(create_shuigangback2_4158(512, 1400), 2);
    add_background_object(create_shuigangback2_4158(448, 1400), 2);
    add_background_object(create_shuigangback2_4158(448, 1272), 2);
    add_background_object(create_shuigangbackpillar_4156(416, 1528), 2);
    add_background_object(create_shuigangbackpillar_4156(416, 1400), 2);
    add_background_object(create_shuigangbackpillar_4156(416, 1272), 2);
    add_background_object(create_shuigangback2_4158(512, 1272), 2);
    add_background_object(create_shuigangbackpillar_4156(192, 1528), 2);
    add_background_object(create_shuigangbackpillar_4156(192, 1400), 2);
    add_background_object(create_shuigangbackpillar_4156(192, 1272), 2);
    add_background_object(create_shuigangback1_4157(128, 1528), 2);
    add_background_object(create_shuigangback1_4157(64, 1528), 2);
    add_background_object(create_shuigangback1_4157(0, 1528), 2);
    add_background_object(create_shuigangback1_4157(-64, 1528), 2);
    add_background_object(create_shuigangback1_4157(-128, 1528), 2);
    add_background_object(create_shuigangback2_4158(128, 1400), 2);
    add_background_object(create_shuigangback2_4158(128, 1272), 2);
    add_background_object(create_shuigangback2_4158(64, 1400), 2);
    add_background_object(create_shuigangback2_4158(64, 1272), 2);
    add_background_object(create_shuigangback2_4158(0, 1400), 2);
    add_background_object(create_shuigangback2_4158(0, 1272), 2);
    add_background_object(create_shuigangback2_4158(-64, 1400), 2);
    add_background_object(create_shuigangback2_4158(-128, 1400), 2);
    add_background_object(create_shuigangback2_4158(-128, 1272), 2);
    add_background_object(create_shuigangbackpillar_4156(-160, 1528), 2);
    add_background_object(create_shuigangbackpillar_4156(-160, 1400), 2);
    add_background_object(create_shuigangbackpillar_4156(-160, 1272), 2);
    add_background_object(create_shuigangback2_4158(-64, 1272), 2);
    add_background_object(create_shuigangcurtain1_4160(4800, 1368), 2);
    add_background_object(create_shuigangcurtain1_4160(5024, 1368), 2);
    add_background_object(create_shuigangcurtain1_4160(4448, 1368), 2);
    add_background_object(create_shuigangcurtain1_4160(4224, 1368), 2);
    add_background_object(create_shuigangcurtain1_4160(3872, 1368), 2);
    add_background_object(create_shuigangcurtain1_4160(1344, 1368), 2);
    add_background_object(create_shuigangcurtain1_4160(992, 1368), 2);
    add_background_object(create_shuigangcurtain1_4160(768, 1368), 2);
    add_background_object(create_shuigangcurtain1_4160(416, 1368), 2);
    add_background_object(create_shuigangcurtain1_4160(192, 1368), 2);
    add_background_object(create_shuigangcurtain1_4160(-160, 1368), 2);
    add_background_object(create_shuigangbackpillar_4156(3648, 1528), 2);
    add_background_object(create_shuigangbackpillar_4156(3648, 1400), 2);
    add_background_object(create_shuigangbackpillar_4156(3648, 1272), 2);
    add_background_object(create_shuigangback1_4157(3584, 1528), 2);
    add_background_object(create_shuigangback1_4157(3520, 1528), 2);
    add_background_object(create_shuigangback1_4157(3456, 1528), 2);
    add_background_object(create_shuigangback1_4157(3392, 1528), 2);
    add_background_object(create_shuigangback1_4157(3328, 1528), 2);
    add_background_object(create_shuigangback2_4158(3584, 1400), 2);
    add_background_object(create_shuigangback2_4158(3584, 1272), 2);
    add_background_object(create_shuigangback2_4158(3520, 1400), 2);
    add_background_object(create_shuigangback2_4158(3520, 1272), 2);
    add_background_object(create_shuigangback2_4158(3456, 1400), 2);
    add_background_object(create_shuigangback2_4158(3456, 1272), 2);
    add_background_object(create_shuigangback2_4158(3392, 1400), 2);
    add_background_object(create_shuigangback2_4158(3392, 1272), 2);
    add_background_object(create_shuigangback2_4158(3328, 1400), 2);
    add_background_object(create_shuigangback2_4158(3328, 1272), 2);
    add_background_object(create_shuigangbackpillar_4156(3296, 1528), 2);
    add_background_object(create_shuigangbackpillar_4156(3296, 1400), 2);
    add_background_object(create_shuigangbackpillar_4156(3296, 1272), 2);
    add_background_object(create_shuigangcurtain1_4160(3648, 1368), 2);
    add_background_object(create_shuigangcurtain1_4160(3296, 1368), 2);
    add_background_object(create_shuigangbackpillar_4156(3072, 1528), 2);
    add_background_object(create_shuigangbackpillar_4156(3072, 1400), 2);
    add_background_object(create_shuigangbackpillar_4156(3072, 1272), 2);
    add_background_object(create_shuigangback1_4157(3008, 1528), 2);
    add_background_object(create_shuigangback1_4157(2944, 1528), 2);
    add_background_object(create_shuigangback1_4157(2880, 1528), 2);
    add_background_object(create_shuigangback1_4157(2816, 1528), 2);
    add_background_object(create_shuigangback1_4157(2752, 1528), 2);
    add_background_object(create_shuigangback2_4158(3008, 1400), 2);
    add_background_object(create_shuigangback2_4158(3008, 1272), 2);
    add_background_object(create_shuigangback2_4158(2944, 1400), 2);
    add_background_object(create_shuigangback2_4158(2944, 1272), 2);
    add_background_object(create_shuigangback2_4158(2880, 1400), 2);
    add_background_object(create_shuigangback2_4158(2880, 1272), 2);
    add_background_object(create_shuigangback2_4158(2816, 1400), 2);
    add_background_object(create_shuigangback2_4158(2816, 1272), 2);
    add_background_object(create_shuigangback2_4158(2752, 1400), 2);
    add_background_object(create_shuigangback2_4158(2752, 1272), 2);
    add_background_object(create_shuigangbackpillar_4156(2720, 1528), 2);
    add_background_object(create_shuigangbackpillar_4156(2720, 1400), 2);
    add_background_object(create_shuigangbackpillar_4156(2720, 1272), 2);
    add_background_object(create_shuigangcurtain1_4160(3072, 1368), 2);
    add_background_object(create_shuigangcurtain1_4160(2720, 1368), 2);
    add_background_object(create_shuigangbackpillar_4156(2496, 1528), 2);
    add_background_object(create_shuigangbackpillar_4156(2496, 1400), 2);
    add_background_object(create_shuigangbackpillar_4156(2496, 1272), 2);
    add_background_object(create_shuigangback1_4157(2432, 1528), 2);
    add_background_object(create_shuigangback1_4157(2368, 1528), 2);
    add_background_object(create_shuigangback1_4157(2304, 1528), 2);
    add_background_object(create_shuigangback1_4157(2240, 1528), 2);
    add_background_object(create_shuigangback1_4157(2176, 1528), 2);
    add_background_object(create_shuigangback2_4158(2432, 1400), 2);
    add_background_object(create_shuigangback2_4158(2432, 1272), 2);
    add_background_object(create_shuigangback2_4158(2368, 1400), 2);
    add_background_object(create_shuigangback2_4158(2368, 1272), 2);
    add_background_object(create_shuigangback2_4158(2304, 1400), 2);
    add_background_object(create_shuigangback2_4158(2304, 1272), 2);
    add_background_object(create_shuigangback2_4158(2240, 1400), 2);
    add_background_object(create_shuigangback2_4158(2240, 1272), 2);
    add_background_object(create_shuigangback2_4158(2176, 1400), 2);
    add_background_object(create_shuigangback2_4158(2176, 1272), 2);
    add_background_object(create_shuigangbackpillar_4156(2144, 1528), 2);
    add_background_object(create_shuigangbackpillar_4156(2144, 1400), 2);
    add_background_object(create_shuigangbackpillar_4156(2144, 1272), 2);
    add_background_object(create_shuigangcurtain1_4160(2496, 1368), 2);
    add_background_object(create_shuigangcurtain1_4160(2144, 1368), 2);
    add_background_object(create_shuigangbackpillar_4156(1920, 1528), 2);
    add_background_object(create_shuigangbackpillar_4156(1920, 1400), 2);
    add_background_object(create_shuigangbackpillar_4156(1920, 1272), 2);
    add_background_object(create_shuigangback1_4157(1856, 1528), 2);
    add_background_object(create_shuigangback1_4157(1792, 1528), 2);
    add_background_object(create_shuigangback1_4157(1728, 1528), 2);
    add_background_object(create_shuigangback1_4157(1664, 1528), 2);
    add_background_object(create_shuigangback1_4157(1600, 1528), 2);
    add_background_object(create_shuigangback2_4158(1856, 1400), 2);
    add_background_object(create_shuigangback2_4158(1856, 1272), 2);
    add_background_object(create_shuigangback2_4158(1792, 1400), 2);
    add_background_object(create_shuigangback2_4158(1792, 1272), 2);
    add_background_object(create_shuigangback2_4158(1728, 1400), 2);
    add_background_object(create_shuigangback2_4158(1728, 1272), 2);
    add_background_object(create_shuigangback2_4158(1664, 1400), 2);
    add_background_object(create_shuigangback2_4158(1664, 1272), 2);
    add_background_object(create_shuigangback2_4158(1600, 1400), 2);
    add_background_object(create_shuigangback2_4158(1600, 1272), 2);
    add_background_object(create_shuigangbackpillar_4156(1568, 1528), 2);
    add_background_object(create_shuigangbackpillar_4156(1568, 1400), 2);
    add_background_object(create_shuigangbackpillar_4156(1568, 1272), 2);
    add_background_object(create_shuigangcurtain1_4160(1920, 1368), 2);
    add_background_object(create_shuigangcurtain1_4160(1568, 1368), 2);
    add_background_object(create_backdrop18_4161(32, 3416), 2);
    add_background_object(create_backdrop18_4161(128, 3416), 2);
    add_background_object(create_backdrop18_4161(224, 3416), 2);
    add_background_object(create_backdrop18_4161(416, 3416), 2);
    add_background_object(create_backdrop18_4161(320, 3416), 2);
    add_background_object(create_backdrop19_4162(96, 3416), 2);
    add_background_object(create_backdrop19_4162(192, 3416), 2);
    add_background_object(create_backdrop19_4162(0, 3416), 2);
    add_background_object(create_backdrop19_4162(288, 3416), 2);
    add_background_object(create_backdrop19_4162(480, 3416), 2);
    add_background_object(create_backdrop19_4162(384, 3416), 2);
    add_background_object(create_backdrop18_4161(512, 3416), 2);
    add_background_object(create_backdrop18_4161(608, 3416), 2);
    add_background_object(create_backdrop18_4161(704, 3416), 2);
    add_background_object(create_backdrop18_4161(896, 3416), 2);
    add_background_object(create_backdrop18_4161(800, 3416), 2);
    add_background_object(create_backdrop19_4162(576, 3416), 2);
    add_background_object(create_backdrop19_4162(672, 3416), 2);
    add_background_object(create_backdrop19_4162(768, 3416), 2);
    add_background_object(create_backdrop19_4162(960, 3416), 2);
    add_background_object(create_backdrop19_4162(864, 3416), 2);
    add_background_object(create_backdrop20_4163(0, 3288), 2);
    add_background_object(create_backdrop20_4163(128, 3288), 2);
    add_background_object(create_backdrop20_4163(256, 3288), 2);
    add_background_object(create_backdrop20_4163(384, 3288), 2);
    add_background_object(create_backdrop20_4163(512, 3288), 2);
    add_background_object(create_backdrop20_4163(640, 3288), 2);
    add_background_object(create_backdrop20_4163(768, 3288), 2);
    add_background_object(create_backdrop20_4163(896, 3288), 2);
    add_background_object(create_backdrop18_4161(992, 3416), 2);
    add_background_object(create_backdrop19_4162(1056, 3416), 2);
    add_background_object(create_backdrop18_4161(1088, 3416), 2);
    add_background_object(create_backdrop19_4162(1152, 3416), 2);
    add_background_object(create_backdrop20_4163(1024, 3288), 2);
    add_background_object(create_backdrop18_4161(1184, 3416), 2);
    add_background_object(create_backdrop19_4162(1248, 3416), 2);
    add_background_object(create_backdrop20_4163(1152, 3288), 2);
    add_background_object(create_backdrop21_4164(320, 3368), 2);
    add_background_object(create_thback3_3150(80, 3288), 2);
    add_background_object(create_thback4_3151(80, 3416), 2);
    add_background_object(create_thback3_3150(224, 3288), 2);
    add_background_object(create_thback4_3151(224, 3416), 2);
    add_background_object(create_thback3_3150(512, 3288), 2);
    add_background_object(create_thback4_3151(512, 3416), 2);
    add_background_object(create_thback3_3150(656, 3288), 2);
    add_background_object(create_thback4_3151(656, 3416), 2);
    add_background_object(create_thback3_3150(800, 3288), 2);
    add_background_object(create_thback4_3151(800, 3416), 2);
    add_background_object(create_thback3_3150(944, 3288), 2);
    add_background_object(create_thback4_3151(944, 3416), 2);
    add_background_object(create_backdrop18_4161(1280, 3416), 2);
    add_background_object(create_backdrop19_4162(1344, 3416), 2);
    add_background_object(create_backdrop18_4161(1376, 3416), 2);
    add_background_object(create_backdrop19_4162(1440, 3416), 2);
    add_background_object(create_backdrop18_4161(1472, 3416), 2);
    add_background_object(create_backdrop19_4162(1536, 3416), 2);
    add_background_object(create_backdrop18_4161(1568, 3416), 2);
    add_background_object(create_backdrop19_4162(1632, 3416), 2);
    add_background_object(create_backdrop18_4161(1664, 3416), 2);
    add_background_object(create_backdrop19_4162(1728, 3416), 2);
    add_background_object(create_backdrop18_4161(1760, 3416), 2);
    add_background_object(create_backdrop19_4162(1824, 3416), 2);
    add_background_object(create_backdrop20_4163(1280, 3288), 2);
    add_background_object(create_backdrop20_4163(1408, 3288), 2);
    add_background_object(create_backdrop20_4163(1536, 3288), 2);
    add_background_object(create_backdrop20_4163(1664, 3288), 2);
    add_background_object(create_backdrop18_4161(1856, 3416), 2);
    add_background_object(create_backdrop20_4163(1792, 3288), 2);
    add_background_object(create_thback3_3150(1088, 3288), 2);
    add_background_object(create_thback4_3151(1088, 3416), 2);
    add_background_object(create_thback3_3150(1232, 3288), 2);
    add_background_object(create_thback4_3151(1232, 3416), 2);
    add_background_object(create_thback3_3150(1376, 3288), 2);
    add_background_object(create_thback4_3151(1376, 3416), 2);
    add_background_object(create_thback3_3150(1520, 3288), 2);
    add_background_object(create_thback4_3151(1520, 3416), 2);
    add_background_object(create_thback3_3150(1664, 3288), 2);
    add_background_object(create_thback4_3151(1664, 3416), 2);
    add_background_object(create_thback3_3150(1808, 3288), 2);
    add_background_object(create_thback4_3151(1808, 3416), 2);
    add_background_object(create_zaoshipwall_4165(0, 3832), 2);
    add_background_object(create_zaoshipindoor1_4166(80, 3904), 2);
    add_background_object(create_zaoshipindoor4_4167(400, 3984), 2);
    add_background_object(create_zaoshipindoor5_4168(328, 3992), 2);
    add_background_object(create_zaoshipindoor4_4167(320, 3984), 2);
    add_background_object(create_zaoshipindoor5_4168(248, 3992), 2);
    add_background_object(create_zaoshipindoor4_4167(240, 3984), 2);
    add_background_object(create_zaoshipindoor5_4168(168, 3992), 2);
    add_background_object(create_zaoshipindoor4_4167(160, 3984), 2);
    add_background_object(create_zaoshipindoor6_4169(144, 3856), 2);
    add_background_object(create_zaoshipindoor1_4166(208, 3904), 2);
    add_background_object(create_zaoshipindoor1_4166(336, 3904), 2);
    add_background_object(create_zaoshipindoor6_4169(272, 3856), 2);
    add_background_object(create_zaoshipindoor6_4169(400, 3856), 2);
    add_background_object(create_zaoshipindoor6_4169(16, 3856), 2);
    add_background_object(create_aquabrickback9_686(256, 4256), 2);
    add_background_object(create_aquabrickback1_682(128, 4256), 2);
    add_background_object(create_aquabrickback10_685(512, 4248), 2);
    add_background_object(create_aquabrickback6_681(0, 4256), 2);
    add_background_object(create_aquabrickback1_682(384, 4256), 2);
    add_background_object(create_lightray2_687(16, 4296), 2);
    add_background_object(create_lightray1_680(32, 4264), 2);
    add_background_object(create_jcrockpillar1_2360(656, 4504), 2);
    add_background_object(create_jcrockpillar1_2360(904, 4504), 2);
    add_background_object(create_jcrockpillar1_2360(800, 4400), 2);
    add_background_object(create_jcrock1_2361(896, 4720), 2);
    add_background_object(create_jcplant1_2365(504, 4768), 2);
    add_background_object(create_jcrockpillar1_2360(696, 4720), 2);
    add_background_object(create_jcrock1_2361(424, 4744), 2);
    add_background_object(create_jcbud1_2383(392, 4760), 2);
    add_background_object(create_jcrock1_2361(192, 4720), 2);
    add_background_object(create_jcplant1_2365(40, 4768), 2);
    add_background_object(create_jcrock1_2361(-40, 4744), 2);
    add_background_object(create_jcplant1_2365(-56, 4768), 2);
    add_background_object(create_jcrock1_2361(1376, 4720), 2);
    add_background_object(create_jcplant1_2365(1480, 4776), 2);
    add_background_object(create_jcplant1_2365(1528, 4752), 2);
    add_background_object(create_jcplant1_2365(1568, 4768), 2);
    add_background_object(create_jcplanet3_2372(1584, 4752), 2);
    add_background_object(create_jcplanet4_2367(1616, 4736), 2);
    add_background_object(create_jcplanet4_2367(1744, 4760), 2);
    add_background_object(create_jcplanet3_2372(1824, 4736), 2);
    add_background_object(create_jcplanet3_2372(1712, 4736), 2);
    add_background_object(create_jcplanet3_2372(1864, 4752), 2);
    add_background_object(create_jcplanet3_2372(1928, 4768), 2);
    add_background_object(create_jcplanet4_2367(1960, 4736), 2);
    add_background_object(create_jcrock1_2361(2088, 4752), 2);
    add_background_object(create_jcplant1_2365(-48, 5304), 2);
    add_background_object(create_jcplant1_2365(-8, 5328), 2);
    add_background_object(create_jcplant1_2365(-80, 5328), 2);
    add_background_object(create_jcplant1_2365(312, 5304), 2);
    add_background_object(create_jcplant1_2365(256, 5328), 2);
    add_background_object(create_jcrock1_2361(336, 5296), 2);
    add_background_object(create_jcplant1_2365(360, 5328), 2);
    add_background_object(create_jcplant1_2365(592, 5344), 2);
    add_background_object(create_jcplant1_2365(688, 5328), 2);
    add_background_object(create_jcrock1_2361(760, 5296), 2);
    add_background_object(create_jcrockpillar1_2360(520, 5064), 2);
    add_background_object(create_thsewerback_3105(0, 5792), 2);
    add_background_object(create_plcaveback1_3037(8, 6400), 2);
    add_background_object(create_plcaveback1_3037(72, 6240), 2);
    add_background_object(create_plcaveback1_3037(184, 6448), 2);
    add_background_object(create_plcaveback1_3037(248, 6288), 2);
    add_background_object(create_plcaveback1_3037(400, 6400), 2);
    add_background_object(create_plcaveback1_3037(464, 6240), 2);
    add_background_object(create_plcaveback1_3037(592, 6448), 2);
    add_background_object(create_plcaveback1_3037(656, 6288), 2);
    add_object(create_jeepbase_4101(3600, 5316), 2);
    add_object(create_jeepbase_4101(3848, 5316), 2);
    add_object(create_jeepbase_4101(2608, 5316), 2);
    add_object(create_jeepbase_4101(2856, 5316), 2);
    add_object(create_jeepbase_4101(4344, 5316), 2);
    add_object(create_jeepbase_4101(3352, 5316), 2);
    add_object(create_jeepbase_4101(2360, 5316), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(3200, 85), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_laddertop_374(-460, 327), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-148, 340), 2);
    add_object(create_shieldmagnetic_334(-132, 348), 2);
    add_object(create_shieldwater_335(-84, 348), 2);
    add_object(create_shieldflamefront_333(-100, 348), 2);
    add_object(create_objectjumppad_549(3064, -208), 2);
    add_object(create_objectfuel_547(-412, 308), 2);
    add_object(create_guiweaponslot_478(136, -40), 2);
    add_object(create_bosshovercopsiren4_2344(1728, 5200), 2);
    add_object(create_bosshovercopsiren3_2345(1752, 5200), 2);
    add_object(create_bosshovercopturbine2_2346(1724, 5217), 2);
    add_object(create_bosshovercopturbine1_2348(1644, 5217), 2);
    add_object(create_bosshovercoppropellor_2349(1672, 5216), 2);
    add_object(create_bosshovercoppropellor2_2350(1752, 5216), 2);
    add_object(create_bosshovercopsiren1_2351(1648, 5200), 2);
    add_object(create_bosshovercopsiren2_2352(1632, 5200), 2);
    add_object(create_levelhovercraftlight_2467(1624, 5273), 2);
    add_object(create_bosshovercop_2347(1464, 5320), 2);
    add_object(create_waterfallback_1032(160, 6296), 2);
    add_object(create_waterfallback_1032(160, 6392), 2);
    add_object(create_waterfallfront_1077(192, 6352), 2);
    add_object(create_waterfallfront_1077(192, 6448), 2);
    add_object(create_waterfallback_1032(376, 6296), 2);
    add_object(create_waterfallback_1032(376, 6392), 2);
    add_object(create_waterfallfront_1077(408, 6352), 2);
    add_object(create_waterfallfront_1077(408, 6448), 2);
    add_object(create_waterfallback_1032(480, 6296), 2);
    add_object(create_waterfallback_1032(480, 6392), 2);
    add_object(create_waterfallfront_1077(512, 6352), 2);
    add_object(create_waterfallfront_1077(512, 6448), 2);
    add_object(create_waterfallback_1032(632, 6296), 2);
    add_object(create_waterfallback_1032(632, 6392), 2);
    add_object(create_waterfallfront_1077(664, 6352), 2);
    add_object(create_waterfallfront_1077(664, 6448), 2);
    add_object(create_jeepwheel1_4102(2424, 5352), 2);
    add_object(create_jeepwheel2_4103(2296, 5352), 2);
    add_object(create_jeepwheel1_4102(2672, 5352), 2);
    add_object(create_jeepwheel2_4103(2544, 5352), 2);
    add_object(create_jeepwheel1_4102(2920, 5352), 2);
    add_object(create_jeepwheel2_4103(2792, 5352), 2);
    add_object(create_jeepwheel1_4102(4408, 5352), 2);
    add_object(create_jeepwheel2_4103(4280, 5352), 2);
    add_object(create_jeepwheel1_4102(3416, 5352), 2);
    add_object(create_jeepwheel2_4103(3288, 5352), 2);
    add_object(create_jeepwheel1_4102(3664, 5352), 2);
    add_object(create_jeepwheel2_4103(3536, 5352), 2);
    add_object(create_jeepwheel1_4102(3912, 5352), 2);
    add_object(create_jeepwheel2_4103(3784, 5352), 2);
    add_object(create_jeepbase_4101(4096, 5316), 2);
    add_object(create_jeepwheel1_4102(4160, 5352), 2);
    add_object(create_jeepwheel2_4103(4032, 5352), 2);
    add_object(create_jeepbase_4101(3104, 5316), 2);
    add_object(create_jeepwheel1_4102(3168, 5352), 2);
    add_object(create_jeepwheel2_4103(3040, 5352), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_object(create_mapdata2_32(-432, 240), 2);
    add_background_object(create_aquabrickback6_681(1040, 4248), 3);
    add_background_object(create_aquabrick3_714(1280, 4424), 3);
    add_background_object(create_aquabrick4_699(1400, 4456), 3);
    add_background_object(create_aquabrickback1_682(1552, 4216), 3);
    add_background_object(create_aquabrick1_700(1632, 4424), 3);
    add_background_object(create_aquabrick2_728(1632, 4344), 3);
    add_background_object(create_aquabrick1_700(1632, 4360), 3);
    add_background_object(create_aquabrick11_711(1632, 4392), 3);
    add_background_object(create_aquabrick11_711(1632, 4456), 3);
    add_background_object(create_aquabrick1_700(1568, 4456), 3);
    add_background_object(create_aquabrick11_711(1568, 4424), 3);
    add_background_object(create_aquabrickback9_686(1424, 4216), 3);
    add_background_object(create_aquabrick1_700(1568, 4392), 3);
    add_background_object(create_aquabrickback1_682(1296, 4248), 3);
    add_background_object(create_jcplant1_2365(1944, 2568), 3);
    add_background_object(create_jcplant1_2365(1968, 2600), 3);
    add_background_object(create_jcplant1_2365(1912, 2632), 3);
    add_background_object(create_jcplant1_2365(2016, 2640), 3);
    add_background_object(create_thstone11_3108(0, 5400), 3);
    add_background_object(create_thstone11_3108(128, 5400), 3);
    add_background_object(create_thstone11_3108(256, 5400), 3);
    add_background_object(create_thstone11_3108(384, 5400), 3);
    add_background_object(create_thstone11_3108(512, 5400), 3);
    add_background_object(create_thstone11_3108(640, 5400), 3);
    add_background_object(create_thstone11_3108(768, 5400), 3);
    add_background_object(create_thstone11_3108(896, 5400), 3);
    add_background_object(create_outfitter_4170(536, 6368), 3);
    add_background_object(create_plindoorruins1_3035(0, 6360), 3);
    add_background_object(create_plindoorruins1_3035(0, 6232), 3);
    add_background_object(create_shangtubathback_4171(1072, 2520), 3);
    add_background_object(create_shangtubathback_4171(1200, 2520), 3);
    add_background_object(create_shangtubathback_4171(1072, 2568), 3);
    add_background_object(create_shangtubathback_4171(1200, 2568), 3);
    add_background_object(create_shangtubathback_4171(1072, 2472), 3);
    add_background_object(create_shangtubathback_4171(1200, 2472), 3);
    add_background_object(create_shangtubathback_4171(1328, 2520), 3);
    add_background_object(create_shangtubathback_4171(1456, 2520), 3);
    add_background_object(create_shangtubathback_4171(1328, 2568), 3);
    add_background_object(create_shangtubathback_4171(1456, 2568), 3);
    add_background_object(create_shangtubathback_4171(1328, 2472), 3);
    add_background_object(create_shangtubathback_4171(1456, 2472), 3);
    add_background_object(create_shangtubathback_4171(1584, 2520), 3);
    add_background_object(create_shangtubathback_4171(1712, 2520), 3);
    add_background_object(create_shangtubathback_4171(1584, 2568), 3);
    add_background_object(create_shangtubathback_4171(1712, 2568), 3);
    add_background_object(create_shangtubathback_4171(1584, 2472), 3);
    add_background_object(create_shangtubathback_4171(1712, 2472), 3);
    add_background_object(create_shangtubackwall2_4172(1104, 2488), 3);
    add_background_object(create_shangtubackwall3_4173(1104, 2552), 3);
    add_background_object(create_shangtubackwall2_4172(1168, 2488), 3);
    add_background_object(create_shangtubackwall2_4172(1232, 2488), 3);
    add_background_object(create_shangtubackwall_4174(1040, 2360), 3);
    add_background_object(create_shangtubackwall_4174(1040, 2488), 3);
    add_background_object(create_thback3_3150(192, 5728), 3);
    add_background_object(create_thback4_3151(192, 5856), 3);
    add_background_object(create_thstone11_3108(32, 6016), 3);
    add_background_object(create_jcdirt2_2395(1136, 4688), 3);
    add_background_object(create_jcdirt2_2395(1136, 4752), 3);
    add_background_object(create_jcdirt1_613(1152, 4488), 3);
    add_background_object(create_jcdirt1_613(896, 4488), 3);
    add_background_object(create_aquabrick2_728(5952, 1656), 3);
    add_background_object(create_stuckarrow_4175(376, 536), 3);
    add_background_object(create_shangtuwindow_4176(128, 472), 3);
    add_background_object(create_shangtuwindow_4176(0, 472), 3);
    add_background_object(create_shangtuwindow_4176(848, 472), 3);
    add_background_object(create_shangtuwindow_4176(976, 472), 3);
    add_background_object(create_shangtubackwall_4174(128, 344), 3);
    add_background_object(create_shangtubackwall_4174(784, 472), 3);
    add_background_object(create_shangtubackwall_4174(784, 344), 3);
    add_background_object(create_shangtubackwall_4174(192, 472), 3);
    add_background_object(create_shangtubackwall_4174(192, 344), 3);
    add_background_object(create_shangtubackwall_4174(64, 472), 3);
    add_background_object(create_shangtubackwall_4174(64, 344), 3);
    add_background_object(create_shangtubackwall_4174(0, 344), 3);
    add_background_object(create_shangtubackwall_4174(848, 344), 3);
    add_background_object(create_shangtubackwall_4174(912, 472), 3);
    add_background_object(create_shangtubackwall_4174(912, 344), 3);
    add_background_object(create_shangtubackwall_4174(976, 344), 3);
    add_background_object(create_backdrop9_4177(608, 392), 3);
    add_background_object(create_backdrop9_4177(400, 488), 3);
    add_background_object(create_backdrop9_4177(400, 384), 3);
    add_background_object(create_backdrop9_4177(504, 488), 3);
    add_background_object(create_backdrop9_4177(504, 384), 3);
    add_background_object(create_backdrop9_4177(608, 488), 3);
    add_background_object(create_backdrop8_4178(688, 392), 3);
    add_background_object(create_backdrop8_4178(320, 488), 3);
    add_background_object(create_backdrop8_4178(320, 392), 3);
    add_background_object(create_backdrop8_4178(688, 488), 3);
    add_background_object(create_backdrop7_4179(744, 392), 3);
    add_background_object(create_backdrop7_4179(264, 488), 3);
    add_background_object(create_backdrop7_4179(264, 392), 3);
    add_background_object(create_backdrop7_4179(744, 488), 3);
    add_background_object(create_shangtuarch3_4180(256, 584), 3);
    add_background_object(create_shangtuarch4_4181(520, 584), 3);
    add_background_object(create_shangtufloor1_4182(0, 600), 3);
    add_background_object(create_shangtufloor1_4182(128, 600), 3);
    add_background_object(create_shangtufloor1_4182(256, 600), 3);
    add_background_object(create_shangtufloor1_4182(384, 600), 3);
    add_background_object(create_shangtufloor1_4182(512, 600), 3);
    add_background_object(create_shangtufloor1_4182(640, 600), 3);
    add_background_object(create_shangtufloor1_4182(768, 600), 3);
    add_background_object(create_shangtufloor1_4182(896, 600), 3);
    add_background_object(create_shangtufloor2_4183(0, 664), 3);
    add_background_object(create_shangtufloor2_4183(128, 664), 3);
    add_background_object(create_shangtufloor2_4183(256, 664), 3);
    add_background_object(create_shangtufloor2_4183(384, 664), 3);
    add_background_object(create_shangtufloor2_4183(512, 664), 3);
    add_background_object(create_shangtufloor2_4183(640, 664), 3);
    add_background_object(create_shangtufloor2_4183(768, 664), 3);
    add_background_object(create_shangtufloor2_4183(896, 664), 3);
    add_background_object(create_shangtuflag1_4184(400, 416), 3);
    add_background_object(create_shangtuflag1_4184(504, 416), 3);
    add_background_object(create_shangtuflag1_4184(600, 416), 3);
    add_background_object(create_shangtuflag2_4185(328, 408), 3);
    add_background_object(create_shangtuflag2_4185(680, 408), 3);
    add_background_object(create_shangtuflag3_4186(280, 400), 3);
    add_background_object(create_shangtuflag3_4186(736, 400), 3);
    add_background_object(create_shangtuarch2_4187(520, 368), 3);
    add_background_object(create_shangtuarch1_4188(256, 368), 3);
    add_background_object(create_shangtucolumn1_4189(192, 504), 3);
    add_background_object(create_shangtucolumn1_4189(64, 504), 3);
    add_background_object(create_shangtucolumn1_4189(784, 504), 3);
    add_background_object(create_shangtucolumn1_4189(912, 504), 3);
    add_background_object(create_shangtucolumn2_4190(192, 408), 3);
    add_background_object(create_shangtucolumn2_4190(192, 312), 3);
    add_background_object(create_shangtucolumn2_4190(64, 408), 3);
    add_background_object(create_shangtucolumn2_4190(64, 312), 3);
    add_background_object(create_shangtucolumn2_4190(784, 408), 3);
    add_background_object(create_shangtucolumn2_4190(784, 312), 3);
    add_background_object(create_shangtucolumn2_4190(912, 408), 3);
    add_background_object(create_shangtucolumn2_4190(912, 312), 3);
    add_background_object(create_shangtuwindow_4176(128, 872), 3);
    add_background_object(create_shangtuwindow_4176(0, 872), 3);
    add_background_object(create_shangtubackwall_4174(128, 744), 3);
    add_background_object(create_shangtubackwall_4174(192, 872), 3);
    add_background_object(create_shangtubackwall_4174(192, 744), 3);
    add_background_object(create_shangtubackwall_4174(64, 872), 3);
    add_background_object(create_shangtubackwall_4174(64, 744), 3);
    add_background_object(create_shangtubackwall_4174(0, 744), 3);
    add_background_object(create_shangtucolumn1_4189(192, 904), 3);
    add_background_object(create_shangtucolumn1_4189(64, 904), 3);
    add_background_object(create_shangtucolumn2_4190(192, 808), 3);
    add_background_object(create_shangtucolumn2_4190(192, 712), 3);
    add_background_object(create_shangtucolumn2_4190(64, 808), 3);
    add_background_object(create_shangtucolumn2_4190(64, 712), 3);
    add_background_object(create_shangtuwindow_4176(384, 872), 3);
    add_background_object(create_shangtuwindow_4176(256, 872), 3);
    add_background_object(create_shangtubackwall_4174(384, 744), 3);
    add_background_object(create_shangtubackwall_4174(448, 872), 3);
    add_background_object(create_shangtubackwall_4174(448, 744), 3);
    add_background_object(create_shangtubackwall_4174(320, 872), 3);
    add_background_object(create_shangtubackwall_4174(320, 744), 3);
    add_background_object(create_shangtubackwall_4174(256, 744), 3);
    add_background_object(create_shangtucolumn1_4189(448, 904), 3);
    add_background_object(create_shangtucolumn1_4189(320, 904), 3);
    add_background_object(create_shangtucolumn2_4190(448, 808), 3);
    add_background_object(create_shangtucolumn2_4190(448, 712), 3);
    add_background_object(create_shangtucolumn2_4190(320, 808), 3);
    add_background_object(create_shangtucolumn2_4190(320, 712), 3);
    add_background_object(create_shangtuwindow_4176(640, 872), 3);
    add_background_object(create_shangtuwindow_4176(512, 872), 3);
    add_background_object(create_shangtubackwall_4174(640, 744), 3);
    add_background_object(create_shangtubackwall_4174(704, 872), 3);
    add_background_object(create_shangtubackwall_4174(704, 744), 3);
    add_background_object(create_shangtubackwall_4174(576, 872), 3);
    add_background_object(create_shangtubackwall_4174(576, 744), 3);
    add_background_object(create_shangtubackwall_4174(512, 744), 3);
    add_background_object(create_shangtucolumn1_4189(704, 904), 3);
    add_background_object(create_shangtucolumn1_4189(576, 904), 3);
    add_background_object(create_shangtucolumn2_4190(704, 808), 3);
    add_background_object(create_shangtucolumn2_4190(704, 712), 3);
    add_background_object(create_shangtucolumn2_4190(576, 808), 3);
    add_background_object(create_shangtucolumn2_4190(576, 712), 3);
    add_background_object(create_shangtuwindow_4176(768, 872), 3);
    add_background_object(create_shangtubackwall_4174(768, 744), 3);
    add_background_object(create_shangtufloor1_4182(0, 1000), 3);
    add_background_object(create_shangtufloor1_4182(128, 1000), 3);
    add_background_object(create_shangtufloor1_4182(256, 1000), 3);
    add_background_object(create_shangtufloor1_4182(384, 1000), 3);
    add_background_object(create_shangtufloor1_4182(512, 1000), 3);
    add_background_object(create_shangtufloor1_4182(640, 1000), 3);
    add_background_object(create_shangtufloor1_4182(768, 1000), 3);
    add_background_object(create_shangtufloor1_4182(896, 1000), 3);
    add_background_object(create_shangtufloor2_4183(0, 1064), 3);
    add_background_object(create_shangtufloor2_4183(128, 1064), 3);
    add_background_object(create_shangtufloor2_4183(256, 1064), 3);
    add_background_object(create_shangtufloor2_4183(384, 1064), 3);
    add_background_object(create_shangtufloor2_4183(512, 1064), 3);
    add_background_object(create_shangtufloor2_4183(640, 1064), 3);
    add_background_object(create_shangtufloor2_4183(768, 1064), 3);
    add_background_object(create_shangtufloor2_4183(896, 1064), 3);
    add_background_object(create_shangtubackwall_4174(832, 872), 3);
    add_background_object(create_shangtubackwall_4174(832, 744), 3);
    add_background_object(create_shangtucolumn1_4189(832, 904), 3);
    add_background_object(create_shangtucolumn2_4190(832, 808), 3);
    add_background_object(create_shangtucolumn2_4190(832, 712), 3);
    add_background_object(create_shangtuwindow_4176(896, 872), 3);
    add_background_object(create_shangtubackwall_4174(896, 744), 3);
    add_background_object(create_aquabrick11_711(5760, 1648), 3);
    add_background_object(create_aquabrick11_711(5952, 1672), 3);
    add_background_object(create_aquabrick11_711(6080, 1672), 3);
    add_background_object(create_aquabrick11_711(6208, 1672), 3);
    add_background_object(create_aquabrick11_711(6848, 1672), 3);
    add_background_object(create_aquabrick11_711(6976, 1672), 3);
    add_background_object(create_aquabrick11_711(7104, 1672), 3);
    add_background_object(create_aquabrick11_711(5824, 1672), 3);
    add_background_object(create_aquabrick11_711(5696, 1672), 3);
    add_background_object(create_aquabrick11_711(5760, 1712), 3);
    add_background_object(create_aquabrick11_711(5952, 1648), 3);
    add_background_object(create_aquabrick11_711(5952, 1712), 3);
    add_background_object(create_shuigangtapestry_4191(7104, 1344), 3);
    add_background_object(create_shuigangtapestry_4191(6976, 1344), 3);
    add_background_object(create_shuigangtapestry_4191(6976, 1432), 3);
    add_background_object(create_shuigangtapestry_4191(7104, 1432), 3);
    add_background_object(create_shuigangtapestry_4191(7040, 1344), 3);
    add_background_object(create_aquabrick2_728(5888, 1656), 3);
    add_background_object(create_aquabrick2_728(6016, 1656), 3);
    add_background_object(create_aquabrick2_728(6080, 1656), 3);
    add_background_object(create_aquabrick2_728(6144, 1656), 3);
    add_background_object(create_aquabrick2_728(6208, 1656), 3);
    add_background_object(create_aquabrick2_728(6784, 1656), 3);
    add_background_object(create_aquabrick2_728(6848, 1656), 3);
    add_background_object(create_aquabrick2_728(6912, 1656), 3);
    add_background_object(create_aquabrick2_728(6976, 1656), 3);
    add_background_object(create_aquabrick2_728(7040, 1656), 3);
    add_background_object(create_aquabrick2_728(7104, 1656), 3);
    add_background_object(create_aquabrick2_728(5824, 1656), 3);
    add_background_object(create_aquabrick2_728(5632, 1656), 3);
    add_background_object(create_aquabrick2_728(5696, 1656), 3);
    add_background_object(create_aquabrick2_728(5760, 1632), 3);
    add_background_object(create_aquabrick2_728(5952, 1632), 3);
    add_background_object(create_aquabrick1_700(5888, 1672), 3);
    add_background_object(create_aquabrick1_700(6016, 1672), 3);
    add_background_object(create_aquabrick1_700(6144, 1672), 3);
    add_background_object(create_aquabrick1_700(6784, 1672), 3);
    add_background_object(create_aquabrick1_700(6912, 1672), 3);
    add_background_object(create_aquabrick1_700(7040, 1672), 3);
    add_background_object(create_aquabrick1_700(5952, 1336), 3);
    add_background_object(create_aquabrick1_700(5888, 1336), 3);
    add_background_object(create_aquabrick1_700(6080, 1336), 3);
    add_background_object(create_aquabrick1_700(6016, 1336), 3);
    add_background_object(create_aquabrick1_700(6208, 1336), 3);
    add_background_object(create_aquabrick1_700(6144, 1336), 3);
    add_background_object(create_aquabrick1_700(6848, 1336), 3);
    add_background_object(create_aquabrick1_700(6784, 1336), 3);
    add_background_object(create_aquabrick1_700(6976, 1336), 3);
    add_background_object(create_aquabrick1_700(6912, 1336), 3);
    add_background_object(create_aquabrick1_700(7104, 1336), 3);
    add_background_object(create_aquabrick1_700(7040, 1336), 3);
    add_background_object(create_aquabrick1_700(5824, 1336), 3);
    add_background_object(create_aquabrick1_700(5760, 1336), 3);
    add_background_object(create_aquabrick1_700(5632, 1672), 3);
    add_background_object(create_aquabrick1_700(5696, 1336), 3);
    add_background_object(create_aquabrick1_700(5632, 1336), 3);
    add_background_object(create_aquabrick1_700(5760, 1680), 3);
    add_background_object(create_aquabrick1_700(5760, 1744), 3);
    add_background_object(create_aquabrick1_700(5952, 1680), 3);
    add_background_object(create_aquabrick1_700(5952, 1744), 3);
    add_background_object(create_aquabrick3_714(5888, 1704), 3);
    add_background_object(create_aquabrick3_714(6016, 1704), 3);
    add_background_object(create_aquabrick3_714(6144, 1704), 3);
    add_background_object(create_aquabrick3_714(6784, 1704), 3);
    add_background_object(create_aquabrick3_714(6912, 1704), 3);
    add_background_object(create_aquabrick3_714(7040, 1704), 3);
    add_background_object(create_aquabrick3_714(5888, 1272), 3);
    add_background_object(create_aquabrick3_714(6016, 1272), 3);
    add_background_object(create_aquabrick3_714(6144, 1272), 3);
    add_background_object(create_aquabrick3_714(6784, 1272), 3);
    add_background_object(create_aquabrick3_714(6912, 1272), 3);
    add_background_object(create_aquabrick3_714(7040, 1272), 3);
    add_background_object(create_aquabrick3_714(5760, 1704), 3);
    add_background_object(create_aquabrick3_714(5760, 1272), 3);
    add_background_object(create_aquabrick3_714(5632, 1704), 3);
    add_background_object(create_aquabrick3_714(5632, 1272), 3);
    add_background_object(create_shuigangstars_4192(6912, 1624), 3);
    add_background_object(create_shuigangthrone_4193(7032, 1560), 3);
    add_background_object(create_shuigangpillar1_4194(6240, 1560), 3);
    add_background_object(create_shuigangpillar1_4194(6048, 1560), 3);
    add_background_object(create_shuigangpillar1_4194(5856, 1560), 3);
    add_background_object(create_shuigangpillar1_4194(5664, 1560), 3);
    add_background_object(create_shuigangpillar2_4195(6240, 1464), 3);
    add_background_object(create_shuigangpillar2_4195(6240, 1368), 3);
    add_background_object(create_shuigangpillar2_4195(6048, 1464), 3);
    add_background_object(create_shuigangpillar2_4195(6048, 1368), 3);
    add_background_object(create_shuigangpillar2_4195(5856, 1464), 3);
    add_background_object(create_shuigangpillar2_4195(5856, 1368), 3);
    add_background_object(create_shuigangpillar2_4195(5664, 1464), 3);
    add_background_object(create_shuigangpillar2_4195(5664, 1368), 3);
    add_background_object(create_aquabrick13_733(5744, 1632), 3);
    add_background_object(create_aquabrick13_733(5936, 1632), 3);
    add_background_object(create_aquabrick6_730(5824, 1632), 3);
    add_background_object(create_aquabrick6_730(6016, 1632), 3);
    add_background_object(create_aquabrick14_715(5744, 1648), 3);
    add_background_object(create_aquabrick14_715(5744, 1712), 3);
    add_background_object(create_aquabrick14_715(5936, 1648), 3);
    add_background_object(create_aquabrick14_715(5936, 1712), 3);
    add_background_object(create_aquabrick4_699(5816, 1648), 3);
    add_background_object(create_aquabrick4_699(5816, 1712), 3);
    add_background_object(create_aquabrick4_699(6008, 1648), 3);
    add_background_object(create_aquabrick4_699(6008, 1712), 3);
    add_background_object(create_aquabrick11_711(5568, 1672), 3);
    add_background_object(create_aquabrick2_728(5504, 1656), 3);
    add_background_object(create_aquabrick2_728(5568, 1656), 3);
    add_background_object(create_aquabrick1_700(5504, 1672), 3);
    add_background_object(create_aquabrick1_700(5568, 1336), 3);
    add_background_object(create_aquabrick1_700(5504, 1336), 3);
    add_background_object(create_aquabrick3_714(5504, 1704), 3);
    add_background_object(create_aquabrick3_714(5504, 1272), 3);
    add_background_object(create_aquabrick11_711(5440, 1672), 3);
    add_background_object(create_aquabrick2_728(5376, 1656), 3);
    add_background_object(create_aquabrick2_728(5440, 1656), 3);
    add_background_object(create_aquabrick1_700(5376, 1672), 3);
    add_background_object(create_aquabrick1_700(5440, 1336), 3);
    add_background_object(create_aquabrick1_700(5376, 1336), 3);
    add_background_object(create_aquabrick3_714(5376, 1704), 3);
    add_background_object(create_aquabrick3_714(5376, 1272), 3);
    add_background_object(create_aquabrick11_711(5312, 1672), 3);
    add_background_object(create_aquabrick2_728(5248, 1656), 3);
    add_background_object(create_aquabrick2_728(5312, 1656), 3);
    add_background_object(create_aquabrick1_700(5248, 1672), 3);
    add_background_object(create_aquabrick1_700(5312, 1336), 3);
    add_background_object(create_aquabrick1_700(5248, 1336), 3);
    add_background_object(create_aquabrick3_714(5248, 1704), 3);
    add_background_object(create_aquabrick3_714(5248, 1272), 3);
    add_background_object(create_aquabrick11_711(5184, 1672), 3);
    add_background_object(create_aquabrick2_728(5120, 1656), 3);
    add_background_object(create_aquabrick2_728(5184, 1656), 3);
    add_background_object(create_aquabrick1_700(5120, 1672), 3);
    add_background_object(create_aquabrick1_700(5184, 1336), 3);
    add_background_object(create_aquabrick1_700(5120, 1336), 3);
    add_background_object(create_aquabrick3_714(5120, 1704), 3);
    add_background_object(create_aquabrick3_714(5120, 1272), 3);
    add_background_object(create_aquabrick11_711(5056, 1672), 3);
    add_background_object(create_aquabrick2_728(4992, 1656), 3);
    add_background_object(create_aquabrick2_728(5056, 1656), 3);
    add_background_object(create_aquabrick1_700(4992, 1672), 3);
    add_background_object(create_aquabrick1_700(5056, 1336), 3);
    add_background_object(create_aquabrick1_700(4992, 1336), 3);
    add_background_object(create_aquabrick3_714(4992, 1704), 3);
    add_background_object(create_aquabrick3_714(4992, 1272), 3);
    add_background_object(create_aquabrick11_711(4928, 1672), 3);
    add_background_object(create_aquabrick2_728(4864, 1656), 3);
    add_background_object(create_aquabrick2_728(4928, 1656), 3);
    add_background_object(create_aquabrick1_700(4864, 1672), 3);
    add_background_object(create_aquabrick1_700(4928, 1336), 3);
    add_background_object(create_aquabrick1_700(4864, 1336), 3);
    add_background_object(create_aquabrick3_714(4864, 1704), 3);
    add_background_object(create_aquabrick3_714(4864, 1272), 3);
    add_background_object(create_aquabrick11_711(4800, 1672), 3);
    add_background_object(create_aquabrick2_728(4736, 1656), 3);
    add_background_object(create_aquabrick2_728(4800, 1656), 3);
    add_background_object(create_aquabrick1_700(4736, 1672), 3);
    add_background_object(create_aquabrick1_700(4800, 1336), 3);
    add_background_object(create_aquabrick1_700(4736, 1336), 3);
    add_background_object(create_aquabrick3_714(4736, 1704), 3);
    add_background_object(create_aquabrick3_714(4736, 1272), 3);
    add_background_object(create_aquabrick11_711(4672, 1672), 3);
    add_background_object(create_aquabrick2_728(4608, 1656), 3);
    add_background_object(create_aquabrick2_728(4672, 1656), 3);
    add_background_object(create_aquabrick1_700(4608, 1672), 3);
    add_background_object(create_aquabrick1_700(4672, 1336), 3);
    add_background_object(create_aquabrick1_700(4608, 1336), 3);
    add_background_object(create_aquabrick3_714(4608, 1704), 3);
    add_background_object(create_aquabrick3_714(4608, 1272), 3);
    add_background_object(create_aquabrick11_711(4544, 1672), 3);
    add_background_object(create_aquabrick2_728(4480, 1656), 3);
    add_background_object(create_aquabrick2_728(4544, 1656), 3);
    add_background_object(create_aquabrick1_700(4480, 1672), 3);
    add_background_object(create_aquabrick1_700(4544, 1336), 3);
    add_background_object(create_aquabrick1_700(4480, 1336), 3);
    add_background_object(create_aquabrick3_714(4480, 1704), 3);
    add_background_object(create_aquabrick3_714(4480, 1272), 3);
    add_background_object(create_shuigangpillar1_4194(5280, 1560), 3);
    add_background_object(create_shuigangpillar1_4194(5088, 1560), 3);
    add_background_object(create_shuigangpillar2_4195(5280, 1464), 3);
    add_background_object(create_shuigangpillar2_4195(5280, 1368), 3);
    add_background_object(create_shuigangpillar2_4195(5088, 1464), 3);
    add_background_object(create_shuigangpillar2_4195(5088, 1368), 3);
    add_background_object(create_shuigangpillar1_4194(4704, 1560), 3);
    add_background_object(create_shuigangpillar1_4194(4512, 1560), 3);
    add_background_object(create_aquabrick11_711(960, 1672), 3);
    add_background_object(create_aquabrick2_728(896, 1656), 3);
    add_background_object(create_aquabrick2_728(960, 1656), 3);
    add_background_object(create_aquabrick1_700(896, 1672), 3);
    add_background_object(create_aquabrick1_700(960, 1336), 3);
    add_background_object(create_aquabrick1_700(896, 1336), 3);
    add_background_object(create_aquabrick3_714(896, 1704), 3);
    add_background_object(create_aquabrick3_714(896, 1272), 3);
    add_background_object(create_aquabrick11_711(832, 1672), 3);
    add_background_object(create_aquabrick2_728(768, 1656), 3);
    add_background_object(create_aquabrick2_728(832, 1656), 3);
    add_background_object(create_aquabrick1_700(768, 1672), 3);
    add_background_object(create_aquabrick1_700(832, 1336), 3);
    add_background_object(create_aquabrick1_700(768, 1336), 3);
    add_background_object(create_aquabrick3_714(768, 1704), 3);
    add_background_object(create_aquabrick3_714(768, 1272), 3);
    add_background_object(create_aquabrick11_711(704, 1672), 3);
    add_background_object(create_aquabrick2_728(640, 1656), 3);
    add_background_object(create_aquabrick2_728(704, 1656), 3);
    add_background_object(create_aquabrick1_700(640, 1672), 3);
    add_background_object(create_aquabrick1_700(704, 1336), 3);
    add_background_object(create_aquabrick1_700(640, 1336), 3);
    add_background_object(create_aquabrick3_714(640, 1704), 3);
    add_background_object(create_aquabrick3_714(640, 1272), 3);
    add_background_object(create_aquabrick11_711(576, 1672), 3);
    add_background_object(create_aquabrick2_728(512, 1656), 3);
    add_background_object(create_aquabrick2_728(576, 1656), 3);
    add_background_object(create_aquabrick1_700(512, 1672), 3);
    add_background_object(create_aquabrick1_700(576, 1336), 3);
    add_background_object(create_aquabrick1_700(512, 1336), 3);
    add_background_object(create_aquabrick3_714(512, 1704), 3);
    add_background_object(create_aquabrick3_714(512, 1272), 3);
    add_background_object(create_aquabrick11_711(448, 1672), 3);
    add_background_object(create_aquabrick2_728(384, 1656), 3);
    add_background_object(create_aquabrick2_728(448, 1656), 3);
    add_background_object(create_aquabrick1_700(384, 1672), 3);
    add_background_object(create_aquabrick1_700(448, 1336), 3);
    add_background_object(create_aquabrick1_700(384, 1336), 3);
    add_background_object(create_aquabrick3_714(384, 1704), 3);
    add_background_object(create_aquabrick3_714(384, 1272), 3);
    add_background_object(create_aquabrick11_711(320, 1672), 3);
    add_background_object(create_aquabrick2_728(256, 1656), 3);
    add_background_object(create_aquabrick2_728(320, 1656), 3);
    add_background_object(create_aquabrick1_700(256, 1672), 3);
    add_background_object(create_aquabrick1_700(320, 1336), 3);
    add_background_object(create_aquabrick1_700(256, 1336), 3);
    add_background_object(create_aquabrick3_714(256, 1704), 3);
    add_background_object(create_aquabrick3_714(256, 1272), 3);
    add_background_object(create_aquabrick11_711(192, 1672), 3);
    add_background_object(create_aquabrick2_728(128, 1656), 3);
    add_background_object(create_aquabrick2_728(192, 1656), 3);
    add_background_object(create_aquabrick1_700(128, 1672), 3);
    add_background_object(create_aquabrick1_700(192, 1336), 3);
    add_background_object(create_aquabrick1_700(128, 1336), 3);
    add_background_object(create_aquabrick3_714(128, 1704), 3);
    add_background_object(create_aquabrick3_714(128, 1272), 3);
    add_background_object(create_aquabrick11_711(64, 1672), 3);
    add_background_object(create_aquabrick2_728(0, 1656), 3);
    add_background_object(create_aquabrick2_728(64, 1656), 3);
    add_background_object(create_aquabrick1_700(0, 1672), 3);
    add_background_object(create_aquabrick1_700(64, 1336), 3);
    add_background_object(create_aquabrick1_700(0, 1336), 3);
    add_background_object(create_aquabrick3_714(0, 1704), 3);
    add_background_object(create_aquabrick3_714(0, 1272), 3);
    add_background_object(create_shuigangpillar1_4194(672, 1560), 3);
    add_background_object(create_shuigangpillar1_4194(480, 1560), 3);
    add_background_object(create_shuigangpillar3_4196(480, 1544), 3);
    add_background_object(create_shuigangpillar1_4194(96, 1560), 3);
    add_background_object(create_shuigangpillar1_4194(-96, 1560), 3);
    add_background_object(create_shuigangpillar2_4195(96, 1464), 3);
    add_background_object(create_shuigangpillar2_4195(96, 1368), 3);
    add_background_object(create_shuigangpillar2_4195(-96, 1464), 3);
    add_background_object(create_shuigangpillar2_4195(-96, 1368), 3);
    add_background_object(create_shuigangtapestry_4191(160, 1792), 3);
    add_background_object(create_shuigangtapestry_4191(304, 1792), 3);
    add_background_object(create_shuigangtapestry_4191(232, 1792), 3);
    add_background_object(create_shuigangtapestry_4191(160, 1904), 3);
    add_background_object(create_shuigangtapestry_4191(304, 1904), 3);
    add_background_object(create_shuigangtapestry_4191(232, 1848), 3);
    add_background_object(create_shuigangcurtain1_4160(64, 1792), 3);
    add_background_object(create_shuigangcurtain2_4197(272, 1792), 3);
    add_background_object(create_aquabrick1_700(0, 1768), 3);
    add_background_object(create_aquabrick1_700(64, 1768), 3);
    add_background_object(create_aquabrick1_700(128, 1768), 3);
    add_background_object(create_aquabrick1_700(192, 1768), 3);
    add_background_object(create_aquabrick1_700(256, 1768), 3);
    add_background_object(create_aquabrick1_700(320, 1768), 3);
    add_background_object(create_aquabrick1_700(384, 1768), 3);
    add_background_object(create_aquabrick1_700(448, 1768), 3);
    add_background_object(create_aquabrick1_700(512, 1768), 3);
    add_background_object(create_aquabrick1_700(576, 1768), 3);
    add_background_object(create_aquabrick1_700(640, 1768), 3);
    add_background_object(create_aquabrick1_700(704, 1768), 3);
    add_background_object(create_aquabrick1_700(768, 1768), 3);
    add_background_object(create_aquabrick1_700(832, 1768), 3);
    add_background_object(create_aquabrick1_700(896, 1768), 3);
    add_background_object(create_aquabrick1_700(960, 1768), 3);
    add_background_object(create_aquabrick1_700(4480, 1768), 3);
    add_background_object(create_aquabrick1_700(4544, 1768), 3);
    add_background_object(create_aquabrick1_700(4608, 1768), 3);
    add_background_object(create_aquabrick1_700(4672, 1768), 3);
    add_background_object(create_aquabrick1_700(4736, 1768), 3);
    add_background_object(create_aquabrick1_700(4800, 1768), 3);
    add_background_object(create_aquabrick1_700(4864, 1768), 3);
    add_background_object(create_aquabrick1_700(4928, 1768), 3);
    add_background_object(create_aquabrick1_700(4992, 1768), 3);
    add_background_object(create_aquabrick1_700(5056, 1768), 3);
    add_background_object(create_aquabrick1_700(5120, 1768), 3);
    add_background_object(create_aquabrick1_700(5184, 1768), 3);
    add_background_object(create_aquabrick1_700(5248, 1768), 3);
    add_background_object(create_aquabrick1_700(5312, 1768), 3);
    add_background_object(create_aquabrick1_700(5376, 1768), 3);
    add_background_object(create_aquabrick1_700(5440, 1768), 3);
    add_background_object(create_aquabrick1_700(5504, 1768), 3);
    add_background_object(create_aquabrick1_700(5568, 1768), 3);
    add_background_object(create_aquabrick1_700(5632, 1768), 3);
    add_background_object(create_aquabrick1_700(5696, 1768), 3);
    add_background_object(create_aquabrick1_700(5760, 1768), 3);
    add_background_object(create_aquabrick1_700(5824, 1768), 3);
    add_background_object(create_aquabrick1_700(5888, 1768), 3);
    add_background_object(create_aquabrick1_700(5952, 1768), 3);
    add_background_object(create_aquabrick1_700(6016, 1768), 3);
    add_background_object(create_aquabrick1_700(6080, 1768), 3);
    add_background_object(create_aquabrick1_700(6144, 1768), 3);
    add_background_object(create_aquabrick1_700(6208, 1768), 3);
    add_background_object(create_aquabrick1_700(6784, 1768), 3);
    add_background_object(create_aquabrick1_700(6848, 1768), 3);
    add_background_object(create_aquabrick1_700(6912, 1768), 3);
    add_background_object(create_aquabrick1_700(6976, 1768), 3);
    add_background_object(create_aquabrick1_700(7040, 1768), 3);
    add_background_object(create_aquabrick1_700(7104, 1768), 3);
    add_background_object(create_aquabrick2_728(4416, 1656), 3);
    add_background_object(create_aquabrick1_700(4416, 1672), 3);
    add_background_object(create_aquabrick1_700(4416, 1336), 3);
    add_background_object(create_aquabrick11_711(4352, 1672), 3);
    add_background_object(create_aquabrick2_728(4288, 1656), 3);
    add_background_object(create_aquabrick2_728(4352, 1656), 3);
    add_background_object(create_aquabrick1_700(4288, 1672), 3);
    add_background_object(create_aquabrick1_700(4352, 1336), 3);
    add_background_object(create_aquabrick1_700(4288, 1336), 3);
    add_background_object(create_aquabrick3_714(4352, 1704), 3);
    add_background_object(create_aquabrick3_714(4352, 1272), 3);
    add_background_object(create_aquabrick11_711(4224, 1672), 3);
    add_background_object(create_aquabrick2_728(4160, 1656), 3);
    add_background_object(create_aquabrick2_728(4224, 1656), 3);
    add_background_object(create_aquabrick1_700(4160, 1672), 3);
    add_background_object(create_aquabrick1_700(4224, 1336), 3);
    add_background_object(create_aquabrick1_700(4160, 1336), 3);
    add_background_object(create_aquabrick3_714(4224, 1704), 3);
    add_background_object(create_aquabrick3_714(4224, 1272), 3);
    add_background_object(create_aquabrick11_711(4096, 1672), 3);
    add_background_object(create_aquabrick2_728(4032, 1656), 3);
    add_background_object(create_aquabrick2_728(4096, 1656), 3);
    add_background_object(create_aquabrick1_700(4032, 1672), 3);
    add_background_object(create_aquabrick1_700(4096, 1336), 3);
    add_background_object(create_aquabrick1_700(4032, 1336), 3);
    add_background_object(create_aquabrick3_714(4096, 1704), 3);
    add_background_object(create_aquabrick3_714(4096, 1272), 3);
    add_background_object(create_aquabrick11_711(3968, 1672), 3);
    add_background_object(create_aquabrick2_728(3904, 1656), 3);
    add_background_object(create_aquabrick2_728(3968, 1656), 3);
    add_background_object(create_aquabrick1_700(3904, 1672), 3);
    add_background_object(create_aquabrick1_700(3968, 1336), 3);
    add_background_object(create_aquabrick1_700(3904, 1336), 3);
    add_background_object(create_aquabrick3_714(3968, 1704), 3);
    add_background_object(create_aquabrick3_714(3968, 1272), 3);
    add_background_object(create_shuigangpillar1_4194(4128, 1560), 3);
    add_background_object(create_shuigangpillar1_4194(3936, 1560), 3);
    add_background_object(create_aquabrick1_700(3904, 1768), 3);
    add_background_object(create_aquabrick1_700(3968, 1768), 3);
    add_background_object(create_aquabrick1_700(4032, 1768), 3);
    add_background_object(create_aquabrick1_700(4096, 1768), 3);
    add_background_object(create_aquabrick1_700(4160, 1768), 3);
    add_background_object(create_aquabrick1_700(4224, 1768), 3);
    add_background_object(create_aquabrick1_700(4288, 1768), 3);
    add_background_object(create_aquabrick1_700(4352, 1768), 3);
    add_background_object(create_aquabrick1_700(4416, 1768), 3);
    add_background_object(create_aquabrick2_728(3840, 1656), 3);
    add_background_object(create_aquabrick1_700(3840, 1672), 3);
    add_background_object(create_aquabrick1_700(3840, 1336), 3);
    add_background_object(create_aquabrick3_714(3840, 1704), 3);
    add_background_object(create_aquabrick3_714(3840, 1272), 3);
    add_background_object(create_aquabrick11_711(3776, 1672), 3);
    add_background_object(create_aquabrick2_728(3712, 1656), 3);
    add_background_object(create_aquabrick2_728(3776, 1656), 3);
    add_background_object(create_aquabrick1_700(3712, 1672), 3);
    add_background_object(create_aquabrick1_700(3776, 1336), 3);
    add_background_object(create_aquabrick1_700(3712, 1336), 3);
    add_background_object(create_aquabrick3_714(3712, 1704), 3);
    add_background_object(create_aquabrick3_714(3712, 1272), 3);
    add_background_object(create_aquabrick11_711(3648, 1672), 3);
    add_background_object(create_aquabrick2_728(3584, 1656), 3);
    add_background_object(create_aquabrick2_728(3648, 1656), 3);
    add_background_object(create_aquabrick1_700(3584, 1672), 3);
    add_background_object(create_aquabrick1_700(3648, 1336), 3);
    add_background_object(create_aquabrick1_700(3584, 1336), 3);
    add_background_object(create_aquabrick3_714(3584, 1704), 3);
    add_background_object(create_aquabrick3_714(3584, 1272), 3);
    add_background_object(create_aquabrick11_711(3520, 1672), 3);
    add_background_object(create_aquabrick2_728(3456, 1656), 3);
    add_background_object(create_aquabrick2_728(3520, 1656), 3);
    add_background_object(create_aquabrick1_700(3456, 1672), 3);
    add_background_object(create_aquabrick1_700(3520, 1336), 3);
    add_background_object(create_aquabrick1_700(3456, 1336), 3);
    add_background_object(create_aquabrick3_714(3456, 1704), 3);
    add_background_object(create_aquabrick3_714(3456, 1272), 3);
    add_background_object(create_aquabrick11_711(3392, 1672), 3);
    add_background_object(create_aquabrick2_728(3328, 1656), 3);
    add_background_object(create_aquabrick2_728(3392, 1656), 3);
    add_background_object(create_aquabrick1_700(3328, 1672), 3);
    add_background_object(create_aquabrick1_700(3392, 1336), 3);
    add_background_object(create_aquabrick1_700(3328, 1336), 3);
    add_background_object(create_aquabrick3_714(3328, 1704), 3);
    add_background_object(create_aquabrick3_714(3328, 1272), 3);
    add_background_object(create_shuigangpillar1_4194(3552, 1560), 3);
    add_background_object(create_shuigangpillar1_4194(3360, 1560), 3);
    add_background_object(create_aquabrick1_700(3328, 1768), 3);
    add_background_object(create_aquabrick1_700(3392, 1768), 3);
    add_background_object(create_aquabrick1_700(3456, 1768), 3);
    add_background_object(create_aquabrick1_700(3520, 1768), 3);
    add_background_object(create_aquabrick1_700(3584, 1768), 3);
    add_background_object(create_aquabrick1_700(3648, 1768), 3);
    add_background_object(create_aquabrick1_700(3712, 1768), 3);
    add_background_object(create_aquabrick1_700(3776, 1768), 3);
    add_background_object(create_aquabrick1_700(3840, 1768), 3);
    add_background_object(create_aquabrick2_728(3264, 1656), 3);
    add_background_object(create_aquabrick1_700(3264, 1672), 3);
    add_background_object(create_aquabrick1_700(3264, 1336), 3);
    add_background_object(create_aquabrick11_711(3200, 1672), 3);
    add_background_object(create_aquabrick2_728(3136, 1656), 3);
    add_background_object(create_aquabrick2_728(3200, 1656), 3);
    add_background_object(create_aquabrick1_700(3136, 1672), 3);
    add_background_object(create_aquabrick1_700(3200, 1336), 3);
    add_background_object(create_aquabrick1_700(3136, 1336), 3);
    add_background_object(create_aquabrick3_714(3200, 1704), 3);
    add_background_object(create_aquabrick3_714(3200, 1272), 3);
    add_background_object(create_aquabrick11_711(3072, 1672), 3);
    add_background_object(create_aquabrick2_728(3008, 1656), 3);
    add_background_object(create_aquabrick2_728(3072, 1656), 3);
    add_background_object(create_aquabrick1_700(3008, 1672), 3);
    add_background_object(create_aquabrick1_700(3072, 1336), 3);
    add_background_object(create_aquabrick1_700(3008, 1336), 3);
    add_background_object(create_aquabrick3_714(3072, 1704), 3);
    add_background_object(create_aquabrick3_714(3072, 1272), 3);
    add_background_object(create_aquabrick11_711(2944, 1672), 3);
    add_background_object(create_aquabrick2_728(2880, 1656), 3);
    add_background_object(create_aquabrick2_728(2944, 1656), 3);
    add_background_object(create_aquabrick1_700(2880, 1672), 3);
    add_background_object(create_aquabrick1_700(2944, 1336), 3);
    add_background_object(create_aquabrick1_700(2880, 1336), 3);
    add_background_object(create_aquabrick3_714(2944, 1704), 3);
    add_background_object(create_aquabrick3_714(2944, 1272), 3);
    add_background_object(create_aquabrick11_711(2816, 1672), 3);
    add_background_object(create_aquabrick2_728(2752, 1656), 3);
    add_background_object(create_aquabrick2_728(2816, 1656), 3);
    add_background_object(create_aquabrick1_700(2752, 1672), 3);
    add_background_object(create_aquabrick1_700(2816, 1336), 3);
    add_background_object(create_aquabrick1_700(2752, 1336), 3);
    add_background_object(create_aquabrick3_714(2816, 1704), 3);
    add_background_object(create_aquabrick3_714(2816, 1272), 3);
    add_background_object(create_shuigangpillar1_4194(2976, 1560), 3);
    add_background_object(create_shuigangpillar1_4194(2784, 1560), 3);
    add_background_object(create_aquabrick1_700(2752, 1768), 3);
    add_background_object(create_aquabrick1_700(2816, 1768), 3);
    add_background_object(create_aquabrick1_700(2880, 1768), 3);
    add_background_object(create_aquabrick1_700(2944, 1768), 3);
    add_background_object(create_aquabrick1_700(3008, 1768), 3);
    add_background_object(create_aquabrick1_700(3072, 1768), 3);
    add_background_object(create_aquabrick1_700(3136, 1768), 3);
    add_background_object(create_aquabrick1_700(3200, 1768), 3);
    add_background_object(create_aquabrick1_700(3264, 1768), 3);
    add_background_object(create_aquabrick2_728(2688, 1656), 3);
    add_background_object(create_aquabrick1_700(2688, 1672), 3);
    add_background_object(create_aquabrick1_700(2688, 1336), 3);
    add_background_object(create_aquabrick3_714(2688, 1704), 3);
    add_background_object(create_aquabrick3_714(2688, 1272), 3);
    add_background_object(create_aquabrick11_711(2624, 1672), 3);
    add_background_object(create_aquabrick2_728(2560, 1656), 3);
    add_background_object(create_aquabrick2_728(2624, 1656), 3);
    add_background_object(create_aquabrick1_700(2560, 1672), 3);
    add_background_object(create_aquabrick1_700(2624, 1336), 3);
    add_background_object(create_aquabrick1_700(2560, 1336), 3);
    add_background_object(create_aquabrick3_714(2560, 1704), 3);
    add_background_object(create_aquabrick3_714(2560, 1272), 3);
    add_background_object(create_aquabrick11_711(2496, 1672), 3);
    add_background_object(create_aquabrick2_728(2432, 1656), 3);
    add_background_object(create_aquabrick2_728(2496, 1656), 3);
    add_background_object(create_aquabrick1_700(2432, 1672), 3);
    add_background_object(create_aquabrick1_700(2496, 1336), 3);
    add_background_object(create_aquabrick1_700(2432, 1336), 3);
    add_background_object(create_aquabrick3_714(2432, 1704), 3);
    add_background_object(create_aquabrick3_714(2432, 1272), 3);
    add_background_object(create_aquabrick11_711(2368, 1672), 3);
    add_background_object(create_aquabrick2_728(2304, 1656), 3);
    add_background_object(create_aquabrick2_728(2368, 1656), 3);
    add_background_object(create_aquabrick1_700(2304, 1672), 3);
    add_background_object(create_aquabrick1_700(2368, 1336), 3);
    add_background_object(create_aquabrick1_700(2304, 1336), 3);
    add_background_object(create_aquabrick3_714(2304, 1704), 3);
    add_background_object(create_aquabrick3_714(2304, 1272), 3);
    add_background_object(create_aquabrick11_711(2240, 1672), 3);
    add_background_object(create_aquabrick2_728(2176, 1656), 3);
    add_background_object(create_aquabrick2_728(2240, 1656), 3);
    add_background_object(create_aquabrick1_700(2176, 1672), 3);
    add_background_object(create_aquabrick1_700(2240, 1336), 3);
    add_background_object(create_aquabrick1_700(2176, 1336), 3);
    add_background_object(create_aquabrick3_714(2176, 1704), 3);
    add_background_object(create_aquabrick3_714(2176, 1272), 3);
    add_background_object(create_shuigangpillar1_4194(2400, 1560), 3);
    add_background_object(create_shuigangpillar1_4194(2208, 1560), 3);
    add_background_object(create_aquabrick1_700(2176, 1768), 3);
    add_background_object(create_aquabrick1_700(2240, 1768), 3);
    add_background_object(create_aquabrick1_700(2304, 1768), 3);
    add_background_object(create_aquabrick1_700(2368, 1768), 3);
    add_background_object(create_aquabrick1_700(2432, 1768), 3);
    add_background_object(create_aquabrick1_700(2496, 1768), 3);
    add_background_object(create_aquabrick1_700(2560, 1768), 3);
    add_background_object(create_aquabrick1_700(2624, 1768), 3);
    add_background_object(create_aquabrick1_700(2688, 1768), 3);
    add_background_object(create_aquabrick2_728(2112, 1656), 3);
    add_background_object(create_aquabrick1_700(2112, 1672), 3);
    add_background_object(create_aquabrick1_700(2112, 1336), 3);
    add_background_object(create_aquabrick11_711(2048, 1672), 3);
    add_background_object(create_aquabrick2_728(1984, 1656), 3);
    add_background_object(create_aquabrick2_728(2048, 1656), 3);
    add_background_object(create_aquabrick1_700(1984, 1672), 3);
    add_background_object(create_aquabrick1_700(2048, 1336), 3);
    add_background_object(create_aquabrick1_700(1984, 1336), 3);
    add_background_object(create_aquabrick3_714(2048, 1704), 3);
    add_background_object(create_aquabrick3_714(2048, 1272), 3);
    add_background_object(create_aquabrick11_711(1920, 1672), 3);
    add_background_object(create_aquabrick2_728(1856, 1656), 3);
    add_background_object(create_aquabrick2_728(1920, 1656), 3);
    add_background_object(create_aquabrick1_700(1856, 1672), 3);
    add_background_object(create_aquabrick1_700(1920, 1336), 3);
    add_background_object(create_aquabrick1_700(1856, 1336), 3);
    add_background_object(create_aquabrick3_714(1920, 1704), 3);
    add_background_object(create_aquabrick3_714(1920, 1272), 3);
    add_background_object(create_aquabrick11_711(1792, 1672), 3);
    add_background_object(create_aquabrick2_728(1728, 1656), 3);
    add_background_object(create_aquabrick2_728(1792, 1656), 3);
    add_background_object(create_aquabrick1_700(1728, 1672), 3);
    add_background_object(create_aquabrick1_700(1792, 1336), 3);
    add_background_object(create_aquabrick1_700(1728, 1336), 3);
    add_background_object(create_aquabrick3_714(1792, 1704), 3);
    add_background_object(create_aquabrick3_714(1792, 1272), 3);
    add_background_object(create_aquabrick11_711(1664, 1672), 3);
    add_background_object(create_aquabrick2_728(1600, 1656), 3);
    add_background_object(create_aquabrick2_728(1664, 1656), 3);
    add_background_object(create_aquabrick1_700(1600, 1672), 3);
    add_background_object(create_aquabrick1_700(1664, 1336), 3);
    add_background_object(create_aquabrick1_700(1600, 1336), 3);
    add_background_object(create_aquabrick3_714(1664, 1704), 3);
    add_background_object(create_aquabrick3_714(1664, 1272), 3);
    add_background_object(create_shuigangpillar1_4194(1824, 1560), 3);
    add_background_object(create_shuigangpillar1_4194(1632, 1560), 3);
    add_background_object(create_aquabrick1_700(1600, 1768), 3);
    add_background_object(create_aquabrick1_700(1664, 1768), 3);
    add_background_object(create_aquabrick1_700(1728, 1768), 3);
    add_background_object(create_aquabrick1_700(1792, 1768), 3);
    add_background_object(create_aquabrick1_700(1856, 1768), 3);
    add_background_object(create_aquabrick1_700(1920, 1768), 3);
    add_background_object(create_aquabrick1_700(1984, 1768), 3);
    add_background_object(create_aquabrick1_700(2048, 1768), 3);
    add_background_object(create_aquabrick1_700(2112, 1768), 3);
    add_background_object(create_aquabrick2_728(1536, 1656), 3);
    add_background_object(create_aquabrick1_700(1536, 1672), 3);
    add_background_object(create_aquabrick1_700(1536, 1336), 3);
    add_background_object(create_aquabrick3_714(1536, 1704), 3);
    add_background_object(create_aquabrick3_714(1536, 1272), 3);
    add_background_object(create_aquabrick11_711(1472, 1672), 3);
    add_background_object(create_aquabrick2_728(1408, 1656), 3);
    add_background_object(create_aquabrick2_728(1472, 1656), 3);
    add_background_object(create_aquabrick1_700(1408, 1672), 3);
    add_background_object(create_aquabrick1_700(1472, 1336), 3);
    add_background_object(create_aquabrick1_700(1408, 1336), 3);
    add_background_object(create_aquabrick3_714(1408, 1704), 3);
    add_background_object(create_aquabrick3_714(1408, 1272), 3);
    add_background_object(create_aquabrick11_711(1344, 1672), 3);
    add_background_object(create_aquabrick2_728(1280, 1656), 3);
    add_background_object(create_aquabrick2_728(1344, 1656), 3);
    add_background_object(create_aquabrick1_700(1280, 1672), 3);
    add_background_object(create_aquabrick1_700(1344, 1336), 3);
    add_background_object(create_aquabrick1_700(1280, 1336), 3);
    add_background_object(create_aquabrick3_714(1280, 1704), 3);
    add_background_object(create_aquabrick3_714(1280, 1272), 3);
    add_background_object(create_aquabrick11_711(1216, 1672), 3);
    add_background_object(create_aquabrick2_728(1152, 1656), 3);
    add_background_object(create_aquabrick2_728(1216, 1656), 3);
    add_background_object(create_aquabrick1_700(1152, 1672), 3);
    add_background_object(create_aquabrick1_700(1216, 1336), 3);
    add_background_object(create_aquabrick1_700(1152, 1336), 3);
    add_background_object(create_aquabrick3_714(1152, 1704), 3);
    add_background_object(create_aquabrick3_714(1152, 1272), 3);
    add_background_object(create_aquabrick11_711(1088, 1672), 3);
    add_background_object(create_aquabrick2_728(1024, 1656), 3);
    add_background_object(create_aquabrick2_728(1088, 1656), 3);
    add_background_object(create_aquabrick1_700(1024, 1672), 3);
    add_background_object(create_aquabrick1_700(1088, 1336), 3);
    add_background_object(create_aquabrick1_700(1024, 1336), 3);
    add_background_object(create_aquabrick3_714(1024, 1704), 3);
    add_background_object(create_aquabrick3_714(1024, 1272), 3);
    add_background_object(create_shuigangpillar1_4194(1248, 1560), 3);
    add_background_object(create_shuigangpillar1_4194(1056, 1560), 3);
    add_background_object(create_aquabrick1_700(1024, 1768), 3);
    add_background_object(create_aquabrick1_700(1088, 1768), 3);
    add_background_object(create_aquabrick1_700(1152, 1768), 3);
    add_background_object(create_aquabrick1_700(1216, 1768), 3);
    add_background_object(create_aquabrick1_700(1280, 1768), 3);
    add_background_object(create_aquabrick1_700(1344, 1768), 3);
    add_background_object(create_aquabrick1_700(1408, 1768), 3);
    add_background_object(create_aquabrick1_700(1472, 1768), 3);
    add_background_object(create_aquabrick1_700(1536, 1768), 3);
    add_background_object(create_shuigangpillar3_4196(672, 1544), 3);
    add_background_object(create_shuigangpillar3_4196(1056, 1544), 3);
    add_background_object(create_shuigangpillar3_4196(1248, 1544), 3);
    add_background_object(create_shuigangpillar3_4196(1632, 1544), 3);
    add_background_object(create_shuigangpillar3_4196(1824, 1544), 3);
    add_background_object(create_shuigangpillar3_4196(2208, 1544), 3);
    add_background_object(create_shuigangpillar3_4196(2400, 1544), 3);
    add_background_object(create_shuigangpillar3_4196(2784, 1544), 3);
    add_background_object(create_shuigangpillar3_4196(2976, 1544), 3);
    add_background_object(create_shuigangpillar3_4196(3360, 1544), 3);
    add_background_object(create_shuigangpillar3_4196(3552, 1544), 3);
    add_background_object(create_shuigangpillar3_4196(3936, 1544), 3);
    add_background_object(create_shuigangpillar3_4196(4128, 1544), 3);
    add_background_object(create_shuigangpillar3_4196(4512, 1544), 3);
    add_background_object(create_shuigangpillar3_4196(4704, 1544), 3);
    add_background_object(create_aquabrick11_711(6464, 1672), 3);
    add_background_object(create_aquabrick11_711(6592, 1672), 3);
    add_background_object(create_aquabrick11_711(6720, 1672), 3);
    add_background_object(create_aquabrick2_728(6400, 1656), 3);
    add_background_object(create_aquabrick2_728(6464, 1656), 3);
    add_background_object(create_aquabrick2_728(6528, 1656), 3);
    add_background_object(create_aquabrick2_728(6592, 1656), 3);
    add_background_object(create_aquabrick2_728(6656, 1656), 3);
    add_background_object(create_aquabrick2_728(6720, 1656), 3);
    add_background_object(create_aquabrick1_700(6400, 1672), 3);
    add_background_object(create_aquabrick1_700(6528, 1672), 3);
    add_background_object(create_aquabrick1_700(6656, 1672), 3);
    add_background_object(create_aquabrick3_714(6400, 1704), 3);
    add_background_object(create_aquabrick3_714(6528, 1704), 3);
    add_background_object(create_aquabrick3_714(6656, 1704), 3);
    add_background_object(create_aquabrick1_700(6400, 1768), 3);
    add_background_object(create_aquabrick1_700(6464, 1768), 3);
    add_background_object(create_aquabrick1_700(6528, 1768), 3);
    add_background_object(create_aquabrick1_700(6592, 1768), 3);
    add_background_object(create_aquabrick1_700(6656, 1768), 3);
    add_background_object(create_aquabrick1_700(6720, 1768), 3);
    add_background_object(create_aquabrick1_700(6464, 1336), 3);
    add_background_object(create_aquabrick1_700(6400, 1336), 3);
    add_background_object(create_aquabrick1_700(6592, 1336), 3);
    add_background_object(create_aquabrick1_700(6528, 1336), 3);
    add_background_object(create_aquabrick1_700(6720, 1336), 3);
    add_background_object(create_aquabrick1_700(6656, 1336), 3);
    add_background_object(create_aquabrick3_714(6400, 1272), 3);
    add_background_object(create_aquabrick3_714(6528, 1272), 3);
    add_background_object(create_aquabrick3_714(6656, 1272), 3);
    add_background_object(create_aquabrick11_711(6336, 1672), 3);
    add_background_object(create_aquabrick2_728(6272, 1656), 3);
    add_background_object(create_aquabrick2_728(6336, 1656), 3);
    add_background_object(create_aquabrick1_700(6272, 1672), 3);
    add_background_object(create_aquabrick3_714(6272, 1704), 3);
    add_background_object(create_aquabrick1_700(6272, 1768), 3);
    add_background_object(create_aquabrick1_700(6336, 1768), 3);
    add_background_object(create_aquabrick1_700(6336, 1336), 3);
    add_background_object(create_aquabrick1_700(6272, 1336), 3);
    add_background_object(create_aquabrick3_714(6272, 1272), 3);
    add_background_object(create_shuigangpillar1_4194(6624, 1560), 3);
    add_background_object(create_shuigangpillar1_4194(6432, 1560), 3);
    add_background_object(create_shuigangpillar2_4195(6624, 1464), 3);
    add_background_object(create_shuigangpillar2_4195(6624, 1368), 3);
    add_background_object(create_shuigangpillar2_4195(6432, 1464), 3);
    add_background_object(create_shuigangpillar2_4195(6432, 1368), 3);
    add_background_object(create_shuigangpillar1_4194(6816, 1560), 3);
    add_background_object(create_shuigangpillar2_4195(6816, 1464), 3);
    add_background_object(create_shuigangpillar2_4195(6816, 1368), 3);
    add_background_object(create_stuckarrow_4175(376, 2552), 3);
    add_background_object(create_shangtuwindow_4176(128, 2488), 3);
    add_background_object(create_shangtuwindow_4176(0, 2488), 3);
    add_background_object(create_shangtuwindow_4176(848, 2488), 3);
    add_background_object(create_shangtuwindow_4176(976, 2488), 3);
    add_background_object(create_shangtubackwall_4174(128, 2360), 3);
    add_background_object(create_shangtubackwall_4174(784, 2488), 3);
    add_background_object(create_shangtubackwall_4174(784, 2360), 3);
    add_background_object(create_shangtubackwall_4174(192, 2488), 3);
    add_background_object(create_shangtubackwall_4174(192, 2360), 3);
    add_background_object(create_shangtubackwall_4174(64, 2488), 3);
    add_background_object(create_shangtubackwall_4174(64, 2360), 3);
    add_background_object(create_shangtubackwall_4174(0, 2360), 3);
    add_background_object(create_shangtubackwall_4174(848, 2360), 3);
    add_background_object(create_shangtubackwall_4174(912, 2488), 3);
    add_background_object(create_shangtubackwall_4174(912, 2360), 3);
    add_background_object(create_shangtubackwall_4174(976, 2360), 3);
    add_background_object(create_backdrop9_4177(608, 2408), 3);
    add_background_object(create_backdrop9_4177(400, 2504), 3);
    add_background_object(create_backdrop9_4177(400, 2400), 3);
    add_background_object(create_backdrop9_4177(504, 2504), 3);
    add_background_object(create_backdrop9_4177(504, 2400), 3);
    add_background_object(create_backdrop9_4177(608, 2504), 3);
    add_background_object(create_backdrop8_4178(688, 2408), 3);
    add_background_object(create_backdrop8_4178(320, 2504), 3);
    add_background_object(create_backdrop8_4178(320, 2408), 3);
    add_background_object(create_backdrop8_4178(688, 2504), 3);
    add_background_object(create_backdrop7_4179(744, 2408), 3);
    add_background_object(create_backdrop7_4179(264, 2504), 3);
    add_background_object(create_backdrop7_4179(264, 2408), 3);
    add_background_object(create_backdrop7_4179(744, 2504), 3);
    add_background_object(create_shangtuarch3_4180(256, 2600), 3);
    add_background_object(create_shangtuarch4_4181(520, 2600), 3);
    add_background_object(create_shangtufloor1_4182(0, 2616), 3);
    add_background_object(create_shangtufloor1_4182(128, 2616), 3);
    add_background_object(create_shangtufloor1_4182(256, 2616), 3);
    add_background_object(create_shangtufloor1_4182(384, 2616), 3);
    add_background_object(create_shangtufloor1_4182(512, 2616), 3);
    add_background_object(create_shangtufloor1_4182(640, 2616), 3);
    add_background_object(create_shangtufloor1_4182(768, 2616), 3);
    add_background_object(create_shangtufloor1_4182(896, 2616), 3);
    add_background_object(create_shangtufloor2_4183(0, 2680), 3);
    add_background_object(create_shangtufloor2_4183(128, 2680), 3);
    add_background_object(create_shangtufloor2_4183(256, 2680), 3);
    add_background_object(create_shangtufloor2_4183(384, 2680), 3);
    add_background_object(create_shangtufloor2_4183(512, 2680), 3);
    add_background_object(create_shangtufloor2_4183(640, 2680), 3);
    add_background_object(create_shangtufloor2_4183(768, 2680), 3);
    add_background_object(create_shangtufloor2_4183(896, 2680), 3);
    add_background_object(create_shangtuflag1_4184(400, 2432), 3);
    add_background_object(create_shangtuflag1_4184(504, 2432), 3);
    add_background_object(create_shangtuflag1_4184(600, 2432), 3);
    add_background_object(create_shangtuflag2_4185(328, 2424), 3);
    add_background_object(create_shangtuflag2_4185(680, 2424), 3);
    add_background_object(create_shangtuflag3_4186(280, 2416), 3);
    add_background_object(create_shangtuflag3_4186(736, 2416), 3);
    add_background_object(create_shangtuarch2_4187(520, 2384), 3);
    add_background_object(create_shangtuarch1_4188(256, 2384), 3);
    add_background_object(create_shangtucolumn1_4189(192, 2520), 3);
    add_background_object(create_shangtucolumn1_4189(64, 2520), 3);
    add_background_object(create_shangtucolumn1_4189(784, 2520), 3);
    add_background_object(create_shangtucolumn1_4189(912, 2520), 3);
    add_background_object(create_shangtucolumn2_4190(192, 2424), 3);
    add_background_object(create_shangtucolumn2_4190(192, 2328), 3);
    add_background_object(create_shangtucolumn2_4190(64, 2424), 3);
    add_background_object(create_shangtucolumn2_4190(64, 2328), 3);
    add_background_object(create_shangtucolumn2_4190(784, 2424), 3);
    add_background_object(create_shangtucolumn2_4190(784, 2328), 3);
    add_background_object(create_shangtucolumn2_4190(912, 2424), 3);
    add_background_object(create_shangtucolumn2_4190(912, 2328), 3);
    add_background_object(create_ship28_2088(4656, 2360), 3);
    add_background_object(create_ship28_2088(4456, 2440), 3);
    add_background_object(create_ship28_2088(4496, 2424), 3);
    add_background_object(create_ship28_2088(4536, 2408), 3);
    add_background_object(create_ship28_2088(4576, 2392), 3);
    add_background_object(create_ship28_2088(4616, 2376), 3);
    add_background_object(create_shipbottomsail_2087(3904, 2480), 3);
    add_background_object(create_shipbottomsail_2087(4200, 2440), 3);
    add_background_object(create_shipbottomsail_2087(4280, 2416), 3);
    add_background_object(create_shipbottomsail_2087(3968, 2456), 3);
    add_background_object(create_shipbottomsail_2087(3712, 2456), 3);
    add_background_object(create_shipbottomsail_2087(4024, 2416), 3);
    add_background_object(create_shipbottomsail_2087(3968, 2416), 3);
    add_background_object(create_shipbottomsail_2087(3712, 2416), 3);
    add_background_object(create_ship26_2095(3776, 2544), 3);
    add_background_object(create_ship26_2095(3840, 2536), 3);
    add_background_object(create_ship26_2095(3904, 2528), 3);
    add_background_object(create_ship26_2095(3968, 2520), 3);
    add_background_object(create_ship26_2095(4032, 2512), 3);
    add_background_object(create_ship26_2095(4096, 2504), 3);
    add_background_object(create_ship26_2095(4160, 2496), 3);
    add_background_object(create_ship26_2095(3712, 2552), 3);
    add_background_object(create_ship27_2096(4224, 2480), 3);
    add_background_object(create_ship29_2097(4680, 2376), 3);
    add_background_object(create_shipthrusterfront_2098(3968, 2488), 3);
    add_background_object(create_shipthrusterend_2099(3584, 2488), 3);
    add_background_object(create_shipthrustermid_2101(3680, 2488), 3);
    add_background_object(create_shipbottomsailshadow_2102(3912, 2376), 3);
    add_background_object(create_shipthrustermid_2101(3680, 2320), 3);
    add_background_object(create_shipthrusterend_2099(3584, 2320), 3);
    add_background_object(create_shipthrusterfront_2098(3968, 2320), 3);
    add_background_object(create_mallfloor1_1906(0, 3544), 3);
    add_background_object(create_mallfloor1_1906(128, 3544), 3);
    add_background_object(create_redcarpet_1934(0, 3544), 3);
    add_background_object(create_redcarpet_1934(128, 3544), 3);
    add_background_object(create_mallfloor1_1906(0, 3192), 3);
    add_background_object(create_mallfloor1_1906(128, 3192), 3);
    add_background_object(create_mallfloor1_1906(256, 3544), 3);
    add_background_object(create_mallfloor1_1906(384, 3544), 3);
    add_background_object(create_redcarpet_1934(256, 3544), 3);
    add_background_object(create_redcarpet_1934(384, 3544), 3);
    add_background_object(create_mallfloor1_1906(256, 3192), 3);
    add_background_object(create_mallfloor1_1906(384, 3192), 3);
    add_background_object(create_mallfloor1_1906(512, 3544), 3);
    add_background_object(create_mallfloor1_1906(640, 3544), 3);
    add_background_object(create_redcarpet_1934(512, 3544), 3);
    add_background_object(create_redcarpet_1934(640, 3544), 3);
    add_background_object(create_mallfloor1_1906(512, 3192), 3);
    add_background_object(create_mallfloor1_1906(640, 3192), 3);
    add_background_object(create_mallfloor1_1906(768, 3544), 3);
    add_background_object(create_mallfloor1_1906(896, 3544), 3);
    add_background_object(create_redcarpet_1934(768, 3544), 3);
    add_background_object(create_redcarpet_1934(896, 3544), 3);
    add_background_object(create_mallfloor1_1906(768, 3192), 3);
    add_background_object(create_mallfloor1_1906(896, 3192), 3);
    add_background_object(create_backdrop24_4198(336, 3488), 3);
    add_background_object(create_backdrop24_4198(456, 3488), 3);
    add_background_object(create_backdrop24_4198(416, 3488), 3);
    add_background_object(create_backdrop24_4198(376, 3488), 3);
    add_background_object(create_backdrop24_4198(576, 3488), 3);
    add_background_object(create_backdrop24_4198(536, 3488), 3);
    add_background_object(create_backdrop24_4198(496, 3488), 3);
    add_background_object(create_backdrop24_4198(696, 3488), 3);
    add_background_object(create_backdrop24_4198(656, 3488), 3);
    add_background_object(create_backdrop24_4198(616, 3488), 3);
    add_background_object(create_backdrop25_4199(280, 3488), 3);
    add_background_object(create_mallscalecolumn1_1903(88, 3464), 3);
    add_background_object(create_mallscalecolumn1_1903(88, 3496), 3);
    add_background_object(create_mallscalecolumn2_1904(88, 3528), 3);
    add_background_object(create_mallscalecolumn1_1903(88, 3400), 3);
    add_background_object(create_mallscalecolumn1_1903(88, 3432), 3);
    add_background_object(create_mallscalecolumn1_1903(88, 3336), 3);
    add_background_object(create_mallscalecolumn1_1903(88, 3368), 3);
    add_background_object(create_mallscalecolumn1_1903(88, 3304), 3);
    add_background_object(create_mallscalecolumn2_1904(88, 3288), 3);
    add_background_object(create_mallscalecolumn1_1903(792, 3464), 3);
    add_background_object(create_mallscalecolumn2_1904(792, 3528), 3);
    add_background_object(create_mallscalecolumn1_1903(792, 3400), 3);
    add_background_object(create_mallscalecolumn1_1903(792, 3432), 3);
    add_background_object(create_mallscalecolumn1_1903(792, 3336), 3);
    add_background_object(create_mallscalecolumn1_1903(792, 3368), 3);
    add_background_object(create_mallscalecolumn1_1903(792, 3304), 3);
    add_background_object(create_mallscalecolumn2_1904(792, 3288), 3);
    add_background_object(create_mallscalecolumn1_1903(792, 3496), 3);
    add_background_object(create_mallfloor1_1906(1024, 3544), 3);
    add_background_object(create_mallfloor1_1906(1152, 3544), 3);
    add_background_object(create_redcarpet_1934(1024, 3544), 3);
    add_background_object(create_redcarpet_1934(1152, 3544), 3);
    add_background_object(create_mallfloor1_1906(1024, 3192), 3);
    add_background_object(create_mallfloor1_1906(1152, 3192), 3);
    add_background_object(create_mallscalecolumn1_1903(1048, 3464), 3);
    add_background_object(create_mallscalecolumn2_1904(1048, 3528), 3);
    add_background_object(create_mallscalecolumn1_1903(1048, 3400), 3);
    add_background_object(create_mallscalecolumn1_1903(1048, 3432), 3);
    add_background_object(create_mallscalecolumn1_1903(1048, 3336), 3);
    add_background_object(create_mallscalecolumn1_1903(1048, 3368), 3);
    add_background_object(create_mallscalecolumn1_1903(1048, 3304), 3);
    add_background_object(create_mallscalecolumn2_1904(1048, 3288), 3);
    add_background_object(create_mallscalecolumn1_1903(1048, 3496), 3);
    add_background_object(create_mallfloor1_1906(1280, 3544), 3);
    add_background_object(create_mallfloor1_1906(1408, 3544), 3);
    add_background_object(create_redcarpet_1934(1280, 3544), 3);
    add_background_object(create_redcarpet_1934(1408, 3544), 3);
    add_background_object(create_mallfloor1_1906(1280, 3192), 3);
    add_background_object(create_mallfloor1_1906(1408, 3192), 3);
    add_background_object(create_mallscalecolumn1_1903(1304, 3464), 3);
    add_background_object(create_mallscalecolumn2_1904(1304, 3528), 3);
    add_background_object(create_mallscalecolumn1_1903(1304, 3400), 3);
    add_background_object(create_mallscalecolumn1_1903(1304, 3432), 3);
    add_background_object(create_mallscalecolumn1_1903(1304, 3336), 3);
    add_background_object(create_mallscalecolumn1_1903(1304, 3368), 3);
    add_background_object(create_mallscalecolumn1_1903(1304, 3304), 3);
    add_background_object(create_mallscalecolumn2_1904(1304, 3288), 3);
    add_background_object(create_mallscalecolumn1_1903(1304, 3496), 3);
    add_background_object(create_mallfloor1_1906(1536, 3544), 3);
    add_background_object(create_mallfloor1_1906(1536, 3192), 3);
    add_background_object(create_mallscalecolumn1_1903(1560, 3464), 3);
    add_background_object(create_mallscalecolumn2_1904(1560, 3528), 3);
    add_background_object(create_mallscalecolumn1_1903(1560, 3400), 3);
    add_background_object(create_mallscalecolumn1_1903(1560, 3432), 3);
    add_background_object(create_mallscalecolumn1_1903(1560, 3336), 3);
    add_background_object(create_mallscalecolumn1_1903(1560, 3368), 3);
    add_background_object(create_mallscalecolumn1_1903(1560, 3304), 3);
    add_background_object(create_mallscalecolumn2_1904(1560, 3288), 3);
    add_background_object(create_mallscalecolumn1_1903(1560, 3496), 3);
    add_background_object(create_redcarpet_1934(1536, 3544), 3);
    add_background_object(create_mallfloor1_1906(1664, 3544), 3);
    add_background_object(create_redcarpet_1934(1664, 3544), 3);
    add_background_object(create_mallfloor1_1906(1664, 3192), 3);
    add_background_object(create_mallfloor1_1906(1792, 3544), 3);
    add_background_object(create_mallfloor1_1906(1792, 3192), 3);
    add_background_object(create_mallscalecolumn1_1903(1816, 3464), 3);
    add_background_object(create_mallscalecolumn2_1904(1816, 3528), 3);
    add_background_object(create_mallscalecolumn1_1903(1816, 3400), 3);
    add_background_object(create_mallscalecolumn1_1903(1816, 3432), 3);
    add_background_object(create_mallscalecolumn1_1903(1816, 3336), 3);
    add_background_object(create_mallscalecolumn1_1903(1816, 3368), 3);
    add_background_object(create_mallscalecolumn1_1903(1816, 3304), 3);
    add_background_object(create_mallscalecolumn2_1904(1816, 3288), 3);
    add_background_object(create_mallscalecolumn1_1903(1816, 3496), 3);
    add_background_object(create_redcarpet_1934(1792, 3544), 3);
    add_background_object(create_mallfloor1_1906(1920, 3544), 3);
    add_background_object(create_redcarpet_1934(1920, 3544), 3);
    add_background_object(create_mallfloor1_1906(1920, 3192), 3);
    add_background_object(create_mallfloor1_1906(2048, 3544), 3);
    add_background_object(create_mallfloor1_1906(2048, 3192), 3);
    add_background_object(create_mallscalecolumn1_1903(2072, 3464), 3);
    add_background_object(create_mallscalecolumn2_1904(2072, 3528), 3);
    add_background_object(create_mallscalecolumn1_1903(2072, 3400), 3);
    add_background_object(create_mallscalecolumn1_1903(2072, 3432), 3);
    add_background_object(create_mallscalecolumn1_1903(2072, 3336), 3);
    add_background_object(create_mallscalecolumn1_1903(2072, 3368), 3);
    add_background_object(create_mallscalecolumn1_1903(2072, 3304), 3);
    add_background_object(create_mallscalecolumn2_1904(2072, 3288), 3);
    add_background_object(create_mallscalecolumn1_1903(2072, 3496), 3);
    add_background_object(create_redcarpet_1934(2048, 3544), 3);
    add_background_object(create_mallfloor1_1906(2176, 3544), 3);
    add_background_object(create_redcarpet_1934(2176, 3544), 3);
    add_background_object(create_mallfloor1_1906(2176, 3192), 3);
    add_background_object(create_mallfloor1_1906(2304, 3544), 3);
    add_background_object(create_mallfloor1_1906(2304, 3192), 3);
    add_background_object(create_mallscalecolumn1_1903(2328, 3464), 3);
    add_background_object(create_mallscalecolumn2_1904(2328, 3528), 3);
    add_background_object(create_mallscalecolumn1_1903(2328, 3400), 3);
    add_background_object(create_mallscalecolumn1_1903(2328, 3432), 3);
    add_background_object(create_mallscalecolumn1_1903(2328, 3336), 3);
    add_background_object(create_mallscalecolumn1_1903(2328, 3368), 3);
    add_background_object(create_mallscalecolumn1_1903(2328, 3304), 3);
    add_background_object(create_mallscalecolumn2_1904(2328, 3288), 3);
    add_background_object(create_mallscalecolumn1_1903(2328, 3496), 3);
    add_background_object(create_redcarpet_1934(2304, 3544), 3);
    add_background_object(create_zaoshipindoor2_4200(0, 4016), 3);
    add_background_object(create_zaoshipindoor3_4201(0, 3952), 3);
    add_background_object(create_zaoshipindoor2_4200(128, 4016), 3);
    add_background_object(create_zaoshipindoor2_4200(256, 4016), 3);
    add_background_object(create_zaoshipindoor2_4200(384, 4016), 3);
    add_background_object(create_zaoshipindoor2_4200(512, 4016), 3);
    add_background_object(create_aquabrick11_711(192, 4392), 3);
    add_background_object(create_aquabrick2_728(104, 4376), 3);
    add_background_object(create_aquabrick2_728(168, 4376), 3);
    add_background_object(create_aquabrick1_700(128, 4392), 3);
    add_background_object(create_aquabrick1_700(192, 4232), 3);
    add_background_object(create_aquabrick1_700(128, 4232), 3);
    add_background_object(create_aquabrick3_714(128, 4424), 3);
    add_background_object(create_aquabrick3_714(128, 4168), 3);
    add_background_object(create_aquabrick11_711(64, 4392), 3);
    add_background_object(create_aquabrick2_728(-24, 4376), 3);
    add_background_object(create_aquabrick2_728(40, 4376), 3);
    add_background_object(create_aquabrick1_700(0, 4392), 3);
    add_background_object(create_aquabrick1_700(64, 4232), 3);
    add_background_object(create_aquabrick1_700(0, 4232), 3);
    add_background_object(create_aquabrick3_714(0, 4424), 3);
    add_background_object(create_aquabrick3_714(0, 4168), 3);
    add_background_object(create_aquabrick11_711(448, 4392), 3);
    add_background_object(create_aquabrick2_728(360, 4376), 3);
    add_background_object(create_aquabrick1_700(384, 4392), 3);
    add_background_object(create_aquabrick1_700(448, 4232), 3);
    add_background_object(create_aquabrick1_700(384, 4232), 3);
    add_background_object(create_aquabrick3_714(384, 4424), 3);
    add_background_object(create_aquabrick3_714(384, 4168), 3);
    add_background_object(create_aquabrick11_711(320, 4392), 3);
    add_background_object(create_aquabrick2_728(232, 4376), 3);
    add_background_object(create_aquabrick2_728(296, 4376), 3);
    add_background_object(create_aquabrick1_700(256, 4392), 3);
    add_background_object(create_aquabrick1_700(320, 4232), 3);
    add_background_object(create_aquabrick1_700(256, 4232), 3);
    add_background_object(create_aquabrick3_714(256, 4424), 3);
    add_background_object(create_aquabrick3_714(256, 4168), 3);
    add_background_object(create_aquabrick3_714(512, 4424), 3);
    add_background_object(create_aquabrick3_714(512, 4168), 3);
    add_background_object(create_aquabrick21_698(512, 4232), 3);
    add_background_object(create_aquabrick21_698(512, 4296), 3);
    add_background_object(create_aquabrick14_715(504, 4328), 3);
    add_background_object(create_aquabrick14_715(504, 4264), 3);
    add_background_object(create_aquadirt_712(440, 4376), 3);
    add_background_object(create_aquadirt2_697(440, 4368), 3);
    add_background_object(create_aquabrick6_730(424, 4376), 3);
    add_background_object(create_jcdirt6_2414(896, 4672), 3);
    add_background_object(create_jcdirt6_2414(1024, 4672), 3);
    add_background_object(create_tentfloorfaderight3_4202(896, 4656), 3);
    add_background_object(create_tentfloorfaderight3_4202(960, 4656), 3);
    add_background_object(create_tentfloorfaderight3_4202(1024, 4656), 3);
    add_background_object(create_tentfloorfaderight3_4202(1088, 4656), 3);
    add_background_object(create_tbsolidblack_2710(896, 4528), 3);
    add_background_object(create_tbsolidblack_2710(1024, 4528), 3);
    add_background_object(create_tbsolidblack_2710(1152, 4528), 3);
    add_background_object(create_tbsolidblack_2710(1280, 4616), 3);
    add_background_object(create_tbsolidblack_2710(896, 4488), 3);
    add_background_object(create_tbsolidblack_2710(1024, 4488), 3);
    add_background_object(create_tbsolidblack_2710(1152, 4488), 3);
    add_background_object(create_tbsolidblack_2710(1280, 4488), 3);
    add_background_object(create_tbsolidblack_2710(1280, 4744), 3);
    add_background_object(create_tbsolidblack_2710(1280, 4872), 3);
    add_background_object(create_tbsolidblack_2710(1152, 4864), 3);
    add_background_object(create_tbsolidblack_2710(1152, 4656), 3);
    add_background_object(create_tbsolidblack_2710(1152, 4784), 3);
    add_background_object(create_tbsolidblack_2710(1024, 4816), 3);
    add_background_object(create_tbsolidblack_2710(896, 4816), 3);
    add_background_object(create_tbsolidblack_2710(768, 4816), 3);
    add_background_object(create_tbsolidblack_2710(640, 4816), 3);
    add_background_object(create_tbsolidblack_2710(512, 4816), 3);
    add_background_object(create_tbsolidblack_2710(384, 4816), 3);
    add_background_object(create_tbsolidblack_2710(256, 4816), 3);
    add_background_object(create_aquabrick3_714(640, 4168), 3);
    add_background_object(create_aquabrick3_714(640, 4232), 3);
    add_background_object(create_aquabrick3_714(640, 4296), 3);
    add_background_object(create_aquabrick3_714(640, 4360), 3);
    add_background_object(create_aquabrick3_714(640, 4424), 3);
    add_background_object(create_aquabrick3_714(768, 4168), 3);
    add_background_object(create_aquabrick3_714(768, 4232), 3);
    add_background_object(create_aquabrick3_714(768, 4296), 3);
    add_background_object(create_aquabrick3_714(768, 4360), 3);
    add_background_object(create_aquabrick3_714(768, 4424), 3);
    add_background_object(create_tbsolidblack_2710(1408, 4816), 3);
    add_background_object(create_jcdirt6_2414(1408, 4832), 3);
    add_background_object(create_jcflatground1_2391(1408, 4816), 3);
    add_background_object(create_tentfloorfaderight2_4203(1408, 4816), 3);
    add_background_object(create_tentfloorfaderight2_4203(1472, 4816), 3);
    add_background_object(create_tbsolidblack_2710(1408, 4864), 3);
    add_background_object(create_tbsolidblack_2710(1536, 4816), 3);
    add_background_object(create_jcdirt6_2414(1536, 4832), 3);
    add_background_object(create_jcflatground1_2391(1536, 4816), 3);
    add_background_object(create_tentfloorfaderight2_4203(1536, 4816), 3);
    add_background_object(create_tentfloorfaderight2_4203(1600, 4816), 3);
    add_background_object(create_tbsolidblack_2710(1536, 4864), 3);
    add_background_object(create_tbsolidblack_2710(1664, 4816), 3);
    add_background_object(create_jcdirt6_2414(1664, 4832), 3);
    add_background_object(create_jcflatground1_2391(1664, 4816), 3);
    add_background_object(create_tentfloorfaderight2_4203(1664, 4816), 3);
    add_background_object(create_tentfloorfaderight2_4203(1728, 4816), 3);
    add_background_object(create_tbsolidblack_2710(1664, 4864), 3);
    add_background_object(create_tbsolidblack_2710(1792, 4816), 3);
    add_background_object(create_jcdirt6_2414(1792, 4832), 3);
    add_background_object(create_jcflatground1_2391(1792, 4816), 3);
    add_background_object(create_tentfloorfaderight2_4203(1792, 4816), 3);
    add_background_object(create_tentfloorfaderight2_4203(1856, 4816), 3);
    add_background_object(create_tbsolidblack_2710(1792, 4864), 3);
    add_background_object(create_tbsolidblack_2710(1920, 4816), 3);
    add_background_object(create_jcdirt6_2414(1920, 4832), 3);
    add_background_object(create_jcflatground1_2391(1920, 4816), 3);
    add_background_object(create_tentfloorfaderight2_4203(1920, 4816), 3);
    add_background_object(create_tentfloorfaderight2_4203(1984, 4816), 3);
    add_background_object(create_tbsolidblack_2710(1920, 4864), 3);
    add_background_object(create_tbsolidblack_2710(2048, 4816), 3);
    add_background_object(create_jcdirt6_2414(2048, 4832), 3);
    add_background_object(create_jcflatground1_2391(2048, 4816), 3);
    add_background_object(create_tentfloorfaderight2_4203(2048, 4816), 3);
    add_background_object(create_tentfloorfaderight2_4203(2112, 4816), 3);
    add_background_object(create_tbsolidblack_2710(2048, 4864), 3);
    add_background_object(create_tbsolidblack_2710(2176, 4816), 3);
    add_background_object(create_jcdirt6_2414(2176, 4832), 3);
    add_background_object(create_jcflatground1_2391(2176, 4816), 3);
    add_background_object(create_tentfloorfaderight2_4203(2176, 4816), 3);
    add_background_object(create_tentfloorfaderight2_4203(2240, 4816), 3);
    add_background_object(create_tbsolidblack_2710(2176, 4864), 3);
    add_background_object(create_tbsolidblack_2710(-128, 4816), 3);
    add_background_object(create_tbsolidblack_2710(128, 4816), 3);
    add_background_object(create_tbsolidblack_2710(0, 4816), 3);
    add_background_object(create_jcdirt6_2414(0, 5392), 3);
    add_background_object(create_jcdirt6_2414(128, 5392), 3);
    add_background_object(create_jcdirt6_2414(256, 5392), 3);
    add_background_object(create_jcdirt6_2414(384, 5392), 3);
    add_background_object(create_jcflatground1_2391(384, 5376), 3);
    add_background_object(create_jcflatground1_2391(256, 5376), 3);
    add_background_object(create_jcflatground1_2391(128, 5376), 3);
    add_background_object(create_jcflatground1_2391(0, 5376), 3);
    add_background_object(create_jcdirt6_2414(512, 5392), 3);
    add_background_object(create_jcdirt6_2414(640, 5392), 3);
    add_background_object(create_jcflatground1_2391(640, 5376), 3);
    add_background_object(create_jcflatground1_2391(512, 5376), 3);
    add_background_object(create_jcdirt6_2414(768, 5392), 3);
    add_background_object(create_jcdirt6_2414(896, 5392), 3);
    add_background_object(create_jcflatground1_2391(896, 5376), 3);
    add_background_object(create_jcflatground1_2391(768, 5376), 3);
    add_background_object(create_thdirtypipe_3107(128, 5920), 3);
    add_background_object(create_thdirtypipe_3107(128, 5856), 3);
    add_background_object(create_thdirtypipe_3107(128, 5792), 3);
    add_background_object(create_thstone11_3108(-312, 5920), 3);
    add_background_object(create_thstone8_3121(-312, 5920), 3);
    add_background_object(create_thstone4_3109(-312, 5952), 3);
    add_background_object(create_thstone6_3118(-312, 6016), 3);
    add_background_object(create_thstone2_3115(-280, 5920), 3);
    add_background_object(create_thstone1_3114(-280, 6016), 3);
    add_background_object(create_thstone7_3120(-216, 5920), 3);
    add_background_object(create_thstone5_3119(-216, 6016), 3);
    add_background_object(create_thstone3_3113(-216, 5952), 3);
    add_background_object(create_thstone3_3113(32, 5632), 3);
    add_background_object(create_thstone3_3113(32, 5696), 3);
    add_background_object(create_thstone3_3113(32, 5760), 3);
    add_background_object(create_thstone3_3113(32, 5824), 3);
    add_background_object(create_thstone3_3113(32, 5888), 3);
    add_background_object(create_thstone4_3109(128, 5632), 3);
    add_background_object(create_thstone11_3108(-96, 5632), 3);
    add_background_object(create_thstone11_3108(-96, 5760), 3);
    add_background_object(create_thstone11_3108(-96, 5888), 3);
    add_background_object(create_thstone4_3109(128, 5696), 3);
    add_background_object(create_thstone11_3108(160, 5632), 3);
    add_background_object(create_thstone11_3108(288, 5632), 3);
    add_background_object(create_thstone6_3118(128, 5760), 3);
    add_background_object(create_thstone1_3114(160, 5760), 3);
    add_background_object(create_thstone1_3114(224, 5760), 3);
    add_background_object(create_thstone1_3114(288, 5760), 3);
    add_background_object(create_thstone8_3121(64, 5984), 3);
    add_background_object(create_thstone2_3115(96, 5984), 3);
    add_background_object(create_thstone2_3115(160, 5984), 3);
    add_background_object(create_thstone2_3115(224, 5984), 3);
    add_background_object(create_thstone3_3113(32, 5952), 3);
    add_background_object(create_thstone4_3109(64, 6016), 3);
    add_background_object(create_thstone11_3108(160, 6016), 3);
    add_background_object(create_thstone3_3113(32, 6016), 3);
    add_background_object(create_thstone4_3109(64, 6080), 3);
    add_background_object(create_thstone11_3108(-96, 5952), 3);
    add_background_object(create_thstone3_3113(32, 6080), 3);
    add_background_object(create_thdirtypipe_3107(288, 5920), 3);
    add_background_object(create_thdirtypipe_3107(288, 5856), 3);
    add_background_object(create_thdirtypipe_3107(288, 5792), 3);
    add_background_object(create_thstone11_3108(-96, 6016), 3);
    add_background_object(create_thstone7_3120(288, 5984), 3);
    add_background_object(create_thstone3_3113(288, 6016), 3);
    add_background_object(create_thstone3_3113(288, 6080), 3);
    add_background_object(create_thstone4_3109(384, 6016), 3);
    add_background_object(create_thstone4_3109(384, 6080), 3);
    add_background_object(create_thstone4_3109(384, 5888), 3);
    add_background_object(create_thstone4_3109(384, 5952), 3);
    add_background_object(create_thstone4_3109(384, 5760), 3);
    add_background_object(create_thstone4_3109(384, 5824), 3);
    add_background_object(create_thstone4_3109(384, 5632), 3);
    add_background_object(create_thstone4_3109(384, 5696), 3);
    add_background_object(create_thstone5_3119(352, 5760), 3);
    add_background_object(create_thstone3_3113(352, 5696), 3);
    add_background_object(create_thstone3_3113(352, 5632), 3);
    add_background_object(create_thstone11_3108(416, 5632), 3);
    add_background_object(create_thstone11_3108(416, 5760), 3);
    add_background_object(create_thstone11_3108(416, 5888), 3);
    add_background_object(create_thstone11_3108(416, 6016), 3);
    add_background_object(create_backofficer_4204(224, 928), 3);
    add_background_object(create_shangtucolumn1_4189(1040, 2520), 3);
    add_background_object(create_shangtucolumn2_4190(1040, 2424), 3);
    add_background_object(create_shangtucolumn2_4190(1040, 2328), 3);
    add_background_object(create_shangtufloor1_4182(1024, 2616), 3);
    add_background_object(create_shangtufloor2_4183(1024, 2680), 3);
    add_background_object(create_shangtufloor1_4182(1152, 2616), 3);
    add_background_object(create_shangtufloor2_4183(1152, 2680), 3);
    add_background_object(create_shangtufloor1_4182(1280, 2616), 3);
    add_background_object(create_shangtufloor2_4183(1280, 2680), 3);
    add_background_object(create_shangtufloor1_4182(1408, 2616), 3);
    add_background_object(create_shangtufloor2_4183(1408, 2680), 3);
    add_background_object(create_shangtubackwall_4174(1104, 2360), 3);
    add_background_object(create_shangtubackwall_4174(1232, 2360), 3);
    add_background_object(create_shangtubackwall_4174(1296, 2360), 3);
    add_background_object(create_shangtubackwall_4174(1296, 2488), 3);
    add_background_object(create_shangtucolumn1_4189(1296, 2520), 3);
    add_background_object(create_shangtucolumn2_4190(1296, 2424), 3);
    add_background_object(create_shangtucolumn2_4190(1296, 2328), 3);
    add_background_object(create_shangtufloor1_4182(1536, 2616), 3);
    add_background_object(create_shangtufloor2_4183(1536, 2680), 3);
    add_background_object(create_shangtubackwall3_4173(1104, 2488), 3);
    add_background_object(create_shangtubackwall3_4173(1288, 2552), 3);
    add_background_object(create_shangtubackwall3_4173(1288, 2488), 3);
    add_background_object(create_shangtubackwall3_4173(1104, 2424), 3);
    add_background_object(create_shangtubackwall3_4173(1104, 2360), 3);
    add_background_object(create_shangtubackwall3_4173(1288, 2424), 3);
    add_background_object(create_shangtubackwall3_4173(1288, 2360), 3);
    add_background_object(create_shangtufloor1_4182(1664, 2616), 3);
    add_background_object(create_shangtufloor2_4183(1664, 2680), 3);
    add_background_object(create_shangtufloor1_4182(1792, 2616), 3);
    add_background_object(create_shangtufloor2_4183(1792, 2680), 3);
    add_background_object(create_shangtubackwall2_4172(1360, 2488), 3);
    add_background_object(create_shangtubackwall3_4173(1360, 2552), 3);
    add_background_object(create_shangtubackwall2_4172(1424, 2488), 3);
    add_background_object(create_shangtubackwall2_4172(1488, 2488), 3);
    add_background_object(create_shangtubackwall_4174(1360, 2360), 3);
    add_background_object(create_shangtubackwall_4174(1488, 2360), 3);
    add_background_object(create_shangtubackwall_4174(1552, 2360), 3);
    add_background_object(create_shangtubackwall_4174(1552, 2488), 3);
    add_background_object(create_shangtucolumn1_4189(1552, 2520), 3);
    add_background_object(create_shangtucolumn2_4190(1552, 2424), 3);
    add_background_object(create_shangtucolumn2_4190(1552, 2328), 3);
    add_background_object(create_shangtubackwall3_4173(1360, 2488), 3);
    add_background_object(create_shangtubackwall3_4173(1544, 2552), 3);
    add_background_object(create_shangtubackwall3_4173(1544, 2488), 3);
    add_background_object(create_shangtubackwall3_4173(1360, 2424), 3);
    add_background_object(create_shangtubackwall3_4173(1360, 2360), 3);
    add_background_object(create_shangtubackwall3_4173(1544, 2424), 3);
    add_background_object(create_shangtubackwall3_4173(1544, 2360), 3);
    add_background_object(create_shangtubackwall2_4172(1616, 2488), 3);
    add_background_object(create_shangtubackwall3_4173(1616, 2552), 3);
    add_background_object(create_shangtubackwall2_4172(1680, 2488), 3);
    add_background_object(create_shangtubackwall2_4172(1744, 2488), 3);
    add_background_object(create_shangtubackwall_4174(1616, 2360), 3);
    add_background_object(create_shangtubackwall_4174(1744, 2360), 3);
    add_background_object(create_shangtubackwall_4174(1808, 2360), 3);
    add_background_object(create_shangtubackwall_4174(1808, 2488), 3);
    add_background_object(create_shangtucolumn1_4189(1808, 2520), 3);
    add_background_object(create_shangtucolumn2_4190(1808, 2424), 3);
    add_background_object(create_shangtucolumn2_4190(1808, 2328), 3);
    add_background_object(create_shangtubackwall3_4173(1616, 2488), 3);
    add_background_object(create_shangtubackwall3_4173(1800, 2552), 3);
    add_background_object(create_shangtubackwall3_4173(1800, 2488), 3);
    add_background_object(create_shangtubackwall3_4173(1616, 2424), 3);
    add_background_object(create_shangtubackwall3_4173(1616, 2360), 3);
    add_background_object(create_shangtubackwall3_4173(1800, 2424), 3);
    add_background_object(create_shangtubackwall3_4173(1800, 2360), 3);
    add_background_object(create_shangtuwindow_4176(1872, 2456), 3);
    add_background_object(create_shangtubackwall_4174(1872, 2328), 3);
    add_background_object(create_shangtufloor3_4205(1920, 2296), 3);
    add_background_object(create_shangtuwindow_4176(1168, 2360), 3);
    add_background_object(create_shangtuwindow_4176(1680, 2360), 3);
    add_background_object(create_bathfillerback_4206(1216, 2536), 3);
    add_background_object(create_bathfillerback_4206(1728, 2536), 3);
    add_background_object(create_shangtubackwall_4174(1424, 2360), 3);
    add_background_object(create_plstonewall1_2935(0, 6184), 3);
    add_background_object(create_plstonewall12_2936(0, 6312), 3);
    add_background_object(create_plstonewall13_2937(128, 6312), 3);
    add_background_object(create_plstonewall1_2935(256, 6184), 3);
    add_background_object(create_plstonewall12_2936(256, 6312), 3);
    add_background_object(create_plstonewall13_2937(384, 6312), 3);
    add_background_object(create_tentfloorfaderight3_4202(0, 6272), 3);
    add_background_object(create_tentfloorfaderight3_4202(64, 6272), 3);
    add_background_object(create_tentfloorfaderight3_4202(128, 6272), 3);
    add_background_object(create_tentfloorfaderight3_4202(192, 6272), 3);
    add_background_object(create_tbsolidblack_2710(0, 6144), 3);
    add_background_object(create_tbsolidblack_2710(128, 6144), 3);
    add_background_object(create_tentfloorfaderight3_4202(256, 6272), 3);
    add_background_object(create_tentfloorfaderight3_4202(320, 6272), 3);
    add_background_object(create_tentfloorfaderight3_4202(384, 6272), 3);
    add_background_object(create_tentfloorfaderight3_4202(448, 6272), 3);
    add_background_object(create_tbsolidblack_2710(256, 6144), 3);
    add_background_object(create_tbsolidblack_2710(384, 6144), 3);
    add_background_object(create_plstonewall1_2935(512, 6184), 3);
    add_background_object(create_plstonewall12_2936(512, 6312), 3);
    add_background_object(create_plstonewall13_2937(640, 6312), 3);
    add_background_object(create_tentfloorfaderight3_4202(512, 6272), 3);
    add_background_object(create_tentfloorfaderight3_4202(576, 6272), 3);
    add_background_object(create_tentfloorfaderight3_4202(640, 6272), 3);
    add_background_object(create_tentfloorfaderight3_4202(704, 6272), 3);
    add_background_object(create_tbsolidblack_2710(512, 6144), 3);
    add_background_object(create_tbsolidblack_2710(640, 6144), 3);
    add_background_object(create_plstonewall1_2935(0, 6488), 3);
    add_background_object(create_plstonewall1_2935(256, 6488), 3);
    add_background_object(create_tentfloorfaderight2_4203(0, 6488), 3);
    add_background_object(create_tentfloorfaderight2_4203(64, 6488), 3);
    add_background_object(create_tbsolidblack_2710(0, 6536), 3);
    add_background_object(create_tentfloorfaderight2_4203(128, 6488), 3);
    add_background_object(create_tentfloorfaderight2_4203(192, 6488), 3);
    add_background_object(create_tbsolidblack_2710(128, 6536), 3);
    add_background_object(create_tentfloorfaderight2_4203(256, 6488), 3);
    add_background_object(create_tentfloorfaderight2_4203(320, 6488), 3);
    add_background_object(create_tbsolidblack_2710(256, 6536), 3);
    add_background_object(create_tentfloorfaderight2_4203(384, 6488), 3);
    add_background_object(create_tentfloorfaderight2_4203(448, 6488), 3);
    add_background_object(create_tbsolidblack_2710(384, 6536), 3);
    add_background_object(create_plstonewall1_2935(512, 6488), 3);
    add_background_object(create_plstonewall1_2935(768, 6488), 3);
    add_background_object(create_tentfloorfaderight2_4203(512, 6488), 3);
    add_background_object(create_tentfloorfaderight2_4203(576, 6488), 3);
    add_background_object(create_tbsolidblack_2710(512, 6536), 3);
    add_background_object(create_tentfloorfaderight2_4203(640, 6488), 3);
    add_background_object(create_tentfloorfaderight2_4203(704, 6488), 3);
    add_background_object(create_tbsolidblack_2710(640, 6536), 3);
    add_background_object(create_tentfloorfaderight2_4203(768, 6488), 3);
    add_background_object(create_tentfloorfaderight2_4203(832, 6488), 3);
    add_background_object(create_tbsolidblack_2710(768, 6536), 3);
    add_background_object(create_tentfloorfaderight2_4203(896, 6488), 3);
    add_background_object(create_tentfloorfaderight2_4203(960, 6488), 3);
    add_background_object(create_tbsolidblack_2710(896, 6536), 3);
    add_background_object(create_plstonewall1_2935(768, 6184), 3);
    add_background_object(create_plstonewall12_2936(768, 6312), 3);
    add_background_object(create_plstonewall13_2937(896, 6312), 3);
    add_background_object(create_tentfloorfaderight3_4202(768, 6272), 3);
    add_background_object(create_tentfloorfaderight3_4202(832, 6272), 3);
    add_background_object(create_tentfloorfaderight3_4202(896, 6272), 3);
    add_background_object(create_tentfloorfaderight3_4202(960, 6272), 3);
    add_background_object(create_tbsolidblack_2710(768, 6144), 3);
    add_background_object(create_tbsolidblack_2710(896, 6144), 3);
    add_background_object(create_shangtufloor3_4205(1920, 2616), 3);
    add_background_object(create_shangtufloor4_4207(1920, 2424), 3);
    add_background_object(create_shangtufloor5_4208(1920, 2568), 3);
    add_background_object(create_jcplant1_2365(2024, 2584), 3);
    add_background_object(create_jcplant1_2365(2096, 2568), 3);
    add_background_object(create_jcplant1_2365(2160, 2592), 3);
    add_background_object(create_jcplant1_2365(2240, 2584), 3);
    add_background_object(create_jcplant1_2365(2320, 2616), 3);
    add_background_object(create_jcplant1_2365(2216, 2608), 3);
    add_background_object(create_jcplant1_2365(2080, 2608), 3);
    add_background_object(create_jcplant1_2365(2136, 2624), 3);
    add_background_object(create_aquabrick11_711(1088, 4392), 3);
    add_background_object(create_aquabrick1_700(1024, 4392), 3);
    add_background_object(create_aquabrick3_714(1024, 4424), 3);
    add_background_object(create_aquabrick2_728(1024, 4376), 3);
    add_background_object(create_aquabrick2_728(1088, 4376), 3);
    add_background_object(create_aquabrick11_711(1216, 4392), 3);
    add_background_object(create_aquabrick1_700(1152, 4392), 3);
    add_background_object(create_aquabrick3_714(1152, 4424), 3);
    add_background_object(create_aquabrick2_728(1152, 4376), 3);
    add_background_object(create_aquabrick2_728(1216, 4376), 3);
    add_background_object(create_aquabrick11_711(1344, 4392), 3);
    add_background_object(create_aquabrick1_700(1280, 4392), 3);
    add_background_object(create_aquabrick2_728(1280, 4376), 3);
    add_background_object(create_aquabrick2_728(1344, 4376), 3);
    add_background_object(create_aquabrickback1_682(1168, 4120), 3);
    add_background_object(create_aquabrickback1_682(1296, 4120), 3);
    add_background_object(create_aquabrickback9_686(1168, 4248), 3);
    add_background_object(create_aquabrick11_711(1568, 4360), 3);
    add_background_object(create_aquabrick1_700(1504, 4424), 3);
    add_background_object(create_aquabrick2_728(1504, 4344), 3);
    add_background_object(create_aquabrick2_728(1568, 4344), 3);
    add_background_object(create_aquabrickback1_682(1424, 4088), 3);
    add_background_object(create_aquabrickback1_682(1552, 4088), 3);
    add_background_object(create_aquabrick11_711(1440, 4360), 3);
    add_background_object(create_aquabrick2_728(1440, 4344), 3);
    add_background_object(create_aquabrick1_700(1440, 4392), 3);
    add_background_object(create_aquabrick13_733(1424, 4344), 3);
    add_background_object(create_aquabrick6_730(1696, 4344), 3);
    add_background_object(create_aquabrick14_715(1424, 4360), 3);
    add_background_object(create_aquabrick4_699(1688, 4360), 3);
    add_background_object(create_aquabrick11_711(1440, 4424), 3);
    add_background_object(create_aquabrick1_700(1440, 4456), 3);
    add_background_object(create_aquabrick14_715(1424, 4424), 3);
    add_background_object(create_aquabrick4_699(1688, 4424), 3);
    add_background_object(create_aquabrick1_700(1504, 4360), 3);
    add_background_object(create_aquabrick11_711(1504, 4392), 3);
    add_background_object(create_aquabrick11_711(1504, 4456), 3);
    add_background_object(create_aquabrick6_730(1408, 4376), 3);
    add_background_object(create_aquabrick4_699(1400, 4392), 3);
    add_background_object(create_aquabrick11_711(960, 4392), 3);
    add_background_object(create_aquabrick1_700(896, 4392), 3);
    add_background_object(create_aquabrick3_714(896, 4424), 3);
    add_background_object(create_aquabrick2_728(896, 4376), 3);
    add_background_object(create_aquabrick2_728(960, 4376), 3);
    add_background_object(create_aquabrickback6_681(1040, 4120), 3);
    add_background_object(create_lightray2_687(1280, 4248), 3);
    add_background_object(create_lightray1_680(1296, 4216), 3);
    add_background_object(create_lightray1_680(1312, 4184), 3);
    add_background_object(create_lightray1_680(1328, 4152), 3);
    add_background_object(create_lightray1_680(1344, 4120), 3);
    add_background_object(create_lightray2_687(1008, 4248), 3);
    add_background_object(create_lightray1_680(1024, 4216), 3);
    add_background_object(create_lightray1_680(1040, 4184), 3);
    add_background_object(create_lightray1_680(1056, 4152), 3);
    add_background_object(create_lightray1_680(1072, 4120), 3);
    add_object(create_fragment_4209(332, 588), 3);
    add_object(create_npcfallenherohelmet_4210(1944, 1655), 3);
    add_object(create_brevonmechbackwing_2554(-177, 3021), 3);
    add_object(create_brevonmechbackwing_2554(-137, 3021), 3);
    add_object(create_brevonmechbackwing_2554(-97, 3021), 3);
    add_object(create_brevonmechbackwing_2554(-57, 3021), 3);
    add_object(create_enemyelitemask_2527(-44, 1656), 3);
    add_object(create_npcsgmerc2_4211(-80, 1639), 3);
    add_object(create_npckingaxe_4212(7065, 1618), 3);
    add_object(create_npcstofficer_283(418, 999), 3);
    add_object(create_brevonartifact_4086(1406, 1594), 3);
    add_object(create_syntaxprojection2_4213(1512, 1528), 3);
    add_object(create_playerstartingpoint_375(93, 581), 3);
    add_object(create_themagister_2128(452, 583), 3);
    add_object(create_gongshield_652(-152, 584), 3);
    add_object(create_npcgong_653(-152, 584), 3);
    add_object(create_npcneera_2480(591, 976), 3);
    add_object(create_npcsgmerc_4131(6256, 1639), 3);
    add_object(create_npcsgmerc_4131(5864, 1639), 3);
    add_object(create_npcsgmerc_4131(5912, 1639), 3);
    add_object(create_npcking_4214(7052, 1623), 3);
    add_object(create_npcsyntaxleftarm_2532(1633, 1898), 3);
    add_object(create_npcsyntaxleftarm_2532(1649, 1898), 3);
    add_object(create_npcsyntaxleftarm_2532(1665, 1898), 3);
    add_object(create_npcsyntaxleftarm_2532(1681, 1898), 3);
    add_object(create_npcsyntaxleftarm_2532(1697, 1898), 3);
    add_object(create_npcsyntaxleftarm_2532(1713, 1898), 3);
    add_object(create_npcsyntaxleftarm_2532(1729, 1898), 3);
    add_object(create_npcsyntaxleftarm_2532(1617, 1898), 3);
    add_object(create_npcsyntaxleftarm_2532(1601, 1898), 3);
    add_object(create_npcsyntaxrightarm_2533(1633, 1906), 3);
    add_object(create_npcsyntaxrightarm_2533(1649, 1906), 3);
    add_object(create_npcsyntaxrightarm_2533(1665, 1906), 3);
    add_object(create_npcsyntaxrightarm_2533(1681, 1906), 3);
    add_object(create_npcsyntaxrightarm_2533(1697, 1906), 3);
    add_object(create_npcsyntaxrightarm_2533(1713, 1906), 3);
    add_object(create_npcsyntaxrightarm_2533(1729, 1906), 3);
    add_object(create_npcsyntaxrightarm_2533(1617, 1906), 3);
    add_object(create_npcsyntaxrightarm_2533(1601, 1906), 3);
    add_object(create_npcsyntax_4087(1568, 1949), 3);
    add_object(create_brevon_3698(1371, 1655), 3);
    add_object(create_enemyelite_2526(-41, 1655), 3);
    add_object(create_syntaxprojection1_4215(1619, 1523), 3);
    add_object(create_syntaxprojection3_4216(1559, 1543), 3);
    add_object(create_syntaxprojection3_4216(1511, 1527), 3);
    add_object(create_npcdail_4127(1444, 1655), 3);
    add_object(create_kingdomstonebig_4217(296, 2960), 3);
    add_object(create_kingdomstonesparkle_4218(-136, 3096), 3);
    add_object(create_kingdomstonesparkle_4218(-120, 3096), 3);
    add_object(create_kingdomstonesparkle_4218(-104, 3096), 3);
    add_object(create_kingdomstonesparkle_4218(-88, 3096), 3);
    add_object(create_kingdomstonesparkle_4218(-136, 3112), 3);
    add_object(create_kingdomstonesparkle_4218(-120, 3112), 3);
    add_object(create_kingdomstonesparkle_4218(-104, 3112), 3);
    add_object(create_kingdomstonesparkle_4218(-88, 3112), 3);
    add_object(create_kingdomstonesparkle_4218(-136, 3128), 3);
    add_object(create_kingdomstonesparkle_4218(-120, 3128), 3);
    add_object(create_kingdomstonesparkle_4218(-104, 3128), 3);
    add_object(create_kingdomstonesparkle_4218(-88, 3128), 3);
    add_object(create_kingdomstonesparkle_4218(-136, 3144), 3);
    add_object(create_kingdomstonesparkle_4218(-120, 3144), 3);
    add_object(create_kingdomstonesparkle_4218(-104, 3144), 3);
    add_object(create_kingdomstonesparkle_4218(-88, 3144), 3);
    add_object(create_brevonmechbackclaw_2530(-121, 2693), 3);
    add_object(create_brevonmechbackarm_2531(-59, 2691), 3);
    add_object(create_brevonmechfrontleg_2555(-283, 2691), 3);
    add_object(create_brevonmechanimations_2567(-48, 2768), 3);
    add_object(create_brevonmechbackshoulder_2529(-124, 1916), 3);
    add_object(create_brevonmechabdomen_2556(-224, 1892), 3);
    add_object(create_brevonmechtorso_2559(-146, 1899), 3);
    add_object(create_brevonmechhead_2560(-130, 1919), 3);
    add_object(create_npcsgmerc_4131(232, 1639), 3);
    add_object(create_npcsgmerc_4131(432, 1639), 3);
    add_object(create_npcsgmerc_4131(6104, 1639), 3);
    add_object(create_npcsgmerc_4131(6160, 1639), 3);
    add_object(create_npcsgmerc_4131(608, 1639), 3);
    add_object(create_npcsgmerc_4131(688, 1639), 3);
    add_object(create_breakableshuigangpillar_4219(480, 1464), 3);
    add_object(create_breakableshuigangpillarpiece_4130(-256, 1440), 3);
    add_object(create_breakableshuigangpillar_4219(480, 1368), 3);
    add_object(create_breakableshuigangpillar_4219(672, 1464), 3);
    add_object(create_breakableshuigangpillar_4219(672, 1368), 3);
    add_object(create_breakableshuigangpillar_4219(1056, 1464), 3);
    add_object(create_breakableshuigangpillar_4219(1056, 1368), 3);
    add_object(create_breakableshuigangpillar_4219(1248, 1464), 3);
    add_object(create_breakableshuigangpillar_4219(1248, 1368), 3);
    add_object(create_breakableshuigangpillar_4219(1632, 1464), 3);
    add_object(create_breakableshuigangpillar_4219(1632, 1368), 3);
    add_object(create_breakableshuigangpillar_4219(1824, 1464), 3);
    add_object(create_breakableshuigangpillar_4219(1824, 1368), 3);
    add_object(create_breakableshuigangpillar_4219(2208, 1464), 3);
    add_object(create_breakableshuigangpillar_4219(2208, 1368), 3);
    add_object(create_breakableshuigangpillar_4219(2400, 1464), 3);
    add_object(create_breakableshuigangpillar_4219(2400, 1368), 3);
    add_object(create_breakableshuigangpillar_4219(2784, 1464), 3);
    add_object(create_breakableshuigangpillar_4219(2784, 1368), 3);
    add_object(create_breakableshuigangpillar_4219(2976, 1464), 3);
    add_object(create_breakableshuigangpillar_4219(2976, 1368), 3);
    add_object(create_breakableshuigangpillar_4219(3360, 1464), 3);
    add_object(create_breakableshuigangpillar_4219(3360, 1368), 3);
    add_object(create_breakableshuigangpillar_4219(3552, 1464), 3);
    add_object(create_breakableshuigangpillar_4219(3552, 1368), 3);
    add_object(create_breakableshuigangpillar_4219(3936, 1464), 3);
    add_object(create_breakableshuigangpillar_4219(3936, 1368), 3);
    add_object(create_breakableshuigangpillar_4219(4128, 1464), 3);
    add_object(create_breakableshuigangpillar_4219(4128, 1368), 3);
    add_object(create_enemyelitespawner_3361(4071, 1655), 3);
    add_object(create_enemyelitespawner_3361(4159, 1655), 3);
    add_object(create_enemyelitespawner_3361(4247, 1655), 3);
    add_object(create_enemyelitespawner_3361(4335, 1655), 3);
    add_object(create_npcsgmerc_4131(4688, 1639), 3);
    add_object(create_npcsgmerc_4131(4808, 1639), 3);
    add_object(create_npcsgmerc_4131(5016, 1639), 3);
    add_object(create_npcsgmerc_4131(4960, 1639), 3);
    add_object(create_npcsgmerc_4131(5096, 1639), 3);
    add_object(create_brevonmechfrontwing_2562(-265, 3021), 3);
    add_object(create_brevonmechfrontwing_2562(-305, 3021), 3);
    add_object(create_brevonmechfrontwing_2562(-345, 3021), 3);
    add_object(create_brevonmechfrontwing_2562(-385, 3021), 3);
    add_object(create_brevonmechfrontshoulder_2563(-252, 1916), 3);
    add_object(create_brevonmechfrontarm_2564(-193, 2690), 3);
    add_object(create_brevonmechfrontleg2_2557(-281, 2662), 3);
    add_object(create_brevonmechfrontknee_2558(-359, 2653), 3);
    add_object(create_brevonmechfrontclaw_2565(-262, 2697), 3);
    add_object(create_brevonmechfrontfoot_2561(-384, 2689), 3);
    add_object(create_brevonmechaxle_2566(-147, 2712), 3);
    add_object(create_npcsgmerc_4131(5176, 1639), 3);
    add_object(create_npcsgmerc_4131(5256, 1639), 3);
    add_object(create_npcsgmerc_4131(5312, 1639), 3);
    add_object(create_npcsgmerc_4131(5392, 1639), 3);
    add_object(create_enemyelitespawner_3361(3983, 1655), 3);
    add_object(create_enemyelitespawner_3361(3895, 1655), 3);
    add_object(create_npcsgmerc_4131(5504, 1639), 3);
    add_object(create_npcsgmerc_4131(5584, 1639), 3);
    add_object(create_npcsgmerc_4131(5640, 1639), 3);
    add_object(create_npcsgmerc_4131(6216, 1639), 3);
    add_object(create_bosschopperbars_2227(6088, 2128), 3);
    add_object(create_bosschopperbars2_2228(6088, 2128), 3);
    add_object(create_bosschoppertailblade2_2229(6008, 2056), 3);
    add_object(create_bosschoppertail_2230(6008, 2056), 3);
    add_object(create_bosschoppertail_2230(6024, 2072), 3);
    add_object(create_bosschoppertail_2230(6040, 2088), 3);
    add_object(create_bosschoppertail_2230(6056, 2104), 3);
    add_object(create_bosschoppertailblade_2232(6008, 2056), 3);
    add_object(create_bosschopper_2231(5980, 1508), 3);
    add_object(create_breakableshuigangpillar_4219(4512, 1464), 3);
    add_object(create_breakableshuigangpillar_4219(4512, 1368), 3);
    add_object(create_breakableshuigangpillar_4219(4704, 1464), 3);
    add_object(create_breakableshuigangpillar_4219(4704, 1368), 3);
    add_object(create_bosschopperblade_2233(6088, 2128), 3);
    add_object(create_bosskujackertail_2117(1631, 3155), 3);
    add_object(create_bosskujackertail_2117(1663, 3155), 3);
    add_object(create_bosskujackertail_2117(1695, 3155), 3);
    add_object(create_bosskujackertail_2117(1727, 3155), 3);
    add_object(create_bosskujackertail_2117(1759, 3155), 3);
    add_object(create_bosskujackertail_2117(1791, 3155), 3);
    add_object(create_bosskujackertail_2117(1823, 3155), 3);
    add_object(create_bosskujackertail_2117(1855, 3155), 3);
    add_object(create_bosskujackertail_2117(1887, 3155), 3);
    add_object(create_bosskujackerleg2_2118(1783, 2928), 3);
    add_object(create_bosskujackerleg1_2119(1712, 2928), 3);
    add_object(create_bosskujackerbase_2120(1744, 2904), 3);
    add_object(create_bosskujackerhead2_2121(1456, 3040), 3);
    add_object(create_bosskujackerhead2_2121(1472, 3040), 3);
    add_object(create_bosskujackerhead2_2121(1488, 3040), 3);
    add_object(create_bosskujackerhead2_2121(1504, 3040), 3);
    add_object(create_bosskujackerhead2_2121(1520, 3040), 3);
    add_object(create_bosskujackertailtarget_2122(1620, 3009), 3);
    add_object(create_bosskujackertailtarget_2122(1652, 3009), 3);
    add_object(create_bosskujackertailtarget_2122(1684, 3009), 3);
    add_object(create_bosskujackertailtarget_2122(1716, 3009), 3);
    add_object(create_bosskujackertailtarget_2122(1748, 3009), 3);
    add_object(create_bosskujackertailtarget_2122(1780, 3009), 3);
    add_object(create_bosskujackertailtarget_2122(1812, 3009), 3);
    add_object(create_bosskujackertailtarget_2122(1844, 3009), 3);
    add_object(create_bosskujackertailtarget_2122(1876, 3009), 3);
    add_object(create_bosskujackerwing1_2123(1593, 2903), 3);
    add_object(create_bosskujackerwing1_2123(1633, 2903), 3);
    add_object(create_bosskujackerwing1_2123(1673, 2903), 3);
    add_object(create_bosskujackerwing1_2123(1713, 2903), 3);
    add_object(create_bosskujackerwing2_2124(1894, 2903), 3);
    add_object(create_bosskujackerwing2_2124(1854, 2903), 3);
    add_object(create_bosskujackerwing2_2124(1814, 2903), 3);
    add_object(create_bosskujackerwing2_2124(1774, 2903), 3);
    add_object(create_bosskujackerpilot_4221(1590, 3160), 3);
    add_object(create_bosskujackerhead_2126(1751, 2896), 3);
    add_object(create_npcdinnerlilac_4222(589, 3515), 3);
    add_object(create_npcdinnerlilac2_4223(589, 3515), 3);
    add_object(create_npcdinnercarol2_4224(629, 3515), 3);
    add_object(create_npcdinnermilla_4225(549, 3515), 3);
    add_object(create_message2_4226(32, 8016), 3);
    add_object(create_npcfallenhero_4227(2001, 1655), 3);
    add_object(create_npcdinnercarol_4228(629, 3515), 3);
    add_object(create_npcdinnertorque_4229(389, 3515), 3);
    add_object(create_npcshellduck_552(-124, 3529), 3);
    add_object(create_npcmayor_4060(304, 3506), 3);
    add_object(create_npcmerc_1299(192, 3527), 3);
    add_object(create_npcmerc_1299(248, 3527), 3);
    add_object(create_npcmerc_1299(88, 3527), 3);
    add_object(create_npcfallenherohelmet_4210(2224, 1655), 3);
    add_object(create_npcserpentine_965(1524, 1540), 3);
    add_object(create_kingdomstone_3680(1488, 1520), 3);
    add_object(create_npccouchlilac_564(297, 4006), 3);
    add_object(create_npccouchcarol_574(212, 3987), 3);
    add_object(create_placeholdercharactertail_4230(-172, 4809), 3);
    add_object(create_placeholdercharacter_4231(-172, 4809), 3);
    add_object(create_npclilacbath_4232(1400, 2568), 3);
    add_object(create_floorcandle2_4233(1123, 2610), 3);
    add_object(create_floorcandle2_4233(1275, 2610), 3);
    add_object(create_bathfiller_4234(1472, 2504), 3);
    add_object(create_floorcandle2_4233(1379, 2610), 3);
    add_object(create_floorcandle2_4233(1531, 2610), 3);
    add_object(create_floorcandle2_4233(1635, 2610), 3);
    add_object(create_floorcandle2_4233(1787, 2610), 3);
    add_object(create_npchologram1_3083(2387, 2542), 3);
    add_object(create_npcpangu_3096(2512, 2541), 3);
    add_object(create_npchologram2_3097(2491, 2547), 3);
    add_object(create_npcpanguleftarm_3098(2545, 2546), 3);
    add_object(create_npcpanguleftarm_3098(2553, 2546), 3);
    add_object(create_npcpanguleftarm_3098(2569, 2546), 3);
    add_object(create_npcpanguleftarm_3098(2577, 2546), 3);
    add_object(create_npcpanguleftarm_3098(2585, 2546), 3);
    add_object(create_npcpanguleftarm_3098(2593, 2546), 3);
    add_object(create_npcpanguleftarm_3098(2609, 2546), 3);
    add_object(create_npcpanguleftarm_3098(2617, 2546), 3);
    add_object(create_npcpanguleftarm_3098(2625, 2546), 3);
    add_object(create_npcpangurightarm_3099(2545, 2554), 3);
    add_object(create_npcpangurightarm_3099(2553, 2554), 3);
    add_object(create_npcpangurightarm_3099(2569, 2554), 3);
    add_object(create_npcpangurightarm_3099(2577, 2554), 3);
    add_object(create_npcpangurightarm_3099(2585, 2554), 3);
    add_object(create_npcpangurightarm_3099(2593, 2554), 3);
    add_object(create_npcpangurightarm_3099(2609, 2554), 3);
    add_object(create_npcpangurightarm_3099(2617, 2554), 3);
    add_object(create_npcpangurightarm_3099(2625, 2554), 3);
    add_object(create_npcshieldguard_4134(480, 2600), 3);
    add_object(create_npcshieldguard_4134(512, 2600), 3);
    add_object(create_npcdinnerneera_4235(473, 3515), 3);
    add_object(create_shangtubreakablewall_4236(1920, 2424), 3);
    add_background_object(create_podium1_4237(72, 2080), 4);
    add_background_object(create_podium3_4238(248, 2048), 4);
    add_background_object(create_podium2_4239(264, 2080), 4);
    add_background_object(create_aquabrick11_711(576, 1672), 4);
    add_background_object(create_aquabrick2_728(512, 1656), 4);
    add_background_object(create_aquabrick2_728(576, 1656), 4);
    add_background_object(create_aquabrick1_700(512, 1672), 4);
    add_background_object(create_aquabrick3_714(512, 1704), 4);
    add_background_object(create_aquabrick11_711(448, 1672), 4);
    add_background_object(create_aquabrick2_728(384, 1656), 4);
    add_background_object(create_aquabrick2_728(448, 1656), 4);
    add_background_object(create_aquabrick1_700(384, 1672), 4);
    add_background_object(create_aquabrick3_714(384, 1704), 4);
    add_background_object(create_aquabrick11_711(320, 1672), 4);
    add_background_object(create_aquabrick2_728(256, 1656), 4);
    add_background_object(create_aquabrick2_728(320, 1656), 4);
    add_background_object(create_aquabrick1_700(256, 1672), 4);
    add_background_object(create_aquabrick3_714(256, 1704), 4);
    add_background_object(create_aquabrick11_711(192, 1672), 4);
    add_background_object(create_aquabrick2_728(128, 1656), 4);
    add_background_object(create_aquabrick2_728(192, 1656), 4);
    add_background_object(create_aquabrick1_700(128, 1672), 4);
    add_background_object(create_aquabrick3_714(128, 1704), 4);
    add_background_object(create_aquabrick11_711(64, 1672), 4);
    add_background_object(create_aquabrick2_728(0, 1656), 4);
    add_background_object(create_aquabrick2_728(64, 1656), 4);
    add_background_object(create_aquabrick1_700(0, 1672), 4);
    add_background_object(create_aquabrick3_714(0, 1704), 4);
    add_background_object(create_aquabrick1_700(0, 1768), 4);
    add_background_object(create_aquabrick1_700(64, 1768), 4);
    add_background_object(create_aquabrick1_700(128, 1768), 4);
    add_background_object(create_aquabrick1_700(192, 1768), 4);
    add_background_object(create_aquabrick1_700(256, 1768), 4);
    add_background_object(create_aquabrick1_700(320, 1768), 4);
    add_background_object(create_aquabrick1_700(384, 1768), 4);
    add_background_object(create_aquabrick1_700(448, 1768), 4);
    add_background_object(create_aquabrick1_700(512, 1768), 4);
    add_background_object(create_aquabrick1_700(576, 1768), 4);
    add_background_object(create_backdrop22_4240(312, 3512), 4);
    add_background_object(create_backdrop23_4241(720, 3512), 4);
    add_background_object(create_backdrop26_4242(336, 3512), 4);
    add_background_object(create_backdrop26_4242(464, 3512), 4);
    add_background_object(create_backdrop26_4242(592, 3512), 4);
    add_background_object(create_aquabrick2_728(104, 4376), 4);
    add_background_object(create_aquabrick2_728(168, 4376), 4);
    add_background_object(create_aquabrick2_728(-24, 4376), 4);
    add_background_object(create_aquabrick2_728(40, 4376), 4);
    add_background_object(create_aquabrick2_728(360, 4376), 4);
    add_background_object(create_aquabrick2_728(232, 4376), 4);
    add_background_object(create_aquabrick2_728(296, 4376), 4);
    add_background_object(create_aquabrick6_730(424, 4376), 4);
    add_background_object(create_jcdirt6_2414(768, 4832), 4);
    add_background_object(create_jcdirt6_2414(896, 4832), 4);
    add_background_object(create_jcdirt6_2414(1024, 4832), 4);
    add_background_object(create_jcflatground1_2391(768, 4816), 4);
    add_background_object(create_jcflatground1_2391(896, 4816), 4);
    add_background_object(create_jcflatground1_2391(1024, 4816), 4);
    add_background_object(create_tentfloorfaderight_633(1024, 4816), 4);
    add_background_object(create_tentfloorfaderight2_4203(768, 4816), 4);
    add_background_object(create_tentfloorfaderight2_4203(832, 4816), 4);
    add_background_object(create_tentfloorfaderight2_4203(896, 4816), 4);
    add_background_object(create_tentfloorfaderight2_4203(960, 4816), 4);
    add_background_object(create_tentfloorfaderight2_4203(1024, 4816), 4);
    add_background_object(create_tentfloorfaderight2_4203(1088, 4816), 4);
    add_background_object(create_tbsolidblack_2710(1024, 4864), 4);
    add_background_object(create_tbsolidblack_2710(896, 4864), 4);
    add_background_object(create_tbsolidblack_2710(768, 4864), 4);
    add_background_object(create_jcdirt6_2414(640, 4832), 4);
    add_background_object(create_jcflatground1_2391(640, 4816), 4);
    add_background_object(create_tentfloorfaderight2_4203(640, 4816), 4);
    add_background_object(create_tentfloorfaderight2_4203(704, 4816), 4);
    add_background_object(create_tbsolidblack_2710(640, 4864), 4);
    add_background_object(create_jcdirt6_2414(512, 4832), 4);
    add_background_object(create_jcflatground1_2391(512, 4816), 4);
    add_background_object(create_tentfloorfaderight2_4203(512, 4816), 4);
    add_background_object(create_tentfloorfaderight2_4203(576, 4816), 4);
    add_background_object(create_tbsolidblack_2710(512, 4864), 4);
    add_background_object(create_jcdirt6_2414(384, 4832), 4);
    add_background_object(create_jcflatground1_2391(384, 4816), 4);
    add_background_object(create_tentfloorfaderight2_4203(384, 4816), 4);
    add_background_object(create_tentfloorfaderight2_4203(448, 4816), 4);
    add_background_object(create_tbsolidblack_2710(384, 4864), 4);
    add_background_object(create_jcdirt6_2414(256, 4832), 4);
    add_background_object(create_jcflatground1_2391(256, 4816), 4);
    add_background_object(create_tentfloorfaderight2_4203(256, 4816), 4);
    add_background_object(create_tentfloorfaderight2_4203(320, 4816), 4);
    add_background_object(create_tbsolidblack_2710(256, 4864), 4);
    add_background_object(create_jcplant1_2365(1128, 4768), 4);
    add_background_object(create_jcplant1_2365(1088, 4808), 4);
    add_background_object(create_jcplant1_2365(1168, 4808), 4);
    add_background_object(create_jcplant1_2365(1048, 4848), 4);
    add_background_object(create_jcplant1_2365(1128, 4848), 4);
    add_background_object(create_jcplant1_2365(1216, 4848), 4);
    add_background_object(create_jcplant1_2365(1008, 4888), 4);
    add_background_object(create_jcplant1_2365(1264, 4888), 4);
    add_background_object(create_jcplant1_2365(1184, 4888), 4);
    add_background_object(create_jcplant1_2365(1096, 4888), 4);
    add_background_object(create_jcplant1_2365(624, 4784), 4);
    add_background_object(create_jcplant1_2365(584, 4824), 4);
    add_background_object(create_jcplant1_2365(664, 4824), 4);
    add_background_object(create_jcplant1_2365(544, 4864), 4);
    add_background_object(create_jcplant1_2365(624, 4864), 4);
    add_background_object(create_jcplant1_2365(712, 4864), 4);
    add_background_object(create_jcdirt6_2414(128, 4832), 4);
    add_background_object(create_jcflatground1_2391(128, 4816), 4);
    add_background_object(create_tentfloorfaderight2_4203(128, 4816), 4);
    add_background_object(create_tentfloorfaderight2_4203(192, 4816), 4);
    add_background_object(create_tbsolidblack_2710(128, 4864), 4);
    add_background_object(create_jcdirt6_2414(0, 4832), 4);
    add_background_object(create_jcflatground1_2391(0, 4816), 4);
    add_background_object(create_tentfloorfaderight2_4203(0, 4816), 4);
    add_background_object(create_tentfloorfaderight2_4203(64, 4816), 4);
    add_background_object(create_tbsolidblack_2710(0, 4864), 4);
    add_background_object(create_bath_4243(1144, 2584), 4);
    add_background_object(create_bath_4243(1400, 2584), 4);
    add_background_object(create_bath_4243(1656, 2584), 4);
    add_background_object(create_plstonewallfloor_4244(0, 6456), 4);
    add_background_object(create_plstonewallfloor_4244(256, 6456), 4);
    add_background_object(create_plstonewall1_2935(0, 6488), 4);
    add_background_object(create_plstonewall1_2935(256, 6488), 4);
    add_background_object(create_tentfloorfaderight2_4203(0, 6488), 4);
    add_background_object(create_tentfloorfaderight2_4203(64, 6488), 4);
    add_background_object(create_tbsolidblack_2710(0, 6536), 4);
    add_background_object(create_tentfloorfaderight2_4203(128, 6488), 4);
    add_background_object(create_tentfloorfaderight2_4203(192, 6488), 4);
    add_background_object(create_tbsolidblack_2710(128, 6536), 4);
    add_background_object(create_tentfloorfaderight2_4203(256, 6488), 4);
    add_background_object(create_tentfloorfaderight2_4203(320, 6488), 4);
    add_background_object(create_tbsolidblack_2710(256, 6536), 4);
    add_background_object(create_tentfloorfaderight2_4203(384, 6488), 4);
    add_background_object(create_tentfloorfaderight2_4203(448, 6488), 4);
    add_background_object(create_tbsolidblack_2710(384, 6536), 4);
    add_background_object(create_plstonewall1_2935(512, 6488), 4);
    add_background_object(create_plstonewall1_2935(768, 6488), 4);
    add_background_object(create_tentfloorfaderight2_4203(512, 6488), 4);
    add_background_object(create_tentfloorfaderight2_4203(576, 6488), 4);
    add_background_object(create_tbsolidblack_2710(512, 6536), 4);
    add_background_object(create_tentfloorfaderight2_4203(640, 6488), 4);
    add_background_object(create_tentfloorfaderight2_4203(704, 6488), 4);
    add_background_object(create_tbsolidblack_2710(640, 6536), 4);
    add_background_object(create_tentfloorfaderight2_4203(768, 6488), 4);
    add_background_object(create_tentfloorfaderight2_4203(832, 6488), 4);
    add_background_object(create_tbsolidblack_2710(768, 6536), 4);
    add_background_object(create_tentfloorfaderight2_4203(896, 6488), 4);
    add_background_object(create_tentfloorfaderight2_4203(960, 6488), 4);
    add_background_object(create_tbsolidblack_2710(896, 6536), 4);
    add_background_object(create_plstonewallfloor_4244(512, 6456), 4);
    add_background_object(create_plstonewallfloor_4244(768, 6456), 4);
    add_object(create_food5_4245(680, 3496), 4);
    add_object(create_crowd_4246(28, 2148), 4);
    add_object(create_crowd_4246(96, 2195), 4);
    add_object(create_crowd_4246(116, 2148), 4);
    add_object(create_crowd_4246(156, 2156), 4);
    add_object(create_crowd_4246(212, 2148), 4);
    add_object(create_crowd_4246(260, 2156), 4);
    add_object(create_crowd_4246(308, 2148), 4);
    add_object(create_crowd_4246(340, 2164), 4);
    add_object(create_crowd_4246(388, 2156), 4);
    add_object(create_crowd_4246(436, 2164), 4);
    add_object(create_crowd_4246(476, 2156), 4);
    add_object(create_crowd_4246(284, 2164), 4);
    add_object(create_crowd_4246(188, 2164), 4);
    add_object(create_crowd_4246(236, 2172), 4);
    add_object(create_crowd_4246(404, 2172), 4);
    add_object(create_crowd_4246(44, 2172), 4);
    add_object(create_food1_4247(480, 3496), 4);
    add_object(create_food6_4248(328, 3496), 4);
    add_object(create_food3_4249(320, 3496), 4);
    add_object(create_food3_4249(504, 3496), 4);
    add_object(create_food7_4250(648, 3496), 4);
    add_object(create_food7_4250(656, 3496), 4);
    add_object(create_food7_4250(400, 3496), 4);
    add_object(create_food7_4250(312, 3496), 4);
    add_object(create_food5_4245(360, 3496), 4);
    add_object(create_food4_4251(432, 3496), 4);
    add_object(create_food8_4252(456, 3496), 4);
    add_object(create_food6_4248(456, 3496), 4);
    add_object(create_food8_4252(312, 3496), 4);
    add_object(create_food2_4253(464, 3512), 4);
    add_object(create_food2_4253(720, 3512), 4);
    add_object(create_food2_4253(688, 3512), 4);
    add_object(create_food2_4253(656, 3512), 4);
    add_object(create_npcdisgruntledservant_4254(718, 3537), 4);
    add_object(create_npcdisgruntledservant_4254(686, 3537), 4);
    add_object(create_npcdisgruntledservant_4254(654, 3537), 4);
    add_object(create_npcdisgruntledservant_4254(462, 3537), 4);
    add_object(create_gate_4255(160, 4264), 4);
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
    add_object(create_acidfloor_4256(0, 1656), 5);
    add_object(create_acidfloor_4256(576, 1656), 5);
    add_object(create_acidfloorglow_4257(0, 1592), 5);
    add_object(create_acidfloorglow_4257(576, 1592), 5);
    add_object(create_acidfloor_4256(64, 1656), 5);
    add_object(create_acidfloor_4256(512, 1656), 5);
    add_object(create_acidfloorglow_4257(64, 1592), 5);
    add_object(create_acidfloorglow_4257(512, 1592), 5);
    add_object(create_acidfloor_4256(128, 1656), 5);
    add_object(create_acidfloor_4256(448, 1656), 5);
    add_object(create_acidfloorglow_4257(128, 1592), 5);
    add_object(create_acidfloorglow_4257(448, 1592), 5);
    add_object(create_acidfloor_4256(192, 1656), 5);
    add_object(create_acidfloor_4256(384, 1656), 5);
    add_object(create_acidfloorglow_4257(192, 1592), 5);
    add_object(create_acidfloorglow_4257(384, 1592), 5);
    add_object(create_acidfloor_4256(256, 1656), 5);
    add_object(create_acidfloor_4256(320, 1656), 5);
    add_object(create_acidfloorglow_4257(256, 1592), 5);
    add_object(create_acidfloorglow_4257(320, 1592), 5);
    add_object(create_playerskinmillatail_398(-91, 273), 5);
    add_object(create_playerskincarolbike_399(-104, 264), 5);
    add_object(create_playerskinmilla_463(-91, 273), 5);
    add_object(create_playerskincaroltail_461(-112, 273), 5);
    add_object(create_playerskincarol_462(-108, 273), 5);
    add_object(create_playerskinspade_436(-122, 273), 5);
    add_object(create_playercharactersensor_400(-155, 188), 5);
    add_object(create_mastergroupsa_401(-168, -8), 5);
    add_object(create_mastergroupsb_402(-152, -8), 5);
    add_object(create_generaledge01_4004(-168, 16), 5);
    add_object(create_generaledge02_4005(-168, 16), 5);
    add_object(create_generaledge03_4006(-168, 16), 5);
    add_object(create_generaledge04_4007(-168, 16), 5);
    add_object(create_generaledge05_4008(-168, 16), 5);
    add_object(create_generalanglechanger75_403(-168, 48), 5);
    add_object(create_generalanglechanger165_4009(-152, 48), 5);
    add_object(create_generalanglechanger255_4010(-128, 48), 5);
    add_object(create_generalanglechanger285_4011(-104, 48), 5);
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
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(2768, -73), 5);
    add_object(create_cameralimitbossleft_438(2608, -192), 5);
    add_object(create_cameralimitbossright_439(2927, -192), 5);
    add_object(create_cameralimitbosstop_440(2768, -312), 5);
    add_object(create_cameratriggerboss_441(2624, -200), 5);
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
    add_object(create_layerobject_10(-168, 648), 5);
    add_object(create_sarassteampluginfreedomplanet_26(-32, -88), 5);
    add_object(create_functionmusic_231(-152, -88), 5);
    add_object(create_queuemusic_232(-112, -88), 5);
    add_object(create_mapdata_30(-432, 232), 5);
    add_object(create_guiscoretimerings_470(8, 8), 6);
    add_object(create_guienergy_129(16, 10), 6);
    add_object(create_guitimermilli_377(306, -29), 6);
    add_object(create_guitimermilli2_378(298, -29), 6);
    add_object(create_guitimers_379(282, -29), 6);
    add_object(create_guitimers2_380(274, -29), 6);
    add_object(create_guitimerm_381(258, -29), 6);
    add_object(create_guitimerm2_382(250, -29), 6);
    add_object(create_guirings_127(8, 19), 6);
    add_object(create_guiicon_471(135, 12), 6);
    add_object(create_guipause_472(0, 101), 6);
    add_object(create_guilives_473(164, 19), 6);
    add_object(create_guiweaponslot_478(112, -40), 6);
    add_object(create_crystal_474(-53, 141), 6);
    add_object(create_guipowercard_475(91, 7), 6);
    add_object(create_guipowercard_475(75, 7), 6);
    add_object(create_guipowercard_475(59, 7), 6);
    add_object(create_guipowercard_475(43, 7), 6);
    add_object(create_guipowercard_475(27, 7), 6);
    add_object(create_guicrystal_126(206, 19), 6);
    add_object(create_guitimer_583(216, -48), 6);
    add_object(create_dialogdata_4258(-136, 464), 6);
    add_object(create_dialogbox_585(0, 8), 6);
    add_object(create_dialogbox2_586(-156, 71), 6);
    add_object(create_dialogarrow_587(132, 40), 6);
    add_object(create_dialogtext_588(-148, 8), 6);
    add_object(create_fade_55(0, 0), 6);
    add_object(create_subtitletext_3449(-160, 8), 6);
    add_object(create_subtitledata_4259(-184, 464), 6);
    add_object(create_timebonustotal_479(-256, -72), 7);
    add_object(create_levelcardfade_480(0, 0), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_levelcardgameover_481(0, 256), 7);
    add_object(create_guilifebasemeter_130(0, 0), 7);
    add_object(create_levelcardintro1_483(16, -240), 7);
    add_object(create_levelcardintro3_778(0, 248), 7);
    add_object(create_levelcardintro2_779(0, 248), 7);
    add_object(create_locationname_589(16, 192), 7);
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
    loop_pillar_running = false;
    loop_pillar_index = 0;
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
    loop_sound_explode8_running = false;
    loop_sound_explode8_index = 0;
    loop_bs_running = false;
    loop_bs_index = 0;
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
    loop_sound_help_running = false;
    loop_sound_help_index = 0;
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
    loop_head_running = false;
    loop_head_index = 0;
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
    loop_st_running = false;
    loop_st_index = 0;
    loop_player01detectsensorright_running = false;
    loop_player01detectsensorright_index = 0;
    loop_process_call_stop_music_running = false;
    loop_process_call_stop_music_index = 0;
    static DynamicLoops frame_loops;
    loops = &frame_loops;
    static bool loops_initialized = false;
    if (!loops_initialized) {
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_85, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_85, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_85, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_85, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_85, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_85, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_85, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_85, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_85, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_85, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_85, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_85, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_85, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_85, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_85, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_85, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_85, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_85, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_85, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_85, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_85, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_85, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_85, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_85, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_85, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_85, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_85, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_85, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_85, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_85, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_85, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_85, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_85, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_85, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_85, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_85, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_85, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_85, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_85, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_85, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_85, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_85, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_85, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_85, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_85, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_85, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_85, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_85, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_85, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_85, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_85, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_85, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_85, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_85, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    not_always_454_13 = loop_count;
    not_always_1032_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    once_condition_2257_85 = false;
    not_always_2421_85 = loop_count;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    once_condition_2456_85 = false;
    not_always_1257_14 = loop_count;
    not_always_177_8 = loop_count;
    not_always_1149_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    group_main_engine_level_specific_methods_frame_transition_1 = false;
    not_always_167_0 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1 = false;
    not_always_1694_85 = loop_count;
    once_condition_1546_85 = false;
    not_always_1725_85 = loop_count;
    once_condition_2597_85 = false;
    group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    group_main_engine_global_methods_common_objects_shields_2_2_flame_shield_2_1 = false;
    once_condition_2177_85 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_120_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_2311_85 = loop_count;
    once_condition_2562_85 = false;
    not_always_1581_85 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    once_condition_2841_85 = false;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_manage_actions_1 = true;
    not_always_2227_85 = loop_count;
    not_always_1216_13 = loop_count;
    once_condition_2240_85 = false;
    once_condition_2080_85 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    group_main_engine_level_specific_methods_cutscenes_milla_s_capture_1 = false;
    once_condition_2115_85 = false;
    not_always_3113_85 = loop_count;
    not_always_758_13 = loop_count;
    once_condition_1956_85 = false;
    not_always_63_0 = loop_count;
    not_always_2417_85 = loop_count;
    once_condition_2807_85 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_2235_36 = loop_count;
    once_condition_2408_85 = false;
    not_always_1644_13 = loop_count;
    not_always_1150_14 = loop_count;
    group_debug_mode_debugging_1 = false;
    once_condition_2300_85 = false;
    not_always_1561_13 = loop_count;
    once_condition_2106_85 = false;
    not_always_2501_85 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    not_always_841_13 = loop_count;
    not_always_1401_85 = loop_count;
    once_condition_2304_85 = false;
    group_main_engine_interface_and_post_processing_methods_me_music_engine_1 = true;
    not_always_1442_14 = loop_count;
    once_condition_2718_85 = false;
    not_always_39_13 = loop_count;
    group_sound_events_lilac_1 = false;
    once_condition_61_14 = false;
    not_always_1158_13 = loop_count;
    not_always_1809_16 = loop_count;
    not_always_234_13 = loop_count;
    not_always_823_13 = loop_count;
    not_always_549_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_1_wood_shield_2_1 = false;
    not_always_2722_85 = loop_count;
    not_always_2157_85 = loop_count;
    not_always_1994_85 = loop_count;
    not_always_70_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    once_condition_2686_85 = false;
    once_condition_66_13 = false;
    once_condition_2506_85 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    once_condition_1597_85 = false;
    once_condition_63_13 = false;
    once_condition_2303_85 = false;
    not_always_2965_85 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    not_always_69_13 = loop_count;
    not_always_139_0 = loop_count;
    not_always_1152_14 = loop_count;
    not_always_2381_85 = loop_count;
    not_always_550_13 = loop_count;
    once_condition_2784_85 = false;
    not_always_2058_85 = loop_count;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_829_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    once_condition_2473_85 = false;
    once_condition_2508_85 = false;
    not_always_1765_85 = loop_count;
    not_always_67_13 = loop_count;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1 = true;
    not_always_2553_85 = loop_count;
    not_always_1810_72 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_enter_team_spade_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_4_water_shield_2_1 = false;
    not_always_2418_85 = loop_count;
    not_always_1989_85 = loop_count;
    not_always_2047_85 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1 = false;
    not_always_1819_78 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    once_condition_2819_85 = false;
    group_main_engine_global_methods_common_objects_shields_2_5_earth_shield_2_1 = false;
    once_condition_2493_85 = false;
    not_always_597_13 = loop_count;
    once_condition_2502_85 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_100_0 = loop_count;
    not_always_102_0 = loop_count;
    not_always_1562_13 = loop_count;
    not_always_2057_85 = loop_count;
    once_condition_2295_85 = false;
    not_always_2357_85 = loop_count;
    not_always_2672_85 = loop_count;
    not_always_252_78 = loop_count;
    not_always_2430_85 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    once_condition_43_14 = false;
    not_always_830_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_ending_1 = false;
    not_always_2268_85 = loop_count;
    group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    not_always_1530_85 = loop_count;
    not_always_1533_13 = loop_count;
    not_always_43_13 = loop_count;
    not_always_2395_85 = loop_count;
    not_always_45_13 = loop_count;
    once_condition_2428_85 = false;
    group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1 = false;
    not_always_52_13 = loop_count;
    not_always_2266_85 = loop_count;
    not_always_1537_13 = loop_count;
    once_condition_2349_85 = false;
    not_always_1534_13 = loop_count;
    not_always_1560_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_620_14 = loop_count;
    group_sound_events_torque_1 = false;
    group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 = false;
    group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1 = false;
    not_always_2772_85 = loop_count;
    once_condition_41_14 = false;
    not_always_1572_85 = loop_count;
    once_condition_2499_85 = false;
    not_always_2585_85 = loop_count;
    not_always_689_13 = loop_count;
    once_condition_2130_85 = false;
    group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1 = false;
    not_always_2072_85 = loop_count;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    group_mac_controls_1 = false;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    not_always_58_13 = loop_count;
    once_condition_2851_85 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_2586_85 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_dialog_system_1 = true;
    once_condition_2232_85 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    not_always_41_13 = loop_count;
    not_always_569_13 = loop_count;
    not_always_2398_85 = loop_count;
    once_condition_2125_85 = false;
    not_always_1763_85 = loop_count;
    not_always_1640_13 = loop_count;
    not_always_2475_85 = loop_count;
    not_always_1990_85 = loop_count;
    once_condition_62_0 = false;
    not_always_2967_85 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_1993_85 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_trap_hideout_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    not_always_1144_13 = loop_count;
    not_always_2277_85 = loop_count;
    group_main_engine_1 = true;
    not_always_1641_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1 = false;
    not_always_2767_85 = loop_count;
    not_always_2451_85 = loop_count;
    once_condition_2363_85 = false;
    once_condition_2574_85 = false;
    once_condition_50_13 = false;
    not_always_176_8 = loop_count;
    not_always_1698_85 = loop_count;
    not_always_2699_85 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_interface_and_post_processing_methods_shields_1 = false;
    once_condition_2848_85 = false;
    not_always_1151_14 = loop_count;
    once_condition_2116_85 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_179_8 = loop_count;
    group_sound_events_spade_1 = false;
    not_always_2416_85 = loop_count;
    not_always_1724_85 = loop_count;
    once_condition_2292_85 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1 = false;
    once_condition_137_0 = false;
    once_condition_2294_85 = false;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_68_13 = loop_count;
    once_condition_2299_85 = false;
    not_always_1153_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    once_condition_2543_85 = false;
    not_always_2569_85 = loop_count;
    once_condition_2598_85 = false;
    not_always_2504_85 = loop_count;
    once_condition_60_14 = false;
    not_always_99_0 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1 = false;
    once_condition_2321_85 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    once_condition_2820_85 = false;
    not_always_1735_85 = loop_count;
    once_condition_2315_85 = false;
    not_always_1301_78 = loop_count;
    not_always_1559_13 = loop_count;
    once_condition_64_13 = false;
    once_condition_2806_85 = false;
    once_condition_1950_85 = false;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_1148_14 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_2842_85 = false;
    once_condition_2472_85 = false;
    once_condition_2014_85 = false;
    not_always_2608_85 = loop_count;
    not_always_175_8 = loop_count;
    not_always_1822_78 = loop_count;
    not_always_1838_72 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    once_condition_2005_85 = false;
    not_always_57_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    not_always_235_13 = loop_count;
    not_always_1693_85 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_101_0 = loop_count;
    not_always_2500_85 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1 = false;
    once_condition_2307_85 = false;
    once_condition_2613_85 = false;
    once_condition_2507_85 = false;
    once_condition_1716_85 = false;
    group_pause_1 = false;
    not_always_1733_85 = loop_count;
    not_always_1995_85 = loop_count;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_2875_85 = loop_count;
    not_always_1997_85 = loop_count;
    not_always_2046_85 = loop_count;
    not_always_65_0 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_intro_scene_1 = false;
    not_always_2043_85 = loop_count;
    not_always_453_13 = loop_count;
    group_main_engine_interface_and_post_processing_methods_shields_5_earth_shield_1 = false;
    not_always_1764_85 = loop_count;
    not_always_178_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_2308_85 = false;
    group_sound_events_carol_1 = false;
    not_always_2419_85 = loop_count;
    not_always_1539_85 = loop_count;
    not_always_42_13 = loop_count;
    not_always_98_0 = loop_count;
    once_condition_1934_85 = false;
    once_condition_2296_85 = false;
    group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    once_condition_1505_85 = false;
    not_always_1817_72 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    every_834_13 = 0.0f;
    once_condition_2301_85 = false;
    not_always_759_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_lilac_s_arrest_1 = false;
    once_condition_2178_85 = false;
    not_always_1814_72 = loop_count;
    not_always_44_13 = loop_count;
    not_always_1258_14 = loop_count;
    not_always_840_13 = loop_count;
    not_always_2186_85 = loop_count;
    group_main_engine_interface_and_post_processing_methods_shields_3_magnetic_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    not_always_1778_85 = loop_count;
    once_condition_2545_85 = false;
    once_condition_1925_85 = false;
    group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_hologram_grow_1 = false;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1 = false;
    once_condition_2727_85 = false;
    once_condition_2353_85 = false;
    not_always_1808_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    not_always_573_14 = loop_count;
    not_always_97_0 = loop_count;
    group_main_engine_interface_and_post_processing_methods_shields_4_water_shield_1 = false;
    once_condition_2273_85 = false;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    once_condition_2832_85 = false;
    not_always_1573_85 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1536_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1 = false;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1 = false;
    not_always_46_13 = loop_count;
    not_always_53_13 = loop_count;
    group_main_engine_interface_and_post_processing_methods_shields_2_flame_shield_1 = false;
    once_condition_539_81 = false;
    not_always_2223_85 = loop_count;
    once_condition_2164_85 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1 = false;
    once_condition_2849_85 = false;
    once_condition_2362_85 = false;
    not_always_2312_85 = loop_count;
    not_always_1777_85 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_3_magnetic_shield_2_1 = false;
    once_condition_2850_85 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_51_13 = loop_count;
    once_condition_2429_85 = false;
    once_condition_2162_85 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1 = false;
    once_condition_42_14 = false;
    not_always_1806_78 = loop_count;
    not_always_316_14 = loop_count;
    once_condition_1935_85 = false;
    once_condition_40_14 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1 = false;
    not_always_2768_85 = loop_count;
    not_always_2075_85 = loop_count;
    not_always_2284_85 = loop_count;
    not_always_803_13 = loop_count;
    not_always_2327_85 = loop_count;
    not_always_1532_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_1998_85 = loop_count;
    not_always_424_13 = loop_count;
    not_always_64_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    not_always_2592_85 = loop_count;
    not_always_1582_85 = loop_count;
    once_condition_1608_85 = false;
    not_always_1991_85 = loop_count;
    once_condition_554_81 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_2000_85 = loop_count;
    not_always_2712_85 = loop_count;
    once_condition_2293_85 = false;
    not_always_2236_36 = loop_count;
    not_always_564_13 = loop_count;
    once_condition_2333_85 = false;
    not_always_507_13 = loop_count;
    once_condition_1549_85 = false;
    not_always_129_0 = loop_count;
    once_condition_59_14 = false;
    once_condition_48_13 = false;
    not_always_1813_72 = loop_count;
    not_always_2394_85 = loop_count;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    not_always_96_0 = loop_count;
    not_always_2476_85 = loop_count;
    not_always_94_0 = loop_count;
    once_condition_2705_85 = false;
    once_condition_2902_85 = false;
    once_condition_2320_85 = false;
    not_always_532_13 = loop_count;
    not_always_149_0 = loop_count;
    not_always_2073_85 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1 = true;
    once_condition_2883_85 = false;
    not_always_1992_85 = loop_count;
    not_always_59_13 = loop_count;
}
void Frames::event_func_22051()
{
    // event 35_86
    {
        FrameObject * single_instance_35_86_0; single_instance_35_86_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(spacedreadnought_4266_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_active_4263(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_35_86_0 == NULL)
                    single_instance_35_86_0 = new_obj;
            }
        }
        if (single_instance_35_86_0 == NULL) {
            single_instance_35_86_0 = add_object(create_active_4263(0, 0), 0);
            single_instance_35_86_0->destroy();
        }
        ((Active*)((Active*)single_instance_35_86_0))->alterables->values.set(2, ((Active*)get_instance(spacedreadnought_4266_instances))->get_x());
        ((Active*)((Active*)single_instance_35_86_0))->alterables->values.set(3, ((Active*)get_instance(spacedreadnought_4266_instances))->get_y());
        ((Active*)((Active*)single_instance_35_86_0))->alterables->values.set(0, loop_s_index*8.1+randrange_event(30)*0.1);
        ((Active*)((Active*)single_instance_35_86_0))->alterables->values.set(1, 10+randrange_event(5)+loop_s_index*0.1);
        ((Active*)((Active*)single_instance_35_86_0))->alterables->values.set(4, 1+loop_s_index*0.02);
        ((Active*)((Active*)single_instance_35_86_0))->force_frame(randrange_event(10));
        ((Active*)((Active*)single_instance_35_86_0))->restore_frame();
        ((Active*)((Active*)single_instance_35_86_0))->force_speed(25+randrange_event(20));
    }
    event_35_86_end: ;
}
void Frames::loop_s_86()
{
    event_func_22051();
}
void Frames::loop_wrapper_sound_explode8_86(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_sound_explode3_86(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode2_86(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_86(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_sound_explode0_86(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_86(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_86(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_sound_explode5_86(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_86(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::event_func_22052()
{
    // event 45_86
    {
        if (!((((Active*)foreach_instance_smoke)->alterables->values.get(2)) > (0))) goto event_45_86_end;
        ((Active*)((Active*)foreach_instance_smoke))->alterables->values.sub(2, 1);
        FrameObject * single_instance_45_86_0; single_instance_45_86_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdust01_350(((Active*)foreach_instance_smoke)->x + 0, ((Active*)foreach_instance_smoke)->y + 8), ((Active*)foreach_instance_smoke)->layer);
            if (single_instance_45_86_0 == NULL)
                single_instance_45_86_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_45_86_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)((Active*)single_instance_45_86_0))->set_direction(24);
        ((Active*)((Active*)single_instance_45_86_0))->force_speed(100);
        ((Active*)((Active*)single_instance_45_86_0))->get_movement()->set_speed(50);
    }
    event_45_86_end: ;
}
void Frames::foreach_smoke_86()
{
    event_func_22052();
}
void Frames::test_collisions_86()
{
    ObjectList::iterator it1, it2;
}
void Frames::event_func_22053()
{
    // event 3_86
    {
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_3_86_end;
        titlestar_50_instances.clear_selection();
        for (ObjectIterator it(titlestar_50_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+1)%MathHelper()%21);
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(0));
        }
    }
    event_3_86_end: ;
}
void Frames::event_func_22054()
{
    // event 4_86
    {
        // group: Cutscene events
        ((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.add(1, 1);
        ((SystemBox*)get_instance(space_4264_instances))->set_global_position(((SystemBox*)get_instance(space_4264_instances))->get_x(), ((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)*0.05);
    }
    event_4_86_end: ;
}
void Frames::event_func_22055()
{
    // event 5_86
    {
        // group: Cutscene events
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(0)) == (0))) goto event_5_86_end;
        if (once_condition_5_86) goto event_5_86_end;
        once_condition_5_86 = true;
        media.play_id(SOUND_DREADNOUGHT_FLAME_435, 25-1, 0);
        media.set_channel_volume(25-1, 0);
    }
    event_5_86_end: ;
}
void Frames::event_func_22056()
{
    // event 6_86
    {
        // group: Cutscene events
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(0)) == (0))) goto event_6_86_end;
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)) < (820))) goto event_6_86_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(1));
        }
        media.set_channel_volume(25-1, get_min(media.get_channel_volume(-1 +25)+1, 50));
    }
    event_6_86_end: ;
}
void Frames::event_func_22057()
{
    // event 7_86
    {
        // group: Cutscene events
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)) < (900))) goto event_7_86_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_7_86_end;
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_7_86_end: ;
}
void Frames::event_func_22058()
{
    // event 8_86
    {
        // group: Cutscene events
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_8_86_end;
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(0)) == (0))) goto event_8_86_end;
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)) < (120))) goto event_8_86_end;
        ((Active*)get_instance(spacedreadnought_4266_instances))->set_y(((Active*)get_instance(spacedreadnought_4266_instances))->get_y()-1);
    }
    event_8_86_end: ;
}
void Frames::event_func_22059()
{
    // event 9_86
    {
        // group: Cutscene events
        if (!((global_values->get_int(3)%MathHelper()%10) == (0))) goto event_9_86_end;
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(0)) == (0))) goto event_9_86_end;
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)) > (120))) goto event_9_86_end;
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)) < (240))) goto event_9_86_end;
        ((Active*)get_instance(spacedreadnought_4266_instances))->set_y(((Active*)get_instance(spacedreadnought_4266_instances))->get_y()-1);
    }
    event_9_86_end: ;
}
void Frames::event_func_22060()
{
    // event 10_86
    {
        // group: Cutscene events
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(0)) == (0))) goto event_10_86_end;
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)) == (120))) goto event_10_86_end;
        media.play_id(SOUND_SCENE_POWERDOWN_425, 24-1);
        media.set_channel_volume(24-1, 30);
    }
    event_10_86_end: ;
}
void Frames::event_func_22061()
{
    // event 11_86
    {
        // group: Cutscene events
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(0)) == (0))) goto event_11_86_end;
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)) == (140))) goto event_11_86_end;
        liftoffjet_4267_instances.clear_selection();
        for (ObjectIterator it(liftoffjet_4267_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        media.stop_channel(25-1);
        for (ObjectIterator it(liftoffjet_4267_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
        }
    }
    event_11_86_end: ;
}
void Frames::event_func_22062()
{
    // event 12_86
    {
        // group: Cutscene events
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(0)) == (0))) goto event_12_86_end;
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)) == (160))) goto event_12_86_end;
        liftoffjet_4267_instances.clear_selection();
        for (ObjectIterator it(liftoffjet_4267_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        media.play_id(SOUND_DREADNOUGHT_FLAME_435, 25-1, 0);
    }
    event_12_86_end: ;
}
void Frames::event_func_22063()
{
    // event 13_86
    {
        // group: Cutscene events
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(0)) == (0))) goto event_13_86_end;
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)) == (170))) goto event_13_86_end;
        media.stop_channel(25-1);
        liftoffjet_4267_instances.clear_selection();
        for (ObjectIterator it(liftoffjet_4267_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(2, 5);
        }
    }
    event_13_86_end: ;
}
void Frames::event_func_22064()
{
    // event 14_86
    {
        // group: Cutscene events
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(0)) == (0))) goto event_14_86_end;
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)) == (190))) goto event_14_86_end;
        liftoffjet_4267_instances.clear_selection();
        for (ObjectIterator it(liftoffjet_4267_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        media.play_id(SOUND_DREADNOUGHT_FLAME_435, 25-1, 0);
    }
    event_14_86_end: ;
}
void Frames::event_func_22065()
{
    // event 15_86
    {
        // group: Cutscene events
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(0)) == (0))) goto event_15_86_end;
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)) == (196))) goto event_15_86_end;
        media.stop_channel(25-1);
        liftoffjet_4267_instances.clear_selection();
        for (ObjectIterator it(liftoffjet_4267_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(2, 5);
        }
    }
    event_15_86_end: ;
}
void Frames::event_func_22066()
{
    // event 16_86
    {
        // group: Cutscene events
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(0)) == (0))) goto event_16_86_end;
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)) == (200))) goto event_16_86_end;
        liftoffjet_4267_instances.clear_selection();
        for (ObjectIterator it(liftoffjet_4267_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        media.play_id(SOUND_DREADNOUGHT_FLAME_435, 25-1, 0);
    }
    event_16_86_end: ;
}
void Frames::event_func_22067()
{
    // event 17_86
    {
        // group: Cutscene events
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(0)) == (0))) goto event_17_86_end;
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)) == (204))) goto event_17_86_end;
        media.stop_channel(25-1);
        liftoffjet_4267_instances.clear_selection();
        for (ObjectIterator it(liftoffjet_4267_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(2, 3);
        }
    }
    event_17_86_end: ;
}
void Frames::event_func_22068()
{
    // event 18_86
    {
        // group: Cutscene events
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(0)) == (0))) goto event_18_86_end;
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)) == (208))) goto event_18_86_end;
        liftoffjet_4267_instances.clear_selection();
        for (ObjectIterator it(liftoffjet_4267_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        media.play_id(SOUND_DREADNOUGHT_FLAME_435, 25-1, 0);
    }
    event_18_86_end: ;
}
void Frames::event_func_22069()
{
    // event 19_86
    {
        // group: Cutscene events
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(0)) == (0))) goto event_19_86_end;
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)) == (212))) goto event_19_86_end;
        media.stop_channel(25-1);
        liftoffjet_4267_instances.clear_selection();
        for (ObjectIterator it(liftoffjet_4267_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(2, 3);
        }
        ((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.set(2, ((Active*)get_instance(spacedreadnought_4266_instances))->get_x());
        ((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.set(3, ((Active*)get_instance(spacedreadnought_4266_instances))->get_y());
    }
    event_19_86_end: ;
}
void Frames::event_func_22070()
{
    // event 20_86
    {
        // group: Cutscene events
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(0)) == (0))) goto event_20_86_end;
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)) > (240))) goto event_20_86_end;
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)) < (720))) goto event_20_86_end;
        ((Active*)get_instance(spacedreadnought_4266_instances))->set_x(((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(2)-1+randrange_event(3));
        ((Active*)get_instance(spacedreadnought_4266_instances))->set_y(((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(3)-1+randrange_event(3));
    }
    event_20_86_end: ;
}
void Frames::event_func_22071()
{
    // event 21_86
    {
        // group: Cutscene events
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(0)) == (0))) goto event_21_86_end;
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)) > (520))) goto event_21_86_end;
        ((Active*)get_instance(spacedreadnought_4266_instances))->set_direction((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)/MathHelper()/2)%MathHelper()%2);
    }
    event_21_86_end: ;
}
void Frames::event_func_22072()
{
    // event 22_86
    {
        // group: Cutscene events
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(0)) == (0))) goto event_22_86_end;
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)) > (280))) goto event_22_86_end;
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)) < (380))) goto event_22_86_end;
        if (!((global_values->get_int(3)%MathHelper()%8) == (0))) goto event_22_86_end;
        {
            if (loops == NULL) goto dynamic_22_86_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_22_86_0_end;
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
        dynamic_22_86_0_end: ;
        // {}
        // {}
        FrameObject * single_instance_22_86_1; single_instance_22_86_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(spacedreadnought_4266_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 32), parent->layer);
                if (single_instance_22_86_1 == NULL)
                    single_instance_22_86_1 = new_obj;
            }
        }
        if (single_instance_22_86_1 == NULL) {
            single_instance_22_86_1 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_22_86_1->destroy();
        }
        ((Active*)((Active*)single_instance_22_86_1))->set_x(((Active*)single_instance_22_86_1)->get_x()-30+randrange_event(21));
        ((Active*)((Active*)single_instance_22_86_1))->set_y(((Active*)single_instance_22_86_1)->get_y()-30+randrange_event(61));
        ((Active*)((Active*)single_instance_22_86_1))->set_scale(0.5+randrange_event(50)*0.01);
        ((Active*)((Active*)single_instance_22_86_1))->force_speed(35);
    }
    event_22_86_end: ;
}
void Frames::event_func_22073()
{
    // event 23_86
    {
        // group: Cutscene events
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)) == (380))) goto event_23_86_end;
        media.play_id(SOUND_COMMON_EXPLODE3_354, -1, 1);
        FrameObject * single_instance_23_86_0; single_instance_23_86_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(spacedreadnought_4266_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_spacedebris_4262(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_23_86_0 == NULL)
                    single_instance_23_86_0 = new_obj;
            }
        }
        if (single_instance_23_86_0 == NULL) {
            single_instance_23_86_0 = add_object(create_spacedebris_4262(0, 0), 0);
            single_instance_23_86_0->destroy();
        }
        ((Active*)((Active*)single_instance_23_86_0))->force_frame(0);
        ((Active*)((Active*)single_instance_23_86_0))->set_direction(17);
        ((Active*)get_instance(spacedreadnought_4266_instances))->force_frame(1);
        ((Active*)((Active*)single_instance_23_86_0))->move_back();
        {
            FrameObject * parent = ((Active*)get_instance(spacedreadnought_4266_instances));
            if (parent == NULL) goto pos_end_23_86_1;
            ((Active*)get_instance(spacebrevonmech_4265_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_23_86_1: ;
        }
        ((Active*)get_instance(spacebrevonmech_4265_instances))->alterables->values.set(0, -1);
        ((Active*)get_instance(spacebrevonmech_4265_instances))->alterables->values.set(1, 1.5);
        ((Active*)get_instance(spacebrevonmech_4265_instances))->alterables->values.set(2, ((Active*)get_instance(spacebrevonmech_4265_instances))->get_x());
        ((Active*)get_instance(spacebrevonmech_4265_instances))->alterables->values.set(3, ((Active*)get_instance(spacebrevonmech_4265_instances))->get_y());
    }
    event_23_86_end: ;
}
void Frames::event_func_22074()
{
    // event 24_86
    {
        // group: Cutscene events
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)) > (400))) goto event_24_86_end;
        ((Active*)get_instance(spacebrevonmech_4265_instances))->set_x(((Active*)get_instance(spacebrevonmech_4265_instances))->alterables->values.get(2));
        ((Active*)get_instance(spacebrevonmech_4265_instances))->set_y(((Active*)get_instance(spacebrevonmech_4265_instances))->alterables->values.get(3));
        ((Active*)get_instance(spacebrevonmech_4265_instances))->alterables->values.add(2, ((Active*)get_instance(spacebrevonmech_4265_instances))->alterables->values.get(0));
        ((Active*)get_instance(spacebrevonmech_4265_instances))->alterables->values.add(3, ((Active*)get_instance(spacebrevonmech_4265_instances))->alterables->values.get(1));
        ((Active*)get_instance(spacebrevonmech_4265_instances))->alterables->values.set(1, get_max(((Active*)get_instance(spacebrevonmech_4265_instances))->alterables->values.get(1)-0.02, 0));
    }
    event_24_86_end: ;
}
void Frames::event_func_22075()
{
    // event 25_86
    {
        // group: Cutscene events
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)) > (400))) goto event_25_86_end;
        if (!((((Active*)get_instance(spacebrevonmech_4265_instances))->alterables->values.get(1)) == (0))) goto event_25_86_end;
        if (once_condition_25_86) goto event_25_86_end;
        once_condition_25_86 = true;
        media.play_id(SOUND_ABSOLUTION_DASH_294, 24-1);
        media.set_channel_volume(24-1, 30);
    }
    event_25_86_end: ;
}
void Frames::event_func_22076()
{
    // event 26_86
    {
        // group: Cutscene events
        if (!((((Active*)get_instance(spacebrevonmech_4265_instances))->alterables->values.get(1)) == (0))) goto event_26_86_end;
        ((Active*)get_instance(spacebrevonmech_4265_instances))->alterables->values.sub(0, 0.4);
    }
    event_26_86_end: ;
}
void Frames::event_func_22077()
{
    // event 27_86
    {
        // group: Cutscene events
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(0)) == (0))) goto event_27_86_end;
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)) > (400))) goto event_27_86_end;
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)) < (500))) goto event_27_86_end;
        if (!((global_values->get_int(3)%MathHelper()%8) == (0))) goto event_27_86_end;
        {
            if (loops == NULL) goto dynamic_27_86_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_27_86_0_end;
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
        dynamic_27_86_0_end: ;
        // {}
        // {}
        FrameObject * single_instance_27_86_1; single_instance_27_86_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(spacedreadnought_4266_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 32), parent->layer);
                if (single_instance_27_86_1 == NULL)
                    single_instance_27_86_1 = new_obj;
            }
        }
        if (single_instance_27_86_1 == NULL) {
            single_instance_27_86_1 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_27_86_1->destroy();
        }
        ((Active*)((Active*)single_instance_27_86_1))->set_x(((Active*)single_instance_27_86_1)->get_x()+30-randrange_event(21));
        ((Active*)((Active*)single_instance_27_86_1))->set_y(((Active*)single_instance_27_86_1)->get_y()-30+randrange_event(61));
        ((Active*)((Active*)single_instance_27_86_1))->set_scale(0.5+randrange_event(50)*0.01);
        ((Active*)((Active*)single_instance_27_86_1))->force_speed(35);
    }
    event_27_86_end: ;
}
void Frames::event_func_22078()
{
    // event 28_86
    {
        // group: Cutscene events
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)) == (500))) goto event_28_86_end;
        media.play_id(SOUND_COMMON_EXPLODE3_354, -1, 1);
        FrameObject * single_instance_28_86_0; single_instance_28_86_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(spacedreadnought_4266_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_spacedebris_4262(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_28_86_0 == NULL)
                    single_instance_28_86_0 = new_obj;
            }
        }
        if (single_instance_28_86_0 == NULL) {
            single_instance_28_86_0 = add_object(create_spacedebris_4262(0, 0), 0);
            single_instance_28_86_0->destroy();
        }
        ((Active*)((Active*)single_instance_28_86_0))->force_frame(1);
        ((Active*)((Active*)single_instance_28_86_0))->set_direction(31);
        ((Active*)get_instance(spacedreadnought_4266_instances))->force_frame(2);
        ((Active*)((Active*)single_instance_28_86_0))->move_back();
        {
            FrameObject * parent = ((Active*)get_instance(spacedreadnought_4266_instances));
            if (parent == NULL) goto pos_end_28_86_1;
            ((Active*)get_instance(spaceheroship_4100_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_28_86_1: ;
        }
        ((Active*)get_instance(spaceheroship_4100_instances))->alterables->values.set(0, 2);
        ((Active*)get_instance(spaceheroship_4100_instances))->alterables->values.set(1, 1);
        ((Active*)get_instance(spaceheroship_4100_instances))->alterables->values.set(2, ((Active*)get_instance(spaceheroship_4100_instances))->get_x());
        ((Active*)get_instance(spaceheroship_4100_instances))->alterables->values.set(3, ((Active*)get_instance(spaceheroship_4100_instances))->get_y());
    }
    event_28_86_end: ;
}
void Frames::event_func_22079()
{
    // event 29_86
    {
        // group: Cutscene events
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)) > (520))) goto event_29_86_end;
        ((Active*)get_instance(spaceheroship_4100_instances))->set_x(((Active*)get_instance(spaceheroship_4100_instances))->alterables->values.get(2));
        ((Active*)get_instance(spaceheroship_4100_instances))->set_y(((Active*)get_instance(spaceheroship_4100_instances))->alterables->values.get(3));
        ((Active*)get_instance(spaceheroship_4100_instances))->alterables->values.add(2, ((Active*)get_instance(spaceheroship_4100_instances))->alterables->values.get(0));
        ((Active*)get_instance(spaceheroship_4100_instances))->alterables->values.add(3, ((Active*)get_instance(spaceheroship_4100_instances))->alterables->values.get(1));
        ((Active*)get_instance(spaceheroship_4100_instances))->alterables->values.set(0, get_max(((Active*)get_instance(spaceheroship_4100_instances))->alterables->values.get(0)-0.03, -3));
    }
    event_29_86_end: ;
}
void Frames::event_func_22080()
{
    // event 30_86
    {
        // group: Cutscene events
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(0)) == (0))) goto event_30_86_end;
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)) > (520))) goto event_30_86_end;
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)) < (720))) goto event_30_86_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_30_86_end;
        {
            if (loops == NULL) goto dynamic_30_86_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_30_86_0_end;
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
        dynamic_30_86_0_end: ;
        // {}
        // {}
        FrameObject * single_instance_30_86_1; single_instance_30_86_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(spacedreadnought_4266_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 32), parent->layer);
                if (single_instance_30_86_1 == NULL)
                    single_instance_30_86_1 = new_obj;
            }
        }
        if (single_instance_30_86_1 == NULL) {
            single_instance_30_86_1 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_30_86_1->destroy();
        }
        ((Active*)((Active*)single_instance_30_86_1))->set_x(((Active*)single_instance_30_86_1)->get_x()+10-randrange_event(21));
        ((Active*)((Active*)single_instance_30_86_1))->set_y(((Active*)single_instance_30_86_1)->get_y()-30+randrange_event(61));
        ((Active*)((Active*)single_instance_30_86_1))->set_scale(0.5+randrange_event(50)*0.01);
        ((Active*)((Active*)single_instance_30_86_1))->force_speed(35);
    }
    event_30_86_end: ;
}
void Frames::event_func_22081()
{
    // event 31_86
    {
        // group: Cutscene events
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)) == (720))) goto event_31_86_end;
        media.play_id(SOUND_COMMON_EXPLODE3_354, -1, 1);
        FrameObject * single_instance_31_86_0; single_instance_31_86_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(spacedreadnought_4266_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_spacedebris_4262(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_31_86_0 == NULL)
                    single_instance_31_86_0 = new_obj;
            }
        }
        if (single_instance_31_86_0 == NULL) {
            single_instance_31_86_0 = add_object(create_spacedebris_4262(0, 0), 0);
            single_instance_31_86_0->destroy();
        }
        ((Active*)((Active*)single_instance_31_86_0))->force_frame(2);
        ((Active*)((Active*)single_instance_31_86_0))->set_direction(24);
        ((Active*)get_instance(spacedreadnought_4266_instances))->force_frame(3);
        ((Active*)((Active*)single_instance_31_86_0))->move_back();
    }
    event_31_86_end: ;
}
void Frames::event_func_22082()
{
    // event 32_86
    {
        // group: Cutscene events
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)) > (720))) goto event_32_86_end;
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)) < (820))) goto event_32_86_end;
        ((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.add(4, 0.005);
        ((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.add(3, ((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(4));
        ((Active*)get_instance(spacedreadnought_4266_instances))->set_angle(((Active*)get_instance(spacedreadnought_4266_instances))->get_angle()-((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(4)*0.5, 0);
        ((Active*)get_instance(spacedreadnought_4266_instances))->set_y(((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(3));
    }
    event_32_86_end: ;
}
void Frames::event_func_22083()
{
    // event 33_86
    {
        // group: Cutscene events
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)) == (816))) goto event_33_86_end;
        ((Active*)get_instance(shockwave_57_instances))->set_visible(true);
        ((Active*)get_instance(shockwave_57_instances))->set_direction(8);
    }
    event_33_86_end: ;
}
void Frames::event_func_22084()
{
    // event 34_86
    {
        // group: Cutscene events
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)) == (820))) goto event_34_86_end;
        levelcardfade_480_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_480(0, 0), 2);
            levelcardfade_480_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
        {
            loop_s_running = true;
            int times = int(400);
            loop_s_index = 0;
            while (loop_s_index < times) {
                loop_s_86();
                if (!loop_s_running) break;
                loop_s_index++;
            }
        }
        // {}
        // {(480, 2): 'levelcardfade_480_instances'}
        media.play_id(SOUND_COMMON_BOSSEXPLODE_76, -1, 1);
        media.set_sample_frequency(SOUND_COMMON_BOSSEXPLODE_76, 22050);
    }
    event_34_86_end: ;
}
void Frames::event_func_22085()
{
    // event 36_86
    {
        // group: Cutscene events
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)) > (820))) goto event_36_86_end;
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)) < (900))) goto event_36_86_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 6);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(1));
        }
    }
    event_36_86_end: ;
}
void Frames::event_func_22086()
{
    // event 37_86
    {
        // group: Cutscene events
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)) > (820))) goto event_37_86_end;
        ((Active*)get_instance(spacedreadnought_4266_instances))->set_visible(false);
        active_98_instances.clear_selection();
        for (ObjectIterator it(active_98_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2)+cos_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3)-sin_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1)*0.2);
            ((Active*)*it)->set_scale(get_max(1+sin_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1)*0.001, 0));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)*19+1)*0.05);
        }
    }
    event_37_86_end: ;
}
void Frames::event_func_22087()
{
    // event 38_86
    {
        // group: Cutscene events
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)) > (820))) goto event_38_86_end;
        if (!((((Active*)get_instance(shockwave_57_instances))->get_frame()) >= (17))) goto event_38_86_end;
        ((Active*)get_instance(shockwave_57_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(shockwave_57_instances))->set_scale(1+((Active*)get_instance(shockwave_57_instances))->alterables->values.get(0)*0.01);
    }
    event_38_86_end: ;
}
void Frames::event_func_22088()
{
    // event 39_86
    {
        // group: Cutscene events
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)) == (960))) goto event_39_86_end;
        levelcardfade_480_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_480(0, 0), 2);
            levelcardfade_480_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(1280);
        }
    }
    event_39_86_end: ;
}
void Frames::event_func_22089()
{
    // event 40_86
    {
        // group: Cutscene events
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)) > (960))) goto event_40_86_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(128-((Active*)*it)->alterables->values.get(1), 0));
        }
    }
    event_40_86_end: ;
}
void Frames::event_func_22090()
{
    // event 41_86
    bool or_result_41_86 = false;
    bool or_temp_result_41_86_0 = false;
    {
        // group: Cutscene events
        spacedreadnought_4266_instances.clear_selection();
        for (ObjectIterator it(spacedreadnought_4266_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (1110))) { it.deselect(); continue; }
        }
        if (!spacedreadnought_4266_instances.has_selection()) goto or_event_41_86_0_end;
        or_result_41_86 = true;
        or_temp_result_41_86_0 = true;
    }
    or_event_41_86_0_end: ;
    spacedreadnought_4266_instances.clear_saved_selection();
    if (or_temp_result_41_86_0) {
        spacedreadnought_4266_instances.save_selection();
    }
    // event 41_86
    bool or_temp_result_41_86_1 = false;
    {
        // group: Cutscene events
        spacedreadnought_4266_instances.clear_selection();
        for (ObjectIterator it(spacedreadnought_4266_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!spacedreadnought_4266_instances.has_selection()) goto or_event_41_86_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_41_86_1_end;
        or_result_41_86 = true;
        or_temp_result_41_86_1 = true;
        or_event_41_86_1_end: ;
        inputsp1_21_instances.clear_saved_selection();
        if (or_temp_result_41_86_1) {
            inputsp1_21_instances.save_selection();
            spacedreadnought_4266_instances.save_selection();
        }
        if (!or_result_41_86) goto or_final_or_event_41_86_1_end;
        inputsp1_21_instances.empty_selection();
        spacedreadnought_4266_instances.empty_selection();
        if (or_temp_result_41_86_1) {
            inputsp1_21_instances.restore_selection();
        }
        if (or_temp_result_41_86_0 || or_temp_result_41_86_1) {
            spacedreadnought_4266_instances.restore_selection();
        }
        next_frame = 84 + 0;    
    
        global_values->set(4, 3);
        media.stop_samples();
    }
    or_final_or_event_41_86_1_end: ;
}
void Frames::event_func_22091()
{
    // event 42_86
    {
        // group: Cutscene events
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_42_86_end;
        if (!((((Active*)get_instance(spacedreadnought_4266_instances))->alterables->values.get(1)) > (50))) goto event_42_86_end;
        ((Active*)get_instance(spacedreadnought_4266_instances))->alterables->flags.enable(1);
    }
    event_42_86_end: ;
}
void Frames::event_func_22092()
{
    // event 43_86
    {
        liftoffjet_4267_instances.clear_selection();
        for (ObjectIterator it(liftoffjet_4267_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(spacedreadnought_4266_instances))->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_instance(spacedreadnought_4266_instances))->get_y()+((Active*)*it)->alterables->values.get(1));
        }
    }
    event_43_86_end: ;
}
void Frames::event_func_22093()
{
    // event 44_86
    {
        liftoffjet_4267_instances.clear_selection();
        for (ObjectIterator it(liftoffjet_4267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!liftoffjet_4267_instances.has_selection()) goto event_44_86_end;
        {
            SavedSelection extra_liftoffjet_4267_instances(liftoffjet_4267_instances);
            for (SavedIterator it(extra_liftoffjet_4267_instances); !it.end(); ++it) {
                foreach_instance_smoke = ((Active*)*it);
                foreach_smoke_86();
            }
        }
    }
    event_44_86_end: ;
}
void Frames::handle_frame_87_events()
{
    test_collisions_86();
    if (next_frame != -1) return;
    event_func_396();
    event_func_22053();
    event_func_22054();
    event_func_22055();
    event_func_22056();
    event_func_22057();
    event_func_22058();
    event_func_22059();
    event_func_22060();
    event_func_22061();
    event_func_22062();
    event_func_22063();
    event_func_22064();
    event_func_22065();
    event_func_22066();
    event_func_22067();
    event_func_22068();
    event_func_22069();
    event_func_22070();
    event_func_22071();
    event_func_22072();
    event_func_22073();
    event_func_22074();
    event_func_22075();
    event_func_22076();
    event_func_22077();
    event_func_22078();
    event_func_22079();
    event_func_22080();
    event_func_22081();
    event_func_22082();
    event_func_22083();
    event_func_22084();
    event_func_22085();
    event_func_22086();
    event_func_22087();
    event_func_22088();
    event_func_22089();
    event_func_22090();
    event_func_22091();
    event_func_22092();
    event_func_22093();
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
    event_func_222();
    if (!group_debug_mode_debugging_1) goto group_debug_mode_debugging_1_end;
    event_func_223();
    group_debug_mode_debugging_1_end: ;
    group_debug_mode_1_end: ;
    event_func_224();
    event_func_225();
    event_func_226();
    event_func_227();
}
void Frames::handle_frame_87_pre_events()
{
}
void Frames::event_func_22094()
{
    // event 2_86
    {
        titlestar_50_instances.clear_selection();
        spread_value(titlestar_50_instances, 1, 0);
        static FlatObjectList swap_2_86;
        swap_2_86.clear();
        for (ObjectIterator it(titlestar_50_instances); !it.end(); ++it) {
            swap_2_86.push_back(((Active*)*it));
        }
        for (ObjectIterator it(titlestar_50_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(1)%MathHelper()%21);
        }
        liftoffjet_4267_instances.clear_selection();
        for (ObjectIterator it(liftoffjet_4267_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x()-((Active*)get_instance(spacedreadnought_4266_instances))->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y()-((Active*)get_instance(spacedreadnought_4266_instances))->get_y());
        }
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        swap_position(swap_2_86);
    }
    event_2_86_end: ;
}
void Frames::on_frame_87_start_events()
{
    event_func_22094();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_87_init()
{
    index = 86;
    width = 426;
    height = 240;
    virtual_width = 426;
    virtual_height = 240;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    load_frame_87_images();
    layers.resize(3);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 1.0, 1.0, true, false, false);
    layers[2].init(2, 1.0, 1.0, true, false, false);
    #ifdef CHOWDREN_HAS_MRT
    #endif
    #ifdef CHOWDREN_IS_3DS
    #endif
    static ObjectList* qualifier_0_instances[] = {&space_4264_instances, NULL};
    qualifier_0.set(1, &qualifier_0_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&effectsexplosion06_329_instances, NULL};
    qualifier_4.set(1, &qualifier_4_instances[0]);
    add_background_object(create_quickbackdrop3_4260(0, 0), 0);
    add_object(create_titlestar_4261(239, 226), 0);
    add_object(create_titlestar_4261(311, 186), 0);
    add_object(create_titlestar_4261(359, 154), 0);
    add_object(create_titlestar_4261(415, 218), 0);
    add_object(create_titlestar_4261(183, 170), 0);
    add_object(create_titlestar_4261(87, 218), 0);
    add_object(create_titlestar_4261(39, 154), 0);
    add_object(create_titlestar_4261(127, 186), 0);
    add_object(create_titlestar_4261(175, 138), 0);
    add_object(create_titlestar_4261(255, 138), 0);
    add_object(create_titlestar_4261(223, 162), 0);
    add_object(create_titlestar_4261(191, 114), 0);
    add_object(create_titlestar_4261(175, 106), 0);
    add_object(create_titlestar_4261(159, 122), 0);
    add_object(create_titlestar_4261(271, 90), 0);
    add_object(create_titlestar_4261(167, 58), 0);
    add_object(create_titlestar_4261(88, 50), 0);
    add_object(create_titlestar_4261(95, 114), 0);
    add_object(create_titlestar_4261(23, 18), 0);
    add_object(create_titlestar_4261(55, 50), 0);
    add_object(create_titlestar_4261(207, 10), 0);
    add_object(create_titlestar_4261(7, 106), 0);
    add_object(create_titlestar_4261(327, 50), 0);
    add_object(create_titlestar_4261(327, 90), 0);
    add_object(create_titlestar_4261(279, 50), 0);
    add_object(create_titlestar_4261(303, 34), 0);
    add_object(create_titlestar_4261(231, 34), 0);
    add_object(create_titlestar_4261(151, 42), 0);
    add_object(create_titlestar_4261(199, 74), 0);
    add_object(create_titlestar_4261(81, 37), 0);
    add_object(create_titlestar_4261(175, 34), 0);
    add_object(create_titlestar_4261(135, 74), 0);
    add_object(create_titlestar_4261(79, 98), 0);
    add_object(create_titlestar_4261(111, 146), 0);
    add_object(create_titlestar_4261(383, 58), 0);
    add_object(create_titlestar_4261(367, 18), 0);
    add_object(create_titlestar_4261(375, 114), 0);
    add_object(create_titlestar_4261(311, 138), 0);
    add_object(create_titlestar_4261(415, 122), 0);
    add_object(create_titlestar_4261(391, 146), 0);
    add_object(create_titlestar_4261(383, 106), 0);
    add_object(create_titlestar_4261(343, 122), 0);
    add_object(create_titlestar_4261(100, 62), 0);
    add_object(create_titlestar_4261(311, 74), 0);
    add_object(create_titlestar_4261(87, 130), 0);
    add_object(create_titlestar_4261(109, 72), 0);
    add_object(create_titlestar_4261(111, 178), 0);
    add_object(create_titlestar_4261(303, 2), 0);
    add_object(create_titlestar_4261(143, 10), 0);
    add_object(create_titlestar_4261(119, 42), 0);
    add_object(create_titlestar_4261(142, 94), 0);
    add_object(create_effectsdust01_350(-176, 194), 0);
    add_background_object(create_separatormasterobjects2_12(-232, -8), 1);
    add_background_object(create_space_4264(-16, 0), 1);
    add_object(create_spacebrevonmech_4265(-114, 278), 1);
    add_object(create_spaceheroship_4100(-90, 278), 1);
    add_object(create_playerinput_19(-216, 8), 1);
    add_object(create_masterinput_20(-192, 8), 1);
    add_object(create_inputsp1_21(-168, 8), 1);
    add_object(create_globalinputdata_22(-144, 8), 1);
    add_object(create_spacedreadnought_4266(213, 119), 1);
    add_object(create_spacedebris_4262(-101, 303), 1);
    add_object(create_liftoffjet_4267(194, 192), 1);
    add_object(create_liftoffjet_4267(232, 192), 1);
    add_object(create_mapdata_30(-184, 64), 1);
    add_object(create_windowcontrol_27(-72, 8), 1);
    add_object(create_mapdata2_32(-184, 72), 1);
    add_object(create_levelcardfade_480(-24, 0), 2);
    add_object(create_ringsparkle_193(-201, 231), 2);
    add_object(create_shockwave_4268(212, 119), 2);
    loop_sound_hurt1_running = false;
    loop_sound_hurt1_index = 0;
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
    loop_sound_jump_running = false;
    loop_sound_jump_index = 0;
    loop_sound_dig2_running = false;
    loop_sound_dig2_index = 0;
    loop_sound_dig3_running = false;
    loop_sound_dig3_index = 0;
    loop_sound_dig0_running = false;
    loop_sound_dig0_index = 0;
    loop_sound_dig1_running = false;
    loop_sound_dig1_index = 0;
    loop_sound_help_running = false;
    loop_sound_help_index = 0;
    loop_sound_explode8_running = false;
    loop_sound_explode8_index = 0;
    loop_sound_explode3_running = false;
    loop_sound_explode3_index = 0;
    loop_sound_hurt3_running = false;
    loop_sound_hurt3_index = 0;
    loop_sound_explode1_running = false;
    loop_sound_explode1_index = 0;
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
    loop_import_deadzones_running = false;
    loop_import_deadzones_index = 0;
    loop_sound_stoppush_running = false;
    loop_sound_stoppush_index = 0;
    loop_stop_voices_running = false;
    loop_stop_voices_index = 0;
    loop_return_running = false;
    loop_return_index = 0;
    loop_record_inputs_running = false;
    loop_record_inputs_index = 0;
    loop_sound_attack1_running = false;
    loop_sound_attack1_index = 0;
    loop_sound_attack0_running = false;
    loop_sound_attack0_index = 0;
    loop_sound_attack3_running = false;
    loop_sound_attack3_index = 0;
    loop_sound_attack2_running = false;
    loop_sound_attack2_index = 0;
    loop_sound_idle7_running = false;
    loop_sound_idle7_index = 0;
    loop_sound_cantmoveit_running = false;
    loop_sound_cantmoveit_index = 0;
    loop_sound_uppercut3_running = false;
    loop_sound_uppercut3_index = 0;
    loop_sound_uppercut1_running = false;
    loop_sound_uppercut1_index = 0;
    loop_sound_uppercut0_running = false;
    loop_sound_uppercut0_index = 0;
    loop_restart_running = false;
    loop_restart_index = 0;
    loop_sound_go0_running = false;
    loop_sound_go0_index = 0;
    loop_sound_hurt2_running = false;
    loop_sound_hurt2_index = 0;
    loop_s_running = false;
    loop_s_index = 0;
    loop_sound_cyclone0_running = false;
    loop_sound_cyclone0_index = 0;
    loop_sound_explode2_running = false;
    loop_sound_explode2_index = 0;
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
    static DynamicLoops frame_loops;
    loops = &frame_loops;
    static bool loops_initialized = false;
    if (!loops_initialized) {
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_86, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_86, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_86, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_86, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_86, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_86, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_86, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_86, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_86, &loop_sound_explode4_running, &loop_sound_explode4_index);
        loops_initialized = true;
    }
    not_always_139_0 = loop_count;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_129_0 = loop_count;
    group_debug_mode_debugging_1 = false;
    not_always_99_0 = loop_count;
    once_condition_137_0 = false;
    once_condition_5_86 = false;
    not_always_95_0 = loop_count;
    group_mac_controls_1 = false;
    not_always_120_0 = loop_count;
    group_sound_events_milla_1 = false;
    group_sound_events_carol_1 = false;
    group_sound_events_lilac_1 = false;
    once_condition_25_86 = false;
    once_condition_62_0 = false;
    not_always_96_0 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_98_0 = loop_count;
    not_always_167_0 = loop_count;
    group_debug_mode_1 = false;
    not_always_94_0 = loop_count;
    not_always_64_0 = loop_count;
    not_always_149_0 = loop_count;
    not_always_97_0 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_101_0 = loop_count;
    group_sound_events_spade_1 = false;
    not_always_100_0 = loop_count;
    not_always_65_0 = loop_count;
    not_always_102_0 = loop_count;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_63_0 = loop_count;
}
void Frames::event_func_22095()
{
    // event 149_87
    {
        if (!(group_main_engine_1)) goto event_149_87_end;
        enemyorb_4269_instances.clear_selection();
        for (ObjectIterator it(enemyorb_4269_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyorb_4269_instances.has_selection()) goto event_149_87_end;
        FrameObject * single_instance_149_87_0; single_instance_149_87_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyorb_4269_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstinyexplosion_3761(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_149_87_0 == NULL)
                    single_instance_149_87_0 = new_obj;
            }
        }
        if (single_instance_149_87_0 == NULL) {
            single_instance_149_87_0 = add_object(create_effectstinyexplosion_3761(0, 0), 0);
            single_instance_149_87_0->destroy();
        }
        ((Active*)((Active*)single_instance_149_87_0))->set_direction(((Active*)get_single(enemyorb_4269_instances, default_active_instance))->alterables->values.get(25)*4);
        for (ObjectIterator it(enemyorb_4269_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(25, 1);
        }
    }
    event_149_87_end: ;
}
void Frames::event_func_22096()
{
    // event 171_87
    {
        if (!(group_main_engine_1)) goto event_171_87_end;
        enemythundercarrier_4270_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrier_4270_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemythundercarrier_4270_instances.has_selection()) goto event_171_87_end;
        FrameObject * single_instance_171_87_0; single_instance_171_87_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemythundercarrier_4270_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstinyexplosion_3761(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_171_87_0 == NULL)
                    single_instance_171_87_0 = new_obj;
            }
        }
        if (single_instance_171_87_0 == NULL) {
            single_instance_171_87_0 = add_object(create_effectstinyexplosion_3761(0, 0), 0);
            single_instance_171_87_0->destroy();
        }
        ((Active*)((Active*)single_instance_171_87_0))->set_direction(((Active*)get_single(enemythundercarrier_4270_instances, default_active_instance))->alterables->values.get(25)*4);
        for (ObjectIterator it(enemythundercarrier_4270_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(25, 1);
        }
    }
    event_171_87_end: ;
}
void Frames::event_func_22097()
{
    // event 186_87
    {
        if (!(group_main_engine_1)) goto event_186_87_end;
        enemyufo_4273_instances.clear_selection();
        for (ObjectIterator it(enemyufo_4273_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyufo_4273_instances.has_selection()) goto event_186_87_end;
        FrameObject * single_instance_186_87_0; single_instance_186_87_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyufo_4273_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstinyexplosion_3761(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_186_87_0 == NULL)
                    single_instance_186_87_0 = new_obj;
            }
        }
        if (single_instance_186_87_0 == NULL) {
            single_instance_186_87_0 = add_object(create_effectstinyexplosion_3761(0, 0), 0);
            single_instance_186_87_0->destroy();
        }
        ((Active*)((Active*)single_instance_186_87_0))->set_direction(((Active*)get_single(enemyufo_4273_instances, default_active_instance))->alterables->values.get(25)*4);
        for (ObjectIterator it(enemyufo_4273_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(25, 1);
        }
    }
    event_186_87_end: ;
}
void Frames::event_func_22098()
{
    // event 253_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_253_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(10)) == (9))) goto event_253_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(11)) >= (160))) goto event_253_87_end;
        bosscancerforcehandtop_4281_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandtop_4281_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) < (8))) { it.deselect(); continue; }
        }
        if (!bosscancerforcehandtop_4281_instances.has_selection()) goto event_253_87_end;
        FrameObject * single_instance_253_87_0; single_instance_253_87_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosscancerforcehandtop_4281_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstinyexplosion_3761(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_253_87_0 == NULL)
                    single_instance_253_87_0 = new_obj;
            }
        }
        if (single_instance_253_87_0 == NULL) {
            single_instance_253_87_0 = add_object(create_effectstinyexplosion_3761(0, 0), 0);
            single_instance_253_87_0->destroy();
        }
        ((Active*)((Active*)single_instance_253_87_0))->set_direction(((Active*)get_single(bosscancerforcehandtop_4281_instances, default_active_instance))->alterables->values.get(25)*4);
        FrameObject * single_instance_253_87_1; single_instance_253_87_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosscancerforcehandtop_4281_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosscancerforcedebris_4276(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_253_87_1 == NULL)
                    single_instance_253_87_1 = new_obj;
            }
        }
        if (single_instance_253_87_1 == NULL) {
            single_instance_253_87_1 = add_object(create_bosscancerforcedebris_4276(0, 0), 0);
            single_instance_253_87_1->destroy();
        }
        ((Active*)((Active*)single_instance_253_87_1))->force_frame(((Active*)get_single(bosscancerforcehandtop_4281_instances, default_active_instance))->alterables->values.get(25));
        for (ObjectIterator it(bosscancerforcehandtop_4281_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(25, 1);
        }
        ((Active*)((Active*)single_instance_253_87_1))->move_back();
    }
    event_253_87_end: ;
}
void Frames::event_func_22099()
{
    // event 254_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_254_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(10)) == (9))) goto event_254_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(11)) >= (180))) goto event_254_87_end;
        bosscancerforcehandbottom_4282_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandbottom_4282_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) < (8))) { it.deselect(); continue; }
        }
        if (!bosscancerforcehandbottom_4282_instances.has_selection()) goto event_254_87_end;
        FrameObject * single_instance_254_87_0; single_instance_254_87_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosscancerforcehandbottom_4282_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstinyexplosion_3761(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_254_87_0 == NULL)
                    single_instance_254_87_0 = new_obj;
            }
        }
        if (single_instance_254_87_0 == NULL) {
            single_instance_254_87_0 = add_object(create_effectstinyexplosion_3761(0, 0), 0);
            single_instance_254_87_0->destroy();
        }
        ((Active*)((Active*)single_instance_254_87_0))->set_direction(((Active*)get_single(bosscancerforcehandbottom_4282_instances, default_active_instance))->alterables->values.get(25)*4);
        FrameObject * single_instance_254_87_1; single_instance_254_87_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosscancerforcehandbottom_4282_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosscancerforcedebris_4276(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_254_87_1 == NULL)
                    single_instance_254_87_1 = new_obj;
            }
        }
        if (single_instance_254_87_1 == NULL) {
            single_instance_254_87_1 = add_object(create_bosscancerforcedebris_4276(0, 0), 0);
            single_instance_254_87_1->destroy();
        }
        ((Active*)((Active*)single_instance_254_87_1))->force_frame(((Active*)get_single(bosscancerforcehandbottom_4282_instances, default_active_instance))->alterables->values.get(25));
        for (ObjectIterator it(bosscancerforcehandbottom_4282_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(25, 1);
        }
        ((Active*)((Active*)single_instance_254_87_1))->move_back();
    }
    event_254_87_end: ;
}
void Frames::event_func_22100()
{
    // event 255_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_255_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(10)) == (9))) goto event_255_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(11)) >= (200))) goto event_255_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(25)) < (8))) goto event_255_87_end;
        FrameObject * single_instance_255_87_0; single_instance_255_87_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosscancerforcehead_4287_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstinyexplosion_3761(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_255_87_0 == NULL)
                    single_instance_255_87_0 = new_obj;
            }
        }
        if (single_instance_255_87_0 == NULL) {
            single_instance_255_87_0 = add_object(create_effectstinyexplosion_3761(0, 0), 0);
            single_instance_255_87_0->destroy();
        }
        ((Active*)((Active*)single_instance_255_87_0))->set_direction(((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(25)*4);
        FrameObject * single_instance_255_87_1; single_instance_255_87_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosscancerforcehead_4287_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosscancerforcedebris_4276(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_255_87_1 == NULL)
                    single_instance_255_87_1 = new_obj;
            }
        }
        if (single_instance_255_87_1 == NULL) {
            single_instance_255_87_1 = add_object(create_bosscancerforcedebris_4276(0, 0), 0);
            single_instance_255_87_1->destroy();
        }
        ((Active*)((Active*)single_instance_255_87_1))->force_frame(((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(25));
        ((Active*)((Active*)single_instance_255_87_1))->move_back();
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.add(25, 1);
    }
    event_255_87_end: ;
}
void Frames::loop_xplode_87()
{
    event_func_22095();
    event_func_22096();
    event_func_22097();
    event_func_22098();
    event_func_22099();
    event_func_22100();
}
void Frames::event_func_22101()
{
    // event 475_87
    {
        media.resume_samples();
        media.stop_samples();
        ((Counter*)get_instance(guicrystal_126_instances))->set(global_values->get(29));
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(9, global_values->get(14));
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(14, global_values->get(15));
        set_lives(get_max(global_values->get(28)-1, 1));
        global_values->set(23, 1);
    }
    event_475_87_end: ;
}
void Frames::loop_restart_87()
{
    event_func_86();
    event_func_22101();
}
void Frames::loop_wrapper_sound_explode8_87(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_sound_explode3_87(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode2_87(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_87(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_sound_explode0_87(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_87(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_87(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_sound_explode5_87(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_87(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::event_func_22102()
{
    // event 17_87
    {
        if (!(group_main_engine_1 && group_main_engine_player_player_ship_dragon_1)) goto event_17_87_end;
        playerdragontail_4094_instances.clear_selection();
        for (ObjectIterator it(playerdragontail_4094_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == ((((Active*)foreach_instance_t)->alterables->values.get(0)+4)/MathHelper()/4))) { it.deselect(); continue; }
        }
        if (!playerdragontail_4094_instances.has_selection()) goto event_17_87_end;
        for (ObjectIterator it(playerdragontail_4094_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)foreach_instance_t)->get_y()+sin_deg(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(2)-((Active*)*it)->alterables->values.get(0)*30)*(7+((Active*)*it)->alterables->values.get(0)));
        }
    }
    event_17_87_end: ;
}
void Frames::foreach_t_87()
{
    event_func_22102();
}
void Frames::event_func_22103()
{
    // event 118_87
    {
        if (!(group_main_engine_1)) goto event_118_87_end;
        if (!(((Active*)foreach_instance_f)->alterables->flags.is_on(6))) goto event_118_87_end;
        if (!(((Active*)foreach_instance_f)->test_directions(2))) goto event_118_87_end;
        if (!((((Active*)foreach_instance_f)->alterables->values.get(4)) == (1))) goto event_118_87_end;
        media.play_id(SOUND_COMMON_FIRECRACKER_430, -1, 1);
        FrameObject * single_instance_118_87_0; single_instance_118_87_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectflareburst_1803(((Active*)foreach_instance_f)->x + 0, ((Active*)foreach_instance_f)->y + 0), ((Active*)foreach_instance_f)->layer);
            if (single_instance_118_87_0 == NULL)
                single_instance_118_87_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_118_87_0))->set_angle(randrange_event(4)*90, 0);
    }
    event_118_87_end: ;
}
void Frames::event_func_22104()
{
    // event 119_87
    {
        if (!(group_main_engine_1)) goto event_119_87_end;
        if (!(((Active*)foreach_instance_f)->alterables->flags.is_on(6))) goto event_119_87_end;
        if (!(((Active*)foreach_instance_f)->test_directions(2))) goto event_119_87_end;
        if (!((((Active*)foreach_instance_f)->alterables->values.get(4)) == (7))) goto event_119_87_end;
        FrameObject * single_instance_119_87_0; single_instance_119_87_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectflareburst_1803(((Active*)foreach_instance_f)->x + 0, ((Active*)foreach_instance_f)->y + 0), ((Active*)foreach_instance_f)->layer);
            if (single_instance_119_87_0 == NULL)
                single_instance_119_87_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_119_87_0))->set_x(((Active*)foreach_instance_f)->get_x()+cos_deg(randrange_event(360))*10);
        ((Active*)((Active*)single_instance_119_87_0))->set_y(((Active*)foreach_instance_f)->get_y()+sin_deg(randrange_event(360))*10);
        ((Active*)((Active*)single_instance_119_87_0))->set_angle(randrange_event(4)*90, 0);
        media.play_id(SOUND_COMMON_FIRECRACKER_430, -1, 1);
    }
    event_119_87_end: ;
}
void Frames::event_func_22105()
{
    // event 120_87
    {
        if (!(group_main_engine_1)) goto event_120_87_end;
        if (!(((Active*)foreach_instance_f)->alterables->flags.is_on(6))) goto event_120_87_end;
        if (!(((Active*)foreach_instance_f)->test_directions(2))) goto event_120_87_end;
        if (!((((Active*)foreach_instance_f)->alterables->values.get(4)) == (13))) goto event_120_87_end;
        FrameObject * single_instance_120_87_0; single_instance_120_87_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectflareburst_1803(((Active*)foreach_instance_f)->x + 0, ((Active*)foreach_instance_f)->y + 0), ((Active*)foreach_instance_f)->layer);
            if (single_instance_120_87_0 == NULL)
                single_instance_120_87_0 = new_obj;
        }
        ((Active*)((Active*)foreach_instance_f))->destroy();
        ((Active*)((Active*)single_instance_120_87_0))->set_x(((Active*)foreach_instance_f)->get_x()+cos_deg(randrange_event(360))*20);
        ((Active*)((Active*)single_instance_120_87_0))->set_y(((Active*)foreach_instance_f)->get_y()+sin_deg(randrange_event(360))*20);
        ((Active*)((Active*)single_instance_120_87_0))->set_angle(randrange_event(4)*90, 0);
        media.play_id(SOUND_COMMON_FIRECRACKER_430, -1, 1);
    }
    event_120_87_end: ;
}
