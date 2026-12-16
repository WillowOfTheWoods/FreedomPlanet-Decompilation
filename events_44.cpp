#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_3890()
{
    // event 1778_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1778_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (8))) goto event_1778_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (16))) goto event_1778_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
    }
    event_1778_15_end: ;
}
void Frames::event_func_3891()
{
    // event 1779_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1779_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (8))) goto event_1779_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (20))) goto event_1779_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1779_15_end: ;
}
void Frames::event_func_3892()
{
    // event 1780_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1780_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (8))) goto event_1780_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (30))) goto event_1780_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(33);
        }
    }
    event_1780_15_end: ;
}
void Frames::event_func_3893()
{
    // event 1781_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1781_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (8))) goto event_1781_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (60))) goto event_1781_15_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
    }
    event_1781_15_end: ;
}
void Frames::event_func_3894()
{
    // event 1782_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1782_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1782_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (87))) goto event_1782_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (91))) goto event_1782_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1782_15_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1782_15_end: ;
}
void Frames::event_func_3895()
{
    // event 1783_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1783_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (88))) goto event_1783_15_end;
        if (once_condition_1783_15) goto event_1783_15_end;
        once_condition_1783_15 = true;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1783_15_end: ;
}
void Frames::event_func_3896()
{
    // event 1784_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1784_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1784_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (91))) goto event_1784_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1784_15_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->move_back();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1784_15_end: ;
}
void Frames::event_func_3897()
{
    // event 1785_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1785_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (10))) goto event_1785_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (1))) goto event_1785_15_end;
        media.play(str_data_voices_42+global_strings->get(11)+str_li_li_07_21_ogg_118, 21-1, 1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1785_15_end: ;
}
void Frames::event_func_3898()
{
    // event 1786_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1786_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (10))) goto event_1786_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (20))) goto event_1786_15_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
            ((Active*)*it)->restore_frame();
        }
        media.play(str_data_voices_42+global_strings->get(11)+str_ca_ca_08_17_ogg_119, 22-1, 1);
    }
    event_1786_15_end: ;
}
void Frames::event_func_3899()
{
    // event 1787_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1787_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (10))) goto event_1787_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (50))) goto event_1787_15_end;
        media.play(str_data_voices_42+global_strings->get(11)+str_mi_mi_04_04_ogg_120, 23-1, 1);
    }
    event_1787_15_end: ;
}
void Frames::event_func_3900()
{
    // event 1788_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1788_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (10))) goto event_1788_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (150))) goto event_1788_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(0, 16);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 999);
    }
    event_1788_15_end: ;
}
void Frames::event_func_3901()
{
    // event 1789_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1789_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1789_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (92))) goto event_1789_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (96))) goto event_1789_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1789_15_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1789_15_end: ;
}
void Frames::event_func_3902()
{
    // event 1790_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1790_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (95))) goto event_1790_15_end;
        if (once_condition_1790_15) goto event_1790_15_end;
        once_condition_1790_15 = true;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_direction(18);
            ((Active*)*it)->force_speed(10);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1790_15_end: ;
}
void Frames::event_func_3903()
{
    // event 1791_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1791_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (95))) goto event_1791_15_end;
        if (!((media.get_channel_position(-1 +20)) > (1400))) goto event_1791_15_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1791_15_end: ;
}
void Frames::event_func_3904()
{
    // event 1792_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1792_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (96))) goto event_1792_15_end;
        if (once_condition_1792_15) goto event_1792_15_end;
        once_condition_1792_15 = true;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1792_15_end: ;
}
void Frames::event_func_3905()
{
    // event 1793_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1793_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (96))) goto event_1793_15_end;
        if (!((media.get_channel_position(-1 +20)) > (2400))) goto event_1793_15_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 27);
    }
    event_1793_15_end: ;
}
void Frames::event_func_3906()
{
    // event 1794_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1794_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1794_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (96))) goto event_1794_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) != (97))) goto event_1794_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) <= (98))) goto event_1794_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1794_15_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
    }
    event_1794_15_end: ;
}
void Frames::event_func_3907()
{
    // event 1795_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1795_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (12))) goto event_1795_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (10))) goto event_1795_15_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1795_15_end: ;
}
void Frames::event_func_3908()
{
    // event 1796_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1796_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (12))) goto event_1796_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (20))) goto event_1796_15_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1796_15_end: ;
}
void Frames::event_func_3909()
{
    // event 1797_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1797_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (12))) goto event_1797_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (40))) goto event_1797_15_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1797_15_end: ;
}
void Frames::event_func_3910()
{
    // event 1798_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1798_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (12))) goto event_1798_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (50))) goto event_1798_15_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25);
        }
    }
    event_1798_15_end: ;
}
void Frames::event_func_3911()
{
    // event 1799_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1799_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (12))) goto event_1799_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (70))) goto event_1799_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
    }
    event_1799_15_end: ;
}
void Frames::event_func_3912()
{
    // event 1800_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1800_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (12))) goto event_1800_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (110))) goto event_1800_15_end;
        if (!((global_values->get(1)) == (0))) goto event_1800_15_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1800_15_end: ;
}
void Frames::event_func_3913()
{
    // event 1801_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1801_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (12))) goto event_1801_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (110))) goto event_1801_15_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 1);
    }
    event_1801_15_end: ;
}
void Frames::event_func_3914()
{
    // event 1802_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1802_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (12))) goto event_1802_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (130))) goto event_1802_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
    }
    event_1802_15_end: ;
}
void Frames::event_func_3915()
{
    // event 1803_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1803_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (13))) goto event_1803_15_end;
        if (!((global_values->get(1)) != (0))) goto event_1803_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(0, 16);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 999);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1803_15_end: ;
}
void Frames::event_func_3916()
{
    // event 1804_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1804_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1804_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (97))) goto event_1804_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1804_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (13))) goto event_1804_15_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
    }
    event_1804_15_end: ;
}
void Frames::event_func_3917()
{
    // event 1805_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1805_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (14))) goto event_1805_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (5))) goto event_1805_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1805_15_end: ;
}
void Frames::event_func_3918()
{
    // event 1806_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1806_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (14))) goto event_1806_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (50))) goto event_1806_15_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
    }
    event_1806_15_end: ;
}
void Frames::event_func_3919()
{
    // event 1807_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1807_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (16))) goto event_1807_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (20))) goto event_1807_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(27);
        }
    }
    event_1807_15_end: ;
}
void Frames::event_func_3920()
{
    // event 1808_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1808_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (16))) goto event_1808_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (50))) goto event_1808_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(17);
        }
    }
    event_1808_15_end: ;
}
void Frames::event_func_3921()
{
    // event 1809_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1809_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (16))) goto event_1809_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (80))) goto event_1809_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(27);
        }
    }
    event_1809_15_end: ;
}
void Frames::event_func_3922()
{
    // event 1810_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1810_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (16))) goto event_1810_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (210))) goto event_1810_15_end;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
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
    event_1810_15_end: ;
}
void Frames::event_func_3923()
{
    // event 1811_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1811_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (17))) goto event_1811_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 2);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1811_15_end: ;
}
void Frames::event_func_3924()
{
    // event 1812_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_3_about_brevon_1)) goto event_1812_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (17))) goto event_1812_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1812_15_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        global_values->set(4, 1);
        next_frame = 85 + 0;    
    
    }
    event_1812_15_end: ;
}
void Frames::event_func_3925()
{
    // event 1813_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1813_15_end;
        if (!((global_values->get(4)) == (14))) goto event_1813_15_end;
        if (once_condition_1813_15) goto event_1813_15_end;
        once_condition_1813_15 = true;
        if (!group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1) {
            group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1 = true;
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
        // {}
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 280);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 400);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(objecttent_499_instances))->set_visible(false);
        ((Active*)get_instance(objecttent2_500_instances))->set_visible(false);
        ((Active*)get_instance(objecttententrance_570_instances))->set_visible(false);
        ((Active*)get_instance(objecttentlight_603_instances))->set_visible(false);
        ((Active*)get_instance(npcshellduck_552_instances))->set_visible(false);
        torquerocket_651_instances.clear_selection();
        for (ObjectIterator it(torquerocket_651_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_86);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(6)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_1813_15_end: ;
}
void Frames::event_func_3926()
{
    // event 1814_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1814_15_end;
        if (!((endingsparkle_597_instances.size()) < (400))) goto event_1814_15_end;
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
    event_1814_15_end: ;
}
void Frames::event_func_3927()
{
    // event 1815_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1815_15_end;
        endingsparkle_597_instances.clear_selection();
        for (ObjectIterator it(endingsparkle_597_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) < (128))) { it.deselect(); continue; }
        }
        if (!endingsparkle_597_instances.has_selection()) goto event_1815_15_end;
        for (ObjectIterator it(endingsparkle_597_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 2);
        }
        for (ObjectIterator it(endingsparkle_597_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1815_15_end: ;
}
void Frames::event_func_3928()
{
    // event 1816_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1816_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
        {
            FrameObject * parent = ((Active*)get_instance(npcgong_653_instances));
            if (parent == NULL) goto pos_end_1816_15_0;
            ((Active*)get_instance(gongshield_652_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1816_15_0: ;
        }
        ((Active*)get_instance(gongshield_652_instances))->set_direction(((Active*)get_instance(npcgong_653_instances))->get_direction());
    }
    event_1816_15_end: ;
}
void Frames::event_func_3929()
{
    // event 1817_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1817_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (0))) goto event_1817_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 4);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_y(((Active*)get_instance(npcshellduck_552_instances))->get_y());
            ((Active*)*it)->set_x(((Active*)get_instance(npcshellduck_552_instances))->get_x()+70);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npcshellduck_552_instances));
            if (parent == NULL) goto pos_end_1817_15_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1817_15_0: ;
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_y(((Active*)get_instance(npcshellduck_552_instances))->get_y());
            ((Active*)*it)->set_x(((Active*)get_instance(npcshellduck_552_instances))->get_x()+120);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_y(((Active*)get_instance(npcshellduck_552_instances))->get_y());
            ((Active*)*it)->set_x(((Active*)get_instance(npcshellduck_552_instances))->get_x()+170);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
        }
        ((Active*)get_instance(gongshield_652_instances))->set_direction(16);
        ((Active*)get_instance(npcgong_653_instances))->set_direction(16);
        ((Active*)get_instance(npcgong_653_instances))->force_animation(5);
        ((Active*)get_instance(npcgong_653_instances))->set_x(((Active*)get_instance(npcshellduck_552_instances))->get_x()+220);
    }
    event_1817_15_end: ;
}
void Frames::event_func_3930()
{
    // event 1818_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1818_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (0))) goto event_1818_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1818_15_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 5);
    }
    event_1818_15_end: ;
}
void Frames::event_func_3931()
{
    // event 1819_15
    bool or_result_1819_15 = false;
    bool or_temp_result_1819_15_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto or_event_1819_15_0_end;
        npcshellduck_552_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_552_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (64))) { it.deselect(); continue; }
        }
        if (!npcshellduck_552_instances.has_selection()) goto or_event_1819_15_0_end;
        or_result_1819_15 = true;
        or_temp_result_1819_15_0 = true;
    }
    or_event_1819_15_0_end: ;
    npcshellduck_552_instances.clear_saved_selection();
    if (or_temp_result_1819_15_0) {
        npcshellduck_552_instances.save_selection();
    }
    // event 1819_15
    bool or_temp_result_1819_15_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto or_event_1819_15_1_end;
        npcshellduck_552_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_552_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!npcshellduck_552_instances.has_selection()) goto or_event_1819_15_1_end;
        or_result_1819_15 = true;
        or_temp_result_1819_15_1 = true;
        or_event_1819_15_1_end: ;
        if (or_temp_result_1819_15_1) {
            npcshellduck_552_instances.save_selection();
        }
        if (!or_result_1819_15) goto or_final_or_event_1819_15_1_end;
        npcshellduck_552_instances.empty_selection();
        if (or_temp_result_1819_15_0 || or_temp_result_1819_15_1) {
            npcshellduck_552_instances.restore_selection();
        }
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)*19+1000)*0.05);
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)*19+280)*0.05);
        }
    }
    or_final_or_event_1819_15_1_end: ;
}
void Frames::event_func_3932()
{
    // event 1820_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1820_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (0))) goto event_1820_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (120))) goto event_1820_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 99);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1820_15_end: ;
}
void Frames::event_func_3933()
{
    // event 1821_15
    bool or_result_1821_15 = false;
    bool or_temp_result_1821_15_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto or_event_1821_15_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1821_15_0_end;
        or_result_1821_15 = true;
        or_temp_result_1821_15_0 = true;
    }
    or_event_1821_15_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1821_15_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1821_15
    bool or_temp_result_1821_15_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto or_event_1821_15_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1821_15_1_end;
        or_result_1821_15 = true;
        or_temp_result_1821_15_1 = true;
    }
    or_event_1821_15_1_end: ;
    if (or_temp_result_1821_15_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1821_15
    bool or_temp_result_1821_15_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto or_event_1821_15_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1821_15_2_end;
        or_result_1821_15 = true;
        or_temp_result_1821_15_2 = true;
        or_event_1821_15_2_end: ;
        if (or_temp_result_1821_15_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1821_15) goto or_final_or_event_1821_15_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1821_15_0 || or_temp_result_1821_15_1 || or_temp_result_1821_15_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1821_15_2_end: ;
}
void Frames::event_func_3934()
{
    // event 1822_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1822_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1822_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (99))) goto event_1822_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (102))) goto event_1822_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1822_15_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1822_15_end: ;
}
void Frames::event_func_3935()
{
    // event 1823_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1823_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (101))) goto event_1823_15_end;
        if (once_condition_1823_15) goto event_1823_15_end;
        once_condition_1823_15 = true;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(21);
        }
    }
    event_1823_15_end: ;
}
void Frames::event_func_3936()
{
    // event 1824_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1824_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1824_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (102))) goto event_1824_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1824_15_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1824_15_end: ;
}
void Frames::event_func_3937()
{
    // event 1825_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1825_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (102))) goto event_1825_15_end;
        if (once_condition_1825_15) goto event_1825_15_end;
        once_condition_1825_15 = true;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(3);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
        }
    }
    event_1825_15_end: ;
}
void Frames::event_func_3938()
{
    // event 1826_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1826_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (2))) goto event_1826_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x()+20))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1826_15_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
    }
    event_1826_15_end: ;
}
void Frames::event_func_3939()
{
    // event 1827_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1827_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (2))) goto event_1827_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x()+20))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1827_15_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(30);
        }
    }
    event_1827_15_end: ;
}
void Frames::event_func_3940()
{
    // event 1828_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1828_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (2))) goto event_1828_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (20))) goto event_1828_15_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x()-20))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1828_15_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
    }
    event_1828_15_end: ;
}
void Frames::event_func_3941()
{
    // event 1829_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1829_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (2))) goto event_1829_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (20))) goto event_1829_15_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x()-20))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1829_15_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(3);
        }
    }
    event_1829_15_end: ;
}
void Frames::event_func_3942()
{
    // event 1830_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1830_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (2))) goto event_1830_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (30))) goto event_1830_15_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x()+30))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1830_15_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
    }
    event_1830_15_end: ;
}
void Frames::event_func_3943()
{
    // event 1831_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1831_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (2))) goto event_1831_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (30))) goto event_1831_15_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x()+30))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1831_15_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(33);
        }
    }
    event_1831_15_end: ;
}
void Frames::event_func_3944()
{
    // event 1832_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1832_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (2))) goto event_1832_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (80))) goto event_1832_15_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(2);
        }
    }
    event_1832_15_end: ;
}
void Frames::event_func_3945()
{
    // event 1833_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1833_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (103))) goto event_1833_15_end;
        if (!((media.get_channel_position(-1 +20)) > (1700))) goto event_1833_15_end;
        if (once_condition_1833_15) goto event_1833_15_end;
        once_condition_1833_15 = true;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(18);
        }
    }
    event_1833_15_end: ;
}
void Frames::event_func_3946()
{
    // event 1834_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1834_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1834_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (103))) goto event_1834_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1834_15_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(18);
        }
    }
    event_1834_15_end: ;
}
void Frames::event_func_3947()
{
    // event 1835_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1835_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (4))) goto event_1835_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x()+140))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1835_15_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1835_15_end: ;
}
void Frames::event_func_3948()
{
    // event 1836_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1836_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (4))) goto event_1836_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x()+140))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1836_15_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(27);
        }
    }
    event_1836_15_end: ;
}
void Frames::event_func_3949()
{
    // event 1837_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1837_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (4))) goto event_1837_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (20))) goto event_1837_15_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x()+180))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1837_15_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1837_15_end: ;
}
void Frames::event_func_3950()
{
    // event 1838_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1838_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (4))) goto event_1838_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (20))) goto event_1838_15_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x()+180))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1838_15_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(3);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    event_1838_15_end: ;
}
void Frames::event_func_3951()
{
    // event 1839_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1839_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (4))) goto event_1839_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (40))) goto event_1839_15_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x()+100))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1839_15_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1839_15_end: ;
}
void Frames::event_func_3952()
{
    // event 1840_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1840_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (4))) goto event_1840_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (40))) goto event_1840_15_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(playerskintorque_467_instances, default_active_instance))->get_x()+100))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1840_15_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(21);
        }
    }
    event_1840_15_end: ;
}
void Frames::event_func_3953()
{
    // event 1841_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1841_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (4))) goto event_1841_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (80))) goto event_1841_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1841_15_end: ;
}
void Frames::event_func_3954()
{
    // event 1842_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1842_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1842_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (104))) goto event_1842_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (107))) goto event_1842_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1842_15_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1842_15_end: ;
}
void Frames::event_func_3955()
{
    // event 1843_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1843_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (107))) goto event_1843_15_end;
        if (once_condition_1843_15) goto event_1843_15_end;
        once_condition_1843_15 = true;
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(3);
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()+20);
    }
    event_1843_15_end: ;
}
void Frames::event_func_3956()
{
    // event 1844_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1844_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1844_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (107))) goto event_1844_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1844_15_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(0);
        }
        torquerocket3_661_instances.clear_selection();
        for (ObjectIterator it(torquerocket3_661_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1844_15_end: ;
}
void Frames::event_func_3957()
{
    // event 1845_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1845_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (6))) goto event_1845_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (30))) goto event_1845_15_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1845_15_end: ;
}
void Frames::event_func_3958()
{
    // event 1846_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1846_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (6))) goto event_1846_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (50))) goto event_1846_15_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1846_15_end: ;
}
void Frames::event_func_3959()
{
    // event 1847_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1847_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (6))) goto event_1847_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (60))) goto event_1847_15_end;
        FrameObject * single_instance_1847_15_0; single_instance_1847_15_0 = NULL;
        // select single: true false false
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator p_it(playerskintorque_467_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 16), parent->layer);
                if (single_instance_1847_15_0 == NULL)
                    single_instance_1847_15_0 = new_obj;
            }
        }
        if (single_instance_1847_15_0 == NULL) {
            single_instance_1847_15_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1847_15_0->destroy();
        }
        ((Active*)((Active*)single_instance_1847_15_0))->set_y_scale(0.2);
        media.play_id(SOUND_JUMP_T_2_233, -1, 1);
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(5, -6);
    }
    event_1847_15_end: ;
}
void Frames::event_func_3960()
{
    // event 1848_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1848_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (6))) goto event_1848_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (60))) goto event_1848_15_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(5));
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(5, 0.3);
    }
    event_1848_15_end: ;
}
void Frames::event_func_3961()
{
    // event 1849_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1849_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (6))) goto event_1849_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (60))) goto event_1849_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(5)) > (0))) goto event_1849_15_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_instance(torquerocket2_662_instances, default_active_instance))->get_action_y()))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1849_15_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(torquerocket2_662_instances, it.current_index, default_active_instance))->get_action_y());
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1849_15_end: ;
}
void Frames::event_func_3962()
{
    // event 1850_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1850_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (7))) goto event_1850_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) < (20))) goto event_1850_15_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-1);
        }
    }
    event_1850_15_end: ;
}
void Frames::event_func_3963()
{
    // event 1851_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1851_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (7))) goto event_1851_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (20))) goto event_1851_15_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->restore_speed();
        }
    }
    event_1851_15_end: ;
}
void Frames::event_func_3964()
{
    // event 1852_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1852_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (7))) goto event_1852_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (80))) goto event_1852_15_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
        }
    }
    event_1852_15_end: ;
}
void Frames::event_func_3965()
{
    // event 1853_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1853_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (7))) goto event_1853_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (180))) goto event_1853_15_end;
        torquerocket2_662_instances.clear_selection();
        for (ObjectIterator it(torquerocket2_662_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        media.play_id(SOUND_COMMON_DNDOORLOCK_370, -1, 1);
        FrameObject * single_instance_1853_15_0; single_instance_1853_15_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(torquerocket2_662_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + -9), parent->layer);
                if (single_instance_1853_15_0 == NULL)
                    single_instance_1853_15_0 = new_obj;
            }
        }
        if (single_instance_1853_15_0 == NULL) {
            single_instance_1853_15_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1853_15_0->destroy();
        }
        for (ObjectIterator it(torquerocket2_662_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1853_15_end: ;
}
void Frames::event_func_3966()
{
    // event 1854_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1854_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (7))) goto event_1854_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (240))) goto event_1854_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1854_15_end: ;
}
void Frames::event_func_3967()
{
    // event 1855_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1855_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (108))) goto event_1855_15_end;
        if (once_condition_1855_15) goto event_1855_15_end;
        once_condition_1855_15 = true;
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()-20);
    }
    event_1855_15_end: ;
}
void Frames::event_func_3968()
{
    // event 1856_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1856_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1856_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (108))) goto event_1856_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (111))) goto event_1856_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1856_15_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1856_15_end: ;
}
void Frames::event_func_3969()
{
    // event 1857_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1857_15_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1857_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (111))) goto event_1857_15_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1857_15_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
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
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_1857_15_end: ;
}
void Frames::event_func_3970()
{
    // event 1858_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1858_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (9))) goto event_1858_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 4);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1858_15_end: ;
}
void Frames::event_func_3971()
{
    // event 1859_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1859_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (9))) goto event_1859_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1859_15_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        monitorbroken_348_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_348_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        monitorcrate_426_instances.clear_selection();
        for (ObjectIterator it(monitorcrate_426_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_3000_117);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        torquerocket_651_instances.clear_selection();
        for (ObjectIterator it(torquerocket_651_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        torquerocket2_662_instances.clear_selection();
        for (ObjectIterator it(torquerocket2_662_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        torquerocket3_661_instances.clear_selection();
        for (ObjectIterator it(torquerocket3_661_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1859_15_end: ;
}
void Frames::event_func_3972()
{
    // event 1860_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1860_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (10))) goto event_1860_15_end;
        if (!((levelcardfade2_24_instances.size()) == (0))) goto event_1860_15_end;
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
    }
    event_1860_15_end: ;
}
void Frames::event_func_3973()
{
    // event 1861_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1861_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (10))) goto event_1861_15_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 720);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 580);
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 4);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(5));
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(710);
            ((Active*)*it)->set_y(657);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(21);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(750);
            ((Active*)*it)->set_y(657);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(54);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(800);
            ((Active*)*it)->set_y(657);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(9);
        }
        ((Active*)get_instance(npcgong_653_instances))->set_x(660);
        ((Active*)get_instance(npcgong_653_instances))->set_y(656);
        ((Active*)get_instance(npcgong_653_instances))->set_direction(0);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(2-1);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(2-1);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(2-1);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(2-1);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(2-1);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(2-1);
        }
        ((Active*)get_instance(npcgong_653_instances))->set_layer(2-1);
        ((Active*)get_instance(gongshield_652_instances))->set_layer(2-1);
        ((Active*)get_instance(gongshield_652_instances))->move_back();
    }
    event_1861_15_end: ;
}
void Frames::event_func_3974()
{
    // event 1862_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1862_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (10))) goto event_1862_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1862_15_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_DREADNOUGHT_FLAME_435, 24-1, 0);
    }
    event_1862_15_end: ;
}
void Frames::event_func_3975()
{
    // event 1863_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1863_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (11))) goto event_1863_15_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 3);
        creditstorquerocket_598_instances.clear_selection();
        for (ObjectIterator it(creditstorquerocket_598_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1863_15_end: ;
}
void Frames::event_func_3976()
{
    // event 1864_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1864_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (11))) goto event_1864_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (100))) goto event_1864_15_end;
        ((Active*)get_instance(npcgong_653_instances))->force_frame(18);
    }
    event_1864_15_end: ;
}
void Frames::event_func_3977()
{
    // event 1865_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1865_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (11))) goto event_1865_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (100))) goto event_1865_15_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, (((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)-100)*0.02);
    }
    event_1865_15_end: ;
}
void Frames::event_func_3978()
{
    // event 1866_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1866_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (11))) goto event_1866_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (360))) goto event_1866_15_end;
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
    }
    event_1866_15_end: ;
}
void Frames::event_func_3979()
{
    // event 1867_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1867_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (11))) goto event_1867_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (360))) goto event_1867_15_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 4);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(128-((Active*)*it)->alterables->values.get(1), 0));
        }
    }
    event_1867_15_end: ;
}
void Frames::event_func_3980()
{
    // event 1868_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1868_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (11))) goto event_1868_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (300))) goto event_1868_15_end;
        media.set_channel_volume(24-1, get_max(media.get_channel_volume(-1 +24)-1, 0));
    }
    event_1868_15_end: ;
}
void Frames::event_func_3981()
{
    // event 1869_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1869_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (11))) goto event_1869_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (400))) goto event_1869_15_end;
        next_frame = 88 + 0;    
    
        media.stop_samples();
    }
    event_1869_15_end: ;
}
void Frames::event_func_3982()
{
    // event 1870_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1870_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (11))) goto event_1870_15_end;
        effectsexplosion02_428_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+5);
        }
    }
    event_1870_15_end: ;
}
void Frames::event_func_3983()
{
    // event 1871_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1871_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (11))) goto event_1871_15_end;
        FrameObject * single_instance_1871_15_0; single_instance_1871_15_0 = NULL;
        // select single: true false false
        creditstorquerocket_598_instances.clear_selection();
        for (ObjectIterator p_it(creditstorquerocket_598_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->get_action_x() - parent->layer->off_x + -6, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1871_15_0 == NULL)
                    single_instance_1871_15_0 = new_obj;
            }
        }
        if (single_instance_1871_15_0 == NULL) {
            single_instance_1871_15_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1871_15_0->destroy();
        }
        ((Active*)((Active*)single_instance_1871_15_0))->set_scale(0.25);
        ((Active*)((Active*)single_instance_1871_15_0))->set_x(((Active*)single_instance_1871_15_0)->get_x()-2+randrange_event(5));
        ((Active*)single_instance_1871_15_0)->move_back(((Active*)get_single(creditstorquerocket_598_instances)));
        ((Active*)((Active*)single_instance_1871_15_0))->force_speed(15);
        ((Active*)((Active*)single_instance_1871_15_0))->force_frame(1+randrange_event(3));
        ((Active*)((Active*)single_instance_1871_15_0))->restore_frame();
        ((Active*)((Active*)single_instance_1871_15_0))->set_angle(randrange_event(4)*90, 0);
    }
    event_1871_15_end: ;
}
void Frames::event_func_3984()
{
    // event 1872_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1872_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (11))) goto event_1872_15_end;
        FrameObject * single_instance_1872_15_0; single_instance_1872_15_0 = NULL;
        // select single: true false false
        creditstorquerocket_598_instances.clear_selection();
        for (ObjectIterator p_it(creditstorquerocket_598_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->get_action_x() - parent->layer->off_x + 6, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1872_15_0 == NULL)
                    single_instance_1872_15_0 = new_obj;
            }
        }
        if (single_instance_1872_15_0 == NULL) {
            single_instance_1872_15_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1872_15_0->destroy();
        }
        ((Active*)((Active*)single_instance_1872_15_0))->set_scale(0.25);
        ((Active*)((Active*)single_instance_1872_15_0))->set_x(((Active*)single_instance_1872_15_0)->get_x()-2+randrange_event(5));
        ((Active*)single_instance_1872_15_0)->move_back(((Active*)get_single(creditstorquerocket_598_instances)));
        ((Active*)((Active*)single_instance_1872_15_0))->force_speed(15);
        ((Active*)((Active*)single_instance_1872_15_0))->force_frame(1+randrange_event(3));
        ((Active*)((Active*)single_instance_1872_15_0))->restore_frame();
        ((Active*)((Active*)single_instance_1872_15_0))->set_angle(randrange_event(4)*90, 0);
    }
    event_1872_15_end: ;
}
void Frames::event_func_3985()
{
    // event 1873_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_4_ending_1)) goto event_1873_15_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (11))) goto event_1873_15_end;
        FrameObject * single_instance_1873_15_0; single_instance_1873_15_0 = NULL;
        // select single: true false false
        creditstorquerocket_598_instances.clear_selection();
        for (ObjectIterator p_it(creditstorquerocket_598_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1873_15_0 == NULL)
                    single_instance_1873_15_0 = new_obj;
            }
        }
        if (single_instance_1873_15_0 == NULL) {
            single_instance_1873_15_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1873_15_0->destroy();
        }
        ((Active*)((Active*)single_instance_1873_15_0))->set_scale(0.25);
        ((Active*)((Active*)single_instance_1873_15_0))->set_x(((Active*)single_instance_1873_15_0)->get_x()-2+randrange_event(5));
        ((Active*)single_instance_1873_15_0)->move_back(((Active*)get_single(creditstorquerocket_598_instances)));
        ((Active*)((Active*)single_instance_1873_15_0))->force_speed(15);
        ((Active*)((Active*)single_instance_1873_15_0))->force_frame(1+randrange_event(3));
        ((Active*)((Active*)single_instance_1873_15_0))->restore_frame();
        ((Active*)((Active*)single_instance_1873_15_0))->set_angle(randrange_event(4)*90, 0);
    }
    event_1873_15_end: ;
}
void Frames::event_func_3986()
{
    // event 1913_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1913_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1913_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (7))) goto event_1913_15_end;
        if (!(((Active*)get_instance(npcgong_653_instances))->test_animation(5))) goto event_1913_15_end;
        if (!media.is_channel_playing(20-1)) goto event_1913_15_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1913_15_end;
        ((Active*)get_instance(npcgong_653_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)get_instance(npcgong_653_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1913_15_end: ;
}
void Frames::event_func_3987()
{
    // event 1914_15
    bool or_result_1914_15 = false;
    bool or_temp_result_1914_15_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1914_15_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1914_15_0_end;
        npcgong_653_instances.clear_selection();
        for (ObjectIterator it(npcgong_653_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcgong_653_instances.has_selection()) goto or_event_1914_15_0_end;
        if (!((((Active*)get_single(npcgong_653_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1914_15_0_end;
        or_result_1914_15 = true;
        or_temp_result_1914_15_0 = true;
    }
    or_event_1914_15_0_end: ;
    npcgong_653_instances.clear_saved_selection();
    if (or_temp_result_1914_15_0) {
        npcgong_653_instances.save_selection();
    }
    // event 1914_15
    bool or_temp_result_1914_15_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1914_15_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (7))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1914_15_1_end;
        npcgong_653_instances.clear_selection();
        for (ObjectIterator it(npcgong_653_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcgong_653_instances.has_selection()) goto or_event_1914_15_1_end;
        if (!((((Active*)get_single(npcgong_653_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1914_15_1_end;
        or_result_1914_15 = true;
        or_temp_result_1914_15_1 = true;
        or_event_1914_15_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1914_15_1) {
            dialogbox_585_instances.save_selection();
            npcgong_653_instances.save_selection();
        }
        if (!or_result_1914_15) goto or_final_or_event_1914_15_1_end;
        npcgong_653_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1914_15_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1914_15_0 || or_temp_result_1914_15_1) {
            npcgong_653_instances.restore_selection();
        }
        for (ObjectIterator it(npcgong_653_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1914_15_1_end: ;
}
void Frames::event_func_3988()
{
    // event 1933_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto event_1933_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1933_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (7))) goto event_1933_15_end;
        if (!(((Active*)get_instance(npcgong_653_instances))->test_animation(5))) goto event_1933_15_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1933_15_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1933_15_end;
        ((Active*)get_instance(npcgong_653_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)get_instance(npcgong_653_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1933_15_end: ;
}
void Frames::event_func_3989()
{
    // event 1934_15
    bool or_result_1934_15 = false;
    bool or_temp_result_1934_15_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto or_event_1934_15_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1934_15_0_end;
        npcgong_653_instances.clear_selection();
        for (ObjectIterator it(npcgong_653_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcgong_653_instances.has_selection()) goto or_event_1934_15_0_end;
        if (!((((Active*)get_single(npcgong_653_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1934_15_0_end;
        or_result_1934_15 = true;
        or_temp_result_1934_15_0 = true;
    }
    or_event_1934_15_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    npcgong_653_instances.clear_saved_selection();
    if (or_temp_result_1934_15_0) {
        dialogbox_585_instances.save_selection();
        npcgong_653_instances.save_selection();
    }
    // event 1934_15
    bool or_temp_result_1934_15_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_dialog_system_dialog_voices_blips_1)) goto or_event_1934_15_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (7))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1934_15_1_end;
        npcgong_653_instances.clear_selection();
        for (ObjectIterator it(npcgong_653_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcgong_653_instances.has_selection()) goto or_event_1934_15_1_end;
        if (!((((Active*)get_single(npcgong_653_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1934_15_1_end;
        or_result_1934_15 = true;
        or_temp_result_1934_15_1 = true;
        or_event_1934_15_1_end: ;
        if (or_temp_result_1934_15_1) {
            dialogbox_585_instances.save_selection();
            npcgong_653_instances.save_selection();
        }
        if (!or_result_1934_15) goto or_final_or_event_1934_15_1_end;
        npcgong_653_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1934_15_0 || or_temp_result_1934_15_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1934_15_0 || or_temp_result_1934_15_1) {
            npcgong_653_instances.restore_selection();
        }
        for (ObjectIterator it(npcgong_653_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1934_15_1_end: ;
}
