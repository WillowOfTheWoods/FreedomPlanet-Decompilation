#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_20419()
{
    // event 1964_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1964_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (10))) goto event_1964_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_1964_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1964_84_end: ;
}
void Frames::event_func_20420()
{
    // event 1965_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1965_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (12))) goto event_1965_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_1965_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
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
    }
    event_1965_84_end: ;
}
void Frames::event_func_20421()
{
    // event 1966_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1966_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (13))) goto event_1966_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1966_84_end: ;
}
void Frames::event_func_20422()
{
    // event 1967_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1967_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (13))) goto event_1967_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1967_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(2564);
            ((Active*)*it)->set_y(1442);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 2420);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1460);
        media.play_id(SOUND_FIREPLACE_441, 25-1, 0);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(72);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1515);
            ((Active*)*it)->set_x(2370);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->set_direction(16);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1515);
            ((Active*)*it)->set_x(2400);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->set_direction(16);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(2480);
            ((Active*)*it)->set_y(1515);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_frame(0);
        }
        npcmerc_1299_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1967_84_end: ;
}
void Frames::event_func_20423()
{
    // event 1968_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1968_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (14))) goto event_1968_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, -2);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1968_84_end: ;
}
void Frames::event_func_20424()
{
    // event 1969_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1969_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (14))) goto event_1969_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1969_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1969_84_end: ;
}
void Frames::event_func_20425()
{
    // event 1970_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1970_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (15))) goto event_1970_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_1970_84_end;
        if (!((global_values->get(0)) != (1))) goto event_1970_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 83);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1970_84_end: ;
}
void Frames::event_func_20426()
{
    // event 1971_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1971_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (15))) goto event_1971_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_1971_84_end;
        if (!((global_values->get(0)) == (1))) goto event_1971_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 2);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_1971_84_end: ;
}
void Frames::event_func_20427()
{
    // event 1972_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1972_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1972_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (83))) goto event_1972_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (87))) goto event_1972_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1972_84_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1972_84_end: ;
}
void Frames::event_func_20428()
{
    // event 1973_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1973_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (86))) goto event_1973_84_end;
        if (once_condition_1973_84) goto event_1973_84_end;
        once_condition_1973_84 = true;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(54);
        }
    }
    event_1973_84_end: ;
}
void Frames::event_func_20429()
{
    // event 1974_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1974_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (87))) goto event_1974_84_end;
        if (once_condition_1974_84) goto event_1974_84_end;
        once_condition_1974_84 = true;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1974_84_end: ;
}
void Frames::event_func_20430()
{
    // event 1975_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1975_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1975_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (87))) goto event_1975_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1975_84_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
    }
    event_1975_84_end: ;
}
void Frames::event_func_20431()
{
    // event 1976_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1976_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (17))) goto event_1976_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (30))) goto event_1976_84_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(33);
        }
    }
    event_1976_84_end: ;
}
void Frames::event_func_20432()
{
    // event 1977_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1977_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (17))) goto event_1977_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (60))) goto event_1977_84_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(21);
        }
    }
    event_1977_84_end: ;
}
void Frames::event_func_20433()
{
    // event 1978_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1978_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (17))) goto event_1978_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (70))) goto event_1978_84_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(51);
        }
    }
    event_1978_84_end: ;
}
void Frames::event_func_20434()
{
    // event 1979_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1979_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (17))) goto event_1979_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (80))) goto event_1979_84_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1979_84_end: ;
}
void Frames::event_func_20435()
{
    // event 1980_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1980_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (17))) goto event_1980_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (90))) goto event_1980_84_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)*39+800)*0.025);
    }
    event_1980_84_end: ;
}
void Frames::event_func_20436()
{
    // event 1981_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1981_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (17))) goto event_1981_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (100))) goto event_1981_84_end;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_86);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(6)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1981_84_end: ;
}
void Frames::event_func_20437()
{
    // event 1982_84
    bool or_result_1982_84 = false;
    bool or_temp_result_1982_84_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto or_event_1982_84_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (86))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (92))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1982_84_0_end;
        if (!((endingsparkle_597_instances.size()) < (400))) goto or_event_1982_84_0_end;
        or_result_1982_84 = true;
        or_temp_result_1982_84_0 = true;
    }
    or_event_1982_84_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    if (or_temp_result_1982_84_0) {
        dialogbox_585_instances.save_selection();
    }
    // event 1982_84
    bool or_temp_result_1982_84_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto or_event_1982_84_1_end;
        themagister_2128_instances.clear_selection();
        for (ObjectIterator it(themagister_2128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (17))) { it.deselect(); continue; }
        }
        if (!themagister_2128_instances.has_selection()) goto or_event_1982_84_1_end;
        if (!((endingsparkle_597_instances.size()) < (400))) goto or_event_1982_84_1_end;
        or_result_1982_84 = true;
        or_temp_result_1982_84_1 = true;
        or_event_1982_84_1_end: ;
        themagister_2128_instances.clear_saved_selection();
        if (or_temp_result_1982_84_1) {
            themagister_2128_instances.save_selection();
        }
        if (!or_result_1982_84) goto or_final_or_event_1982_84_1_end;
        themagister_2128_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1982_84_0) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1982_84_1) {
            themagister_2128_instances.restore_selection();
        }
        endingsparkle_597_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_endingsparkle_597(0, 0), 0);
            endingsparkle_597_instances.add_back();
        }
        for (ObjectIterator it(endingsparkle_597_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, endingsparkle_597_instances.size()*0.5);
            ((Active*)*it)->alterables->values.set(0, endingsparkle_597_instances.size()*37);
            ((Active*)*it)->force_speed(14+(endingsparkle_597_instances.size()%MathHelper()%30));
        }
    }
    or_final_or_event_1982_84_1_end: ;
}
void Frames::event_func_20438()
{
    // event 1983_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1983_84_end;
        endingsparkle_597_instances.clear_selection();
        for (ObjectIterator it(endingsparkle_597_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) < (128))) { it.deselect(); continue; }
        }
        if (!endingsparkle_597_instances.has_selection()) goto event_1983_84_end;
        for (ObjectIterator it(endingsparkle_597_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 2);
        }
        for (ObjectIterator it(endingsparkle_597_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1983_84_end: ;
}
void Frames::event_func_20439()
{
    // event 1984_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1984_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (17))) goto event_1984_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (250))) goto event_1984_84_end;
        if (!((global_values->get(0)) != (1))) goto event_1984_84_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->set_y(((Active*)get_instance(dialogbox_585_instances))->get_y()+140);
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()+140);
        ((Active*)get_instance(dialogarrow_587_instances))->set_y(((Active*)get_instance(dialogarrow_587_instances))->get_y()+140);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_y(((TextBlitter*)get_instance(dialogtext_588_instances))->get_y()+140);
    }
    event_1984_84_end: ;
}
void Frames::event_func_20440()
{
    // event 1985_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1985_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (17))) goto event_1985_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (250))) goto event_1985_84_end;
        if (!((global_values->get(0)) == (1))) goto event_1985_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 2);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_1985_84_end: ;
}
void Frames::event_func_20441()
{
    // event 1986_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1986_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1986_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (88))) goto event_1986_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (91))) goto event_1986_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1986_84_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1986_84_end: ;
}
void Frames::event_func_20442()
{
    // event 1987_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1987_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1987_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (91))) goto event_1987_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1987_84_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
    }
    event_1987_84_end: ;
}
void Frames::event_func_20443()
{
    // event 1988_84
    bool or_result_1988_84 = false;
    bool or_temp_result_1988_84_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto or_event_1988_84_0_end;
        themagister_2128_instances.clear_selection();
        for (ObjectIterator it(themagister_2128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (19))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (60))) { it.deselect(); continue; }
        }
        if (!themagister_2128_instances.has_selection()) goto or_event_1988_84_0_end;
        if (!((global_values->get(0)) != (1))) goto or_event_1988_84_0_end;
        or_result_1988_84 = true;
        or_temp_result_1988_84_0 = true;
    }
    or_event_1988_84_0_end: ;
    themagister_2128_instances.clear_saved_selection();
    if (or_temp_result_1988_84_0) {
        themagister_2128_instances.save_selection();
    }
    // event 1988_84
    bool or_temp_result_1988_84_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto or_event_1988_84_1_end;
        themagister_2128_instances.clear_selection();
        for (ObjectIterator it(themagister_2128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (19))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (150))) { it.deselect(); continue; }
        }
        if (!themagister_2128_instances.has_selection()) goto or_event_1988_84_1_end;
        if (!((global_values->get(0)) == (1))) goto or_event_1988_84_1_end;
        or_result_1988_84 = true;
        or_temp_result_1988_84_1 = true;
        or_event_1988_84_1_end: ;
        if (or_temp_result_1988_84_1) {
            themagister_2128_instances.save_selection();
        }
        if (!or_result_1988_84) goto or_final_or_event_1988_84_1_end;
        themagister_2128_instances.empty_selection();
        if (or_temp_result_1988_84_0 || or_temp_result_1988_84_1) {
            themagister_2128_instances.restore_selection();
        }
        for (ObjectIterator it(themagister_2128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->alterables->values.set(1, 0);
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
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
            group_pause_1 = false;
    
    }
    or_final_or_event_1988_84_1_end: ;
}
void Frames::event_func_20444()
{
    // event 1989_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1989_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (20))) goto event_1989_84_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1989_84_end: ;
}
void Frames::event_func_20445()
{
    // event 1990_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1990_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (20))) goto event_1990_84_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_1990_84_end;
        next_frame = 85 + 0;    
    
        global_values->set(4, 21);
        media.stop_channel(25-1);
    }
    event_1990_84_end: ;
}
void Frames::event_func_20446()
{
    // event 1991_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_1991_84_end;
        if (!((global_values->get_int(3)%MathHelper()%15) == (0))) goto event_1991_84_end;
        FrameObject * single_instance_1991_84_0; single_instance_1991_84_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bgfireplace2_4118_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectember_988(parent->x + 16, parent->y + 59), parent->layer);
                if (single_instance_1991_84_0 == NULL)
                    single_instance_1991_84_0 = new_obj;
            }
        }
        if (single_instance_1991_84_0 == NULL) {
            single_instance_1991_84_0 = add_object(create_effectember_988(0, 0), 0);
            single_instance_1991_84_0->destroy();
        }
        ((Active*)((Active*)single_instance_1991_84_0))->set_x(((Active*)single_instance_1991_84_0)->get_x()-10+randrange_event(21));
        ((Active*)((Active*)single_instance_1991_84_0))->set_y(((Active*)single_instance_1991_84_0)->get_y()+randrange_event(30));
        ((Active*)((Active*)single_instance_1991_84_0))->alterables->values.set(0, 1+randrange_event(4));
        ((Active*)((Active*)single_instance_1991_84_0))->move_back();
    }
    event_1991_84_end: ;
}
void Frames::event_func_20447()
{
    // event 1992_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_1992_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1992_84_end;
        if (once_condition_1992_84) goto event_1992_84_end;
        once_condition_1992_84 = true;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 2280);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1460);
        media.play_id(SOUND_FIREPLACE_441, 25-1, 0);
        torqueship_3998_instances.clear_selection();
        for (ObjectIterator it(torqueship_3998_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->stop_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1992_84_end: ;
}
void Frames::event_func_20448()
{
    // event 1993_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_1993_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1993_84_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1514);
            ((Active*)*it)->set_x(2370);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(60);
            ((Active*)*it)->set_direction(16);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1514);
            ((Active*)*it)->set_x(2400);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(24);
            ((Active*)*it)->set_direction(16);
        }
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 2);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(128-((Active*)*it)->alterables->values.get(1), 0));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1513);
            ((Active*)*it)->set_x(2140);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1993_84_end: ;
}
void Frames::event_func_20449()
{
    // event 1994_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_1994_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1994_84_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_1994_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1994_84_end: ;
}
void Frames::event_func_20450()
{
    // event 1995_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_1995_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_1995_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_1995_84_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1995_84_end: ;
}
void Frames::event_func_20451()
{
    // event 1996_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_1996_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_1996_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (75))) goto event_1996_84_end;
        if (!((global_values->get(0)) != (1))) goto event_1996_84_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 103);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->force_frame(33);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
        }
    }
    event_1996_84_end: ;
}
void Frames::event_func_20452()
{
    // event 1997_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_1997_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_1997_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (75))) goto event_1997_84_end;
        if (!((global_values->get(0)) == (1))) goto event_1997_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 2);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->force_frame(33);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
        }
    }
    event_1997_84_end: ;
}
void Frames::event_func_20453()
{
    // event 1998_84
    bool or_result_1998_84 = false;
    bool or_temp_result_1998_84_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto or_event_1998_84_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1998_84_0_end;
        or_result_1998_84 = true;
        or_temp_result_1998_84_0 = true;
    }
    or_event_1998_84_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1998_84_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1998_84
    bool or_temp_result_1998_84_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto or_event_1998_84_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1998_84_1_end;
        or_result_1998_84 = true;
        or_temp_result_1998_84_1 = true;
    }
    or_event_1998_84_1_end: ;
    if (or_temp_result_1998_84_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1998_84
    bool or_temp_result_1998_84_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto or_event_1998_84_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1998_84_2_end;
        or_result_1998_84 = true;
        or_temp_result_1998_84_2 = true;
        or_event_1998_84_2_end: ;
        if (or_temp_result_1998_84_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1998_84) goto or_final_or_event_1998_84_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1998_84_0 || or_temp_result_1998_84_1 || or_temp_result_1998_84_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1998_84_2_end: ;
}
void Frames::event_func_20454()
{
    // event 1999_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_1999_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1999_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (103))) goto event_1999_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1999_84_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
    }
    event_1999_84_end: ;
}
void Frames::event_func_20455()
{
    // event 2000_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2000_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2000_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (10))) goto event_2000_84_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(9);
            ((Active*)*it)->set_direction(16);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(33);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_2000_84_end: ;
}
void Frames::event_func_20456()
{
    // event 2001_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2001_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2001_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (30))) goto event_2001_84_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
            ((Active*)*it)->restore_frame();
        }
    }
    event_2001_84_end: ;
}
void Frames::event_func_20457()
{
    // event 2002_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2002_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2002_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (35))) goto event_2002_84_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
            ((Active*)*it)->restore_frame();
        }
    }
    event_2002_84_end: ;
}
void Frames::event_func_20458()
{
    // event 2003_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2003_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2003_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (45))) goto event_2003_84_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
            ((Active*)*it)->restore_frame();
        }
    }
    event_2003_84_end: ;
}
void Frames::event_func_20459()
{
    // event 2004_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2004_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2004_84_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (2145))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_2004_84_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_2004_84_end: ;
}
void Frames::event_func_20460()
{
    // event 2005_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2005_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2005_84_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (2145))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_2005_84_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_2005_84_end: ;
}
void Frames::event_func_20461()
{
    // event 2006_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2006_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2006_84_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (2145))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_2006_84_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_2006_84_end: ;
}
void Frames::event_func_20462()
{
    // event 2007_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2007_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2007_84_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (2145))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_2007_84_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (2145))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_2007_84_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (2145))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_2007_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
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
    }
    event_2007_84_end: ;
}
void Frames::event_func_20463()
{
    // event 2008_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2008_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_2008_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(1));
        }
    }
    event_2008_84_end: ;
}
void Frames::event_func_20464()
{
    // event 2009_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2009_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_2009_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2009_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(5);
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(0);
        ((Active*)get_instance(npcneera_2480_instances))->force_frame(3);
        monitorrings_424_instances.clear_selection();
        for (ObjectIterator it(monitorrings_424_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_2009_84_0; single_instance_2009_84_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitorrings_424_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorbroken_348(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2009_84_0 == NULL)
                    single_instance_2009_84_0 = new_obj;
            }
        }
        if (single_instance_2009_84_0 == NULL) {
            single_instance_2009_84_0 = add_object(create_monitorbroken_348(0, 0), 0);
            single_instance_2009_84_0->destroy();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 4493);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 240);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(4450);
            ((Active*)*it)->set_y(282);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(60);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(4573);
            ((Active*)*it)->set_y(282);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(3);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        media.stop_channel(25-1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(4493);
            ((Active*)*it)->set_y(265);
            ((Active*)*it)->force_animation(38);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(3);
            ((Active*)*it)->set_visible(true);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(4533);
            ((Active*)*it)->set_y(282);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_2009_84_end: ;
}
void Frames::event_func_20465()
{
    // event 2010_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2010_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2010_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, -2);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(1));
        }
        monitorbroken_348_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_348_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->move_back();
        }
    }
    event_2010_84_end: ;
}
void Frames::event_func_20466()
{
    // event 2011_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2011_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2011_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2011_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2011_84_end: ;
}
void Frames::event_func_20467()
{
    // event 2012_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2012_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_2012_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_2012_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (100))) goto event_2012_84_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(4493+randrange_event(3));
        }
    }
    event_2012_84_end: ;
}
void Frames::event_func_20468()
{
    // event 2013_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2013_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_2013_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (160))) goto event_2013_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (210))) goto event_2013_84_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(4493+randrange_event(3));
            ((Active*)*it)->force_frame(2);
        }
    }
    event_2013_84_end: ;
}
void Frames::event_func_20469()
{
    // event 2014_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2014_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_2014_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (300))) goto event_2014_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (340))) goto event_2014_84_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(4493+randrange_event(3));
        }
    }
    event_2014_84_end: ;
}
void Frames::event_func_20470()
{
    // event 2015_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2015_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_2015_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (360))) goto event_2015_84_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(51);
        }
    }
    event_2015_84_end: ;
}
void Frames::event_func_20471()
{
    // event 2016_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2016_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_2016_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (390))) goto event_2016_84_end;
        if (!((global_values->get(0)) != (1))) goto event_2016_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_2016_84_end: ;
}
void Frames::event_func_20472()
{
    // event 2017_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2017_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_2017_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (390))) goto event_2017_84_end;
        if (!((global_values->get(0)) == (1))) goto event_2017_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(0, 12);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2017_84_end: ;
}
void Frames::event_func_20473()
{
    // event 2018_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2018_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2018_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (104))) goto event_2018_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (110))) goto event_2018_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2018_84_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25);
        }
    }
    event_2018_84_end: ;
}
void Frames::event_func_20474()
{
    // event 2019_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2019_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2019_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (110))) goto event_2019_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2019_84_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(0, 12);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 50);
    }
    event_2019_84_end: ;
}
void Frames::event_func_20475()
{
    // event 2020_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2020_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (106))) goto event_2020_84_end;
        if (!((media.get_channel_position(-1 +20)) > (1290))) goto event_2020_84_end;
        if (!((media.get_channel_position(-1 +20)) < (1800))) goto event_2020_84_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(51);
        }
    }
    event_2020_84_end: ;
}
void Frames::event_func_20476()
{
    // event 2021_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2021_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (106))) goto event_2021_84_end;
        if (!((media.get_channel_position(-1 +20)) >= (1800))) goto event_2021_84_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(21);
        }
    }
    event_2021_84_end: ;
}
void Frames::event_func_20477()
{
    // event 2022_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2022_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (108))) goto event_2022_84_end;
        if (once_condition_2022_84) goto event_2022_84_end;
        once_condition_2022_84 = true;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(45);
        }
    }
    event_2022_84_end: ;
}
void Frames::event_func_20478()
{
    // event 2023_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2023_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (12))) goto event_2023_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_2023_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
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
    }
    event_2023_84_end: ;
}
void Frames::event_func_20479()
{
    // event 2024_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2024_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (13))) goto event_2024_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(1));
        }
    }
    event_2024_84_end: ;
}
void Frames::event_func_20480()
{
    // event 2025_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2025_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (13))) goto event_2025_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2025_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(2564);
            ((Active*)*it)->set_y(1442);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 2420);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1460);
        media.play_id(SOUND_FIREPLACE_441, 25-1, 0);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(72);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1515);
            ((Active*)*it)->set_x(2370);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->set_direction(16);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1515);
            ((Active*)*it)->set_x(2400);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->set_direction(16);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(2480);
            ((Active*)*it)->set_y(1515);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_frame(0);
        }
        npcmerc_1299_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_2025_84_end: ;
}
void Frames::event_func_20481()
{
    // event 2026_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2026_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (14))) goto event_2026_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, -2);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(1));
        }
    }
    event_2026_84_end: ;
}
void Frames::event_func_20482()
{
    // event 2027_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2027_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (14))) goto event_2027_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2027_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2027_84_end: ;
}
void Frames::event_func_20483()
{
    // event 2028_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2028_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (15))) goto event_2028_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_2028_84_end;
        if (!((global_values->get(0)) != (1))) goto event_2028_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 83);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_2028_84_end: ;
}
void Frames::event_func_20484()
{
    // event 2029_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2029_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (15))) goto event_2029_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_2029_84_end;
        if (!((global_values->get(0)) == (1))) goto event_2029_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 2);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2029_84_end: ;
}
void Frames::event_func_20485()
{
    // event 2030_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2030_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2030_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (83))) goto event_2030_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (87))) goto event_2030_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2030_84_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_2030_84_end: ;
}
void Frames::event_func_20486()
{
    // event 2031_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2031_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (86))) goto event_2031_84_end;
        if (once_condition_2031_84) goto event_2031_84_end;
        once_condition_2031_84 = true;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(54);
        }
    }
    event_2031_84_end: ;
}
void Frames::event_func_20487()
{
    // event 2032_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2032_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (87))) goto event_2032_84_end;
        if (once_condition_2032_84) goto event_2032_84_end;
        once_condition_2032_84 = true;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_2032_84_end: ;
}
void Frames::event_func_20488()
{
    // event 2033_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2033_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2033_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (87))) goto event_2033_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2033_84_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
    }
    event_2033_84_end: ;
}
void Frames::event_func_20489()
{
    // event 2034_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2034_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (17))) goto event_2034_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (30))) goto event_2034_84_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(33);
        }
    }
    event_2034_84_end: ;
}
void Frames::event_func_20490()
{
    // event 2035_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2035_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (17))) goto event_2035_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (60))) goto event_2035_84_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(21);
        }
    }
    event_2035_84_end: ;
}
void Frames::event_func_20491()
{
    // event 2036_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2036_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (17))) goto event_2036_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (70))) goto event_2036_84_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(51);
        }
    }
    event_2036_84_end: ;
}
void Frames::event_func_20492()
{
    // event 2037_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2037_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (17))) goto event_2037_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (80))) goto event_2037_84_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->restore_frame();
        }
    }
    event_2037_84_end: ;
}
void Frames::event_func_20493()
{
    // event 2038_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2038_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (17))) goto event_2038_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (90))) goto event_2038_84_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)*39+800)*0.025);
    }
    event_2038_84_end: ;
}
void Frames::event_func_20494()
{
    // event 2039_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2039_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (17))) goto event_2039_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (100))) goto event_2039_84_end;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_86);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(6)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2039_84_end: ;
}
void Frames::event_func_20495()
{
    // event 2040_84
    bool or_result_2040_84 = false;
    bool or_temp_result_2040_84_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto or_event_2040_84_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (86))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (92))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_2040_84_0_end;
        if (!((endingsparkle_597_instances.size()) < (400))) goto or_event_2040_84_0_end;
        or_result_2040_84 = true;
        or_temp_result_2040_84_0 = true;
    }
    or_event_2040_84_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    if (or_temp_result_2040_84_0) {
        dialogbox_585_instances.save_selection();
    }
    // event 2040_84
    bool or_temp_result_2040_84_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto or_event_2040_84_1_end;
        themagister_2128_instances.clear_selection();
        for (ObjectIterator it(themagister_2128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (17))) { it.deselect(); continue; }
        }
        if (!themagister_2128_instances.has_selection()) goto or_event_2040_84_1_end;
        if (!((endingsparkle_597_instances.size()) < (400))) goto or_event_2040_84_1_end;
        or_result_2040_84 = true;
        or_temp_result_2040_84_1 = true;
        or_event_2040_84_1_end: ;
        themagister_2128_instances.clear_saved_selection();
        if (or_temp_result_2040_84_1) {
            themagister_2128_instances.save_selection();
        }
        if (!or_result_2040_84) goto or_final_or_event_2040_84_1_end;
        themagister_2128_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_2040_84_0) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_2040_84_1) {
            themagister_2128_instances.restore_selection();
        }
        endingsparkle_597_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_endingsparkle_597(0, 0), 0);
            endingsparkle_597_instances.add_back();
        }
        for (ObjectIterator it(endingsparkle_597_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, endingsparkle_597_instances.size()*0.5);
            ((Active*)*it)->alterables->values.set(0, endingsparkle_597_instances.size()*37);
            ((Active*)*it)->force_speed(14+(endingsparkle_597_instances.size()%MathHelper()%30));
        }
    }
    or_final_or_event_2040_84_1_end: ;
}
void Frames::event_func_20496()
{
    // event 2041_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2041_84_end;
        endingsparkle_597_instances.clear_selection();
        for (ObjectIterator it(endingsparkle_597_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) < (128))) { it.deselect(); continue; }
        }
        if (!endingsparkle_597_instances.has_selection()) goto event_2041_84_end;
        for (ObjectIterator it(endingsparkle_597_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 2);
        }
        for (ObjectIterator it(endingsparkle_597_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(5));
        }
    }
    event_2041_84_end: ;
}
void Frames::event_func_20497()
{
    // event 2042_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2042_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (17))) goto event_2042_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (250))) goto event_2042_84_end;
        if (!((global_values->get(0)) != (1))) goto event_2042_84_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->set_y(((Active*)get_instance(dialogbox_585_instances))->get_y()+140);
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()+140);
        ((Active*)get_instance(dialogarrow_587_instances))->set_y(((Active*)get_instance(dialogarrow_587_instances))->get_y()+140);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_y(((TextBlitter*)get_instance(dialogtext_588_instances))->get_y()+140);
    }
    event_2042_84_end: ;
}
void Frames::event_func_20498()
{
    // event 2043_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2043_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (17))) goto event_2043_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (250))) goto event_2043_84_end;
        if (!((global_values->get(0)) == (1))) goto event_2043_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 2);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2043_84_end: ;
}
void Frames::event_func_20499()
{
    // event 2044_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2044_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2044_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (88))) goto event_2044_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (91))) goto event_2044_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2044_84_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_2044_84_end: ;
}
void Frames::event_func_20500()
{
    // event 2045_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2045_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2045_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (91))) goto event_2045_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2045_84_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
    }
    event_2045_84_end: ;
}
void Frames::event_func_20501()
{
    // event 2046_84
    bool or_result_2046_84 = false;
    bool or_temp_result_2046_84_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto or_event_2046_84_0_end;
        themagister_2128_instances.clear_selection();
        for (ObjectIterator it(themagister_2128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (19))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (60))) { it.deselect(); continue; }
        }
        if (!themagister_2128_instances.has_selection()) goto or_event_2046_84_0_end;
        if (!((global_values->get(0)) != (1))) goto or_event_2046_84_0_end;
        or_result_2046_84 = true;
        or_temp_result_2046_84_0 = true;
    }
    or_event_2046_84_0_end: ;
    themagister_2128_instances.clear_saved_selection();
    if (or_temp_result_2046_84_0) {
        themagister_2128_instances.save_selection();
    }
    // event 2046_84
    bool or_temp_result_2046_84_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto or_event_2046_84_1_end;
        themagister_2128_instances.clear_selection();
        for (ObjectIterator it(themagister_2128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (19))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (150))) { it.deselect(); continue; }
        }
        if (!themagister_2128_instances.has_selection()) goto or_event_2046_84_1_end;
        if (!((global_values->get(0)) == (1))) goto or_event_2046_84_1_end;
        or_result_2046_84 = true;
        or_temp_result_2046_84_1 = true;
        or_event_2046_84_1_end: ;
        if (or_temp_result_2046_84_1) {
            themagister_2128_instances.save_selection();
        }
        if (!or_result_2046_84) goto or_final_or_event_2046_84_1_end;
        themagister_2128_instances.empty_selection();
        if (or_temp_result_2046_84_0 || or_temp_result_2046_84_1) {
            themagister_2128_instances.restore_selection();
        }
        for (ObjectIterator it(themagister_2128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->alterables->values.set(1, 0);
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
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
            group_pause_1 = false;
    
    }
    or_final_or_event_2046_84_1_end: ;
}
void Frames::event_func_20502()
{
    // event 2047_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2047_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (20))) goto event_2047_84_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(1));
        }
    }
    event_2047_84_end: ;
}
void Frames::event_func_20503()
{
    // event 2048_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1)) goto event_2048_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (20))) goto event_2048_84_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_2048_84_end;
        next_frame = 85 + 0;    
    
        global_values->set(4, 21);
        media.stop_channel(25-1);
    }
    event_2048_84_end: ;
}
void Frames::event_func_20504()
{
    // event 2049_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2049_84_end;
        if (!((global_values->get(0)) == (1))) goto event_2049_84_end;
            group_pause_1 = false;
    
    }
    event_2049_84_end: ;
}
void Frames::event_func_20505()
{
    // event 2050_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2050_84_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_2050_84_end;
        if (!((global_values->get(0)) == (1))) goto event_2050_84_end;
        if (!((global_values->get(3)) > (50))) goto event_2050_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->flags.enable(3);
    }
    event_2050_84_end: ;
}
void Frames::event_func_20506()
{
    // event 2051_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2051_84_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (0))) goto event_2051_84_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(7)) == (0))) goto event_2051_84_end;
        if (!(((Active*)get_instance(themagister_2128_instances))->alterables->flags.is_on(3))) goto event_2051_84_end;
        next_frame = 88 + 0;    
    
        global_values->set(4, 21);
        media.stop_channel(25-1);
    }
    event_2051_84_end: ;
}
void Frames::event_func_20507()
{
    // event 2052_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_pangu_1)) goto event_2052_84_end;
        ((Active*)get_instance(npcpangu_3096_instances))->set_y(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(10)+sin_deg(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(9))*8);
        npchologram2_3097_instances.clear_selection();
        for (ObjectIterator it(npchologram2_3097_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npcpangu_3096_instances));
            if (parent == NULL) goto pos_end_2052_84_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2052_84_0: ;
        }
        npchologram1_3083_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3083_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(npchologram2_3097_instances, it.current_index));
            if (parent == NULL) goto pos_end_2052_84_1;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_2052_84_1: ;
        }
    }
    event_2052_84_end: ;
}
void Frames::event_func_20508()
{
    // event 2053_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_pangu_1)) goto event_2053_84_end;
        if (!(((Active*)get_instance(npcpangu_3096_instances))->alterables->flags.is_off(1))) goto event_2053_84_end;
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.add(3, 2);
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.add(8, 2);
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.add(9, 2);
    }
    event_2053_84_end: ;
}
void Frames::event_func_20509()
{
    // event 2054_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_pangu_1)) goto event_2054_84_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(11)) == (0))) goto event_2054_84_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(14)) == (1))) goto event_2054_84_end;
        npcpanguleftarm_3098_instances.clear_selection();
        for (ObjectIterator it(npcpanguleftarm_3098_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcpangu_3096_instances))->get_action_x()+cos_deg(sin_deg(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(6)+((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcpangu_3096_instances))->get_action_y()+sin_deg(sin_deg(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(6)+((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(6)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(4), 0);
        }
        npcpangurightarm_3099_instances.clear_selection();
        for (ObjectIterator it(npcpangurightarm_3099_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcpangu_3096_instances))->get_action_x()+28+cos_deg(sin_deg(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(8)-((Active*)get_single(npcpanguleftarm_3098_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(7)+((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(5))*((Active*)get_single(npcpanguleftarm_3098_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcpangu_3096_instances))->get_action_y()-1+sin_deg(sin_deg(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(8)-((Active*)get_single(npcpanguleftarm_3098_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(7)+((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(5))*((Active*)get_single(npcpanguleftarm_3098_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(8)-((Active*)get_single(npcpanguleftarm_3098_instances, it.current_index, default_active_instance))->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(7)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(5), 0);
        }
        ((Active*)get_instance(npcpangu_3096_instances))->set_direction(0);
        for (ObjectIterator it(npcpanguleftarm_3098_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(npcpangurightarm_3099_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_2054_84_end: ;
}
void Frames::event_func_20510()
{
    // event 2055_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_pangu_1)) goto event_2055_84_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(11)) == (0))) goto event_2055_84_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(14)) == (-1))) goto event_2055_84_end;
        ((Active*)get_instance(npcpangu_3096_instances))->set_direction(16);
        npcpanguleftarm_3098_instances.clear_selection();
        for (ObjectIterator it(npcpanguleftarm_3098_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcpangu_3096_instances))->get_action_x()-28+cos_deg(sin_deg(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(6)+((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcpangu_3096_instances))->get_action_y()+sin_deg(sin_deg(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(6)+((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(6)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(4), 0);
            ((Active*)*it)->set_direction(16);
        }
        npcpangurightarm_3099_instances.clear_selection();
        for (ObjectIterator it(npcpangurightarm_3099_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcpangu_3096_instances))->get_action_x()+cos_deg(sin_deg(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(8)-((Active*)get_single(npcpanguleftarm_3098_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(7)+((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(5))*((Active*)get_single(npcpanguleftarm_3098_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcpangu_3096_instances))->get_action_y()-1+sin_deg(sin_deg(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(8)-((Active*)get_single(npcpanguleftarm_3098_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(7)+((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(5))*((Active*)get_single(npcpanguleftarm_3098_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(8)-((Active*)get_single(npcpanguleftarm_3098_instances, it.current_index, default_active_instance))->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(7)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(5), 0);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_2055_84_end: ;
}
void Frames::event_func_20511()
{
    // event 2056_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_pangu_1)) goto event_2056_84_end;
        npcpanguleftarm_3098_instances.clear_selection();
        for (ObjectIterator it(npcpanguleftarm_3098_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (npcpanguleftarm_3098_instances.size()-1))) { it.deselect(); continue; }
        }
        if (!npcpanguleftarm_3098_instances.has_selection()) goto event_2056_84_end;
        for (ObjectIterator it(npcpanguleftarm_3098_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_2056_84_end: ;
}
void Frames::event_func_20512()
{
    // event 2057_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_pangu_1)) goto event_2057_84_end;
        npcpangurightarm_3099_instances.clear_selection();
        for (ObjectIterator it(npcpangurightarm_3099_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (npcpangurightarm_3099_instances.size()-1))) { it.deselect(); continue; }
        }
        if (!npcpangurightarm_3099_instances.has_selection()) goto event_2057_84_end;
        for (ObjectIterator it(npcpangurightarm_3099_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_2057_84_end: ;
}
void Frames::event_func_20513()
{
    // event 2267_84
    {
        if (!(group_main_engine_1)) goto event_2267_84_end;
        brevondistant_4115_instances.clear_selection();
        for (ObjectIterator it(brevondistant_4115_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!brevondistant_4115_instances.has_selection()) goto event_2267_84_end;
        for (ObjectIterator it(brevondistant_4115_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((SystemBox*)get_instance(parallaxcrashedship_4113_instances, it.current_index, default_systembox_instance))->get_x()+366);
            ((Active*)*it)->set_y(((SystemBox*)get_instance(parallaxcrashedship_4113_instances, it.current_index, default_systembox_instance))->get_y()-6);
        }
    }
    event_2267_84_end: ;
}
void Frames::event_func_20514()
{
    // event 2268_84
    {
        if (!(group_main_engine_1)) goto event_2268_84_end;
        endingsparkle_597_instances.clear_selection();
        for (ObjectIterator it(endingsparkle_597_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()+global_values->get(16)*0.5+cos_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(frame_top()*0.9+140-sin_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1)*0.3);
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+2+sin_deg(((Active*)*it)->alterables->values.get(0))*1.5)%MathHelper()%360);
            ((Active*)*it)->set_scale(1+sin_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1)*0.005);
        }
    }
    event_2268_84_end: ;
}
void Frames::event_func_20515()
{
    // event 2269_84
    {
        if (!(group_pause_1)) goto event_2269_84_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_2269_84_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (0))) goto event_2269_84_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_2269_84_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_2269_84_end;
        ((Active*)get_instance(guipause_472_instances))->set_visible(true);
        media.pause_samples();
            group_main_engine_1 = false;
    
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(0, 5);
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
        ((Active*)get_instance(crystal_474_instances))->set_visible(true);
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
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(objectjumppad_549_instances))->stop_animation();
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
        ((Active*)get_instance(bubblenumbers_446_instances))->stop_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(guipause_472_instances))->move_front();
        ((Active*)get_instance(crystal_474_instances))->move_front();
        ((Active*)get_instance(dialogarrow_587_instances))->stop_animation();
        ((Active*)get_instance(npcmayor_4060_instances))->stop_animation();
        ((Active*)get_instance(npcgong_653_instances))->stop_animation();
        ((Active*)get_instance(playerassistcopilot_2234_instances))->stop_animation();
        ((Active*)get_instance(spaceheroship_4100_instances))->stop_animation();
        ((Active*)get_instance(npcpangu_3096_instances))->stop_animation();
        npchologram2_3097_instances.clear_selection();
        for (ObjectIterator it(npchologram2_3097_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(kingdomstone_1602_instances))->stop_animation();
        ((Active*)get_instance(npcsyntax_2534_instances))->stop_animation();
        ((Active*)get_instance(bgfireplace2_4118_instances))->stop_animation();
        playerdragonrider_4096_instances.clear_selection();
        for (ObjectIterator it(playerdragonrider_4096_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(npcserpentine_965_instances))->stop_animation();
        ((Active*)get_instance(npcneera_2480_instances))->stop_animation();
        ((Active*)get_instance(npcdail_4127_instances))->stop_animation();
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        comet_4098_instances.clear_selection();
        for (ObjectIterator it(comet_4098_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectember_988_instances.clear_selection();
        for (ObjectIterator it(effectember_988_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        endingsparkle_597_instances.clear_selection();
        for (ObjectIterator it(endingsparkle_597_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2269_84_end: ;
}
void Frames::event_func_20516()
{
    // event 2270_84
    bool or_result_2270_84 = false;
    bool or_temp_result_2270_84_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2270_84_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2270_84_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2270_84_0_end;
        or_result_2270_84 = true;
        or_temp_result_2270_84_0 = true;
    }
    or_event_2270_84_0_end: ;
    // event 2270_84
    bool or_temp_result_2270_84_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2270_84_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2270_84_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2270_84_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_2270_84_1_end;
        or_result_2270_84 = true;
        or_temp_result_2270_84_1 = true;
        or_event_2270_84_1_end: ;
        if (!or_result_2270_84) goto or_final_or_event_2270_84_1_end;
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
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(dialogarrow_587_instances))->start_animation();
        ((Active*)get_instance(npcmayor_4060_instances))->start_animation();
        ((Active*)get_instance(npcgong_653_instances))->start_animation();
        ((Active*)get_instance(playerassistcopilot_2234_instances))->start_animation();
        ((Active*)get_instance(spaceheroship_4100_instances))->start_animation();
        ((Active*)get_instance(npcpangu_3096_instances))->start_animation();
        npchologram2_3097_instances.clear_selection();
        for (ObjectIterator it(npchologram2_3097_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(kingdomstone_1602_instances))->start_animation();
        ((Active*)get_instance(npcsyntax_2534_instances))->start_animation();
        ((Active*)get_instance(bgfireplace2_4118_instances))->start_animation();
        playerdragonrider_4096_instances.clear_selection();
        for (ObjectIterator it(playerdragonrider_4096_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(npcserpentine_965_instances))->start_animation();
        ((Active*)get_instance(npcneera_2480_instances))->start_animation();
        ((Active*)get_instance(npcdail_4127_instances))->start_animation();
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        comet_4098_instances.clear_selection();
        for (ObjectIterator it(comet_4098_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectember_988_instances.clear_selection();
        for (ObjectIterator it(effectember_988_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        endingsparkle_597_instances.clear_selection();
        for (ObjectIterator it(endingsparkle_597_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2270_84_1_end: ;
}
void Frames::event_func_20517()
{
    // event 2277_84
    {
        if (!(group_pause_1)) goto event_2277_84_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) >= (3))) goto event_2277_84_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) <= (4))) goto event_2277_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2277_84_end;
        if (!((global_values->get(4)) != (3))) goto event_2277_84_end;
        if (!(((Active*)get_instance(themagister_2128_instances))->alterables->flags.is_off(6))) goto event_2277_84_end;
        global_values->set(4, 0);
        next_frame = 87 + 0;    
    
        media.stop_samples();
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
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 3));
        ((Active*)get_instance(themagister_2128_instances))->alterables->flags.enable(6);
    }
    event_2277_84_end: ;
}
void Frames::event_func_20518()
{
    // event 2278_84
    {
        if (!(group_pause_1)) goto event_2278_84_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (4))) goto event_2278_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2278_84_end;
        if (!((global_values->get(4)) == (3))) goto event_2278_84_end;
        if (!(((Active*)get_instance(themagister_2128_instances))->alterables->flags.is_off(6))) goto event_2278_84_end;
        global_values->set(4, 0);
        next_frame = 88 + 0;    
    
        media.stop_samples();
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
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 3));
        ((Active*)get_instance(themagister_2128_instances))->alterables->flags.enable(6);
    }
    event_2278_84_end: ;
}
