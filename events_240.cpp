#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_19088()
{
    // event 1517_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1517_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (3))) goto event_1517_81_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (670))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1517_81_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
        }
    }
    event_1517_81_end: ;
}
void Frames::event_func_19089()
{
    // event 1518_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1518_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (3))) goto event_1518_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->get_x()) < (730))) goto event_1518_81_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(1);
        ((Active*)get_instance(npcshellduck_552_instances))->force_speed(35);
        ((Active*)get_instance(npcshellduck_552_instances))->set_direction(0);
        ((Active*)get_instance(npcshellduck_552_instances))->set_x(((Active*)get_instance(npcshellduck_552_instances))->get_x()+4);
    }
    event_1518_81_end: ;
}
void Frames::event_func_19090()
{
    // event 1519_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1519_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (3))) goto event_1519_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->get_x()) >= (730))) goto event_1519_81_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(5);
        ((Active*)get_instance(npcshellduck_552_instances))->restore_speed();
    }
    event_1519_81_end: ;
}
void Frames::event_func_19091()
{
    // event 1520_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1520_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (3))) goto event_1520_81_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (700))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1520_81_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+4);
        }
    }
    event_1520_81_end: ;
}
void Frames::event_func_19092()
{
    // event 1521_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1521_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (3))) goto event_1521_81_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (700))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1521_81_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
        }
    }
    event_1521_81_end: ;
}
void Frames::event_func_19093()
{
    // event 1522_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1522_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (3))) goto event_1522_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (120))) goto event_1522_81_end;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1522_81_end: ;
}
void Frames::event_func_19094()
{
    // event 1523_81
    bool or_result_1523_81 = false;
    bool or_temp_result_1523_81_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto or_event_1523_81_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1523_81_0_end;
        or_result_1523_81 = true;
        or_temp_result_1523_81_0 = true;
    }
    or_event_1523_81_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1523_81_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1523_81
    bool or_temp_result_1523_81_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto or_event_1523_81_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1523_81_1_end;
        or_result_1523_81 = true;
        or_temp_result_1523_81_1 = true;
    }
    or_event_1523_81_1_end: ;
    if (or_temp_result_1523_81_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1523_81
    bool or_temp_result_1523_81_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto or_event_1523_81_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1523_81_2_end;
        or_result_1523_81 = true;
        or_temp_result_1523_81_2 = true;
        or_event_1523_81_2_end: ;
        if (or_temp_result_1523_81_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1523_81) goto or_final_or_event_1523_81_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1523_81_0 || or_temp_result_1523_81_1 || or_temp_result_1523_81_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1523_81_2_end: ;
}
void Frames::event_func_19095()
{
    // event 1524_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1524_81_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1524_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (7))) goto event_1524_81_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_1524_81_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(13)) == (1))) goto event_1524_81_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1524_81_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 57);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1524_81_end: ;
}
void Frames::event_func_19096()
{
    // event 1525_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1525_81_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1525_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (14))) goto event_1525_81_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1525_81_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1525_81_end: ;
}
void Frames::event_func_19097()
{
    // event 1526_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1526_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (57))) goto event_1526_81_end;
        if (!((media.get_channel_position(-1 +20)) > (1200))) goto event_1526_81_end;
        if (!((media.get_channel_position(-1 +20)) < (1750))) goto event_1526_81_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(15);
        }
    }
    event_1526_81_end: ;
}
void Frames::event_func_19098()
{
    // event 1527_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1527_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (57))) goto event_1527_81_end;
        if (!((media.get_channel_position(-1 +20)) > (2400))) goto event_1527_81_end;
        if (!((media.get_channel_position(-1 +20)) < (3300))) goto event_1527_81_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(15);
        }
    }
    event_1527_81_end: ;
}
void Frames::event_func_19099()
{
    // event 1528_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1528_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (57))) goto event_1528_81_end;
        if (!((media.get_channel_position(-1 +20)) > (3300))) goto event_1528_81_end;
        if (!((media.get_channel_position(-1 +20)) < (3450))) goto event_1528_81_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(22);
        }
    }
    event_1528_81_end: ;
}
void Frames::event_func_19100()
{
    // event 1529_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1529_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (57))) goto event_1529_81_end;
        if (!((media.get_channel_position(-1 +20)) > (3450))) goto event_1529_81_end;
        if (!((media.get_channel_position(-1 +20)) < (4100))) goto event_1529_81_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(21);
        }
    }
    event_1529_81_end: ;
}
void Frames::event_func_19101()
{
    // event 1530_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1530_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (57))) goto event_1530_81_end;
        if (!((media.get_channel_position(-1 +20)) > (7500))) goto event_1530_81_end;
        if (!((media.get_channel_position(-1 +20)) < (8180))) goto event_1530_81_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(15);
        }
    }
    event_1530_81_end: ;
}
void Frames::event_func_19102()
{
    // event 1531_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1531_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (57))) goto event_1531_81_end;
        if (!((media.get_channel_position(-1 +20)) > (8180))) goto event_1531_81_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 21);
    }
    event_1531_81_end: ;
}
void Frames::event_func_19103()
{
    // event 1532_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1532_81_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1532_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (57))) goto event_1532_81_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1532_81_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 8);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(15);
        }
    }
    event_1532_81_end: ;
}
void Frames::event_func_19104()
{
    // event 1533_81
    bool or_result_1533_81 = false;
    bool or_temp_result_1533_81_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto or_event_1533_81_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (14))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1533_81_0_end;
        dialogarrow_587_instances.clear_selection();
        for (ObjectIterator it(dialogarrow_587_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!dialogarrow_587_instances.has_selection()) goto or_event_1533_81_0_end;
        or_result_1533_81 = true;
        or_temp_result_1533_81_0 = true;
    }
    or_event_1533_81_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    dialogarrow_587_instances.clear_saved_selection();
    if (or_temp_result_1533_81_0) {
        dialogbox_585_instances.save_selection();
        dialogarrow_587_instances.save_selection();
    }
    // event 1533_81
    bool or_temp_result_1533_81_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto or_event_1533_81_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (14))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1533_81_1_end;
        if (!((global_values->get(27)) == (0))) goto or_event_1533_81_1_end;
        if (!((media.get_channel_position(-1 +20)) > (4300))) goto or_event_1533_81_1_end;
        or_result_1533_81 = true;
        or_temp_result_1533_81_1 = true;
        or_event_1533_81_1_end: ;
        if (or_temp_result_1533_81_1) {
            dialogbox_585_instances.save_selection();
        }
        if (!or_result_1533_81) goto or_final_or_event_1533_81_1_end;
        dialogarrow_587_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1533_81_0 || or_temp_result_1533_81_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1533_81_0) {
            dialogarrow_587_instances.restore_selection();
        }
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 3);
            ((Active*)*it)->alterables->values.set(11, 59);
        }
        npcshellduck_552_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_552_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 4);
        }
        media.stop_channel(20-1);
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 350);
            ((Active*)*it)->set_visible(true);
        }
        minibossufo2_1779_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1779_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        minibossufohatch2_1738_instances.clear_selection();
        for (ObjectIterator it(minibossufohatch2_1738_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        minibossufohatch1_1737_instances.clear_selection();
        for (ObjectIterator it(minibossufohatch1_1737_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(8));
        }
        spread_value(minibossufo2_1779_instances, 0, 0);
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(10, 45);
        }
        for (ObjectIterator it(npcshellduck_552_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(4)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        pigeon_1739_instances.clear_selection();
        for (ObjectIterator it(pigeon_1739_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    or_final_or_event_1533_81_1_end: ;
}
void Frames::event_func_19105()
{
    // event 1534_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1534_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (4))) goto event_1534_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (10))) goto event_1534_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) < (20))) goto event_1534_81_end;
        ((Active*)get_instance(npcshellduck_552_instances))->set_direction(18);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(27);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+8);
        }
    }
    event_1534_81_end: ;
}
void Frames::event_func_19106()
{
    // event 1535_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1535_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (4))) goto event_1535_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (17))) goto event_1535_81_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(26);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(26);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(26);
        }
    }
    event_1535_81_end: ;
}
void Frames::event_func_19107()
{
    // event 1536_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1536_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (4))) goto event_1536_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (20))) goto event_1536_81_end;
        ((Active*)get_instance(npcshellduck_552_instances))->set_direction(1);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->force_frame(4);
        }
    }
    event_1536_81_end: ;
}
void Frames::event_func_19108()
{
    // event 1537_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1537_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (4))) goto event_1537_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (70))) goto event_1537_81_end;
        media.play_id(SOUND_SPADE_DASH_155, -1, 1);
        FrameObject * single_instance_1537_81_0; single_instance_1537_81_0 = NULL;
        // select single: true false false
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator p_it(playerskinspade_436_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1537_81_0 == NULL)
                    single_instance_1537_81_0 = new_obj;
            }
        }
        if (single_instance_1537_81_0 == NULL) {
            single_instance_1537_81_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1537_81_0->destroy();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_animation(29);
        }
        {
            ((Active*)single_instance_1537_81_0)->set_shader(Render::ADDITIVE);
        }
    }
    event_1537_81_end: ;
}
void Frames::event_func_19109()
{
    // event 1538_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1538_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (4))) goto event_1538_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (70))) goto event_1538_81_end;
        FrameObject * single_instance_1538_81_0; single_instance_1538_81_0 = NULL;
        // select single: true false false
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator p_it(playerskinspade_436_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspadeimage_338(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1538_81_0 == NULL)
                    single_instance_1538_81_0 = new_obj;
            }
        }
        if (single_instance_1538_81_0 == NULL) {
            single_instance_1538_81_0 = add_object(create_effectsspadeimage_338(0, 0), 0);
            single_instance_1538_81_0->destroy();
        }
        ((Active*)((Active*)single_instance_1538_81_0))->set_direction(0);
        ((Active*)((Active*)single_instance_1538_81_0))->move_back();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+15);
        }
    }
    event_1538_81_end: ;
}
void Frames::event_func_19110()
{
    // event 1539_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1539_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (4))) goto event_1539_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (120))) goto event_1539_81_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)-8, ((Active*)get_instance(minibossufo_1778_instances, default_active_instance))->alterables->values.get(8)));
    }
    event_1539_81_end: ;
}
void Frames::event_func_19111()
{
    // event 1540_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1540_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (4))) goto event_1540_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (170))) goto event_1540_81_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        effectsspadeimage_338_instances.clear_selection();
        for (ObjectIterator it(effectsspadeimage_338_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(0);
        }
    }
    event_1540_81_end: ;
}
void Frames::event_func_19112()
{
    // event 1541_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1541_81_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1541_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (15))) goto event_1541_81_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1541_81_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 4);
            ((Active*)*it)->alterables->values.set(11, 80);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
    }
    event_1541_81_end: ;
}
void Frames::event_func_19113()
{
    // event 1542_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1542_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (6))) goto event_1542_81_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0), ((Active*)get_instance(minibossufo_1778_instances, default_active_instance))->get_x()-50));
    }
    event_1542_81_end: ;
}
void Frames::event_func_19114()
{
    // event 1543_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1543_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (6))) goto event_1543_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (70))) goto event_1543_81_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(1, 2);
    }
    event_1543_81_end: ;
}
void Frames::event_func_19115()
{
    // event 1544_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1544_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (6))) goto event_1544_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (240))) goto event_1544_81_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(npcshellduck_552_instances))->get_y());
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-100);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-100);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-100);
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-100);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
    }
    event_1544_81_end: ;
}
void Frames::event_func_19116()
{
    // event 1545_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1545_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (7))) goto event_1545_81_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
    }
    event_1545_81_end: ;
}
void Frames::event_func_19117()
{
    // event 1546_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1546_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (7))) goto event_1546_81_end;
        if (!((global_values->get(1)) != (0))) goto event_1546_81_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1546_81_end: ;
}
void Frames::event_func_19118()
{
    // event 1547_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1547_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (7))) goto event_1547_81_end;
        if (!((global_values->get(1)) != (2))) goto event_1547_81_end;
        if (!((global_values->get(1)) != (3))) goto event_1547_81_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1547_81_end: ;
}
void Frames::event_func_19119()
{
    // event 1548_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1548_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (7))) goto event_1548_81_end;
        if (!((global_values->get(1)) != (4))) goto event_1548_81_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1548_81_end: ;
}
void Frames::event_func_19120()
{
    // event 1549_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1549_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (7))) goto event_1549_81_end;
        if (!((global_values->get(1)) != (5))) goto event_1549_81_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1549_81_end: ;
}
void Frames::event_func_19121()
{
    // event 1550_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1550_81_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1550_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (16))) goto event_1550_81_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1550_81_end;
        if (!((global_values->get(1)) != (2))) goto event_1550_81_end;
        if (!((global_values->get(1)) != (4))) goto event_1550_81_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1550_81_end: ;
}
void Frames::event_func_19122()
{
    // event 1551_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1551_81_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1551_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (16))) goto event_1551_81_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1551_81_end;
        if (!((global_values->get(1)) == (2))) goto event_1551_81_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 2);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1551_81_end: ;
}
void Frames::event_func_19123()
{
    // event 1552_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1552_81_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1552_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (16))) goto event_1552_81_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1552_81_end;
        if (!((global_values->get(1)) == (4))) goto event_1552_81_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 3);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1552_81_end: ;
}
void Frames::event_func_19124()
{
    // event 1553_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1553_81_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1553_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) > (16))) goto event_1553_81_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1553_81_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 4);
            ((Active*)*it)->alterables->values.set(11, 80);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
        media.stop_channel(32-1);
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        fadeedge_58_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_58(0, 0), 6);
            fadeedge_58_instances.add_back();
        }
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 2);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-global_values->get(16)-120);
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_87);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1553_81_end: ;
}
void Frames::event_func_19125()
{
    // event 1554_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1554_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (8))) goto event_1554_81_end;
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
    event_1554_81_end: ;
}
void Frames::event_func_19126()
{
    // event 1555_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1555_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (8))) goto event_1555_81_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1555_81_end;
        next_frame = 29 + 0;    
    
    }
    event_1555_81_end: ;
}
void Frames::event_func_19127()
{
    // event 1556_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1556_81_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(3), 0);
        }
        minibossufo2_1779_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1779_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(minibossufo_1778_instances, it.current_index, default_active_instance))->alterables->values.get(3), 0);
        }
        ((Active*)get_instance(minibossufohatch1_1737_instances))->set_angle(((Active*)get_single(minibossufo_1778_instances, default_active_instance))->alterables->values.get(3)-((Active*)get_single(minibossufo_1778_instances, default_active_instance))->alterables->values.get(10), 0);
        ((Active*)get_instance(minibossufohatch2_1738_instances))->set_angle(((Active*)get_single(minibossufo_1778_instances, default_active_instance))->alterables->values.get(3)+((Active*)get_single(minibossufo_1778_instances, default_active_instance))->alterables->values.get(10), 0);
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1556_81_end: ;
}
void Frames::event_func_19128()
{
    // event 1557_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1557_81_end;
        minibossufo2_1779_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1779_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibossufo_1778_instances, it.current_index, default_active_instance))->get_x()+cos_deg(((Active*)get_instance(minibossufo_1778_instances, it.current_index, default_active_instance))->alterables->values.get(3))*cos_deg(((Active*)*it)->alterables->values.get(0)*90+((Active*)get_instance(minibossufo_1778_instances, it.current_index, default_active_instance))->alterables->values.get(4))*80);
            ((Active*)*it)->set_y(((Active*)get_instance(minibossufo_1778_instances, it.current_index, default_active_instance))->get_y()-sin_deg(((Active*)get_instance(minibossufo_1778_instances, it.current_index, default_active_instance))->alterables->values.get(3))*cos_deg(((Active*)*it)->alterables->values.get(0)*90+((Active*)get_instance(minibossufo_1778_instances, it.current_index, default_active_instance))->alterables->values.get(4))*80);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(minibossufo_1778_instances, it.current_index, default_active_instance))->alterables->values.get(4)+((Active*)*it)->alterables->values.get(0)*90);
        }
        {
            FrameObject * parent = ((Active*)get_instance(minibossufo_1778_instances));
            if (parent == NULL) goto pos_end_1557_81_0;
            ((Active*)get_instance(minibossufohatch1_1737_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1557_81_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(minibossufo_1778_instances));
            if (parent == NULL) goto pos_end_1557_81_1;
            ((Active*)get_instance(minibossufohatch2_1738_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1557_81_1: ;
        }
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1557_81_end: ;
}
void Frames::event_func_19129()
{
    // event 1558_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1558_81_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+4)%MathHelper()%360);
        }
    }
    event_1558_81_end: ;
}
void Frames::event_func_19130()
{
    // event 1559_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1559_81_end;
        minibossufo2_1779_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1779_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (180))) { it.deselect(); continue; }
        }
        if (!minibossufo2_1779_instances.has_selection()) goto event_1559_81_end;
        {
            minibossufo_1778_instances.clear_selection();
            ObjectIterator other_it(minibossufo_1778_instances);
            for (ObjectIterator it(minibossufo2_1779_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1559_81_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1559_81_0_end: ;
    }
    event_1559_81_end: ;
}
void Frames::event_func_19131()
{
    // event 1560_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1560_81_end;
        minibossufo2_1779_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1779_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (360))) { it.deselect(); continue; }
        }
        if (!minibossufo2_1779_instances.has_selection()) goto event_1560_81_end;
        {
            minibossufo_1778_instances.clear_selection();
            ObjectIterator other_it(minibossufo_1778_instances);
            for (ObjectIterator it(minibossufo2_1779_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1560_81_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1560_81_0_end: ;
    }
    event_1560_81_end: ;
}
void Frames::event_func_19132()
{
    // event 1561_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1561_81_end;
        minibossufo2_1779_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1779_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (360))) { it.deselect(); continue; }
        }
        if (!minibossufo2_1779_instances.has_selection()) goto event_1561_81_end;
        ((Active*)get_single(minibossufo2_1779_instances, default_active_instance))->move_back(((Active*)get_instance(minibossufohatch1_1737_instances)));
    }
    event_1561_81_end: ;
}
void Frames::event_func_19133()
{
    // event 1562_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1562_81_end;
        minibossufo2_1779_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1779_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (180+360))) { it.deselect(); continue; }
        }
        if (!minibossufo2_1779_instances.has_selection()) goto event_1562_81_end;
        ((Active*)get_single(minibossufo2_1779_instances, default_active_instance))->move_back(((Active*)get_instance(minibossufohatch1_1737_instances)));
    }
    event_1562_81_end: ;
}
void Frames::event_func_19134()
{
    // event 1563_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1563_81_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_1563_81_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, get_min(((Active*)*it)->alterables->values.get(10)+3, 45));
        }
    }
    event_1563_81_end: ;
}
void Frames::event_func_19135()
{
    // event 1564_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1564_81_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (45))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_1564_81_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.add(6, 1);
        }
        media.play_id(SOUND_CHARGESMALL_2_168, -1, 1);
    }
    event_1564_81_end: ;
}
void Frames::event_func_19136()
{
    // event 1565_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1565_81_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_1565_81_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
    }
    event_1565_81_end: ;
}
void Frames::event_func_19137()
{
    // event 1566_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1566_81_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (60))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_1566_81_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
        media.play_id(SOUND_COMMON_BUBBLESWEEP_169, -1, 1);
    }
    event_1566_81_end: ;
}
void Frames::event_func_19138()
{
    // event 1567_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1567_81_end;
        minibossufobeam_1736_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(minibossufobeam_1736_instances, playercharactersensor_400_instances)) goto event_1567_81_end;
        if (!(((Active*)get_instance(minibossufobeam_1736_instances))->flags & VISIBLE)) goto event_1567_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1567_81_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1567_81_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
    }
    event_1567_81_end: ;
}
void Frames::event_func_19139()
{
    // event 1568_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1568_81_end;
        minibossufobeam_1736_instances.clear_selection();
        breakablefloor2_1776_instances.clear_selection();
        if (!check_overlap(minibossufobeam_1736_instances, breakablefloor2_1776_instances)) goto event_1568_81_end;
        if (!(((Active*)get_instance(minibossufobeam_1736_instances))->flags & VISIBLE)) goto event_1568_81_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
        }
        for (ObjectIterator it(breakablefloor2_1776_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        effectswhiteburst_5_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * parent = ((Active*)get_instance(minibossufobeam_1736_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + -16, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                effectswhiteburst_5_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 16, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                effectswhiteburst_5_instances.add_back();
            }
        }
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-10+randrange_event(21));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-8+randrange_event(17));
            ((Active*)*it)->force_frame(4);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(minibossufobeam_1736_instances))->alterables->values.sub(0, 0.5);
    }
    event_1568_81_end: ;
}
void Frames::event_func_19140()
{
    // event 1569_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1569_81_end;
        breakablefloor2_1776_instances.clear_selection();
        for (ObjectIterator it(breakablefloor2_1776_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (5))) { it.deselect(); continue; }
        }
        if (!breakablefloor2_1776_instances.has_selection()) goto event_1569_81_end;
        for (ObjectIterator it(breakablefloor2_1776_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(23, 0);
            ((Active*)*it)->alterables->values.set(24, -4);
        }
    }
    event_1569_81_end: ;
}
void Frames::event_func_19141()
{
    // event 1570_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1570_81_end;
        {
            FrameObject * parent = ((Active*)get_instance(minibossufo_1778_instances));
            if (parent == NULL) goto pos_end_1570_81_0;
            ((Active*)get_instance(minibossufobeam_1736_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1570_81_0: ;
        }
        ((Active*)get_instance(minibossufobeam_1736_instances))->set_y_scale(((Active*)get_instance(minibossufobeam_1736_instances))->alterables->values.get(0));
    }
    event_1570_81_end: ;
}
void Frames::event_func_19142()
{
    // event 1571_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1571_81_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_1571_81_end;
        if (!((((Active*)get_instance(minibossufobeam_1736_instances))->alterables->values.get(0)) < (12))) goto event_1571_81_end;
        ((Active*)get_instance(minibossufobeam_1736_instances))->alterables->values.add(0, 0.5);
        ((Active*)get_instance(minibossufobeam_1736_instances))->set_visible(true);
    }
    event_1571_81_end: ;
}
void Frames::event_func_19143()
{
    // event 1572_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1572_81_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (60))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_1572_81_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(11, 1);
        }
        ((Active*)get_instance(minibossufobeam_1736_instances))->alterables->values.set(0, get_max(((Active*)get_instance(minibossufobeam_1736_instances))->alterables->values.get(0)-0.5, 0));
    }
    event_1572_81_end: ;
}
void Frames::event_func_19144()
{
    // event 1573_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1573_81_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) <= (60))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_1573_81_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->force_animation(0);
        }
        ((Active*)get_instance(minibossufobeam_1736_instances))->set_visible(false);
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1573_81_end: ;
}
void Frames::event_func_19145()
{
    // event 1574_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1574_81_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (5))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_1574_81_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-3, 0));
        }
    }
    event_1574_81_end: ;
}
void Frames::event_func_19146()
{
    // event 1575_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1575_81_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (16))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_1575_81_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+0.1, 16));
        }
    }
    event_1575_81_end: ;
}
void Frames::event_func_19147()
{
    // event 1576_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1576_81_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (-90))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_1576_81_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
    }
    event_1576_81_end: ;
}
void Frames::event_func_19148()
{
    // event 1577_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1577_81_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_right()+400))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_1577_81_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        minibossufo2_1779_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1779_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(minibossufohatch2_1738_instances))->set_visible(false);
        ((Active*)get_instance(minibossufohatch1_1737_instances))->set_visible(false);
    }
    event_1577_81_end: ;
}
void Frames::event_func_19149()
{
    // event 1579_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1579_81_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
    }
    event_1579_81_end: ;
}
void Frames::event_func_19150()
{
    // event 1580_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1580_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (0))) goto event_1580_81_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 4);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 2496);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 180);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(266);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(266);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(266);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(266);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(2496+30);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(2496+80);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(2496-30);
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(2496-80);
            ((Active*)*it)->force_animation(40);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(30);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(60);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(3);
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(21);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1580_81_end: ;
}
void Frames::event_func_19151()
{
    // event 1581_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1581_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (0))) goto event_1581_81_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1581_81_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        if (!group_pause_1) {
            group_pause_1 = true;
        }
    }
    event_1581_81_end: ;
}
void Frames::event_func_19152()
{
    // event 1582_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1582_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (1))) goto event_1582_81_end;
        if (!((global_values->get(1)) <= (1))) goto event_1582_81_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 20);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1582_81_end: ;
}
void Frames::event_func_19153()
{
    // event 1583_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1583_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (1))) goto event_1583_81_end;
        if (!((global_values->get(1)) >= (2))) goto event_1583_81_end;
        if (!((global_values->get(1)) <= (3))) goto event_1583_81_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 21);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1583_81_end: ;
}
void Frames::event_func_19154()
{
    // event 1584_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1584_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (1))) goto event_1584_81_end;
        if (!((global_values->get(1)) == (4))) goto event_1584_81_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 22);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1584_81_end: ;
}
void Frames::event_func_19155()
{
    // event 1585_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1585_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (1))) goto event_1585_81_end;
        if (!((global_values->get(1)) > (4))) goto event_1585_81_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 23);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1585_81_end: ;
}
void Frames::event_func_19156()
{
    // event 1586_81
    bool or_result_1586_81 = false;
    bool or_temp_result_1586_81_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto or_event_1586_81_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1586_81_0_end;
        or_result_1586_81 = true;
        or_temp_result_1586_81_0 = true;
    }
    or_event_1586_81_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1586_81_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1586_81
    bool or_temp_result_1586_81_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto or_event_1586_81_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1586_81_1_end;
        or_result_1586_81 = true;
        or_temp_result_1586_81_1 = true;
    }
    or_event_1586_81_1_end: ;
    if (or_temp_result_1586_81_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1586_81
    bool or_temp_result_1586_81_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto or_event_1586_81_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1586_81_2_end;
        or_result_1586_81 = true;
        or_temp_result_1586_81_2 = true;
        or_event_1586_81_2_end: ;
        if (or_temp_result_1586_81_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1586_81) goto or_final_or_event_1586_81_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1586_81_0 || or_temp_result_1586_81_1 || or_temp_result_1586_81_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1586_81_2_end: ;
}
void Frames::event_func_19157()
{
    // event 1587_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1587_81_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1587_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (24))) goto event_1587_81_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1587_81_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 24);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
    }
    event_1587_81_end: ;
}
void Frames::event_func_19158()
{
    // event 1588_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1588_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (3))) goto event_1588_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (20))) goto event_1588_81_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(24);
        }
    }
    event_1588_81_end: ;
}
void Frames::event_func_19159()
{
    // event 1589_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1589_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (3))) goto event_1589_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (30))) goto event_1589_81_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(36);
        }
    }
    event_1589_81_end: ;
}
void Frames::event_func_19160()
{
    // event 1590_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1590_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (3))) goto event_1590_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (40))) goto event_1590_81_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1590_81_end: ;
}
void Frames::event_func_19161()
{
    // event 1591_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1591_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (3))) goto event_1591_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (50))) goto event_1591_81_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(15);
        }
    }
    event_1591_81_end: ;
}
void Frames::event_func_19162()
{
    // event 1592_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1592_81_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1592_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (24))) goto event_1592_81_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1592_81_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(36);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(24);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(0, 4);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(15);
        }
    }
    event_1592_81_end: ;
}
void Frames::event_func_19163()
{
    // event 1593_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1593_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (4))) goto event_1593_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) < (30))) goto event_1593_81_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 2);
    }
    event_1593_81_end: ;
}
void Frames::event_func_19164()
{
    // event 1594_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1594_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (4))) goto event_1594_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (30))) goto event_1594_81_end;
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(9);
        ((Active*)get_instance(npcserpentine_965_instances))->force_frame(4);
        ((Active*)get_instance(npcserpentine_965_instances))->restore_frame();
        ((Active*)get_instance(npcserpentine_965_instances))->set_visible(true);
    }
    event_1594_81_end: ;
}
void Frames::event_func_19165()
{
    // event 1595_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1595_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (4))) goto event_1595_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (30))) goto event_1595_81_end;
        ((Active*)get_instance(npcserpentine_965_instances))->set_x(((Active*)get_instance(npcserpentine_965_instances))->get_x()+8);
    }
    event_1595_81_end: ;
}
void Frames::event_func_19166()
{
    // event 1596_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1596_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (4))) goto event_1596_81_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_x()) > (frame_left()+30))) goto event_1596_81_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(15);
    }
    event_1596_81_end: ;
}
void Frames::event_func_19167()
{
    // event 1597_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1597_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (5))) goto event_1597_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (15))) goto event_1597_81_end;
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(0);
    }
    event_1597_81_end: ;
}
void Frames::event_func_19168()
{
    // event 1598_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1598_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (5))) goto event_1598_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (30))) goto event_1598_81_end;
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(5);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcserpentine_965_instances))->set_direction(28);
    }
    event_1598_81_end: ;
}
void Frames::event_func_19169()
{
    // event 1599_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1599_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (25))) goto event_1599_81_end;
        if (!((media.get_channel_position(-1 +20)) > (1200))) goto event_1599_81_end;
        ((Active*)get_instance(npcserpentine_965_instances))->set_direction(0);
    }
    event_1599_81_end: ;
}
void Frames::event_func_19170()
{
    // event 1600_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1600_81_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1600_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (25))) goto event_1600_81_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1600_81_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcserpentine_965_instances))->set_direction(0);
        ship1_1997_instances.clear_selection();
        for (ObjectIterator it(ship1_1997_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-100);
        }
        ship2_2000_instances.clear_selection();
        for (ObjectIterator it(ship2_2000_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-100);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(4, 3);
    }
    event_1600_81_end: ;
}
void Frames::event_func_19171()
{
    // event 1601_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1601_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (7))) goto event_1601_81_end;
        ((LayerObject*)get_instance(layerobject_10_instances))->set_x(5-1, ((LayerObject*)get_instance(layerobject_10_instances))->get_x(-1 + 5)+((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(4));
        ((LayerObject*)get_instance(layerobject_10_instances))->set_y(5-1, 0-get_max(0, (((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)-120)*0.2));
        ship1_1997_instances.clear_selection();
        for (ObjectIterator it(ship1_1997_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+1);
        }
        ship2_2000_instances.clear_selection();
        for (ObjectIterator it(ship2_2000_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+2);
        }
        for (ObjectIterator it(ship1_1997_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(ship2_2000_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(ship1_1997_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(frame_top()*0.97+50);
        }
        for (ObjectIterator it(ship2_2000_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(frame_top()*0.95+50);
        }
    }
    event_1601_81_end: ;
}
void Frames::event_func_19172()
{
    // event 1602_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1602_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (7))) goto event_1602_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (320))) goto event_1602_81_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(4, get_min(((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(4)+0.1, 6));
    }
    event_1602_81_end: ;
}
void Frames::event_func_19173()
{
    // event 1603_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1603_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (7))) goto event_1603_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (8))) goto event_1603_81_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)*0.05, 3));
    }
    event_1603_81_end: ;
}
void Frames::event_func_19174()
{
    // event 1604_81
    bool or_result_1604_81 = false;
    bool or_temp_result_1604_81_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto or_event_1604_81_0_end;
        ship2_2000_instances.clear_selection();
        for (ObjectIterator it(ship2_2000_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!ship2_2000_instances.has_selection()) goto or_event_1604_81_0_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto or_event_1604_81_0_end;
        for (ObjectIterator it(ship2_2000_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_right()))) { it.deselect(); continue; }
        }
        if (!ship2_2000_instances.has_selection()) goto or_event_1604_81_0_end;
        or_result_1604_81 = true;
        or_temp_result_1604_81_0 = true;
    }
    or_event_1604_81_0_end: ;
    ship2_2000_instances.clear_saved_selection();
    if (or_temp_result_1604_81_0) {
        ship2_2000_instances.save_selection();
    }
    // event 1604_81
    bool or_temp_result_1604_81_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto or_event_1604_81_1_end;
        ship2_2000_instances.clear_selection();
        for (ObjectIterator it(ship2_2000_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!ship2_2000_instances.has_selection()) goto or_event_1604_81_1_end;
        if (!((global_values->get_int(3)%MathHelper()%12) == (0))) goto or_event_1604_81_1_end;
        for (ObjectIterator it(ship2_2000_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_right()))) { it.deselect(); continue; }
        }
        if (!ship2_2000_instances.has_selection()) goto or_event_1604_81_1_end;
        or_result_1604_81 = true;
        or_temp_result_1604_81_1 = true;
        or_event_1604_81_1_end: ;
        if (or_temp_result_1604_81_1) {
            ship2_2000_instances.save_selection();
        }
        if (!or_result_1604_81) goto or_final_or_event_1604_81_1_end;
        ship2_2000_instances.empty_selection();
        if (or_temp_result_1604_81_0 || or_temp_result_1604_81_1) {
            ship2_2000_instances.restore_selection();
        }
        FrameObject * single_instance_1604_81_0; single_instance_1604_81_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(ship2_2000_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shipbullet_1999(parent->x + -56, parent->y + 18), parent->layer);
                if (single_instance_1604_81_0 == NULL)
                    single_instance_1604_81_0 = new_obj;
            }
        }
        if (single_instance_1604_81_0 == NULL) {
            single_instance_1604_81_0 = add_object(create_shipbullet_1999(0, 0), 0);
            single_instance_1604_81_0->destroy();
        }
        ((Active*)((Active*)single_instance_1604_81_0))->set_x(((Active*)single_instance_1604_81_0)->get_x()+randrange_event(120));
        ((Active*)((Active*)single_instance_1604_81_0))->set_angle(30-randrange_event(61), 0);
    }
    or_final_or_event_1604_81_1_end: ;
}
void Frames::event_func_19175()
{
    // event 1605_81
    bool or_result_1605_81 = false;
    bool or_temp_result_1605_81_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto or_event_1605_81_0_end;
        ship2_2000_instances.clear_selection();
        for (ObjectIterator it(ship2_2000_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!ship2_2000_instances.has_selection()) goto or_event_1605_81_0_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto or_event_1605_81_0_end;
        ship1_1997_instances.clear_selection();
        for (ObjectIterator it(ship1_1997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_right()))) { it.deselect(); continue; }
        }
        if (!ship1_1997_instances.has_selection()) goto or_event_1605_81_0_end;
        or_result_1605_81 = true;
        or_temp_result_1605_81_0 = true;
    }
    or_event_1605_81_0_end: ;
    ship1_1997_instances.clear_saved_selection();
    ship2_2000_instances.clear_saved_selection();
    if (or_temp_result_1605_81_0) {
        ship1_1997_instances.save_selection();
        ship2_2000_instances.save_selection();
    }
    // event 1605_81
    bool or_temp_result_1605_81_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto or_event_1605_81_1_end;
        ship2_2000_instances.clear_selection();
        for (ObjectIterator it(ship2_2000_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!ship2_2000_instances.has_selection()) goto or_event_1605_81_1_end;
        if (!((global_values->get_int(3)%MathHelper()%12) == (0))) goto or_event_1605_81_1_end;
        ship1_1997_instances.clear_selection();
        for (ObjectIterator it(ship1_1997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_right()))) { it.deselect(); continue; }
        }
        if (!ship1_1997_instances.has_selection()) goto or_event_1605_81_1_end;
        or_result_1605_81 = true;
        or_temp_result_1605_81_1 = true;
        or_event_1605_81_1_end: ;
        if (or_temp_result_1605_81_1) {
            ship1_1997_instances.save_selection();
            ship2_2000_instances.save_selection();
        }
        if (!or_result_1605_81) goto or_final_or_event_1605_81_1_end;
        ship1_1997_instances.empty_selection();
        ship2_2000_instances.empty_selection();
        if (or_temp_result_1605_81_0 || or_temp_result_1605_81_1) {
            ship1_1997_instances.restore_selection();
        }
        if (or_temp_result_1605_81_0 || or_temp_result_1605_81_1) {
            ship2_2000_instances.restore_selection();
        }
        FrameObject * single_instance_1605_81_0; single_instance_1605_81_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(ship1_1997_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shipbullet_1999(parent->x + -31, parent->y + 9), parent->layer);
                if (single_instance_1605_81_0 == NULL)
                    single_instance_1605_81_0 = new_obj;
            }
        }
        if (single_instance_1605_81_0 == NULL) {
            single_instance_1605_81_0 = add_object(create_shipbullet_1999(0, 0), 0);
            single_instance_1605_81_0->destroy();
        }
        ((Active*)((Active*)single_instance_1605_81_0))->set_x(((Active*)single_instance_1605_81_0)->get_x()+randrange_event(60));
        ((Active*)((Active*)single_instance_1605_81_0))->set_angle(30-randrange_event(61), 0);
        ((Active*)((Active*)single_instance_1605_81_0))->set_direction(1);
    }
    or_final_or_event_1605_81_1_end: ;
}
void Frames::event_func_19176()
{
    // event 1606_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1606_81_end;
        shipbullet_1999_instances.clear_selection();
        for (ObjectIterator it(shipbullet_1999_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) > (0))) { it.deselect(); continue; }
        }
        if (!shipbullet_1999_instances.has_selection()) goto event_1606_81_end;
        for (ObjectIterator it(shipbullet_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+8-((Active*)*it)->get_direction()*4);
            ((Active*)*it)->alterables->values.add(0, 2-((Active*)*it)->get_direction()*0.5);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+sin_deg(((Active*)*it)->get_angle())*(4-((Active*)*it)->get_direction()*2));
        }
    }
    event_1606_81_end: ;
}
void Frames::event_func_19177()
{
    // event 1607_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1607_81_end;
        shipbullet_1999_instances.clear_selection();
        for (ObjectIterator it(shipbullet_1999_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (30))) { it.deselect(); continue; }
        }
        if (!shipbullet_1999_instances.has_selection()) goto event_1607_81_end;
        for (ObjectIterator it(shipbullet_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1607_81_end: ;
}
void Frames::event_func_19178()
{
    // event 1608_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1608_81_end;
        shipbullet_1999_instances.clear_selection();
        for (ObjectIterator it(shipbullet_1999_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (frame_bottom()))) { it.deselect(); continue; }
        }
        if (!shipbullet_1999_instances.has_selection()) goto event_1608_81_end;
        for (ObjectIterator it(shipbullet_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1608_81_end: ;
}
void Frames::event_func_19179()
{
    // event 1609_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1609_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (7))) goto event_1609_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (40))) goto event_1609_81_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(10);
        }
    }
    event_1609_81_end: ;
}
void Frames::event_func_19180()
{
    // event 1610_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1610_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (7))) goto event_1610_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (60))) goto event_1610_81_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(10);
        }
    }
    event_1610_81_end: ;
}
void Frames::event_func_19181()
{
    // event 1611_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1611_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (7))) goto event_1611_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (70))) goto event_1611_81_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(10);
        }
    }
    event_1611_81_end: ;
}
void Frames::event_func_19182()
{
    // event 1612_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1612_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (7))) goto event_1612_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (80))) goto event_1612_81_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->restore_frame();
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(7)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1612_81_end: ;
}
void Frames::event_func_19183()
{
    // event 1613_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1613_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (7))) goto event_1613_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (260))) goto event_1613_81_end;
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(9);
        ((Active*)get_instance(npcserpentine_965_instances))->force_speed(0);
    }
    event_1613_81_end: ;
}
void Frames::event_func_19184()
{
    // event 1614_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1614_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (7))) goto event_1614_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (290))) goto event_1614_81_end;
        ((Active*)get_instance(npcserpentine_965_instances))->set_direction(8);
        ((Active*)get_instance(npcserpentine_965_instances))->force_frame(4);
        ((Active*)get_instance(npcserpentine_965_instances))->restore_speed();
        ((Active*)get_instance(npcserpentine_965_instances))->restore_frame();
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        FrameObject * single_instance_1614_81_0; single_instance_1614_81_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_965_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1614_81_0 == NULL)
                    single_instance_1614_81_0 = new_obj;
            }
        }
        if (single_instance_1614_81_0 == NULL) {
            single_instance_1614_81_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1614_81_0->destroy();
        }
    }
    event_1614_81_end: ;
}
void Frames::event_func_19185()
{
    // event 1615_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1615_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (7))) goto event_1615_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (290))) goto event_1615_81_end;
        ((Active*)get_instance(npcserpentine_965_instances))->set_y(get_max(((Active*)get_instance(npcserpentine_965_instances))->get_y()-10, -50));
    }
    event_1615_81_end: ;
}
void Frames::event_func_19186()
{
    // event 1616_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1616_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (7))) goto event_1616_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (330))) goto event_1616_81_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 2);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1616_81_end: ;
}
void Frames::event_func_19187()
{
    // event 1617_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_robopanther_aftermath_1)) goto event_1617_81_end;
        if (!((global_values->get(27)) == (0))) goto event_1617_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (27))) goto event_1617_81_end;
        if (!media.is_channel_playing(20-1)) goto event_1617_81_end;
        if (!(!media.is_channel_playing(21-1))) goto event_1617_81_end;
        media.play(str_data_voices_42+global_strings->get(11)+str__43+mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 6, 2)+str__43+mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 6, 8)+str_ogg_41, 21-1);
        media.stop_channel(20-1);
    }
    event_1617_81_end: ;
}
