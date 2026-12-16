#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_9334()
{
    // event 1754_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1754_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (0))) goto event_1754_36_end;
        if (not_always_1754_36 > loop_count) {
            not_always_1754_36 = loop_count + 2;
            goto event_1754_36_end;
        }
        not_always_1754_36 = loop_count + 2;
        ((Active*)get_instance(dialogbox2_586_instances))->set_visible(false);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->set_visible(false);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_visible(false);
    }
    event_1754_36_end: ;
}
void Frames::event_func_9335()
{
    // event 1755_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1755_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (1))) goto event_1755_36_end;
        ((Active*)get_instance(dialogbox_585_instances))->set_visible(true);
        ((Active*)get_instance(dialogbox2_586_instances))->set_visible(true);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(1, string_size(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0))-15);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(3, string_to_number(mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 0, 2)));
        ((Active*)get_instance(dialogbox2_586_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3));
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 2);
        {
            loop_voice_running = true;
            int times = int(1);
            loop_voice_index = 0;
            while (loop_voice_index < times) {
                loop_voice_36();
                if (!loop_voice_running) break;
                loop_voice_index++;
            }
        }
        // {}
        // {}
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_visible(true);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_text(empty_string);
    }
    event_1755_36_end: ;
}
void Frames::event_func_9336()
{
    // event 1756_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1756_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1756_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1756_36_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(2, 1);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_text(mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 15, ((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)+2));
    }
    event_1756_36_end: ;
}
void Frames::event_func_9337()
{
    // event 1757_36
    bool or_result_1757_36 = false;
    bool or_temp_result_1757_36_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto or_event_1757_36_0_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto or_event_1757_36_0_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) >= (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto or_event_1757_36_0_end;
        if (not_always_1757_36 > loop_count) {
            not_always_1757_36 = loop_count + 2;
            goto or_event_1757_36_0_end;
        }
        not_always_1757_36 = loop_count + 2;
        or_result_1757_36 = true;
        or_temp_result_1757_36_0 = true;
    }
    or_event_1757_36_0_end: ;
    // event 1757_36
    bool or_temp_result_1757_36_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto or_event_1757_36_1_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto or_event_1757_36_1_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) >= (10))) goto or_event_1757_36_1_end;
        if (not_always_1757_36 > loop_count) {
            not_always_1757_36 = loop_count + 2;
            goto or_event_1757_36_1_end;
        }
        not_always_1757_36 = loop_count + 2;
        or_result_1757_36 = true;
        or_temp_result_1757_36_1 = true;
        or_event_1757_36_1_end: ;
        if (!or_result_1757_36) goto or_final_or_event_1757_36_1_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(true);
    }
    or_final_or_event_1757_36_1_end: ;
}
void Frames::event_func_9338()
{
    // event 1758_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1758_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (0))) goto event_1758_36_end;
        if (not_always_1758_36 > loop_count) {
            not_always_1758_36 = loop_count + 2;
            goto event_1758_36_end;
        }
        not_always_1758_36 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(12, global_values->get(25));
    }
    event_1758_36_end: ;
}
void Frames::event_func_9339()
{
    // event 1759_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1759_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1759_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12)) > (global_values->get(25)*0.4))) goto event_1759_36_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.sub(12, global_values->get(25)*0.02);
    }
    event_1759_36_end: ;
}
void Frames::event_func_9340()
{
    // event 1760_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1760_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1760_36_end;
        if (!((media.get_channel_volume(-1 +32)) > (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12)))) goto event_1760_36_end;
        media.set_channel_volume(32-1, ((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12));
    }
    event_1760_36_end: ;
}
void Frames::event_func_9341()
{
    // event 1761_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1761_36_end;
        if (!((global_values->get(27)) == (0))) goto event_1761_36_end;
        if (not_always_1761_36 > loop_count) {
            not_always_1761_36 = loop_count + 2;
            goto event_1761_36_end;
        }
        not_always_1761_36 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1) {
            group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1 = true;
        }
    }
    event_1761_36_end: ;
}
void Frames::event_func_9342()
{
    // event 1765_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto event_1765_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1765_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1765_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1765_36_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1765_36_end;
        if (!media.is_channel_playing(20-1)) goto event_1765_36_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1765_36_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1765_36_end: ;
}
void Frames::event_func_9343()
{
    // event 1766_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto event_1766_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1766_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1766_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1766_36_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1766_36_end;
        if (!media.is_channel_playing(20-1)) goto event_1766_36_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1766_36_end: ;
}
void Frames::event_func_9344()
{
    // event 1767_36
    bool or_result_1767_36 = false;
    bool or_temp_result_1767_36_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1767_36_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1767_36_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1767_36_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1767_36_0_end;
        or_result_1767_36 = true;
        or_temp_result_1767_36_0 = true;
    }
    or_event_1767_36_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_1767_36_0) {
        playerskinsash_435_instances.save_selection();
    }
    // event 1767_36
    bool or_temp_result_1767_36_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1767_36_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1767_36_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1767_36_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1767_36_1_end;
        or_result_1767_36 = true;
        or_temp_result_1767_36_1 = true;
        or_event_1767_36_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1767_36_1) {
            dialogbox_585_instances.save_selection();
            playerskinsash_435_instances.save_selection();
        }
        if (!or_result_1767_36) goto or_final_or_event_1767_36_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1767_36_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1767_36_0 || or_temp_result_1767_36_1) {
            playerskinsash_435_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1767_36_1_end: ;
}
void Frames::event_func_9345()
{
    // event 1768_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto event_1768_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1768_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1768_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1768_36_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1768_36_end;
        if (!media.is_channel_playing(20-1)) goto event_1768_36_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1768_36_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1768_36_end: ;
}
void Frames::event_func_9346()
{
    // event 1769_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto event_1769_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1769_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1769_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1769_36_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1769_36_end;
        if (!media.is_channel_playing(20-1)) goto event_1769_36_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1769_36_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1769_36_end: ;
}
void Frames::event_func_9347()
{
    // event 1770_36
    bool or_result_1770_36 = false;
    bool or_temp_result_1770_36_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1770_36_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1770_36_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1770_36_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1770_36_0_end;
        or_result_1770_36 = true;
        or_temp_result_1770_36_0 = true;
    }
    or_event_1770_36_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_1770_36_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 1770_36
    bool or_temp_result_1770_36_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1770_36_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1770_36_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1770_36_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1770_36_1_end;
        or_result_1770_36 = true;
        or_temp_result_1770_36_1 = true;
        or_event_1770_36_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1770_36_1) {
            dialogbox_585_instances.save_selection();
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_1770_36) goto or_final_or_event_1770_36_1_end;
        dialogbox_585_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1770_36_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1770_36_0 || or_temp_result_1770_36_1) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1770_36_1_end: ;
}
void Frames::event_func_9348()
{
    // event 1771_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto event_1771_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1771_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1771_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1771_36_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1771_36_end;
        if (!media.is_channel_playing(20-1)) goto event_1771_36_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1771_36_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1771_36_end: ;
}
void Frames::event_func_9349()
{
    // event 1772_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto event_1772_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1772_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1772_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1772_36_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1772_36_end;
        if (!media.is_channel_playing(20-1)) goto event_1772_36_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1772_36_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1772_36_end: ;
}
void Frames::event_func_9350()
{
    // event 1773_36
    bool or_result_1773_36 = false;
    bool or_temp_result_1773_36_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1773_36_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1773_36_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1773_36_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1773_36_0_end;
        or_result_1773_36 = true;
        or_temp_result_1773_36_0 = true;
    }
    or_event_1773_36_0_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1773_36_0) {
        playerskinmilla_463_instances.save_selection();
    }
    // event 1773_36
    bool or_temp_result_1773_36_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1773_36_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1773_36_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1773_36_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1773_36_1_end;
        or_result_1773_36 = true;
        or_temp_result_1773_36_1 = true;
        or_event_1773_36_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1773_36_1) {
            dialogbox_585_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_1773_36) goto or_final_or_event_1773_36_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1773_36_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1773_36_0 || or_temp_result_1773_36_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1773_36_1_end: ;
}
void Frames::event_func_9351()
{
    // event 1774_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto event_1774_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1774_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (4))) goto event_1774_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1774_36_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1774_36_end;
        if (!media.is_channel_playing(20-1)) goto event_1774_36_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1774_36_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1774_36_end: ;
}
void Frames::event_func_9352()
{
    // event 1775_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto event_1775_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1775_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (4))) goto event_1775_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1775_36_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1775_36_end;
        if (!media.is_channel_playing(20-1)) goto event_1775_36_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1775_36_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1775_36_end: ;
}
void Frames::event_func_9353()
{
    // event 1776_36
    bool or_result_1776_36 = false;
    bool or_temp_result_1776_36_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1776_36_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1776_36_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1776_36_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1776_36_0_end;
        or_result_1776_36 = true;
        or_temp_result_1776_36_0 = true;
    }
    or_event_1776_36_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_1776_36_0) {
        playerskinspade_436_instances.save_selection();
    }
    // event 1776_36
    bool or_temp_result_1776_36_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1776_36_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1776_36_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1776_36_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1776_36_1_end;
        or_result_1776_36 = true;
        or_temp_result_1776_36_1 = true;
        or_event_1776_36_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1776_36_1) {
            dialogbox_585_instances.save_selection();
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_1776_36) goto or_final_or_event_1776_36_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1776_36_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1776_36_0 || or_temp_result_1776_36_1) {
            playerskinspade_436_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1776_36_1_end: ;
}
void Frames::event_func_9354()
{
    // event 1777_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto event_1777_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1777_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1777_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1777_36_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1777_36_end;
        if (!media.is_channel_playing(20-1)) goto event_1777_36_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1777_36_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1777_36_end: ;
}
void Frames::event_func_9355()
{
    // event 1778_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto event_1778_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1778_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1778_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1778_36_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1778_36_end;
        if (!media.is_channel_playing(20-1)) goto event_1778_36_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1778_36_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1778_36_end: ;
}
void Frames::event_func_9356()
{
    // event 1779_36
    bool or_result_1779_36 = false;
    bool or_temp_result_1779_36_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1779_36_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1779_36_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1779_36_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1779_36_0_end;
        or_result_1779_36 = true;
        or_temp_result_1779_36_0 = true;
    }
    or_event_1779_36_0_end: ;
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_1779_36_0) {
        playerskintorque_467_instances.save_selection();
    }
    // event 1779_36
    bool or_temp_result_1779_36_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1779_36_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1779_36_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1779_36_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1779_36_1_end;
        or_result_1779_36 = true;
        or_temp_result_1779_36_1 = true;
        or_event_1779_36_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1779_36_1) {
            dialogbox_585_instances.save_selection();
            playerskintorque_467_instances.save_selection();
        }
        if (!or_result_1779_36) goto or_final_or_event_1779_36_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1779_36_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1779_36_0 || or_temp_result_1779_36_1) {
            playerskintorque_467_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1779_36_1_end: ;
}
void Frames::event_func_9357()
{
    // event 1780_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1780_36_end;
        if (!((global_values->get(27)) == (1))) goto event_1780_36_end;
        if (not_always_1780_36 > loop_count) {
            not_always_1780_36 = loop_count + 2;
            goto event_1780_36_end;
        }
        not_always_1780_36 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1) {
            group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1 = true;
        }
    }
    event_1780_36_end: ;
}
void Frames::event_func_9358()
{
    // event 1781_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1)) goto event_1781_36_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1781_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1781_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1781_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1781_36_end;
        media.play_id(SOUND_TALK_F_300, -1, 1);
    }
    event_1781_36_end: ;
}
void Frames::event_func_9359()
{
    // event 1782_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1)) goto event_1782_36_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1782_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1782_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1782_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1782_36_end;
        media.play_id(SOUND_TALK_F_300, -1, 1);
    }
    event_1782_36_end: ;
}
void Frames::event_func_9360()
{
    // event 1783_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1)) goto event_1783_36_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1783_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1783_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1783_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1783_36_end;
        media.play_id(SOUND_TALK_C_287, -1, 1);
    }
    event_1783_36_end: ;
}
void Frames::event_func_9361()
{
    // event 1784_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1)) goto event_1784_36_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1784_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1784_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1784_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1784_36_end;
        media.play_id(SOUND_TALK_M_301, -1, 1);
    }
    event_1784_36_end: ;
}
void Frames::event_func_9362()
{
    // event 1785_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1)) goto event_1785_36_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1785_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1785_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1785_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (6))) goto event_1785_36_end;
        media.play_id(SOUND_TALK_M_301, -1, 1);
    }
    event_1785_36_end: ;
}
void Frames::event_func_9363()
{
    // event 1786_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1)) goto event_1786_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1786_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1786_36_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1786_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1786_36_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1786_36_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1786_36_end: ;
}
void Frames::event_func_9364()
{
    // event 1787_36
    bool or_result_1787_36 = false;
    bool or_temp_result_1787_36_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1)) goto or_event_1787_36_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1787_36_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1787_36_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1787_36_0_end;
        or_result_1787_36 = true;
        or_temp_result_1787_36_0 = true;
    }
    or_event_1787_36_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_1787_36_0) {
        dialogbox_585_instances.save_selection();
        playerskinsash_435_instances.save_selection();
    }
    // event 1787_36
    bool or_temp_result_1787_36_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1)) goto or_event_1787_36_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1787_36_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1787_36_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1787_36_1_end;
        or_result_1787_36 = true;
        or_temp_result_1787_36_1 = true;
        or_event_1787_36_1_end: ;
        if (or_temp_result_1787_36_1) {
            dialogbox_585_instances.save_selection();
            playerskinsash_435_instances.save_selection();
        }
        if (!or_result_1787_36) goto or_final_or_event_1787_36_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1787_36_0 || or_temp_result_1787_36_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1787_36_0 || or_temp_result_1787_36_1) {
            playerskinsash_435_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1787_36_1_end: ;
}
void Frames::event_func_9365()
{
    // event 1788_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1)) goto event_1788_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1788_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1788_36_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1788_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1788_36_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1788_36_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1788_36_end: ;
}
void Frames::event_func_9366()
{
    // event 1789_36
    bool or_result_1789_36 = false;
    bool or_temp_result_1789_36_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1)) goto or_event_1789_36_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1789_36_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1789_36_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1789_36_0_end;
        or_result_1789_36 = true;
        or_temp_result_1789_36_0 = true;
    }
    or_event_1789_36_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_1789_36_0) {
        dialogbox_585_instances.save_selection();
        playerskincarol_462_instances.save_selection();
    }
    // event 1789_36
    bool or_temp_result_1789_36_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1)) goto or_event_1789_36_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1789_36_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1789_36_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1789_36_1_end;
        or_result_1789_36 = true;
        or_temp_result_1789_36_1 = true;
        or_event_1789_36_1_end: ;
        if (or_temp_result_1789_36_1) {
            dialogbox_585_instances.save_selection();
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_1789_36) goto or_final_or_event_1789_36_1_end;
        dialogbox_585_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1789_36_0 || or_temp_result_1789_36_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1789_36_0 || or_temp_result_1789_36_1) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1789_36_1_end: ;
}
void Frames::event_func_9367()
{
    // event 1790_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1)) goto event_1790_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1790_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1790_36_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1790_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1790_36_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1790_36_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1790_36_end: ;
}
void Frames::event_func_9368()
{
    // event 1791_36
    bool or_result_1791_36 = false;
    bool or_temp_result_1791_36_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1)) goto or_event_1791_36_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1791_36_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1791_36_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1791_36_0_end;
        or_result_1791_36 = true;
        or_temp_result_1791_36_0 = true;
    }
    or_event_1791_36_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1791_36_0) {
        dialogbox_585_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
    }
    // event 1791_36
    bool or_temp_result_1791_36_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1)) goto or_event_1791_36_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1791_36_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1791_36_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1791_36_1_end;
        or_result_1791_36 = true;
        or_temp_result_1791_36_1 = true;
        or_event_1791_36_1_end: ;
        if (or_temp_result_1791_36_1) {
            dialogbox_585_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_1791_36) goto or_final_or_event_1791_36_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1791_36_0 || or_temp_result_1791_36_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1791_36_0 || or_temp_result_1791_36_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1791_36_1_end: ;
}
void Frames::event_func_9369()
{
    // event 1792_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1)) goto event_1792_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1792_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (4))) goto event_1792_36_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1792_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1792_36_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1792_36_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1792_36_end: ;
}
void Frames::event_func_9370()
{
    // event 1793_36
    bool or_result_1793_36 = false;
    bool or_temp_result_1793_36_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1)) goto or_event_1793_36_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1793_36_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1793_36_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1793_36_0_end;
        or_result_1793_36 = true;
        or_temp_result_1793_36_0 = true;
    }
    or_event_1793_36_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_1793_36_0) {
        dialogbox_585_instances.save_selection();
        playerskinspade_436_instances.save_selection();
    }
    // event 1793_36
    bool or_temp_result_1793_36_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1)) goto or_event_1793_36_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1793_36_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1793_36_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1793_36_1_end;
        or_result_1793_36 = true;
        or_temp_result_1793_36_1 = true;
        or_event_1793_36_1_end: ;
        if (or_temp_result_1793_36_1) {
            dialogbox_585_instances.save_selection();
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_1793_36) goto or_final_or_event_1793_36_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1793_36_0 || or_temp_result_1793_36_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1793_36_0 || or_temp_result_1793_36_1) {
            playerskinspade_436_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1793_36_1_end: ;
}
void Frames::event_func_9371()
{
    // event 1794_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1)) goto event_1794_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1794_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1794_36_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1794_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1794_36_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1794_36_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1794_36_end: ;
}
void Frames::event_func_9372()
{
    // event 1795_36
    bool or_result_1795_36 = false;
    bool or_temp_result_1795_36_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1)) goto or_event_1795_36_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1795_36_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1795_36_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1795_36_0_end;
        or_result_1795_36 = true;
        or_temp_result_1795_36_0 = true;
    }
    or_event_1795_36_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_1795_36_0) {
        dialogbox_585_instances.save_selection();
        playerskintorque_467_instances.save_selection();
    }
    // event 1795_36
    bool or_temp_result_1795_36_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1)) goto or_event_1795_36_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1795_36_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1795_36_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1795_36_1_end;
        or_result_1795_36 = true;
        or_temp_result_1795_36_1 = true;
        or_event_1795_36_1_end: ;
        if (or_temp_result_1795_36_1) {
            dialogbox_585_instances.save_selection();
            playerskintorque_467_instances.save_selection();
        }
        if (!or_result_1795_36) goto or_final_or_event_1795_36_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1795_36_0 || or_temp_result_1795_36_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1795_36_0 || or_temp_result_1795_36_1) {
            playerskintorque_467_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1795_36_1_end: ;
}
void Frames::event_func_9373()
{
    // event 1797_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1797_36_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->flags.disable(0);
    }
    event_1797_36_end: ;
}
void Frames::event_func_9374()
{
    // event 1798_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1798_36_end;
        if (!((((Active*)get_instance(bossspade_2208_instances))->alterables->values.get(16)) < (4))) goto event_1798_36_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(8, 0);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(6, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)+3, 50));
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(12, 0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(8, 0);
    }
    event_1798_36_end: ;
}
void Frames::event_func_9375()
{
    // event 1799_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1799_36_end;
        if (!((((Active*)get_instance(bossspade_2208_instances))->alterables->values.get(16)) == (1))) goto event_1799_36_end;
        if (once_condition_1799_36) goto event_1799_36_end;
        once_condition_1799_36 = true;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1799_36_end: ;
}
void Frames::event_func_9376()
{
    // event 1800_36
    bool or_result_1800_36 = false;
    bool or_temp_result_1800_36_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto or_event_1800_36_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1800_36_0_end;
        or_result_1800_36 = true;
        or_temp_result_1800_36_0 = true;
    }
    or_event_1800_36_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1800_36_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1800_36
    bool or_temp_result_1800_36_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto or_event_1800_36_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1800_36_1_end;
        or_result_1800_36 = true;
        or_temp_result_1800_36_1 = true;
    }
    or_event_1800_36_1_end: ;
    if (or_temp_result_1800_36_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1800_36
    bool or_temp_result_1800_36_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto or_event_1800_36_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1800_36_2_end;
        or_result_1800_36 = true;
        or_temp_result_1800_36_2 = true;
        or_event_1800_36_2_end: ;
        if (or_temp_result_1800_36_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1800_36) goto or_final_or_event_1800_36_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1800_36_0 || or_temp_result_1800_36_1 || or_temp_result_1800_36_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1800_36_2_end: ;
}
void Frames::event_func_9377()
{
    // event 1801_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1801_36_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1801_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (0))) goto event_1801_36_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1801_36_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(bossspade_2208_instances))->alterables->values.add(16, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->flags.disable(0);
    }
    event_1801_36_end: ;
}
void Frames::event_func_9378()
{
    // event 1802_36
    bool or_result_1802_36 = false;
    bool or_temp_result_1802_36_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto or_event_1802_36_0_end;
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (2))) { it.deselect(); continue; }
        }
        if (!bossspade_2208_instances.has_selection()) goto or_event_1802_36_0_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (20))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto or_event_1802_36_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1802_36_0_end;
        or_result_1802_36 = true;
        or_temp_result_1802_36_0 = true;
    }
    or_event_1802_36_0_end: ;
    bossspademask_2246_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    bossspade_2208_instances.clear_saved_selection();
    if (or_temp_result_1802_36_0) {
        bossspademask_2246_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        bossspade_2208_instances.save_selection();
    }
    // event 1802_36
    bool or_temp_result_1802_36_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto or_event_1802_36_1_end;
        bossspade_2208_instances.clear_selection();
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (2))) { it.deselect(); continue; }
        }
        if (!bossspade_2208_instances.has_selection()) goto or_event_1802_36_1_end;
        bossspademask_2246_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2246_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (-1))) { it.deselect(); continue; }
        }
        if (!bossspademask_2246_instances.has_selection()) goto or_event_1802_36_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1802_36_1_end;
        or_result_1802_36 = true;
        or_temp_result_1802_36_1 = true;
        or_event_1802_36_1_end: ;
        if (or_temp_result_1802_36_1) {
            bossspademask_2246_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            bossspade_2208_instances.save_selection();
        }
        if (!or_result_1802_36) goto or_final_or_event_1802_36_1_end;
        bossspademask_2246_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        bossspade_2208_instances.empty_selection();
        if (or_temp_result_1802_36_0 || or_temp_result_1802_36_1) {
            bossspademask_2246_instances.restore_selection();
        }
        if (or_temp_result_1802_36_0 || or_temp_result_1802_36_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1802_36_0 || or_temp_result_1802_36_1) {
            bossspade_2208_instances.restore_selection();
        }
        for (ObjectIterator it(bossspade_2208_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(16, 1);
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->alterables->values.set(7, 1);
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
        // {(585, 2): 'dialogbox_585_instances', (2246, 2): 'bossspademask_2246_instances', (245, 2): 'playermovementvalues_245_instances', (2208, 2): 'bossspade_2208_instances'}
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
    }
    or_final_or_event_1802_36_1_end: ;
}
void Frames::event_func_9379()
{
    // event 1803_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1803_36_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1803_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (1))) goto event_1803_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (4))) goto event_1803_36_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1803_36_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1803_36_end: ;
}
void Frames::event_func_9380()
{
    // event 1804_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1804_36_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1804_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (4))) goto event_1804_36_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1804_36_end;
        ((Active*)get_instance(bossspade_2208_instances))->alterables->values.add(16, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->flags.disable(0);
    }
    event_1804_36_end: ;
}
void Frames::event_func_9381()
{
    // event 1805_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1805_36_end;
        if (!((((Active*)get_instance(bossspade_2208_instances))->alterables->values.get(16)) == (4))) goto event_1805_36_end;
        if (((Active*)get_instance(dialogbox_585_instances))->flags & VISIBLE) goto event_1805_36_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
            group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 = false;
    
        ((Active*)get_instance(bossspademask_2246_instances))->alterables->values.set(8, -1);
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(bossspade_2208_instances))->alterables->values.set(16, 0);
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
    }
    event_1805_36_end: ;
}
void Frames::event_func_9382()
{
    // event 1806_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1806_36_end;
        if (!(((Active*)get_instance(bossspade_2208_instances))->test_animation(0))) goto event_1806_36_end;
        ((Active*)get_instance(bossspade_2208_instances))->force_animation(40);
    }
    event_1806_36_end: ;
}
void Frames::event_func_9383()
{
    // event 1807_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1807_36_end;
        if (!(((Active*)get_instance(bossspade_2208_instances))->test_animation(40))) goto event_1807_36_end;
        ((Active*)get_instance(bossspade_2208_instances))->force_frame(((Active*)get_instance(playerskinspade_436_instances, default_active_instance))->get_frame());
    }
    event_1807_36_end: ;
}
void Frames::event_func_9384()
{
    // event 1809_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fall_from_sky_1)) goto event_1809_36_end;
        ((Active*)get_instance(bossspade_2208_instances))->alterables->values.add(2, 1);
        ((Active*)get_instance(zaoshipfalling_2143_instances))->set_y(((Active*)get_instance(zaoshipfalling_2143_instances))->alterables->values.get(0));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
    }
    event_1809_36_end: ;
}
void Frames::event_func_9385()
{
    // event 1810_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fall_from_sky_1)) goto event_1810_36_end;
        if (!((((Active*)get_instance(bossspade_2208_instances))->alterables->values.get(0)) == (0))) goto event_1810_36_end;
        if (once_condition_1810_36) goto event_1810_36_end;
        once_condition_1810_36 = true;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 220);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
    }
    event_1810_36_end: ;
}
void Frames::event_func_9386()
{
    // event 1811_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fall_from_sky_1)) goto event_1811_36_end;
        if (!((((Active*)get_instance(bossspade_2208_instances))->alterables->values.get(0)) == (0))) goto event_1811_36_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(shipplatform2_2107_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->set_x(1888);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(shipplatform2_2107_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->set_x(1944);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(69);
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(18);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
    }
    event_1811_36_end: ;
}
void Frames::event_func_9387()
{
    // event 1812_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fall_from_sky_1)) goto event_1812_36_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1812_36_end;
        if (!((((Active*)get_instance(bossspade_2208_instances))->alterables->values.get(0)) == (0))) goto event_1812_36_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(bossspade_2208_instances))->alterables->values.add(0, 1);
        if (!group_pause_1) {
            group_pause_1 = true;
        }
    }
    event_1812_36_end: ;
}
void Frames::event_func_9388()
{
    // event 1813_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fall_from_sky_1)) goto event_1813_36_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1813_36_end;
        if (!((((Active*)get_instance(bossspade_2208_instances))->alterables->values.get(2)) < (180))) goto event_1813_36_end;
        ((Active*)get_instance(zaoshipfalling_2143_instances))->set_x(((Active*)get_instance(zaoshipfalling_2143_instances))->get_x()+1);
    }
    event_1813_36_end: ;
}
void Frames::event_func_9389()
{
    // event 1814_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fall_from_sky_1)) goto event_1814_36_end;
        if (!((((Active*)get_instance(bossspade_2208_instances))->alterables->values.get(2)) > (30))) goto event_1814_36_end;
        if (!((((Active*)get_instance(bossspade_2208_instances))->alterables->values.get(2)) < (180))) goto event_1814_36_end;
        if (!((global_values->get_int(3)%MathHelper()%40) == (0))) goto event_1814_36_end;
        FrameObject * single_instance_1814_36_0; single_instance_1814_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(zaoshipfalling_2143_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1814_36_0 == NULL)
                    single_instance_1814_36_0 = new_obj;
            }
        }
        if (single_instance_1814_36_0 == NULL) {
            single_instance_1814_36_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1814_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1814_36_0))->set_scale(0.4);
        ((Active*)((Active*)single_instance_1814_36_0))->set_y(((Active*)single_instance_1814_36_0)->get_y()-5+randrange_event(11));
        ((Active*)((Active*)single_instance_1814_36_0))->set_x(((Active*)single_instance_1814_36_0)->get_x()-50+randrange_event(101));
        {
            if (loops == NULL) goto dynamic_1814_36_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(6+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1814_36_1_end;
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
        dynamic_1814_36_1_end: ;
        // {}
        // {}
    }
    event_1814_36_end: ;
}
void Frames::event_func_9390()
{
    // event 1815_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fall_from_sky_1)) goto event_1815_36_end;
        if (!((((Active*)get_instance(bossspade_2208_instances))->alterables->values.get(2)) > (30))) goto event_1815_36_end;
        if (!((((Active*)get_instance(bossspade_2208_instances))->alterables->values.get(2)) < (180))) goto event_1815_36_end;
        if (!((global_values->get_int(3)%MathHelper()%30) == (13))) goto event_1815_36_end;
        FrameObject * single_instance_1815_36_0; single_instance_1815_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(zaoshipfalling_2143_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1815_36_0 == NULL)
                    single_instance_1815_36_0 = new_obj;
            }
        }
        if (single_instance_1815_36_0 == NULL) {
            single_instance_1815_36_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1815_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1815_36_0))->set_scale(0.4);
        ((Active*)((Active*)single_instance_1815_36_0))->set_y(((Active*)single_instance_1815_36_0)->get_y()-5+randrange_event(11));
        ((Active*)((Active*)single_instance_1815_36_0))->set_x(((Active*)single_instance_1815_36_0)->get_x()-80+randrange_event(101));
        {
            if (loops == NULL) goto dynamic_1815_36_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(6+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1815_36_1_end;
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
        dynamic_1815_36_1_end: ;
        // {}
        // {}
    }
    event_1815_36_end: ;
}
void Frames::event_func_9391()
{
    // event 1816_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fall_from_sky_1)) goto event_1816_36_end;
        if (!((((Active*)get_instance(bossspade_2208_instances))->alterables->values.get(2)) == (180))) goto event_1816_36_end;
        media.play_id(SOUND_COMMON_EXPLODE3_354, -1, 1);
        FrameObject * single_instance_1816_36_0; single_instance_1816_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(zaoshipfalling_2143_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + -62, parent->y + 11), parent->layer);
                if (single_instance_1816_36_0 == NULL)
                    single_instance_1816_36_0 = new_obj;
            }
        }
        if (single_instance_1816_36_0 == NULL) {
            single_instance_1816_36_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1816_36_0->destroy();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 6);
    }
    event_1816_36_end: ;
}
void Frames::event_func_9392()
{
    // event 1817_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fall_from_sky_1)) goto event_1817_36_end;
        if (!((((Active*)get_instance(bossspade_2208_instances))->alterables->values.get(2)) > (230))) goto event_1817_36_end;
        ((Active*)get_instance(zaoshipfalling_2143_instances))->alterables->values.add(0, ((Active*)get_instance(zaoshipfalling_2143_instances))->alterables->values.get(1));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(1, ((Active*)get_instance(zaoshipfalling_2143_instances))->alterables->values.get(1)*0.85);
        ((Active*)get_instance(zaoshipfalling_2143_instances))->alterables->values.add(1, 0.1);
        ((Active*)get_instance(zaoshipfalling_2143_instances))->set_angle(0-((Active*)get_instance(zaoshipfalling_2143_instances))->alterables->values.get(1), 0);
    }
    event_1817_36_end: ;
}
void Frames::event_func_9393()
{
    // event 1818_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fall_from_sky_1)) goto event_1818_36_end;
        if (!((((Active*)get_instance(bossspade_2208_instances))->alterables->values.get(2)) == (240))) goto event_1818_36_end;
        media.play(str_data_voices_42+global_strings->get(11)+str_li_li_18_01_ogg_178, 15-1);
    }
    event_1818_36_end: ;
}
void Frames::event_func_9394()
{
    // event 1819_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fall_from_sky_1)) goto event_1819_36_end;
        if (!((((Active*)get_instance(bossspade_2208_instances))->alterables->values.get(2)) == (260))) goto event_1819_36_end;
        media.play(str_data_voices_42+global_strings->get(11)+str_ca_ca_17_01_ogg_179, 16-1);
    }
    event_1819_36_end: ;
}
void Frames::event_func_9395()
{
    // event 1820_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fall_from_sky_1)) goto event_1820_36_end;
        if (!((((Active*)get_instance(bossspade_2208_instances))->alterables->values.get(2)) == (270))) goto event_1820_36_end;
        media.play(str_data_voices_42+global_strings->get(11)+str_mi_mi_12_03_ogg_180, 17-1);
    }
    event_1820_36_end: ;
}
void Frames::event_func_9396()
{
    // event 1821_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fall_from_sky_1)) goto event_1821_36_end;
        if (!((((Active*)get_instance(bossspade_2208_instances))->alterables->values.get(2)) == (280))) goto event_1821_36_end;
        media.play(str_data_voices_42+global_strings->get(11)+str_to_to_12_02_ogg_181, 18-1);
    }
    event_1821_36_end: ;
}
void Frames::event_func_9397()
{
    // event 1822_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fall_from_sky_1)) goto event_1822_36_end;
        if (!((((Active*)get_instance(bossspade_2208_instances))->alterables->values.get(2)) == (460))) goto event_1822_36_end;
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
        media.play_id(SOUND_BIGSPLASH_402, -1, 1);
    }
    event_1822_36_end: ;
}
void Frames::event_func_9398()
{
    // event 1823_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fall_from_sky_1)) goto event_1823_36_end;
        if (!((((Active*)get_instance(bossspade_2208_instances))->alterables->values.get(2)) > (460))) goto event_1823_36_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(((Active*)*it)->blend_color.get_semi_transparency()-3, 0));
        }
    }
    event_1823_36_end: ;
}
void Frames::event_func_9399()
{
    // event 1824_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fall_from_sky_1)) goto event_1824_36_end;
        if (!((((Active*)get_instance(bossspade_2208_instances))->alterables->values.get(2)) > (660))) goto event_1824_36_end;
        global_values->set(4, 0);
        next_frame = 82 + 0;    
    
    }
    event_1824_36_end: ;
}
void Frames::event_func_9400()
{
    // event 1826_36
    {
        if (!(group_main_engine_1)) goto event_1826_36_end;
        levelsbplatform1_2109_instances.clear_selection();
        for (ObjectIterator it(levelsbplatform1_2109_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(11))) { it.deselect(); continue; }
        }
        if (!levelsbplatform1_2109_instances.has_selection()) goto event_1826_36_end;
        for (ObjectIterator it(levelsbplatform1_2109_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, get_min(((Active*)*it)->alterables->values.get(8)+4, ((Active*)*it)->alterables->values.get(16)));
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.5, 40));
        }
    }
    event_1826_36_end: ;
}
void Frames::event_func_9401()
{
    // event 1827_36
    {
        if (!(group_main_engine_1)) goto event_1827_36_end;
        levelsbplatform1_2109_instances.clear_selection();
        for (ObjectIterator it(levelsbplatform1_2109_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (((Active*)get_single(levelsbplatform1_2109_instances, default_active_instance))->alterables->values.get(16)))) { it.deselect(); continue; }
        }
        if (!levelsbplatform1_2109_instances.has_selection()) goto event_1827_36_end;
        for (ObjectIterator it(levelsbplatform1_2109_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(11);
        }
    }
    event_1827_36_end: ;
}
void Frames::event_func_9402()
{
    // event 1829_36
    {
        if (!(group_main_engine_1)) goto event_1829_36_end;
        if (!((global_values->get(4)) < (2))) goto event_1829_36_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (7192))) goto event_1829_36_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (7392))) goto event_1829_36_end;
        global_values->set(4, 2);
        global_values->set(5, 7192);
        global_values->set(6, 616);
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
    event_1829_36_end: ;
}
void Frames::event_func_9403()
{
    // event 1830_36
    {
        if (!(group_main_engine_1)) goto event_1830_36_end;
        if (!((global_values->get(4)) < (3))) goto event_1830_36_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (10800))) goto event_1830_36_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (10900))) goto event_1830_36_end;
        global_values->set(4, 3);
        global_values->set(5, 10872);
        global_values->set(6, 588);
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
    event_1830_36_end: ;
}
void Frames::event_func_9404()
{
    // event 1832_36
    {
        if (!(group_main_engine_1)) goto event_1832_36_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+600))) goto event_1832_36_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) goto event_1832_36_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) < (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()))) goto event_1832_36_end;
        if (!((minibossbarrier_942_instances.size()) > (0))) goto event_1832_36_end;
        if (not_always_1832_36 > loop_count) {
            not_always_1832_36 = loop_count + 2;
            goto event_1832_36_end;
        }
        not_always_1832_36 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
    }
    event_1832_36_end: ;
}
void Frames::event_func_9405()
{
    // event 1833_36
    {
        if (!(group_main_engine_1)) goto event_1833_36_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (0))) goto event_1833_36_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+600))) goto event_1833_36_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) goto event_1833_36_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) < (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()))) goto event_1833_36_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) > (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()-300))) goto event_1833_36_end;
        if (!((minibossbarrier_942_instances.size()) > (0))) goto event_1833_36_end;
        if (once_condition_1833_36) goto event_1833_36_end;
        once_condition_1833_36 = true;
        if (!group_main_engine_level_specific_methods_bosses_miniboss_chopper_1) {
            group_main_engine_level_specific_methods_bosses_miniboss_chopper_1 = true;
        }
    }
    event_1833_36_end: ;
}
void Frames::event_func_9406()
{
    // event 1834_36
    {
        if (!(group_main_engine_1)) goto event_1834_36_end;
        if (!((minibossbarrier_942_instances.size()) == (0))) goto event_1834_36_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12)) == (1))) goto event_1834_36_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
    }
    event_1834_36_end: ;
}
void Frames::event_func_9407()
{
    // event 1835_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1835_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1835_36_end;
        if (once_condition_1835_36) goto event_1835_36_end;
        once_condition_1835_36 = true;
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, frame_left()-200);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(6, 6);
            ((Active*)*it)->alterables->values.set(12, 1);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->flags.enable(4);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(8);
        }
    }
    event_1835_36_end: ;
}
void Frames::event_func_9408()
{
    // event 1836_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1836_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, ((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->alterables->values.add(5, ((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1836_36_end: ;
}
void Frames::event_func_9409()
{
    // event 1837_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1837_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(5)+sin_deg(((Active*)*it)->alterables->values.get(8))*((Active*)*it)->alterables->values.get(11));
        }
        {
            FrameObject * parent = ((Active*)get_single(bosschopper_2231_instances));
            if (parent == NULL) goto pos_end_1837_36_0;
            ((Active*)get_instance(bosschopperblade_2233_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1837_36_0: ;
        }
        ((Active*)get_instance(bosschopperblade_2233_instances))->set_direction(((Active*)get_single(bosschopper_2231_instances, default_active_instance))->get_direction());
        ((Active*)get_instance(bosschoppertailblade_2232_instances))->set_direction(((Active*)get_single(bosschopper_2231_instances, default_active_instance))->get_direction());
        ((Active*)get_instance(bosschoppertailblade2_2229_instances))->set_direction(((Active*)get_single(bosschopper_2231_instances, default_active_instance))->get_direction());
        ((Active*)get_instance(bosschopperblade_2233_instances))->move_front(((Active*)get_single(bosschopper_2231_instances)));
    }
    event_1837_36_end: ;
}
void Frames::event_func_9410()
{
    // event 1838_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1838_36_end;
        bosschoppertail_2230_instances.clear_selection();
        for (ObjectIterator it(bosschoppertail_2230_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosschoppertail_2230_instances.has_selection()) goto event_1838_36_end;
        for (ObjectIterator it(bosschoppertail_2230_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosschopper_2231_instances, it.current_index, default_active_instance))->get_x()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)get_instance(bosschopper_2231_instances, it.current_index, default_active_instance))->get_y()+((Active*)*it)->alterables->values.get(2)-sin_deg(((Active*)get_instance(bosschopper_2231_instances, it.current_index, default_active_instance))->alterables->values.get(8))*((Active*)get_instance(bosschopper_2231_instances, it.current_index, default_active_instance))->alterables->values.get(11)+sin_deg(((Active*)get_instance(bosschopper_2231_instances, it.current_index, default_active_instance))->alterables->values.get(8)-20-((Active*)*it)->alterables->values.get(0)*20)*((Active*)get_instance(bosschopper_2231_instances, it.current_index, default_active_instance))->alterables->values.get(11));
            ((Active*)*it)->set_direction(((Active*)get_instance(bosschopper_2231_instances, it.current_index, default_active_instance))->get_direction());
        }
    }
    event_1838_36_end: ;
}
void Frames::event_func_9411()
{
    // event 1839_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1839_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(10), 0);
        }
        ((Active*)get_instance(bosschopperblade_2233_instances))->set_angle(((Active*)get_single(bosschopper_2231_instances, default_active_instance))->alterables->values.get(10), 0);
    }
    event_1839_36_end: ;
}
void Frames::event_func_9412()
{
    // event 1840_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1840_36_end;
        bosschoppertail_2230_instances.clear_selection();
        for (ObjectIterator it(bosschoppertail_2230_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosschoppertail_2230_instances.has_selection()) goto event_1840_36_end;
        {
            FrameObject * parent = ((Active*)get_single(bosschoppertail_2230_instances));
            if (parent == NULL) goto pos_end_1840_36_0;
            ((Active*)get_instance(bosschoppertailblade_2232_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1840_36_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_single(bosschoppertail_2230_instances));
            if (parent == NULL) goto pos_end_1840_36_1;
            ((Active*)get_instance(bosschoppertailblade2_2229_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1840_36_1: ;
        }
    }
    event_1840_36_end: ;
}
void Frames::event_func_9413()
{
    // event 1841_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1841_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1841_36_end;
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1841_36_end: ;
}
void Frames::event_func_9414()
{
    // event 1842_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1842_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1842_36_end;
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1842_36_end: ;
}
void Frames::event_func_9415()
{
    // event 1843_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1843_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1843_36_end;
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, (((Active*)*it)->alterables->values.get(8)+6)%MathHelper()%360);
        }
        {
            FrameObject * parent = ((Active*)get_single(bosschopper_2231_instances));
            if (parent == NULL) goto pos_end_1843_36_0;
            ((Active*)get_instance(bosschopperbars_2227_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1843_36_0: ;
        }
        ((Active*)get_instance(bosschopperbars_2227_instances))->set_direction(((Active*)get_single(bosschopper_2231_instances, default_active_instance))->get_direction());
        ((Active*)get_instance(bosschopperbars_2227_instances))->set_angle(((Active*)get_single(bosschopper_2231_instances, default_active_instance))->alterables->values.get(10), 0);
        {
            FrameObject * parent = ((Active*)get_single(bosschopper_2231_instances));
            if (parent == NULL) goto pos_end_1843_36_1;
            ((Active*)get_instance(bosschopperbars2_2228_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1843_36_1: ;
        }
        ((Active*)get_instance(bosschopperbars2_2228_instances))->set_direction(((Active*)get_single(bosschopper_2231_instances, default_active_instance))->get_direction());
        ((Active*)get_instance(bosschopperbars2_2228_instances))->set_angle(((Active*)get_single(bosschopper_2231_instances, default_active_instance))->alterables->values.get(10), 0);
    }
    event_1843_36_end: ;
}
void Frames::event_func_9416()
{
    // event 1844_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1844_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1844_36_end;
        bosschoppertail_2230_instances.clear_selection();
        for (ObjectIterator it(bosschoppertail_2230_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (32+((Active*)get_single(bosschoppertail_2230_instances, default_active_instance))->alterables->values.get(0)*16))) { it.deselect(); continue; }
        }
        if (!bosschoppertail_2230_instances.has_selection()) goto event_1844_36_end;
        for (ObjectIterator it(bosschoppertail_2230_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 8);
        }
    }
    event_1844_36_end: ;
}
void Frames::event_func_9417()
{
    // event 1845_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1845_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1845_36_end;
        bosschoppertail_2230_instances.clear_selection();
        for (ObjectIterator it(bosschoppertail_2230_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (-32-((Active*)get_single(bosschoppertail_2230_instances, default_active_instance))->alterables->values.get(0)*16))) { it.deselect(); continue; }
        }
        if (!bosschoppertail_2230_instances.has_selection()) goto event_1845_36_end;
        for (ObjectIterator it(bosschoppertail_2230_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 8);
        }
    }
    event_1845_36_end: ;
}
void Frames::event_func_9418()
{
    // event 1846_36
    bool or_result_1846_36 = false;
    bool or_temp_result_1846_36_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto or_event_1846_36_0_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+150))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto or_event_1846_36_0_end;
        or_result_1846_36 = true;
        or_temp_result_1846_36_0 = true;
    }
    or_event_1846_36_0_end: ;
    bosschopper_2231_instances.clear_saved_selection();
    if (or_temp_result_1846_36_0) {
        bosschopper_2231_instances.save_selection();
    }
    // event 1846_36
    bool or_temp_result_1846_36_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto or_event_1846_36_1_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-150))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto or_event_1846_36_1_end;
        or_result_1846_36 = true;
        or_temp_result_1846_36_1 = true;
        or_event_1846_36_1_end: ;
        if (or_temp_result_1846_36_1) {
            bosschopper_2231_instances.save_selection();
        }
        if (!or_result_1846_36) goto or_final_or_event_1846_36_1_end;
        bosschopper_2231_instances.empty_selection();
        if (or_temp_result_1846_36_0 || or_temp_result_1846_36_1) {
            bosschopper_2231_instances.restore_selection();
        }
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6)+0.2, 3));
        }
    }
    or_final_or_event_1846_36_1_end: ;
}
void Frames::event_func_9419()
{
    // event 1847_36
    bool or_result_1847_36 = false;
    bool or_temp_result_1847_36_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto or_event_1847_36_0_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+150))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto or_event_1847_36_0_end;
        or_result_1847_36 = true;
        or_temp_result_1847_36_0 = true;
    }
    or_event_1847_36_0_end: ;
    bosschopper_2231_instances.clear_saved_selection();
    if (or_temp_result_1847_36_0) {
        bosschopper_2231_instances.save_selection();
    }
    // event 1847_36
    bool or_temp_result_1847_36_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto or_event_1847_36_1_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-150))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto or_event_1847_36_1_end;
        or_result_1847_36 = true;
        or_temp_result_1847_36_1 = true;
        or_event_1847_36_1_end: ;
        if (or_temp_result_1847_36_1) {
            bosschopper_2231_instances.save_selection();
        }
        if (!or_result_1847_36) goto or_final_or_event_1847_36_1_end;
        bosschopper_2231_instances.empty_selection();
        if (or_temp_result_1847_36_0 || or_temp_result_1847_36_1) {
            bosschopper_2231_instances.restore_selection();
        }
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-0.2, -3));
        }
    }
    or_final_or_event_1847_36_1_end: ;
}
void Frames::event_func_9420()
{
    // event 1848_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1848_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1848_36_end;
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_1848_36_end: ;
}
void Frames::event_func_9421()
{
    // event 1849_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1849_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1849_36_end;
        FrameObject * single_instance_1849_36_0; single_instance_1849_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosschopperbars_2227_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossmissile_2136(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1849_36_0 == NULL)
                    single_instance_1849_36_0 = new_obj;
            }
        }
        if (single_instance_1849_36_0 == NULL) {
            single_instance_1849_36_0 = add_object(create_bossmissile_2136(0, 0), 0);
            single_instance_1849_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1849_36_0))->set_direction(28);
        ((Active*)((Active*)single_instance_1849_36_0))->alterables->values.set(5, 1);
        ((Active*)((Active*)single_instance_1849_36_0))->get_movement()->set_speed(50);
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 10);
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        media.play_id(SOUND_COMMON_MISSILE_195, -1, 1);
    }
    event_1849_36_end: ;
}
void Frames::event_func_9422()
{
    // event 1850_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1850_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1850_36_end;
        FrameObject * single_instance_1850_36_0; single_instance_1850_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosschopperbars_2227_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossmissile_2136(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1850_36_0 == NULL)
                    single_instance_1850_36_0 = new_obj;
            }
        }
        if (single_instance_1850_36_0 == NULL) {
            single_instance_1850_36_0 = add_object(create_bossmissile_2136(0, 0), 0);
            single_instance_1850_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1850_36_0))->set_direction(20);
        ((Active*)((Active*)single_instance_1850_36_0))->alterables->values.set(5, -1);
        ((Active*)((Active*)single_instance_1850_36_0))->get_movement()->set_speed(50);
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 10);
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        media.play_id(SOUND_COMMON_MISSILE_195, -1, 1);
    }
    event_1850_36_end: ;
}
void Frames::event_func_9423()
{
    // event 1851_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1851_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1851_36_end;
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(12, -1);
            ((Active*)*it)->alterables->values.set(7, 7);
            ((Active*)*it)->alterables->values.set(13, ((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(6, get_max((((Active*)get_instance(player_406_instances))->get_x()-100-((Active*)*it)->alterables->values.get(4))*0.03, -5));
        }
    }
    event_1851_36_end: ;
}
void Frames::event_func_9424()
{
    // event 1852_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1852_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1852_36_end;
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(12, 1);
            ((Active*)*it)->alterables->values.set(7, 7);
            ((Active*)*it)->alterables->values.set(13, ((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(6, get_min((((Active*)get_instance(player_406_instances))->get_x()+100-((Active*)*it)->alterables->values.get(4))*0.03, 5));
        }
    }
    event_1852_36_end: ;
}
void Frames::event_func_9425()
{
    // event 1853_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1853_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (((Active*)get_instance(player_406_instances))->get_x()-50))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1853_36_end;
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 2);
        }
    }
    event_1853_36_end: ;
}
void Frames::event_func_9426()
{
    // event 1854_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1854_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (0))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1854_36_end;
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(9, 1);
        }
    }
    event_1854_36_end: ;
}
void Frames::event_func_9427()
{
    // event 1855_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1855_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (0))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1855_36_end;
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.2, -4));
            ((Active*)*it)->alterables->flags.disable(4);
        }
    }
    event_1855_36_end: ;
}
void Frames::event_func_9428()
{
    // event 1856_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1856_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (((Active*)get_instance(player_406_instances))->get_y()-100))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1856_36_end;
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(13, 300);
        }
    }
    event_1856_36_end: ;
}
void Frames::event_func_9429()
{
    // event 1857_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1857_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (((Active*)get_single(bosschopper_2231_instances, default_active_instance))->alterables->values.get(13)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (((Active*)get_instance(player_406_instances))->get_y()+30))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1857_36_end;
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(13, 200);
        }
    }
    event_1857_36_end: ;
}
void Frames::event_func_9430()
{
    // event 1858_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1858_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (((Active*)get_single(bosschopper_2231_instances, default_active_instance))->alterables->values.get(13)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1858_36_end;
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 3);
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.set(3, -3);
            ((Active*)*it)->alterables->values.set(12, -1);
            ((Active*)*it)->alterables->flags.toggle(1);
        }
    }
    event_1858_36_end: ;
}
void Frames::event_func_9431()
{
    // event 1859_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1859_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (((Active*)get_single(bosschopper_2231_instances, default_active_instance))->alterables->values.get(13)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1859_36_end;
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, -4);
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->alterables->values.set(12, -1);
            ((Active*)*it)->alterables->flags.toggle(1);
        }
    }
    event_1859_36_end: ;
}
void Frames::event_func_9432()
{
    // event 1860_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1860_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (((Active*)get_single(bosschopper_2231_instances, default_active_instance))->alterables->values.get(13)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1860_36_end;
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, -3);
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.set(3, -3);
            ((Active*)*it)->alterables->values.set(12, 1);
            ((Active*)*it)->alterables->flags.toggle(1);
        }
    }
    event_1860_36_end: ;
}
void Frames::event_func_9433()
{
    // event 1861_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1861_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (((Active*)get_single(bosschopper_2231_instances, default_active_instance))->alterables->values.get(13)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1861_36_end;
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 4);
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->alterables->values.set(12, 1);
            ((Active*)*it)->alterables->flags.toggle(1);
        }
    }
    event_1861_36_end: ;
}
