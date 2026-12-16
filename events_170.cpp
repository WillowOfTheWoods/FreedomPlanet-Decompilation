#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_13483()
{
    // event 1864_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1)) goto event_1864_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1864_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1864_58_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1864_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1864_58_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1864_58_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1864_58_end: ;
}
void Frames::event_func_13484()
{
    // event 1865_58
    bool or_result_1865_58 = false;
    bool or_temp_result_1865_58_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1)) goto or_event_1865_58_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1865_58_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1865_58_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1865_58_0_end;
        or_result_1865_58 = true;
        or_temp_result_1865_58_0 = true;
    }
    or_event_1865_58_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_1865_58_0) {
        dialogbox_585_instances.save_selection();
        playerskincarol_462_instances.save_selection();
    }
    // event 1865_58
    bool or_temp_result_1865_58_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1)) goto or_event_1865_58_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1865_58_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1865_58_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1865_58_1_end;
        or_result_1865_58 = true;
        or_temp_result_1865_58_1 = true;
        or_event_1865_58_1_end: ;
        if (or_temp_result_1865_58_1) {
            dialogbox_585_instances.save_selection();
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_1865_58) goto or_final_or_event_1865_58_1_end;
        dialogbox_585_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1865_58_0 || or_temp_result_1865_58_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1865_58_0 || or_temp_result_1865_58_1) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1865_58_1_end: ;
}
void Frames::event_func_13485()
{
    // event 1866_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1)) goto event_1866_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1866_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1866_58_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1866_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1866_58_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1866_58_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1866_58_end: ;
}
void Frames::event_func_13486()
{
    // event 1867_58
    bool or_result_1867_58 = false;
    bool or_temp_result_1867_58_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1)) goto or_event_1867_58_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1867_58_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1867_58_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1867_58_0_end;
        or_result_1867_58 = true;
        or_temp_result_1867_58_0 = true;
    }
    or_event_1867_58_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1867_58_0) {
        dialogbox_585_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
    }
    // event 1867_58
    bool or_temp_result_1867_58_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1)) goto or_event_1867_58_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1867_58_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1867_58_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1867_58_1_end;
        or_result_1867_58 = true;
        or_temp_result_1867_58_1 = true;
        or_event_1867_58_1_end: ;
        if (or_temp_result_1867_58_1) {
            dialogbox_585_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_1867_58) goto or_final_or_event_1867_58_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1867_58_0 || or_temp_result_1867_58_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1867_58_0 || or_temp_result_1867_58_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1867_58_1_end: ;
}
void Frames::event_func_13487()
{
    // event 1868_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1)) goto event_1868_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1868_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (4))) goto event_1868_58_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1868_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1868_58_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1868_58_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1868_58_end: ;
}
void Frames::event_func_13488()
{
    // event 1869_58
    bool or_result_1869_58 = false;
    bool or_temp_result_1869_58_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1)) goto or_event_1869_58_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1869_58_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1869_58_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1869_58_0_end;
        or_result_1869_58 = true;
        or_temp_result_1869_58_0 = true;
    }
    or_event_1869_58_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_1869_58_0) {
        dialogbox_585_instances.save_selection();
        playerskinspade_436_instances.save_selection();
    }
    // event 1869_58
    bool or_temp_result_1869_58_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1)) goto or_event_1869_58_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1869_58_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1869_58_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1869_58_1_end;
        or_result_1869_58 = true;
        or_temp_result_1869_58_1 = true;
        or_event_1869_58_1_end: ;
        if (or_temp_result_1869_58_1) {
            dialogbox_585_instances.save_selection();
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_1869_58) goto or_final_or_event_1869_58_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1869_58_0 || or_temp_result_1869_58_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1869_58_0 || or_temp_result_1869_58_1) {
            playerskinspade_436_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1869_58_1_end: ;
}
void Frames::event_func_13489()
{
    // event 1870_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1)) goto event_1870_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1870_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1870_58_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1870_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1870_58_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1870_58_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1870_58_end: ;
}
void Frames::event_func_13490()
{
    // event 1871_58
    bool or_result_1871_58 = false;
    bool or_temp_result_1871_58_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1)) goto or_event_1871_58_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1871_58_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1871_58_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1871_58_0_end;
        or_result_1871_58 = true;
        or_temp_result_1871_58_0 = true;
    }
    or_event_1871_58_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_1871_58_0) {
        dialogbox_585_instances.save_selection();
        playerskintorque_467_instances.save_selection();
    }
    // event 1871_58
    bool or_temp_result_1871_58_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1)) goto or_event_1871_58_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1871_58_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1871_58_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1871_58_1_end;
        or_result_1871_58 = true;
        or_temp_result_1871_58_1 = true;
        or_event_1871_58_1_end: ;
        if (or_temp_result_1871_58_1) {
            dialogbox_585_instances.save_selection();
            playerskintorque_467_instances.save_selection();
        }
        if (!or_result_1871_58) goto or_final_or_event_1871_58_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1871_58_0 || or_temp_result_1871_58_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1871_58_0 || or_temp_result_1871_58_1) {
            playerskintorque_467_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1871_58_1_end: ;
}
void Frames::event_func_13491()
{
    // event 1873_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1873_58_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->flags.disable(0);
    }
    event_1873_58_end: ;
}
void Frames::event_func_13492()
{
    // event 1874_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1874_58_end;
        ((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.add(1, 1);
    }
    event_1874_58_end: ;
}
void Frames::event_func_13493()
{
    // event 1875_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1875_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(0)) == (0))) goto event_1875_58_end;
        if (once_condition_1875_58) goto event_1875_58_end;
        once_condition_1875_58 = true;
        thcrowd_3204_instances.clear_selection();
        for (ObjectIterator it(thcrowd_3204_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.unlock(10-1);
        media.unlock(11-1);
        media.stop_channel(10-1);
        media.stop_channel(11-1);
        enemyninja_3213_instances.clear_selection();
        for (ObjectIterator it(enemyninja_3213_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        media.stop_sample(SOUND_CROWD_CHEER_363);
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(bossspadehitbox_2247_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossspadecard_2142_instances.clear_selection();
        for (ObjectIterator it(bossspadecard_2142_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        if (!group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1) {
            group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
        }
    }
    event_1875_58_end: ;
}
void Frames::event_func_13494()
{
    // event 1876_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1876_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(0)) == (0))) goto event_1876_58_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_1876_58_end;
        global_values->set(1, 2);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, 2);
    }
    event_1876_58_end: ;
}
void Frames::event_func_13495()
{
    // event 1877_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1877_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(0)) == (0))) goto event_1877_58_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(12300);
            ((Active*)*it)->set_y(730);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(12350);
            ((Active*)*it)->set_y(730);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(12150);
            ((Active*)*it)->set_y(730);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 12250);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 670);
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1877_58_end: ;
}
void Frames::event_func_13496()
{
    // event 1878_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1878_58_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1878_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(0)) == (0))) goto event_1878_58_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1878_58_end: ;
}
void Frames::event_func_13497()
{
    // event 1879_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1879_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(0)) == (0))) goto event_1879_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(1)) > (1))) goto event_1879_58_end;
        enemyninja_3213_instances.clear_selection();
        for (ObjectIterator it(enemyninja_3213_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyninja_3213_instances.has_selection()) goto event_1879_58_end;
        for (ObjectIterator it(enemyninja_3213_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1879_58_end: ;
}
void Frames::event_func_13498()
{
    // event 1880_58
    bool or_result_1880_58 = false;
    bool or_temp_result_1880_58_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto or_event_1880_58_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1880_58_0_end;
        or_result_1880_58 = true;
        or_temp_result_1880_58_0 = true;
    }
    or_event_1880_58_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1880_58_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1880_58
    bool or_temp_result_1880_58_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto or_event_1880_58_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1880_58_1_end;
        or_result_1880_58 = true;
        or_temp_result_1880_58_1 = true;
    }
    or_event_1880_58_1_end: ;
    if (or_temp_result_1880_58_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1880_58
    bool or_temp_result_1880_58_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto or_event_1880_58_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1880_58_2_end;
        or_result_1880_58 = true;
        or_temp_result_1880_58_2 = true;
        or_event_1880_58_2_end: ;
        if (or_temp_result_1880_58_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1880_58) goto or_final_or_event_1880_58_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1880_58_0 || or_temp_result_1880_58_1 || or_temp_result_1880_58_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1880_58_2_end: ;
}
void Frames::event_func_13499()
{
    // event 1881_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1881_58_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1881_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (0))) goto event_1881_58_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1881_58_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1881_58_end: ;
}
void Frames::event_func_13500()
{
    // event 1882_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1882_58_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1882_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (1))) goto event_1882_58_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1882_58_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.set(1, 0);
    }
    event_1882_58_end: ;
}
void Frames::event_func_13501()
{
    // event 1883_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1883_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(0)) == (2))) goto event_1883_58_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(50);
            ((Active*)*it)->restore_frame();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-8);
        }
    }
    event_1883_58_end: ;
}
void Frames::event_func_13502()
{
    // event 1884_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1884_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(0)) == (2))) goto event_1884_58_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerskinspade_436_instances, default_active_instance))->get_x()+40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1884_58_end;
        ((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.set(1, 0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(16);
            ((Active*)*it)->restore_frame();
        }
        media.play_id(SOUND_COMMON_STRIKE_23, -1, 1);
    }
    event_1884_58_end: ;
}
void Frames::event_func_13503()
{
    // event 1885_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1885_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(0)) == (3))) goto event_1885_58_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-3);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-3);
        }
    }
    event_1885_58_end: ;
}
void Frames::event_func_13504()
{
    // event 1886_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1886_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(0)) == (3))) goto event_1886_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(1)) > (10))) goto event_1886_58_end;
        ((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.set(1, 0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(23);
            ((Active*)*it)->restore_frame();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(48);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1886_58_end: ;
}
void Frames::event_func_13505()
{
    // event 1887_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1887_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(0)) == (4))) goto event_1887_58_end;
        if (!(((Active*)get_instance(guigoalmessage_3218_instances))->alterables->flags.is_off(3))) goto event_1887_58_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
    }
    event_1887_58_end: ;
}
void Frames::event_func_13506()
{
    // event 1888_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1888_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(0)) == (4))) goto event_1888_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(1)%MathHelper()%2) == (0))) goto event_1888_58_end;
        effectsdust01_350_instances.empty_selection();
        // select single: false true false
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator p_it(playerskinspade_436_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_350(parent->x + 0, parent->y + 16), parent->layer);
                effectsdust01_350_instances.add_back();
            }
        }
        // select single: false true true
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator p_it(playerskincarol_462_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_350(parent->x + 0, parent->y + 16), parent->layer);
                effectsdust01_350_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsdust01_350_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-10+randrange_event(21));
            ((Active*)*it)->get_movement()->set_speed(0);
        }
    }
    event_1888_58_end: ;
}
void Frames::event_func_13507()
{
    // event 1889_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1889_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(0)) == (4))) goto event_1889_58_end;
        if (!(((Active*)get_instance(guigoalmessage_3218_instances))->alterables->flags.is_on(3))) goto event_1889_58_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
    }
    event_1889_58_end: ;
}
void Frames::event_func_13508()
{
    // event 1890_58
    bool or_result_1890_58 = false;
    bool or_temp_result_1890_58_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto or_event_1890_58_0_end;
        if (!(((Active*)get_instance(guigoalmessage_3218_instances))->alterables->flags.is_off(3))) goto or_event_1890_58_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+30))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1890_58_0_end;
        or_result_1890_58 = true;
        or_temp_result_1890_58_0 = true;
    }
    or_event_1890_58_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_1890_58_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 1890_58
    bool or_temp_result_1890_58_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto or_event_1890_58_1_end;
        if (!(((Active*)get_instance(guigoalmessage_3218_instances))->alterables->flags.is_on(3))) goto or_event_1890_58_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-30))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1890_58_1_end;
        or_result_1890_58 = true;
        or_temp_result_1890_58_1 = true;
        or_event_1890_58_1_end: ;
        if (or_temp_result_1890_58_1) {
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_1890_58) goto or_final_or_event_1890_58_1_end;
        playerskincarol_462_instances.clear_selection();
        if (or_temp_result_1890_58_0 || or_temp_result_1890_58_1) {
            playerskincarol_462_instances.restore_selection();
        }
        ((Active*)get_instance(guigoalmessage_3218_instances))->alterables->flags.toggle(3);
    }
    or_final_or_event_1890_58_1_end: ;
}
void Frames::event_func_13509()
{
    // event 1891_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1891_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(0)) == (4))) goto event_1891_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(1)%MathHelper()%7) == (0))) goto event_1891_58_end;
        media.play_id(SOUND_ROTORBLADE_264, -1, 1);
    }
    event_1891_58_end: ;
}
void Frames::event_func_13510()
{
    // event 1892_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1892_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(0)) == (4))) goto event_1892_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(1)%MathHelper()%9) == (3))) goto event_1892_58_end;
        media.play_id(SOUND_ROTORBLADE_264, -1, 1);
    }
    event_1892_58_end: ;
}
void Frames::event_func_13511()
{
    // event 1893_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1893_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(0)) == (4))) goto event_1893_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(1)) > (120))) goto event_1893_58_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(23);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x()-10, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1893_58_end: ;
}
void Frames::event_func_13512()
{
    // event 1894_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1894_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(0)) == (4))) goto event_1894_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(1)) > (120))) goto event_1894_58_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1894_58_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(60);
        }
        ((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(27);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(18);
            ((Active*)*it)->restore_speed();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    event_1894_58_end: ;
}
void Frames::event_func_13513()
{
    // event 1895_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1895_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(0)) == (5))) goto event_1895_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(1)) < (6))) goto event_1895_58_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-8);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+8);
        }
    }
    event_1895_58_end: ;
}
void Frames::event_func_13514()
{
    // event 1896_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1896_58_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1896_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (2))) goto event_1896_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (5))) goto event_1896_58_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1896_58_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1896_58_end: ;
}
void Frames::event_func_13515()
{
    // event 1897_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1897_58_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1897_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (5))) goto event_1897_58_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1897_58_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.set(1, 0);
    }
    event_1897_58_end: ;
}
void Frames::event_func_13516()
{
    // event 1898_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1898_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(0)) == (6))) goto event_1898_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(1)) == (25))) goto event_1898_58_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(31);
        }
    }
    event_1898_58_end: ;
}
void Frames::event_func_13517()
{
    // event 1899_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1899_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(0)) == (6))) goto event_1899_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(1)) > (100))) goto event_1899_58_end;
        ((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1899_58_end: ;
}
void Frames::event_func_13518()
{
    // event 1900_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1900_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(0)) == (8))) goto event_1900_58_end;
        if (not_always_1900_58 > loop_count) {
            not_always_1900_58 = loop_count + 2;
            goto event_1900_58_end;
        }
        not_always_1900_58 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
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
            group_pause_1 = false;
    
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_1000_214);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1900_58_end: ;
}
void Frames::event_func_13519()
{
    // event 1901_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1901_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(0)) == (8))) goto event_1901_58_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
    }
    event_1901_58_end: ;
}
void Frames::event_func_13520()
{
    // event 1902_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1902_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.get(0)) == (8))) goto event_1902_58_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1902_58_end;
        next_frame = 8 + 0;    
    
    }
    event_1902_58_end: ;
}
void Frames::event_func_13521()
{
    // event 1903_58
    {
        if (!(group_main_engine_1)) goto event_1903_58_end;
        if (!((global_values->get(4)) < (6))) goto event_1903_58_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (5446))) goto event_1903_58_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (5646))) goto event_1903_58_end;
        global_values->set(4, 6);
        global_values->set(5, 5546);
        global_values->set(6, 1520);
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
    event_1903_58_end: ;
}
void Frames::event_func_13522()
{
    // event 1904_58
    {
        if (!(group_main_engine_1)) goto event_1904_58_end;
        if (!((global_values->get(4)) < (7))) goto event_1904_58_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (11460))) goto event_1904_58_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (11560))) goto event_1904_58_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (400))) goto event_1904_58_end;
        global_values->set(4, 7);
        global_values->set(5, 11500);
        global_values->set(6, 160);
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
    event_1904_58_end: ;
}
void Frames::event_func_13523()
{
    // event 1907_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1907_58_end;
        if (!(((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->flags.is_off(2))) goto event_1907_58_end;
        bosscrystalbashersegment_3205_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbashersegment_3205_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosscrystalbasherbase_3216_instances))->get_x()+cos_deg(((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->values.get(0)+sin_deg(((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->values.get(1)+((Active*)*it)->alterables->values.get(0)*((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->values.get(3))*((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->values.get(2))*((Active*)*it)->alterables->values.get(0)*32);
            ((Active*)*it)->set_y(get_min(((Active*)get_instance(bosscrystalbasherbase_3216_instances))->get_y()+sin_deg(((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->values.get(0)+sin_deg(((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->values.get(1)+((Active*)*it)->alterables->values.get(0)*((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->values.get(3))*((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->values.get(2))*((Active*)*it)->alterables->values.get(0)*-32, ((Active*)get_instance(bosscrystalbasherbase_3216_instances))->get_y()-((Active*)*it)->alterables->values.get(0)*10));
        }
        bosscrystalbasherhead_3208_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosscrystalbasherbase_3216_instances))->get_x()+cos_deg(((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->values.get(0)+sin_deg(((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->values.get(1)+((Active*)*it)->alterables->values.get(0)*((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->values.get(3))*((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->values.get(2))*((Active*)*it)->alterables->values.get(0)*32);
            ((Active*)*it)->set_y(get_min(((Active*)get_instance(bosscrystalbasherbase_3216_instances))->get_y()+sin_deg(((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->values.get(0)+sin_deg(((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->values.get(1)+((Active*)*it)->alterables->values.get(0)*((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->values.get(3))*((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->values.get(2))*((Active*)*it)->alterables->values.get(0)*-32, ((Active*)get_instance(bosscrystalbasherbase_3216_instances))->get_y()-50));
        }
        bosscrystalspike_3206_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_3206_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bosscrystalbasherhead_3208_instances, it.current_index, default_active_instance))->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_single(bosscrystalbasherhead_3208_instances, it.current_index, default_active_instance))->get_y()+((Active*)*it)->alterables->values.get(0));
        }
        bosscrystalspike2_3207_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike2_3207_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bosscrystalbasherhead_3208_instances, it.current_index, default_active_instance))->get_x()-((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_single(bosscrystalbasherhead_3208_instances, it.current_index, default_active_instance))->get_y()+((Active*)*it)->alterables->values.get(0));
        }
        bosscrystalbasherface_3215_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherface_3215_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosscrystalbasherhead_3208_instances, it.current_index));
            if (parent == NULL) goto pos_end_1907_58_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1907_58_0: ;
        }
        ((Active*)get_instance(bossdoor_3214_instances))->set_x(((Active*)get_instance(bossdoor_3214_instances))->alterables->values.get(0)+((Active*)get_instance(bossdoor_3214_instances))->alterables->values.get(1));
    }
    event_1907_58_end: ;
}
void Frames::event_func_13524()
{
    // event 1908_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1908_58_end;
        if (!(((Active*)get_instance(bossdoor_3214_instances))->alterables->flags.is_off(0))) goto event_1908_58_end;
        ((Active*)get_instance(bossdoor_3214_instances))->alterables->values.set(1, get_max(((Active*)get_instance(bossdoor_3214_instances))->alterables->values.get(1)-12, 0));
    }
    event_1908_58_end: ;
}
void Frames::event_func_13525()
{
    // event 1909_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1909_58_end;
        if (!(((Active*)get_instance(bossdoor_3214_instances))->alterables->flags.is_on(0))) goto event_1909_58_end;
        ((Active*)get_instance(bossdoor_3214_instances))->alterables->values.set(1, get_min(((Active*)get_instance(bossdoor_3214_instances))->alterables->values.get(1)+12, 112));
    }
    event_1909_58_end: ;
}
void Frames::event_func_13526()
{
    // event 1910_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1910_58_end;
        if (!(((Active*)get_instance(bossdoor_3214_instances))->alterables->flags.is_off(0))) goto event_1910_58_end;
        if (!((((Active*)get_instance(bossdoor_3214_instances))->get_y()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)))) goto event_1910_58_end;
        if (!((((Active*)get_instance(bossdoor_3214_instances))->get_y()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-80))) goto event_1910_58_end;
        ((Active*)get_instance(bossdoor_3214_instances))->alterables->flags.enable(0);
    }
    event_1910_58_end: ;
}
void Frames::event_func_13527()
{
    // event 1911_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1911_58_end;
        if (!(((Active*)get_instance(bossdoor_3214_instances))->alterables->flags.is_on(0))) goto event_1911_58_end;
        if (!((((Active*)get_instance(bossdoor_3214_instances))->get_y()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-80))) goto event_1911_58_end;
        ((Active*)get_instance(bossdoor_3214_instances))->alterables->flags.disable(0);
    }
    event_1911_58_end: ;
}
void Frames::event_func_13528()
{
    // event 1912_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1912_58_end;
        if (!((global_values->get(4)) < (5))) goto event_1912_58_end;
        if (!(((Active*)get_instance(bossdoor_3214_instances))->alterables->flags.is_on(0))) goto event_1912_58_end;
        if (!((((Active*)get_instance(bossdoor_3214_instances))->get_y()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)))) goto event_1912_58_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) goto event_1912_58_end;
        ((Active*)get_instance(bossdoor_3214_instances))->alterables->flags.disable(0);
        if (!group_main_engine_level_specific_methods_bosses_boss_prepare_1) {
            group_main_engine_level_specific_methods_bosses_boss_prepare_1 = true;
        }
    }
    event_1912_58_end: ;
}
void Frames::event_func_13529()
{
    // event 1913_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prepare_1)) goto event_1913_58_end;
        if (!(((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->flags.is_off(2))) goto event_1913_58_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) goto event_1913_58_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, get_max(get_min(frame_top()+global_values->get(16), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)-4), ((Active*)get_instance(bossdoor_3214_instances))->get_y()+16));
        ((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->values.add(4, 1);
    }
    event_1913_58_end: ;
}
void Frames::event_func_13530()
{
    // event 1914_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prepare_1)) goto event_1914_58_end;
        if (!((((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->values.get(4)) == (20))) goto event_1914_58_end;
        ((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->values.add(4, 1);
        if (!group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1) {
            group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1 = true;
        }
    }
    event_1914_58_end: ;
}
void Frames::event_func_13531()
{
    // event 1915_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1915_58_end;
        ((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->values.set(1, (((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->values.get(1)+355)%MathHelper()%360);
    }
    event_1915_58_end: ;
}
void Frames::event_func_13532()
{
    // event 1916_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1916_58_end;
        if (!((((Active*)get_instance(bosscrystalbasherhead_3208_instances, default_active_instance))->alterables->values.get(3)%MathHelper()%2) == (0))) goto event_1916_58_end;
        bosscrystalbasherhead_3208_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
        ((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->values.set(2, get_min(((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->values.get(2)+1, 20));
    }
    event_1916_58_end: ;
}
void Frames::event_func_13533()
{
    // event 1917_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1917_58_end;
        if (!((((Active*)get_instance(bosscrystalbasherhead_3208_instances, default_active_instance))->alterables->values.get(3)%MathHelper()%2) == (0))) goto event_1917_58_end;
        bosscrystalbasherhead_3208_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (90))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3208_instances.has_selection()) goto event_1917_58_end;
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1917_58_end: ;
}
void Frames::event_func_13534()
{
    // event 1918_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1918_58_end;
        bosscrystalbasherhead_3208_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(bosscrystalbasherbase_3216_instances))->get_y()-50))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3208_instances.has_selection()) goto event_1918_58_end;
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1918_58_end: ;
}
void Frames::event_func_13535()
{
    // event 1919_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1919_58_end;
        bosscrystalbasherhead_3208_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_instance(bosscrystalbasherbase_3216_instances))->get_y()-50))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3208_instances.has_selection()) goto event_1919_58_end;
        effectsexplosion01_326_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(bosscrystalbasherhead_3208_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 50), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + -36, parent->y + 50), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 36, parent->y + 50), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsexplosion01_326_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(randrange_event(4)*90, 0);
        }
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        media.play_id(SOUND_COMMON_SLAM2_132, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
    }
    event_1919_58_end: ;
}
void Frames::event_func_13536()
{
    // event 1920_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1920_58_end;
        bosscrystalspike_3206_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_3206_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (-100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (100))) { it.deselect(); continue; }
        }
        if (!bosscrystalspike_3206_instances.has_selection()) goto event_1920_58_end;
        for (ObjectIterator it(bosscrystalspike_3206_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1920_58_end: ;
}
void Frames::event_func_13537()
{
    // event 1921_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1921_58_end;
        bosscrystalspike_3206_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_3206_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (-100))) { it.deselect(); continue; }
        }
        if (!bosscrystalspike_3206_instances.has_selection()) goto event_1921_58_end;
        for (ObjectIterator it(bosscrystalspike_3206_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        FrameObject * single_instance_1921_58_0; single_instance_1921_58_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosscrystalspike_3206_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + -48, parent->y + -48), parent->layer);
                if (single_instance_1921_58_0 == NULL)
                    single_instance_1921_58_0 = new_obj;
            }
        }
        if (single_instance_1921_58_0 == NULL) {
            single_instance_1921_58_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1921_58_0->destroy();
        }
        media.play_id(SOUND_COMMON_SLAM2_132, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
    }
    event_1921_58_end: ;
}
void Frames::event_func_13538()
{
    // event 1922_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1922_58_end;
        bosscrystalspike_3206_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_3206_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (100))) { it.deselect(); continue; }
        }
        if (!bosscrystalspike_3206_instances.has_selection()) goto event_1922_58_end;
        for (ObjectIterator it(bosscrystalspike_3206_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        FrameObject * single_instance_1922_58_0; single_instance_1922_58_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosscrystalspike_3206_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 48, parent->y + 48), parent->layer);
                if (single_instance_1922_58_0 == NULL)
                    single_instance_1922_58_0 = new_obj;
            }
        }
        if (single_instance_1922_58_0 == NULL) {
            single_instance_1922_58_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1922_58_0->destroy();
        }
        media.play_id(SOUND_COMMON_SLAM2_132, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
    }
    event_1922_58_end: ;
}
void Frames::event_func_13539()
{
    // event 1923_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1923_58_end;
        bosscrystalspike2_3207_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike2_3207_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (-100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (100))) { it.deselect(); continue; }
        }
        if (!bosscrystalspike2_3207_instances.has_selection()) goto event_1923_58_end;
        for (ObjectIterator it(bosscrystalspike2_3207_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1923_58_end: ;
}
void Frames::event_func_13540()
{
    // event 1924_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1924_58_end;
        bosscrystalspike2_3207_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike2_3207_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (-100))) { it.deselect(); continue; }
        }
        if (!bosscrystalspike2_3207_instances.has_selection()) goto event_1924_58_end;
        FrameObject * single_instance_1924_58_0; single_instance_1924_58_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosscrystalspike2_3207_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 48, parent->y + -48), parent->layer);
                if (single_instance_1924_58_0 == NULL)
                    single_instance_1924_58_0 = new_obj;
            }
        }
        if (single_instance_1924_58_0 == NULL) {
            single_instance_1924_58_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1924_58_0->destroy();
        }
        for (ObjectIterator it(bosscrystalspike2_3207_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        media.play_id(SOUND_COMMON_SLAM2_132, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
    }
    event_1924_58_end: ;
}
void Frames::event_func_13541()
{
    // event 1925_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1925_58_end;
        bosscrystalspike2_3207_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike2_3207_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (100))) { it.deselect(); continue; }
        }
        if (!bosscrystalspike2_3207_instances.has_selection()) goto event_1925_58_end;
        FrameObject * single_instance_1925_58_0; single_instance_1925_58_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosscrystalspike2_3207_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + -48, parent->y + 48), parent->layer);
                if (single_instance_1925_58_0 == NULL)
                    single_instance_1925_58_0 = new_obj;
            }
        }
        if (single_instance_1925_58_0 == NULL) {
            single_instance_1925_58_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1925_58_0->destroy();
        }
        for (ObjectIterator it(bosscrystalspike2_3207_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        media.play_id(SOUND_COMMON_SLAM2_132, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
    }
    event_1925_58_end: ;
}
void Frames::event_func_13542()
{
    // event 1926_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1926_58_end;
        bosscrystalbasherhead_3208_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3208_instances.has_selection()) goto event_1926_58_end;
        ((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->values.set(2, get_max(((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->values.get(2)-3, 0));
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1926_58_end: ;
}
void Frames::event_func_13543()
{
    // event 1927_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1927_58_end;
        bosscrystalbasherhead_3208_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3208_instances.has_selection()) goto event_1927_58_end;
        media.play_id(SOUND_DRILL_ON_74, -1, 1);
    }
    event_1927_58_end: ;
}
void Frames::event_func_13544()
{
    // event 1928_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1928_58_end;
        bosscrystalbasherhead_3208_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (30))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3208_instances.has_selection()) goto event_1928_58_end;
        bosscrystalspike_3206_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_3206_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((((Active*)get_single(bosscrystalbasherhead_3208_instances, it.current_index, default_active_instance))->alterables->values.get(4)/MathHelper()/2)%MathHelper()%2);
        }
        bosscrystalspike2_3207_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike2_3207_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((((Active*)get_single(bosscrystalbasherhead_3208_instances, it.current_index, default_active_instance))->alterables->values.get(4)/MathHelper()/2)%MathHelper()%2);
        }
    }
    event_1928_58_end: ;
}
void Frames::event_func_13545()
{
    // event 1929_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1929_58_end;
        bosscrystalbasherhead_3208_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (90))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3208_instances.has_selection()) goto event_1929_58_end;
        bosscrystalspike_3206_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_3206_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+10, 100));
        }
        bosscrystalspike2_3207_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike2_3207_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+10, 100));
        }
        for (ObjectIterator it(bosscrystalspike_3206_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        for (ObjectIterator it(bosscrystalspike2_3207_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1929_58_end: ;
}
void Frames::event_func_13546()
{
    // event 1930_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1930_58_end;
        bosscrystalbasherhead_3208_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (150))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3208_instances.has_selection()) goto event_1930_58_end;
        bosscrystalspike_3206_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_3206_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-10, -100));
        }
        bosscrystalspike2_3207_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike2_3207_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-10, -100));
        }
    }
    event_1930_58_end: ;
}
void Frames::event_func_13547()
{
    // event 1931_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1931_58_end;
        bosscrystalbasherhead_3208_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (150))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3208_instances.has_selection()) goto event_1931_58_end;
        bosscrystalspike_3206_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_3206_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+10, 0));
        }
        bosscrystalspike2_3207_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike2_3207_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+10, 0));
        }
    }
    event_1931_58_end: ;
}
void Frames::event_func_13548()
{
    // event 1932_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1932_58_end;
        bosscrystalbasherhead_3208_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (180))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3208_instances.has_selection()) goto event_1932_58_end;
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1932_58_end: ;
}
void Frames::event_func_13549()
{
    // event 1933_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1933_58_end;
        bosscrystalbasherhead_3208_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3208_instances.has_selection()) goto event_1933_58_end;
        ((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->values.set(2, get_max(((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->values.get(2)-3, 0));
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1933_58_end: ;
}
void Frames::event_func_13550()
{
    // event 1934_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1934_58_end;
        bosscrystalbasherhead_3208_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3208_instances.has_selection()) goto event_1934_58_end;
        media.play_id(SOUND_DRILL_ON_74, -1, 1);
    }
    event_1934_58_end: ;
}
void Frames::event_func_13551()
{
    // event 1935_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1935_58_end;
        bosscrystalbasherhead_3208_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (30))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3208_instances.has_selection()) goto event_1935_58_end;
        bosscrystalspike2_3207_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike2_3207_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((((Active*)get_single(bosscrystalbasherhead_3208_instances, it.current_index, default_active_instance))->alterables->values.get(4)/MathHelper()/2)%MathHelper()%2);
        }
        bosscrystalspike_3206_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_3206_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((((Active*)get_single(bosscrystalbasherhead_3208_instances, it.current_index, default_active_instance))->alterables->values.get(4)/MathHelper()/2)%MathHelper()%2);
        }
    }
    event_1935_58_end: ;
}
void Frames::event_func_13552()
{
    // event 1936_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1936_58_end;
        bosscrystalbasherhead_3208_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (90))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3208_instances.has_selection()) goto event_1936_58_end;
        bosscrystalspike_3206_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_3206_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+10, 100));
        }
        bosscrystalspike2_3207_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike2_3207_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-10, -100));
        }
        for (ObjectIterator it(bosscrystalspike_3206_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        for (ObjectIterator it(bosscrystalspike2_3207_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1936_58_end: ;
}
void Frames::event_func_13553()
{
    // event 1937_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1937_58_end;
        bosscrystalbasherhead_3208_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (150))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3208_instances.has_selection()) goto event_1937_58_end;
        bosscrystalspike_3206_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_3206_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-10, -100));
        }
        bosscrystalspike2_3207_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike2_3207_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+10, 100));
        }
    }
    event_1937_58_end: ;
}
void Frames::event_func_13554()
{
    // event 1938_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1938_58_end;
        bosscrystalbasherhead_3208_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (150))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3208_instances.has_selection()) goto event_1938_58_end;
        bosscrystalspike2_3207_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike2_3207_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-10, 0));
        }
        bosscrystalspike_3206_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_3206_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+10, 0));
        }
    }
    event_1938_58_end: ;
}
void Frames::event_func_13555()
{
    // event 1939_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1939_58_end;
        bosscrystalbasherhead_3208_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (180))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3208_instances.has_selection()) goto event_1939_58_end;
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1939_58_end: ;
}
void Frames::event_func_13556()
{
    // event 1940_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1940_58_end;
        bosscrystalbasherhead_3208_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (5))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3208_instances.has_selection()) goto event_1940_58_end;
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1940_58_end: ;
}
void Frames::event_func_13557()
{
    // event 1941_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1941_58_end;
        bosscrystalbasherhead_3208_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (180))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3208_instances.has_selection()) goto event_1941_58_end;
        ((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->values.set(2, get_min(((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->values.get(2)+1, 90));
        ((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->values.set(3, get_max(((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->values.get(3)-0.2, 10));
    }
    event_1941_58_end: ;
}
void Frames::event_func_13558()
{
    // event 1942_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1942_58_end;
        bosscrystalbasherhead_3208_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (180))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3208_instances.has_selection()) goto event_1942_58_end;
        ((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->values.set(2, get_max(((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->values.get(2)-2, 30));
        ((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->values.set(3, get_min(((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->values.get(3)+0.4, 20));
    }
    event_1942_58_end: ;
}
void Frames::event_func_13559()
{
    // event 1943_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1943_58_end;
        bosscrystalbasherhead_3208_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (210))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3208_instances.has_selection()) goto event_1943_58_end;
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        bosscrystalbasherface_3215_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherface_3215_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1943_58_end: ;
}
void Frames::event_func_13560()
{
    // event 1944_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1944_58_end;
        bosscrystalbasherhead_3208_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (7))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3208_instances.has_selection()) goto event_1944_58_end;
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1944_58_end: ;
}
void Frames::event_func_13561()
{
    // event 1945_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1945_58_end;
        bosscrystalbasherhead_3208_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (9))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3208_instances.has_selection()) goto event_1945_58_end;
        bosscrystalspike_3206_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_3206_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        }
        bosscrystalspike2_3207_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike2_3207_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        }
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        }
    }
    event_1945_58_end: ;
}
void Frames::event_func_13562()
{
    // event 1946_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1946_58_end;
        bosscrystalspike_3206_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bosscrystalspike_3206_instances, playercharactersensor_400_instances)) goto event_1946_58_end;
        for (ObjectIterator it(bosscrystalspike_3206_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (0))) { it.deselect(); continue; }
        }
        if (!bosscrystalspike_3206_instances.has_selection()) goto event_1946_58_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (5))) goto event_1946_58_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1946_58_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1946_58_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
    }
    event_1946_58_end: ;
}
void Frames::event_func_13563()
{
    // event 1947_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1947_58_end;
        bosscrystalspike2_3207_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bosscrystalspike2_3207_instances, playercharactersensor_400_instances)) goto event_1947_58_end;
        for (ObjectIterator it(bosscrystalspike2_3207_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (0))) { it.deselect(); continue; }
        }
        if (!bosscrystalspike2_3207_instances.has_selection()) goto event_1947_58_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (5))) goto event_1947_58_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1947_58_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1947_58_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
    }
    event_1947_58_end: ;
}
void Frames::event_func_13564()
{
    // event 1948_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1948_58_end;
        bosscrystalbasherhead_3208_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bosscrystalbasherhead_3208_instances, playercharactersensor_400_instances)) goto event_1948_58_end;
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playercharactersensor_400_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3208_instances.has_selection()) goto event_1948_58_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1948_58_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1948_58_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
    }
    event_1948_58_end: ;
}
void Frames::event_func_13565()
{
    // event 1949_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1949_58_end;
        bosscrystalspike_3206_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_3206_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(bosscrystalbashersegment_3205_instances, it.current_index, default_active_instance))->layer->index+1-1);
            ((Active*)*it)->move_back();
        }
        bosscrystalspike2_3207_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike2_3207_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(bosscrystalbashersegment_3205_instances, it.current_index, default_active_instance))->layer->index+1-1);
            ((Active*)*it)->move_back();
        }
        bosscrystalbasherhead_3208_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(bosscrystalbashersegment_3205_instances, it.current_index, default_active_instance))->layer->index+1-1);
            ((Active*)*it)->move_front();
        }
    }
    event_1949_58_end: ;
}
void Frames::event_func_13566()
{
    // event 1950_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1950_58_end;
        bosscrystalbasherface_3215_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherface_3215_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherface_3215_instances.has_selection()) goto event_1950_58_end;
        bosscrystalbasherhead_3208_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (9))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3208_instances.has_selection()) goto event_1950_58_end;
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 9);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_1950_58_end: ;
}
void Frames::event_func_13567()
{
    // event 1951_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1951_58_end;
        bosscrystalbasherhead_3208_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3208_instances.has_selection()) goto event_1951_58_end;
        bosscrystalspike_3206_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_3206_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!bosscrystalspike_3206_instances.has_selection()) goto event_1951_58_end;
        for (ObjectIterator it(bosscrystalspike_3206_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+20, 0));
        }
    }
    event_1951_58_end: ;
}
void Frames::event_func_13568()
{
    // event 1952_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1952_58_end;
        bosscrystalbasherhead_3208_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3208_instances.has_selection()) goto event_1952_58_end;
        bosscrystalspike_3206_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_3206_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bosscrystalspike_3206_instances.has_selection()) goto event_1952_58_end;
        for (ObjectIterator it(bosscrystalspike_3206_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-20, 0));
        }
    }
    event_1952_58_end: ;
}
void Frames::event_func_13569()
{
    // event 1953_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1953_58_end;
        bosscrystalbasherhead_3208_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3208_instances.has_selection()) goto event_1953_58_end;
        bosscrystalspike2_3207_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike2_3207_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!bosscrystalspike2_3207_instances.has_selection()) goto event_1953_58_end;
        for (ObjectIterator it(bosscrystalspike2_3207_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+20, 0));
        }
    }
    event_1953_58_end: ;
}
void Frames::event_func_13570()
{
    // event 1954_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1954_58_end;
        bosscrystalbasherhead_3208_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3208_instances.has_selection()) goto event_1954_58_end;
        bosscrystalspike2_3207_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike2_3207_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bosscrystalspike2_3207_instances.has_selection()) goto event_1954_58_end;
        for (ObjectIterator it(bosscrystalspike2_3207_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-20, 0));
        }
    }
    event_1954_58_end: ;
}
void Frames::event_func_13571()
{
    // event 1955_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1955_58_end;
        bosscrystalbasherhead_3208_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3208_instances.has_selection()) goto event_1955_58_end;
        ((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->values.set(1, (((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->values.get(1)+355)%MathHelper()%360);
        ((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->values.set(2, get_max(((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->values.get(2)-2, 30));
        ((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->values.set(3, get_min(((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->values.get(3)+1, 20));
        bosscrystalspike_3206_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_3206_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((((Active*)get_single(bosscrystalbasherhead_3208_instances, it.current_index, default_active_instance))->alterables->values.get(4)/MathHelper()/2)%MathHelper()%2);
        }
        bosscrystalspike2_3207_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike2_3207_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((((Active*)get_single(bosscrystalbasherhead_3208_instances, it.current_index, default_active_instance))->alterables->values.get(4)/MathHelper()/2)%MathHelper()%2);
        }
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((((Active*)*it)->alterables->values.get(4)/MathHelper()/2)%MathHelper()%2);
        }
        bosscrystalbashersegment_3205_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbashersegment_3205_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((((Active*)get_single(bosscrystalbasherhead_3208_instances, it.current_index, default_active_instance))->alterables->values.get(4)/MathHelper()/2)%MathHelper()%2);
        }
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
        bosscrystalbasherface_3215_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherface_3215_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1955_58_end: ;
}
void Frames::event_func_13572()
{
    // event 1956_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1956_58_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1956_58_end;
        bosscrystalbasherhead_3208_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (120))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3208_instances.has_selection()) goto event_1956_58_end;
        FrameObject * single_instance_1956_58_0; single_instance_1956_58_0 = NULL;
        // select single: true false false
        bosscrystalbasherface_3215_instances.clear_selection();
        for (ObjectIterator p_it(bosscrystalbasherface_3215_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1956_58_0 == NULL)
                    single_instance_1956_58_0 = new_obj;
            }
        }
        if (single_instance_1956_58_0 == NULL) {
            single_instance_1956_58_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1956_58_0->destroy();
        }
        ((Active*)((Active*)single_instance_1956_58_0))->set_x(((Active*)single_instance_1956_58_0)->get_x()-50+randrange_event(101));
        ((Active*)((Active*)single_instance_1956_58_0))->set_y(((Active*)single_instance_1956_58_0)->get_y()-50+randrange_event(101));
        {
            if (loops == NULL) goto dynamic_1956_58_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1956_58_1_end;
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
        dynamic_1956_58_1_end: ;
        // {}
        // {(3208, 2): 'bosscrystalbasherhead_3208_instances', (3215, 2): 'bosscrystalbasherface_3215_instances'}
    }
    event_1956_58_end: ;
}
void Frames::event_func_13573()
{
    // event 1957_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1957_58_end;
        bosscrystalbasherhead_3208_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (120))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3208_instances.has_selection()) goto event_1957_58_end;
        bosscrystalspike_3206_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_3206_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, -8);
            ((Active*)*it)->alterables->values.set(23, -8);
        }
        bosscrystalspike2_3207_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike2_3207_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, -8);
            ((Active*)*it)->alterables->values.set(23, 8);
        }
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, -14);
            ((Active*)*it)->alterables->values.set(23, -4);
        }
        bosscrystalbashersegment_3205_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbashersegment_3205_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, ((Active*)*it)->alterables->values.get(0)*-2);
            ((Active*)*it)->alterables->values.set(23, -9+((Active*)*it)->alterables->values.get(0)*3.5);
        }
        ((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->flags.enable(2);
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
    }
    event_1957_58_end: ;
}
void Frames::event_func_13574()
{
    // event 1958_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1958_58_end;
        bosscrystalbasherhead_3208_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (160))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3208_instances.has_selection()) goto event_1958_58_end;
        if (once_condition_1958_58) goto event_1958_58_end;
        once_condition_1958_58 = true;
        objectcrystal_296_instances.empty_selection();
        // select single: false true false
        minibossrailing_941_instances.clear_selection();
        for (ObjectIterator p_it(minibossrailing_941_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 0, parent->y + 12), parent->layer);
                objectcrystal_296_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 0, parent->y + 36), parent->layer);
                objectcrystal_296_instances.add_back();
            }
        }
        media.play_id(SOUND_COMMON_REWARD_2_40, -1, 1);
        for (ObjectIterator it(minibossrailing_941_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibossbarrier_942_instances.clear_selection();
        for (ObjectIterator it(minibossbarrier_942_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
            group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1 = false;
    
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        global_values->set(4, 5);
        global_values->set(5, 560);
        global_values->set(6, 170);
        global_values->set(13, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25));
    }
    event_1958_58_end: ;
}
void Frames::event_func_13575()
{
    // event 1959_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1959_58_end;
        if (!(((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->flags.is_on(2))) goto event_1959_58_end;
        bosscrystalbashersegment_3205_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbashersegment_3205_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24));
        }
        bosscrystalspike_3206_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_3206_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24));
        }
        bosscrystalspike2_3207_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike2_3207_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24));
        }
        bosscrystalbasherhead_3208_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24));
        }
        for (ObjectIterator it(bosscrystalbashersegment_3205_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(24, 0.3);
        }
        for (ObjectIterator it(bosscrystalspike_3206_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(24, 0.3);
        }
        for (ObjectIterator it(bosscrystalspike2_3207_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(24, 0.3);
        }
        for (ObjectIterator it(bosscrystalbasherhead_3208_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(24, 0.3);
        }
    }
    event_1959_58_end: ;
}
void Frames::event_func_13576()
{
    // event 1960_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1960_58_end;
        if (!(((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->flags.is_on(2))) goto event_1960_58_end;
        bosscrystalbashersegment_3205_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbashersegment_3205_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-150))) { it.deselect(); continue; }
        }
        if (!bosscrystalbashersegment_3205_instances.has_selection()) goto event_1960_58_end;
        for (ObjectIterator it(bosscrystalbashersegment_3205_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1960_58_end: ;
}
void Frames::event_func_13577()
{
    // event 1961_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1961_58_end;
        if (!(((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->flags.is_on(2))) goto event_1961_58_end;
        bosscrystalspike_3206_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_3206_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-150))) { it.deselect(); continue; }
        }
        if (!bosscrystalspike_3206_instances.has_selection()) goto event_1961_58_end;
        for (ObjectIterator it(bosscrystalspike_3206_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1961_58_end: ;
}
void Frames::event_func_13578()
{
    // event 1962_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1962_58_end;
        if (!(((Active*)get_instance(bosscrystalbasherbase_3216_instances))->alterables->flags.is_on(2))) goto event_1962_58_end;
        bosscrystalspike2_3207_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike2_3207_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-150))) { it.deselect(); continue; }
        }
        if (!bosscrystalspike2_3207_instances.has_selection()) goto event_1962_58_end;
        for (ObjectIterator it(bosscrystalspike2_3207_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1962_58_end: ;
}
void Frames::event_func_13579()
{
    // event 1964_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1964_58_end;
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_jump_pad_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_punch_combo_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_3_flash_step_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_6_7_flinch_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_9_defeated_1 = false;
    
    }
    event_1964_58_end: ;
}
void Frames::event_func_13580()
{
    // event 1965_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1965_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_1965_58_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_jump_pad_1) {
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_jump_pad_1 = true;
        }
    }
    event_1965_58_end: ;
}
void Frames::event_func_13581()
{
    // event 1966_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_jump_pad_1)) goto event_1966_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (((Active*)get_single(bossspademask_2246_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_1966_58_end;
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 15);
        }
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1966_58_end: ;
}
void Frames::event_func_13582()
{
    // event 1967_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_jump_pad_1)) goto event_1967_58_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (((Active*)get_single(bossspademask_2246_instances, default_active_instance))->alterables->values.get(4)-400))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (frame_left()+global_values->get(16)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (11900))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto event_1967_58_end;
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 128);
        }
    }
    event_1967_58_end: ;
}
