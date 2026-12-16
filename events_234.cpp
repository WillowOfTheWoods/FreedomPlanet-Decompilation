#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_18596()
{
    // event 1674_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1674_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (3))) goto event_1674_79_end;
        media.play(str_data_voices_42+global_strings->get(11)+str_li_li_05_01_ogg_293, 19-1);
        media.set_channel_volume(19-1, 20);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        media.set_channel_pan(19-1, 100);
    }
    event_1674_79_end: ;
}
void Frames::event_func_18597()
{
    // event 1675_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1675_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (4))) goto event_1675_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
    }
    event_1675_79_end: ;
}
void Frames::event_func_18598()
{
    // event 1676_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1676_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (4))) goto event_1676_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (30))) goto event_1676_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(45);
        }
    }
    event_1676_79_end: ;
}
void Frames::event_func_18599()
{
    // event 1677_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1677_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (4))) goto event_1677_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (90))) goto event_1677_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_direction(5);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1677_79_end: ;
}
void Frames::event_func_18600()
{
    // event 1678_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1678_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (4))) goto event_1678_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (110))) goto event_1678_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1678_79_end: ;
}
void Frames::event_func_18601()
{
    // event 1679_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1679_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (4))) goto event_1679_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (120))) goto event_1679_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) < (180))) goto event_1679_79_end;
        if (!((global_values->get(1)) != (4))) goto event_1679_79_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 3);
    }
    event_1679_79_end: ;
}
void Frames::event_func_18602()
{
    // event 1680_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1680_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (4))) goto event_1680_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (120))) goto event_1680_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) < (180))) goto event_1680_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
            ((Active*)*it)->force_speed(25);
        }
    }
    event_1680_79_end: ;
}
void Frames::event_func_18603()
{
    // event 1681_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1681_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (4))) goto event_1681_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) >= (180))) goto event_1681_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) < (200))) goto event_1681_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(5);
            ((Active*)*it)->restore_speed();
        }
    }
    event_1681_79_end: ;
}
void Frames::event_func_18604()
{
    // event 1682_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1682_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (4))) goto event_1682_79_end;
        if (!((global_values->get(1)) == (4))) goto event_1682_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (190))) goto event_1682_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) < (270))) goto event_1682_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+2);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1682_79_end: ;
}
void Frames::event_func_18605()
{
    // event 1683_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1683_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (4))) goto event_1683_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (190))) goto event_1683_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
        media.play(str_data_voices_42+global_strings->get(11)+str_li_li_05_02_ogg_294, 19-1);
        media.set_channel_volume(19-1, 30);
    }
    event_1683_79_end: ;
}
void Frames::event_func_18606()
{
    // event 1684_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1684_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (4))) goto event_1684_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (200))) goto event_1684_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(31);
        }
    }
    event_1684_79_end: ;
}
void Frames::event_func_18607()
{
    // event 1685_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1685_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (4))) goto event_1685_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (240))) goto event_1685_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(30);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
    }
    event_1685_79_end: ;
}
void Frames::event_func_18608()
{
    // event 1686_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1686_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (4))) goto event_1686_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) >= (280))) goto event_1686_79_end;
        if (!((global_values->get(1)) != (4))) goto event_1686_79_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 5);
    }
    event_1686_79_end: ;
}
void Frames::event_func_18609()
{
    // event 1687_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1687_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (4))) goto event_1687_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) >= (280))) goto event_1687_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1687_79_end: ;
}
void Frames::event_func_18610()
{
    // event 1688_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1688_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (4))) goto event_1688_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (320))) goto event_1688_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 30);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->restore_speed();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_x(((Active*)get_single(playerskincarol_462_instances, it.current_index, default_active_instance))->get_x()+800);
            ((Active*)*it)->set_y(((Active*)get_single(playerskincarol_462_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_1688_79_end: ;
}
void Frames::event_func_18611()
{
    // event 1689_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1689_79_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1689_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (30))) goto event_1689_79_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1689_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        media.set_channel_pan(19-1, 0);
    }
    event_1689_79_end: ;
}
void Frames::event_func_18612()
{
    // event 1690_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1690_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (6))) goto event_1690_79_end;
        if (!((global_values->get(1)) == (2))) goto event_1690_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->force_speed(30);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 5);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->restore_frame();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1690_79_end: ;
}
void Frames::event_func_18613()
{
    // event 1691_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1691_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (6))) goto event_1691_79_end;
        if (!((global_values->get(1)) == (4))) goto event_1691_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->force_speed(30);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 18);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->restore_frame();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1691_79_end: ;
}
void Frames::event_func_18614()
{
    // event 1692_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1692_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (6))) goto event_1692_79_end;
        if (!((global_values->get(1)) != (2))) goto event_1692_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->force_speed(30);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, -4);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
    }
    event_1692_79_end: ;
}
void Frames::event_func_18615()
{
    // event 1693_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1693_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (6))) goto event_1693_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()-40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1693_79_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(58);
        }
    }
    event_1693_79_end: ;
}
void Frames::event_func_18616()
{
    // event 1694_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1694_79_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1694_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (31))) goto event_1694_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (34))) goto event_1694_79_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1694_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1694_79_end: ;
}
void Frames::event_func_18617()
{
    // event 1695_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1695_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (31))) goto event_1695_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(58);
        }
    }
    event_1695_79_end: ;
}
void Frames::event_func_18618()
{
    // event 1696_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1696_79_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1696_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (34))) goto event_1696_79_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1696_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
    }
    event_1696_79_end: ;
}
void Frames::event_func_18619()
{
    // event 1697_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1697_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (8))) goto event_1697_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1697_79_end: ;
}
void Frames::event_func_18620()
{
    // event 1698_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1698_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (8))) goto event_1698_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (20))) goto event_1698_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1698_79_end: ;
}
void Frames::event_func_18621()
{
    // event 1699_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1699_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (8))) goto event_1699_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (50))) goto event_1699_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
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
    event_1699_79_end: ;
}
void Frames::event_func_18622()
{
    // event 1700_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1700_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (8))) goto event_1700_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (50))) goto event_1700_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
    }
    event_1700_79_end: ;
}
void Frames::event_func_18623()
{
    // event 1701_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1701_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (8))) goto event_1701_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (50+64))) goto event_1701_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
    }
    event_1701_79_end: ;
}
void Frames::event_func_18624()
{
    // event 1702_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1702_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (9))) goto event_1702_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(1200-16);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(1200+16);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(20);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(650);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(650);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 1200);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_y()-80);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        {
            ObjectIterator other_it(playerskincarol_462_instances);
            for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1702_79_0_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1702_79_0_end: ;
    }
    event_1702_79_end: ;
}
void Frames::event_func_18625()
{
    // event 1703_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1703_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (9))) goto event_1703_79_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1703_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1703_79_end: ;
}
void Frames::event_func_18626()
{
    // event 1704_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1704_79_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1704_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (38))) goto event_1704_79_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1704_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(8, 1);
    }
    event_1704_79_end: ;
}
void Frames::event_func_18627()
{
    // event 1705_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1705_79_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1705_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (35))) goto event_1705_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (39))) goto event_1705_79_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1705_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1705_79_end: ;
}
void Frames::event_func_18628()
{
    // event 1706_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1706_79_end;
        if (!((global_values->get(27)) == (0))) goto event_1706_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (36))) goto event_1706_79_end;
        if (!((media.get_channel_position(-1 +20)) > (1550))) goto event_1706_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 33);
    }
    event_1706_79_end: ;
}
void Frames::event_func_18629()
{
    // event 1707_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1707_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (38))) goto event_1707_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1707_79_end: ;
}
void Frames::event_func_18630()
{
    // event 1708_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1708_79_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1708_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (39))) goto event_1708_79_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1708_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(8, 0);
    }
    event_1708_79_end: ;
}
void Frames::event_func_18631()
{
    // event 1709_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1709_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (11))) goto event_1709_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(playerdig_465_instances))->set_y(-90);
    }
    event_1709_79_end: ;
}
void Frames::event_func_18632()
{
    // event 1710_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1710_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (11))) goto event_1710_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) < (40))) goto event_1710_79_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 1.5);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-3);
            ((Active*)*it)->force_speed(25);
        }
    }
    event_1710_79_end: ;
}
void Frames::event_func_18633()
{
    // event 1711_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1711_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (11))) goto event_1711_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) >= (40))) goto event_1711_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, 1);
    }
    event_1711_79_end: ;
}
void Frames::event_func_18634()
{
    // event 1712_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1712_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (11))) goto event_1712_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (60))) goto event_1712_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1712_79_end: ;
}
void Frames::event_func_18635()
{
    // event 1713_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1713_79_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1713_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (40))) goto event_1713_79_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1713_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(8, 0);
    }
    event_1713_79_end: ;
}
void Frames::event_func_18636()
{
    // event 1714_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1714_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (13))) goto event_1714_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
    }
    event_1714_79_end: ;
}
void Frames::event_func_18637()
{
    // event 1715_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1715_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (13))) goto event_1715_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (20))) goto event_1715_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1715_79_end: ;
}
void Frames::event_func_18638()
{
    // event 1716_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1716_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (13))) goto event_1716_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (60))) goto event_1716_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) < (80))) goto event_1716_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 2.5);
    }
    event_1716_79_end: ;
}
void Frames::event_func_18639()
{
    // event 1717_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1717_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (13))) goto event_1717_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) >= (80))) goto event_1717_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
        }
    }
    event_1717_79_end: ;
}
void Frames::event_func_18640()
{
    // event 1718_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1718_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (13))) goto event_1718_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (110))) goto event_1718_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
    }
    event_1718_79_end: ;
}
void Frames::event_func_18641()
{
    // event 1719_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1719_79_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1719_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (41))) goto event_1719_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (43))) goto event_1719_79_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1719_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1719_79_end: ;
}
void Frames::event_func_18642()
{
    // event 1720_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1720_79_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1720_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (43))) goto event_1720_79_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1720_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(8, 0);
    }
    event_1720_79_end: ;
}
void Frames::event_func_18643()
{
    // event 1721_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1721_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (15))) goto event_1721_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(2-1);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(1620, 650);
            pos_end_1721_79_0: ;
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1721_79_end: ;
}
void Frames::event_func_18644()
{
    // event 1722_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1722_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (15))) goto event_1722_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) < (50))) goto event_1722_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(1, 0.4);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 5);
    }
    event_1722_79_end: ;
}
void Frames::event_func_18645()
{
    // event 1723_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1723_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (15))) goto event_1723_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) >= (50))) goto event_1723_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) < (100))) goto event_1723_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->force_animation(0);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 2);
    }
    event_1723_79_end: ;
}
void Frames::event_func_18646()
{
    // event 1724_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1724_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (15))) goto event_1724_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (100))) goto event_1724_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1724_79_end: ;
}
void Frames::event_func_18647()
{
    // event 1725_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1725_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (15))) goto event_1725_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (150))) goto event_1725_79_end;
        media.play_id(SOUND_CAROL_POUNCE_2_133, -1, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(28);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -3);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_y());
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
    }
    event_1725_79_end: ;
}
void Frames::event_func_18648()
{
    // event 1726_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1726_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (16))) goto event_1726_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6));
            ((Active*)*it)->set_layer(2-1);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)+0.24);
    }
    event_1726_79_end: ;
}
void Frames::event_func_18649()
{
    // event 1727_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1727_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (16))) goto event_1727_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1727_79_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24));
        }
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
        media.play(str_data_voices_42+global_strings->get(11)+str_mi_mi_01_07_ogg_224, 20-1);
    }
    event_1727_79_end: ;
}
void Frames::event_func_18650()
{
    // event 1728_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1728_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (17))) goto event_1728_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(23);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+10);
        }
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1728_79_end: ;
}
void Frames::event_func_18651()
{
    // event 1729_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1729_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (17))) goto event_1729_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (30))) goto event_1729_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(31);
        }
    }
    event_1729_79_end: ;
}
void Frames::event_func_18652()
{
    // event 1730_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1730_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (18))) goto event_1730_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
    }
    event_1730_79_end: ;
}
void Frames::event_func_18653()
{
    // event 1731_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1731_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (18))) goto event_1731_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) < (100))) goto event_1731_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1731_79_end: ;
}
void Frames::event_func_18654()
{
    // event 1732_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1732_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (18))) goto event_1732_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (50))) goto event_1732_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) < (80))) goto event_1732_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 6);
    }
    event_1732_79_end: ;
}
void Frames::event_func_18655()
{
    // event 1733_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1733_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (18))) goto event_1733_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) >= (80))) goto event_1733_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 3);
    }
    event_1733_79_end: ;
}
void Frames::event_func_18656()
{
    // event 1734_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1734_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (18))) goto event_1734_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) >= (100))) goto event_1734_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
        }
    }
    event_1734_79_end: ;
}
void Frames::event_func_18657()
{
    // event 1735_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1735_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (18))) goto event_1735_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (130))) goto event_1735_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
    }
    event_1735_79_end: ;
}
void Frames::event_func_18658()
{
    // event 1736_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1736_79_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1736_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (44))) goto event_1736_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (48))) goto event_1736_79_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1736_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(8, 0);
    }
    event_1736_79_end: ;
}
void Frames::event_func_18659()
{
    // event 1737_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1737_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (20))) goto event_1737_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
    }
    event_1737_79_end: ;
}
void Frames::event_func_18660()
{
    // event 1738_79
    bool or_result_1738_79 = false;
    bool or_temp_result_1738_79_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto or_event_1738_79_0_end;
        mrstumpy_4024_instances.clear_selection();
        for (ObjectIterator it(mrstumpy_4024_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (20))) { it.deselect(); continue; }
        }
        if (!mrstumpy_4024_instances.has_selection()) goto or_event_1738_79_0_end;
        or_result_1738_79 = true;
        or_temp_result_1738_79_0 = true;
    }
    or_event_1738_79_0_end: ;
    mrstumpy_4024_instances.clear_saved_selection();
    if (or_temp_result_1738_79_0) {
        mrstumpy_4024_instances.save_selection();
    }
    // event 1738_79
    bool or_temp_result_1738_79_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto or_event_1738_79_1_end;
        mrstumpy_4024_instances.clear_selection();
        for (ObjectIterator it(mrstumpy_4024_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (22))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (60))) { it.deselect(); continue; }
        }
        if (!mrstumpy_4024_instances.has_selection()) goto or_event_1738_79_1_end;
        or_result_1738_79 = true;
        or_temp_result_1738_79_1 = true;
    }
    or_event_1738_79_1_end: ;
    if (or_temp_result_1738_79_1) {
        mrstumpy_4024_instances.save_selection();
    }
    // event 1738_79
    bool or_temp_result_1738_79_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto or_event_1738_79_2_end;
        mrstumpy_4024_instances.clear_selection();
        for (ObjectIterator it(mrstumpy_4024_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (24))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (50))) { it.deselect(); continue; }
        }
        if (!mrstumpy_4024_instances.has_selection()) goto or_event_1738_79_2_end;
        or_result_1738_79 = true;
        or_temp_result_1738_79_2 = true;
        or_event_1738_79_2_end: ;
        if (or_temp_result_1738_79_2) {
            mrstumpy_4024_instances.save_selection();
        }
        if (!or_result_1738_79) goto or_final_or_event_1738_79_2_end;
        mrstumpy_4024_instances.empty_selection();
        if (or_temp_result_1738_79_0 || or_temp_result_1738_79_1 || or_temp_result_1738_79_2) {
            mrstumpy_4024_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->alterables->values.set(7, 1);
        }
        for (ObjectIterator it(mrstumpy_4024_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    or_final_or_event_1738_79_2_end: ;
}
void Frames::event_func_18661()
{
    // event 1739_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1739_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (22))) goto event_1739_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
    }
    event_1739_79_end: ;
}
void Frames::event_func_18662()
{
    // event 1740_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1740_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (24))) goto event_1740_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
    }
    event_1740_79_end: ;
}
void Frames::event_func_18663()
{
    // event 1741_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1741_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (45))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) <= (54))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1741_79_end;
        if (not_always_1741_79 > loop_count) {
            not_always_1741_79 = loop_count + 2;
            goto event_1741_79_end;
        }
        not_always_1741_79 = loop_count + 2;
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1741_79_end: ;
}
void Frames::event_func_18664()
{
    // event 1742_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1742_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) < (45))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1742_79_end;
        if (not_always_1742_79 > loop_count) {
            not_always_1742_79 = loop_count + 2;
            goto event_1742_79_end;
        }
        not_always_1742_79 = loop_count + 2;
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1742_79_end: ;
}
void Frames::event_func_18665()
{
    // event 1743_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1743_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) > (54))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1743_79_end;
        if (not_always_1743_79 > loop_count) {
            not_always_1743_79 = loop_count + 2;
            goto event_1743_79_end;
        }
        not_always_1743_79 = loop_count + 2;
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1743_79_end: ;
}
void Frames::event_func_18666()
{
    // event 1744_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1744_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) != (12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (13))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (14))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (22))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (23))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1744_79_end;
        if (not_always_1744_79 > loop_count) {
            not_always_1744_79 = loop_count + 2;
            goto event_1744_79_end;
        }
        not_always_1744_79 = loop_count + 2;
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1744_79_end: ;
}
void Frames::event_func_18667()
{
    // event 1745_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1745_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) <= (14))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1745_79_end;
        if (not_always_1745_79 > loop_count) {
            not_always_1745_79 = loop_count + 2;
            goto event_1745_79_end;
        }
        not_always_1745_79 = loop_count + 2;
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1745_79_end: ;
}
void Frames::event_func_18668()
{
    // event 1746_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1746_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) <= (23))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1746_79_end;
        if (not_always_1746_79 > loop_count) {
            not_always_1746_79 = loop_count + 2;
            goto event_1746_79_end;
        }
        not_always_1746_79 = loop_count + 2;
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1746_79_end: ;
}
void Frames::event_func_18669()
{
    // event 1747_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1747_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (26))) goto event_1747_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1747_79_end: ;
}
void Frames::event_func_18670()
{
    // event 1748_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1748_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (26))) goto event_1748_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (15))) goto event_1748_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(30);
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1748_79_end: ;
}
void Frames::event_func_18671()
{
    // event 1749_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1749_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (26))) goto event_1749_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (60))) goto event_1749_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(14);
        }
    }
    event_1749_79_end: ;
}
void Frames::event_func_18672()
{
    // event 1750_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1750_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (26))) goto event_1750_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (100))) goto event_1750_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1750_79_end: ;
}
void Frames::event_func_18673()
{
    // event 1751_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1751_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (26))) goto event_1751_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (120))) goto event_1751_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) < (140))) goto event_1751_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-1);
        }
    }
    event_1751_79_end: ;
}
void Frames::event_func_18674()
{
    // event 1752_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1752_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (26))) goto event_1752_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) >= (140))) goto event_1752_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(21);
        }
    }
    event_1752_79_end: ;
}
void Frames::event_func_18675()
{
    // event 1753_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1753_79_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1753_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (48))) goto event_1753_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (53))) goto event_1753_79_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1753_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1753_79_end: ;
}
void Frames::event_func_18676()
{
    // event 1754_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1754_79_end;
        if (!((global_values->get(27)) == (0))) goto event_1754_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (53))) goto event_1754_79_end;
        if (!((media.get_channel_position(-1 +20)) > (4000))) goto event_1754_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 51);
    }
    event_1754_79_end: ;
}
void Frames::event_func_18677()
{
    // event 1755_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1755_79_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1755_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (53))) goto event_1755_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (55))) goto event_1755_79_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1755_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(8, 0);
    }
    event_1755_79_end: ;
}
void Frames::event_func_18678()
{
    // event 1756_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1756_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (28))) goto event_1756_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(36);
        }
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(51);
        }
    }
    event_1756_79_end: ;
}
void Frames::event_func_18679()
{
    // event 1757_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1757_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (28))) goto event_1757_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (20))) goto event_1757_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) < (30))) goto event_1757_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+1);
        }
    }
    event_1757_79_end: ;
}
void Frames::event_func_18680()
{
    // event 1758_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1758_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (28))) goto event_1758_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (60))) goto event_1758_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1758_79_end: ;
}
void Frames::event_func_18681()
{
    // event 1759_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1759_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (30))) goto event_1759_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
    }
    event_1759_79_end: ;
}
void Frames::event_func_18682()
{
    // event 1760_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1760_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (30))) goto event_1760_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (40))) goto event_1760_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(20);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-3);
        }
    }
    event_1760_79_end: ;
}
void Frames::event_func_18683()
{
    // event 1761_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1761_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (30))) goto event_1761_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()+35))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1761_79_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(13);
        }
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
    }
    event_1761_79_end: ;
}
void Frames::event_func_18684()
{
    // event 1762_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1762_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (31))) goto event_1762_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) > (5))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1762_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1762_79_end: ;
}
void Frames::event_func_18685()
{
    // event 1763_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1763_79_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1763_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (55))) goto event_1763_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) != (66))) goto event_1763_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (70))) goto event_1763_79_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1763_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1763_79_end: ;
}
void Frames::event_func_18686()
{
    // event 1764_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1764_79_end;
        if (!((global_values->get(27)) == (0))) goto event_1764_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (55))) goto event_1764_79_end;
        if (!((media.get_channel_position(-1 +20)) > (1200))) goto event_1764_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(40)) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1764_79_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(30);
        }
    }
    event_1764_79_end: ;
}
void Frames::event_func_18687()
{
    // event 1765_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1765_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (56))) goto event_1765_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(2);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(30);
        }
    }
    event_1765_79_end: ;
}
void Frames::event_func_18688()
{
    // event 1766_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1766_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (57))) goto event_1766_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x()+8, ((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->get_x()+60));
        }
    }
    event_1766_79_end: ;
}
void Frames::event_func_18689()
{
    // event 1767_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1767_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (58))) goto event_1767_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1767_79_end: ;
}
void Frames::event_func_18690()
{
    // event 1768_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1768_79_end;
        if (!((global_values->get(27)) == (0))) goto event_1768_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (62))) goto event_1768_79_end;
        if (!((media.get_channel_position(-1 +20)) > (1200))) goto event_1768_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 30);
    }
    event_1768_79_end: ;
}
void Frames::event_func_18691()
{
    // event 1769_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1769_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (63))) goto event_1769_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(27);
        }
    }
    event_1769_79_end: ;
}
void Frames::event_func_18692()
{
    // event 1770_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1770_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (65))) goto event_1770_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
    }
    event_1770_79_end: ;
}
void Frames::event_func_18693()
{
    // event 1771_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1771_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (65))) goto event_1771_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) < (90))) goto event_1771_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()-50))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1771_79_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(23);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-10);
        }
    }
    event_1771_79_end: ;
}
void Frames::event_func_18694()
{
    // event 1772_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1772_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (65))) goto event_1772_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) < (90))) goto event_1772_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()-50))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1772_79_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1772_79_end: ;
}
void Frames::event_func_18695()
{
    // event 1773_79
    bool or_result_1773_79 = false;
    bool or_temp_result_1773_79_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto or_event_1773_79_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (65))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1773_79_0_end;
        mrstumpy_4024_instances.clear_selection();
        for (ObjectIterator it(mrstumpy_4024_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (90))) { it.deselect(); continue; }
        }
        if (!mrstumpy_4024_instances.has_selection()) goto or_event_1773_79_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()+60))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1773_79_0_end;
        or_result_1773_79 = true;
        or_temp_result_1773_79_0 = true;
    }
    or_event_1773_79_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    mrstumpy_4024_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1773_79_0) {
        dialogbox_585_instances.save_selection();
        mrstumpy_4024_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
    }
    // event 1773_79
    bool or_temp_result_1773_79_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto or_event_1773_79_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (66))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1773_79_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()+60))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1773_79_1_end;
        or_result_1773_79 = true;
        or_temp_result_1773_79_1 = true;
        or_event_1773_79_1_end: ;
        if (or_temp_result_1773_79_1) {
            dialogbox_585_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_1773_79) goto or_final_or_event_1773_79_1_end;
        dialogbox_585_instances.empty_selection();
        mrstumpy_4024_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1773_79_0 || or_temp_result_1773_79_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1773_79_0) {
            mrstumpy_4024_instances.restore_selection();
        }
        if (or_temp_result_1773_79_0 || or_temp_result_1773_79_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(23);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+10);
        }
    }
    or_final_or_event_1773_79_1_end: ;
}
