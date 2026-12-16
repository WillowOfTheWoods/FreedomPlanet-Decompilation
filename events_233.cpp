#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_18496()
{
    // event 1574_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1574_79_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1574_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (15))) goto event_1574_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (16))) goto event_1574_79_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1574_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1574_79_end: ;
}
void Frames::event_func_18497()
{
    // event 1575_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1575_79_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1575_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (16))) goto event_1575_79_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1575_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
    }
    event_1575_79_end: ;
}
void Frames::event_func_18498()
{
    // event 1576_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1576_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (10))) goto event_1576_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) < (25))) goto event_1576_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
    }
    event_1576_79_end: ;
}
void Frames::event_func_18499()
{
    // event 1577_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1577_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (10))) goto event_1577_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (1))) goto event_1577_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(42);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(6);
        }
        media.play(str_data_voices_42+global_strings->get(11)+str_ca_ca_03_04_ogg_291, 18-1);
        media.play(str_data_voices_42+global_strings->get(11)+str_li_li_03_04_ogg_292, 19-1);
    }
    event_1577_79_end: ;
}
void Frames::event_func_18500()
{
    // event 1578_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1578_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (10))) goto event_1578_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) >= (8))) goto event_1578_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) < (25))) goto event_1578_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(44);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(8);
        }
    }
    event_1578_79_end: ;
}
void Frames::event_func_18501()
{
    // event 1579_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1579_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (10))) goto event_1579_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (25))) goto event_1579_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(6);
        }
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(42);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 20);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1579_79_end: ;
}
void Frames::event_func_18502()
{
    // event 1580_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1580_79_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1580_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (20))) goto event_1580_79_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1580_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
    }
    event_1580_79_end: ;
}
void Frames::event_func_18503()
{
    // event 1581_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1581_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (11))) goto event_1581_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
    }
    event_1581_79_end: ;
}
void Frames::event_func_18504()
{
    // event 1582_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1582_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (11))) goto event_1582_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (8))) goto event_1582_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(39);
        }
    }
    event_1582_79_end: ;
}
void Frames::event_func_18505()
{
    // event 1583_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1583_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (11))) goto event_1583_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (40))) goto event_1583_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->restore_frame();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1583_79_end: ;
}
void Frames::event_func_18506()
{
    // event 1584_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1584_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (11))) goto event_1584_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (60))) goto event_1584_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->restore_frame();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1584_79_end: ;
}
void Frames::event_func_18507()
{
    // event 1585_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1585_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (11))) goto event_1585_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (100))) goto event_1585_79_end;
        ((Active*)get_instance(npcneera_2480_instances))->force_frame(3);
        ((Active*)get_instance(npcgong_653_instances))->force_animation(1);
        ((Active*)get_instance(npcgong_653_instances))->restore_frame();
        ((Active*)get_instance(npcgong_653_instances))->set_direction(0);
        ((Active*)get_instance(npcgong_653_instances))->set_x(((Active*)get_instance(npcgong_653_instances))->get_x()+3);
    }
    event_1585_79_end: ;
}
void Frames::event_func_18508()
{
    // event 1586_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1586_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (11))) goto event_1586_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (140))) goto event_1586_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(39);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(21);
        }
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1586_79_end: ;
}
void Frames::event_func_18509()
{
    // event 1587_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1587_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (12))) goto event_1587_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 6);
        ((Active*)get_instance(npcgong_653_instances))->force_animation(1);
        ((Active*)get_instance(npcgong_653_instances))->restore_frame();
        ((Active*)get_instance(npcgong_653_instances))->set_direction(0);
        ((Active*)get_instance(npcgong_653_instances))->set_x(((Active*)get_instance(npcgong_653_instances))->get_x()+4);
    }
    event_1587_79_end: ;
}
void Frames::event_func_18510()
{
    // event 1588_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1588_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (12))) goto event_1588_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (86))) goto event_1588_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1588_79_end: ;
}
void Frames::event_func_18511()
{
    // event 1589_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1589_79_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1589_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (21))) goto event_1589_79_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1589_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(24);
        }
    }
    event_1589_79_end: ;
}
void Frames::event_func_18512()
{
    // event 1590_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1590_79_end;
        if (!((global_values->get(27)) == (0))) goto event_1590_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (21))) goto event_1590_79_end;
        if (!((media.get_channel_position(-1 +20)) > (2200))) goto event_1590_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 24);
    }
    event_1590_79_end: ;
}
void Frames::event_func_18513()
{
    // event 1591_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1591_79_end;
        if (!((global_values->get(27)) == (1))) goto event_1591_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (21))) goto event_1591_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) > (50))) goto event_1591_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 24);
    }
    event_1591_79_end: ;
}
void Frames::event_func_18514()
{
    // event 1592_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1592_79_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1592_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (22))) goto event_1592_79_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1592_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
    }
    event_1592_79_end: ;
}
void Frames::event_func_18515()
{
    // event 1593_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1593_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) >= (14))) goto event_1593_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
    }
    event_1593_79_end: ;
}
void Frames::event_func_18516()
{
    // event 1594_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1594_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (14))) goto event_1594_79_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)*0.05, 4));
    }
    event_1594_79_end: ;
}
void Frames::event_func_18517()
{
    // event 1595_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1595_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (14))) goto event_1595_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (40))) goto event_1595_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(33);
        }
    }
    event_1595_79_end: ;
}
void Frames::event_func_18518()
{
    // event 1596_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1596_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (14))) goto event_1596_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (60))) goto event_1596_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(36);
        }
    }
    event_1596_79_end: ;
}
void Frames::event_func_18519()
{
    // event 1597_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1597_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (14))) goto event_1597_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (120))) goto event_1597_79_end;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(6)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1597_79_end: ;
}
void Frames::event_func_18520()
{
    // event 1598_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1598_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (14))) goto event_1598_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (125))) goto event_1598_79_end;
        media.play_id(SOUND_LILAC_GASP1_95, -1, 1);
        media.play_id(SOUND_CA_06_13_440, -1, 1);
    }
    event_1598_79_end: ;
}
void Frames::event_func_18521()
{
    // event 1599_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1599_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (14))) goto event_1599_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) >= (125))) goto event_1599_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) < (140))) goto event_1599_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(10);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(4);
        }
    }
    event_1599_79_end: ;
}
void Frames::event_func_18522()
{
    // event 1600_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1600_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (14))) goto event_1600_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (140))) goto event_1600_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(9);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(3);
        }
    }
    event_1600_79_end: ;
}
void Frames::event_func_18523()
{
    // event 1601_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1601_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (14))) goto event_1601_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (170))) goto event_1601_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->restore_frame();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(5);
        ((Active*)get_instance(npcneera_2480_instances))->force_frame(3);
        ((Active*)get_instance(npcgong_653_instances))->force_animation(5);
        ((Active*)get_instance(npcgong_653_instances))->force_frame(0);
        media.play_id(SOUND_SCENE_TRUCKSTOP_2_423, -1, 1);
    }
    event_1601_79_end: ;
}
void Frames::event_func_18524()
{
    // event 1602_79
    bool or_result_1602_79 = false;
    bool or_temp_result_1602_79_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto or_event_1602_79_0_end;
        mrstumpy_4024_instances.clear_selection();
        for (ObjectIterator it(mrstumpy_4024_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (14))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (170))) { it.deselect(); continue; }
        }
        if (!mrstumpy_4024_instances.has_selection()) goto or_event_1602_79_0_end;
        or_result_1602_79 = true;
        or_temp_result_1602_79_0 = true;
    }
    or_event_1602_79_0_end: ;
    mrstumpy_4024_instances.clear_saved_selection();
    if (or_temp_result_1602_79_0) {
        mrstumpy_4024_instances.save_selection();
    }
    // event 1602_79
    bool or_temp_result_1602_79_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto or_event_1602_79_1_end;
        mrstumpy_4024_instances.clear_selection();
        for (ObjectIterator it(mrstumpy_4024_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (14))) { it.deselect(); continue; }
        }
        if (!mrstumpy_4024_instances.has_selection()) goto or_event_1602_79_1_end;
        or_result_1602_79 = true;
        or_temp_result_1602_79_1 = true;
        or_event_1602_79_1_end: ;
        if (or_temp_result_1602_79_1) {
            mrstumpy_4024_instances.save_selection();
        }
        if (!or_result_1602_79) goto or_final_or_event_1602_79_1_end;
        mrstumpy_4024_instances.empty_selection();
        if (or_temp_result_1602_79_0 || or_temp_result_1602_79_1) {
            mrstumpy_4024_instances.restore_selection();
        }
        layerobject_10_instances.clear_selection();
        for (ObjectIterator it(layerobject_10_instances); !it.end(); ++it) {
            ((LayerObject*)*it)->set_x(2-1, ((LayerObject*)*it)->get_x(-1 + 2)+16);
        }
        for (ObjectIterator it(mrstumpy_4024_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    or_final_or_event_1602_79_1_end: ;
}
void Frames::event_func_18525()
{
    // event 1603_79
    bool or_result_1603_79 = false;
    bool or_temp_result_1603_79_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto or_event_1603_79_0_end;
        mrstumpy_4024_instances.clear_selection();
        for (ObjectIterator it(mrstumpy_4024_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (14))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (170))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (200))) { it.deselect(); continue; }
        }
        if (!mrstumpy_4024_instances.has_selection()) goto or_event_1603_79_0_end;
        or_result_1603_79 = true;
        or_temp_result_1603_79_0 = true;
    }
    or_event_1603_79_0_end: ;
    mrstumpy_4024_instances.clear_saved_selection();
    if (or_temp_result_1603_79_0) {
        mrstumpy_4024_instances.save_selection();
    }
    // event 1603_79
    bool or_temp_result_1603_79_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto or_event_1603_79_1_end;
        mrstumpy_4024_instances.clear_selection();
        for (ObjectIterator it(mrstumpy_4024_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (14))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (200))) { it.deselect(); continue; }
        }
        if (!mrstumpy_4024_instances.has_selection()) goto or_event_1603_79_1_end;
        or_result_1603_79 = true;
        or_temp_result_1603_79_1 = true;
        or_event_1603_79_1_end: ;
        if (or_temp_result_1603_79_1) {
            mrstumpy_4024_instances.save_selection();
        }
        if (!or_result_1603_79) goto or_final_or_event_1603_79_1_end;
        mrstumpy_4024_instances.empty_selection();
        if (or_temp_result_1603_79_0 || or_temp_result_1603_79_1) {
            mrstumpy_4024_instances.restore_selection();
        }
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(get_max(((Active*)*it)->alterables->values.get(0), ((((Active*)get_single(mrstumpy_4024_instances, it.current_index, default_active_instance))->alterables->values.get(5))-5)*16), 2400));
        }
    }
    or_final_or_event_1603_79_1_end: ;
}
void Frames::event_func_18526()
{
    // event 1604_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1604_79_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1604_79_end;
        if (!((((Active*)get_instance(hazardspikesright2_4021_instances))->get_x()) > (852))) goto event_1604_79_end;
        if (!((((Active*)get_instance(hazardspikesright2_4021_instances))->get_x()) < (2400))) goto event_1604_79_end;
        {
            if (loops == NULL) goto dynamic_1604_79_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1604_79_0_end;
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
        dynamic_1604_79_0_end: ;
        // {}
        // {}
    }
    event_1604_79_end: ;
}
void Frames::event_func_18527()
{
    // event 1605_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1605_79_end;
        if (!((((Active*)get_instance(hazardspikesright2_4021_instances))->get_x()) > (852))) goto event_1605_79_end;
        if (!((((Active*)get_instance(hazardspikesright2_4021_instances))->get_x()) < (2400))) goto event_1605_79_end;
        breakableruinspiece2_4016_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_breakableruinspiece2_4016(898, 1154), 2);
            breakableruinspiece2_4016_instances.add_back();
        }
        for (ObjectIterator it(breakableruinspiece2_4016_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-10+randrange_event(21));
            ((Active*)*it)->set_x(((Active*)get_instance(hazardspikesright2_4021_instances))->get_x()-20+randrange_event(41));
            ((Active*)*it)->set_angle(randrange_event(360), 0);
        }
    }
    event_1605_79_end: ;
}
void Frames::event_func_18528()
{
    // event 1606_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1606_79_end;
        breakableruinspiece2_4016_instances.clear_selection();
        for (ObjectIterator it(breakableruinspiece2_4016_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!breakableruinspiece2_4016_instances.has_selection()) goto event_1606_79_end;
        for (ObjectIterator it(breakableruinspiece2_4016_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        FrameObject * single_instance_1606_79_0; single_instance_1606_79_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(breakableruinspiece2_4016_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1606_79_0 == NULL)
                    single_instance_1606_79_0 = new_obj;
            }
        }
        if (single_instance_1606_79_0 == NULL) {
            single_instance_1606_79_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1606_79_0->destroy();
        }
        ((Active*)((Active*)single_instance_1606_79_0))->force_speed(25+randrange_event(20));
        ((Active*)((Active*)single_instance_1606_79_0))->set_angle(randrange_event(4)*90, 0);
        for (ObjectIterator it(breakableruinspiece2_4016_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -2-randrange_event(8));
            ((Active*)*it)->alterables->values.set(0, 8+randrange_event(10));
        }
    }
    event_1606_79_end: ;
}
void Frames::event_func_18529()
{
    // event 1607_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1607_79_end;
        breakableruinspiece2_4016_instances.clear_selection();
        for (ObjectIterator it(breakableruinspiece2_4016_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!breakableruinspiece2_4016_instances.has_selection()) goto event_1607_79_end;
        for (ObjectIterator it(breakableruinspiece2_4016_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(1, 0.5);
        }
    }
    event_1607_79_end: ;
}
void Frames::event_func_18530()
{
    // event 1608_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1608_79_end;
        breakableruinspiece2_4016_instances.clear_selection();
        for (ObjectIterator it(breakableruinspiece2_4016_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (1170))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!breakableruinspiece2_4016_instances.has_selection()) goto event_1608_79_end;
        for (ObjectIterator it(breakableruinspiece2_4016_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1608_79_0; single_instance_1608_79_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(breakableruinspiece2_4016_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1608_79_0 == NULL)
                    single_instance_1608_79_0 = new_obj;
            }
        }
        if (single_instance_1608_79_0 == NULL) {
            single_instance_1608_79_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1608_79_0->destroy();
        }
    }
    event_1608_79_end: ;
}
void Frames::event_func_18531()
{
    // event 1609_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1609_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (14))) goto event_1609_79_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) > (((Active*)get_instance(npcneera_2480_instances))->get_x()))) goto event_1609_79_end;
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(1);
        ((Active*)get_instance(npcneera_2480_instances))->force_frame(9);
    }
    event_1609_79_end: ;
}
void Frames::event_func_18532()
{
    // event 1610_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1610_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (14))) goto event_1610_79_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) > (((Active*)get_instance(npcgong_653_instances))->get_x()))) goto event_1610_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) < (300))) goto event_1610_79_end;
        ((Active*)get_instance(npcgong_653_instances))->force_frame(21);
    }
    event_1610_79_end: ;
}
void Frames::event_func_18533()
{
    // event 1611_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1611_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (14))) goto event_1611_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (300))) goto event_1611_79_end;
        ((Active*)get_instance(npcgong_653_instances))->force_animation(1);
        ((Active*)get_instance(npcgong_653_instances))->restore_frame();
        ((Active*)get_instance(npcgong_653_instances))->force_speed(40);
        ((Active*)get_instance(npcgong_653_instances))->set_x(get_max(((Active*)get_instance(npcgong_653_instances))->get_x(), frame_left()-50));
    }
    event_1611_79_end: ;
}
void Frames::event_func_18534()
{
    // event 1612_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1612_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (14))) goto event_1612_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (300))) goto event_1612_79_end;
        ((Active*)get_instance(npcgong_653_instances))->set_x(((Active*)get_instance(npcgong_653_instances))->get_x()+5);
    }
    event_1612_79_end: ;
}
void Frames::event_func_18535()
{
    // event 1613_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1613_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (14))) goto event_1613_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (300))) goto event_1613_79_end;
        if (!((((Active*)get_instance(npcgong_653_instances))->get_x()) > (2400))) goto event_1613_79_end;
        ((Active*)get_instance(npcgong_653_instances))->force_animation(5);
        ((Active*)get_instance(npcgong_653_instances))->force_frame(18);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 76);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1613_79_end: ;
}
void Frames::event_func_18536()
{
    // event 1614_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1614_79_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1614_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (76))) goto event_1614_79_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1614_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcneera_2480_instances))->set_x(frame_left()-50);
        ((Active*)get_instance(npcneera_2480_instances))->set_y(((Active*)get_instance(npcgong_653_instances))->get_y()-100);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(9, -2);
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(7);
        ((Active*)get_instance(npcneera_2480_instances))->restore_frame();
    }
    event_1614_79_end: ;
}
void Frames::event_func_18537()
{
    // event 1615_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1615_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (16))) goto event_1615_79_end;
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.add(9, 0.4);
        ((Active*)get_instance(npcneera_2480_instances))->set_x(((Active*)get_instance(npcneera_2480_instances))->get_x()+12);
        ((Active*)get_instance(npcneera_2480_instances))->set_y(((Active*)get_instance(npcneera_2480_instances))->get_y()+((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(9));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 1);
    }
    event_1615_79_end: ;
}
void Frames::event_func_18538()
{
    // event 1616_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1616_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (16))) goto event_1616_79_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->get_y()) >= (1152))) goto event_1616_79_end;
        media.play_id(SOUND_CAROL_WALL_2_33, -1, 1);
        ((Active*)get_instance(npcneera_2480_instances))->set_y(1152);
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(10);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
    }
    event_1616_79_end: ;
}
void Frames::event_func_18539()
{
    // event 1617_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1617_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (17))) goto event_1617_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (30))) goto event_1617_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(9, -8);
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(7);
        ((Active*)get_instance(npcneera_2480_instances))->restore_frame();
    }
    event_1617_79_end: ;
}
void Frames::event_func_18540()
{
    // event 1618_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1618_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (18))) goto event_1618_79_end;
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.add(9, 0.4);
        ((Active*)get_instance(npcneera_2480_instances))->set_x(((Active*)get_instance(npcneera_2480_instances))->get_x()+12);
        ((Active*)get_instance(npcneera_2480_instances))->set_y(((Active*)get_instance(npcneera_2480_instances))->get_y()+((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(9));
    }
    event_1618_79_end: ;
}
void Frames::event_func_18541()
{
    // event 1619_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1619_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (18))) goto event_1619_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (60))) goto event_1619_79_end;
        ((Active*)get_instance(npcneera_2480_instances))->set_visible(false);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
    }
    event_1619_79_end: ;
}
void Frames::event_func_18542()
{
    // event 1620_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1620_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (19))) goto event_1620_79_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 20);
    }
    event_1620_79_end: ;
}
void Frames::event_func_18543()
{
    // event 1621_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1621_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (19))) goto event_1621_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (40))) goto event_1621_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-130);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-60);
            ((Active*)*it)->set_y(1107);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1107);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1621_79_end: ;
}
void Frames::event_func_18544()
{
    // event 1622_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1622_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (20))) goto event_1622_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_left()+70))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1622_79_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
    }
    event_1622_79_end: ;
}
void Frames::event_func_18545()
{
    // event 1623_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1623_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (20))) goto event_1623_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (frame_left()+70))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1623_79_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(3);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1623_79_end: ;
}
void Frames::event_func_18546()
{
    // event 1624_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1624_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (20))) goto event_1624_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
    }
    event_1624_79_end: ;
}
void Frames::event_func_18547()
{
    // event 1625_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1625_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (20))) goto event_1625_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (60))) goto event_1625_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (frame_left()+100))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1625_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 23);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(24);
        }
    }
    event_1625_79_end: ;
}
void Frames::event_func_18548()
{
    // event 1626_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1626_79_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1626_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (23))) goto event_1626_79_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1626_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcneera_2480_instances))->set_x(frame_left()-50);
        ((Active*)get_instance(npcneera_2480_instances))->set_y(((Active*)get_instance(npcgong_653_instances))->get_y()-100);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(9, -2);
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(7);
        ((Active*)get_instance(npcneera_2480_instances))->restore_frame();
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1626_79_end: ;
}
void Frames::event_func_18549()
{
    // event 1627_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1627_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (22))) goto event_1627_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_animation(23);
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+10);
        }
    }
    event_1627_79_end: ;
}
void Frames::event_func_18550()
{
    // event 1628_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1628_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (22))) goto event_1628_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (20))) goto event_1628_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(60);
        }
    }
    event_1628_79_end: ;
}
void Frames::event_func_18551()
{
    // event 1629_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1629_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (22))) goto event_1629_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (40))) goto event_1629_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(40);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+6);
        }
    }
    event_1629_79_end: ;
}
void Frames::event_func_18552()
{
    // event 1630_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1630_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (22))) goto event_1630_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (130))) goto event_1630_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
    }
    event_1630_79_end: ;
}
void Frames::event_func_18553()
{
    // event 1631_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1631_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (23))) goto event_1631_79_end;
        if (not_always_1631_79 > loop_count) {
            not_always_1631_79 = loop_count + 2;
            goto event_1631_79_end;
        }
        not_always_1631_79 = loop_count + 2;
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
    }
    event_1631_79_end: ;
}
void Frames::event_func_18554()
{
    // event 1632_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1632_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (23))) goto event_1632_79_end;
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
    event_1632_79_end: ;
}
void Frames::event_func_18555()
{
    // event 1633_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1633_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (23))) goto event_1633_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1633_79_end;
        next_frame = 24 + 0;    
    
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
    }
    event_1633_79_end: ;
}
void Frames::event_func_18556()
{
    // event 1634_79
    bool or_result_1634_79 = false;
    bool or_temp_result_1634_79_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto or_event_1634_79_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1634_79_0_end;
        or_result_1634_79 = true;
        or_temp_result_1634_79_0 = true;
    }
    or_event_1634_79_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1634_79_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1634_79
    bool or_temp_result_1634_79_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto or_event_1634_79_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1634_79_1_end;
        or_result_1634_79 = true;
        or_temp_result_1634_79_1 = true;
    }
    or_event_1634_79_1_end: ;
    if (or_temp_result_1634_79_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1634_79
    bool or_temp_result_1634_79_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto or_event_1634_79_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1634_79_2_end;
        or_result_1634_79 = true;
        or_temp_result_1634_79_2 = true;
        or_event_1634_79_2_end: ;
        if (or_temp_result_1634_79_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1634_79) goto or_final_or_event_1634_79_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1634_79_0 || or_temp_result_1634_79_1 || or_temp_result_1634_79_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1634_79_2_end: ;
}
void Frames::event_func_18557()
{
    // event 1635_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1635_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) <= (2))) goto event_1635_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1635_79_end: ;
}
void Frames::event_func_18558()
{
    // event 1636_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1636_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) <= (2))) goto event_1636_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1636_79_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 5);
    }
    event_1636_79_end: ;
}
void Frames::event_func_18559()
{
    // event 1637_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1637_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (0))) goto event_1637_79_end;
        if (!((global_values->get(1)) == (2))) goto event_1637_79_end;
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
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1637_79_end: ;
}
void Frames::event_func_18560()
{
    // event 1638_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1638_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (0))) goto event_1638_79_end;
        if (!((global_values->get(1)) != (2))) goto event_1638_79_end;
        if (!((global_values->get(1)) != (4))) goto event_1638_79_end;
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
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(0, -1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(650);
            ((Active*)*it)->set_x(3200);
        }
    }
    event_1638_79_end: ;
}
void Frames::event_func_18561()
{
    // event 1639_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1639_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (0))) goto event_1639_79_end;
        if (!((global_values->get(1)) == (4))) goto event_1639_79_end;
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
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(0, -5);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(650);
            ((Active*)*it)->set_x(3200);
        }
    }
    event_1639_79_end: ;
}
void Frames::event_func_18562()
{
    // event 1640_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1640_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (-5))) goto event_1640_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(1840);
            ((Active*)*it)->set_y(650);
            ((Active*)*it)->force_animation(38);
            ((Active*)*it)->force_frame(99);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 1800);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_y()-80);
    }
    event_1640_79_end: ;
}
void Frames::event_func_18563()
{
    // event 1641_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1641_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (-5))) goto event_1641_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (150))) goto event_1641_79_end;
        media.play_id(SOUND_MILLA_DIGSUCCESS_306, -1, 1);
        ((Active*)get_instance(playerdig_465_instances))->force_frame(4);
        ((Active*)get_instance(playerdig_465_instances))->set_x(((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playerdig_465_instances))->set_y(((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_y());
        ((Active*)get_instance(playerdig_465_instances))->set_layer(3-1);
    }
    event_1641_79_end: ;
}
void Frames::event_func_18564()
{
    // event 1642_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1642_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (-5))) goto event_1642_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) >= (150))) goto event_1642_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) < (220))) goto event_1642_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)%MathHelper()%3) == (0))) goto event_1642_79_end;
        FrameObject * single_instance_1642_79_0; single_instance_1642_79_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerdig_465_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 12), parent->layer);
                if (single_instance_1642_79_0 == NULL)
                    single_instance_1642_79_0 = new_obj;
            }
        }
        if (single_instance_1642_79_0 == NULL) {
            single_instance_1642_79_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1642_79_0->destroy();
        }
        ((Active*)((Active*)single_instance_1642_79_0))->set_direction(pick_random(9, 4, 5, 6, 7, 8, 9, 10, 11, 12));
        ((Active*)((Active*)single_instance_1642_79_0))->force_animation(5);
        ((Active*)((Active*)single_instance_1642_79_0))->get_movement()->set_speed(30+randrange_event(20));
        ((Active*)((Active*)single_instance_1642_79_0))->set_x(((Active*)single_instance_1642_79_0)->get_x()-8+randrange_event(17));
    }
    event_1642_79_end: ;
}
void Frames::event_func_18565()
{
    // event 1643_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1643_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (-5))) goto event_1643_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (200))) goto event_1643_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(2-1);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(18);
            ((Active*)*it)->force_speed(100);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)get_instance(playerskincarol_462_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_y(((Active*)get_instance(playerskincarol_462_instances, it.current_index, default_active_instance))->get_y()+60);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(2-1);
        }
    }
    event_1643_79_end: ;
}
void Frames::event_func_18566()
{
    // event 1644_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1644_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (-5))) goto event_1644_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (200))) goto event_1644_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()-2, ((Active*)get_instance(playerskincarol_462_instances, it.current_index, default_active_instance))->get_y()));
        }
    }
    event_1644_79_end: ;
}
void Frames::event_func_18567()
{
    // event 1645_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1645_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (-5))) goto event_1645_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (200))) goto event_1645_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1645_79_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
    }
    event_1645_79_end: ;
}
void Frames::event_func_18568()
{
    // event 1646_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1646_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (-4))) goto event_1646_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
    }
    event_1646_79_end: ;
}
void Frames::event_func_18569()
{
    // event 1647_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1647_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (-4))) goto event_1647_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (30))) goto event_1647_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1647_79_end: ;
}
void Frames::event_func_18570()
{
    // event 1648_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1648_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (-4))) goto event_1648_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (50))) goto event_1648_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1648_79_end: ;
}
void Frames::event_func_18571()
{
    // event 1649_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1649_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (-4))) goto event_1649_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) >= (80))) goto event_1649_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) < (95))) goto event_1649_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-2);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1649_79_end: ;
}
void Frames::event_func_18572()
{
    // event 1650_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1650_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (-4))) goto event_1650_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (95))) goto event_1650_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_animation(10);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(2-1);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(2-1);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+60);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1650_79_end: ;
}
void Frames::event_func_18573()
{
    // event 1651_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1651_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (-4))) goto event_1651_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (95))) goto event_1651_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()-1, ((Active*)get_instance(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_y()));
        }
    }
    event_1651_79_end: ;
}
void Frames::event_func_18574()
{
    // event 1652_79
    bool or_result_1652_79 = false;
    bool or_temp_result_1652_79_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto or_event_1652_79_0_end;
        mrstumpy_4024_instances.clear_selection();
        for (ObjectIterator it(mrstumpy_4024_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (165))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (185))) { it.deselect(); continue; }
        }
        if (!mrstumpy_4024_instances.has_selection()) goto or_event_1652_79_0_end;
        or_result_1652_79 = true;
        or_temp_result_1652_79_0 = true;
    }
    or_event_1652_79_0_end: ;
    mrstumpy_4024_instances.clear_saved_selection();
    if (or_temp_result_1652_79_0) {
        mrstumpy_4024_instances.save_selection();
    }
    // event 1652_79
    bool or_temp_result_1652_79_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto or_event_1652_79_1_end;
        mrstumpy_4024_instances.clear_selection();
        for (ObjectIterator it(mrstumpy_4024_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (205))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (225))) { it.deselect(); continue; }
        }
        if (!mrstumpy_4024_instances.has_selection()) goto or_event_1652_79_1_end;
        or_result_1652_79 = true;
        or_temp_result_1652_79_1 = true;
        or_event_1652_79_1_end: ;
        if (or_temp_result_1652_79_1) {
            mrstumpy_4024_instances.save_selection();
        }
        if (!or_result_1652_79) goto or_final_or_event_1652_79_1_end;
        mrstumpy_4024_instances.empty_selection();
        if (or_temp_result_1652_79_0 || or_temp_result_1652_79_1) {
            mrstumpy_4024_instances.restore_selection();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-1);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-1);
        }
    }
    or_final_or_event_1652_79_1_end: ;
}
void Frames::event_func_18575()
{
    // event 1653_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1653_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (-4))) goto event_1653_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (245))) goto event_1653_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1653_79_end: ;
}
void Frames::event_func_18576()
{
    // event 1654_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1654_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (-4))) goto event_1654_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (260))) goto event_1654_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1654_79_end: ;
}
void Frames::event_func_18577()
{
    // event 1655_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1655_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (-4))) goto event_1655_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (280))) goto event_1655_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1655_79_end: ;
}
void Frames::event_func_18578()
{
    // event 1656_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1656_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (-4))) goto event_1656_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (300))) goto event_1656_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(26);
        }
    }
    event_1656_79_end: ;
}
void Frames::event_func_18579()
{
    // event 1657_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1657_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (-4))) goto event_1657_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (320))) goto event_1657_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(23);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-10);
        }
    }
    event_1657_79_end: ;
}
void Frames::event_func_18580()
{
    // event 1658_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1658_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (-4))) goto event_1658_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (344))) goto event_1658_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 110);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(0, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1658_79_end: ;
}
void Frames::event_func_18581()
{
    // event 1659_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1659_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (-1))) goto event_1659_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 2800);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_y()-80);
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1659_79_end: ;
}
void Frames::event_func_18582()
{
    // event 1660_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1660_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (-1))) goto event_1660_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (30))) goto event_1660_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-6);
            ((Active*)*it)->force_speed(30);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1660_79_end: ;
}
void Frames::event_func_18583()
{
    // event 1661_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1661_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (-1))) goto event_1661_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-100))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1661_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.sub(0, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 28);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(9);
        }
    }
    event_1661_79_end: ;
}
void Frames::event_func_18584()
{
    // event 1662_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1662_79_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1662_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (28))) goto event_1662_79_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1662_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.sub(0, 1);
    }
    event_1662_79_end: ;
}
void Frames::event_func_18585()
{
    // event 1663_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1663_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (-3))) goto event_1663_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->force_speed(30);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1663_79_end: ;
}
void Frames::event_func_18586()
{
    // event 1664_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1664_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (-3))) goto event_1664_79_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+100))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1664_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.sub(0, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(9);
        }
    }
    event_1664_79_end: ;
}
void Frames::event_func_18587()
{
    // event 1665_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1665_79_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1665_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (29))) goto event_1665_79_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1665_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.set_channel_pan(20-1, -100);
        media.set_channel_volume(20-1, 30);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1665_79_end: ;
}
void Frames::event_func_18588()
{
    // event 1666_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1666_79_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1666_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (30))) goto event_1666_79_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1666_79_end;
        if (!((global_values->get(1)) != (2))) goto event_1666_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(2000);
            ((Active*)*it)->set_y(650);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1666_79_end: ;
}
void Frames::event_func_18589()
{
    // event 1667_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1667_79_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1667_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (30))) goto event_1667_79_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1667_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        media.set_channel_pan(20-1, 0);
        media.set_channel_volume(20-1, 100);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(0, 5);
    }
    event_1667_79_end: ;
}
void Frames::event_func_18590()
{
    // event 1668_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1668_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (1))) goto event_1668_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(1, 1);
    }
    event_1668_79_end: ;
}
void Frames::event_func_18591()
{
    // event 1669_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1669_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (1))) goto event_1669_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) < (20))) goto event_1669_79_end;
        if (!((global_values->get(1)) != (4))) goto event_1669_79_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_y()-80);
    }
    event_1669_79_end: ;
}
void Frames::event_func_18592()
{
    // event 1670_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1670_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (1))) goto event_1670_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) < (20))) goto event_1670_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(1800);
            ((Active*)*it)->set_y(650);
            ((Active*)*it)->force_animation(38);
            ((Active*)*it)->force_frame(99);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1670_79_end: ;
}
void Frames::event_func_18593()
{
    // event 1671_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1671_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (1))) goto event_1671_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) == (120))) goto event_1671_79_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(29);
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->restore_frame();
        }
    }
    event_1671_79_end: ;
}
void Frames::event_func_18594()
{
    // event 1672_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1672_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (1))) goto event_1672_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (180))) goto event_1672_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 27);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(30);
        }
    }
    event_1672_79_end: ;
}
void Frames::event_func_18595()
{
    // event 1673_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_meet_milla_1)) goto event_1673_79_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1673_79_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (27))) goto event_1673_79_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1673_79_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
    }
    event_1673_79_end: ;
}
