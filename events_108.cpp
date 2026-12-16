#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_8838()
{
    // event 1686_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1686_35_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1686_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (23))) goto event_1686_35_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1686_35_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_1686_35_end: ;
}
void Frames::event_func_8839()
{
    // event 1687_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1687_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_1687_35_end;
        if (not_always_1687_35 > loop_count) {
            not_always_1687_35 = loop_count + 2;
            goto event_1687_35_end;
        }
        not_always_1687_35 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
            group_pause_1 = false;
    
    }
    event_1687_35_end: ;
}
void Frames::event_func_8840()
{
    // event 1688_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1688_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_1688_35_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-3);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1688_35_end: ;
}
void Frames::event_func_8841()
{
    // event 1689_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1689_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_1689_35_end;
        if (!((global_values->get(1)) == (4))) goto event_1689_35_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*99+1950)*0.01);
    }
    event_1689_35_end: ;
}
void Frames::event_func_8842()
{
    // event 1690_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1690_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_1690_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (30))) goto event_1690_35_end;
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
    event_1690_35_end: ;
}
void Frames::event_func_8843()
{
    // event 1691_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1691_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_1691_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (30))) goto event_1691_35_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
    }
    event_1691_35_end: ;
}
void Frames::event_func_8844()
{
    // event 1692_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1692_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_1692_35_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1692_35_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 1100);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1051);
            ((Active*)*it)->set_x(829);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(60);
            ((Active*)*it)->set_direction(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(shipplatform2_2107_instances, it.current_index, default_active_instance))->get_y()-14);
            ((Active*)*it)->set_x(1500);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(shipplatform2_2107_instances, it.current_index, default_active_instance))->get_y()-14);
            ((Active*)*it)->set_x(1050);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->force_frame(4);
            ((Active*)*it)->restore_frame();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1692_35_end: ;
}
void Frames::event_func_8845()
{
    // event 1693_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1693_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (10))) goto event_1693_35_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
    }
    event_1693_35_end: ;
}
void Frames::event_func_8846()
{
    // event 1694_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1694_35_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1694_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (10))) goto event_1694_35_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_1694_35_end: ;
}
void Frames::event_func_8847()
{
    // event 1695_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1695_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_1695_35_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1695_35_end: ;
}
void Frames::event_func_8848()
{
    // event 1696_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1696_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_1696_35_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_x()+100))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1696_35_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 26);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(21);
        }
    }
    event_1696_35_end: ;
}
void Frames::event_func_8849()
{
    // event 1697_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1697_35_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1697_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (26))) goto event_1697_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (30))) goto event_1697_35_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1697_35_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1697_35_end: ;
}
void Frames::event_func_8850()
{
    // event 1698_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1698_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (27))) goto event_1698_35_end;
        if (not_always_1698_35 > loop_count) {
            not_always_1698_35 = loop_count + 2;
            goto event_1698_35_end;
        }
        not_always_1698_35 = loop_count + 2;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1698_35_end: ;
}
void Frames::event_func_8851()
{
    // event 1699_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1699_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (29))) goto event_1699_35_end;
        if (not_always_1699_35 > loop_count) {
            not_always_1699_35 = loop_count + 2;
            goto event_1699_35_end;
        }
        not_always_1699_35 = loop_count + 2;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1699_35_end: ;
}
void Frames::event_func_8852()
{
    // event 1700_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1700_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (29))) goto event_1700_35_end;
        if (!((media.get_channel_position(-1 +20)) > (0))) goto event_1700_35_end;
        if (!((media.get_channel_position(-1 +20)) < (1900))) goto event_1700_35_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(24);
        }
    }
    event_1700_35_end: ;
}
void Frames::event_func_8853()
{
    // event 1701_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1701_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (29))) goto event_1701_35_end;
        if (!((media.get_channel_position(-1 +20)) > (1900))) goto event_1701_35_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 18);
    }
    event_1701_35_end: ;
}
void Frames::event_func_8854()
{
    // event 1702_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1702_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (30))) goto event_1702_35_end;
        if (not_always_1702_35 > loop_count) {
            not_always_1702_35 = loop_count + 2;
            goto event_1702_35_end;
        }
        not_always_1702_35 = loop_count + 2;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(18);
        }
    }
    event_1702_35_end: ;
}
void Frames::event_func_8855()
{
    // event 1703_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1703_35_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1703_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (30))) goto event_1703_35_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1703_35_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_1703_35_end: ;
}
void Frames::event_func_8856()
{
    // event 1704_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1704_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (13))) goto event_1704_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (40))) goto event_1704_35_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(42);
        }
    }
    event_1704_35_end: ;
}
void Frames::event_func_8857()
{
    // event 1705_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1705_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (13))) goto event_1705_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (120))) goto event_1705_35_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1705_35_end: ;
}
void Frames::event_func_8858()
{
    // event 1706_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1706_35_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1706_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (31))) goto event_1706_35_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1706_35_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1706_35_end: ;
}
void Frames::event_func_8859()
{
    // event 1707_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1707_35_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1707_35_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (32))) goto event_1707_35_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1707_35_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_1707_35_end: ;
}
void Frames::event_func_8860()
{
    // event 1708_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1708_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (15))) goto event_1708_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (30))) goto event_1708_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (100))) goto event_1708_35_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-2);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1708_35_end: ;
}
void Frames::event_func_8861()
{
    // event 1709_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1709_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (15))) goto event_1709_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_1709_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (100))) goto event_1709_35_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1709_35_end: ;
}
void Frames::event_func_8862()
{
    // event 1710_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1710_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (15))) goto event_1710_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) >= (100))) goto event_1710_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (150))) goto event_1710_35_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-3);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_layer(3-1);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1710_35_end: ;
}
void Frames::event_func_8863()
{
    // event 1711_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1711_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (15))) goto event_1711_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (150))) goto event_1711_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (230))) goto event_1711_35_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, 1);
    }
    event_1711_35_end: ;
}
void Frames::event_func_8864()
{
    // event 1712_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1712_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (15))) goto event_1712_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (270))) goto event_1712_35_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(63);
        }
    }
    event_1712_35_end: ;
}
void Frames::event_func_8865()
{
    // event 1713_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1713_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (15))) goto event_1713_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (300))) goto event_1713_35_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_1713_35_end: ;
}
void Frames::event_func_8866()
{
    // event 1714_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1714_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (16))) goto event_1714_35_end;
        if (not_always_1714_35 > loop_count) {
            not_always_1714_35 = loop_count + 2;
            goto event_1714_35_end;
        }
        not_always_1714_35 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
            group_pause_1 = false;
    
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_73);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1714_35_end: ;
}
void Frames::event_func_8867()
{
    // event 1715_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1715_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (16))) goto event_1715_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (30))) goto event_1715_35_end;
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
    event_1715_35_end: ;
}
void Frames::event_func_8868()
{
    // event 1716_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1716_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (16))) goto event_1716_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (30))) goto event_1716_35_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1716_35_end: ;
}
void Frames::event_func_8869()
{
    // event 1717_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1)) goto event_1717_35_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (16))) goto event_1717_35_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1717_35_end;
        global_values->set(4, 7);
        next_frame = 85 + 0;    
    
    }
    event_1717_35_end: ;
}
void Frames::event_func_8870()
{
    // event 1726_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cannon_fire_1)) goto event_1726_35_end;
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (60))) { it.deselect(); continue; }
        }
        if (!effectwarning_1081_instances.has_selection()) goto event_1726_35_end;
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2)-100+randrange_event(201));
            ((Active*)*it)->alterables->values.set(0, 0-randrange_event(90));
        }
        FrameObject * single_instance_1726_35_0; single_instance_1726_35_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(effectwarning_1081_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickcannonbullet_2064(parent->x + 0, parent->y + -800), parent->layer);
                if (single_instance_1726_35_0 == NULL)
                    single_instance_1726_35_0 = new_obj;
            }
        }
        if (single_instance_1726_35_0 == NULL) {
            single_instance_1726_35_0 = add_object(create_gimmickcannonbullet_2064(0, 0), 0);
            single_instance_1726_35_0->destroy();
        }
        ((Active*)((Active*)single_instance_1726_35_0))->alterables->values.set(0, ((Active*)single_instance_1726_35_0)->get_x());
        ((Active*)((Active*)single_instance_1726_35_0))->alterables->values.set(1, ((Active*)single_instance_1726_35_0)->get_y());
        ((Active*)((Active*)single_instance_1726_35_0))->alterables->values.set(3, 270);
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 60);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1726_35_end: ;
}
void Frames::event_func_8871()
{
    // event 1727_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cannon_fire_1)) goto event_1727_35_end;
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (1))) { it.deselect(); continue; }
        }
        if (!effectwarning_1081_instances.has_selection()) goto event_1727_35_end;
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 1);
        }
    }
    event_1727_35_end: ;
}
void Frames::event_func_8872()
{
    // event 1728_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cannon_fire_1)) goto event_1728_35_end;
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!effectwarning_1081_instances.has_selection()) goto event_1728_35_end;
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 1);
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1728_35_end: ;
}
void Frames::event_func_8873()
{
    // event 1729_35
    bool or_result_1729_35 = false;
    bool or_temp_result_1729_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cannon_fire_1)) goto or_event_1729_35_0_end;
        if (!((global_values->get_int(3)%MathHelper()%17) == (0))) goto or_event_1729_35_0_end;
        levelairship1_2072_instances.clear_selection();
        for (ObjectIterator it(levelairship1_2072_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!levelairship1_2072_instances.has_selection()) goto or_event_1729_35_0_end;
        masterlevel_37_instances.clear_selection();
        for (ObjectIterator it(masterlevel_37_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!masterlevel_37_instances.has_selection()) goto or_event_1729_35_0_end;
        or_result_1729_35 = true;
        or_temp_result_1729_35_0 = true;
    }
    or_event_1729_35_0_end: ;
    masterlevel_37_instances.clear_saved_selection();
    levelairship1_2072_instances.clear_saved_selection();
    if (or_temp_result_1729_35_0) {
        masterlevel_37_instances.save_selection();
        levelairship1_2072_instances.save_selection();
    }
    // event 1729_35
    bool or_temp_result_1729_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cannon_fire_1)) goto or_event_1729_35_1_end;
        if (!((global_values->get_int(3)%MathHelper()%22) == (0))) goto or_event_1729_35_1_end;
        levelairship1_2072_instances.clear_selection();
        for (ObjectIterator it(levelairship1_2072_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!levelairship1_2072_instances.has_selection()) goto or_event_1729_35_1_end;
        masterlevel_37_instances.clear_selection();
        for (ObjectIterator it(masterlevel_37_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!masterlevel_37_instances.has_selection()) goto or_event_1729_35_1_end;
        or_result_1729_35 = true;
        or_temp_result_1729_35_1 = true;
        or_event_1729_35_1_end: ;
        if (or_temp_result_1729_35_1) {
            masterlevel_37_instances.save_selection();
            levelairship1_2072_instances.save_selection();
        }
        if (!or_result_1729_35) goto or_final_or_event_1729_35_1_end;
        levelairship1_2072_instances.empty_selection();
        masterlevel_37_instances.empty_selection();
        if (or_temp_result_1729_35_0 || or_temp_result_1729_35_1) {
            masterlevel_37_instances.restore_selection();
        }
        if (or_temp_result_1729_35_0 || or_temp_result_1729_35_1) {
            levelairship1_2072_instances.restore_selection();
        }
        FrameObject * single_instance_1729_35_0; single_instance_1729_35_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(levelairship1_2072_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shipbullet_2065(parent->x + -56, parent->y + 18), parent->layer);
                if (single_instance_1729_35_0 == NULL)
                    single_instance_1729_35_0 = new_obj;
            }
        }
        if (single_instance_1729_35_0 == NULL) {
            single_instance_1729_35_0 = add_object(create_shipbullet_2065(0, 0), 0);
            single_instance_1729_35_0->destroy();
        }
        ((Active*)((Active*)single_instance_1729_35_0))->set_x(((Active*)single_instance_1729_35_0)->get_x()+randrange_event(150));
    }
    or_final_or_event_1729_35_1_end: ;
}
void Frames::event_func_8874()
{
    // event 1730_35
    bool or_result_1730_35 = false;
    bool or_temp_result_1730_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cannon_fire_1)) goto or_event_1730_35_0_end;
        if (!((global_values->get_int(3)%MathHelper()%17) == (0))) goto or_event_1730_35_0_end;
        levelairship1_2072_instances.clear_selection();
        for (ObjectIterator it(levelairship1_2072_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!levelairship1_2072_instances.has_selection()) goto or_event_1730_35_0_end;
        masterlevel_37_instances.clear_selection();
        for (ObjectIterator it(masterlevel_37_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
        }
        if (!masterlevel_37_instances.has_selection()) goto or_event_1730_35_0_end;
        or_result_1730_35 = true;
        or_temp_result_1730_35_0 = true;
    }
    or_event_1730_35_0_end: ;
    masterlevel_37_instances.clear_saved_selection();
    levelairship1_2072_instances.clear_saved_selection();
    if (or_temp_result_1730_35_0) {
        masterlevel_37_instances.save_selection();
        levelairship1_2072_instances.save_selection();
    }
    // event 1730_35
    bool or_temp_result_1730_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cannon_fire_1)) goto or_event_1730_35_1_end;
        if (!((global_values->get_int(3)%MathHelper()%22) == (0))) goto or_event_1730_35_1_end;
        levelairship1_2072_instances.clear_selection();
        for (ObjectIterator it(levelairship1_2072_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!levelairship1_2072_instances.has_selection()) goto or_event_1730_35_1_end;
        masterlevel_37_instances.clear_selection();
        for (ObjectIterator it(masterlevel_37_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
        }
        if (!masterlevel_37_instances.has_selection()) goto or_event_1730_35_1_end;
        or_result_1730_35 = true;
        or_temp_result_1730_35_1 = true;
        or_event_1730_35_1_end: ;
        if (or_temp_result_1730_35_1) {
            masterlevel_37_instances.save_selection();
            levelairship1_2072_instances.save_selection();
        }
        if (!or_result_1730_35) goto or_final_or_event_1730_35_1_end;
        levelairship1_2072_instances.empty_selection();
        masterlevel_37_instances.empty_selection();
        if (or_temp_result_1730_35_0 || or_temp_result_1730_35_1) {
            masterlevel_37_instances.restore_selection();
        }
        if (or_temp_result_1730_35_0 || or_temp_result_1730_35_1) {
            levelairship1_2072_instances.restore_selection();
        }
        FrameObject * single_instance_1730_35_0; single_instance_1730_35_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(levelairship1_2072_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shipbullet_2065(parent->x + -56, parent->y + 18), parent->layer);
                if (single_instance_1730_35_0 == NULL)
                    single_instance_1730_35_0 = new_obj;
            }
        }
        if (single_instance_1730_35_0 == NULL) {
            single_instance_1730_35_0 = add_object(create_shipbullet_2065(0, 0), 0);
            single_instance_1730_35_0->destroy();
        }
        ((Active*)((Active*)single_instance_1730_35_0))->set_x(((Active*)single_instance_1730_35_0)->get_x()+randrange_event(150));
    }
    or_final_or_event_1730_35_1_end: ;
}
void Frames::event_func_8875()
{
    // event 1731_35
    bool or_result_1731_35 = false;
    bool or_temp_result_1731_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cannon_fire_1)) goto or_event_1731_35_0_end;
        if (!((global_values->get_int(3)%MathHelper()%17) == (0))) goto or_event_1731_35_0_end;
        levelairship1_2072_instances.clear_selection();
        for (ObjectIterator it(levelairship1_2072_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
        }
        if (!levelairship1_2072_instances.has_selection()) goto or_event_1731_35_0_end;
        masterlevel_37_instances.clear_selection();
        for (ObjectIterator it(masterlevel_37_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!masterlevel_37_instances.has_selection()) goto or_event_1731_35_0_end;
        or_result_1731_35 = true;
        or_temp_result_1731_35_0 = true;
    }
    or_event_1731_35_0_end: ;
    masterlevel_37_instances.clear_saved_selection();
    levelairship1_2072_instances.clear_saved_selection();
    if (or_temp_result_1731_35_0) {
        masterlevel_37_instances.save_selection();
        levelairship1_2072_instances.save_selection();
    }
    // event 1731_35
    bool or_temp_result_1731_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cannon_fire_1)) goto or_event_1731_35_1_end;
        if (!((global_values->get_int(3)%MathHelper()%22) == (0))) goto or_event_1731_35_1_end;
        levelairship1_2072_instances.clear_selection();
        for (ObjectIterator it(levelairship1_2072_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
        }
        if (!levelairship1_2072_instances.has_selection()) goto or_event_1731_35_1_end;
        masterlevel_37_instances.clear_selection();
        for (ObjectIterator it(masterlevel_37_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!masterlevel_37_instances.has_selection()) goto or_event_1731_35_1_end;
        or_result_1731_35 = true;
        or_temp_result_1731_35_1 = true;
        or_event_1731_35_1_end: ;
        if (or_temp_result_1731_35_1) {
            masterlevel_37_instances.save_selection();
            levelairship1_2072_instances.save_selection();
        }
        if (!or_result_1731_35) goto or_final_or_event_1731_35_1_end;
        levelairship1_2072_instances.empty_selection();
        masterlevel_37_instances.empty_selection();
        if (or_temp_result_1731_35_0 || or_temp_result_1731_35_1) {
            masterlevel_37_instances.restore_selection();
        }
        if (or_temp_result_1731_35_0 || or_temp_result_1731_35_1) {
            levelairship1_2072_instances.restore_selection();
        }
        FrameObject * single_instance_1731_35_0; single_instance_1731_35_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(levelairship1_2072_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shipbullet_2065(parent->x + -56, parent->y + 18), parent->layer);
                if (single_instance_1731_35_0 == NULL)
                    single_instance_1731_35_0 = new_obj;
            }
        }
        if (single_instance_1731_35_0 == NULL) {
            single_instance_1731_35_0 = add_object(create_shipbullet_2065(0, 0), 0);
            single_instance_1731_35_0->destroy();
        }
        ((Active*)((Active*)single_instance_1731_35_0))->set_x(((Active*)single_instance_1731_35_0)->get_x()+randrange_event(150));
    }
    or_final_or_event_1731_35_1_end: ;
}
void Frames::event_func_8876()
{
    // event 1732_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cannon_fire_1)) goto event_1732_35_end;
        shipbullet_1999_instances.clear_selection();
        for (ObjectIterator it(shipbullet_1999_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) > (0))) { it.deselect(); continue; }
        }
        if (!shipbullet_1999_instances.has_selection()) goto event_1732_35_end;
        for (ObjectIterator it(shipbullet_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-8);
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1732_35_end: ;
}
void Frames::event_func_8877()
{
    // event 1733_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cannon_fire_1)) goto event_1733_35_end;
        shipbullet_1999_instances.clear_selection();
        for (ObjectIterator it(shipbullet_1999_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (20))) { it.deselect(); continue; }
        }
        if (!shipbullet_1999_instances.has_selection()) goto event_1733_35_end;
        for (ObjectIterator it(shipbullet_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1733_35_end: ;
}
void Frames::event_func_8878()
{
    // event 1734_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cannon_fire_1)) goto event_1734_35_end;
        gimmickcannonbullet_2064_instances.clear_selection();
        for (ObjectIterator it(gimmickcannonbullet_2064_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, cos_deg(((Active*)*it)->alterables->values.get(3))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.sub(1, sin_deg(((Active*)*it)->alterables->values.get(3))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(3), 0);
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1734_35_end: ;
}
void Frames::event_func_8879()
{
    // event 1736_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1736_35_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1736_35_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (1200))) goto event_1736_35_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->flags.get(4)+((Active*)get_instance(masterlevel_37_instances))->alterables->flags.get(5)+((Active*)get_instance(masterlevel_37_instances))->alterables->flags.get(6)) >= (3))) goto event_1736_35_end;
        leveldarksky_2082_instances.clear_selection();
        for (ObjectIterator it(leveldarksky_2082_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!leveldarksky_2082_instances.has_selection()) goto event_1736_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(4, ((Active*)get_instance(player_406_instances))->get_x());
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(5, get_min(((Active*)get_instance(bosstornado_2127_instances))->get_y()-500, frame_top()-200));
        for (ObjectIterator it(leveldarksky_2082_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(43);
            ((Active*)*it)->set_y_scale(24);
        }
        for (ObjectIterator it(leveldarksky_2082_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(leveldarksky_2082_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_4000_166);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        for (ObjectIterator it(leveldarksky_2082_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
        }
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
            group_main_engine_level_specific_methods_bosses_cannon_fire_1 = false;
    
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
    }
    event_1736_35_end: ;
}
void Frames::event_func_8880()
{
    // event 1737_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1737_35_end;
        leveldarksky_2082_instances.clear_selection();
        for (ObjectIterator it(leveldarksky_2082_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!leveldarksky_2082_instances.has_selection()) goto event_1737_35_end;
        for (ObjectIterator it(leveldarksky_2082_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 0.5);
        }
        for (ObjectIterator it(leveldarksky_2082_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(1));
        }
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
        // {(2082, 2): 'leveldarksky_2082_instances'}
    }
    event_1737_35_end: ;
}
void Frames::event_func_8881()
{
    // event 1738_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1738_35_end;
        leveldarksky_2082_instances.clear_selection();
        for (ObjectIterator it(leveldarksky_2082_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (64))) { it.deselect(); continue; }
        }
        if (!leveldarksky_2082_instances.has_selection()) goto event_1738_35_end;
        for (ObjectIterator it(leveldarksky_2082_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1738_35_end: ;
}
void Frames::event_func_8882()
{
    // event 1739_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1739_35_end;
        leveldarksky_2082_instances.clear_selection();
        for (ObjectIterator it(leveldarksky_2082_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!leveldarksky_2082_instances.has_selection()) goto event_1739_35_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)-3, -50));
        for (ObjectIterator it(leveldarksky_2082_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
    }
    event_1739_35_end: ;
}
void Frames::event_func_8883()
{
    // event 1740_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1740_35_end;
        leveldarksky_2082_instances.clear_selection();
        for (ObjectIterator it(leveldarksky_2082_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (50))) { it.deselect(); continue; }
        }
        if (!leveldarksky_2082_instances.has_selection()) goto event_1740_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(4, ((Active*)get_instance(player_406_instances))->get_x());
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(5, get_min(((Active*)get_instance(bosstornado_2127_instances))->get_y()-500, frame_top()-200));
        if (!group_main_engine_level_specific_methods_bosses_boss_prince_dail_1) {
            group_main_engine_level_specific_methods_bosses_boss_prince_dail_1 = true;
        }
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(7, 8);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_86);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        ((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.set(1, 0);
        media.unlock(25-1);
    }
    event_1740_35_end: ;
}
void Frames::event_func_8884()
{
    // event 1741_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1741_35_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) > (0))) goto event_1741_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.get(0)) < (60))) goto event_1741_35_end;
        {
            loop_gui_shiftdown_running = true;
            int times = int(2);
            loop_gui_shiftdown_index = 0;
            while (loop_gui_shiftdown_index < times) {
                loop_gui_shiftdown_14();
                if (!loop_gui_shiftdown_running) break;
                loop_gui_shiftdown_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.add(0, 1);
    }
    event_1741_35_end: ;
}
void Frames::event_func_8885()
{
    // event 1742_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1742_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.get(1)) < (700))) goto event_1742_35_end;
        ((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.add(1, 1);
    }
    event_1742_35_end: ;
}
void Frames::event_func_8886()
{
    // event 1743_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1743_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.get(1)) >= (200))) goto event_1743_35_end;
        if (once_condition_1743_35) goto event_1743_35_end;
        once_condition_1743_35 = true;
        media.play(str_data_voices_42+global_strings->get(11)+str_da_da_04_01_ogg_167, 25-1);
    }
    event_1743_35_end: ;
}
void Frames::event_func_8887()
{
    // event 1744_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1744_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.get(1)) == (200))) goto event_1744_35_end;
        if (!((global_values->get(23)) == (1))) goto event_1744_35_end;
        ((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->flags.enable(1);
        global_values->set(23, 0);
    }
    event_1744_35_end: ;
}
void Frames::event_func_8888()
{
    // event 1745_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1745_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.get(1)) >= (380))) goto event_1745_35_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_1745_35_end;
        if (once_condition_1745_35) goto event_1745_35_end;
        once_condition_1745_35 = true;
        media.play(str_data_voices_42+global_strings->get(11)+str_li_lilac_never_ogg_168, 25-1);
    }
    event_1745_35_end: ;
}
void Frames::event_func_8889()
{
    // event 1746_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1746_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.get(1)) >= (380))) goto event_1746_35_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) >= (2))) goto event_1746_35_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) <= (3))) goto event_1746_35_end;
        if (once_condition_1746_35) goto event_1746_35_end;
        once_condition_1746_35 = true;
        media.play(str_data_voices_42+global_strings->get(11)+str_ca_carol_fatchance_ogg_169, 25-1);
    }
    event_1746_35_end: ;
}
void Frames::event_func_8890()
{
    // event 1747_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1747_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.get(1)) >= (380))) goto event_1747_35_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (4))) goto event_1747_35_end;
        if (once_condition_1747_35) goto event_1747_35_end;
        once_condition_1747_35 = true;
        media.play(str_data_voices_42+global_strings->get(11)+str_mi_milla_icantiwont_ogg_170, 25-1);
    }
    event_1747_35_end: ;
}
void Frames::event_func_8891()
{
    // event 1748_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1748_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.get(1)) >= (380))) goto event_1748_35_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (5))) goto event_1748_35_end;
        if (once_condition_1748_35) goto event_1748_35_end;
        once_condition_1748_35 = true;
        media.play(str_data_voices_42+global_strings->get(11)+str_to_to_12_01_ogg_171, 25-1);
    }
    event_1748_35_end: ;
}
void Frames::event_func_8892()
{
    // event 1749_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1749_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.get(1)) >= (500))) goto event_1749_35_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (4))) goto event_1749_35_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (5))) goto event_1749_35_end;
        if (once_condition_1749_35) goto event_1749_35_end;
        once_condition_1749_35 = true;
        media.play(str_data_voices_42+global_strings->get(11)+str_da_da_04_02_ogg_172, 25-1);
    }
    event_1749_35_end: ;
}
void Frames::event_func_8893()
{
    // event 1750_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1750_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.get(1)) >= (550))) goto event_1750_35_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (4))) goto event_1750_35_end;
        if (once_condition_1750_35) goto event_1750_35_end;
        once_condition_1750_35 = true;
        media.play(str_data_voices_42+global_strings->get(11)+str_da_da_04_02_ogg_172, 25-1);
    }
    event_1750_35_end: ;
}
void Frames::event_func_8894()
{
    // event 1751_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1751_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.get(1)) >= (650))) goto event_1751_35_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (5))) goto event_1751_35_end;
        if (once_condition_1751_35) goto event_1751_35_end;
        once_condition_1751_35 = true;
        media.play(str_data_voices_42+global_strings->get(11)+str_da_da_04_02_ogg_172, 25-1);
    }
    event_1751_35_end: ;
}
void Frames::event_func_8895()
{
    // event 1752_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1752_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.get(1)) == (680))) goto event_1752_35_end;
        if (!(((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->flags.is_on(1))) goto event_1752_35_end;
        global_values->set(23, 1);
    }
    event_1752_35_end: ;
}
void Frames::event_func_8896()
{
    // event 1753_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1753_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (0))) goto event_1753_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(18)) == (3))) goto event_1753_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(7)) > (3))) goto event_1753_35_end;
        if (once_condition_1753_35) goto event_1753_35_end;
        once_condition_1753_35 = true;
        media.play(str_data_voices_42+global_strings->get(11)+str_da_da_04_03_ogg_173, 25-1);
    }
    event_1753_35_end: ;
}
void Frames::event_func_8897()
{
    // event 1754_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1754_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (0))) goto event_1754_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(14)) == (1))) goto event_1754_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(6)) < (10))) goto event_1754_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.add(6, 0.2);
    }
    event_1754_35_end: ;
}
void Frames::event_func_8898()
{
    // event 1755_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1755_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (0))) goto event_1755_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(14)) == (-1))) goto event_1755_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(6)) > (-10))) goto event_1755_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.sub(6, 0.2);
    }
    event_1755_35_end: ;
}
void Frames::event_func_8899()
{
    // event 1756_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1756_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (0))) goto event_1756_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(15)) == (-1))) goto event_1756_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.sub(7, 0.1);
    }
    event_1756_35_end: ;
}
void Frames::event_func_8900()
{
    // event 1757_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1757_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (0))) goto event_1757_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(15)) == (1))) goto event_1757_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.add(7, 0.1);
    }
    event_1757_35_end: ;
}
void Frames::event_func_8901()
{
    // event 1758_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1758_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(15)) == (0))) goto event_1758_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(7)) > (0))) goto event_1758_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.sub(7, 0.1);
    }
    event_1758_35_end: ;
}
void Frames::event_func_8902()
{
    // event 1759_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1759_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(15)) == (0))) goto event_1759_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(7)) < (0))) goto event_1759_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.add(7, 0.1);
    }
    event_1759_35_end: ;
}
void Frames::event_func_8903()
{
    // event 1760_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1760_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(14)) == (0))) goto event_1760_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (0))) goto event_1760_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(6)) < (0))) goto event_1760_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.add(6, 0.2);
    }
    event_1760_35_end: ;
}
void Frames::event_func_8904()
{
    // event 1761_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1761_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(14)) == (0))) goto event_1761_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (0))) goto event_1761_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(6)) > (0))) goto event_1761_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.sub(6, 0.2);
    }
    event_1761_35_end: ;
}
void Frames::event_func_8905()
{
    // event 1762_35
    bool or_result_1762_35 = false;
    bool or_temp_result_1762_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto or_event_1762_35_0_end;
        bosskujackerbase_2120_instances.clear_selection();
        for (ObjectIterator it(bosskujackerbase_2120_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!bosskujackerbase_2120_instances.has_selection()) goto or_event_1762_35_0_end;
        or_result_1762_35 = true;
        or_temp_result_1762_35_0 = true;
    }
    or_event_1762_35_0_end: ;
    bosskujackerbase_2120_instances.clear_saved_selection();
    if (or_temp_result_1762_35_0) {
        bosskujackerbase_2120_instances.save_selection();
    }
    // event 1762_35
    bool or_temp_result_1762_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto or_event_1762_35_1_end;
        bosskujackerbase_2120_instances.clear_selection();
        for (ObjectIterator it(bosskujackerbase_2120_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!bosskujackerbase_2120_instances.has_selection()) goto or_event_1762_35_1_end;
        or_result_1762_35 = true;
        or_temp_result_1762_35_1 = true;
        or_event_1762_35_1_end: ;
        if (or_temp_result_1762_35_1) {
            bosskujackerbase_2120_instances.save_selection();
        }
        if (!or_result_1762_35) goto or_final_or_event_1762_35_1_end;
        bosskujackerbase_2120_instances.empty_selection();
        if (or_temp_result_1762_35_0 || or_temp_result_1762_35_1) {
            bosskujackerbase_2120_instances.restore_selection();
        }
        for (ObjectIterator it(bosskujackerbase_2120_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(6, 0.5);
        }
    }
    or_final_or_event_1762_35_1_end: ;
}
void Frames::event_func_8906()
{
    // event 1763_35
    bool or_result_1763_35 = false;
    bool or_temp_result_1763_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto or_event_1763_35_0_end;
        bosskujackerbase_2120_instances.clear_selection();
        for (ObjectIterator it(bosskujackerbase_2120_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (0))) { it.deselect(); continue; }
        }
        if (!bosskujackerbase_2120_instances.has_selection()) goto or_event_1763_35_0_end;
        or_result_1763_35 = true;
        or_temp_result_1763_35_0 = true;
    }
    or_event_1763_35_0_end: ;
    bosskujackerbase_2120_instances.clear_saved_selection();
    if (or_temp_result_1763_35_0) {
        bosskujackerbase_2120_instances.save_selection();
    }
    // event 1763_35
    bool or_temp_result_1763_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto or_event_1763_35_1_end;
        bosskujackerbase_2120_instances.clear_selection();
        for (ObjectIterator it(bosskujackerbase_2120_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (0))) { it.deselect(); continue; }
        }
        if (!bosskujackerbase_2120_instances.has_selection()) goto or_event_1763_35_1_end;
        or_result_1763_35 = true;
        or_temp_result_1763_35_1 = true;
        or_event_1763_35_1_end: ;
        if (or_temp_result_1763_35_1) {
            bosskujackerbase_2120_instances.save_selection();
        }
        if (!or_result_1763_35) goto or_final_or_event_1763_35_1_end;
        bosskujackerbase_2120_instances.empty_selection();
        if (or_temp_result_1763_35_0 || or_temp_result_1763_35_1) {
            bosskujackerbase_2120_instances.restore_selection();
        }
        for (ObjectIterator it(bosskujackerbase_2120_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 0.5);
        }
    }
    or_final_or_event_1763_35_1_end: ;
}
void Frames::event_func_8907()
{
    // event 1764_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1764_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (0))) goto event_1764_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.add(4, ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(6));
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.add(5, ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(7));
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(3, get_min(get_max(-45, ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(6)*-5), 45));
    }
    event_1764_35_end: ;
}
void Frames::event_func_8908()
{
    // event 1765_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1765_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (0))) goto event_1765_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(18)) > (1))) goto event_1765_35_end;
        bosskujackerhead_2126_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2126_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!bosskujackerhead_2126_instances.has_selection()) goto event_1765_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(16)) != (3))) goto event_1765_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.add(19, 1);
    }
    event_1765_35_end: ;
}
void Frames::event_func_8909()
{
    // event 1766_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1766_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (0))) goto event_1766_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(19)) > (30))) goto event_1766_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(19, -500);
    }
    event_1766_35_end: ;
}
void Frames::event_func_8910()
{
    // event 1767_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1767_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (0))) goto event_1767_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(14)) == (0))) goto event_1767_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(16)) == (0))) goto event_1767_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(12)) > (-999))) goto event_1767_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(14, 1);
    }
    event_1767_35_end: ;
}
void Frames::event_func_8911()
{
    // event 1768_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1768_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (0))) goto event_1768_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(4)) < (((Active*)get_instance(player_406_instances))->get_x()-80))) goto event_1768_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(3)) > (0))) goto event_1768_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(16)) == (0))) goto event_1768_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(12)) > (-999))) goto event_1768_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(14, 1);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.add(6, 0.2);
    }
    event_1768_35_end: ;
}
void Frames::event_func_8912()
{
    // event 1769_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1769_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (0))) goto event_1769_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(4)) > (((Active*)get_instance(player_406_instances))->get_x()+80))) goto event_1769_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(3)) < (0))) goto event_1769_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(16)) == (0))) goto event_1769_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(12)) > (-999))) goto event_1769_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(14, -1);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.sub(6, 0.2);
    }
    event_1769_35_end: ;
}
void Frames::event_func_8913()
{
    // event 1770_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1770_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (0))) goto event_1770_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(4)) >= (1170))) goto event_1770_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(5)) > (((Active*)get_instance(bosstornado_2127_instances))->get_y()-120))) goto event_1770_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.add(5, -1);
    }
    event_1770_35_end: ;
}
void Frames::event_func_8914()
{
    // event 1771_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1771_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (0))) goto event_1771_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(4)) >= (1170))) goto event_1771_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(5)) < (((Active*)get_instance(bosstornado_2127_instances))->get_y()-120))) goto event_1771_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.add(5, 2);
    }
    event_1771_35_end: ;
}
void Frames::event_func_8915()
{
    // event 1772_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1772_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (0))) goto event_1772_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(4)) < (1170))) goto event_1772_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(5)) > (((Active*)get_instance(bosstornado_2127_instances))->get_y()-280))) goto event_1772_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.add(5, -1);
    }
    event_1772_35_end: ;
}
void Frames::event_func_8916()
{
    // event 1773_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1773_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (0))) goto event_1773_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(4)) < (1170))) goto event_1773_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(5)) < (((Active*)get_instance(bosstornado_2127_instances))->get_y()-280))) goto event_1773_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.add(5, 2);
    }
    event_1773_35_end: ;
}
void Frames::event_func_8917()
{
    // event 1774_35
    bool or_result_1774_35 = false;
    bool or_temp_result_1774_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto or_event_1774_35_0_end;
        bosskujackerbase_2120_instances.clear_selection();
        for (ObjectIterator it(bosskujackerbase_2120_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (90))) { it.deselect(); continue; }
        }
        if (!bosskujackerbase_2120_instances.has_selection()) goto or_event_1774_35_0_end;
        or_result_1774_35 = true;
        or_temp_result_1774_35_0 = true;
    }
    or_event_1774_35_0_end: ;
    bosskujackerbase_2120_instances.clear_saved_selection();
    if (or_temp_result_1774_35_0) {
        bosskujackerbase_2120_instances.save_selection();
    }
    // event 1774_35
    bool or_temp_result_1774_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto or_event_1774_35_1_end;
        bosskujackerbase_2120_instances.clear_selection();
        for (ObjectIterator it(bosskujackerbase_2120_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (270))) { it.deselect(); continue; }
        }
        if (!bosskujackerbase_2120_instances.has_selection()) goto or_event_1774_35_1_end;
        or_result_1774_35 = true;
        or_temp_result_1774_35_1 = true;
        or_event_1774_35_1_end: ;
        if (or_temp_result_1774_35_1) {
            bosskujackerbase_2120_instances.save_selection();
        }
        if (!or_result_1774_35) goto or_final_or_event_1774_35_1_end;
        bosskujackerbase_2120_instances.empty_selection();
        if (or_temp_result_1774_35_0 || or_temp_result_1774_35_1) {
            bosskujackerbase_2120_instances.restore_selection();
        }
        for (ObjectIterator it(bosskujackerbase_2120_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(2)*0.1)%MathHelper()%360);
        }
    }
    or_final_or_event_1774_35_1_end: ;
}
void Frames::event_func_8918()
{
    // event 1775_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1775_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) <= (0))) goto event_1775_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(2)) > (45))) goto event_1775_35_end;
        if (!(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->flags.is_off(2))) goto event_1775_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(1)) > (300))) goto event_1775_35_end;
        media.play_id(SOUND_WINGFLAP_273, -1, 1);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->flags.enable(2);
    }
    event_1775_35_end: ;
}
void Frames::event_func_8919()
{
    // event 1776_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1776_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) <= (0))) goto event_1776_35_end;
        if (!(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->flags.is_on(2))) goto event_1776_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(1)) < (90))) goto event_1776_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->flags.disable(2);
    }
    event_1776_35_end: ;
}
void Frames::event_func_8920()
{
    // event 1777_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1777_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (0))) goto event_1777_35_end;
        if (!((global_values->get_int(3)%MathHelper()%20) == (0))) goto event_1777_35_end;
        bosskujackerhead_2126_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2126_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(get_direction_int(((Active*)*it)->x, ((Active*)*it)->y, ((Active*)get_instance(player_406_instances))->x + 0, ((Active*)get_instance(player_406_instances))->y + 0));
        }
    }
    event_1777_35_end: ;
}
void Frames::event_func_8921()
{
    // event 1778_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1778_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (0))) goto event_1778_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(16)) == (0))) goto event_1778_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.add(12, 1);
    }
    event_1778_35_end: ;
}
void Frames::event_func_8922()
{
    // event 1779_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1779_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (0))) goto event_1779_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(12)) > (200-get_min(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(18)*20, 50)))) goto event_1779_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.add(17, 1);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(12, -40+randrange_event(70));
    }
    event_1779_35_end: ;
}
void Frames::event_func_8923()
{
    // event 1780_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1780_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(17)) == (1))) goto event_1780_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(16, 2);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.add(17, 1+randrange_event(2)*2);
    }
    event_1780_35_end: ;
}
void Frames::event_func_8924()
{
    // event 1781_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1781_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(17)) == (3))) goto event_1781_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(16, 2);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.add(17, 1);
    }
    event_1781_35_end: ;
}
void Frames::event_func_8925()
{
    // event 1782_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1782_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(17)) == (5))) goto event_1782_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(16, 2);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.add(17, 1);
    }
    event_1782_35_end: ;
}
void Frames::event_func_8926()
{
    // event 1783_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1783_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(17)) == (7))) goto event_1783_35_end;
        if (!(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->flags.is_off(5))) goto event_1783_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(16, 4);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->flags.toggle(5);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(17, 0);
    }
    event_1783_35_end: ;
}
void Frames::event_func_8927()
{
    // event 1784_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1784_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(17)) == (7))) goto event_1784_35_end;
        if (!(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->flags.is_on(5))) goto event_1784_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(16, 4);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->flags.toggle(5);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(17, 2+randrange_event(2)*2);
    }
    event_1784_35_end: ;
}
void Frames::event_func_8928()
{
    // event 1785_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1785_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(16)) == (1))) goto event_1785_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(6)) < (0))) goto event_1785_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(14, 0);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(6, get_min(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(6)+0.4, 0));
    }
    event_1785_35_end: ;
}
void Frames::event_func_8929()
{
    // event 1786_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1786_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(16)) == (1))) goto event_1786_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(6)) > (0))) goto event_1786_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(14, 0);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(6, get_max(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(6)-0.4, 0));
    }
    event_1786_35_end: ;
}
void Frames::event_func_8930()
{
    // event 1787_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1787_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(16)) == (1))) goto event_1787_35_end;
        if (once_condition_1787_35) goto event_1787_35_end;
        once_condition_1787_35 = true;
        media.play_id(SOUND_DAIL_TRUEPOWER2_272, -1, 1);
    }
    event_1787_35_end: ;
}
void Frames::event_func_8931()
{
    // event 1788_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1788_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(16)) == (1))) goto event_1788_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(6)) == (0))) goto event_1788_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(8, 1);
        bosskujackerhead_2126_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2126_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
            ((Active*)*it)->force_animation(11);
        }
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(1, 180);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->flags.disable(2);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(2, 60);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(9, 5);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(16, 0);
        for (ObjectIterator it(bosskujackerhead_2126_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
        bosskujackertailtarget_2122_instances.clear_selection();
        for (ObjectIterator it(bosskujackertailtarget_2122_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1788_35_end: ;
}
void Frames::event_func_8932()
{
    // event 1789_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1789_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (1))) goto event_1789_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(5)) > (((Active*)get_instance(bosstornado_2127_instances))->get_y()-200))) goto event_1789_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.sub(5, 2);
    }
    event_1789_35_end: ;
}
void Frames::event_func_8933()
{
    // event 1790_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1790_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (1))) goto event_1790_35_end;
        bosskujackerhead_2126_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2126_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.add(4, ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(6));
    }
    event_1790_35_end: ;
}
void Frames::event_func_8934()
{
    // event 1791_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1791_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (1))) goto event_1791_35_end;
        bosskujackertailtarget_2122_instances.clear_selection();
        for (ObjectIterator it(bosskujackertailtarget_2122_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(2))) { it.deselect(); continue; }
        }
        if (!bosskujackertailtarget_2122_instances.has_selection()) goto event_1791_35_end;
        for (ObjectIterator it(bosskujackertailtarget_2122_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(2);
        }
    }
    event_1791_35_end: ;
}
void Frames::event_func_8935()
{
    // event 1792_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1792_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (1))) goto event_1792_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(1)) > (0))) goto event_1792_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(1)) < (180))) goto event_1792_35_end;
        bosskujackerhead_2126_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2126_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
        ((Active*)get_instance(bosskujackerleg1_2119_instances))->force_frame(0);
        ((Active*)get_instance(bosskujackerleg2_2118_instances))->force_frame(0);
    }
    event_1792_35_end: ;
}
void Frames::event_func_8936()
{
    // event 1793_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1793_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (1))) goto event_1793_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(1)) > (20))) goto event_1793_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(1)) < (160))) goto event_1793_35_end;
        bosskujackerhead_2126_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2126_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(2);
        }
        ((Active*)get_instance(bosskujackerleg2_2118_instances))->force_frame(1);
        ((Active*)get_instance(bosskujackerleg1_2119_instances))->force_frame(1);
    }
    event_1793_35_end: ;
}
void Frames::event_func_8937()
{
    // event 1794_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1794_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (1))) goto event_1794_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(1)) > (40))) goto event_1794_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(1)) < (140))) goto event_1794_35_end;
        if (!(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->flags.is_off(2))) goto event_1794_35_end;
        media.play_id(SOUND_KUJACKER_CHARGELIGHTNING_271, -1, 1);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->flags.enable(2);
    }
    event_1794_35_end: ;
}
