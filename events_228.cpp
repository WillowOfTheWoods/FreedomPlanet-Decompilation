#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_18056()
{
    // event 1492_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1492_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (1))) goto event_1492_78_end;
        ((Active*)get_instance(torqueshiptail_3999_instances))->set_angle(((Active*)get_instance(torqueshiptail_3999_instances))->get_angle()-10, 0);
        ((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.set(3, 15);
        ((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.set(4, 15);
    }
    event_1492_78_end: ;
}
void Frames::event_func_18057()
{
    // event 1494_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1494_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (2))) goto event_1494_78_end;
        ((Active*)get_instance(torqueshiptail_3999_instances))->set_angle(((Active*)get_instance(torqueshiptail_3999_instances))->get_angle()-10, 0);
        ((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.set(4, ((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(4)+0.25);
    }
    event_1494_78_end: ;
}
void Frames::event_func_18058()
{
    // event 1495_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1495_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (2))) goto event_1495_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(4)) > (-5))) goto event_1495_78_end;
        if (not_always_1495_78 > loop_count) {
            not_always_1495_78 = loop_count + 2;
            goto event_1495_78_end;
        }
        not_always_1495_78 = loop_count + 2;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(18);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 0);
        media.play(str_data_voices_42+global_strings->get(11)+str_ca_ca_01_05_ogg_288, 17-1);
    }
    event_1495_78_end: ;
}
void Frames::event_func_18059()
{
    // event 1496_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1496_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (2))) goto event_1496_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(4)) <= (-2))) goto event_1496_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(4)) > (-5))) goto event_1496_78_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(2);
        }
    }
    event_1496_78_end: ;
}
void Frames::event_func_18060()
{
    // event 1497_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1497_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (2))) goto event_1497_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(4)) > (-2))) goto event_1497_78_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1497_78_end: ;
}
void Frames::event_func_18061()
{
    // event 1498_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1498_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (2))) goto event_1498_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(4)) > (8))) goto event_1498_78_end;
        ((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.set(6, 3);
        ((Active*)get_instance(torqueshiptail_3999_instances))->set_visible(false);
    }
    event_1498_78_end: ;
}
void Frames::event_func_18062()
{
    // event 1499_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1499_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (3))) goto event_1499_78_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 4);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, 1.8);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
    }
    event_1499_78_end: ;
}
void Frames::event_func_18063()
{
    // event 1500_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1500_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (3))) goto event_1500_78_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()+60))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1500_78_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(21);
        }
        ((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.set(6, 4);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
        ((Active*)get_instance(torqueship_3998_instances))->set_angle(0, 0);
        {
            ((Active*)get_instance(torqueship_3998_instances))->set_global_position(112, 950);
            pos_end_1500_78_0: ;
        }
    }
    event_1500_78_end: ;
}
void Frames::event_func_18064()
{
    // event 1501_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1501_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (4))) goto event_1501_78_end;
        ((Active*)get_instance(torqueship_3998_instances))->set_x(((Active*)get_instance(torqueship_3998_instances))->get_x()+30);
        ((Active*)get_instance(torqueship_3998_instances))->set_y(((Active*)get_instance(torqueship_3998_instances))->get_y()+2);
    }
    event_1501_78_end: ;
}
void Frames::event_func_18065()
{
    // event 1502_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1502_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (4))) goto event_1502_78_end;
        if (!((((Active*)get_instance(torqueship_3998_instances))->get_x()) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-250))) goto event_1502_78_end;
        if (not_always_1502_78 > loop_count) {
            not_always_1502_78 = loop_count + 2;
            goto event_1502_78_end;
        }
        not_always_1502_78 = loop_count + 2;
        media.play_id(SOUND_BIKE_DRIVEBY_127, -1, 1);
    }
    event_1502_78_end: ;
}
void Frames::event_func_18066()
{
    // event 1503_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1503_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (4))) goto event_1503_78_end;
        if (!((((Active*)get_instance(torqueship_3998_instances))->get_x()) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-200))) goto event_1503_78_end;
        if (!((((Active*)get_instance(torqueship_3998_instances))->get_x()) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+200))) goto event_1503_78_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+1, 5));
    }
    event_1503_78_end: ;
}
void Frames::event_func_18067()
{
    // event 1504_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1504_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (4))) goto event_1504_78_end;
        if (!((((Active*)get_instance(torqueship_3998_instances))->get_x()) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+500))) goto event_1504_78_end;
        if (not_always_1504_78 > loop_count) {
            not_always_1504_78 = loop_count + 2;
            goto event_1504_78_end;
        }
        not_always_1504_78 = loop_count + 2;
        media.play_id(SOUND_LILAC_GASP1_95, -1, 1);
    }
    event_1504_78_end: ;
}
void Frames::event_func_18068()
{
    // event 1505_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1505_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (4))) goto event_1505_78_end;
        if (!((((Active*)get_instance(torqueship_3998_instances))->get_x()) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+500))) goto event_1505_78_end;
        if (!((((Active*)get_instance(torqueship_3998_instances))->get_x()) <= (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+750))) goto event_1505_78_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(11);
        }
    }
    event_1505_78_end: ;
}
void Frames::event_func_18069()
{
    // event 1506_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1506_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (4))) goto event_1506_78_end;
        if (!((((Active*)get_instance(torqueship_3998_instances))->get_x()) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+750))) goto event_1506_78_end;
        if (not_always_1506_78 > loop_count) {
            not_always_1506_78 = loop_count + 2;
            goto event_1506_78_end;
        }
        not_always_1506_78 = loop_count + 2;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(9);
        }
    }
    event_1506_78_end: ;
}
void Frames::event_func_18070()
{
    // event 1507_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1507_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (4))) goto event_1507_78_end;
        if (!((((Active*)get_instance(torqueship_3998_instances))->get_x()) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+2000))) goto event_1507_78_end;
        media.play_id(SOUND_COMMON_EXPLODE4_99, -1, 1);
        ((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.set(6, 5);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 8);
    }
    event_1507_78_end: ;
}
void Frames::event_func_18071()
{
    // event 1508_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1508_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (5))) goto event_1508_78_end;
        ((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.add(2, 1);
    }
    event_1508_78_end: ;
}
void Frames::event_func_18072()
{
    // event 1509_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1509_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (5))) goto event_1509_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(2)) > (100))) goto event_1509_78_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->force_speed(35);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(1, 1.5);
    }
    event_1509_78_end: ;
}
void Frames::event_func_18073()
{
    // event 1510_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1510_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (5))) goto event_1510_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(2)) == (120))) goto event_1510_78_end;
        ((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.add(2, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 7);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1510_78_end: ;
}
void Frames::event_func_18074()
{
    // event 1511_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1511_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (5))) goto event_1511_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(2)) > (135))) goto event_1511_78_end;
        ((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.set(6, 6);
        ((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.set(2, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1511_78_end: ;
}
void Frames::event_func_18075()
{
    // event 1512_78
    bool or_result_1512_78 = false;
    bool or_temp_result_1512_78_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto or_event_1512_78_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (9))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1512_78_0_end;
        torqueshiptail_3999_instances.clear_selection();
        for (ObjectIterator it(torqueshiptail_3999_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (5))) { it.deselect(); continue; }
        }
        if (!torqueshiptail_3999_instances.has_selection()) goto or_event_1512_78_0_end;
        dialogarrow_587_instances.clear_selection();
        for (ObjectIterator it(dialogarrow_587_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!dialogarrow_587_instances.has_selection()) goto or_event_1512_78_0_end;
        or_result_1512_78 = true;
        or_temp_result_1512_78_0 = true;
    }
    or_event_1512_78_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    dialogarrow_587_instances.clear_saved_selection();
    torqueshiptail_3999_instances.clear_saved_selection();
    if (or_temp_result_1512_78_0) {
        dialogbox_585_instances.save_selection();
        dialogarrow_587_instances.save_selection();
        torqueshiptail_3999_instances.save_selection();
    }
    // event 1512_78
    bool or_temp_result_1512_78_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto or_event_1512_78_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (42))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1512_78_1_end;
        torqueshiptail_3999_instances.clear_selection();
        for (ObjectIterator it(torqueshiptail_3999_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (5))) { it.deselect(); continue; }
        }
        if (!torqueshiptail_3999_instances.has_selection()) goto or_event_1512_78_1_end;
        dialogarrow_587_instances.clear_selection();
        for (ObjectIterator it(dialogarrow_587_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!dialogarrow_587_instances.has_selection()) goto or_event_1512_78_1_end;
        or_result_1512_78 = true;
        or_temp_result_1512_78_1 = true;
        or_event_1512_78_1_end: ;
        if (or_temp_result_1512_78_1) {
            dialogbox_585_instances.save_selection();
            dialogarrow_587_instances.save_selection();
            torqueshiptail_3999_instances.save_selection();
        }
        if (!or_result_1512_78) goto or_final_or_event_1512_78_1_end;
        dialogarrow_587_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        torqueshiptail_3999_instances.empty_selection();
        if (or_temp_result_1512_78_0 || or_temp_result_1512_78_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1512_78_0 || or_temp_result_1512_78_1) {
            dialogarrow_587_instances.restore_selection();
        }
        if (or_temp_result_1512_78_0 || or_temp_result_1512_78_1) {
            torqueshiptail_3999_instances.restore_selection();
        }
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->alterables->values.set(7, 1);
        }
        for (ObjectIterator it(dialogarrow_587_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    or_final_or_event_1512_78_1_end: ;
}
void Frames::event_func_18076()
{
    // event 1513_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1513_78_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_1513_78_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(13)) == (1))) goto event_1513_78_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1513_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (9))) goto event_1513_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) > (5))) goto event_1513_78_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1513_78_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 42);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1513_78_end: ;
}
void Frames::event_func_18077()
{
    // event 1514_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1514_78_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1514_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (9))) goto event_1514_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) > (5))) goto event_1514_78_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1514_78_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1514_78_end: ;
}
void Frames::event_func_18078()
{
    // event 1515_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1515_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (43))) goto event_1515_78_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(8, 1);
    }
    event_1515_78_end: ;
}
void Frames::event_func_18079()
{
    // event 1516_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1516_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (42))) goto event_1516_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) <= (43))) goto event_1516_78_end;
        if (!((media.get_channel_position(-1 +20)) > (0))) goto event_1516_78_end;
        if (!((media.get_channel_position(-1 +20)) < (3200))) goto event_1516_78_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 12);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1516_78_end: ;
}
void Frames::event_func_18080()
{
    // event 1517_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1517_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (42))) goto event_1517_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) <= (43))) goto event_1517_78_end;
        if (!((media.get_channel_position(-1 +20)) >= (3200))) goto event_1517_78_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 54);
    }
    event_1517_78_end: ;
}
void Frames::event_func_18081()
{
    // event 1518_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1518_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (42))) goto event_1518_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) <= (43))) goto event_1518_78_end;
        if (!((media.get_channel_position(-1 +20)) >= (5700))) goto event_1518_78_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(25);
            ((Active*)*it)->restore_speed();
        }
    }
    event_1518_78_end: ;
}
void Frames::event_func_18082()
{
    // event 1519_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1519_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (42))) goto event_1519_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) <= (43))) goto event_1519_78_end;
        if (!(!media.is_channel_playing(20-1))) goto event_1519_78_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(24);
        }
    }
    event_1519_78_end: ;
}
void Frames::event_func_18083()
{
    // event 1520_78
    bool or_result_1520_78 = false;
    bool or_temp_result_1520_78_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto or_event_1520_78_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (10))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1520_78_0_end;
        dialogarrow_587_instances.clear_selection();
        for (ObjectIterator it(dialogarrow_587_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!dialogarrow_587_instances.has_selection()) goto or_event_1520_78_0_end;
        or_result_1520_78 = true;
        or_temp_result_1520_78_0 = true;
    }
    or_event_1520_78_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    dialogarrow_587_instances.clear_saved_selection();
    if (or_temp_result_1520_78_0) {
        dialogbox_585_instances.save_selection();
        dialogarrow_587_instances.save_selection();
    }
    // event 1520_78
    bool or_temp_result_1520_78_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto or_event_1520_78_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (43))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1520_78_1_end;
        dialogarrow_587_instances.clear_selection();
        for (ObjectIterator it(dialogarrow_587_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!dialogarrow_587_instances.has_selection()) goto or_event_1520_78_1_end;
        or_result_1520_78 = true;
        or_temp_result_1520_78_1 = true;
        or_event_1520_78_1_end: ;
        if (or_temp_result_1520_78_1) {
            dialogbox_585_instances.save_selection();
            dialogarrow_587_instances.save_selection();
        }
        if (!or_result_1520_78) goto or_final_or_event_1520_78_1_end;
        dialogarrow_587_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1520_78_0 || or_temp_result_1520_78_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1520_78_0 || or_temp_result_1520_78_1) {
            dialogarrow_587_instances.restore_selection();
        }
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->get_y());
        }
        torqueshiptail_3999_instances.clear_selection();
        for (ObjectIterator it(torqueshiptail_3999_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 7);
        }
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 1);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 5);
        }
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 0);
        }
        media.play_id(SOUND_LILAC_COMETSTART_9, -1, 1);
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 100);
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 1);
        }
        placeholdercharacter_1603_instances.clear_selection();
        for (ObjectIterator it(placeholdercharacter_1603_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerskincarol_462_instances, it.current_index));
            if (parent == NULL) goto pos_end_1520_78_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1520_78_0: ;
        }
        placeholdercharactertail_4001_instances.clear_selection();
        for (ObjectIterator it(placeholdercharactertail_4001_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerskincarol_462_instances, it.current_index));
            if (parent == NULL) goto pos_end_1520_78_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1520_78_1: ;
        }
        SavedSelection extra_dialogbox_585_instances(dialogbox_585_instances);
        // Problem objs: set([(585, 2)])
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
        // {(585, 2): 'extra_dialogbox_585_instances'}
        // {(129, 2): 'guienergy_129_instances', (4001, 2): 'placeholdercharactertail_4001_instances', (585, 2): 'extra_dialogbox_585_instances', (587, 2): 'dialogarrow_587_instances', (245, 2): 'playermovementvalues_245_instances', (19, 2): 'playerinput_19_instances', (3999, 2): 'torqueshiptail_3999_instances', (4002, 2): 'placeholdercharacter_1603_instances', (128, 2): 'playerothers_128_instances'}
        for (SavedIterator it(extra_dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->alterables->values.set(4, 10);
        }
        media.stop_channel(20-1);
    }
    or_final_or_event_1520_78_1_end: ;
}
void Frames::event_func_18084()
{
    // event 1521_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1521_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (7))) goto event_1521_78_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+5+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1), ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)), 1512));
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
    }
    event_1521_78_end: ;
}
void Frames::event_func_18085()
{
    // event 1522_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1522_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (7))) goto event_1522_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (2212))) goto event_1522_78_end;
        ((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.set(6, 9);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, 2);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, 712);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, 1200);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 50);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 0);
    }
    event_1522_78_end: ;
}
void Frames::event_func_18086()
{
    // event 1523_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1523_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (9))) goto event_1523_78_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 20);
        ((Active*)get_instance(placeholdercharacter_1603_instances))->set_visible(false);
        ((Active*)get_instance(placeholdercharactertail_4001_instances))->set_visible(false);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
    }
    event_1523_78_end: ;
}
void Frames::event_func_18087()
{
    // event 1524_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1524_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (9))) goto event_1524_78_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) < (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()+100))) goto event_1524_78_end;
        ((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.set(6, 10);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1524_78_end: ;
}
void Frames::event_func_18088()
{
    // event 1525_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1525_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (10))) goto event_1525_78_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 50);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1525_78_end: ;
}
void Frames::event_func_18089()
{
    // event 1526_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1526_78_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1526_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (11))) goto event_1526_78_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1526_78_end;
        ((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.set(6, 11);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
    }
    event_1526_78_end: ;
}
void Frames::event_func_18090()
{
    // event 1527_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1527_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (11))) goto event_1527_78_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
    }
    event_1527_78_end: ;
}
void Frames::event_func_18091()
{
    // event 1528_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1528_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (11))) goto event_1528_78_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(objectbike_339_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1528_78_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, 3);
        ((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.set(6, 12);
        media.play_id(SOUND_CAROL_BIKESTART_126, -1, 1);
    }
    event_1528_78_end: ;
}
void Frames::event_func_18092()
{
    // event 1529_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1529_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (12))) goto event_1529_78_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_left()-50))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto event_1529_78_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, 2);
        ((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.set(6, 990);
    }
    event_1529_78_end: ;
}
void Frames::event_func_18093()
{
    // event 1530_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1530_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (990))) goto event_1530_78_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 42)) >= (2))) goto event_1530_78_end;
        ((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.set(6, 995);
    }
    event_1530_78_end: ;
}
void Frames::event_func_18094()
{
    // event 1531_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1531_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (990))) goto event_1531_78_end;
        characterslot_216_instances.clear_selection();
        for (ObjectIterator it(characterslot_216_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!characterslot_216_instances.has_selection()) goto event_1531_78_end;
        for (ObjectIterator it(characterslot_216_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+20);
            ((Active*)*it)->alterables->values.add(1, 20);
        }
        charname1_223_instances.clear_selection();
        for (ObjectIterator it(charname1_223_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+20);
        }
        character1_218_instances.clear_selection();
        for (ObjectIterator it(character1_218_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+20);
        }
        characterselect_230_instances.clear_selection();
        for (ObjectIterator it(characterselect_230_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(-64);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(-64);
        }
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.stop_channel(20-1);
    }
    event_1531_78_end: ;
}
void Frames::event_func_18095()
{
    // event 1532_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1532_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (990))) goto event_1532_78_end;
        characterslot_216_instances.clear_selection();
        for (ObjectIterator it(characterslot_216_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (400))) { it.deselect(); continue; }
        }
        if (!characterslot_216_instances.has_selection()) goto event_1532_78_end;
        ((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.add(6, 1);
    }
    event_1532_78_end: ;
}
void Frames::event_func_18096()
{
    // event 1533_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1533_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (991))) goto event_1533_78_end;
        characterslot_216_instances.clear_selection();
        for (ObjectIterator it(characterslot_216_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!characterslot_216_instances.has_selection()) goto event_1533_78_end;
        for (ObjectIterator it(characterslot_216_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-20);
            ((Active*)*it)->alterables->values.add(1, 20);
        }
        charname2_224_instances.clear_selection();
        for (ObjectIterator it(charname2_224_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-20);
        }
        character2_219_instances.clear_selection();
        for (ObjectIterator it(character2_219_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-20);
        }
    }
    event_1533_78_end: ;
}
void Frames::event_func_18097()
{
    // event 1534_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1534_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (991))) goto event_1534_78_end;
        characterslot_216_instances.clear_selection();
        for (ObjectIterator it(characterslot_216_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (400))) { it.deselect(); continue; }
        }
        if (!characterslot_216_instances.has_selection()) goto event_1534_78_end;
        ((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.add(6, 1);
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
        // {(4014, 2): 'characterslot_216_instances'}
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
    }
    event_1534_78_end: ;
}
void Frames::event_func_18098()
{
    // event 1535_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1535_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (992))) goto event_1535_78_end;
        characterslot_216_instances.clear_selection();
        for (ObjectIterator it(characterslot_216_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1535_78_end: ;
}
void Frames::event_func_18099()
{
    // event 1536_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1536_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (992))) goto event_1536_78_end;
        charname1_223_instances.clear_selection();
        for (ObjectIterator it(charname1_223_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!charname1_223_instances.has_selection()) goto event_1536_78_end;
        characterslot_216_instances.clear_selection();
        for (ObjectIterator it(characterslot_216_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!characterslot_216_instances.has_selection()) goto event_1536_78_end;
        for (ObjectIterator it(characterslot_216_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1536_78_end: ;
}
void Frames::event_func_18100()
{
    // event 1537_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1537_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (992))) goto event_1537_78_end;
        charname1_223_instances.clear_selection();
        for (ObjectIterator it(charname1_223_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!charname1_223_instances.has_selection()) goto event_1537_78_end;
        characterslot_216_instances.clear_selection();
        for (ObjectIterator it(characterslot_216_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!characterslot_216_instances.has_selection()) goto event_1537_78_end;
        for (ObjectIterator it(characterslot_216_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1537_78_end: ;
}
void Frames::event_func_18101()
{
    // event 1538_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1538_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (992))) goto event_1538_78_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(7)) == (1))) goto event_1538_78_end;
        charname1_223_instances.clear_selection();
        for (ObjectIterator it(charname1_223_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!charname1_223_instances.has_selection()) goto event_1538_78_end;
        for (ObjectIterator it(charname1_223_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
        }
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        charname2_224_instances.clear_selection();
        for (ObjectIterator it(charname2_224_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, 4);
        }
    }
    event_1538_78_end: ;
}
void Frames::event_func_18102()
{
    // event 1539_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1539_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (992))) goto event_1539_78_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(6)) == (1))) goto event_1539_78_end;
        charname1_223_instances.clear_selection();
        for (ObjectIterator it(charname1_223_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!charname1_223_instances.has_selection()) goto event_1539_78_end;
        for (ObjectIterator it(charname1_223_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        for (ObjectIterator it(charname1_223_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, 4);
        }
    }
    event_1539_78_end: ;
}
void Frames::event_func_18103()
{
    // event 1540_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1540_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (992))) goto event_1540_78_end;
        qualifier_1.clear_selection();
        for (QualifierIterator it(qualifier_1); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) == (0))) { it.deselect(); continue; }
        }
        if (!qualifier_1.has_selection()) goto event_1540_78_end;
        for (QualifierIterator it(qualifier_1); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(24, ((Active*)*it)->get_y());
        }
    }
    event_1540_78_end: ;
}
void Frames::event_func_18104()
{
    // event 1541_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1541_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (992))) goto event_1541_78_end;
        qualifier_1.clear_selection();
        for (QualifierIterator it(qualifier_1); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) > (0))) { it.deselect(); continue; }
        }
        if (!qualifier_1.has_selection()) goto event_1541_78_end;
        for (QualifierIterator it(qualifier_1); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(23)+cos_deg(((Active*)*it)->alterables->values.get(25)*200)*((Active*)*it)->alterables->values.get(25));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(24)+sin_deg(((Active*)*it)->alterables->values.get(25)*200)*((Active*)*it)->alterables->values.get(25)*0.5);
            ((Active*)*it)->alterables->values.set(25, get_max(((Active*)*it)->alterables->values.get(25)-0.4, 0));
        }
    }
    event_1541_78_end: ;
}
void Frames::event_func_18105()
{
    // event 1542_78
    bool or_result_1542_78 = false;
    bool or_temp_result_1542_78_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto or_event_1542_78_0_end;
        torqueshiptail_3999_instances.clear_selection();
        for (ObjectIterator it(torqueshiptail_3999_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (992))) { it.deselect(); continue; }
        }
        if (!torqueshiptail_3999_instances.has_selection()) goto or_event_1542_78_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1542_78_0_end;
        or_result_1542_78 = true;
        or_temp_result_1542_78_0 = true;
    }
    or_event_1542_78_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    torqueshiptail_3999_instances.clear_saved_selection();
    if (or_temp_result_1542_78_0) {
        playerinput_19_instances.save_selection();
        torqueshiptail_3999_instances.save_selection();
    }
    // event 1542_78
    bool or_temp_result_1542_78_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto or_event_1542_78_1_end;
        torqueshiptail_3999_instances.clear_selection();
        for (ObjectIterator it(torqueshiptail_3999_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (992))) { it.deselect(); continue; }
        }
        if (!torqueshiptail_3999_instances.has_selection()) goto or_event_1542_78_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1542_78_1_end;
        or_result_1542_78 = true;
        or_temp_result_1542_78_1 = true;
        or_event_1542_78_1_end: ;
        inputsp1_21_instances.clear_saved_selection();
        if (or_temp_result_1542_78_1) {
            inputsp1_21_instances.save_selection();
            torqueshiptail_3999_instances.save_selection();
        }
        if (!or_result_1542_78) goto or_final_or_event_1542_78_1_end;
        inputsp1_21_instances.empty_selection();
        torqueshiptail_3999_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_1542_78_0) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_1542_78_1) {
            inputsp1_21_instances.restore_selection();
        }
        if (or_temp_result_1542_78_0 || or_temp_result_1542_78_1) {
            torqueshiptail_3999_instances.restore_selection();
        }
        for (ObjectIterator it(torqueshiptail_3999_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
    }
    or_final_or_event_1542_78_1_end: ;
}
void Frames::event_func_18106()
{
    // event 1543_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1543_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (993))) goto event_1543_78_end;
        charname1_223_instances.clear_selection();
        for (ObjectIterator it(charname1_223_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!charname1_223_instances.has_selection()) goto event_1543_78_end;
        media.play_id(SOUND_LILAC_YES_220, -1, 1);
        character1_218_instances.clear_selection();
        for (ObjectIterator it(character1_218_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        ((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.add(6, 1);
        global_values->set(1, 0);
    }
    event_1543_78_end: ;
}
void Frames::event_func_18107()
{
    // event 1544_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1544_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (993))) goto event_1544_78_end;
        charname1_223_instances.clear_selection();
        for (ObjectIterator it(charname1_223_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!charname1_223_instances.has_selection()) goto event_1544_78_end;
        media.play_id(SOUND_CAROL_SWEET_2_221, -1, 1);
        character2_219_instances.clear_selection();
        for (ObjectIterator it(character2_219_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        ((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.add(6, 1);
        global_values->set(1, 2);
    }
    event_1544_78_end: ;
}
void Frames::event_func_18108()
{
    // event 1545_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1545_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (994))) goto event_1545_78_end;
        charname1_223_instances.clear_selection();
        for (ObjectIterator it(charname1_223_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1545_78_end: ;
}
void Frames::event_func_18109()
{
    // event 1546_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1546_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (994))) goto event_1546_78_end;
        charname1_223_instances.clear_selection();
        for (ObjectIterator it(charname1_223_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (50))) { it.deselect(); continue; }
        }
        if (!charname1_223_instances.has_selection()) goto event_1546_78_end;
        ((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.add(6, 1);
    }
    event_1546_78_end: ;
}
void Frames::event_func_18110()
{
    // event 1547_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1547_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (995))) goto event_1547_78_end;
        if (!((global_values->get(1)) != (2))) goto event_1547_78_end;
        if (!((global_values->get(1)) != (3))) goto event_1547_78_end;
        if (not_always_1547_78 > loop_count) {
            not_always_1547_78 = loop_count + 2;
            goto event_1547_78_end;
        }
        not_always_1547_78 = loop_count + 2;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_87);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1547_78_end: ;
}
void Frames::event_func_18111()
{
    // event 1548_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1548_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (995))) goto event_1548_78_end;
        if (not_always_1548_78 > loop_count) {
            not_always_1548_78 = loop_count + 2;
            goto event_1548_78_end;
        }
        not_always_1548_78 = loop_count + 2;
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 2);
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
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
    }
    event_1548_78_end: ;
}
void Frames::event_func_18112()
{
    // event 1549_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1549_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (995))) goto event_1549_78_end;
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
    event_1549_78_end: ;
}
void Frames::event_func_18113()
{
    // event 1550_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1550_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (995))) goto event_1550_78_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1550_78_end;
        if (!((global_values->get(1)) != (2))) goto event_1550_78_end;
        if (!((global_values->get(1)) != (3))) goto event_1550_78_end;
        next_frame = 20 + 0;    
    
    }
    event_1550_78_end: ;
}
void Frames::event_func_18114()
{
    // event 1551_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1551_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (995))) goto event_1551_78_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1551_78_end;
        if (!((global_values->get(1)) >= (2))) goto event_1551_78_end;
        if (!((global_values->get(1)) <= (3))) goto event_1551_78_end;
            group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1) {
            group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1 = true;
        }
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(6, 0);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(6, 0);
        ((SystemBox*)get_instance(levelparallaxpiece3_487_instances))->alterables->values.set(6, -0.1);
        ((SystemBox*)get_instance(levelparallaxpiece4_488_instances))->alterables->values.set(6, -0.3);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(6, 0);
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->alterables->values.set(6, 0);
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->alterables->values.set(6, 0);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.set(6, 13);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 5544);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 555);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, 5760);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, 630);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, -12);
        levelbackgroundplane2_883_instances.clear_selection();
        for (ObjectIterator it(levelbackgroundplane2_883_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 3400);
            ((Active*)*it)->alterables->values.set(1, 450);
        }
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        characterslot_216_instances.clear_selection();
        for (ObjectIterator it(characterslot_216_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        charname1_223_instances.clear_selection();
        for (ObjectIterator it(charname1_223_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        character1_218_instances.clear_selection();
        for (ObjectIterator it(character1_218_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        charname2_224_instances.clear_selection();
        for (ObjectIterator it(charname2_224_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        character2_219_instances.clear_selection();
        for (ObjectIterator it(character2_219_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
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
        // {(218, 2): 'character1_218_instances', (339, 2): 'objectbike_339_instances', (3997, 2): 'levelbackgroundplane2_883_instances', (24, 2): 'levelcardfade2_24_instances', (223, 2): 'charname1_223_instances', (219, 2): 'character2_219_instances', (4014, 2): 'characterslot_216_instances', (224, 2): 'charname2_224_instances'}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, 3);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        characterselect_230_instances.clear_selection();
        for (ObjectIterator it(characterselect_230_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, -1);
    }
    event_1551_78_end: ;
}
void Frames::event_func_18115()
{
    // event 1552_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1552_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (13))) goto event_1552_78_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1552_78_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelbackgroundplane2_883_instances.clear_selection();
        for (ObjectIterator it(levelbackgroundplane2_883_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 4);
        }
    }
    event_1552_78_end: ;
}
void Frames::event_func_18116()
{
    // event 1553_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1553_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) >= (13))) goto event_1553_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) < (18))) goto event_1553_78_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0), ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)));
        levelbackgroundplane2_883_instances.clear_selection();
        for (ObjectIterator it(levelbackgroundplane2_883_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.add(0, 15-(((Active*)*it)->alterables->values.get(6)*5));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1553_78_end: ;
}
void Frames::event_func_18117()
{
    // event 1554_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1554_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) >= (13))) goto event_1554_78_end;
        levelbackgroundplane2_883_instances.clear_selection();
        for (ObjectIterator it(levelbackgroundplane2_883_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-240))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!levelbackgroundplane2_883_instances.has_selection()) goto event_1554_78_end;
        for (ObjectIterator it(levelbackgroundplane2_883_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        media.play_id(SOUND_PLANE_FLYBY_102, -1, 1);
    }
    event_1554_78_end: ;
}
void Frames::event_func_18118()
{
    // event 1555_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1555_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) >= (13))) goto event_1555_78_end;
        levelbackgroundplane2_883_instances.clear_selection();
        for (ObjectIterator it(levelbackgroundplane2_883_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-240))) { it.deselect(); continue; }
        }
        if (!levelbackgroundplane2_883_instances.has_selection()) goto event_1555_78_end;
        for (ObjectIterator it(levelbackgroundplane2_883_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-0.05, 0));
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+((Active*)get_single(levelbackgroundplane2_883_instances, default_active_instance))->alterables->values.get(5), 3));
    }
    event_1555_78_end: ;
}
void Frames::event_func_18119()
{
    // event 1556_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1556_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (13))) goto event_1556_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (((Active*)get_instance(levelbackgroundplane2_883_instances, default_active_instance))->get_x()))) goto event_1556_78_end;
        ((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.set(6, 14);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 4);
    }
    event_1556_78_end: ;
}
void Frames::event_func_18120()
{
    // event 1557_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1557_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (14))) goto event_1557_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) >= (0))) goto event_1557_78_end;
        ((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.set(6, 15);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 0);
    }
    event_1557_78_end: ;
}
void Frames::event_func_18121()
{
    // event 1558_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1558_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (15))) goto event_1558_78_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.add(2, 1);
    }
    event_1558_78_end: ;
}
void Frames::event_func_18122()
{
    // event 1559_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1559_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (15))) goto event_1559_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(2)) > (60))) goto event_1559_78_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, 2);
        FrameObject * single_instance_1559_78_0; single_instance_1559_78_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectbike_339(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1559_78_0 == NULL)
                    single_instance_1559_78_0 = new_obj;
            }
        }
        if (single_instance_1559_78_0 == NULL) {
            single_instance_1559_78_0 = add_object(create_objectbike_339(0, 0), 0);
            single_instance_1559_78_0->destroy();
        }
        ((Active*)((Active*)single_instance_1559_78_0))->alterables->values.set(0, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_1559_78_0))->set_direction(((Active*)get_instance(playerskincarolbike_399_instances, default_active_instance))->get_direction());
        ((Active*)((Active*)single_instance_1559_78_0))->set_angle(((Active*)get_instance(playerskincarolbike_399_instances, default_active_instance))->get_angle(), 0);
        global_values->set(1, 2);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 25);
        }
        ((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.set(6, 16);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
    }
    event_1559_78_end: ;
}
void Frames::event_func_18123()
{
    // event 1560_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1560_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (16))) goto event_1560_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (((Active*)get_instance(objectbike_339_instances, default_active_instance))->get_x()+100))) goto event_1560_78_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 0);
    }
    event_1560_78_end: ;
}
void Frames::event_func_18124()
{
    // event 1561_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1561_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (16))) goto event_1561_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (((Active*)get_instance(objectbike_339_instances, default_active_instance))->get_x()+100))) goto event_1561_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) == (0))) goto event_1561_78_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 50);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(3);
        }
        ((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.set(6, 17);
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
        // {(462, 2): 'playerskincarol_462_instances'}
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 12);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1561_78_end: ;
}
void Frames::event_func_18125()
{
    // event 1562_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1562_78_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1562_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (12))) goto event_1562_78_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1562_78_end;
        ((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.set(6, 18);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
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
        levelbackgroundplane2_883_instances.clear_selection();
        for (ObjectIterator it(levelbackgroundplane2_883_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1562_78_end: ;
}
void Frames::event_func_18126()
{
    // event 1563_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1563_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) > (14))) goto event_1563_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) < (18))) goto event_1563_78_end;
        ((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.add(10, 1);
    }
    event_1563_78_end: ;
}
void Frames::event_func_18127()
{
    // event 1564_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1564_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) > (14))) goto event_1564_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(10)) > (30))) goto event_1564_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) < (18))) goto event_1564_78_end;
        ((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.set(10, 10-randrange_event(50));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 4);
        media.play_id(SOUND_COMMON_EXPLODE4_99, 2-1);
    }
    event_1564_78_end: ;
}
void Frames::event_func_18128()
{
    // event 1565_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1565_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (18))) goto event_1565_78_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(2, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
    }
    event_1565_78_end: ;
}
void Frames::event_func_18129()
{
    // event 1566_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1566_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (18))) goto event_1566_78_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(objectbike_339_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1566_78_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, 3);
        ((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.set(6, 19);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2500_289);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    event_1566_78_end: ;
}
void Frames::event_func_18130()
{
    // event 1567_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1567_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (19))) goto event_1567_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (3))) goto event_1567_78_end;
        if (once_condition_1567_78) goto event_1567_78_end;
        once_condition_1567_78 = true;
        media.play_id(SOUND_CAROL_BIKESTART_126, -1, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(6, 2);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(5, 2);
        FrameObject * single_instance_1567_78_0; single_instance_1567_78_0 = NULL;
        // select single: true false false
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator p_it(playerskincarolbike_399_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1567_78_0 == NULL)
                    single_instance_1567_78_0 = new_obj;
            }
        }
        if (single_instance_1567_78_0 == NULL) {
            single_instance_1567_78_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1567_78_0->destroy();
        }
        ((Active*)((Active*)single_instance_1567_78_0))->set_x_scale(0.5);
        ((Active*)((Active*)single_instance_1567_78_0))->set_angle(((Active*)get_single(playerskincarolbike_399_instances, default_active_instance))->get_angle(), 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1), 10));
    }
    event_1567_78_end: ;
}
void Frames::event_func_18131()
{
    // event 1568_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1568_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (19))) goto event_1568_78_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0), ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)), 5200));
    }
    event_1568_78_end: ;
}
void Frames::event_func_18132()
{
    // event 1569_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1569_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (19))) goto event_1569_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (5800))) goto event_1569_78_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.set(6, 20);
    }
    event_1569_78_end: ;
}
void Frames::event_func_18133()
{
    // event 1570_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1570_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (20))) goto event_1570_78_end;
        if (not_always_1570_78 > loop_count) {
            not_always_1570_78 = loop_count + 2;
            goto event_1570_78_end;
        }
        not_always_1570_78 = loop_count + 2;
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 2);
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
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, 2);
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
        media.stop_channel(32-1);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_1570_78_end: ;
}
void Frames::event_func_18134()
{
    // event 1571_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1571_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (20))) goto event_1571_78_end;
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
    event_1571_78_end: ;
}
void Frames::event_func_18135()
{
    // event 1572_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1572_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) == (20))) goto event_1572_78_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1572_78_end;
        next_frame = 20 + 0;    
    
    }
    event_1572_78_end: ;
}
void Frames::event_func_18136()
{
    // event 1573_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_carol_intro_1)) goto event_1573_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (0))) goto event_1573_78_end;
        if (not_always_1573_78 > loop_count) {
            not_always_1573_78 = loop_count + 2;
            goto event_1573_78_end;
        }
        not_always_1573_78 = loop_count + 2;
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(5);
        ((Active*)get_instance(npcshellduck_552_instances))->set_direction(16);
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
    }
    event_1573_78_end: ;
}
void Frames::event_func_18137()
{
    // event 1574_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_carol_intro_1)) goto event_1574_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (0))) goto event_1574_78_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 5580);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1700);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(5633);
            ((Active*)*it)->set_y(((Active*)get_instance(npcshellduck_552_instances))->get_y());
            ((Active*)*it)->set_visible(true);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
    }
    event_1574_78_end: ;
}
void Frames::event_func_18138()
{
    // event 1575_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_carol_intro_1)) goto event_1575_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (0))) goto event_1575_78_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1575_78_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(0, 30);
            group_main_engine_level_specific_methods_cutscenes_rescue_torque_carol_intro_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_rescue_torque_1) {
            group_main_engine_level_specific_methods_cutscenes_rescue_torque_1 = true;
        }
    }
    event_1575_78_end: ;
}
void Frames::event_func_18139()
{
    // event 1576_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1576_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (0))) goto event_1576_78_end;
        if (once_condition_1576_78) goto event_1576_78_end;
        once_condition_1576_78 = true;
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(5);
        ((Active*)get_instance(npcserpentine_965_instances))->set_direction(0);
        ((Active*)get_instance(npcserpentine_965_instances))->force_frame(6);
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(5);
        ((Active*)get_instance(npcshellduck_552_instances))->set_direction(16);
        ((Active*)get_instance(npcshellduck_552_instances))->force_frame(3);
        ((Active*)get_instance(npcserpentine_965_instances))->set_visible(true);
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
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1576_78_end: ;
}
void Frames::event_func_18140()
{
    // event 1577_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1577_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (0))) goto event_1577_78_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 4360);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1700);
    }
    event_1577_78_end: ;
}
void Frames::event_func_18141()
{
    // event 1578_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1578_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (0))) goto event_1578_78_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1578_78_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 13);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
    }
    event_1578_78_end: ;
}
void Frames::event_func_18142()
{
    // event 1579_78
    bool or_result_1579_78 = false;
    bool or_temp_result_1579_78_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto or_event_1579_78_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1579_78_0_end;
        or_result_1579_78 = true;
        or_temp_result_1579_78_0 = true;
    }
    or_event_1579_78_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1579_78_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1579_78
    bool or_temp_result_1579_78_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto or_event_1579_78_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1579_78_1_end;
        or_result_1579_78 = true;
        or_temp_result_1579_78_1 = true;
    }
    or_event_1579_78_1_end: ;
    if (or_temp_result_1579_78_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1579_78
    bool or_temp_result_1579_78_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto or_event_1579_78_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1579_78_2_end;
        or_result_1579_78 = true;
        or_temp_result_1579_78_2 = true;
        or_event_1579_78_2_end: ;
        if (or_temp_result_1579_78_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1579_78) goto or_final_or_event_1579_78_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1579_78_0 || or_temp_result_1579_78_1 || or_temp_result_1579_78_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1579_78_2_end: ;
}
void Frames::event_func_18143()
{
    // event 1580_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1580_78_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1580_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (16))) goto event_1580_78_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1580_78_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1580_78_end: ;
}
void Frames::event_func_18144()
{
    // event 1581_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1581_78_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1581_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (16))) goto event_1581_78_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1581_78_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(7);
        FrameObject * single_instance_1581_78_0; single_instance_1581_78_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcshellduck_552_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1581_78_0 == NULL)
                    single_instance_1581_78_0 = new_obj;
            }
        }
        if (single_instance_1581_78_0 == NULL) {
            single_instance_1581_78_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1581_78_0->destroy();
        }
        media.stop_channel(20-1);
        ((Active*)get_instance(npcshellduck_552_instances))->restore_speed();
        ((Active*)get_instance(npcshellduck_552_instances))->restore_frame();
        media.play_id(SOUND_MILLA_BARRIER_2_420, -1, 1);
    }
    event_1581_78_end: ;
}
void Frames::event_func_18145()
{
    // event 1582_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1582_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (2))) goto event_1582_78_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
    }
    event_1582_78_end: ;
}
void Frames::event_func_18146()
{
    // event 1583_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1583_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (2))) goto event_1583_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (30))) goto event_1583_78_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1583_78_end: ;
}
void Frames::event_func_18147()
{
    // event 1584_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1584_78_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1584_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (17))) goto event_1584_78_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1584_78_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        effectshade_373_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectshade_373(3905, 1692), 0);
            effectshade_373_instances.add_back();
        }
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-40);
        }
        media.stop_channel(20-1);
    }
    event_1584_78_end: ;
}
void Frames::event_func_18148()
{
    // event 1585_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1585_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (4))) goto event_1585_78_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
    }
    event_1585_78_end: ;
}
void Frames::event_func_18149()
{
    // event 1586_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1586_78_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1586_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (4))) goto event_1586_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (50))) goto event_1586_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) < (75))) goto event_1586_78_end;
        FrameObject * single_instance_1586_78_0; single_instance_1586_78_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_965_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + -256, parent->y + -78), parent->layer);
                if (single_instance_1586_78_0 == NULL)
                    single_instance_1586_78_0 = new_obj;
            }
        }
        if (single_instance_1586_78_0 == NULL) {
            single_instance_1586_78_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1586_78_0->destroy();
        }
        ((Active*)((Active*)single_instance_1586_78_0))->force_frame(31+randrange_event(5));
        ((Active*)((Active*)single_instance_1586_78_0))->set_direction(pick_random(3, 28, 29, 30));
        ((Active*)((Active*)single_instance_1586_78_0))->set_y(((Active*)single_instance_1586_78_0)->get_y()-100+randrange_event(100));
        ((Active*)((Active*)single_instance_1586_78_0))->get_movement()->set_speed(80);
        ((Active*)((Active*)single_instance_1586_78_0))->set_x(frame_left()-40);
    }
    event_1586_78_end: ;
}
void Frames::event_func_18150()
{
    // event 1588_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1588_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (4))) goto event_1588_78_end;
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1013_instances.has_selection()) goto event_1588_78_end;
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+12);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+12);
        }
    }
    event_1588_78_end: ;
}
void Frames::event_func_18151()
{
    // event 1590_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1590_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (4))) goto event_1590_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (30))) goto event_1590_78_end;
        ((Active*)get_instance(npcserpentine_965_instances))->force_frame(0);
        ((Active*)get_instance(npcserpentine_965_instances))->set_direction(16);
    }
    event_1590_78_end: ;
}
void Frames::event_func_18152()
{
    // event 1591_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1591_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (4))) goto event_1591_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (150))) goto event_1591_78_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcserpentine_965_instances))->set_direction(0);
    }
    event_1591_78_end: ;
}
void Frames::event_func_18153()
{
    // event 1592_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1592_78_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1592_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (18))) goto event_1592_78_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1592_78_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        media.stop_channel(20-1);
        ((Active*)get_instance(npcserpentine_965_instances))->set_direction(31);
    }
    event_1592_78_end: ;
}
void Frames::event_func_18154()
{
    // event 1593_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1593_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (6))) goto event_1593_78_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (0))) goto event_1593_78_end;
        {
            ((Active*)get_instance(bosschargeglow_1880_instances))->blend_color.set_semi_transparency(128);
        }
        ((Active*)get_instance(bosschargeglow_1880_instances))->set_scale(1);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(0);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(7, -1);
        media.play_id(SOUND_COMMON_CHARGE1_191, -1, 1);
    }
    event_1593_78_end: ;
}
void Frames::event_func_18155()
{
    // event 1594_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1594_78_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (1))) goto event_1594_78_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(6, 1);
        ((Active*)get_instance(bosschargeglow_1880_instances))->set_scale(get_max(1.0-((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(6)*0.04, 0.1));
        {
            ((Active*)get_instance(bosschargeglow_1880_instances))->blend_color.set_semi_transparency(get_max(128-((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(6)*5, 0));
        }
        {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_965_instances));
            if (parent == NULL) goto pos_end_1594_78_0;
            ((Active*)get_instance(bosschargeglow_1880_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1594_78_0: ;
        }
    }
    event_1594_78_end: ;
}
