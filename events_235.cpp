#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_18696()
{
    // event 1774_79
    bool or_result_1774_79 = false;
    bool or_temp_result_1774_79_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto or_event_1774_79_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (65))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1774_79_0_end;
        mrstumpy_4024_instances.clear_selection();
        for (ObjectIterator it(mrstumpy_4024_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (90))) { it.deselect(); continue; }
        }
        if (!mrstumpy_4024_instances.has_selection()) goto or_event_1774_79_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()+60))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1774_79_0_end;
        or_result_1774_79 = true;
        or_temp_result_1774_79_0 = true;
    }
    or_event_1774_79_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    mrstumpy_4024_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1774_79_0) {
        dialogbox_585_instances.save_selection();
        mrstumpy_4024_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
    }
    // event 1774_79
    bool or_temp_result_1774_79_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto or_event_1774_79_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (66))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1774_79_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()+60))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1774_79_1_end;
        or_result_1774_79 = true;
        or_temp_result_1774_79_1 = true;
        or_event_1774_79_1_end: ;
        if (or_temp_result_1774_79_1) {
            dialogbox_585_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_1774_79) goto or_final_or_event_1774_79_1_end;
        dialogbox_585_instances.empty_selection();
        mrstumpy_4024_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1774_79_0 || or_temp_result_1774_79_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1774_79_0) {
            mrstumpy_4024_instances.restore_selection();
        }
        if (or_temp_result_1774_79_0 || or_temp_result_1774_79_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    or_final_or_event_1774_79_1_end: ;
}
void Frames::event_func_18697()
{
    // event 1775_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1775_79_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1775_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (66))) goto event_1775_79_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1775_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()+60))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1775_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1775_79_end: ;
}
void Frames::event_func_18698()
{
    // event 1776_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1776_79_end;
        if (!((global_values->get(27)) == (0))) goto event_1776_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (67))) goto event_1776_79_end;
        if (!((media.get_channel_position(-1 +20)) > (1900))) goto event_1776_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 57);
    }
    event_1776_79_end: ;
}
void Frames::event_func_18699()
{
    // event 1777_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1777_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (68))) goto event_1777_79_end;
        if (once_condition_1777_79) goto event_1777_79_end;
        once_condition_1777_79 = true;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
        media.play(str_data_voices_42+global_strings->get(11)+str_ca_ca_06_13_ogg_225, 19-1);
    }
    event_1777_79_end: ;
}
void Frames::event_func_18700()
{
    // event 1778_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1778_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (68))) goto event_1778_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) < (20))) goto event_1778_79_end;
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
        }
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(5);
        }
    }
    event_1778_79_end: ;
}
void Frames::event_func_18701()
{
    // event 1779_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1779_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (68))) goto event_1779_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (20))) goto event_1779_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(3);
        }
    }
    event_1779_79_end: ;
}
void Frames::event_func_18702()
{
    // event 1780_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1780_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (69))) goto event_1780_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(42);
        }
    }
    event_1780_79_end: ;
}
void Frames::event_func_18703()
{
    // event 1781_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1781_79_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1781_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (70))) goto event_1781_79_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1781_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(8, 0);
    }
    event_1781_79_end: ;
}
void Frames::event_func_18704()
{
    // event 1782_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1782_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (33))) goto event_1782_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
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
            ((Active*)*it)->set_y_scale(global_values->get(17)+6);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_73);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_unqueue_music_74);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1782_79_end: ;
}
void Frames::event_func_18705()
{
    // event 1783_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1783_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (34))) goto event_1783_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
    }
    event_1783_79_end: ;
}
void Frames::event_func_18706()
{
    // event 1784_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1784_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (34))) goto event_1784_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1784_79_end;
        global_values->set(4, 0);
        next_frame = 85 + 0;    
    
        media.stop_channel(32-1);
    }
    event_1784_79_end: ;
}
void Frames::event_func_18707()
{
    // event 1785_79
    bool or_result_1785_79 = false;
    bool or_temp_result_1785_79_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto or_event_1785_79_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1785_79_0_end;
        or_result_1785_79 = true;
        or_temp_result_1785_79_0 = true;
    }
    or_event_1785_79_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1785_79_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1785_79
    bool or_temp_result_1785_79_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto or_event_1785_79_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1785_79_1_end;
        or_result_1785_79 = true;
        or_temp_result_1785_79_1 = true;
    }
    or_event_1785_79_1_end: ;
    if (or_temp_result_1785_79_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1785_79
    bool or_temp_result_1785_79_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto or_event_1785_79_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1785_79_2_end;
        or_result_1785_79 = true;
        or_temp_result_1785_79_2 = true;
        or_event_1785_79_2_end: ;
        if (or_temp_result_1785_79_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1785_79) goto or_final_or_event_1785_79_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1785_79_0 || or_temp_result_1785_79_1 || or_temp_result_1785_79_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1785_79_2_end: ;
}
void Frames::event_func_18708()
{
    // event 1786_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1786_79_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1786_79_end;
        if (!(((Active*)get_instance(mrstumpy_4024_instances))->alterables->flags.is_off(1))) goto event_1786_79_end;
        breakableruinspiece_4015_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_breakableruinspiece_4015(-35, 1895), 2);
            breakableruinspiece_4015_instances.add_back();
        }
        for (ObjectIterator it(breakableruinspiece_4015_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(frame_top()-30-randrange_event(15));
            ((Active*)*it)->set_angle(randrange_event(360), 0);
            ((Active*)*it)->set_x(frame_left()+randrange_event(global_values->get(16)));
            ((Active*)*it)->alterables->values.set(1, -15+randrange_event(31));
            ((Active*)*it)->alterables->values.set(5, 10-randrange_event(6));
            ((Active*)*it)->set_scale(((Active*)*it)->alterables->values.get(5)*0.1);
            ((Active*)*it)->force_frame(randrange_event(5));
        }
    }
    event_1786_79_end: ;
}
void Frames::event_func_18709()
{
    // event 1787_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1787_79_end;
        breakableruinspiece_4015_instances.clear_selection();
        for (ObjectIterator it(breakableruinspiece_4015_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+15);
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+((Active*)*it)->alterables->values.get(1), 0);
        }
    }
    event_1787_79_end: ;
}
void Frames::event_func_18710()
{
    // event 1791_79
    bool or_result_1791_79 = false;
    bool or_temp_result_1791_79_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto or_event_1791_79_0_end;
        mrstumpy_4024_instances.clear_selection();
        for (ObjectIterator it(mrstumpy_4024_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (6))) { it.deselect(); continue; }
        }
        if (!mrstumpy_4024_instances.has_selection()) goto or_event_1791_79_0_end;
        or_result_1791_79 = true;
        or_temp_result_1791_79_0 = true;
    }
    or_event_1791_79_0_end: ;
    mrstumpy_4024_instances.clear_saved_selection();
    if (or_temp_result_1791_79_0) {
        mrstumpy_4024_instances.save_selection();
    }
    // event 1791_79
    bool or_temp_result_1791_79_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto or_event_1791_79_1_end;
        mrstumpy_4024_instances.clear_selection();
        for (ObjectIterator it(mrstumpy_4024_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (13))) { it.deselect(); continue; }
        }
        if (!mrstumpy_4024_instances.has_selection()) goto or_event_1791_79_1_end;
        or_result_1791_79 = true;
        or_temp_result_1791_79_1 = true;
        or_event_1791_79_1_end: ;
        if (or_temp_result_1791_79_1) {
            mrstumpy_4024_instances.save_selection();
        }
        if (!or_result_1791_79) goto or_final_or_event_1791_79_1_end;
        mrstumpy_4024_instances.empty_selection();
        if (or_temp_result_1791_79_0 || or_temp_result_1791_79_1) {
            mrstumpy_4024_instances.restore_selection();
        }
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2160+randrange_event(3));
        }
    }
    or_final_or_event_1791_79_1_end: ;
}
void Frames::event_func_18711()
{
    // event 1792_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1792_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (0))) goto event_1792_79_end;
        if (!((global_values->get(1)) != (0))) goto event_1792_79_end;
        if (!((global_values->get(1)) != (4))) goto event_1792_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(0, -5);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 880);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(2218);
            ((Active*)*it)->set_x(400);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1792_79_end: ;
}
void Frames::event_func_18712()
{
    // event 1793_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1793_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (-5))) goto event_1793_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+6);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0), ((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_x()));
    }
    event_1793_79_end: ;
}
void Frames::event_func_18713()
{
    // event 1794_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1794_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (-5))) goto event_1794_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(collapsingsegment2_4025_instances))->get_x()+100))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1794_79_end;
        if (!((((Active*)get_instance(collapsingsegment2_4025_instances))->get_y()) < (2231))) goto event_1794_79_end;
        ((Active*)get_instance(collapsingsegment2_4025_instances))->set_y(get_min(((Active*)get_instance(collapsingsegment2_4025_instances))->get_y()+12, 2231));
    }
    event_1794_79_end: ;
}
void Frames::event_func_18714()
{
    // event 1795_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1795_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (-5))) goto event_1795_79_end;
        if (!((((Active*)get_instance(collapsingsegment2_4025_instances))->get_y()) >= (2231))) goto event_1795_79_end;
        media.play_id(SOUND_COMMON_SLAM2_132, -1, 1);
        effectsexplosion01_326_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * parent = ((Active*)get_instance(collapsingsegment2_4025_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 144, parent->y + 0), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 48, parent->y + 0), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 96, parent->y + 0), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsexplosion01_326_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(2232);
        }
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
    }
    event_1795_79_end: ;
}
void Frames::event_func_18715()
{
    // event 1796_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1796_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (-4))) goto event_1796_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+6);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1796_79_end: ;
}
void Frames::event_func_18716()
{
    // event 1797_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1797_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (-4))) goto event_1797_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_left()+global_values->get(16)+40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1797_79_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(0);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 71);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        media.lock(20-1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(2218);
            ((Active*)*it)->set_x(600);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1797_79_end: ;
}
void Frames::event_func_18717()
{
    // event 1798_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1798_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) >= (-3))) goto event_1798_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) <= (-1))) goto event_1798_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(collapsingsegment2_4025_instances))->get_x()-40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1798_79_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+10);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(40);
        }
    }
    event_1798_79_end: ;
}
void Frames::event_func_18718()
{
    // event 1799_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1799_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) >= (-3))) goto event_1799_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) <= (-1))) goto event_1799_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(collapsingsegment2_4025_instances))->get_x()-40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1799_79_end;
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1799_79_end: ;
}
void Frames::event_func_18719()
{
    // event 1800_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1800_79_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1800_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (71))) goto event_1800_79_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1800_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) < (0))) goto event_1800_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
    }
    event_1800_79_end: ;
}
void Frames::event_func_18720()
{
    // event 1801_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1801_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (-2))) goto event_1801_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x()-6, ((Active*)get_instance(collapsingsegment2_4025_instances))->get_x()+160));
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 1);
    }
    event_1801_79_end: ;
}
void Frames::event_func_18721()
{
    // event 1802_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1802_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (-2))) goto event_1802_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(collapsingsegment2_4025_instances))->get_x()+160))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1802_79_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(12);
            ((Active*)*it)->restore_speed();
        }
    }
    event_1802_79_end: ;
}
void Frames::event_func_18722()
{
    // event 1803_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1803_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (-2))) goto event_1803_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (60))) goto event_1803_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1803_79_end: ;
}
void Frames::event_func_18723()
{
    // event 1804_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1804_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (-1))) goto event_1804_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1804_79_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(25);
        }
    }
    event_1804_79_end: ;
}
void Frames::event_func_18724()
{
    // event 1805_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1805_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (-1))) goto event_1805_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1805_79_end;
        if (not_always_1805_79 > loop_count) {
            not_always_1805_79 = loop_count + 2;
            goto event_1805_79_end;
        }
        not_always_1805_79 = loop_count + 2;
        media.play_id(SOUND_ATTACK_291, -1, 1);
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1805_79_end: ;
}
void Frames::event_func_18725()
{
    // event 1806_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1806_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (-1))) goto event_1806_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(25))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (4))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1806_79_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
    }
    event_1806_79_end: ;
}
void Frames::event_func_18726()
{
    // event 1807_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1807_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (-1))) goto event_1807_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(26))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (4))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1807_79_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(29);
        }
    }
    event_1807_79_end: ;
}
void Frames::event_func_18727()
{
    // event 1808_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1808_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (-1))) goto event_1808_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(29))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (4))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1808_79_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(25);
        }
    }
    event_1808_79_end: ;
}
void Frames::event_func_18728()
{
    // event 1809_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1809_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (-1))) goto event_1809_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
    }
    event_1809_79_end: ;
}
void Frames::event_func_18729()
{
    // event 1810_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1810_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (-1))) goto event_1810_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (60))) goto event_1810_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(0, 3);
    }
    event_1810_79_end: ;
}
void Frames::event_func_18730()
{
    // event 1811_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1811_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (0))) goto event_1811_79_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(2218);
            ((Active*)*it)->set_x(-64);
        }
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1811_79_end: ;
}
void Frames::event_func_18731()
{
    // event 1812_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1812_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) <= (2))) goto event_1812_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 4);
        }
    }
    event_1812_79_end: ;
}
void Frames::event_func_18732()
{
    // event 1813_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1813_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) <= (2))) goto event_1813_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1813_79_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1813_79_end: ;
}
void Frames::event_func_18733()
{
    // event 1814_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1814_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (0))) goto event_1814_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (30))) goto event_1814_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
    }
    event_1814_79_end: ;
}
void Frames::event_func_18734()
{
    // event 1815_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1815_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (1))) goto event_1815_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) < (90))) goto event_1815_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
    }
    event_1815_79_end: ;
}
void Frames::event_func_18735()
{
    // event 1816_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1816_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (1))) goto event_1816_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) < (60))) goto event_1816_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+10);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(40);
        }
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
    }
    event_1816_79_end: ;
}
void Frames::event_func_18736()
{
    // event 1817_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1817_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (1))) goto event_1817_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (60))) goto event_1817_79_end;
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(18);
        }
    }
    event_1817_79_end: ;
}
void Frames::event_func_18737()
{
    // event 1818_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1818_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (1))) goto event_1818_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (75))) goto event_1818_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) < (90))) goto event_1818_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-10);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(40);
        }
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
    }
    event_1818_79_end: ;
}
void Frames::event_func_18738()
{
    // event 1819_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1819_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (1))) goto event_1819_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (90))) goto event_1819_79_end;
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(18);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 71);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        media.lock(20-1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
    }
    event_1819_79_end: ;
}
void Frames::event_func_18739()
{
    // event 1820_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1820_79_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1820_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (71))) goto event_1820_79_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1820_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) > (0))) goto event_1820_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(0, 2);
        media.stop_channel(20-1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(collapsingsegment2_4025_instances))->set_y(2231);
    }
    event_1820_79_end: ;
}
void Frames::event_func_18740()
{
    // event 1821_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1821_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (2))) goto event_1821_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x());
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(collapsingsegment2_4025_instances))->get_x()+160);
            ((Active*)*it)->set_y(((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_visible(true);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1821_79_end: ;
}
void Frames::event_func_18741()
{
    // event 1822_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1822_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (2))) goto event_1822_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (12))) goto event_1822_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) < (21))) goto event_1822_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(18);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+10);
        }
    }
    event_1822_79_end: ;
}
void Frames::event_func_18742()
{
    // event 1823_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1823_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (2))) goto event_1823_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) < (21))) goto event_1823_79_end;
        ((Active*)get_instance(collapsingsegment1_4023_instances))->set_y(((Active*)get_instance(collapsingsegment1_4023_instances))->get_y()+12);
    }
    event_1823_79_end: ;
}
void Frames::event_func_18743()
{
    // event 1824_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1824_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (2))) goto event_1824_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (21))) goto event_1824_79_end;
        media.play_id(SOUND_COMMON_SLAM2_132, -1, 1);
        effectsexplosion01_326_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * parent = ((Active*)get_instance(collapsingsegment1_4023_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + -144, parent->y + 0), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + -48, parent->y + 0), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + -96, parent->y + 0), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsexplosion01_326_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(2232);
        }
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
    }
    event_1824_79_end: ;
}
void Frames::event_func_18744()
{
    // event 1825_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1825_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (2))) goto event_1825_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (60))) goto event_1825_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+10);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(40);
        }
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
    }
    event_1825_79_end: ;
}
void Frames::event_func_18745()
{
    // event 1826_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1826_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (2))) goto event_1826_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(collapsingsegment2_4025_instances))->get_x()-40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1826_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(9);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    event_1826_79_end: ;
}
void Frames::event_func_18746()
{
    // event 1827_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1827_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (3))) goto event_1827_79_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) < (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()-50))) goto event_1827_79_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 3);
    }
    event_1827_79_end: ;
}
void Frames::event_func_18747()
{
    // event 1828_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1828_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (3))) goto event_1828_79_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) > (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()-50))) goto event_1828_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1828_79_end: ;
}
void Frames::event_func_18748()
{
    // event 1829_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1829_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (3))) goto event_1829_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1829_79_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(25);
        }
    }
    event_1829_79_end: ;
}
void Frames::event_func_18749()
{
    // event 1830_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1830_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (3))) goto event_1830_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1830_79_end;
        if (not_always_1830_79 > loop_count) {
            not_always_1830_79 = loop_count + 2;
            goto event_1830_79_end;
        }
        not_always_1830_79 = loop_count + 2;
        media.play_id(SOUND_ATTACK_291, -1, 1);
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1830_79_end: ;
}
void Frames::event_func_18750()
{
    // event 1831_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1831_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (3))) goto event_1831_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(25))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (4))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1831_79_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
    }
    event_1831_79_end: ;
}
void Frames::event_func_18751()
{
    // event 1832_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1832_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (3))) goto event_1832_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(26))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (4))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1832_79_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(29);
        }
    }
    event_1832_79_end: ;
}
void Frames::event_func_18752()
{
    // event 1833_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1833_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (3))) goto event_1833_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(29))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (4))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1833_79_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(25);
        }
    }
    event_1833_79_end: ;
}
void Frames::event_func_18753()
{
    // event 1834_79
    bool or_result_1834_79 = false;
    bool or_temp_result_1834_79_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto or_event_1834_79_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (72))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (74))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1834_79_0_end;
        dialogarrow_587_instances.clear_selection();
        for (ObjectIterator it(dialogarrow_587_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!dialogarrow_587_instances.has_selection()) goto or_event_1834_79_0_end;
        or_result_1834_79 = true;
        or_temp_result_1834_79_0 = true;
    }
    or_event_1834_79_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    dialogarrow_587_instances.clear_saved_selection();
    if (or_temp_result_1834_79_0) {
        dialogbox_585_instances.save_selection();
        dialogarrow_587_instances.save_selection();
    }
    // event 1834_79
    bool or_temp_result_1834_79_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto or_event_1834_79_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (74))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1834_79_1_end;
        mrstumpy_4024_instances.clear_selection();
        for (ObjectIterator it(mrstumpy_4024_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (18))) { it.deselect(); continue; }
        }
        if (!mrstumpy_4024_instances.has_selection()) goto or_event_1834_79_1_end;
        or_result_1834_79 = true;
        or_temp_result_1834_79_1 = true;
        or_event_1834_79_1_end: ;
        mrstumpy_4024_instances.clear_saved_selection();
        if (or_temp_result_1834_79_1) {
            dialogbox_585_instances.save_selection();
            mrstumpy_4024_instances.save_selection();
        }
        if (!or_result_1834_79) goto or_final_or_event_1834_79_1_end;
        dialogarrow_587_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        mrstumpy_4024_instances.empty_selection();
        if (or_temp_result_1834_79_0 || or_temp_result_1834_79_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1834_79_0) {
            dialogarrow_587_instances.restore_selection();
        }
        if (or_temp_result_1834_79_1) {
            mrstumpy_4024_instances.restore_selection();
        }
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->alterables->values.set(7, 1);
        }
        for (ObjectIterator it(dialogarrow_587_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    or_final_or_event_1834_79_1_end: ;
}
void Frames::event_func_18754()
{
    // event 1835_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1835_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (74))) goto event_1835_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
    }
    event_1835_79_end: ;
}
void Frames::event_func_18755()
{
    // event 1836_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1836_79_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1836_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (75))) goto event_1836_79_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1836_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(0, 5);
        media.stop_channel(20-1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->values.set(24, ((Active*)*it)->get_y());
        }
    }
    event_1836_79_end: ;
}
void Frames::event_func_18756()
{
    // event 1837_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1837_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (5))) goto event_1837_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
    }
    event_1837_79_end: ;
}
void Frames::event_func_18757()
{
    // event 1838_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1838_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (5))) goto event_1838_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (10))) goto event_1838_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1838_79_end: ;
}
void Frames::event_func_18758()
{
    // event 1839_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1839_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (5))) goto event_1839_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (20))) goto event_1839_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1839_79_end: ;
}
void Frames::event_func_18759()
{
    // event 1840_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1840_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (5))) goto event_1840_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (26))) goto event_1840_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(28);
            ((Active*)*it)->alterables->values.set(22, -3);
        }
    }
    event_1840_79_end: ;
}
void Frames::event_func_18760()
{
    // event 1841_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1841_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (5))) goto event_1841_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (26))) goto event_1841_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+6);
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(22), ((Active*)*it)->alterables->values.get(24)));
            ((Active*)*it)->alterables->values.add(22, 0.25);
        }
    }
    event_1841_79_end: ;
}
void Frames::event_func_18761()
{
    // event 1842_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1842_79_end;
        if (!((global_values->get(1)) != (0))) goto event_1842_79_end;
        if (!((global_values->get(1)) != (4))) goto event_1842_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (5))) goto event_1842_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (26))) goto event_1842_79_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 8);
    }
    event_1842_79_end: ;
}
void Frames::event_func_18762()
{
    // event 1843_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1843_79_end;
        if (!((global_values->get(1)) != (0))) goto event_1843_79_end;
        if (!((global_values->get(1)) != (4))) goto event_1843_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (5))) goto event_1843_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (26))) goto event_1843_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(22)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(24)))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1843_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(0, 10);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(22, 0);
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1843_79_end: ;
}
void Frames::event_func_18763()
{
    // event 1844_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1844_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (5))) goto event_1844_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (26))) goto event_1844_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(22)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(24)))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1844_79_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(22, 0);
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(27);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(27);
        }
    }
    event_1844_79_end: ;
}
void Frames::event_func_18764()
{
    // event 1845_79
    bool or_result_1845_79 = false;
    bool or_temp_result_1845_79_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto or_event_1845_79_0_end;
        mrstumpy_4024_instances.clear_selection();
        for (ObjectIterator it(mrstumpy_4024_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (50))) { it.deselect(); continue; }
        }
        if (!mrstumpy_4024_instances.has_selection()) goto or_event_1845_79_0_end;
        if (!((global_values->get(1)) == (0))) goto or_event_1845_79_0_end;
        or_result_1845_79 = true;
        or_temp_result_1845_79_0 = true;
    }
    or_event_1845_79_0_end: ;
    mrstumpy_4024_instances.clear_saved_selection();
    if (or_temp_result_1845_79_0) {
        mrstumpy_4024_instances.save_selection();
    }
    // event 1845_79
    bool or_temp_result_1845_79_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto or_event_1845_79_1_end;
        mrstumpy_4024_instances.clear_selection();
        for (ObjectIterator it(mrstumpy_4024_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (50))) { it.deselect(); continue; }
        }
        if (!mrstumpy_4024_instances.has_selection()) goto or_event_1845_79_1_end;
        if (!((global_values->get(1)) == (4))) goto or_event_1845_79_1_end;
        or_result_1845_79 = true;
        or_temp_result_1845_79_1 = true;
        or_event_1845_79_1_end: ;
        if (or_temp_result_1845_79_1) {
            mrstumpy_4024_instances.save_selection();
        }
        if (!or_result_1845_79) goto or_final_or_event_1845_79_1_end;
        mrstumpy_4024_instances.empty_selection();
        if (or_temp_result_1845_79_0 || or_temp_result_1845_79_1) {
            mrstumpy_4024_instances.restore_selection();
        }
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 4);
        }
    }
    or_final_or_event_1845_79_1_end: ;
}
void Frames::event_func_18765()
{
    // event 1846_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1846_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (5))) goto event_1846_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (70))) goto event_1846_79_end;
        if (!((global_values->get(1)) == (0))) goto event_1846_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        {
            loop_start_player_running = true;
            int times = int(1);
            loop_start_player_index = 0;
            while (loop_start_player_index < times) {
                loop_start_player_13();
                if (!loop_start_player_running) break;
                loop_start_player_index++;
            }
        }
        // {}
        // {}
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_y());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -8);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
    }
    event_1846_79_end: ;
}
void Frames::event_func_18766()
{
    // event 1847_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1847_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (5))) goto event_1847_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (70))) goto event_1847_79_end;
        if (!((global_values->get(1)) == (4))) goto event_1847_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        {
            loop_start_player_running = true;
            int times = int(1);
            loop_start_player_index = 0;
            while (loop_start_player_index < times) {
                loop_start_player_13();
                if (!loop_start_player_running) break;
                loop_start_player_index++;
            }
        }
        // {}
        // {}
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_y());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -8);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, 0);
    }
    event_1847_79_end: ;
}
void Frames::event_func_18767()
{
    // event 1848_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1848_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) >= (6))) goto event_1848_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) <= (7))) goto event_1848_79_end;
        if (!((global_values->get(1)) == (0))) goto event_1848_79_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_y()+randrange_event(3), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)+randrange_event(3)));
    }
    event_1848_79_end: ;
}
void Frames::event_func_18768()
{
    // event 1849_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1849_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (6))) goto event_1849_79_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (5))) goto event_1849_79_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(2, 1);
    }
    event_1849_79_end: ;
}
void Frames::event_func_18769()
{
    // event 1850_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1850_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (6))) goto event_1850_79_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) > (-2))) goto event_1850_79_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (5))) goto event_1850_79_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(14, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(13, 1);
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, 100);
    }
    event_1850_79_end: ;
}
void Frames::event_func_18770()
{
    // event 1851_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1851_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (6))) goto event_1851_79_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_1851_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
    }
    event_1851_79_end: ;
}
void Frames::event_func_18771()
{
    // event 1852_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1852_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (7))) goto event_1852_79_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(14, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
    }
    event_1852_79_end: ;
}
void Frames::event_func_18772()
{
    // event 1853_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1853_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (7))) goto event_1853_79_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (frame_right()+40))) goto event_1853_79_end;
        if (!((global_values->get(1)) != (4))) goto event_1853_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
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
            ((Active*)*it)->set_y_scale(global_values->get(17)+6);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_14();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
    }
    event_1853_79_end: ;
}
void Frames::event_func_18773()
{
    // event 1854_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1854_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (8))) goto event_1854_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
    }
    event_1854_79_end: ;
}
void Frames::event_func_18774()
{
    // event 1855_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1855_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (8))) goto event_1855_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1855_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->flags.enable(1);
    }
    event_1855_79_end: ;
}
void Frames::event_func_18775()
{
    // event 1856_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1856_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (8))) goto event_1856_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (240))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1856_79_end;
        global_values->set(4, 2);
        next_frame = (index+1-0)-1 + 0;    
    
    }
    event_1856_79_end: ;
}
void Frames::event_func_18776()
{
    // event 1857_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1857_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (7))) goto event_1857_79_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (frame_right()+40))) goto event_1857_79_end;
        if (!((global_values->get(1)) == (4))) goto event_1857_79_end;
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_14();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(0, 15);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(2218);
            ((Active*)*it)->set_x(frame_left()-80);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1857_79_end: ;
}
void Frames::event_func_18777()
{
    // event 1858_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1858_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (15))) goto event_1858_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
    }
    event_1858_79_end: ;
}
void Frames::event_func_18778()
{
    // event 1859_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1859_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (15))) goto event_1859_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (30))) goto event_1859_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
    }
    event_1859_79_end: ;
}
void Frames::event_func_18779()
{
    // event 1860_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1860_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (16))) goto event_1860_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(1580);
            ((Active*)*it)->alterables->values.set(22, 0);
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(27);
            ((Active*)*it)->set_y(((Active*)get_instance(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_y());
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(27);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1860_79_end: ;
}
void Frames::event_func_18780()
{
    // event 1861_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1861_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (16))) goto event_1861_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (75))) goto event_1861_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1861_79_end: ;
}
void Frames::event_func_18781()
{
    // event 1862_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1862_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (16))) goto event_1862_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (88))) goto event_1862_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(26);
        }
    }
    event_1862_79_end: ;
}
void Frames::event_func_18782()
{
    // event 1863_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1863_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (16))) goto event_1863_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (98))) goto event_1863_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(0, 10);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
    }
    event_1863_79_end: ;
}
void Frames::event_func_18783()
{
    // event 1864_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1864_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (10))) goto event_1864_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+6);
        }
        ((Active*)get_instance(collapsingsegment1_4023_instances))->set_x(2175);
        ((Active*)get_instance(collapsingsegment1_4023_instances))->set_y(2295);
    }
    event_1864_79_end: ;
}
void Frames::event_func_18784()
{
    // event 1865_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1865_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (10))) goto event_1865_79_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) < (((Active*)get_instance(collapsingsegment1_4023_instances))->get_x()-global_values->get(16)*0.5))) goto event_1865_79_end;
        if (!((global_values->get(1)) == (4))) goto event_1865_79_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 7);
    }
    event_1865_79_end: ;
}
void Frames::event_func_18785()
{
    // event 1866_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1866_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (10))) goto event_1866_79_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) < (((Active*)get_instance(collapsingsegment1_4023_instances))->get_x()-global_values->get(16)*0.5))) goto event_1866_79_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 7);
    }
    event_1866_79_end: ;
}
void Frames::event_func_18786()
{
    // event 1867_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1867_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (10))) goto event_1867_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(collapsingsegment1_4023_instances))->get_x()-160))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1867_79_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(12);
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->set_x(((Active*)get_instance(collapsingsegment1_4023_instances))->get_x()-160);
        }
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
        breakableruins_1200_instances.clear_selection();
        spread_value(breakableruins_1200_instances, 0, 0);
        media.play_id(SOUND_CAVE_COLLAPSE_214, -1, 1);
    }
    event_1867_79_end: ;
}
void Frames::event_func_18787()
{
    // event 1868_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1868_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (11))) goto event_1868_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
    }
    event_1868_79_end: ;
}
void Frames::event_func_18788()
{
    // event 1869_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1869_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (11))) goto event_1869_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (15))) goto event_1869_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1869_79_end: ;
}
void Frames::event_func_18789()
{
    // event 1870_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1870_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (11))) goto event_1870_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1870_79_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(25);
        }
    }
    event_1870_79_end: ;
}
void Frames::event_func_18790()
{
    // event 1871_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1871_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (11))) goto event_1871_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1871_79_end;
        if (not_always_1871_79 > loop_count) {
            not_always_1871_79 = loop_count + 2;
            goto event_1871_79_end;
        }
        not_always_1871_79 = loop_count + 2;
        media.play_id(SOUND_ATTACK_291, -1, 1);
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1871_79_end: ;
}
void Frames::event_func_18791()
{
    // event 1872_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1872_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (11))) goto event_1872_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(25))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (4))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1872_79_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
    }
    event_1872_79_end: ;
}
void Frames::event_func_18792()
{
    // event 1873_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1873_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (11))) goto event_1873_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(26))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (4))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1873_79_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(29);
        }
    }
    event_1873_79_end: ;
}
void Frames::event_func_18793()
{
    // event 1874_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1874_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (11))) goto event_1874_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(29))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (4))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1874_79_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(25);
        }
    }
    event_1874_79_end: ;
}
void Frames::event_func_18794()
{
    // event 1875_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1875_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (11))) goto event_1875_79_end;
        breakableruins_1200_instances.clear_selection();
        for (ObjectIterator it(breakableruins_1200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)/MathHelper()/15))) { it.deselect(); continue; }
        }
        if (!breakableruins_1200_instances.has_selection()) goto event_1875_79_end;
        for (ObjectIterator it(breakableruins_1200_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1), 2168));
            ((Active*)*it)->alterables->values.add(1, 0.5);
        }
    }
    event_1875_79_end: ;
}
void Frames::event_func_18795()
{
    // event 1876_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1876_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (11))) goto event_1876_79_end;
        breakableruins_1200_instances.clear_selection();
        playerskincarol_462_instances.clear_selection();
        if (!check_overlap(breakableruins_1200_instances, playerskincarol_462_instances)) goto event_1876_79_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(38)) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1876_79_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(38);
        }
        media.play_id(SOUND_CAROL_DIE_2_128, -1, 1);
    }
    event_1876_79_end: ;
}
