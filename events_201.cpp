#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_15805()
{
    // event 2103_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto event_2103_70_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_2103_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_2103_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_2103_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_2103_70_end;
        media.play_id(SOUND_TALK_M_301, -1, 1);
    }
    event_2103_70_end: ;
}
void Frames::event_func_15806()
{
    // event 2104_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto event_2104_70_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_2104_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_2104_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_2104_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (6))) goto event_2104_70_end;
        media.play_id(SOUND_TALK_M_301, -1, 1);
    }
    event_2104_70_end: ;
}
void Frames::event_func_15807()
{
    // event 2105_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto event_2105_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_2105_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_2105_70_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_2105_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_2105_70_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_2105_70_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_2105_70_end: ;
}
void Frames::event_func_15808()
{
    // event 2106_70
    bool or_result_2106_70 = false;
    bool or_temp_result_2106_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto or_event_2106_70_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_2106_70_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_2106_70_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_2106_70_0_end;
        or_result_2106_70 = true;
        or_temp_result_2106_70_0 = true;
    }
    or_event_2106_70_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_2106_70_0) {
        dialogbox_585_instances.save_selection();
        playerskinsash_435_instances.save_selection();
    }
    // event 2106_70
    bool or_temp_result_2106_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto or_event_2106_70_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_2106_70_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_2106_70_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_2106_70_1_end;
        or_result_2106_70 = true;
        or_temp_result_2106_70_1 = true;
        or_event_2106_70_1_end: ;
        if (or_temp_result_2106_70_1) {
            dialogbox_585_instances.save_selection();
            playerskinsash_435_instances.save_selection();
        }
        if (!or_result_2106_70) goto or_final_or_event_2106_70_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_2106_70_0 || or_temp_result_2106_70_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_2106_70_0 || or_temp_result_2106_70_1) {
            playerskinsash_435_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_2106_70_1_end: ;
}
void Frames::event_func_15809()
{
    // event 2107_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto event_2107_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_2107_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_2107_70_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_2107_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_2107_70_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_2107_70_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_2107_70_end: ;
}
void Frames::event_func_15810()
{
    // event 2108_70
    bool or_result_2108_70 = false;
    bool or_temp_result_2108_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto or_event_2108_70_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_2108_70_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_2108_70_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_2108_70_0_end;
        or_result_2108_70 = true;
        or_temp_result_2108_70_0 = true;
    }
    or_event_2108_70_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_2108_70_0) {
        dialogbox_585_instances.save_selection();
        playerskincarol_462_instances.save_selection();
    }
    // event 2108_70
    bool or_temp_result_2108_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto or_event_2108_70_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_2108_70_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_2108_70_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_2108_70_1_end;
        or_result_2108_70 = true;
        or_temp_result_2108_70_1 = true;
        or_event_2108_70_1_end: ;
        if (or_temp_result_2108_70_1) {
            dialogbox_585_instances.save_selection();
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_2108_70) goto or_final_or_event_2108_70_1_end;
        dialogbox_585_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_2108_70_0 || or_temp_result_2108_70_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_2108_70_0 || or_temp_result_2108_70_1) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_2108_70_1_end: ;
}
void Frames::event_func_15811()
{
    // event 2109_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto event_2109_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_2109_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_2109_70_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_2109_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_2109_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2109_70_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_2109_70_end: ;
}
void Frames::event_func_15812()
{
    // event 2110_70
    bool or_result_2110_70 = false;
    bool or_temp_result_2110_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto or_event_2110_70_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_2110_70_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_2110_70_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_2110_70_0_end;
        or_result_2110_70 = true;
        or_temp_result_2110_70_0 = true;
    }
    or_event_2110_70_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_2110_70_0) {
        dialogbox_585_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
    }
    // event 2110_70
    bool or_temp_result_2110_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto or_event_2110_70_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_2110_70_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_2110_70_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_2110_70_1_end;
        or_result_2110_70 = true;
        or_temp_result_2110_70_1 = true;
        or_event_2110_70_1_end: ;
        if (or_temp_result_2110_70_1) {
            dialogbox_585_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_2110_70) goto or_final_or_event_2110_70_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_2110_70_0 || or_temp_result_2110_70_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_2110_70_0 || or_temp_result_2110_70_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_2110_70_1_end: ;
}
void Frames::event_func_15813()
{
    // event 2111_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto event_2111_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_2111_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (4))) goto event_2111_70_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_2111_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_2111_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2111_70_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_2111_70_end: ;
}
void Frames::event_func_15814()
{
    // event 2112_70
    bool or_result_2112_70 = false;
    bool or_temp_result_2112_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto or_event_2112_70_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_2112_70_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_2112_70_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_2112_70_0_end;
        or_result_2112_70 = true;
        or_temp_result_2112_70_0 = true;
    }
    or_event_2112_70_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_2112_70_0) {
        dialogbox_585_instances.save_selection();
        playerskinspade_436_instances.save_selection();
    }
    // event 2112_70
    bool or_temp_result_2112_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto or_event_2112_70_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_2112_70_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_2112_70_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_2112_70_1_end;
        or_result_2112_70 = true;
        or_temp_result_2112_70_1 = true;
        or_event_2112_70_1_end: ;
        if (or_temp_result_2112_70_1) {
            dialogbox_585_instances.save_selection();
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_2112_70) goto or_final_or_event_2112_70_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_2112_70_0 || or_temp_result_2112_70_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_2112_70_0 || or_temp_result_2112_70_1) {
            playerskinspade_436_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_2112_70_1_end: ;
}
void Frames::event_func_15815()
{
    // event 2113_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto event_2113_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_2113_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_2113_70_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_2113_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_2113_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2113_70_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_2113_70_end: ;
}
void Frames::event_func_15816()
{
    // event 2114_70
    bool or_result_2114_70 = false;
    bool or_temp_result_2114_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto or_event_2114_70_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_2114_70_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_2114_70_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_2114_70_0_end;
        or_result_2114_70 = true;
        or_temp_result_2114_70_0 = true;
    }
    or_event_2114_70_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_2114_70_0) {
        dialogbox_585_instances.save_selection();
        playerskintorque_467_instances.save_selection();
    }
    // event 2114_70
    bool or_temp_result_2114_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto or_event_2114_70_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_2114_70_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_2114_70_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_2114_70_1_end;
        or_result_2114_70 = true;
        or_temp_result_2114_70_1 = true;
        or_event_2114_70_1_end: ;
        if (or_temp_result_2114_70_1) {
            dialogbox_585_instances.save_selection();
            playerskintorque_467_instances.save_selection();
        }
        if (!or_result_2114_70) goto or_final_or_event_2114_70_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_2114_70_0 || or_temp_result_2114_70_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_2114_70_0 || or_temp_result_2114_70_1) {
            playerskintorque_467_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_2114_70_1_end: ;
}
void Frames::event_func_15817()
{
    // event 2115_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto event_2115_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_2115_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (12))) goto event_2115_70_end;
        if (!(((Active*)get_instance(brevon_3698_instances))->test_animation(5))) goto event_2115_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_2115_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2115_70_end;
        ((Active*)get_instance(brevon_3698_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)get_instance(brevon_3698_instances))->get_frame()+1+randrange_event(2))%MathHelper()%4);
    }
    event_2115_70_end: ;
}
void Frames::event_func_15818()
{
    // event 2116_70
    bool or_result_2116_70 = false;
    bool or_temp_result_2116_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto or_event_2116_70_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_2116_70_0_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto or_event_2116_70_0_end;
        if (!((((Active*)get_single(brevon_3698_instances, default_active_instance))->get_frame()%MathHelper()%4) > (0))) goto or_event_2116_70_0_end;
        or_result_2116_70 = true;
        or_temp_result_2116_70_0 = true;
    }
    or_event_2116_70_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    brevon_3698_instances.clear_saved_selection();
    if (or_temp_result_2116_70_0) {
        dialogbox_585_instances.save_selection();
        brevon_3698_instances.save_selection();
    }
    // event 2116_70
    bool or_temp_result_2116_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1)) goto or_event_2116_70_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (12))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_2116_70_1_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto or_event_2116_70_1_end;
        if (!((((Active*)get_single(brevon_3698_instances, default_active_instance))->get_frame()%MathHelper()%4) > (0))) goto or_event_2116_70_1_end;
        or_result_2116_70 = true;
        or_temp_result_2116_70_1 = true;
        or_event_2116_70_1_end: ;
        if (or_temp_result_2116_70_1) {
            dialogbox_585_instances.save_selection();
            brevon_3698_instances.save_selection();
        }
        if (!or_result_2116_70) goto or_final_or_event_2116_70_1_end;
        dialogbox_585_instances.empty_selection();
        brevon_3698_instances.empty_selection();
        if (or_temp_result_2116_70_0 || or_temp_result_2116_70_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_2116_70_0 || or_temp_result_2116_70_1) {
            brevon_3698_instances.restore_selection();
        }
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_2116_70_1_end: ;
}
void Frames::event_func_15819()
{
    // event 2118_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2118_70_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->flags.disable(0);
    }
    event_2118_70_end: ;
}
void Frames::event_func_15820()
{
    // event 2119_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2119_70_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_on(2))) goto event_2119_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) < (8))) goto event_2119_70_end;
        levelcardfade_480_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_480(0, 0), 6);
            levelcardfade_480_instances.add_back();
        }
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(3, 8);
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_86);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2119_70_end: ;
}
void Frames::event_func_15821()
{
    // event 2120_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2120_70_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) < (40))) goto event_2120_70_end;
        {
            loop_gui_shiftup_running = true;
            int times = int(1);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_44();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
    }
    event_2120_70_end: ;
}
void Frames::event_func_15822()
{
    // event 2121_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2121_70_end;
        if (!((kingdomstonewave_3671_instances.size()) == (0))) goto event_2121_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) < (3))) goto event_2121_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) < (240))) goto event_2121_70_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->flags.enable(1);
    }
    event_2121_70_end: ;
}
void Frames::event_func_15823()
{
    // event 2122_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2122_70_end;
        if (!(((Active*)get_instance(kingdomstone_1602_instances))->alterables->flags.is_on(1))) goto event_2122_70_end;
        FrameObject * single_instance_2122_70_0; single_instance_2122_70_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(kingdomstone_1602_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_kingdomstonewave_3671(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2122_70_0 == NULL)
                    single_instance_2122_70_0 = new_obj;
            }
        }
        if (single_instance_2122_70_0 == NULL) {
            single_instance_2122_70_0 = add_object(create_kingdomstonewave_3671(0, 0), 0);
            single_instance_2122_70_0->destroy();
        }
        ((Active*)((Active*)single_instance_2122_70_0))->alterables->values.set(0, -2);
    }
    event_2122_70_end: ;
}
void Frames::event_func_15824()
{
    // event 2123_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2123_70_end;
        if (!(((Active*)get_instance(kingdomstone_1602_instances))->alterables->flags.is_on(1))) goto event_2123_70_end;
        FrameObject * single_instance_2123_70_0; single_instance_2123_70_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(kingdomstone_1602_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_kingdomstonewave_3671(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2123_70_0 == NULL)
                    single_instance_2123_70_0 = new_obj;
            }
        }
        if (single_instance_2123_70_0 == NULL) {
            single_instance_2123_70_0 = add_object(create_kingdomstonewave_3671(0, 0), 0);
            single_instance_2123_70_0->destroy();
        }
        ((Active*)((Active*)single_instance_2123_70_0))->alterables->values.set(0, 2);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->flags.disable(1);
    }
    event_2123_70_end: ;
}
void Frames::event_func_15825()
{
    // event 2124_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2124_70_end;
        if (!((kingdomstonewave_3671_instances.size()) > (0))) goto event_2124_70_end;
        kingdomstonewave_3671_instances.clear_selection();
        for (ObjectIterator it(kingdomstonewave_3671_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (22))) { it.deselect(); continue; }
        }
        if (!kingdomstonewave_3671_instances.has_selection()) goto event_2124_70_end;
        FrameObject * single_instance_2124_70_0; single_instance_2124_70_0 = pick_random(kingdomstonewave_3671_instances);
        if (single_instance_2124_70_0 == NULL) goto event_2124_70_end;
        FrameObject * single_instance_2124_70_1; single_instance_2124_70_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_ringsparkle_193(((Active*)single_instance_2124_70_0)->x + 0, ((Active*)single_instance_2124_70_0)->y + 0), ((Active*)single_instance_2124_70_0)->layer);
            if (single_instance_2124_70_1 == NULL)
                single_instance_2124_70_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_2124_70_1))->set_x(((Active*)single_instance_2124_70_1)->get_x()-30+randrange_event(62));
    }
    event_2124_70_end: ;
}
void Frames::event_func_15826()
{
    // event 2125_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2125_70_end;
        kingdomstonewave_3671_instances.clear_selection();
        for (ObjectIterator it(kingdomstonewave_3671_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(0));
        }
    }
    event_2125_70_end: ;
}
void Frames::event_func_15827()
{
    // event 2126_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2126_70_end;
        kingdomstonewave_3671_instances.clear_selection();
        for (ObjectIterator it(kingdomstonewave_3671_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (20))) { it.deselect(); continue; }
        }
        if (!kingdomstonewave_3671_instances.has_selection()) goto event_2126_70_end;
        for (ObjectIterator it(kingdomstonewave_3671_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*0.5);
        }
    }
    event_2126_70_end: ;
}
void Frames::event_func_15828()
{
    // event 2127_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2127_70_end;
        kingdomstonewave_3671_instances.clear_selection();
        for (ObjectIterator it(kingdomstonewave_3671_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (20))) { it.deselect(); continue; }
        }
        if (!kingdomstonewave_3671_instances.has_selection()) goto event_2127_70_end;
        for (ObjectIterator it(kingdomstonewave_3671_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient((((Active*)*it)->alterables->values.get(1)-10)*10);
        }
    }
    event_2127_70_end: ;
}
void Frames::event_func_15829()
{
    // event 2128_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2128_70_end;
        kingdomstonewave_3671_instances.clear_selection();
        for (ObjectIterator it(kingdomstonewave_3671_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (50))) { it.deselect(); continue; }
        }
        if (!kingdomstonewave_3671_instances.has_selection()) goto event_2128_70_end;
        for (ObjectIterator it(kingdomstonewave_3671_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2128_70_end: ;
}
void Frames::event_func_15830()
{
    // event 2129_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2129_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (0))) goto event_2129_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_2129_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_2129_70_end;
        global_values->set(1, 2);
        FrameObject * single_instance_2129_70_0; single_instance_2129_70_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectbike_339(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2129_70_0 == NULL)
                    single_instance_2129_70_0 = new_obj;
            }
        }
        if (single_instance_2129_70_0 == NULL) {
            single_instance_2129_70_0 = add_object(create_objectbike_339(0, 0), 0);
            single_instance_2129_70_0->destroy();
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, 2);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 25);
        }
        ((Active*)((Active*)single_instance_2129_70_0))->alterables->values.set(0, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_2129_70_0))->set_direction(((Active*)get_instance(playerskincarolbike_399_instances, default_active_instance))->get_direction());
        ((Active*)((Active*)single_instance_2129_70_0))->set_angle(((Active*)get_instance(playerskincarolbike_399_instances, default_active_instance))->get_angle(), 0);
        ((Active*)((Active*)single_instance_2129_70_0))->alterables->flags.enable(1);
    }
    event_2129_70_end: ;
}
void Frames::event_func_15831()
{
    // event 2130_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2130_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (0))) goto event_2130_70_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)+2, ((Active*)get_instance(kingdomstone_1602_instances))->get_y()+40));
    }
    event_2130_70_end: ;
}
void Frames::event_func_15832()
{
    // event 2131_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2131_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (0))) goto event_2131_70_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) >= (((Active*)get_instance(kingdomstone_1602_instances))->get_x()))) goto event_2131_70_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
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
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
    }
    event_2131_70_end: ;
}
void Frames::event_func_15833()
{
    // event 2132_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2132_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_2132_70_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 5);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        ((Active*)get_instance(player_406_instances))->set_x(((Active*)get_instance(player_406_instances))->get_x()+5);
    }
    event_2132_70_end: ;
}
void Frames::event_func_15834()
{
    // event 2133_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2133_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_2133_70_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(kingdomstone_1602_instances))->get_x()-64))) goto event_2133_70_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(28);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(28);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(28);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(28);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(28);
        }
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    event_2133_70_end: ;
}
void Frames::event_func_15835()
{
    // event 2134_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2134_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_2134_70_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(4, 1);
    }
    event_2134_70_end: ;
}
void Frames::event_func_15836()
{
    // event 2135_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2135_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_2135_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (30))) goto event_2135_70_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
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
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    event_2135_70_end: ;
}
void Frames::event_func_15837()
{
    // event 2136_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2136_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_2136_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (50))) goto event_2136_70_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
    }
    event_2136_70_end: ;
}
void Frames::event_func_15838()
{
    // event 2137_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2137_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_2137_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (70))) goto event_2137_70_end;
        ((Active*)get_instance(device_3383_instances))->set_visible(true);
        FrameObject * single_instance_2137_70_0; single_instance_2137_70_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(device_3383_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2137_70_0 == NULL)
                    single_instance_2137_70_0 = new_obj;
            }
        }
        if (single_instance_2137_70_0 == NULL) {
            single_instance_2137_70_0 = add_object(create_ringsparkle_193(0, 0), 0);
            single_instance_2137_70_0->destroy();
        }
        media.play_id(SOUND_COMMON_DOORUNLOCK_286, -1, 1);
    }
    event_2137_70_end: ;
}
void Frames::event_func_15839()
{
    // event 2138_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2138_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_2138_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (90))) goto event_2138_70_end;
        ((Active*)get_instance(computerterminal_3681_instances))->set_direction(1);
        media.play_id(SOUND_COMPUTER_389, -1, 1);
    }
    event_2138_70_end: ;
}
void Frames::event_func_15840()
{
    // event 2139_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2139_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_2139_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (90))) goto event_2139_70_end;
        ((Active*)get_instance(computerterminal3_3682_instances))->set_x_scale(((Active*)get_instance(computerterminal3_3682_instances))->alterables->values.get(0)*0.01);
        {
            FrameObject * parent = ((Active*)get_instance(computerterminal_3681_instances));
            if (parent == NULL) goto pos_end_2139_70_0;
            ((Active*)get_instance(computerterminal3_3682_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_2139_70_0: ;
        }
        ((Active*)get_instance(computerterminal3_3682_instances))->alterables->values.set(0, get_min(((Active*)get_instance(computerterminal3_3682_instances))->alterables->values.get(0)+1, 100));
    }
    event_2139_70_end: ;
}
void Frames::event_func_15841()
{
    // event 2140_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2140_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_2140_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (120))) goto event_2140_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) < (150))) goto event_2140_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2140_70_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->set_visible(false);
    }
    event_2140_70_end: ;
}
void Frames::event_func_15842()
{
    // event 2141_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2141_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_2141_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (120))) goto event_2141_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) < (150))) goto event_2141_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (2))) goto event_2141_70_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->set_visible(true);
    }
    event_2141_70_end: ;
}
void Frames::event_func_15843()
{
    // event 2142_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2142_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_2142_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (150))) goto event_2142_70_end;
        media.play_id(SOUND_COUNTDOWN_TICK_41, -1, 1);
    }
    event_2142_70_end: ;
}
void Frames::event_func_15844()
{
    // event 2143_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2143_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_2143_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (150))) goto event_2143_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) < (180))) goto event_2143_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2143_70_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->set_visible(false);
    }
    event_2143_70_end: ;
}
void Frames::event_func_15845()
{
    // event 2144_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2144_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_2144_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (150))) goto event_2144_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) < (180))) goto event_2144_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (2))) goto event_2144_70_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->set_visible(true);
    }
    event_2144_70_end: ;
}
void Frames::event_func_15846()
{
    // event 2145_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2145_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_2145_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (180))) goto event_2145_70_end;
        media.play_id(SOUND_COUNTDOWN_TICK_41, -1, 1);
    }
    event_2145_70_end: ;
}
void Frames::event_func_15847()
{
    // event 2146_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2146_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_2146_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (180))) goto event_2146_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) < (210))) goto event_2146_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2146_70_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece8_780_instances))->set_visible(false);
    }
    event_2146_70_end: ;
}
void Frames::event_func_15848()
{
    // event 2147_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2147_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_2147_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (180))) goto event_2147_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) < (210))) goto event_2147_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (2))) goto event_2147_70_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece8_780_instances))->set_visible(true);
    }
    event_2147_70_end: ;
}
void Frames::event_func_15849()
{
    // event 2148_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2148_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_2148_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (210))) goto event_2148_70_end;
        media.play_id(SOUND_COUNTDOWN_TICK_41, -1, 1);
    }
    event_2148_70_end: ;
}
void Frames::event_func_15850()
{
    // event 2149_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2149_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_2149_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (210))) goto event_2149_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) < (240))) goto event_2149_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2149_70_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece8_780_instances))->set_visible(false);
        ((Active*)get_instance(computerterminal_3681_instances))->set_visible(false);
        ((Active*)get_instance(computerterminal2_3683_instances))->set_visible(false);
        ((Active*)get_instance(computerterminal3_3682_instances))->set_visible(false);
    }
    event_2149_70_end: ;
}
void Frames::event_func_15851()
{
    // event 2150_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2150_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_2150_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (210))) goto event_2150_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) < (240))) goto event_2150_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (2))) goto event_2150_70_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece8_780_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->set_visible(false);
        ((Active*)get_instance(computerterminal_3681_instances))->set_visible(true);
        ((Active*)get_instance(computerterminal2_3683_instances))->set_visible(true);
        ((Active*)get_instance(computerterminal3_3682_instances))->set_visible(true);
    }
    event_2150_70_end: ;
}
void Frames::event_func_15852()
{
    // event 2151_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2151_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_2151_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (240))) goto event_2151_70_end;
        ((Active*)get_instance(computerterminal_3681_instances))->set_visible(false);
        ((Active*)get_instance(computerterminal2_3683_instances))->set_visible(false);
        ((Active*)get_instance(computerterminal3_3682_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece8_780_instances))->set_visible(false);
        media.play_id(SOUND_SCENE_POWERDOWN_425, -1, 1);
    }
    event_2151_70_end: ;
}
void Frames::event_func_15853()
{
    // event 2152_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2152_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_2152_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (280))) goto event_2152_70_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_2152_70_end: ;
}
void Frames::event_func_15854()
{
    // event 2153_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2153_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_2153_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (294))) goto event_2153_70_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(28);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(28);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(28);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(28);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(28);
        }
    }
    event_2153_70_end: ;
}
void Frames::event_func_15855()
{
    // event 2154_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2154_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_2154_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) >= (360))) goto event_2154_70_end;
        if (!((global_values->get(1)) == (0))) goto event_2154_70_end;
        if (once_condition_2154_70) goto event_2154_70_end;
        once_condition_2154_70 = true;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(11);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(11);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(11);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(11);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(11);
        }
        media.play(str_data_voices_42+global_strings->get(11)+str_li_lilac_gasp2_ogg_241, 19-1);
    }
    event_2154_70_end: ;
}
void Frames::event_func_15856()
{
    // event 2155_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2155_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_2155_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) >= (360))) goto event_2155_70_end;
        if (!((global_values->get(1)) == (2))) goto event_2155_70_end;
        if (once_condition_2155_70) goto event_2155_70_end;
        once_condition_2155_70 = true;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(11);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(11);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(11);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(11);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(11);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(0);
        }
        media.play(str_data_voices_42+global_strings->get(11)+str_ca_ca_39_00_ogg_242, 19-1);
    }
    event_2155_70_end: ;
}
void Frames::event_func_15857()
{
    // event 2156_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2156_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_2156_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) >= (360))) goto event_2156_70_end;
        if (!((global_values->get(1)) == (5))) goto event_2156_70_end;
        if (once_condition_2156_70) goto event_2156_70_end;
        once_condition_2156_70 = true;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(11);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(11);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(11);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(11);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(11);
        }
        media.play(str_data_voices_42+global_strings->get(11)+str_to_torque_gasp_ogg_243, 19-1);
    }
    event_2156_70_end: ;
}
void Frames::event_func_15858()
{
    // event 2157_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2157_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_2157_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (380))) goto event_2157_70_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(brevon_3698_instances))->set_visible(true);
        ((Active*)get_instance(brevon_3698_instances))->force_animation(5);
        ((Active*)get_instance(brevon_3698_instances))->force_frame(36);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(12);
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(16);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(27);
        }
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
    }
    event_2157_70_end: ;
}
void Frames::event_func_15859()
{
    // event 2158_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2158_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (3))) goto event_2158_70_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 2);
    }
    event_2158_70_end: ;
}
void Frames::event_func_15860()
{
    // event 2159_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2159_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (3))) goto event_2159_70_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) < (((Active*)get_instance(brevon_3698_instances))->get_x()+160))) goto event_2159_70_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
    }
    event_2159_70_end: ;
}
void Frames::event_func_15861()
{
    // event 2160_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2160_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (4))) goto event_2160_70_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(4, 1);
    }
    event_2160_70_end: ;
}
void Frames::event_func_15862()
{
    // event 2161_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2161_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (4))) goto event_2161_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) < (20))) goto event_2161_70_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
        ((Active*)get_instance(player_406_instances))->set_x(((Active*)get_instance(player_406_instances))->get_x()-5);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
    }
    event_2161_70_end: ;
}
void Frames::event_func_15863()
{
    // event 2162_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2162_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (4))) goto event_2162_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (20))) goto event_2162_70_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(11);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(11);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(11);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(11);
        }
    }
    event_2162_70_end: ;
}
void Frames::event_func_15864()
{
    // event 2163_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2163_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (4))) goto event_2163_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (10))) goto event_2163_70_end;
        {
            FrameObject * parent = ((Active*)get_instance(brevon_3698_instances));
            if (parent == NULL) goto pos_end_2163_70_0;
            ((Active*)get_instance(brevonknifearm_3699_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2163_70_0: ;
        }
        ((Active*)get_instance(brevonknifearm_3699_instances))->set_visible(true);
        ((Active*)get_instance(brevon_3698_instances))->set_direction(27);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevon_3698_instances));
            if (parent == NULL) goto pos_end_2163_70_1;
            ((Active*)*it)->set_global_position(parent->get_x() + -8, parent->get_y() + -28);
            pos_end_2163_70_1: ;
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_animation(8);
        }
        ((Active*)get_instance(brevonknifearm_3699_instances))->move_front();
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        media.play_id(SOUND_MILLA_HURT_2_180, -1, 1);
    }
    event_2163_70_end: ;
}
void Frames::event_func_15865()
{
    // event 2164_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2164_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (4))) goto event_2164_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (33))) goto event_2164_70_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(0);
        }
        ((Active*)get_instance(brevonknifearm_3699_instances))->set_visible(false);
        ((Active*)get_instance(brevonknifearm_3699_instances))->set_y(0);
        ((Active*)get_instance(brevon_3698_instances))->set_direction(0);
        ((Active*)get_instance(brevon_3698_instances))->force_frame(40);
    }
    event_2164_70_end: ;
}
void Frames::event_func_15866()
{
    // event 2165_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2165_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (4))) goto event_2165_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (40))) goto event_2165_70_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(90);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(63);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(3);
        }
    }
    event_2165_70_end: ;
}
void Frames::event_func_15867()
{
    // event 2166_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2166_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (4))) goto event_2166_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (60))) goto event_2166_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) < (80))) goto event_2166_70_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+1);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+1);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+1);
        }
        ((Active*)get_instance(player_406_instances))->set_x(((Active*)get_instance(player_406_instances))->get_x()+1);
    }
    event_2166_70_end: ;
}
void Frames::event_func_15868()
{
    // event 2167_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2167_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (4))) goto event_2167_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (150))) goto event_2167_70_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_2167_70_end: ;
}
void Frames::event_func_15869()
{
    // event 2168_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2168_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (5))) goto event_2168_70_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 5);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        ((Active*)get_instance(player_406_instances))->set_x(((Active*)get_instance(player_406_instances))->get_x()+5);
    }
    event_2168_70_end: ;
}
void Frames::event_func_15870()
{
    // event 2169_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2169_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (5))) goto event_2169_70_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(device_3383_instances))->get_x()+32))) goto event_2169_70_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
            ((Active*)*it)->set_direction(16);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
            ((Active*)*it)->set_direction(16);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(16);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(computerterminal_3681_instances))->set_direction(0);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->restore_frame();
        }
    }
    event_2169_70_end: ;
}
void Frames::event_func_15871()
{
    // event 2170_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2170_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (6))) goto event_2170_70_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(4, 1);
    }
    event_2170_70_end: ;
}
void Frames::event_func_15872()
{
    // event 2171_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2171_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (6))) goto event_2171_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) < (210))) goto event_2171_70_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(26)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_2171_70_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(12);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(27);
        }
    }
    event_2171_70_end: ;
}
void Frames::event_func_15873()
{
    // event 2172_70
    bool or_result_2172_70 = false;
    bool or_temp_result_2172_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto or_event_2172_70_0_end;
        kingdomstone_1602_instances.clear_selection();
        for (ObjectIterator it(kingdomstone_1602_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (210))) { it.deselect(); continue; }
        }
        if (!kingdomstone_1602_instances.has_selection()) goto or_event_2172_70_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(26)) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_2172_70_0_end;
        or_result_2172_70 = true;
        or_temp_result_2172_70_0 = true;
    }
    or_event_2172_70_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    kingdomstone_1602_instances.clear_saved_selection();
    if (or_temp_result_2172_70_0) {
        playerskincarol_462_instances.save_selection();
        kingdomstone_1602_instances.save_selection();
    }
    // event 2172_70
    bool or_temp_result_2172_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto or_event_2172_70_1_end;
        kingdomstone_1602_instances.clear_selection();
        for (ObjectIterator it(kingdomstone_1602_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (15))) { it.deselect(); continue; }
        }
        if (!kingdomstone_1602_instances.has_selection()) goto or_event_2172_70_1_end;
        or_result_2172_70 = true;
        or_temp_result_2172_70_1 = true;
        or_event_2172_70_1_end: ;
        if (or_temp_result_2172_70_1) {
            kingdomstone_1602_instances.save_selection();
        }
        if (!or_result_2172_70) goto or_final_or_event_2172_70_1_end;
        kingdomstone_1602_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_2172_70_0) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_2172_70_0 || or_temp_result_2172_70_1) {
            kingdomstone_1602_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(27);
        }
    }
    or_final_or_event_2172_70_1_end: ;
}
void Frames::event_func_15874()
{
    // event 2173_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2173_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (6))) goto event_2173_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (5))) goto event_2173_70_end;
        ((Active*)get_instance(device_3383_instances))->alterables->values.set(0, -4);
        ((Active*)get_instance(device_3383_instances))->alterables->values.set(1, -1);
    }
    event_2173_70_end: ;
}
void Frames::event_func_15875()
{
    // event 2174_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2174_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (6))) goto event_2174_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) >= (5))) goto event_2174_70_end;
        ((Active*)get_instance(device_3383_instances))->set_x(((Active*)get_instance(device_3383_instances))->get_x()+((Active*)get_instance(device_3383_instances))->alterables->values.get(0));
        ((Active*)get_instance(device_3383_instances))->set_y(get_min(((Active*)get_instance(device_3383_instances))->get_y()+((Active*)get_instance(device_3383_instances))->alterables->values.get(1), ((Active*)get_instance(brevon_3698_instances))->get_y()-8));
        ((Active*)get_instance(device_3383_instances))->alterables->values.add(1, 0.2);
    }
    event_2174_70_end: ;
}
void Frames::event_func_15876()
{
    // event 2175_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2175_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (6))) goto event_2175_70_end;
        if (!((((Active*)get_instance(device_3383_instances))->get_y()) >= (((Active*)get_instance(brevon_3698_instances))->get_y()-8))) goto event_2175_70_end;
        ((Active*)get_instance(device_3383_instances))->alterables->values.set(1, 0);
    }
    event_2175_70_end: ;
}
void Frames::event_func_15877()
{
    // event 2176_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2176_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (6))) goto event_2176_70_end;
        if (!((((Active*)get_instance(device_3383_instances))->get_x()) < (((Active*)get_instance(brevon_3698_instances))->get_x()+34))) goto event_2176_70_end;
        if (!((((Active*)get_instance(device_3383_instances))->alterables->values.get(0)) != (0))) goto event_2176_70_end;
        ((Active*)get_instance(device_3383_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(brevon_3698_instances))->force_frame(36);
    }
    event_2176_70_end: ;
}
void Frames::event_func_15878()
{
    // event 2177_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2177_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (6))) goto event_2177_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (30))) goto event_2177_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) < (60))) goto event_2177_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2177_70_end;
        ((Active*)get_instance(computerterminal_3681_instances))->set_visible(true);
        ((Active*)get_instance(computerterminal2_3683_instances))->set_visible(true);
    }
    event_2177_70_end: ;
}
void Frames::event_func_15879()
{
    // event 2178_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2178_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (6))) goto event_2178_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (30))) goto event_2178_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) < (60))) goto event_2178_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (2))) goto event_2178_70_end;
        ((Active*)get_instance(computerterminal_3681_instances))->set_visible(false);
        ((Active*)get_instance(computerterminal2_3683_instances))->set_visible(false);
    }
    event_2178_70_end: ;
}
void Frames::event_func_15880()
{
    // event 2179_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2179_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (6))) goto event_2179_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (60))) goto event_2179_70_end;
        media.play_id(SOUND_COUNTDOWN_TICK_41, -1, 1);
    }
    event_2179_70_end: ;
}
void Frames::event_func_15881()
{
    // event 2180_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2180_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (6))) goto event_2180_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (60))) goto event_2180_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) < (90))) goto event_2180_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2180_70_end;
        ((Active*)get_instance(computerterminal_3681_instances))->set_visible(true);
        ((Active*)get_instance(computerterminal2_3683_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece8_780_instances))->set_visible(true);
    }
    event_2180_70_end: ;
}
void Frames::event_func_15882()
{
    // event 2181_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2181_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (6))) goto event_2181_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (60))) goto event_2181_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) < (90))) goto event_2181_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (2))) goto event_2181_70_end;
        ((Active*)get_instance(computerterminal_3681_instances))->set_visible(true);
        ((Active*)get_instance(computerterminal2_3683_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece8_780_instances))->set_visible(false);
    }
    event_2181_70_end: ;
}
void Frames::event_func_15883()
{
    // event 2182_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2182_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (6))) goto event_2182_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (90))) goto event_2182_70_end;
        media.play_id(SOUND_COUNTDOWN_TICK_41, -1, 1);
    }
    event_2182_70_end: ;
}
void Frames::event_func_15884()
{
    // event 2183_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2183_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (6))) goto event_2183_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (90))) goto event_2183_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) < (120))) goto event_2183_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2183_70_end;
        ((Active*)get_instance(computerterminal_3681_instances))->set_visible(true);
        ((Active*)get_instance(computerterminal2_3683_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece8_780_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(true);
    }
    event_2183_70_end: ;
}
void Frames::event_func_15885()
{
    // event 2184_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2184_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (6))) goto event_2184_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (90))) goto event_2184_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) < (120))) goto event_2184_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (2))) goto event_2184_70_end;
        ((Active*)get_instance(computerterminal_3681_instances))->set_visible(true);
        ((Active*)get_instance(computerterminal2_3683_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece8_780_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(false);
    }
    event_2184_70_end: ;
}
void Frames::event_func_15886()
{
    // event 2185_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2185_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (6))) goto event_2185_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (120))) goto event_2185_70_end;
        media.play_id(SOUND_COUNTDOWN_TICK_41, -1, 1);
    }
    event_2185_70_end: ;
}
void Frames::event_func_15887()
{
    // event 2186_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2186_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (6))) goto event_2186_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (120))) goto event_2186_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) < (150))) goto event_2186_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2186_70_end;
        ((Active*)get_instance(computerterminal_3681_instances))->set_visible(true);
        ((Active*)get_instance(computerterminal2_3683_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece8_780_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->set_visible(true);
    }
    event_2186_70_end: ;
}
void Frames::event_func_15888()
{
    // event 2187_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2187_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (6))) goto event_2187_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (120))) goto event_2187_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) < (150))) goto event_2187_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (2))) goto event_2187_70_end;
        ((Active*)get_instance(computerterminal_3681_instances))->set_visible(true);
        ((Active*)get_instance(computerterminal2_3683_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece8_780_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->set_visible(false);
    }
    event_2187_70_end: ;
}
void Frames::event_func_15889()
{
    // event 2188_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2188_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (6))) goto event_2188_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (150))) goto event_2188_70_end;
        ((Active*)get_instance(computerterminal_3681_instances))->set_visible(true);
        ((Active*)get_instance(computerterminal2_3683_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece8_780_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->set_visible(true);
    }
    event_2188_70_end: ;
}
void Frames::event_func_15890()
{
    // event 2189_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2189_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (6))) goto event_2189_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (150))) goto event_2189_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) < (180))) goto event_2189_70_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->set_y(((Active*)get_instance(kingdomstone_1602_instances))->get_y()+8);
    }
    event_2189_70_end: ;
}
void Frames::event_func_15891()
{
    // event 2190_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2190_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (6))) goto event_2190_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (180))) goto event_2190_70_end;
        ((Active*)get_instance(brevon_3698_instances))->force_animation(11);
        ((Active*)get_instance(brevon_3698_instances))->set_direction(26);
        ((Active*)get_instance(brevon_3698_instances))->restore_frame();
        ((Active*)get_instance(brevon_3698_instances))->restore_speed();
    }
    event_2190_70_end: ;
}
void Frames::event_func_15892()
{
    // event 2191_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2191_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (6))) goto event_2191_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (180))) goto event_2191_70_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->get_frame()) == (2))) goto event_2191_70_end;
        if (!(((Active*)get_instance(device_3383_instances))->flags & VISIBLE)) goto event_2191_70_end;
        ((Active*)get_instance(device_3383_instances))->set_visible(false);
        FrameObject * single_instance_2191_70_0; single_instance_2191_70_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(device_3383_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2191_70_0 == NULL)
                    single_instance_2191_70_0 = new_obj;
            }
        }
        if (single_instance_2191_70_0 == NULL) {
            single_instance_2191_70_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_2191_70_0->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE5C_318, -1, 1);
    }
    event_2191_70_end: ;
}
void Frames::event_func_15893()
{
    // event 2192_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2192_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (6))) goto event_2192_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) >= (210))) goto event_2192_70_end;
        if (once_condition_2192_70) goto event_2192_70_end;
        once_condition_2192_70 = true;
        ((Active*)get_instance(brevon_3698_instances))->set_direction(25);
        media.play(str_data_voices_42+global_strings->get(11)+str_br_brevon_chuckle_ogg_244, 19-1);
    }
    event_2192_70_end: ;
}
void Frames::event_func_15894()
{
    // event 2193_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2193_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (6))) goto event_2193_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (310))) goto event_2193_70_end;
        ((Active*)get_instance(brevon_3698_instances))->force_animation(10);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevon_3698_instances));
            if (parent == NULL) goto pos_end_2193_70_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -12, parent->get_y() + -14);
            pos_end_2193_70_0: ;
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(31);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_speed(100);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_2193_70_end: ;
}
void Frames::event_func_15895()
{
    // event 2194_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2194_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (6))) goto event_2194_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (340))) goto event_2194_70_end;
        media.play_id(SOUND_BREVON_JUMP_390, -1, 1);
    }
    event_2194_70_end: ;
}
void Frames::event_func_15896()
{
    // event 2195_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2195_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (6))) goto event_2195_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (340))) goto event_2195_70_end;
        ((Active*)get_instance(brevon_3698_instances))->force_animation(7);
        ((Active*)get_instance(brevon_3698_instances))->set_y(((Active*)get_instance(brevon_3698_instances))->get_y()-12);
    }
    event_2195_70_end: ;
}
void Frames::event_func_15897()
{
    // event 2196_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2196_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (6))) goto event_2196_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (370))) goto event_2196_70_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
        ((Active*)get_instance(player_406_instances))->set_x(((Active*)get_instance(player_406_instances))->get_x()-5);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 1);
    }
    event_2196_70_end: ;
}
void Frames::event_func_15898()
{
    // event 2197_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2197_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (6))) goto event_2197_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (370))) goto event_2197_70_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_x()+50))) goto event_2197_70_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(85);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(66);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(54);
        }
    }
    event_2197_70_end: ;
}
void Frames::event_func_15899()
{
    // event 2198_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2198_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (7))) goto event_2198_70_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(4, 1);
    }
    event_2198_70_end: ;
}
void Frames::event_func_15900()
{
    // event 2199_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2199_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (7))) goto event_2199_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (60))) goto event_2199_70_end;
        media.play_id(SOUND_MUTANT_EYES_373, -1, 1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(2);
        }
    }
    event_2199_70_end: ;
}
void Frames::event_func_15901()
{
    // event 2200_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2200_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (7))) goto event_2200_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (70))) goto event_2200_70_end;
        if (!((global_values->get(1)) == (0))) goto event_2200_70_end;
        media.play(str_data_voices_42+global_strings->get(11)+str_li_li_44_03_ogg_245, 19-1);
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_2200_70_end: ;
}
void Frames::event_func_15902()
{
    // event 2201_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2201_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (7))) goto event_2201_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) >= (70))) goto event_2201_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) < (80))) goto event_2201_70_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+10);
        }
        ((Active*)get_instance(player_406_instances))->set_x(((Active*)get_instance(player_406_instances))->get_x()+10);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+10);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+10);
        }
    }
    event_2201_70_end: ;
}
void Frames::event_func_15903()
{
    // event 2202_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2202_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (7))) goto event_2202_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) >= (70))) goto event_2202_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) < (100))) goto event_2202_70_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(11);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(5);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(6);
        }
    }
    event_2202_70_end: ;
}
void Frames::event_func_15904()
{
    // event 2203_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2203_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (7))) goto event_2203_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (120))) goto event_2203_70_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(45);
        }
    }
    event_2203_70_end: ;
}
