#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_21038()
{
    // event 1999_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_1999_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1999_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (67))) goto event_1999_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1999_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_1999_85_end: ;
}
void Frames::event_func_21039()
{
    // event 2000_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_2000_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_2000_85_end;
        if (not_always_2000_85 > loop_count) {
            not_always_2000_85 = loop_count + 2;
            goto event_2000_85_end;
        }
        not_always_2000_85 = loop_count + 2;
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
    
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_1500_129);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2000_85_end: ;
}
void Frames::event_func_21040()
{
    // event 2001_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_2001_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_2001_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_2001_85_end: ;
}
void Frames::event_func_21041()
{
    // event 2002_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1)) goto event_2002_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_2002_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2002_85_end;
        global_values->set(4, 99);
        next_frame = 0 + 0;    
    
    }
    event_2002_85_end: ;
}
void Frames::event_func_21042()
{
    // event 2004_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2004_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
    }
    event_2004_85_end: ;
}
void Frames::event_func_21043()
{
    // event 2005_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2005_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2005_85_end;
        if (once_condition_2005_85) goto event_2005_85_end;
        once_condition_2005_85 = true;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(npcfallenhero_4227_instances))->get_x()+80);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1590);
        ((Active*)get_instance(npcfallenhero_4227_instances))->set_visible(true);
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcfallenhero_4227_instances))->get_x()+160);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(10);
        }
        kingdomstone_1602_instances.clear_selection();
        for (ObjectIterator it(kingdomstone_1602_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        breakableshuigangpillar_4219_instances.clear_selection();
        for (ObjectIterator it(breakableshuigangpillar_4219_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2005_85_end: ;
}
void Frames::event_func_21044()
{
    // event 2006_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2006_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2006_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1161);
            ((Active*)*it)->set_x(-48);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1161);
            ((Active*)*it)->set_x(-128);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
    }
    event_2006_85_end: ;
}
void Frames::event_func_21045()
{
    // event 2007_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2007_85_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_2007_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2007_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2007_85_end: ;
}
void Frames::event_func_21046()
{
    // event 2008_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2008_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2008_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (60))) goto event_2008_85_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_2008_85_end: ;
}
void Frames::event_func_21047()
{
    // event 2009_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2009_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2009_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (80))) goto event_2009_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 68);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(2);
    }
    event_2009_85_end: ;
}
void Frames::event_func_21048()
{
    // event 2010_85
    bool or_result_2010_85 = false;
    bool or_temp_result_2010_85_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto or_event_2010_85_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2010_85_0_end;
        or_result_2010_85 = true;
        or_temp_result_2010_85_0 = true;
    }
    or_event_2010_85_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_2010_85_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 2010_85
    bool or_temp_result_2010_85_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto or_event_2010_85_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2010_85_1_end;
        or_result_2010_85 = true;
        or_temp_result_2010_85_1 = true;
    }
    or_event_2010_85_1_end: ;
    if (or_temp_result_2010_85_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 2010_85
    bool or_temp_result_2010_85_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto or_event_2010_85_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2010_85_2_end;
        or_result_2010_85 = true;
        or_temp_result_2010_85_2 = true;
        or_event_2010_85_2_end: ;
        if (or_temp_result_2010_85_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_2010_85) goto or_final_or_event_2010_85_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_2010_85_0 || or_temp_result_2010_85_1 || or_temp_result_2010_85_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_2010_85_2_end: ;
}
void Frames::event_func_21049()
{
    // event 2011_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2011_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2011_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (68))) goto event_2011_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (71))) goto event_2011_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2011_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_2011_85_end: ;
}
void Frames::event_func_21050()
{
    // event 2012_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2012_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (70))) goto event_2012_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(8, 1);
    }
    event_2012_85_end: ;
}
void Frames::event_func_21051()
{
    // event 2013_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2013_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (71))) goto event_2013_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(8, 0);
    }
    event_2013_85_end: ;
}
void Frames::event_func_21052()
{
    // event 2014_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2014_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (71))) goto event_2014_85_end;
        if (once_condition_2014_85) goto event_2014_85_end;
        once_condition_2014_85 = true;
        ((Active*)get_instance(npcfallenhero_4227_instances))->set_direction(1);
        ((Active*)get_instance(npcfallenhero_4227_instances))->force_frame(0);
        ((Active*)get_instance(npcfallenhero_4227_instances))->restore_frame();
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
    }
    event_2014_85_end: ;
}
void Frames::event_func_21053()
{
    // event 2015_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2015_85_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_2015_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (71))) goto event_2015_85_end;
        if (!((media.get_channel_position(-1 +20)) > (1100))) goto event_2015_85_end;
        ((Active*)get_instance(npcfallenhero_4227_instances))->set_direction(2);
        ((Active*)get_instance(npcfallenhero_4227_instances))->force_frame(randrange_event(3));
    }
    event_2015_85_end: ;
}
void Frames::event_func_21054()
{
    // event 2016_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2016_85_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_2016_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (71))) goto event_2016_85_end;
        if (!((media.get_channel_position(-1 +20)) <= (0))) goto event_2016_85_end;
        if (!(((Active*)get_instance(npcfallenhero_4227_instances))->test_directions(4))) goto event_2016_85_end;
        ((Active*)get_instance(npcfallenhero_4227_instances))->force_frame(0);
    }
    event_2016_85_end: ;
}
void Frames::event_func_21055()
{
    // event 2017_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2017_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2017_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (71))) goto event_2017_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2017_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
        ((Active*)get_instance(npcfallenhero_4227_instances))->set_direction(2);
        ((Active*)get_instance(npcfallenhero_4227_instances))->force_frame(0);
    }
    event_2017_85_end: ;
}
void Frames::event_func_21056()
{
    // event 2018_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2018_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2018_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (50))) goto event_2018_85_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
            ((Active*)*it)->set_direction(17);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-10);
        }
    }
    event_2018_85_end: ;
}
void Frames::event_func_21057()
{
    // event 2019_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2019_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2019_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (50))) goto event_2019_85_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(npcfallenhero_4227_instances))->get_x()+70))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto event_2019_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.play_id(SOUND_BEHEADING_366, -1, 1);
        ((Active*)get_instance(npcfallenhero_4227_instances))->force_animation(8);
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(12);
            ((Active*)*it)->force_frame(4);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(npcfallenhero_4227_instances))->alterables->values.add(2, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 3);
        ((Active*)get_instance(npcfallenhero_4227_instances))->alterables->flags.enable(5);
        media.play_id(SOUND_BREVON_BLADE_347, -1, 1);
    }
    event_2019_85_end: ;
}
void Frames::event_func_21058()
{
    // event 2020_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2020_85_end;
        if (!(((Active*)get_instance(npcfallenhero_4227_instances))->alterables->flags.is_on(5))) goto event_2020_85_end;
        FrameObject * single_instance_2020_85_0; single_instance_2020_85_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcfallenhero_4227_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsplayersplode_327(parent->x + 13, parent->y + -21), parent->layer);
                if (single_instance_2020_85_0 == NULL)
                    single_instance_2020_85_0 = new_obj;
            }
        }
        if (single_instance_2020_85_0 == NULL) {
            single_instance_2020_85_0 = add_object(create_effectsplayersplode_327(0, 0), 0);
            single_instance_2020_85_0->destroy();
        }
        ((Active*)((Active*)single_instance_2020_85_0))->get_movement()->set_speed(40+randrange_event(20));
        static FlatObjectList swap_2020_85;
        swap_2020_85.clear();
        {
            swap_2020_85.push_back(((Active*)single_instance_2020_85_0));
        }
        ((Active*)((Active*)single_instance_2020_85_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_2020_85_0))->set_x(((Active*)single_instance_2020_85_0)->get_x()-16+randrange_event(33));
        ((Active*)((Active*)single_instance_2020_85_0))->set_y(((Active*)single_instance_2020_85_0)->get_y()-16+randrange_event(33));
        ((Active*)((Active*)single_instance_2020_85_0))->set_direction(pick_random(6, 11, 12, 13, 14, 15, 16));
        ((Active*)((Active*)single_instance_2020_85_0))->get_movement()->set_deceleration(0);
        swap_position(swap_2020_85);
    }
    event_2020_85_end: ;
}
void Frames::event_func_21059()
{
    // event 2035_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2035_85_end;
        if (!(((Active*)get_instance(npcfallenhero_4227_instances))->alterables->flags.is_on(5))) goto event_2035_85_end;
        FrameObject * single_instance_2035_85_0; single_instance_2035_85_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcfallenhero_4227_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsplayersplode_327(parent->x + 13, parent->y + -21), parent->layer);
                if (single_instance_2035_85_0 == NULL)
                    single_instance_2035_85_0 = new_obj;
            }
        }
        if (single_instance_2035_85_0 == NULL) {
            single_instance_2035_85_0 = add_object(create_effectsplayersplode_327(0, 0), 0);
            single_instance_2035_85_0->destroy();
        }
        ((Active*)((Active*)single_instance_2035_85_0))->get_movement()->set_speed(40+randrange_event(20));
        static FlatObjectList swap_2035_85;
        swap_2035_85.clear();
        {
            swap_2035_85.push_back(((Active*)single_instance_2035_85_0));
        }
        ((Active*)((Active*)single_instance_2035_85_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_2035_85_0))->set_x(((Active*)single_instance_2035_85_0)->get_x()-16+randrange_event(33));
        ((Active*)((Active*)single_instance_2035_85_0))->set_y(((Active*)single_instance_2035_85_0)->get_y()-16+randrange_event(33));
        ((Active*)((Active*)single_instance_2035_85_0))->set_direction(pick_random(6, 11, 12, 13, 14, 15, 16));
        ((Active*)((Active*)single_instance_2035_85_0))->get_movement()->set_deceleration(0);
        ((Active*)get_instance(npcfallenhero_4227_instances))->alterables->flags.disable(5);
        swap_position(swap_2035_85);
    }
    event_2035_85_end: ;
}
void Frames::event_func_21060()
{
    // event 2036_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2036_85_end;
        effectsplayersplode_327_instances.clear_selection();
        for (ObjectIterator it(effectsplayersplode_327_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+1+((Active*)*it)->get_movement()->get_speed()*0.2, 0);
            ((Active*)*it)->force_frame(1);
        }
    }
    event_2036_85_end: ;
}
void Frames::event_func_21061()
{
    // event 2037_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2037_85_end;
        effectsplayersplode_327_instances.clear_selection();
        for (ObjectIterator it(effectsplayersplode_327_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (frame_bottom()+12))) { it.deselect(); continue; }
        }
        if (!effectsplayersplode_327_instances.has_selection()) goto event_2037_85_end;
        for (ObjectIterator it(effectsplayersplode_327_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2037_85_end: ;
}
void Frames::event_func_21062()
{
    // event 2038_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2038_85_end;
        if (!((((Active*)get_instance(npcfallenhero_4227_instances))->alterables->values.get(2)) > (0))) goto event_2038_85_end;
        if (!((((Active*)get_instance(npcfallenhero_4227_instances))->alterables->values.get(2)) < (3))) goto event_2038_85_end;
        ((Active*)get_instance(npcfallenhero_4227_instances))->alterables->values.add(0, ((Active*)get_instance(npcfallenhero_4227_instances))->alterables->values.get(1));
        ((Active*)get_instance(npcfallenhero_4227_instances))->set_angle(((Active*)get_instance(npcfallenhero_4227_instances))->alterables->values.get(0), 0);
        ((Active*)get_instance(npcfallenhero_4227_instances))->alterables->values.add(1, 0.1);
    }
    event_2038_85_end: ;
}
void Frames::event_func_21063()
{
    // event 2039_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2039_85_end;
        if (!((((Active*)get_instance(npcfallenhero_4227_instances))->alterables->values.get(1)) > (0))) goto event_2039_85_end;
        if (!((((Active*)get_instance(npcfallenhero_4227_instances))->alterables->values.get(0)) >= (90))) goto event_2039_85_end;
        ((Active*)get_instance(npcfallenhero_4227_instances))->alterables->values.set(1, -2);
        ((Active*)get_instance(npcfallenhero_4227_instances))->alterables->values.add(2, 1);
    }
    event_2039_85_end: ;
}
void Frames::event_func_21064()
{
    // event 2040_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2040_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_2040_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (80))) goto event_2040_85_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(20);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(2);
    }
    event_2040_85_end: ;
}
void Frames::event_func_21065()
{
    // event 2041_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2041_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2041_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (72))) goto event_2041_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2041_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcfallenhero_4227_instances))->set_direction(2);
        ((Active*)get_instance(npcfallenhero_4227_instances))->force_frame(0);
    }
    event_2041_85_end: ;
}
void Frames::event_func_21066()
{
    // event 2042_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2042_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_2042_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcsyntax_2534_instances))->set_x(((Active*)get_instance(brevon_3698_instances, default_active_instance))->get_x()+80);
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.set(10, ((Active*)get_instance(brevon_3698_instances, default_active_instance))->get_y()-90);
        ((Active*)get_instance(npcsyntax_2534_instances))->force_animation(7);
        media.play_id(SOUND_SYNTAX_APPEAR_2_284, -1, 1);
    }
    event_2042_85_end: ;
}
void Frames::event_func_21067()
{
    // event 2043_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2043_85_end;
        if (((Active*)get_instance(npcsyntax_2534_instances))->test_animation(7)) goto event_2043_85_end;
        if (not_always_2043_85 > loop_count) {
            not_always_2043_85 = loop_count + 2;
            goto event_2043_85_end;
        }
        not_always_2043_85 = loop_count + 2;
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.set(14, -1);
    }
    event_2043_85_end: ;
}
void Frames::event_func_21068()
{
    // event 2044_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2044_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2044_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_2044_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
    }
    event_2044_85_end: ;
}
void Frames::event_func_21069()
{
    // event 2045_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2045_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2045_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (73))) goto event_2045_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (75))) goto event_2045_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2045_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_2045_85_end: ;
}
void Frames::event_func_21070()
{
    // event 2046_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2046_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (74))) goto event_2046_85_end;
        if (not_always_2046_85 > loop_count) {
            not_always_2046_85 = loop_count + 2;
            goto event_2046_85_end;
        }
        not_always_2046_85 = loop_count + 2;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(8);
        }
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(2);
    }
    event_2046_85_end: ;
}
void Frames::event_func_21071()
{
    // event 2047_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2047_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (75))) goto event_2047_85_end;
        if (not_always_2047_85 > loop_count) {
            not_always_2047_85 = loop_count + 2;
            goto event_2047_85_end;
        }
        not_always_2047_85 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
    }
    event_2047_85_end: ;
}
void Frames::event_func_21072()
{
    // event 2048_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2048_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2048_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (75))) goto event_2048_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2048_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcfallenhero_4227_instances))->set_direction(2);
        ((Active*)get_instance(npcfallenhero_4227_instances))->force_frame(0);
    }
    event_2048_85_end: ;
}
void Frames::event_func_21073()
{
    // event 2049_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2049_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_2049_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (40))) goto event_2049_85_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, 0.4);
        ((Active*)get_instance(npcsyntax_2534_instances))->set_x(((Active*)get_instance(npcsyntax_2534_instances))->get_x()+3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 0.6);
    }
    event_2049_85_end: ;
}
void Frames::event_func_21074()
{
    // event 2050_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2050_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_2050_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (40))) goto event_2050_85_end;
        ((Active*)get_instance(syntaxprojection1_4215_instances))->set_visible(true);
        media.play_id(SOUND_PLBLOCK_APPEAR_328, -1, 1);
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_visible(true);
        }
        kingdomstone_1602_instances.clear_selection();
        for (ObjectIterator it(kingdomstone_1602_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        for (ObjectIterator it(kingdomstone_1602_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_2050_85_end: ;
}
void Frames::event_func_21075()
{
    // event 2051_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2051_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_2051_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (90))) goto event_2051_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
    }
    event_2051_85_end: ;
}
void Frames::event_func_21076()
{
    // event 2052_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2052_85_end;
        kingdomstone_1602_instances.clear_selection();
        for (ObjectIterator it(kingdomstone_1602_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(syntaxprojection1_4215_instances));
            if (parent == NULL) goto pos_end_2052_85_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -131, parent->get_y() + -3);
            pos_end_2052_85_0: ;
        }
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(syntaxprojection1_4215_instances));
            if (parent == NULL) goto pos_end_2052_85_1;
            ((Active*)*it)->set_global_position(parent->get_x() + -95, parent->get_y() + 18);
            pos_end_2052_85_1: ;
        }
    }
    event_2052_85_end: ;
}
void Frames::event_func_21077()
{
    // event 2053_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2053_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (76))) goto event_2053_85_end;
        if (!((media.get_channel_position(-1 +20)) > (1600))) goto event_2053_85_end;
        if (!((media.get_channel_position(-1 +20)) < (2600))) goto event_2053_85_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(12);
            ((Active*)*it)->force_speed(14);
            ((Active*)*it)->restore_frame();
        }
    }
    event_2053_85_end: ;
}
void Frames::event_func_21078()
{
    // event 2054_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2054_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (76))) goto event_2054_85_end;
        if (!((media.get_channel_position(-1 +20)) > (2600))) goto event_2054_85_end;
        if (!((media.get_channel_position(-1 +20)) < (3180))) goto event_2054_85_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_2054_85_end: ;
}
void Frames::event_func_21079()
{
    // event 2055_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2055_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (76))) goto event_2055_85_end;
        if (!((media.get_channel_position(-1 +20)) > (3180))) goto event_2055_85_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_2055_85_end: ;
}
void Frames::event_func_21080()
{
    // event 2056_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2056_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2056_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (76))) goto event_2056_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (78))) goto event_2056_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2056_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_2056_85_end: ;
}
void Frames::event_func_21081()
{
    // event 2057_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2057_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (77))) goto event_2057_85_end;
        if (not_always_2057_85 > loop_count) {
            not_always_2057_85 = loop_count + 2;
            goto event_2057_85_end;
        }
        not_always_2057_85 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(2);
    }
    event_2057_85_end: ;
}
void Frames::event_func_21082()
{
    // event 2058_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2058_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (78))) goto event_2058_85_end;
        if (not_always_2058_85 > loop_count) {
            not_always_2058_85 = loop_count + 2;
            goto event_2058_85_end;
        }
        not_always_2058_85 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
    }
    event_2058_85_end: ;
}
void Frames::event_func_21083()
{
    // event 2059_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2059_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2059_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (78))) goto event_2059_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2059_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcfallenhero_4227_instances))->set_direction(2);
        ((Active*)get_instance(npcfallenhero_4227_instances))->force_frame(0);
    }
    event_2059_85_end: ;
}
void Frames::event_func_21084()
{
    // event 2060_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2060_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_2060_85_end;
        if (!(((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)/MathHelper()/2)%MathHelper()%2) == (0))) goto event_2060_85_end;
        ((Active*)get_instance(syntaxprojection1_4215_instances))->set_visible(false);
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        kingdomstone_1602_instances.clear_selection();
        for (ObjectIterator it(kingdomstone_1602_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_2060_85_end: ;
}
void Frames::event_func_21085()
{
    // event 2061_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2061_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_2061_85_end;
        if (!(((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)/MathHelper()/2)%MathHelper()%2) == (1))) goto event_2061_85_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(syntaxprojection1_4215_instances))->set_visible(true);
        kingdomstone_1602_instances.clear_selection();
        for (ObjectIterator it(kingdomstone_1602_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_2061_85_end: ;
}
void Frames::event_func_21086()
{
    // event 2062_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2062_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_2062_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (30))) goto event_2062_85_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(syntaxprojection1_4215_instances))->set_visible(false);
        kingdomstone_1602_instances.clear_selection();
        for (ObjectIterator it(kingdomstone_1602_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.play_id(SOUND_PLBLOCK_VANISH_329, -1, 1);
    }
    event_2062_85_end: ;
}
void Frames::event_func_21087()
{
    // event 2063_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2063_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (12))) goto event_2063_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (30))) goto event_2063_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(2);
    }
    event_2063_85_end: ;
}
void Frames::event_func_21088()
{
    // event 2064_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2064_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2064_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (79))) goto event_2064_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (80))) goto event_2064_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2064_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
    }
    event_2064_85_end: ;
}
void Frames::event_func_21089()
{
    // event 2065_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2065_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2065_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (80))) goto event_2065_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2065_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcfallenhero_4227_instances))->set_direction(2);
        ((Active*)get_instance(npcfallenhero_4227_instances))->force_frame(0);
    }
    event_2065_85_end: ;
}
void Frames::event_func_21090()
{
    // event 2066_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2066_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) >= (14))) goto event_2066_85_end;
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.set(14, 1);
        ((Active*)get_instance(npcsyntax_2534_instances))->set_x(((Active*)get_instance(npcsyntax_2534_instances))->get_x()+2);
    }
    event_2066_85_end: ;
}
void Frames::event_func_21091()
{
    // event 2067_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2067_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (14))) goto event_2067_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (50))) goto event_2067_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_direction(0);
        }
    }
    event_2067_85_end: ;
}
void Frames::event_func_21092()
{
    // event 2068_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2068_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (15))) goto event_2068_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (30))) goto event_2068_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(2);
    }
    event_2068_85_end: ;
}
void Frames::event_func_21093()
{
    // event 2069_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2069_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) >= (15))) goto event_2069_85_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-2);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_2069_85_end: ;
}
void Frames::event_func_21094()
{
    // event 2070_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2070_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) >= (15))) goto event_2070_85_end;
        if (!((media.get_channel_position(-1 +20)) > (0))) goto event_2070_85_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(17);
        }
    }
    event_2070_85_end: ;
}
void Frames::event_func_21095()
{
    // event 2071_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2071_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (15))) goto event_2071_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (150))) goto event_2071_85_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 1);
    }
    event_2071_85_end: ;
}
void Frames::event_func_21096()
{
    // event 2072_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2072_85_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_left()-30))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto event_2072_85_end;
        if (not_always_2072_85 > loop_count) {
            not_always_2072_85 = loop_count + 2;
            goto event_2072_85_end;
        }
        not_always_2072_85 = loop_count + 2;
        media.play_id(SOUND_BREVON_STEP_2_222, -1, 1);
    }
    event_2072_85_end: ;
}
void Frames::event_func_21097()
{
    // event 2073_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2073_85_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_left()-30))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto event_2073_85_end;
        if (not_always_2073_85 > loop_count) {
            not_always_2073_85 = loop_count + 2;
            goto event_2073_85_end;
        }
        not_always_2073_85 = loop_count + 2;
        media.play_id(SOUND_BREVON_STEP_2_222, -1, 1);
    }
    event_2073_85_end: ;
}
void Frames::event_func_21098()
{
    // event 2074_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2074_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2074_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (81))) goto event_2074_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2074_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcfallenhero_4227_instances))->set_direction(2);
        ((Active*)get_instance(npcfallenhero_4227_instances))->force_frame(0);
    }
    event_2074_85_end: ;
}
void Frames::event_func_21099()
{
    // event 2075_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2075_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (16))) goto event_2075_85_end;
        if (not_always_2075_85 > loop_count) {
            not_always_2075_85 = loop_count + 2;
            goto event_2075_85_end;
        }
        not_always_2075_85 = loop_count + 2;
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
    
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_1500_129);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2075_85_end: ;
}
void Frames::event_func_21100()
{
    // event 2076_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2076_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (16))) goto event_2076_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_2076_85_end: ;
}
void Frames::event_func_21101()
{
    // event 2077_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1)) goto event_2077_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (16))) goto event_2077_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2077_85_end;
        global_values->set(4, 6);
        next_frame = (index+1-0)-1 + 0;    
    
    }
    event_2077_85_end: ;
}
void Frames::event_func_21102()
{
    // event 2080_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2080_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2080_85_end;
        if (once_condition_2080_85) goto event_2080_85_end;
        once_condition_2080_85 = true;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 1200);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 3450);
    }
    event_2080_85_end: ;
}
void Frames::event_func_21103()
{
    // event 2081_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2081_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2081_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(3530);
            ((Active*)*it)->set_x(frame_left()-60);
            ((Active*)*it)->set_visible(true);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(3530);
            ((Active*)*it)->set_x(frame_left()-230);
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(npcmayor_4060_instances))->set_y(3529);
        ((Active*)get_instance(npcmayor_4060_instances))->set_x(frame_left()-100);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(3530);
            ((Active*)*it)->set_x(frame_left()-150);
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->set_y(3530);
        ((Active*)get_instance(npcshellduck_552_instances))->set_x(frame_left()-190);
        ((Active*)get_instance(npcshellduck_552_instances))->set_visible(true);
    }
    event_2081_85_end: ;
}
void Frames::event_func_21104()
{
    // event 2082_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2082_85_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_2082_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2082_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 120);
    }
    event_2082_85_end: ;
}
void Frames::event_func_21105()
{
    // event 2083_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2083_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2083_85_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(1);
        ((Active*)get_instance(npcshellduck_552_instances))->force_speed(35);
        ((Active*)get_instance(npcshellduck_552_instances))->set_direction(0);
        ((Active*)get_instance(npcshellduck_552_instances))->set_x(((Active*)get_instance(npcshellduck_552_instances))->get_x()+3);
    }
    event_2083_85_end: ;
}
void Frames::event_func_21106()
{
    // event 2084_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2084_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2084_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (200))) goto event_2084_85_end;
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(1);
        ((Active*)get_instance(npcmayor_4060_instances))->set_direction(0);
        ((Active*)get_instance(npcmayor_4060_instances))->set_x(((Active*)get_instance(npcmayor_4060_instances))->get_x()+3);
    }
    event_2084_85_end: ;
}
void Frames::event_func_21107()
{
    // event 2085_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2085_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2085_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (230))) goto event_2085_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
        }
    }
    event_2085_85_end: ;
}
void Frames::event_func_21108()
{
    // event 2086_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2086_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2086_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (220))) goto event_2086_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
        }
    }
    event_2086_85_end: ;
}
void Frames::event_func_21109()
{
    // event 2087_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2087_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2087_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (240))) goto event_2087_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
        }
    }
    event_2087_85_end: ;
}
void Frames::event_func_21110()
{
    // event 2088_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2088_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2088_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (200))) goto event_2088_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 82);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(5);
    }
    event_2088_85_end: ;
}
void Frames::event_func_21111()
{
    // event 2089_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2089_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2089_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (220))) goto event_2089_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_2089_85_end: ;
}
void Frames::event_func_21112()
{
    // event 2090_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2090_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2090_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (240))) goto event_2090_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_2090_85_end: ;
}
void Frames::event_func_21113()
{
    // event 2091_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2091_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2091_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (230))) goto event_2091_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_2091_85_end: ;
}
void Frames::event_func_21114()
{
    // event 2092_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2092_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2092_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (260))) goto event_2092_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(5);
        ((Active*)get_instance(npcshellduck_552_instances))->set_direction(16);
    }
    event_2092_85_end: ;
}
void Frames::event_func_21115()
{
    // event 2094_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2094_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (82))) goto event_2094_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) <= (83))) goto event_2094_85_end;
        if (!((media.get_channel_position(-1 +20)) > (4100))) goto event_2094_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 30);
    }
    event_2094_85_end: ;
}
void Frames::event_func_21116()
{
    // event 2095_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2095_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (82))) goto event_2095_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) <= (83))) goto event_2095_85_end;
        if (!((media.get_channel_position(-1 +20)) > (8600))) goto event_2095_85_end;
        ((Active*)get_instance(npcmayor_4060_instances))->set_direction(16);
    }
    event_2095_85_end: ;
}
void Frames::event_func_21117()
{
    // event 2096_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2096_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (82))) goto event_2096_85_end;
        if (!((media.get_channel_position(-1 +20)) > (0))) goto event_2096_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(8, 1);
    }
    event_2096_85_end: ;
}
void Frames::event_func_21118()
{
    // event 2097_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2097_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (83))) goto event_2097_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(8, 0);
    }
    event_2097_85_end: ;
}
void Frames::event_func_21119()
{
    // event 2098_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2098_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2098_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (82))) goto event_2098_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2098_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_2098_85_end: ;
}
void Frames::event_func_21120()
{
    // event 2099_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2099_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2099_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_2099_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (83))) goto event_2099_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2099_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
        media.stop_channel(20-1);
        media.play_id(SOUND_COMMON_GACHAPONWIN_188, -1, 1);
        FrameObject * single_instance_2099_85_0; single_instance_2099_85_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcmayor_4060_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectzaobuff_4057(parent->x + 0, parent->y + -50), parent->layer);
                if (single_instance_2099_85_0 == NULL)
                    single_instance_2099_85_0 = new_obj;
            }
        }
        if (single_instance_2099_85_0 == NULL) {
            single_instance_2099_85_0 = add_object(create_effectzaobuff_4057(0, 0), 0);
            single_instance_2099_85_0->destroy();
        }
        ((Active*)((Active*)single_instance_2099_85_0))->set_direction(2);
        ((Active*)get_instance(npcmayor_4060_instances))->set_direction(16);
        ((Active*)get_instance(npcmayor_4060_instances))->force_frame(30);
    }
    event_2099_85_end: ;
}
void Frames::event_func_21121()
{
    // event 2100_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2100_85_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_2100_85_end;
        effectzaobuff_4057_instances.clear_selection();
        for (ObjectIterator it(effectzaobuff_4057_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_2100_85_end: ;
}
void Frames::event_func_21122()
{
    // event 2101_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2101_85_end;
        effectzaobuff_4057_instances.clear_selection();
        for (ObjectIterator it(effectzaobuff_4057_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (25))) { it.deselect(); continue; }
        }
        if (!effectzaobuff_4057_instances.has_selection()) goto event_2101_85_end;
        for (ObjectIterator it(effectzaobuff_4057_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2101_85_end: ;
}
void Frames::event_func_21123()
{
    // event 2102_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2102_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2102_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (40))) goto event_2102_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(36);
        }
    }
    event_2102_85_end: ;
}
void Frames::event_func_21124()
{
    // event 2103_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2103_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2103_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (50))) goto event_2103_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(33);
        }
    }
    event_2103_85_end: ;
}
void Frames::event_func_21125()
{
    // event 2105_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2105_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2105_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (84))) goto event_2105_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2105_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_2105_85_end: ;
}
void Frames::event_func_21126()
{
    // event 2106_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2106_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (85))) goto event_2106_85_end;
        if (once_condition_2106_85) goto event_2106_85_end;
        once_condition_2106_85 = true;
        ((Active*)get_instance(npcmayor_4060_instances))->set_direction(0);
        ((Active*)get_instance(npcmayor_4060_instances))->force_frame(0);
    }
    event_2106_85_end: ;
}
void Frames::event_func_21127()
{
    // event 2107_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2107_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2107_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (85))) goto event_2107_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (87))) goto event_2107_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2107_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
        media.stop_channel(20-1);
    }
    event_2107_85_end: ;
}
void Frames::event_func_21128()
{
    // event 2108_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2108_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2108_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (12))) goto event_2108_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-2);
            ((Active*)*it)->restore_frame();
        }
    }
    event_2108_85_end: ;
}
void Frames::event_func_21129()
{
    // event 2109_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2109_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2109_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (12))) goto event_2109_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
    }
    event_2109_85_end: ;
}
void Frames::event_func_21130()
{
    // event 2110_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2110_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2110_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (30))) goto event_2110_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(21);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_2110_85_end: ;
}
void Frames::event_func_21131()
{
    // event 2111_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2111_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2111_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (10))) goto event_2111_85_end;
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(9);
        ((Active*)get_instance(npcmayor_4060_instances))->set_direction(5);
        ((Active*)get_instance(npcmayor_4060_instances))->restore_frame();
    }
    event_2111_85_end: ;
}
void Frames::event_func_21132()
{
    // event 2112_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2112_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2112_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (50))) goto event_2112_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(23);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-10);
            ((Active*)*it)->move_back();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(21);
        }
    }
    event_2112_85_end: ;
}
void Frames::event_func_21133()
{
    // event 2113_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2113_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2113_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (50))) goto event_2113_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(npcmayor_4060_instances))->get_x()+30))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_2113_85_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(30);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2113_85_end: ;
}
void Frames::event_func_21134()
{
    // event 2114_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2114_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2114_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (87))) goto event_2114_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (91))) goto event_2114_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2114_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_2114_85_end: ;
}
void Frames::event_func_21135()
{
    // event 2115_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2115_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (87))) goto event_2115_85_end;
        if (once_condition_2115_85) goto event_2115_85_end;
        once_condition_2115_85 = true;
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(3);
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()+20);
    }
    event_2115_85_end: ;
}
void Frames::event_func_21136()
{
    // event 2116_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2116_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (88))) goto event_2116_85_end;
        if (once_condition_2116_85) goto event_2116_85_end;
        once_condition_2116_85 = true;
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(5);
        ((Active*)get_instance(npcmayor_4060_instances))->set_direction(0);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()-20);
    }
    event_2116_85_end: ;
}
void Frames::event_func_21137()
{
    // event 2117_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_2117_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2117_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (91))) goto event_2117_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2117_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
        media.stop_channel(20-1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
            ((Active*)*it)->restore_frame();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
            ((Active*)*it)->restore_frame();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->force_frame(6);
        media.play(str_data_voices_42+global_strings->get(11)+str_li_li_07_21_ogg_118, 21-1, 1);
        media.play(str_data_voices_42+global_strings->get(11)+str_ca_carol_sweet_ogg_337, 22-1, 1);
        media.play(str_data_voices_42+global_strings->get(11)+str_mi_mi_10_02_ogg_338, 23-1, 1);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    event_2117_85_end: ;
}
