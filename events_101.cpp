#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_8280()
{
    // event 1921_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1921_33_end;
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.sub(12, ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(13));
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.sub(9, ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(13));
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(12, ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(12)%MathHelper()%360);
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(9, ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(9)%MathHelper()%360);
    }
    event_1921_33_end: ;
}
void Frames::event_func_8281()
{
    // event 1922_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1922_33_end;
        if (!((((Active*)get_instance(ship2_2000_instances))->alterables->values.get(1)) == (320))) goto event_1922_33_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(16);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1922_33_end: ;
}
void Frames::event_func_8282()
{
    // event 1923_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1923_33_end;
        set_display_center(-1, ((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()-120+randrange_event(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)));
    }
    event_1923_33_end: ;
}
void Frames::event_func_8283()
{
    // event 1924_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1924_33_end;
        if (!((((Active*)get_instance(ship2_2000_instances))->alterables->values.get(1)) == (360))) goto event_1924_33_end;
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(10, frame_left()-700);
        ((Active*)get_instance(bosspantherlegfr_2016_instances))->set_visible(true);
        ((Active*)get_instance(bosspantherfootfr_2015_instances))->set_visible(true);
        ((Active*)get_instance(bosspanthershoulderf2_2014_instances))->set_visible(true);
        ((Active*)get_instance(bosspanthershoulderf_2013_instances))->set_visible(true);
        ((Active*)get_instance(bosspantherkneef_2011_instances))->set_visible(true);
        ((Active*)get_instance(bosspantherlegfl_2012_instances))->set_visible(true);
        ((Active*)get_instance(bosspantherhipf_2010_instances))->set_visible(true);
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->set_visible(true);
        ((Active*)get_instance(bosspantherjaw_2008_instances))->set_visible(true);
        ((Active*)get_instance(bosspantherhead_2007_instances))->set_visible(true);
        ((Active*)get_instance(bosspantherfootfl_2006_instances))->set_visible(true);
        bosspantherribs_2005_instances.clear_selection();
        for (ObjectIterator it(bosspantherribs_2005_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bosspanthertail_2017_instances.clear_selection();
        for (ObjectIterator it(bosspanthertail_2017_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(bosspantherrider_2004_instances))->set_visible(true);
    }
    event_1924_33_end: ;
}
void Frames::event_func_8284()
{
    // event 1925_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1925_33_end;
        if (!((((Active*)get_instance(ship2_2000_instances))->alterables->values.get(1)) > (360))) goto event_1925_33_end;
        if (!((((Active*)get_instance(bosspanthershoulderf2_2014_instances))->alterables->values.get(1)) == (0))) goto event_1925_33_end;
        if (!((((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(10)) < (frame_left()-50))) goto event_1925_33_end;
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.add(10, 16-((Active*)get_instance(bosspanthershoulderf2_2014_instances))->alterables->values.get(0)*16);
    }
    event_1925_33_end: ;
}
void Frames::event_func_8285()
{
    // event 1926_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1926_33_end;
        if (!((((Active*)get_instance(ship2_2000_instances))->alterables->values.get(1)) > (100))) goto event_1926_33_end;
        if (!((((Active*)get_instance(ship2_2000_instances))->alterables->values.get(1)) < (360))) goto event_1926_33_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+0.2, 10));
    }
    event_1926_33_end: ;
}
void Frames::event_func_8286()
{
    // event 1927_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1927_33_end;
        if (!((((Active*)get_instance(ship2_2000_instances))->alterables->values.get(1)) == (280))) goto event_1927_33_end;
        if (once_condition_1927_33) goto event_1927_33_end;
        once_condition_1927_33 = true;
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
    }
    event_1927_33_end: ;
}
void Frames::event_func_8287()
{
    // event 1928_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1928_33_end;
        if (!((((Active*)get_instance(ship2_2000_instances))->alterables->values.get(1)) == (320))) goto event_1928_33_end;
        if (once_condition_1928_33) goto event_1928_33_end;
        once_condition_1928_33 = true;
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
    }
    event_1928_33_end: ;
}
void Frames::event_func_8288()
{
    // event 1929_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1929_33_end;
        if (!((((Active*)get_instance(ship2_2000_instances))->alterables->values.get(1)) == (330))) goto event_1929_33_end;
        if (once_condition_1929_33) goto event_1929_33_end;
        once_condition_1929_33 = true;
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
    }
    event_1929_33_end: ;
}
void Frames::event_func_8289()
{
    // event 1930_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1930_33_end;
        if (!((((Active*)get_instance(ship2_2000_instances))->alterables->values.get(1)) == (340))) goto event_1930_33_end;
        if (once_condition_1930_33) goto event_1930_33_end;
        once_condition_1930_33 = true;
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
    }
    event_1930_33_end: ;
}
void Frames::event_func_8290()
{
    // event 1931_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1931_33_end;
        if (!((((Active*)get_instance(ship2_2000_instances))->alterables->values.get(1)) == (350))) goto event_1931_33_end;
        if (once_condition_1931_33) goto event_1931_33_end;
        once_condition_1931_33 = true;
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
    }
    event_1931_33_end: ;
}
void Frames::event_func_8291()
{
    // event 1932_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1932_33_end;
        if (!((((Active*)get_instance(ship2_2000_instances))->alterables->values.get(1)) == (360))) goto event_1932_33_end;
        if (once_condition_1932_33) goto event_1932_33_end;
        once_condition_1932_33 = true;
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
    }
    event_1932_33_end: ;
}
void Frames::event_func_8292()
{
    // event 1933_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1933_33_end;
        if (!((((Active*)get_instance(ship2_2000_instances))->alterables->values.get(1)) > (360))) goto event_1933_33_end;
        if (!((((Active*)get_instance(bosspanthershoulderf2_2014_instances))->alterables->values.get(1)) == (0))) goto event_1933_33_end;
        if (!((((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(10)) >= (frame_left()-50))) goto event_1933_33_end;
        if (!((((Active*)get_instance(bosspanthershoulderf2_2014_instances))->alterables->values.get(0)) < (1))) goto event_1933_33_end;
        ((Active*)get_instance(bosspanthershoulderf2_2014_instances))->alterables->values.add(0, 0.025);
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.add(11, 0.25);
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.add(10, 8-((Active*)get_instance(bosspanthershoulderf2_2014_instances))->alterables->values.get(0)*8);
    }
    event_1933_33_end: ;
}
void Frames::event_func_8293()
{
    // event 1934_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1934_33_end;
        if (!((((Active*)get_instance(ship2_2000_instances))->alterables->values.get(1)) > (360))) goto event_1934_33_end;
        if (!((((Active*)get_instance(bosspanthershoulderf2_2014_instances))->alterables->values.get(1)) == (0))) goto event_1934_33_end;
        if (!((((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(10)) >= (frame_left()-50))) goto event_1934_33_end;
        if (!((((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(13)) > (0))) goto event_1934_33_end;
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.sub(13, 0.25);
    }
    event_1934_33_end: ;
}
void Frames::event_func_8294()
{
    // event 1935_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1935_33_end;
        if (!((((Active*)get_instance(ship2_2000_instances))->alterables->values.get(1)) == (380))) goto event_1935_33_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(10);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(10);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(10);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(10);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(10);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(10);
        }
    }
    event_1935_33_end: ;
}
void Frames::event_func_8295()
{
    // event 1936_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1936_33_end;
        if (!((((Active*)get_instance(ship2_2000_instances))->alterables->values.get(1)) == (440))) goto event_1936_33_end;
        if (not_always_1936_33 > loop_count) {
            not_always_1936_33 = loop_count + 2;
            goto event_1936_33_end;
        }
        not_always_1936_33 = loop_count + 2;
        media.play_id(SOUND_SERP_MADLAUGH_193, -1, 1);
        ((Active*)get_instance(bosspantherrider_2004_instances))->set_direction(2);
    }
    event_1936_33_end: ;
}
void Frames::event_func_8296()
{
    // event 1937_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1937_33_end;
        if (!((((Active*)get_instance(ship2_2000_instances))->alterables->values.get(1)) == (400))) goto event_1937_33_end;
        if (not_always_1937_33 > loop_count) {
            not_always_1937_33 = loop_count + 2;
            goto event_1937_33_end;
        }
        not_always_1937_33 = loop_count + 2;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_79+global_strings->get(4)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(4)+str_0_1_126);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_reset_music_127+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_1937_33_end: ;
}
void Frames::event_func_8297()
{
    // event 1938_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1938_33_end;
        if (!((((Active*)get_instance(ship2_2000_instances))->alterables->values.get(1)) == (490))) goto event_1938_33_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_1938_33_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 5);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(13, 0);
        media.play_id(SOUND_LILAC_COMETSTART_9, -1, 1);
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, 100);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-8);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(16, 0);
        ((Active*)get_instance(playerskinsash_435_instances))->restore_frame();
        ((Active*)get_instance(playerskinsash_435_instances))->restore_speed();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
    }
    event_1938_33_end: ;
}
void Frames::event_func_8298()
{
    // event 1939_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1939_33_end;
        if (!((((Active*)get_instance(ship2_2000_instances))->alterables->values.get(1)) == (490))) goto event_1939_33_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (1))) goto event_1939_33_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerskinsash_435_instances))->restore_frame();
        ((Active*)get_instance(playerskinsash_435_instances))->restore_speed();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
    }
    event_1939_33_end: ;
}
void Frames::event_func_8299()
{
    // event 1940_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1940_33_end;
        if (!((((Active*)get_instance(ship2_2000_instances))->alterables->values.get(1)) == (484))) goto event_1940_33_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (2))) goto event_1940_33_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        media.play_id(SOUND_CAROL_BIKESTART_126, -1, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 8);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, 3);
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
            ((Active*)*it)->alterables->flags.enable(8);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4), 30));
        FrameObject * single_instance_1940_33_0; single_instance_1940_33_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1940_33_0 == NULL)
                    single_instance_1940_33_0 = new_obj;
            }
        }
        if (single_instance_1940_33_0 == NULL) {
            single_instance_1940_33_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1940_33_0->destroy();
        }
        global_values->set(1, 3);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, 100);
    }
    event_1940_33_end: ;
}
void Frames::event_func_8300()
{
    // event 1941_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1941_33_end;
        if (!((((Active*)get_instance(ship2_2000_instances))->alterables->values.get(1)) >= (484))) goto event_1941_33_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_1941_33_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1941_33_end;
        if (once_condition_1941_33) goto event_1941_33_end;
        once_condition_1941_33 = true;
        FrameObject * single_instance_1941_33_0; single_instance_1941_33_0 = NULL;
        // select single: true false false
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator p_it(playerskincarolbike_399_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1941_33_0 == NULL)
                    single_instance_1941_33_0 = new_obj;
            }
        }
        if (single_instance_1941_33_0 == NULL) {
            single_instance_1941_33_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1941_33_0->destroy();
        }
        ((Active*)((Active*)single_instance_1941_33_0))->set_x_scale(0.5);
        ((Active*)((Active*)single_instance_1941_33_0))->set_angle(((Active*)get_single(playerskincarolbike_399_instances, default_active_instance))->get_angle(), 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(6, 2);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(5, 2);
    }
    event_1941_33_end: ;
}
void Frames::event_func_8301()
{
    // event 1942_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1942_33_end;
        if (!((((Active*)get_instance(ship2_2000_instances))->alterables->values.get(1)) == (490))) goto event_1942_33_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) >= (5))) goto event_1942_33_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerskinsash_435_instances))->restore_frame();
        ((Active*)get_instance(playerskinsash_435_instances))->restore_speed();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
    }
    event_1942_33_end: ;
}
void Frames::event_func_8302()
{
    // event 1943_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1943_33_end;
        if (!((((Active*)get_instance(ship2_2000_instances))->alterables->values.get(1)) >= (484))) goto event_1943_33_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1943_33_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(1, 0.1);
    }
    event_1943_33_end: ;
}
void Frames::event_func_8303()
{
    // event 1944_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1944_33_end;
        if (!((((Active*)get_instance(ship2_2000_instances))->alterables->values.get(1)) == (484))) goto event_1944_33_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
    }
    event_1944_33_end: ;
}
void Frames::event_func_8304()
{
    // event 1945_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1945_33_end;
        if (!((((Active*)get_instance(ship2_2000_instances))->alterables->values.get(1)) >= (484))) goto event_1945_33_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, ((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(6, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)-4, -100));
    }
    event_1945_33_end: ;
}
void Frames::event_func_8305()
{
    // event 1946_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1946_33_end;
        if (!((((Active*)get_instance(ship2_2000_instances))->alterables->values.get(1)) == (520))) goto event_1946_33_end;
        ((Active*)get_instance(bosspanthershoulderf2_2014_instances))->alterables->values.set(1, 1);
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(13, 3);
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(12, 90);
        ((Active*)get_instance(bosspantherrider_2004_instances))->set_direction(0);
    }
    event_1946_33_end: ;
}
void Frames::event_func_8306()
{
    // event 1947_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1947_33_end;
        if (!((((Active*)get_instance(bosspanthershoulderf2_2014_instances))->alterables->values.get(1)) == (1))) goto event_1947_33_end;
        if (!((((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(13)) < (15))) goto event_1947_33_end;
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.add(13, 0.2);
    }
    event_1947_33_end: ;
}
void Frames::event_func_8307()
{
    // event 1948_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1948_33_end;
        if (!((((Active*)get_instance(bosspanthershoulderf2_2014_instances))->alterables->values.get(1)) == (1))) goto event_1948_33_end;
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.add(10, ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(13));
        ((Active*)get_instance(bosspanthershoulderf2_2014_instances))->alterables->values.set(0, get_max(((Active*)get_instance(bosspanthershoulderf2_2014_instances))->alterables->values.get(0)-0.05, 0));
    }
    event_1948_33_end: ;
}
void Frames::event_func_8308()
{
    // event 1966_33
    {
        if (!(group_main_engine_1)) goto event_1966_33_end;
        if (!((global_values->get(4)) < (2))) goto event_1966_33_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (8430))) goto event_1966_33_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (9430))) goto event_1966_33_end;
        global_values->set(4, 2);
        global_values->set(5, 8430);
        global_values->set(6, 608);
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
    event_1966_33_end: ;
}
void Frames::event_func_8309()
{
    // event 1967_33
    {
        if (!(group_main_engine_1)) goto event_1967_33_end;
        if (!((global_values->get(4)) < (3))) goto event_1967_33_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (10560))) goto event_1967_33_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (11560))) goto event_1967_33_end;
        global_values->set(4, 3);
        global_values->set(5, 10880);
        global_values->set(6, 560);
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
    event_1967_33_end: ;
}
void Frames::event_func_8310()
{
    // event 1968_33
    {
        if (!(group_main_engine_1)) goto event_1968_33_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1968_33_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->get_x()) > (((Active*)get_instance(minibosssamu_1891_instances, default_active_instance))->get_x()-240))) goto event_1968_33_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->get_x()) < (((Active*)get_instance(minibosssamu_1891_instances, default_active_instance))->get_x()+240))) goto event_1968_33_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->get_y()) > (((Active*)get_instance(minibosssamu_1891_instances, default_active_instance))->get_y()))) goto event_1968_33_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1968_33_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (48))) goto event_1968_33_end;
        if (!((global_values->get(4)) < (3))) goto event_1968_33_end;
        {
            loop_trigger_deactivate_boss_running = true;
            int times = int(1);
            loop_trigger_deactivate_boss_index = 0;
            while (loop_trigger_deactivate_boss_index < times) {
                loop_trigger_deactivate_boss_23();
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
    event_1968_33_end: ;
}
void Frames::event_func_8311()
{
    // event 1971_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1)) goto event_1971_33_end;
        if (once_condition_1971_33) goto event_1971_33_end;
        once_condition_1971_33 = true;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(16, ((Active*)*it)->get_x());
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->set_visible(true);
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->set_visible(true);
        ((Active*)get_instance(minibosssamuwheel_1888_instances))->set_visible(true);
    }
    event_1971_33_end: ;
}
void Frames::event_func_8312()
{
    // event 1972_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1)) goto event_1972_33_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_1972_33_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 336);
    }
    event_1972_33_end: ;
}
void Frames::event_func_8313()
{
    // event 1973_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1)) goto event_1973_33_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)))) goto event_1973_33_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3));
    }
    event_1973_33_end: ;
}
void Frames::event_func_8314()
{
    // event 1974_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1)) goto event_1974_33_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.add(4, ((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4)+sin_deg(((Active*)*it)->alterables->values.get(8))*8);
        }
        ((Active*)get_instance(minibosssamuwheel_1888_instances))->set_angle(((Active*)get_instance(minibosssamuwheel_1888_instances))->alterables->values.get(0), 0);
        ((Active*)get_instance(minibosssamuwheel_1888_instances))->alterables->values.set(0, (((Active*)get_instance(minibosssamuwheel_1888_instances))->alterables->values.get(0)+12)%MathHelper()%360);
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->set_x(((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(3)+((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(0));
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->set_y(((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(4)+((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(1)+sin_deg(((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(8)-60)*8);
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->set_x(((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(3)+((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(0));
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->set_y(((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(4)+((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(1)+sin_deg(((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(8)-60)*8);
        ((Active*)get_instance(minibosssamuwheel_1888_instances))->set_x(((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(3));
        ((Active*)get_instance(minibosssamuwheel_1888_instances))->set_y(((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(4)+sin_deg(((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(8))*8);
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->set_angle(((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2), 0);
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->set_angle(((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(2), 0);
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(9), 0);
        }
        ((Active*)get_instance(bossgate_1893_instances))->move_back();
    }
    event_1974_33_end: ;
}
void Frames::event_func_8315()
{
    // event 1978_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1)) goto event_1978_33_end;
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.set(2, sin_deg(((Active*)get_instance(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(8))*-10+((Active*)get_instance(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(5)*-2.5);
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(5)*-2.5);
        }
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.set(0, cos_deg(0-((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(9))*-56+sin_deg(((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(9))*40);
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.set(1, sin_deg(0-((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(9))*-56+cos_deg(((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(9))*40);
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.set(2, sin_deg(((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(8))*10+((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(5)*-2.5);
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.set(0, cos_deg(0-((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(9))*56+sin_deg(((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(9))*40);
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.set(1, sin_deg(0-((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(9))*56+cos_deg(((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(9))*40);
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
            ((Active*)*it)->alterables->values.set(8, (((Active*)*it)->alterables->values.get(8)+8)%MathHelper()%360);
        }
    }
    event_1978_33_end: ;
}
void Frames::event_func_8316()
{
    // event 1986_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1)) goto event_1986_33_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (((Active*)get_instance(player_406_instances))->get_y()-40))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_1986_33_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 8);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1) {
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1 = true;
        }
        ((Active*)get_instance(minibosssamufloorcheck_1892_instances))->set_x(((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(3));
        ((Active*)get_instance(minibosssamufloorcheck_1892_instances))->set_y(((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(4)+120);
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.set(13, 0);
        }
    }
    event_1986_33_end: ;
}
void Frames::event_func_8317()
{
    // event 1987_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1)) goto event_1987_33_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) < (2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_1987_33_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1) {
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1 = true;
        }
        ((Active*)get_instance(minibosssamufloorcheck_1892_instances))->set_x(((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(3));
        ((Active*)get_instance(minibosssamufloorcheck_1892_instances))->set_y(((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(4)+120);
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(13, 1);
        }
    }
    event_1987_33_end: ;
}
void Frames::event_func_8318()
{
    // event 1988_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1)) goto event_1988_33_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_1988_33_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 10);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1) {
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1 = true;
        }
        ((Active*)get_instance(minibosssamufloorcheck_1892_instances))->set_x(((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(3));
        ((Active*)get_instance(minibosssamufloorcheck_1892_instances))->set_y(((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(4)+120);
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.set(13, 0);
        }
    }
    event_1988_33_end: ;
}
void Frames::event_func_8319()
{
    // event 1990_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_1990_33_end;
        if (!((((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2)) < (0))) goto event_1990_33_end;
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.set(2, get_min(((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2)+0.2, 0));
    }
    event_1990_33_end: ;
}
void Frames::event_func_8320()
{
    // event 1991_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_1991_33_end;
        if (!((((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2)) > (0))) goto event_1991_33_end;
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.set(2, get_max(((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2)-0.2, 0));
    }
    event_1991_33_end: ;
}
void Frames::event_func_8321()
{
    // event 1992_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_1992_33_end;
        if (!((((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(2)) < (0))) goto event_1992_33_end;
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.set(2, get_min(((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(2)+0.2, 0));
    }
    event_1992_33_end: ;
}
void Frames::event_func_8322()
{
    // event 1993_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_1993_33_end;
        if (!((((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(2)) > (0))) goto event_1993_33_end;
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.set(2, get_max(((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(2)-0.2, 0));
    }
    event_1993_33_end: ;
}
void Frames::event_func_8323()
{
    // event 1994_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_1994_33_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) < (30))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_1994_33_end;
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.set(1, get_max(((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(1)-4, -40));
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_1994_33_end: ;
}
void Frames::event_func_8324()
{
    // event 1995_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_1995_33_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) < (30))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_1995_33_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.set(1, get_max(((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(1)-4, -40));
    }
    event_1995_33_end: ;
}
void Frames::event_func_8325()
{
    // event 2000_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2000_33_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (60))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2000_33_end;
        if (!((((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(1)) > (-40))) goto event_2000_33_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+4);
        }
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.set(1, get_min(((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(1)+16, 72));
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.set(1, get_max(((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(1)-4, -40));
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->flags.enable(1);
    }
    event_2000_33_end: ;
}
void Frames::event_func_8326()
{
    // event 2001_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2001_33_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (60))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2001_33_end;
        if (!((((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(1)) > (-40))) goto event_2001_33_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+4);
        }
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.set(1, get_min(((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(1)+16, 72));
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.set(1, get_max(((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(1)-4, -40));
    }
    event_2001_33_end: ;
}
void Frames::event_func_8327()
{
    // event 2002_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2002_33_end;
        minibosssamulefthand_1889_instances.clear_selection();
        breakablefloor2_1776_instances.clear_selection();
        if (!check_overlap(minibosssamulefthand_1889_instances, breakablefloor2_1776_instances)) goto event_2002_33_end;
        if (!(((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->flags.is_on(1))) goto event_2002_33_end;
        for (ObjectIterator it(breakablefloor2_1776_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(24, -6);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 6);
    }
    event_2002_33_end: ;
}
void Frames::event_func_8328()
{
    // event 2003_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2003_33_end;
        minibosssamulefthand_1889_instances.clear_selection();
        breakablefloor1_1775_instances.clear_selection();
        if (!check_overlap(minibosssamulefthand_1889_instances, breakablefloor1_1775_instances)) goto event_2003_33_end;
        if (!(((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->flags.is_on(1))) goto event_2003_33_end;
        for (ObjectIterator it(breakablefloor1_1775_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(24, -6);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 6);
    }
    event_2003_33_end: ;
}
void Frames::event_func_8329()
{
    // event 2004_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2004_33_end;
        minibosssamulefthand_1889_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(minibosssamulefthand_1889_instances, playercharactersensor_400_instances)) goto event_2004_33_end;
        if (!(((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->flags.is_on(1))) goto event_2004_33_end;
        if (!((((Active*)get_instance(minibosssamulefthand_1889_instances))->get_y()) < (((Active*)get_instance(playercharactersensor_400_instances))->get_y()))) goto event_2004_33_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2004_33_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2004_33_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)*-8);
    }
    event_2004_33_end: ;
}
void Frames::event_func_8330()
{
    // event 2005_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2005_33_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (60))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2005_33_end;
        if (!((((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(1)) > (0))) goto event_2005_33_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2005_33_end;
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.set(0, get_min(((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(0)+5, -30));
    }
    event_2005_33_end: ;
}
void Frames::event_func_8331()
{
    // event 2006_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2006_33_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (60))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2006_33_end;
        if (!((((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(1)) > (0))) goto event_2006_33_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2006_33_end;
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.set(0, get_max(((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(0)-5, 30));
    }
    event_2006_33_end: ;
}
void Frames::event_func_8332()
{
    // event 2007_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2007_33_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (60))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2007_33_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->flags.disable(1);
    }
    event_2007_33_end: ;
}
void Frames::event_func_8333()
{
    // event 2009_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2009_33_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (90))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2009_33_end;
        if (!((((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(1)) > (-40))) goto event_2009_33_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+4);
        }
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.set(1, get_max(((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(1)-8, -40));
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.set(0, get_max(((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(0)-4, -56));
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.set(1, get_min(((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(1)+16, 72));
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->flags.enable(1);
    }
    event_2009_33_end: ;
}
void Frames::event_func_8334()
{
    // event 2010_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2010_33_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (90))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2010_33_end;
        if (!((((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(1)) > (-40))) goto event_2010_33_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+4);
        }
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.set(1, get_min(((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(1)+16, 72));
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.set(1, get_max(((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(1)-8, -40));
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.set(0, get_min(((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(0)+4, 56));
    }
    event_2010_33_end: ;
}
void Frames::event_func_8335()
{
    // event 2011_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2011_33_end;
        minibosssamurighthand_1890_instances.clear_selection();
        breakablefloor2_1776_instances.clear_selection();
        if (!check_overlap(minibosssamurighthand_1890_instances, breakablefloor2_1776_instances)) goto event_2011_33_end;
        if (!(((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->flags.is_on(1))) goto event_2011_33_end;
        for (ObjectIterator it(breakablefloor2_1776_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(24, -6);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 6);
    }
    event_2011_33_end: ;
}
void Frames::event_func_8336()
{
    // event 2012_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2012_33_end;
        minibosssamurighthand_1890_instances.clear_selection();
        breakablefloor1_1775_instances.clear_selection();
        if (!check_overlap(minibosssamurighthand_1890_instances, breakablefloor1_1775_instances)) goto event_2012_33_end;
        if (!(((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->flags.is_on(1))) goto event_2012_33_end;
        for (ObjectIterator it(breakablefloor1_1775_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(24, -6);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 6);
    }
    event_2012_33_end: ;
}
void Frames::event_func_8337()
{
    // event 2013_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2013_33_end;
        minibosssamurighthand_1890_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(minibosssamurighthand_1890_instances, playercharactersensor_400_instances)) goto event_2013_33_end;
        if (!(((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->flags.is_on(1))) goto event_2013_33_end;
        if (!((((Active*)get_instance(minibosssamurighthand_1890_instances))->get_y()) < (((Active*)get_instance(playercharactersensor_400_instances))->get_y()))) goto event_2013_33_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2013_33_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2013_33_end;
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)*-8);
    }
    event_2013_33_end: ;
}
void Frames::event_func_8338()
{
    // event 2014_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2014_33_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (90))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2014_33_end;
        if (!((((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(1)) > (0))) goto event_2014_33_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2014_33_end;
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.set(0, get_max(((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(0)-5, 30));
    }
    event_2014_33_end: ;
}
void Frames::event_func_8339()
{
    // event 2015_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2015_33_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (90))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2015_33_end;
        if (!((((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(1)) > (0))) goto event_2015_33_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2015_33_end;
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.set(0, get_min(((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(0)+5, -30));
    }
    event_2015_33_end: ;
}
void Frames::event_func_8340()
{
    // event 2016_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2016_33_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (90))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2016_33_end;
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.set(1, get_max(((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(1)-4, 40));
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.set(0, get_min(((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(0)+4, 56));
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 6);
        }
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.set(1, get_min(((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(1)+10, 40));
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->flags.disable(1);
    }
    event_2016_33_end: ;
}
void Frames::event_func_8341()
{
    // event 2017_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2017_33_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (90))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2017_33_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 6);
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.set(1, get_max(((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(1)-4, 40));
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.set(0, get_max(((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(0)-4, -56));
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.set(1, get_min(((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(1)+10, 40));
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->flags.disable(1);
    }
    event_2017_33_end: ;
}
void Frames::event_func_8342()
{
    // event 2020_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_2020_33_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2020_33_end;
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.set(2, get_min(((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2)+((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(10), 135));
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.set(2, get_max(((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(2)-((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(10), -135));
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.5, 2));
        }
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.set(0, cos_deg(0-((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2)*0.75)*-56+sin_deg(((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2)*0.75)*40);
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.set(1, sin_deg(0-((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2)*0.75)*-56+cos_deg(((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2)*0.75)*40);
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.set(0, cos_deg(0-((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(2)*0.75)*56+sin_deg(((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(2)*0.75)*40);
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.set(1, sin_deg(0-((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(2)*0.75)*56+cos_deg(((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(2)*0.75)*40);
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 2);
        }
    }
    event_2020_33_end: ;
}
void Frames::event_func_8343()
{
    // event 2021_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_2021_33_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2021_33_end;
        if (!((((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2)) >= (135))) goto event_2021_33_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_2021_33_end: ;
}
void Frames::event_func_8344()
{
    // event 2023_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_2023_33_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2023_33_end;
        FrameObject * single_instance_2023_33_0; single_instance_2023_33_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(minibosssamulefthand_1889_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemylaser_1641(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2023_33_0 == NULL)
                    single_instance_2023_33_0 = new_obj;
            }
        }
        if (single_instance_2023_33_0 == NULL) {
            single_instance_2023_33_0 = add_object(create_enemylaser_1641(0, 0), 0);
            single_instance_2023_33_0->destroy();
        }
        FrameObject * single_instance_2023_33_1; single_instance_2023_33_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(minibosssamulefthand_1889_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectgunspark_1851(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2023_33_1 == NULL)
                    single_instance_2023_33_1 = new_obj;
            }
        }
        if (single_instance_2023_33_1 == NULL) {
            single_instance_2023_33_1 = add_object(create_effectgunspark_1851(0, 0), 0);
            single_instance_2023_33_1->destroy();
        }
        ((Active*)((Active*)single_instance_2023_33_1))->set_angle(((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2)+90, 0);
        ((Active*)((Active*)single_instance_2023_33_0))->alterables->values.set(1, ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2));
        ((Active*)((Active*)single_instance_2023_33_0))->alterables->values.set(0, 5);
        ((Active*)((Active*)single_instance_2023_33_0))->set_direction(8);
    }
    event_2023_33_end: ;
}
void Frames::event_func_8345()
{
    // event 2024_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_2024_33_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2024_33_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        FrameObject * single_instance_2024_33_0; single_instance_2024_33_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(minibosssamurighthand_1890_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemylaser_1641(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2024_33_0 == NULL)
                    single_instance_2024_33_0 = new_obj;
            }
        }
        if (single_instance_2024_33_0 == NULL) {
            single_instance_2024_33_0 = add_object(create_enemylaser_1641(0, 0), 0);
            single_instance_2024_33_0->destroy();
        }
        FrameObject * single_instance_2024_33_1; single_instance_2024_33_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(minibosssamurighthand_1890_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectgunspark_1851(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2024_33_1 == NULL)
                    single_instance_2024_33_1 = new_obj;
            }
        }
        if (single_instance_2024_33_1 == NULL) {
            single_instance_2024_33_1 = add_object(create_effectgunspark_1851(0, 0), 0);
            single_instance_2024_33_1->destroy();
        }
        ((Active*)((Active*)single_instance_2024_33_1))->set_angle(((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(2)+90, 0);
        ((Active*)((Active*)single_instance_2024_33_0))->alterables->values.set(1, ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(2)+180);
        ((Active*)((Active*)single_instance_2024_33_0))->alterables->values.set(0, 5);
        media.play_id(SOUND_BLASTER_MM_171, -1, 1);
        ((Active*)((Active*)single_instance_2024_33_0))->set_direction(24);
    }
    event_2024_33_end: ;
}
void Frames::event_func_8346()
{
    // event 2025_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_2025_33_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (11))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2025_33_end;
        FrameObject * single_instance_2025_33_0; single_instance_2025_33_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(minibosssamulefthand_1889_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemylaser_1641(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2025_33_0 == NULL)
                    single_instance_2025_33_0 = new_obj;
            }
        }
        if (single_instance_2025_33_0 == NULL) {
            single_instance_2025_33_0 = add_object(create_enemylaser_1641(0, 0), 0);
            single_instance_2025_33_0->destroy();
        }
        FrameObject * single_instance_2025_33_1; single_instance_2025_33_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(minibosssamulefthand_1889_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectgunspark_1851(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2025_33_1 == NULL)
                    single_instance_2025_33_1 = new_obj;
            }
        }
        if (single_instance_2025_33_1 == NULL) {
            single_instance_2025_33_1 = add_object(create_effectgunspark_1851(0, 0), 0);
            single_instance_2025_33_1->destroy();
        }
        ((Active*)((Active*)single_instance_2025_33_1))->set_angle(((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2)+90, 0);
        ((Active*)((Active*)single_instance_2025_33_0))->alterables->values.set(1, ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2));
        ((Active*)((Active*)single_instance_2025_33_0))->alterables->values.set(0, 5);
        ((Active*)((Active*)single_instance_2025_33_0))->set_direction(8);
    }
    event_2025_33_end: ;
}
void Frames::event_func_8347()
{
    // event 2026_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_2026_33_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (11))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2026_33_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        FrameObject * single_instance_2026_33_0; single_instance_2026_33_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(minibosssamurighthand_1890_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemylaser_1641(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2026_33_0 == NULL)
                    single_instance_2026_33_0 = new_obj;
            }
        }
        if (single_instance_2026_33_0 == NULL) {
            single_instance_2026_33_0 = add_object(create_enemylaser_1641(0, 0), 0);
            single_instance_2026_33_0->destroy();
        }
        FrameObject * single_instance_2026_33_1; single_instance_2026_33_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(minibosssamurighthand_1890_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectgunspark_1851(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2026_33_1 == NULL)
                    single_instance_2026_33_1 = new_obj;
            }
        }
        if (single_instance_2026_33_1 == NULL) {
            single_instance_2026_33_1 = add_object(create_effectgunspark_1851(0, 0), 0);
            single_instance_2026_33_1->destroy();
        }
        ((Active*)((Active*)single_instance_2026_33_1))->set_angle(((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(2)+90, 0);
        ((Active*)((Active*)single_instance_2026_33_0))->alterables->values.set(1, ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(2)+180);
        ((Active*)((Active*)single_instance_2026_33_0))->alterables->values.set(0, 5);
        media.play_id(SOUND_BLASTER_MM_171, -1, 1);
        ((Active*)((Active*)single_instance_2026_33_0))->set_direction(24);
    }
    event_2026_33_end: ;
}
void Frames::event_func_8348()
{
    // event 2027_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_2027_33_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (21))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2027_33_end;
        FrameObject * single_instance_2027_33_0; single_instance_2027_33_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(minibosssamulefthand_1889_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemylaser_1641(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2027_33_0 == NULL)
                    single_instance_2027_33_0 = new_obj;
            }
        }
        if (single_instance_2027_33_0 == NULL) {
            single_instance_2027_33_0 = add_object(create_enemylaser_1641(0, 0), 0);
            single_instance_2027_33_0->destroy();
        }
        FrameObject * single_instance_2027_33_1; single_instance_2027_33_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(minibosssamulefthand_1889_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectgunspark_1851(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2027_33_1 == NULL)
                    single_instance_2027_33_1 = new_obj;
            }
        }
        if (single_instance_2027_33_1 == NULL) {
            single_instance_2027_33_1 = add_object(create_effectgunspark_1851(0, 0), 0);
            single_instance_2027_33_1->destroy();
        }
        ((Active*)((Active*)single_instance_2027_33_1))->set_angle(((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2)+90, 0);
        ((Active*)((Active*)single_instance_2027_33_0))->alterables->values.set(1, ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2));
        ((Active*)((Active*)single_instance_2027_33_0))->alterables->values.set(0, 5);
        ((Active*)((Active*)single_instance_2027_33_0))->set_direction(8);
    }
    event_2027_33_end: ;
}
void Frames::event_func_8349()
{
    // event 2028_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_2028_33_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (21))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2028_33_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        FrameObject * single_instance_2028_33_0; single_instance_2028_33_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(minibosssamurighthand_1890_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemylaser_1641(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2028_33_0 == NULL)
                    single_instance_2028_33_0 = new_obj;
            }
        }
        if (single_instance_2028_33_0 == NULL) {
            single_instance_2028_33_0 = add_object(create_enemylaser_1641(0, 0), 0);
            single_instance_2028_33_0->destroy();
        }
        FrameObject * single_instance_2028_33_1; single_instance_2028_33_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(minibosssamurighthand_1890_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectgunspark_1851(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2028_33_1 == NULL)
                    single_instance_2028_33_1 = new_obj;
            }
        }
        if (single_instance_2028_33_1 == NULL) {
            single_instance_2028_33_1 = add_object(create_effectgunspark_1851(0, 0), 0);
            single_instance_2028_33_1->destroy();
        }
        ((Active*)((Active*)single_instance_2028_33_1))->set_angle(((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(2)+90, 0);
        ((Active*)((Active*)single_instance_2028_33_0))->alterables->values.set(1, ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(2)+180);
        ((Active*)((Active*)single_instance_2028_33_0))->alterables->values.set(0, 5);
        media.play_id(SOUND_BLASTER_MM_171, -1, 1);
        ((Active*)((Active*)single_instance_2028_33_0))->set_direction(24);
    }
    event_2028_33_end: ;
}
void Frames::event_func_8350()
{
    // event 2030_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_2030_33_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2030_33_end;
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.set(2, get_max(((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2)-((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(10), 0));
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.set(2, get_min(((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(2)+((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(10), 0));
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.5, 2));
        }
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.set(0, cos_deg(0-((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2)*0.75)*-56+sin_deg(((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2)*0.75)*40);
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.set(1, sin_deg(0-((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2)*0.75)*-56+cos_deg(((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2)*0.75)*40);
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.set(0, cos_deg(0-((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(2)*0.75)*56+sin_deg(((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(2)*0.75)*40);
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.set(1, sin_deg(0-((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(2)*0.75)*56+cos_deg(((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(2)*0.75)*40);
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 2);
        }
    }
    event_2030_33_end: ;
}
void Frames::event_func_8351()
{
    // event 2031_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_2031_33_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2031_33_end;
        if (!((((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2)) <= (0))) goto event_2031_33_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1) {
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1 = true;
        }
    }
    event_2031_33_end: ;
}
void Frames::event_func_8352()
{
    // event 2035_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto event_2035_33_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2035_33_end;
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.set(2, get_max(((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(2)-((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(10), -90));
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.5, 2));
        }
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.set(0, cos_deg(0-((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(2)*0.75)*56+sin_deg(((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(2)*0.75)*40);
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.set(1, sin_deg(0-((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(2)*0.75)*56+cos_deg(((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(2)*0.75)*40);
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.set(2, ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2)-((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(10)*0.25);
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.set(0, cos_deg(0-((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2)*0.75)*-56+sin_deg(((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2)*0.75)*40);
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.set(1, sin_deg(0-((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2)*0.75)*-56+cos_deg(((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2)*0.75)*40);
    }
    event_2035_33_end: ;
}
void Frames::event_func_8353()
{
    // event 2036_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto event_2036_33_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (-1))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2036_33_end;
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.set(2, get_min(((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2)+((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(10), 90));
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.5, 2));
        }
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.set(0, cos_deg(0-((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2)*0.75)*-56+sin_deg(((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2)*0.75)*40);
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.set(1, sin_deg(0-((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2)*0.75)*-56+cos_deg(((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2)*0.75)*40);
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.set(2, ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(2)+((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(10)*0.25);
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.set(0, cos_deg(0-((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(2)*0.75)*56+sin_deg(((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(2)*0.75)*40);
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.set(1, sin_deg(0-((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(2)*0.75)*56+cos_deg(((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(2)*0.75)*40);
    }
    event_2036_33_end: ;
}
void Frames::event_func_8354()
{
    // event 2040_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto event_2040_33_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2040_33_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, (((Active*)*it)->alterables->values.get(8)+2)%MathHelper()%360);
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        ((Active*)get_instance(minibosssamuwheel_1888_instances))->alterables->values.add(0, 4);
    }
    event_2040_33_end: ;
}
void Frames::event_func_8355()
{
    // event 2045_33
    bool or_result_2045_33 = false;
    bool or_temp_result_2045_33_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto or_event_2045_33_0_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (50))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto or_event_2045_33_0_end;
        or_result_2045_33 = true;
        or_temp_result_2045_33_0 = true;
    }
    or_event_2045_33_0_end: ;
    minibosssamu_1891_instances.clear_saved_selection();
    if (or_temp_result_2045_33_0) {
        minibosssamu_1891_instances.save_selection();
    }
    // event 2045_33
    bool or_temp_result_2045_33_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto or_event_2045_33_1_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (50))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto or_event_2045_33_1_end;
        bossgate_1893_instances.clear_selection();
        if (!check_overlap(minibosssamu_1891_instances, bossgate_1893_instances)) goto or_event_2045_33_1_end;
        or_result_2045_33 = true;
        or_temp_result_2045_33_1 = true;
        or_event_2045_33_1_end: ;
        bossgate_1893_instances.clear_saved_selection();
        if (or_temp_result_2045_33_1) {
            bossgate_1893_instances.save_selection();
            minibosssamu_1891_instances.save_selection();
        }
        if (!or_result_2045_33) goto or_final_or_event_2045_33_1_end;
        minibosssamu_1891_instances.empty_selection();
        bossgate_1893_instances.empty_selection();
        if (or_temp_result_2045_33_1) {
            bossgate_1893_instances.restore_selection();
        }
        if (or_temp_result_2045_33_0 || or_temp_result_2045_33_1) {
            minibosssamu_1891_instances.restore_selection();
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
    or_final_or_event_2045_33_1_end: ;
}
void Frames::event_func_8356()
{
    // event 2048_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto event_2048_33_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2048_33_end;
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.set(2, get_min(((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(2)+((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(10), 0));
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.5, 2));
        }
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.set(0, cos_deg(0-((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(2)*0.75)*56+sin_deg(((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(2)*0.75)*40);
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.set(1, sin_deg(0-((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(2)*0.75)*56+cos_deg(((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(2)*0.75)*40);
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.set(2, get_min(((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2)+((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(10)*0.25, 0));
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.set(0, cos_deg(0-((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2)*0.75)*-56+sin_deg(((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2)*0.75)*40);
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.set(1, sin_deg(0-((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2)*0.75)*-56+cos_deg(((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2)*0.75)*40);
    }
    event_2048_33_end: ;
}
void Frames::event_func_8357()
{
    // event 2049_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto event_2049_33_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (-1))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2049_33_end;
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.set(2, get_max(((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2)-((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(10), 0));
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.5, 2));
        }
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.set(0, cos_deg(0-((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2)*0.75)*-56+sin_deg(((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2)*0.75)*40);
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.set(1, sin_deg(0-((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2)*0.75)*-56+cos_deg(((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.get(2)*0.75)*40);
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.set(2, get_max(((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(2)-((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(10)*0.25, 0));
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.set(0, cos_deg(0-((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(2)*0.75)*56+sin_deg(((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(2)*0.75)*40);
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.set(1, sin_deg(0-((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(2)*0.75)*56+cos_deg(((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.get(2)*0.75)*40);
    }
    event_2049_33_end: ;
}
void Frames::event_func_8358()
{
    // event 2051_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1)) goto event_2051_33_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2051_33_end;
        if (not_always_2051_33 > loop_count) {
            not_always_2051_33 = loop_count + 2;
            goto event_2051_33_end;
        }
        not_always_2051_33 = loop_count + 2;
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1) {
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1 = true;
        }
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->force_animation(8);
        }
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->force_animation(8);
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->force_animation(8);
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.set(0, -56);
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.set(1, -20);
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.set(0, 56);
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.set(1, -20);
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->alterables->values.set(2, -45);
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->alterables->values.set(2, 45);
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    event_2051_33_end: ;
}
void Frames::event_func_8359()
{
    // event 2055_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1)) goto event_2055_33_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(19)) >= (26))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2055_33_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-0.2, -12));
        }
    }
    event_2055_33_end: ;
}
void Frames::event_func_8360()
{
    // event 2058_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1)) goto event_2058_33_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(19)) == (27))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2058_33_end;
        ((Active*)get_instance(bossgate_1893_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(bossgate_1893_instances))->set_y(((Active*)get_instance(bossgate_1893_instances))->get_y()-4);
    }
    event_2058_33_end: ;
}
void Frames::event_func_8361()
{
    // event 2059_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1)) goto event_2059_33_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(19)) == (27))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2059_33_end;
        if (!((((Active*)get_instance(bossgate_1893_instances))->alterables->values.get(0)) >= (24))) goto event_2059_33_end;
        if (once_condition_2059_33) goto event_2059_33_end;
        once_condition_2059_33 = true;
        enemysuperturretus_1843_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemysuperturretus_1843(10813, 509), 3);
            enemysuperturretus_1843_instances.add_back();
        }
        for (ObjectIterator it(enemysuperturretus_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, -1);
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_y());
        }
    }
    event_2059_33_end: ;
}
void Frames::event_func_8362()
{
    // event 2060_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1)) goto event_2060_33_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(19)) == (27))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2060_33_end;
        if (!((((Active*)get_instance(bossgate_1893_instances))->alterables->values.get(0)) >= (48))) goto event_2060_33_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        enemysuperturretus_1843_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemysuperturretus_1843(10931, 550), 3);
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
    }
    event_2060_33_end: ;
}
void Frames::event_func_8363()
{
    // event 2061_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1)) goto event_2061_33_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(19)) > (27))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2061_33_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
    }
    event_2061_33_end: ;
}
void Frames::event_func_8364()
{
    // event 2062_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1)) goto event_2062_33_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(19)) > (27))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2062_33_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (240))) goto event_2062_33_end;
        if (not_always_2062_33 > loop_count) {
            not_always_2062_33 = loop_count + 2;
            goto event_2062_33_end;
        }
        not_always_2062_33 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, frame_bottom());
    }
    event_2062_33_end: ;
}
void Frames::event_func_8365()
{
    // event 2063_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1)) goto event_2063_33_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(19)) > (27))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2063_33_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (240))) goto event_2063_33_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)-2, 240));
    }
    event_2063_33_end: ;
}
void Frames::event_func_8366()
{
    // event 2064_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1)) goto event_2064_33_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, ((Active*)get_instance(minibosssamufloorcheck_1892_instances))->get_y()-140);
        }
    }
    event_2064_33_end: ;
}
void Frames::event_func_8367()
{
    // event 2066_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1)) goto event_2066_33_end;
        minibosssamufloorcheck_1892_instances.clear_selection();
        if (!check_not_overlap(minibosssamufloorcheck_1892_instances, qualifier_7)) goto event_2066_33_end;
        if (((Active*)get_instance(minibosssamufloorcheck_1892_instances))->overlaps_background()) goto event_2066_33_end;
        ((Active*)get_instance(minibosssamufloorcheck_1892_instances))->set_y(((Active*)get_instance(minibosssamufloorcheck_1892_instances))->get_y()+2);
    }
    event_2066_33_end: ;
}
void Frames::event_func_8368()
{
    // event 2277_33
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_me_loop_1)) goto event_2277_33_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (media.get_channel_position(-1 +32)))) { it.deselect(); continue; }
        }
        if (!controllermusic_133_instances.has_selection()) goto event_2277_33_end;
        media.set_channel_position(32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(0));
    }
    event_2277_33_end: ;
}
void Frames::event_func_8369()
{
    // event 2281_33
    {
        if (!(group_pause_1)) goto event_2281_33_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto event_2281_33_end;
        guipause_472_instances.clear_selection();
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!guipause_472_instances.has_selection()) goto event_2281_33_end;
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(9))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto event_2281_33_end;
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
        enemylaser_1641_instances.clear_selection();
        for (ObjectIterator it(enemylaser_1641_instances); !it.end(); ++it) {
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
        effectgunspark_1851_instances.clear_selection();
        for (ObjectIterator it(effectgunspark_1851_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswaterhit_676_instances.clear_selection();
        for (ObjectIterator it(effectswaterhit_676_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyduster_1973_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectflareburst_1803_instances.clear_selection();
        for (ObjectIterator it(effectflareburst_1803_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectparasol_1974_instances.clear_selection();
        for (ObjectIterator it(objectparasol_1974_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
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
        objectdiscoball_1970_instances.clear_selection();
        for (ObjectIterator it(objectdiscoball_1970_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectdiscoball2_1971_instances.clear_selection();
        for (ObjectIterator it(objectdiscoball2_1971_instances); !it.end(); ++it) {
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
        paperlantern_546_instances.clear_selection();
        for (ObjectIterator it(paperlantern_546_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2281_33_end: ;
}
void Frames::event_func_8370()
{
    // event 2283_33
    bool or_result_2283_33 = false;
    bool or_temp_result_2283_33_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2283_33_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2283_33_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2283_33_0_end;
        or_result_2283_33 = true;
        or_temp_result_2283_33_0 = true;
    }
    or_event_2283_33_0_end: ;
    // event 2283_33
    bool or_temp_result_2283_33_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2283_33_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2283_33_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2283_33_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_2283_33_1_end;
        or_result_2283_33 = true;
        or_temp_result_2283_33_1 = true;
        or_event_2283_33_1_end: ;
        if (!or_result_2283_33) goto or_final_or_event_2283_33_1_end;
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
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickhangingmovingbar_1978_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingbar_1978_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemyballoon_1962_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickairballoon_1987_instances.clear_selection();
        for (ObjectIterator it(gimmickairballoon_1987_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemylaser_1641_instances.clear_selection();
        for (ObjectIterator it(enemylaser_1641_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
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
        effectgunspark_1851_instances.clear_selection();
        for (ObjectIterator it(effectgunspark_1851_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectswaterhit_676_instances.clear_selection();
        for (ObjectIterator it(effectswaterhit_676_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemyduster_1973_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectflareburst_1803_instances.clear_selection();
        for (ObjectIterator it(effectflareburst_1803_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectparasol_1974_instances.clear_selection();
        for (ObjectIterator it(objectparasol_1974_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(minibosssamurighthand_1890_instances))->start_animation();
        ((Active*)get_instance(minibosssamulefthand_1889_instances))->start_animation();
        objectdiscoball_1970_instances.clear_selection();
        for (ObjectIterator it(objectdiscoball_1970_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectdiscoball2_1971_instances.clear_selection();
        for (ObjectIterator it(objectdiscoball2_1971_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gachaponwheel_1858_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1858_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gachaponfront_1874_instances.clear_selection();
        for (ObjectIterator it(gachaponfront_1874_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        paperlantern_546_instances.clear_selection();
        for (ObjectIterator it(paperlantern_546_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2283_33_1_end: ;
}
void Frames::event_func_8371()
{
    // event 2292_33
    {
        if (!(group_pause_1)) goto event_2292_33_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto event_2292_33_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_2292_33_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (1))) goto event_2292_33_end;
        if (!((global_values->get(1)) == (5))) goto event_2292_33_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        {
            loop_weaponpause_running = true;
            int times = int(1);
            loop_weaponpause_index = 0;
            while (loop_weaponpause_index < times) {
                loop_weaponpause_33();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {}
    }
    event_2292_33_end: ;
}
void Frames::event_func_8372()
{
    // event 2302_33
    {
        if (!(group_torque_weapon_pause_1)) goto event_2302_33_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(13)) == (1))) goto event_2302_33_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_2302_33_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_2302_33_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
            group_torque_weapon_pause_1 = false;
    
        if (!group_main_engine_interface_and_post_processing_methods_me_music_engine_me_loop_1) {
            group_main_engine_interface_and_post_processing_methods_me_music_engine_me_loop_1 = true;
        }
        ((Active*)get_instance(guipause_472_instances))->force_frame(3);
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(crystal_474_instances))->set_y(((Active*)get_instance(guipause_472_instances))->get_action_y()+24*((Active*)get_instance(crystal_474_instances))->alterables->values.get(0));
    }
    event_2302_33_end: ;
}
void Frames::handle_frame_34_events()
{
    test_collisions_33();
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
    event_func_7201();
    event_func_7204();
    if (next_frame != -1) return;
    if (!group_main_engine_1) goto group_main_engine_1_end;
    event_func_7997();
    event_func_7998();
    event_func_7999();
    event_func_8000();
    event_func_8001();
    event_func_8002();
    event_func_8003();
    event_func_8004();
    event_func_8005();
    event_func_8006();
    event_func_5839();
    event_func_8070();
    event_func_5841();
    event_func_7560();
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
    event_func_8007();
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
    event_func_7097();
    event_func_7098();
    event_func_7099();
    event_func_3099();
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
    event_func_8008();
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
    event_func_8216();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_3110();
    event_func_2012();
    event_func_8010();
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
    event_func_8217();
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
    event_func_8012();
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
    event_func_4947();
    event_func_4948();
    event_func_3300();
    event_func_4949();
    event_func_4950();
    event_func_4951();
    event_func_4952();
    event_func_4953();
    event_func_4954();
    event_func_6504();
    event_func_5167();
    event_func_8218();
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
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_4125();
    event_func_4126();
    event_func_4127();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_8014();
    event_func_8015();
    event_func_8016();
    event_func_8017();
    event_func_8018();
    event_func_8019();
    event_func_8020();
    event_func_8021();
    event_func_8022();
    event_func_8023();
    event_func_8024();
    event_func_8025();
    event_func_8026();
    event_func_8027();
    event_func_8028();
    event_func_8029();
    event_func_8030();
    event_func_8031();
    event_func_8032();
    event_func_8033();
    event_func_8034();
    event_func_8035();
    event_func_8219();
    event_func_7130();
    event_func_8220();
    event_func_8221();
    event_func_7133();
    event_func_7134();
    event_func_7135();
    event_func_7136();
    event_func_7137();
    event_func_7138();
    event_func_8222();
    event_func_8223();
    event_func_7141();
    event_func_7142();
    event_func_8037();
    event_func_8038();
    event_func_8039();
    event_func_8040();
    event_func_8041();
    event_func_8042();
    event_func_4541();
    event_func_5653();
    event_func_8043();
    event_func_8044();
    event_func_8045();
    event_func_8046();
    event_func_8047();
    event_func_7455();
    event_func_8048();
    event_func_7116();
    event_func_8224();
    event_func_8225();
    event_func_8049();
    event_func_8050();
    event_func_8051();
    event_func_8052();
    event_func_7187();
    event_func_7188();
    event_func_7189();
    event_func_7190();
    event_func_8053();
    event_func_8226();
    event_func_8055();
    event_func_8056();
    event_func_8057();
    event_func_8058();
    event_func_8059();
    event_func_8060();
    event_func_8061();
    event_func_8062();
    event_func_8063();
    event_func_8064();
    event_func_8065();
    event_func_8066();
    event_func_8067();
    event_func_8068();
    event_func_8069();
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
    event_func_8071();
    event_func_8072();
    event_func_8073();
    event_func_8074();
    event_func_8075();
    event_func_8076();
    event_func_8077();
    event_func_8078();
    event_func_8079();
    event_func_8080();
    event_func_8081();
    event_func_8082();
    event_func_8083();
    event_func_8084();
    event_func_8085();
    event_func_8086();
    event_func_8087();
    event_func_8088();
    event_func_8089();
    event_func_8090();
    event_func_8091();
    event_func_8092();
    event_func_8093();
    event_func_8094();
    event_func_8095();
    event_func_8096();
    event_func_8097();
    event_func_8098();
    event_func_8099();
    event_func_8100();
    event_func_8101();
    event_func_8227();
    event_func_8228();
    event_func_8229();
    event_func_8230();
    event_func_8231();
    event_func_8232();
    event_func_8233();
    event_func_8234();
    event_func_8235();
    event_func_8236();
    event_func_8237();
    event_func_8238();
    event_func_8239();
    event_func_8240();
    event_func_8241();
    event_func_8242();
    event_func_8243();
    event_func_8244();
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
    event_func_8122();
    event_func_7221();
    event_func_7222();
    event_func_7223();
    event_func_7224();
    event_func_7225();
    event_func_7226();
    event_func_7227();
    event_func_7228();
    event_func_8130();
    event_func_8131();
    event_func_8132();
    event_func_8133();
    event_func_8134();
    event_func_8135();
    event_func_8136();
    event_func_8137();
    event_func_8138();
    event_func_8139();
    event_func_8140();
    event_func_8141();
    event_func_8142();
    event_func_8143();
    event_func_8144();
    event_func_8145();
    event_func_8146();
    event_func_8147();
    event_func_8148();
    event_func_8149();
    event_func_8149();
    event_func_8150();
    event_func_8151();
    event_func_8152();
    event_func_8153();
    event_func_8154();
    event_func_8155();
    event_func_8156();
    event_func_8157();
    event_func_8158();
    event_func_8159();
    event_func_8160();
    event_func_8161();
    event_func_8162();
    event_func_8163();
    event_func_7458();
    event_func_7459();
    event_func_7460();
    event_func_7461();
    event_func_7462();
    event_func_7463();
    event_func_7464();
    event_func_7465();
    event_func_8164();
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
    event_func_8165();
    event_func_7495();
    event_func_8166();
    event_func_8167();
    event_func_8168();
    event_func_8169();
    event_func_8170();
    event_func_8171();
    event_func_8172();
    event_func_8173();
    event_func_8174();
    event_func_8175();
    event_func_8176();
    event_func_8177();
    event_func_8178();
    event_func_8179();
    event_func_8180();
    event_func_8181();
    event_func_6150();
    event_func_3335();
    event_func_3336();
    event_func_3627();
    event_func_4256();
    event_func_3338();
    event_func_8245();
    event_func_8246();
    event_func_2802();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4562();
    event_func_5051();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_scenery_shift_old_1) goto group_main_engine_level_specific_methods_cutscenes_scenery_shift_old_1_end;
    event_func_8247();
    event_func_8248();
    event_func_8249();
    event_func_8250();
    event_func_8251();
    event_func_8252();
    event_func_8253();
    event_func_8254();
    event_func_8255();
    event_func_8256();
    event_func_8257();
    group_main_engine_level_specific_methods_cutscenes_scenery_shift_old_1_end: ;
    event_func_8258();
    event_func_8259();
    event_func_8260();
    if (!group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1) goto group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1_end;
    event_func_8261();
    event_func_8262();
    event_func_8263();
    event_func_8264();
    event_func_8265();
    event_func_8266();
    event_func_8267();
    event_func_8268();
    event_func_8269();
    event_func_8270();
    event_func_8271();
    event_func_8272();
    event_func_8273();
    event_func_8274();
    event_func_8275();
    event_func_8276();
    event_func_8277();
    event_func_8278();
    event_func_8279();
    event_func_8280();
    event_func_8281();
    event_func_8282();
    event_func_8283();
    event_func_8284();
    event_func_8285();
    event_func_8286();
    event_func_8287();
    event_func_8288();
    event_func_8289();
    event_func_8290();
    event_func_8291();
    event_func_8292();
    event_func_8293();
    event_func_8294();
    event_func_8295();
    event_func_8296();
    event_func_8297();
    event_func_8298();
    event_func_8299();
    event_func_8300();
    event_func_8301();
    event_func_8302();
    event_func_8303();
    event_func_8304();
    event_func_8305();
    event_func_8306();
    event_func_8307();
    group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1_end: ;
    event_func_8184();
    event_func_8185();
    event_func_8186();
    event_func_8187();
    event_func_8188();
    event_func_8189();
    event_func_8190();
    event_func_8191();
    event_func_8192();
    event_func_8193();
    event_func_8194();
    event_func_8195();
    event_func_8196();
    event_func_8197();
    event_func_8198();
    event_func_8308();
    event_func_8309();
    event_func_8310();
    event_func_5447();
    if (!group_main_engine_level_specific_methods_bosses_boss_samu_1) goto group_main_engine_level_specific_methods_bosses_boss_samu_1_end;
    event_func_8311();
    event_func_8312();
    event_func_8313();
    event_func_8314();
    event_func_7859();
    if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1) goto group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1_end;
    if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_float_down_1) goto group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_float_down_1_end;
    event_func_7860();
    event_func_7861();
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_float_down_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1) goto group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1_end;
    event_func_8315();
    event_func_7863();
    event_func_7864();
    event_func_7865();
    event_func_7866();
    event_func_7867();
    event_func_7868();
    event_func_7869();
    event_func_8316();
    event_func_8317();
    event_func_8318();
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1) goto group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1_end;
    event_func_7873();
    event_func_8319();
    event_func_8320();
    event_func_8321();
    event_func_8322();
    event_func_8323();
    event_func_8324();
    event_func_7880();
    event_func_7881();
    event_func_7882();
    event_func_7883();
    event_func_8325();
    event_func_8326();
    event_func_8327();
    event_func_8328();
    event_func_8329();
    event_func_8330();
    event_func_8331();
    event_func_8332();
    event_func_7892();
    event_func_8333();
    event_func_8334();
    event_func_8335();
    event_func_8336();
    event_func_8337();
    event_func_8338();
    event_func_8339();
    event_func_8340();
    event_func_8341();
    event_func_7902();
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1) goto group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1_end;
    event_func_7903();
    event_func_8342();
    event_func_8343();
    event_func_7906();
    event_func_8344();
    event_func_8345();
    event_func_8346();
    event_func_8347();
    event_func_8348();
    event_func_8349();
    event_func_7913();
    event_func_8350();
    event_func_8351();
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1) goto group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1_end;
    event_func_7916();
    event_func_7917();
    event_func_7918();
    event_func_8352();
    event_func_8353();
    event_func_7921();
    event_func_7922();
    event_func_7923();
    event_func_8354();
    event_func_7925();
    event_func_7926();
    event_func_7927();
    event_func_7928();
    event_func_8355();
    event_func_7930();
    event_func_7931();
    event_func_8356();
    event_func_8357();
    event_func_7934();
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1_end: ;
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1_end: ;
    event_func_8358();
    if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1) goto group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1_end;
    event_func_7936();
    event_func_7937();
    event_func_8359();
    event_func_7939();
    event_func_7940();
    event_func_8360();
    event_func_8361();
    event_func_8362();
    event_func_8363();
    event_func_8364();
    event_func_8365();
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1_end: ;
    event_func_8366();
    event_func_7947();
    event_func_8367();
    event_func_7947();
    event_func_8367();
    group_main_engine_level_specific_methods_bosses_boss_samu_1_end: ;
    event_func_7260();
    event_func_7261();
    event_func_7262();
    event_func_7263();
    event_func_7264();
    event_func_8199();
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
    if (!group_main_engine_interface_and_post_processing_methods_me_music_engine_me_loop_1) goto group_main_engine_interface_and_post_processing_methods_me_music_engine_me_loop_1_end;
    event_func_8368();
    group_main_engine_interface_and_post_processing_methods_me_music_engine_me_loop_1_end: ;
    event_func_3586();
    event_func_3587();
    event_func_3588();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_8369();
    event_func_8370();
    event_func_2956();
    event_func_4357();
    event_func_4358();
    event_func_4359();
    event_func_4360();
    event_func_4361();
    event_func_4362();
    event_func_4363();
    event_func_8371();
    event_func_4364();
    event_func_3596();
    event_func_4898();
    event_func_4366();
    group_pause_1_end: ;
    if (!group_torque_weapon_pause_1) goto group_torque_weapon_pause_1_end;
    event_func_4899();
    event_func_4900();
    event_func_4901();
    event_func_8372();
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
void Frames::handle_frame_34_pre_events()
{
    event_func_2962();
}
void Frames::event_func_8373()
{
    // event 17_33
    {
        if (!(group_main_engine_1)) goto event_17_33_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 39);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 16);
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_17_33_end: ;
}
void Frames::event_func_8374()
{
    // event 1603_33
    {
        if (!(group_main_engine_1)) goto event_1603_33_end;
        carousel_2003_instances.clear_selection();
        for (ObjectIterator it(carousel_2003_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
        }
        spread_value(carousel_2003_instances, 1, 0);
        for (ObjectIterator it(carousel_2003_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)%MathHelper()%6)*60);
        }
    }
    event_1603_33_end: ;
}
void Frames::event_func_8375()
{
    // event 1704_33
    {
        if (!(group_main_engine_1)) goto event_1704_33_end;
        gimmickelevator_2035_instances.clear_selection();
        for (ObjectIterator it(gimmickelevator_2035_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        gimmickpolepodcaseinner_2028_instances.clear_selection();
        for (ObjectIterator it(gimmickpolepodcaseinner_2028_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        gimmickelevatordoor_2034_instances.clear_selection();
        for (ObjectIterator it(gimmickelevatordoor_2034_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(2)+32);
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(7, 2);
            ((Active*)*it)->alterables->values.set(8, 3);
            ((Active*)*it)->alterables->values.set(10, 0.15);
        }
    }
    event_1704_33_end: ;
}
void Frames::event_func_8376()
{
    // event 1887_33
    {
        if (!(group_main_engine_1)) goto event_1887_33_end;
        ((Active*)get_instance(bosspantherrider_2004_instances))->set_visible(false);
        bosspanthertail_2017_instances.clear_selection();
        for (ObjectIterator it(bosspanthertail_2017_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosspantherribs_2005_instances.clear_selection();
        for (ObjectIterator it(bosspantherribs_2005_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(bosspantherfootfl_2006_instances))->set_visible(false);
        ((Active*)get_instance(bosspantherhead_2007_instances))->set_visible(false);
        ((Active*)get_instance(bosspantherjaw_2008_instances))->set_visible(false);
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->set_visible(false);
        ((Active*)get_instance(bosspantherhipf_2010_instances))->set_visible(false);
        ((Active*)get_instance(bosspantherkneef_2011_instances))->set_visible(false);
        ((Active*)get_instance(bosspantherlegfl_2012_instances))->set_visible(false);
        ((Active*)get_instance(bosspanthershoulderf_2013_instances))->set_visible(false);
        ((Active*)get_instance(bosspanthershoulderf2_2014_instances))->set_visible(false);
        ((Active*)get_instance(bosspantherfootfr_2015_instances))->set_visible(false);
        ((Active*)get_instance(bosspantherlegfr_2016_instances))->set_visible(false);
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(10, ((Active*)get_instance(bosspanthershoulderf_2013_instances))->get_x());
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(11, ((Active*)get_single(bosspantherribs_2005_instances, default_active_instance))->get_y());
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(13, 16);
        spread_value(bosspantherribs_2005_instances, 0, 0);
        for (ObjectIterator it(bosspantherribs_2005_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(1-(((Active*)*it)->alterables->values.get(0)*0.08));
        }
        spread_value(bosspanthertail_2017_instances, 0, 1);
    }
    event_1887_33_end: ;
}
void Frames::on_frame_34_start_events()
{
    event_func_6324();
    event_func_4522();
    event_func_8373();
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
    event_func_8204();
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
    event_func_3613();
    event_func_3614();
    event_func_4374();
    event_func_4375();
    event_func_8205();
    event_func_7394();
    event_func_8374();
    event_func_8206();
    event_func_8207();
    event_func_8208();
    event_func_8375();
    event_func_8209();
    event_func_8210();
    event_func_7521();
    event_func_7522();
    event_func_8211();
    event_func_2998();
    event_func_2999();
    event_func_8376();
    event_func_8213();
    event_func_7399();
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
